"""Build package test drivers and run declarative tests in parallel."""
from __future__ import annotations

from concurrent.futures import ThreadPoolExecutor
import os
import subprocess
import tempfile
import tomllib
from pathlib import Path

from . import cbuild
from .paths import PRELUDE, ROOT, RUNTIME
from .proc import VnError
from .seed import build_seed


def _workspace_members() -> list[Path]:
    data = tomllib.loads((ROOT / "vuna.toml").read_text(encoding="utf-8"))
    return [ROOT / rel for rel in data["workspace"]["members"]]


def _test_packages() -> list[Path]:
    out = []
    for pkg in _workspace_members():
        tests = pkg / "tests"
        if tests.is_dir() and any(tests.rglob("case.toml")):
            out.append(pkg)
    return out


def _run(cmd: list[str], *, cwd: Path = ROOT) -> subprocess.CompletedProcess[str]:
    return subprocess.run(cmd, cwd=str(cwd), capture_output=True, text=True)


def _build_driver(compiler: Path, pkg: Path, out: Path) -> Path:
    rel = pkg.relative_to(ROOT)
    proc = _run([
        str(compiler), "test", str(rel),
        "--build-driver", str(out),
        "--prelude", str(PRELUDE),
        "--runtime", str(RUNTIME),
        "--cc", "cc",
    ])
    if proc.returncode != 0:
        detail = (proc.stderr or proc.stdout or "").strip()
        raise VnError(f"cannot build test driver for {rel} (exit {proc.returncode}): {detail}")
    return out


def _driver_base(driver: Path, compiler: Path, runtime_obj: Path) -> list[str]:
    return [
        str(driver), "--compiler", str(compiler),
        "--prelude", str(PRELUDE),
        "--runtime", str(RUNTIME),
        "--runtime-obj", str(runtime_obj),
        "--cc", "cc",
    ]


def _driver_run(driver: Path, pkg: Path, compiler: Path, runtime_obj: Path, extra: list[str]) -> list[str]:
    return [str(driver), str(pkg)] + _driver_base(driver, compiler, runtime_obj)[1:] + extra


def _list_cases(compiler: Path, drivers: list[tuple[Path, Path]]) -> list[tuple[str, Path, Path]]:
    cases: list[tuple[str, Path, Path]] = []
    for pkg, driver in drivers:
        proc = subprocess.run(
            _driver_run(driver, pkg, compiler, Path("/dev/null"), ["--list"]),
            cwd=str(ROOT), capture_output=True, text=True,
        )
        if proc.returncode != 0:
            detail = (proc.stderr or proc.stdout or "").strip()
            raise VnError(f"cannot list cases for {pkg.relative_to(ROOT)}: {detail}")
        for line in proc.stdout.splitlines():
            name = line.strip()
            if name:
                cases.append((name, pkg, driver))
    return cases


def _strip_summary(text: str) -> str:
    lines = text.splitlines()
    while lines and lines[-1].strip() == "":
        lines.pop()
    if lines and lines[-1].strip().endswith(" passed"):
        lines.pop()
    while lines and lines[-1].strip() == "":
        lines.pop()
    return "\n".join(lines)


def _run_case(compiler: Path, runtime_obj: Path, case: tuple[str, Path, Path]) -> tuple[bool, str]:
    name, pkg, driver = case
    cmd = _driver_run(driver, pkg, compiler, runtime_obj, ["--name", name])
    proc = subprocess.run(cmd, cwd=str(ROOT), capture_output=True, text=True)
    body = _strip_summary(proc.stdout)
    err = proc.stderr.strip()
    if err:
        body = f"{body}\n{err}" if body else err
    return proc.returncode == 0, body



PREFIXES = {
    "prelude": "prelude-",
    "base": "base-",
    "test": "test-",
    "compiler-common": "common-",
    "compiler-surface": "surface-",
    "compiler-core": "core-",
    "compiler-codegen": "codegen-",
    "compiler": "compiler-",
}


def _validate_executors(packages: list[Path]) -> None:
    by_name: dict[str, tuple[str, str, Path]] = {}
    for pkg in packages:
        manifest = tomllib.loads((pkg / "vuna.toml").read_text(encoding="utf-8"))
        pkg_name = manifest["package"]["name"]
        prefix = PREFIXES.get(pkg_name)
        for manifest_path in sorted((pkg / "tests").rglob("case.toml")):
            data = tomllib.loads(manifest_path.read_text(encoding="utf-8"))
            for name, fn in data.get("executors", {}).items():
                if prefix and not name.startswith(prefix):
                    raise VnError(
                        f"{manifest_path}: executor '{name}' in package '{pkg_name}' must start with '{prefix}'"
                    )
                if name in by_name:
                    old_pkg, old_fn, old_path = by_name[name]
                    if old_pkg != pkg_name:
                        raise VnError(
                            f"duplicate executor name '{name}': {old_path} ({old_fn}) and {manifest_path} ({fn})"
                        )
                    if old_fn != fn:
                        raise VnError(
                            f"executor '{name}' maps to different functions in {old_path} ({old_fn}) and {manifest_path} ({fn})"
                        )
                else:
                    by_name[name] = (pkg_name, fn, manifest_path)

def run_tests(compiler: Path | None = None, jobs: int | None = None) -> int:
    if jobs is None:
        jobs = max(1, min(8, os.cpu_count() or 1))
    if jobs < 1:
        raise VnError("--jobs must be at least 1")
    if compiler is not None:
        compiler = Path(compiler).resolve()
    else:
        compiler = build_seed()

    with tempfile.TemporaryDirectory(prefix="vn-rt-") as rtd:
        tmp = Path(rtd)
        runtime_obj = cbuild.runtime_object(tmp / "vn_rt.o")
        packages = _test_packages()
        _validate_executors(packages)
        drivers: list[tuple[Path, Path]] = []
        for idx, pkg in enumerate(packages):
            drivers.append((pkg, _build_driver(compiler, pkg, tmp / f"driver-{idx}")))
        cases = _list_cases(compiler, drivers)
        if not cases:
            print("\n0/0 passed")
            return 0
        if jobs == 1:
            results = [_run_case(compiler, runtime_obj, c) for c in cases]
        else:
            with ThreadPoolExecutor(max_workers=jobs) as pool:
                results = list(pool.map(lambda c: _run_case(compiler, runtime_obj, c), cases))

    failed = 0
    for ok, body in results:
        if body:
            print(body)
        if not ok:
            failed += 1
    total = len(results)
    print(f"\n{total - failed}/{total} passed")
    return 0 if failed == 0 else 1
