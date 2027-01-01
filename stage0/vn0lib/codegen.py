"""C code generator for the Bootstrap vuna subset."""
from __future__ import annotations

from dataclasses import dataclass
from typing import Iterable, Optional

from .ir import (
    CtorInfo, FuncInfo, Program, RApp, RBinOp, RBuiltin, RCase, RConRef, RExpr,
    RIf, RInterp, RInt, RLet, RLam, RPat, RPatAs, RPatCon, RPatInt,
    RPatRecord, RPatString, RPatTuple, RPatVar, RPatWild, RProj, RRecord,
    RRecordUpdate, RString, RTopFn, RTopVal, RTuple, RUnOp, RVar, ValInfo,
)


class CodegenError(Exception):
    pass


def c_string_literal(s: str) -> tuple[str, int]:
    data = s.encode("utf-8")
    out = ['"']
    for b in data:
        if b == 34:
            out.append('\\"')
        elif b == 92:
            out.append("\\\\")
        elif b == 10:
            out.append("\\n")
        elif b == 13:
            out.append("\\r")
        elif b == 9:
            out.append("\\t")
        elif 32 <= b < 127:
            out.append(chr(b))
        else:
            out.append("\\%03o" % b)
    out.append('"')
    return "".join(out), len(data)


def pat_bound_ids(p: RPat) -> set[int]:
    if isinstance(p, RPatWild):
        return set()
    if isinstance(p, RPatVar):
        return {p.id}
    if isinstance(p, RPatAs):
        s = pat_bound_ids(p.pat)
        if p.id >= 0:
            s.add(p.id)
        return s
    if isinstance(p, RPatCon):
        s: set[int] = set()
        for a in p.args:
            s |= pat_bound_ids(a)
        return s
    if isinstance(p, RPatTuple):
        s = set()
        for a in p.items:
            s |= pat_bound_ids(a)
        return s
    if isinstance(p, RPatRecord):
        s = set()
        for _, _, fp in p.fields:
            s |= pat_bound_ids(fp)
        return s
    return set()


def free_vars(e: RExpr) -> set[int]:
    if isinstance(e, RVar):
        return {e.id}
    if isinstance(e, RInt):
        return set()
    if isinstance(e, RString):
        return set()
    if isinstance(e, RInterp):
        s: set[int] = set()
        for p in e.parts:
            if not isinstance(p, str):
                s |= free_vars(p)
        return s
    if isinstance(e, (RTopFn, RTopVal, RConRef, RBuiltin)):
        return set()
    if isinstance(e, RApp):
        s = free_vars(e.fn)
        for a in e.args:
            s |= free_vars(a)
        return s
    if isinstance(e, RLam):
        return free_vars(e.body) - set(e.param_ids)
    if isinstance(e, RLet):
        return free_vars(e.rhs) | (free_vars(e.body) - {e.id})
    if isinstance(e, RIf):
        return free_vars(e.cond) | free_vars(e.then_) | free_vars(e.else_)
    if isinstance(e, RCase):
        s = free_vars(e.scrut)
        for p, b in e.alts:
            s |= free_vars(b) - pat_bound_ids(p)
        return s
    if isinstance(e, RRecord):
        s = set()
        for _, _, v in e.fields:
            s |= free_vars(v)
        return s
    if isinstance(e, RRecordUpdate):
        s = free_vars(e.base)
        for _, _, v in e.fields:
            s |= free_vars(v)
        return s
    if isinstance(e, RProj):
        return free_vars(e.base)
    if isinstance(e, RTuple):
        s = set()
        for it in e.items:
            s |= free_vars(it)
        return s
    if isinstance(e, RBinOp):
        return free_vars(e.lhs) | free_vars(e.rhs)
    if isinstance(e, RUnOp):
        return free_vars(e.operand)
    raise CodegenError(f"free_vars: unknown node {type(e).__name__}")


def walk_expr(e: RExpr, visit):
    visit(e)
    if isinstance(e, RInterp):
        for p in e.parts:
            if not isinstance(p, str):
                walk_expr(p, visit)
    elif isinstance(e, RApp):
        walk_expr(e.fn, visit)
        for a in e.args:
            walk_expr(a, visit)
    elif isinstance(e, RLam):
        walk_expr(e.body, visit)
    elif isinstance(e, RLet):
        walk_expr(e.rhs, visit)
        walk_expr(e.body, visit)
    elif isinstance(e, RIf):
        walk_expr(e.cond, visit)
        walk_expr(e.then_, visit)
        walk_expr(e.else_, visit)
    elif isinstance(e, RCase):
        walk_expr(e.scrut, visit)
        for _, b in e.alts:
            walk_expr(b, visit)
    elif isinstance(e, RRecord):
        for _, _, v in e.fields:
            walk_expr(v, visit)
    elif isinstance(e, RRecordUpdate):
        walk_expr(e.base, visit)
        for _, _, v in e.fields:
            walk_expr(v, visit)
    elif isinstance(e, RProj):
        walk_expr(e.base, visit)
    elif isinstance(e, RTuple):
        for it in e.items:
            walk_expr(it, visit)
    elif isinstance(e, RBinOp):
        walk_expr(e.lhs, visit)
        walk_expr(e.rhs, visit)
    elif isinstance(e, RUnOp):
        walk_expr(e.operand, visit)


@dataclass
class LambdaJob:
    node: RLam
    cname: str
    free_ids: list[int]


class Codegen:
    def __init__(self, program: Program):
        self.program = program
        self.tmp_counter = 0
        self.lambda_jobs: list[LambdaJob] = []
        self.lambda_by_node: dict[int, LambdaJob] = {}
        # ctor id -> C name
        self.ctor_g = {c.id: f"g_ctor_{c.id}" for c in program.ctors}
        self.ctor_fn = {c.id: f"fn_ctor_{c.id}" for c in program.ctors}
        self.unit_id = program.prelude_unit
        self.true_id = program.prelude_bool_true
        self.false_id = program.prelude_bool_false
        if self.unit_id is None or self.true_id is None or self.false_id is None:
            raise CodegenError("prelude must define Unit, True, and False constructors")

    def fresh_tmp(self) -> str:
        self.tmp_counter += 1
        return f"vn_t{self.tmp_counter}"

    # ---------------- lambda lifting ----------------
    def collect_lambdas(self):
        def visit(e: RExpr):
            if isinstance(e, RLam):
                if id(e) not in self.lambda_by_node:
                    idx = len(self.lambda_jobs) + 1
                    free_ids = sorted(free_vars(e) - set(e.param_ids))
                    job = LambdaJob(node=e, cname=f"fn_lam_{idx}", free_ids=free_ids)
                    self.lambda_jobs.append(job)
                    self.lambda_by_node[id(e)] = job

        for f in self.program.functions:
            for cl in f.clauses:
                walk_expr(cl.body, visit)
        for v in self.program.values:
            if v.expr is not None:
                walk_expr(v.expr, visit)

    # ---------------- pattern matching ----------------
    def emit_pats(self, pats: list[RPat], vals: list[str], env: dict[int, str],
                  success: str) -> str:
        if not pats:
            return success + "\n"
        return self.emit_pat(pats[0], vals[0], env,
                             lambda: self.emit_pats(pats[1:], vals[1:], env, success))

    def emit_pat(self, pat: RPat, val: str, env: dict[int, str], on_success) -> str:
        if isinstance(pat, RPatWild):
            return on_success()
        if isinstance(pat, RPatVar):
            return f"Val v_{pat.id} = {val};\n" + on_success()
        if isinstance(pat, RPatAs):
            decl = f"Val v_{pat.id} = {val};\n" if pat.id >= 0 else ""
            return decl + self.emit_pat(pat.pat, val, env, on_success)
        if isinstance(pat, RPatInt):
            body = on_success()
            return (f"if (rt_is_int({val}) && rt_as_int({val}) == (int64_t){pat.value}) {{\n"
                    f"{body}}}\n")
        if isinstance(pat, RPatString):
            lit, n = c_string_literal(pat.value)
            body = on_success()
            return (f"if (rt_is_str({val}) && rt_str_eq_cstr({val}, {lit}, {n})) {{\n"
                    f"{body}}}\n")
        if isinstance(pat, RPatCon):
            field_temps = [self.fresh_tmp() for _ in pat.args]
            decls = "".join(
                f"Val {t} = rt_adt_field({val}, {i});\n"
                for i, t in enumerate(field_temps)
            )
            inner = self.emit_pats(pat.args, field_temps, env, on_success()) if pat.args else on_success() + "\n"
            return (f"if (rt_is_adt({val}) && rt_adt_tag({val}) == {pat.ctor_id}) {{\n"
                    f"{decls}{inner}}}\n")
        if isinstance(pat, RPatTuple):
            field_temps = [self.fresh_tmp() for _ in pat.items]
            decls = "".join(
                f"Val {t} = rt_pair_field({val}, {i});\n"
                for i, t in enumerate(field_temps)
            )
            inner = self.emit_pats(pat.items, field_temps, env, on_success()) if pat.items else on_success() + "\n"
            return (f"if (rt_is_pair({val}) && rt_pair_count({val}) == {len(pat.items)}) {{\n"
                    f"{decls}{inner}}}\n")
        if isinstance(pat, RPatRecord):
            conds = [f"rt_is_rec({val})"]
            if not pat.open:
                conds.append(f"rt_rec_count({val}) == {len(pat.fields)}")
            for fid, _, _ in pat.fields:
                conds.append(f"rt_rec_has({val}, {fid})")
            field_temps = [self.fresh_tmp() for _ in pat.fields]
            decls = "".join(
                f"Val {t} = rt_rec_get({val}, {fid});\n"
                for t, (fid, _, _) in zip(field_temps, pat.fields)
            )
            subpats = [p for _, _, p in pat.fields]
            inner = self.emit_pats(subpats, field_temps, env, on_success()) if subpats else on_success() + "\n"
            return f"if ({' && '.join(conds)}) {{\n{decls}{inner}}}\n"
        raise CodegenError(f"unknown pattern {type(pat).__name__}")

    def emit_match(self, scrut_exprs: list[str],
                   alts: list[tuple[list[RPat], RExpr]],
                   env: dict[int, str]) -> str:
        out = ["({\n"]
        temps: list[str] = []
        for expr in scrut_exprs:
            t = self.fresh_tmp()
            temps.append(t)
            out.append(f"Val {t} = {expr};\n")
        result = self.fresh_tmp()
        matched = self.fresh_tmp()
        out.append(f"Val {result} = 0;\n")
        out.append(f"int {matched} = 0;\n")
        for pats, body in alts:
            bound: set[int] = set()
            for p in pats:
                bound |= pat_bound_ids(p)
            body_env = dict(env)
            for bid in bound:
                body_env[bid] = f"v_{bid}"
            body_c = self.emit_expr(body, body_env)
            success = f"{matched} = 1;\n{result} = {body_c};\n"
            out.append(f"if (!{matched}) {{\n")
            out.append(self.emit_pats(pats, temps, body_env, success))
            out.append("}\n")
        out.append(f"if (!{matched}) rt_match_fail();\n")
        out.append(f"{result};\n")
        out.append("})")
        return "".join(out)

    # ---------------- expressions ----------------
    def emit_args_into_temps(self, exprs: list[RExpr], env: dict[int, str]) -> tuple[list[str], str]:
        decls = []
        names = []
        for e in exprs:
            t = self.fresh_tmp()
            names.append(t)
            decls.append(f"Val {t} = {self.emit_expr(e, env)};\n")
        return names, "".join(decls)

    def builtin_call(self, info, arg_exprs: list[RExpr], env: dict[int, str]) -> str:
        temps, decls = self.emit_args_into_temps(arg_exprs, env)
        call = f"{info.cfunc}({', '.join(temps)})"
        if info.result == "bool":
            expr = f"vn_bool({call})"
        elif info.result == "unit":
            expr = f"{call}; {self.ctor_g[self.unit_id]}"
        else:
            expr = call
        return f"({{ \n{decls}{expr};\n}})"

    def emit_expr(self, e: RExpr, env: dict[int, str]) -> str:
        if isinstance(e, RInt):
            return f"rt_int((int64_t){e.value}LL)"
        if isinstance(e, RString):
            lit, n = c_string_literal(e.value)
            return f"rt_str_new({lit}, {n})"
        if isinstance(e, RInterp):
            parts: list[str] = []
            for p in e.parts:
                if isinstance(p, str):
                    lit, n = c_string_literal(p)
                    parts.append(f"rt_str_new({lit}, {n})")
                else:
                    parts.append(f"rt_str_of_val({self.emit_expr(p, env)})")
            decls = []
            names = []
            for idx, p in enumerate(parts):
                t = self.fresh_tmp()
                names.append(t)
                decls.append(f"Val {t} = {p};\n")
            if not names:
                lit, n = c_string_literal("")
                return f"rt_str_new({lit}, {n})"
            arr = ", ".join(names)
            return f"({{ \n{''.join(decls)}rt_str_concat_many({len(names)}, (Val[]){{{arr}}});\n}})"
        if isinstance(e, RVar):
            if e.id not in env:
                raise CodegenError(f"internal: variable '{e.name}' (id {e.id}) not in C env")
            return env[e.id]
        if isinstance(e, RTopFn):
            return f"rt_closure({e.fn.cname}, {e.fn.arity}, 0, NULL)"
        if isinstance(e, RTopVal):
            return f"{e.val.cname}()"
        if isinstance(e, RConRef):
            c = e.ctor
            if c.arity == 0:
                return self.ctor_g[c.id]
            return f"rt_closure({self.ctor_fn[c.id]}, {c.arity}, 0, NULL)"
        if isinstance(e, RBuiltin):
            raise CodegenError(f"builtin '{e.info.name}' must be applied directly (wrap it in a lambda to use as a value)")
        if isinstance(e, RLet):
            rhs = self.emit_expr(e.rhs, env)
            new_env = dict(env)
            new_env[e.id] = f"v_{e.id}"
            body = self.emit_expr(e.body, new_env)
            return f"({{ Val v_{e.id} = {rhs};\n{body};\n}})"
        if isinstance(e, RIf):
            cond = self.emit_expr(e.cond, env)
            t = self.emit_expr(e.then_, env)
            f = self.emit_expr(e.else_, env)
            return (f"({{ Val vn_c = {cond};\n"
                    f"rt_is_ctor(vn_c, {self.true_id}) ? ({t}) : ({f});\n}})")
        if isinstance(e, RCase):
            if len(e.alts) == 1 and isinstance(e.alts[0][0], RPatWild):
                scrut = self.emit_expr(e.scrut, env)
                t = self.fresh_tmp()
                body = self.emit_expr(e.alts[0][1], env)
                return f"({{ Val {t} = {scrut};\n{body};\n}})"
            return self.emit_match([self.emit_expr(e.scrut, env)],
                                   [([p], b) for p, b in e.alts], env)
        if isinstance(e, RLam):
            job = self.lambda_by_node.get(id(e))
            if job is None:
                raise CodegenError("internal: lambda was not lifted")
            caps = []
            decls = []
            for fid in job.free_ids:
                if fid not in env:
                    raise CodegenError("internal: captured variable missing in C env")
                t = self.fresh_tmp()
                decls.append(f"Val {t} = {env[fid]};\n")
                caps.append(t)
            if caps:
                env_arg = f"(Val[]){{{', '.join(caps)}}}"
            else:
                env_arg = "NULL"
            return (f"({{ \n{''.join(decls)}"
                    f"rt_closure({job.cname}, {len(e.param_ids)}, {len(caps)}, {env_arg});\n}})")
        if isinstance(e, RApp):
            fn = e.fn
            args = e.args
            if isinstance(fn, RBuiltin):
                if len(args) != fn.info.arity:
                    raise CodegenError(f"builtin '{fn.info.name}' expects {fn.info.arity} args")
                return self.builtin_call(fn.info, args, env)
            if isinstance(fn, RConRef):
                c = fn.ctor
                if len(args) == c.arity:
                    if c.arity == 0:
                        return self.ctor_g[c.id]
                    temps, decls = self.emit_args_into_temps(args, env)
                    return (f"({{ \n{decls}"
                            f"rt_alloc_adt({c.id}, {c.arity}, (Val[]){{{', '.join(temps)}}});\n}})")
            if isinstance(fn, RTopFn):
                f = fn.fn
                if len(args) == f.arity:
                    if f.arity == 0:
                        return f"{f.cname}(NULL, NULL)"
                    temps, decls = self.emit_args_into_temps(args, env)
                    return (f"({{ \n{decls}"
                            f"{f.cname}(NULL, (Val[]){{{', '.join(temps)}}});\n}})")
            # generic application
            callee = self.emit_expr(fn, env)
            temps, decls = self.emit_args_into_temps(args, env)
            callee_t = self.fresh_tmp()
            if temps:
                arr = f"(Val[]){{{', '.join(temps)}}}"
            else:
                arr = "NULL"
            return (f"({{ Val {callee_t} = {callee};\n{decls}"
                    f"rt_apply({callee_t}, {len(temps)}, {arr});\n}})")
        if isinstance(e, RRecord):
            if not e.fields:
                return "rt_alloc_rec(0, NULL, NULL)"
            temps, decls = self.emit_args_into_temps([v for _, _, v in e.fields], env)
            ids = ", ".join(str(fid) for fid, _, _ in e.fields)
            vals = ", ".join(temps)
            return (f"({{ \n{decls}"
                    f"rt_alloc_rec({len(e.fields)}, (const uint32_t[]){{{ids}}}, "
                    f"(const Val[]){{{vals}}});\n}})")
        if isinstance(e, RRecordUpdate):
            base = self.emit_expr(e.base, env)
            base_t = self.fresh_tmp()
            decls = [f"Val {base_t} = {base};\n"]
            if not e.fields:
                return f"({{ \n{decls[0]}{base_t};\n}})"
            cur = base_t
            for fid, _, val in e.fields:
                v = self.emit_expr(val, env)
                vt = self.fresh_tmp()
                decls.append(f"Val {vt} = {v};\n")
                nt = self.fresh_tmp()
                decls.append(f"Val {nt} = rt_rec_set({cur}, {fid}, {vt});\n")
                cur = nt
            return f"({{ \n{''.join(decls)}{cur};\n}})"
        if isinstance(e, RProj):
            base = self.emit_expr(e.base, env)
            return (f"({{ Val vn_b = {base};\n"
                    f"rt_rec_get(vn_b, {e.field_id});\n}})")
        if isinstance(e, RTuple):
            temps, decls = self.emit_args_into_temps(e.items, env)
            arr = ", ".join(temps)
            return (f"({{ \n{decls}"
                    f"rt_tuple_make({len(e.items)}, (Val[]){{{arr}}});\n}})")
        if isinstance(e, RBinOp):
            if e.op == "&&":
                l = self.emit_expr(e.lhs, env)
                r = self.emit_expr(e.rhs, env)
                return (f"({{ Val vn_l = {l};\n"
                        f"rt_is_ctor(vn_l, {self.true_id}) ? ({r}) : {self.ctor_g[self.false_id]};\n}})")
            if e.op == "||":
                l = self.emit_expr(e.lhs, env)
                r = self.emit_expr(e.rhs, env)
                return (f"({{ Val vn_l = {l};\n"
                        f"rt_is_ctor(vn_l, {self.true_id}) ? {self.ctor_g[self.true_id]} : ({r});\n}})")
            l_t = self.fresh_tmp()
            r_t = self.fresh_tmp()
            l = self.emit_expr(e.lhs, env)
            r = self.emit_expr(e.rhs, env)
            op = e.op
            if op in ("==", "!=", "<", "<=", ">", ">="):
                fmap = {"==": "rt_eq", "!=": "rt_ne", "<": "rt_lt",
                        "<=": "rt_le", ">": "rt_gt", ">=": "rt_ge"}
                return (f"({{ Val {l_t} = {l};\nVal {r_t} = {r};\n"
                        f"vn_bool({fmap[op]}({l_t}, {r_t}));\n}})")
            fmap = {"+": "rt_add", "-": "rt_sub", "*": "rt_mul",
                    "/": "rt_div", "%": "rt_mod", "++": "rt_str_concat"}
            return (f"({{ Val {l_t} = {l};\nVal {r_t} = {r};\n"
                    f"{fmap[op]}({l_t}, {r_t});\n}})")
        if isinstance(e, RUnOp):
            operand = self.emit_expr(e.operand, env)
            t = self.fresh_tmp()
            return f"({{ Val {t} = {operand};\nrt_neg({t});\n}})"
        raise CodegenError(f"unknown expression node {type(e).__name__}")

    # ---------------- top-level emission ----------------
    def emit(self) -> str:
        self.collect_lambdas()
        out: list[str] = []
        out.append('#include "vn_rt.h"\n')
        out.append("#include <stdint.h>\n#include <stddef.h>\n\n")
        for c in self.program.ctors:
            out.append(f"static Val {self.ctor_g[c.id]};\n")
        out.append("\n")
        out.append("static Val vn_bool(int b) {\n")
        out.append(f"  return b ? {self.ctor_g[self.true_id]} : {self.ctor_g[self.false_id]};\n")
        out.append("}\n\n")
        # prototypes
        for f in self.program.functions:
            out.append(f"static Val {f.cname}(Val *env, Val *args);\n")
        for v in self.program.values:
            out.append(f"static Val {v.cname}(void);\n")
        for c in self.program.ctors:
            if c.arity > 0:
                out.append(f"static Val {self.ctor_fn[c.id]}(Val *env, Val *args);\n")
        for job in self.lambda_jobs:
            out.append(f"static Val {job.cname}(Val *env, Val *args);\n")
        out.append("\n")
        # constructor closures
        for c in self.program.ctors:
            if c.arity > 0:
                out.append(f"static Val {self.ctor_fn[c.id]}(Val *env, Val *args) {{\n")
                out.append("  (void)env;\n")
                out.append(f"  return rt_alloc_adt({c.id}, {c.arity}, args);\n")
                out.append("}\n")
        # top-level functions
        for f in self.program.functions:
            out.append(f"static Val {f.cname}(Val *env, Val *args) {{\n  (void)env;\n")
            alts = [([cl.pats[i] for i in range(f.arity)], cl.body)
                    for cl in f.clauses]
            scrut = [f"args[{i}]" for i in range(f.arity)]
            body = self.emit_match(scrut, alts, {})
            out.append(f"  return {body};\n")
            out.append("}\n")
        # top-level values
        for v in self.program.values:
            out.append(f"static Val {v.cname}(void) {{\n")
            out.append("  static Val cell = 0;\n")
            out.append("  if (cell == 0) {\n")
            expr = self.emit_expr(v.expr, {})
            out.append(f"    cell = {expr};\n")
            out.append("  }\n  return cell;\n}\n")
        # lifted lambdas
        for job in self.lambda_jobs:
            out.append(f"static Val {job.cname}(Val *env, Val *args) {{\n")
            out.append("  (void)env; (void)args;\n")
            env_map: dict[int, str] = {}
            for idx, fid in enumerate(job.free_ids):
                out.append(f"  Val v_{fid} = env[{idx}];\n")
                env_map[fid] = f"v_{fid}"
            for idx, pid in enumerate(job.node.param_ids):
                out.append(f"  Val v_{pid} = args[{idx}];\n")
                env_map[pid] = f"v_{pid}"
            body = self.emit_expr(job.node.body, env_map)
            out.append(f"  return {body};\n")
            out.append("}\n")
        # init
        out.append("\nstatic void vn_init(void) {\n")
        for c in self.program.ctors:
            if c.arity == 0:
                out.append(f"  {self.ctor_g[c.id]} = rt_alloc_adt({c.id}, 0, NULL);\n")
        out.append("}\n\n")
        # C main
        out.append("int main(int argc, char **argv) {\n")
        out.append("  rt_set_args(argc, argv);\n")
        out.append("  vn_init();\n")
        if self.program.main_fn is not None:
            mf = self.program.main_fn
            if mf.arity == 1:
                out.append(f"  Val vn_marg = {self.ctor_g[self.unit_id]};\n")
                out.append(f"  {mf.cname}(NULL, &vn_marg);\n")
            elif mf.arity == 0:
                out.append(f"  {mf.cname}(NULL, NULL);\n")
            else:
                raise CodegenError("main function arity must be 0 or 1")
        elif self.program.main_val is not None:
            out.append(f"  {self.program.main_val.cname}();\n")
        else:
            raise CodegenError("no main entry")
        out.append("  return 0;\n}\n")
        return "".join(out)


def generate_c(program: Program) -> str:
    return Codegen(program).emit()
