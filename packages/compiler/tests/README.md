# Compiler package tests

Package-local tests live under `packages/<pkg>/tests` and run in the `test` module
context (`tests/ > apps/ > lib/` priority; `[dependencies]` + `[app-dependencies]` +
`[test-dependencies]` visible).  The current cross-cutting compiler/language test
suite stays at the repository root in `tests/` and is driven by `scripts/vn.py test`.
