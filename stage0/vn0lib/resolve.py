"""Name resolution and lowering to Bootstrap IR."""
from __future__ import annotations

import re
from typing import Any, Optional, Union

from .ast_nodes import (
    ClauseDecl, CtorDecl, DataDecl, EBinOp, ECase, ECons, EIf, EInt, ELam,
    ELet, EList, EProj, ERecord, ERecordUpdate, EString, ETuple, EUnary,
    EUnit, EApp, EVar, Expr, ImportDecl, ImportItem, LetBinding, ModuleAst,
    PAs, PCons, PCon, PInt, PList, PRecord, PString, PTuple, PUnit, PVar,
    PWild, Pat, RecordDecl, SigDecl, TopDecl, Ty, TyBinder, TyFun, TyName,
)
from .builtins import BUILTINS, BuiltinInfo
from .ir import (
    CtorInfo, ExportEntry, FuncInfo, ModuleInfo, Program, RApp, RBinOp, RBuiltin,
    RCase, RConRef, RExpr, RIf, RInterp, RInt, RLet, RLam, RPat, RPatAs,
    RPatCon, RPatInt, RPatRecord, RPatString, RPatTuple, RPatVar, RPatWild,
    RProj, RRecord, RRecordUpdate, RString, RTopFn, RTopVal, RTuple, RUnOp,
    RVar, ResolvedClause, ValInfo, TypeInfo,
)
from .loader import LoadedProject


class ResolveError(Exception):
    def __init__(self, filename: str, line: int, col: int, msg: str):
        super().__init__(f"{filename}:{line}:{col}: resolve error: {msg}")
        self.filename = filename
        self.line = line
        self.col = col
        self.msg = msg


def c_sanitize(name: str) -> str:
    s = re.sub(r"[^A-Za-z0-9_]", "_", name)
    if not s:
        s = "x"
    return s


def count_ctor_arity(ty: Ty) -> int:
    n = 0
    cur = ty
    while isinstance(cur, TyFun):
        skip = cur.implicit
        if not skip and isinstance(cur.param, TyBinder):
            pty = cur.param.ty
            if isinstance(pty, TyName) and pty.name in ("Type", "Type1"):
                skip = True
        if not skip:
            n += 1
        cur = cur.ret
    return n


class Resolver:
    def __init__(self, project: LoadedProject):
        self.project = project
        self.program = Program()
        self.modules_info: dict[str, ModuleInfo] = {}
        self.ast_to_info: dict[int, ModuleInfo] = {}
        self.next_ctor_id = 0
        self.next_fn_id = 0
        self.next_val_id = 0
        self.next_var_id = 0
        # current module context
        self.cur_info: Optional[ModuleInfo] = None
        self.scope_values: dict[str, Any] = {}
        self.scope_ctors: dict[str, CtorInfo] = {}
        self.scope_types: dict[str, TypeInfo] = {}
        self.qualifiers: dict[str, ModuleInfo] = {}

    # ---------------- helpers ----------------
    def fresh_var(self) -> int:
        v = self.next_var_id
        self.next_var_id += 1
        return v

    def fresh_fn(self) -> int:
        v = self.next_fn_id
        self.next_fn_id += 1
        return v

    def fresh_val(self) -> int:
        v = self.next_val_id
        self.next_val_id += 1
        return v

    def fresh_ctor(self) -> int:
        v = self.next_ctor_id
        self.next_ctor_id += 1
        return v

    def field_id(self, name: str) -> int:
        if name not in self.program.fields:
            self.program.fields[name] = len(self.program.fields) + 1
        return self.program.fields[name]

    def error(self, node: Any, msg: str):
        line = getattr(node, "line", 0)
        col = getattr(node, "col", 0)
        path = self.cur_info.path if self.cur_info else "<unknown>"
        raise ResolveError(path, line, col, msg)

    # ---------------- module resolution ----------------
    def resolve(self) -> Program:
        for ast in self.project.order:
            self.resolve_module(ast)
        self.finalize()
        return self.program

    def all_export_entries(self, minfo: ModuleInfo) -> list[tuple[str, ExportEntry]]:
        out: list[tuple[str, ExportEntry]] = []
        for name, e in minfo.exports_values.items():
            out.append((name, e))
        for name, e in minfo.exports_ctors.items():
            out.append((name, e))
        for name, e in minfo.exports_types.items():
            out.append((name, e))
        return out

    def bind_import_entries(self, minfo: ModuleInfo, entries: list[tuple[str, ExportEntry]]):
        for name, entry in entries:
            if entry.kind == "value":
                self.scope_values[name] = entry.obj
            elif entry.kind == "ctor":
                self.scope_ctors[name] = entry.obj
            elif entry.kind == "type":
                self.scope_types[name] = entry.obj

    def select_entries(self, modname: str, minfo: ModuleInfo,
                       items: Optional[list[ImportItem]]) -> list[tuple[str, ExportEntry]]:
        if items is None:
            return self.all_export_entries(minfo)
        out: list[tuple[str, ExportEntry]] = []
        seen: set[tuple[str, str]] = set()

        def add(name: str, entry: ExportEntry):
            key = (entry.kind, name)
            if key in seen:
                return
            seen.add(key)
            out.append((name, entry))

        for it in items:
            t_ent = minfo.exports_types.get(it.name)
            v_ent = minfo.exports_values.get(it.name)
            c_ent = minfo.exports_ctors.get(it.name)
            if t_ent is not None and (it.ctors is not None or (v_ent is None and c_ent is None)):
                add(it.name, t_ent)
                if it.ctors == "..":
                    for cn in t_ent.ctors:
                        ce = minfo.exports_ctors.get(cn)
                        if ce is not None and ce.type_name == it.name:
                            add(cn, ce)
                elif isinstance(it.ctors, list):
                    for cn in it.ctors:
                        ce = minfo.exports_ctors.get(cn)
                        if (ce is None or ce.type_name != it.name or
                                cn not in t_ent.ctors):
                            raise ResolveError("<import>", 0, 0,
                                               f"module {modname} does not export constructor '{it.name}.{cn}'")
                        add(cn, ce)
                continue
            if v_ent is not None and it.ctors is None:
                add(it.name, v_ent)
                continue
            if c_ent is not None and it.ctors is None:
                add(it.name, c_ent)
                continue
            raise ResolveError("<import>", 0, 0,
                               f"module {modname} does not export '{it.name}'")
        return out

    def add_export(self, info: ModuleInfo, name: str, entry: ExportEntry):
        if entry.kind == "value":
            table = info.exports_values
        elif entry.kind == "ctor":
            table = info.exports_ctors
        elif entry.kind == "type":
            table = info.exports_types
        else:
            raise ResolveError(info.path, 0, 0, f"bad export kind {entry.kind}")
        prev = table.get(name)
        if prev is not None and prev is not entry:
            if prev.kind == entry.kind and prev.obj is entry.obj:
                return
            raise ResolveError(info.path, 0, 0, f"conflicting exported name '{name}'")
        table[name] = entry

    def resolve_module(self, ast: ModuleAst):
        info = ModuleInfo(name=ast.name, path=ast.path)
        self.ast_to_info[id(ast)] = info
        self.cur_info = info
        self.scope_values = {}
        self.scope_ctors = {}
        self.scope_types = {}
        self.qualifiers = {}

        prelude_info = self.modules_info.get("Prelude")
        auto_prelude_done = False
        if ast.name != "Prelude" and prelude_info is not None:
            self.bind_import_entries(prelude_info, self.all_export_entries(prelude_info))
            self.qualifiers["Prelude"] = prelude_info
            auto_prelude_done = True

        # 1. Imports
        imports: list[ImportDecl] = [d for d in ast.decls if isinstance(d, ImportDecl)]
        for decl in imports:
            if decl.module == "Prelude" and auto_prelude_done:
                # Already implicitly imported; still register alias/module qualifier.
                if decl.alias:
                    self.qualifiers[decl.alias] = prelude_info
                self.qualifiers["Prelude"] = prelude_info
                if decl.export:
                    for nm, ent in self.select_entries(decl.module, prelude_info, decl.items):
                        self.add_export(info, nm, ent)
                continue
            minfo = self.modules_info.get(decl.module)
            if minfo is None:
                raise ResolveError(ast.path, decl.line, 0,
                                   f"module '{decl.module}' was not loaded")
            entries = self.select_entries(decl.module, minfo, decl.items)
            if decl.export:
                for nm, ent in entries:
                    self.add_export(info, nm, ent)
            if not decl.qualified_only:
                self.bind_import_entries(minfo, entries)
            # qualifiers: alias, full path, last segment
            if decl.alias:
                self.qualifiers[decl.alias] = minfo
            self.qualifiers[decl.module] = minfo
            last = decl.module.split(".")[-1]
            self.qualifiers.setdefault(last, minfo)

        # 2. Collect local type/ctor/data declarations
        clauses: dict[str, list[ClauseDecl]] = {}
        sigs: dict[str, SigDecl] = {}
        sig_export: dict[str, bool] = {}
        for decl in ast.decls:
            if isinstance(decl, DataDecl):
                tinfo = TypeInfo(name=decl.name, module=ast.name, kind=decl.kind)
                if decl.name in info.local_types:
                    raise ResolveError(ast.path, decl.line, 0,
                                       f"duplicate type declaration '{decl.name}'")
                exported_ctors: Optional[Union[str, list[str]]] = decl.export_ctors
                if isinstance(exported_ctors, list):
                    for cn in exported_ctors:
                        if not any(cd.name == cn for cd in decl.ctors):
                            raise ResolveError(ast.path, decl.line, 0,
                                               f"unknown exported constructor '{decl.name}.{cn}'")
                exported_ctor_names: list[str] = []
                for cd in decl.ctors:
                    if cd.name in info.local_ctors:
                        raise ResolveError(ast.path, cd.line, 0,
                                           f"duplicate constructor '{cd.name}'")
                    arity = count_ctor_arity(cd.ty)
                    cinfo = CtorInfo(id=self.fresh_ctor(), name=cd.name,
                                     module=ast.name, arity=arity)
                    info.local_ctors[cd.name] = cinfo
                    self.scope_ctors[cd.name] = cinfo
                    self.program.ctors.append(cinfo)
                    tinfo.ctors.append(cd.name)
                    if decl.export and exported_ctors is not None:
                        if exported_ctors == "..":
                            exported_ctor_names.append(cd.name)
                        elif isinstance(exported_ctors, list) and cd.name in exported_ctors:
                            exported_ctor_names.append(cd.name)
                if decl.export:
                    for cn in exported_ctor_names:
                        cinfo = info.local_ctors[cn]
                        self.add_export(info, cn, ExportEntry("ctor", cinfo, decl.name))
                    self.add_export(info, decl.name,
                                    ExportEntry("type", tinfo, ctors=list(exported_ctor_names)))
                info.local_types[decl.name] = tinfo
                self.scope_types[decl.name] = tinfo
            elif isinstance(decl, RecordDecl):
                if decl.name in info.local_types:
                    raise ResolveError(ast.path, decl.line, 0,
                                       f"duplicate type declaration '{decl.name}'")
                tinfo = TypeInfo(name=decl.name, module=ast.name, kind="record",
                                 fields=[f.name for f in decl.fields])
                info.local_types[decl.name] = tinfo
                self.scope_types[decl.name] = tinfo
                if decl.export:
                    self.add_export(info, decl.name, ExportEntry("type", tinfo))
            elif isinstance(decl, SigDecl):
                if decl.name in sigs:
                    raise ResolveError(ast.path, decl.line, 0,
                                       f"duplicate signature for '{decl.name}'")
                sigs[decl.name] = decl
                info.signatures[decl.name] = decl.ty
                sig_export[decl.name] = sig_export.get(decl.name, False) or decl.export
            elif isinstance(decl, ClauseDecl):
                clauses.setdefault(decl.name, []).append(decl)

        # 3. Collect local value/function entities
        local_raw: dict[str, tuple[Any, Any, list[ClauseDecl]]] = {}
        for name, cls in clauses.items():
            first = cls[0]
            arity = len(first.pats)
            for c in cls[1:]:
                if len(c.pats) != arity:
                    raise ResolveError(ast.path, c.line, 0,
                                       f"clauses of '{name}' have different arity")
            exported = sig_export.get(name, False) or any(c.export for c in cls)
            if arity == 0:
                if len(cls) > 1:
                    raise ResolveError(ast.path, first.line, 0,
                                       f"value '{name}' has multiple defining clauses")
                vid = self.fresh_val()
                vinfo = ValInfo(id=vid, name=name, module=ast.name)
                vinfo.cname = f"get_{vid}_{c_sanitize(name)}"
                info.local_values[name] = vinfo
                self.scope_values[name] = vinfo
                self.program.values.append(vinfo)
                local_raw[name] = ("val", vinfo, cls)
                if exported:
                    self.add_export(info, name, ExportEntry("value", vinfo))
            else:
                fid = self.fresh_fn()
                finfo = FuncInfo(id=fid, name=name, module=ast.name, arity=arity)
                finfo.cname = f"fn_{fid}_{c_sanitize(name)}"
                info.local_values[name] = finfo
                self.scope_values[name] = finfo
                self.program.functions.append(finfo)
                local_raw[name] = ("fn", finfo, cls)
                if exported:
                    self.add_export(info, name, ExportEntry("value", finfo))

        # 4. Resolve bodies
        for name, (kind, entity, cls) in local_raw.items():
            if kind == "val":
                entity.expr = self.resolve_expr(cls[0].body, {})
            else:
                resolved_clauses: list[ResolvedClause] = []
                for c in cls:
                    bind_map: dict[str, int] = {}
                    rpats = [self.resolve_pat(p, bind_map) for p in c.pats]
                    body_scope = dict(bind_map)
                    body = self.resolve_expr(c.body, body_scope)
                    resolved_clauses.append(ResolvedClause(pats=rpats, body=body))
                entity.clauses = resolved_clauses

        self.modules_info[ast.name] = info
        self.program.modules.append(info)

    def finalize(self):
        entry_info = self.ast_to_info.get(id(self.project.entry_ast))
        if entry_info is None:
            raise ResolveError(self.project.entry_ast.path, 0, 0, "entry module not resolved")
        self.program.entry_module = entry_info
        main_ent = entry_info.local_values.get("main")
        if main_ent is None:
            raise ResolveError(entry_info.path, 0, 0, "entry module has no 'main'")
        if isinstance(main_ent, FuncInfo):
            if main_ent.arity > 1:
                raise ResolveError(entry_info.path, 0, 0,
                                   "main must be a value or unary function (main : () ->{r} a)")
            self.program.main_fn = main_ent
        elif isinstance(main_ent, ValInfo):
            self.program.main_val = main_ent
        prelude = self.modules_info.get("Prelude")
        if prelude is not None:
            for cname, attr in (("True", "prelude_bool_true"),
                                ("False", "prelude_bool_false"),
                                ("Unit", "prelude_unit")):
                ci = prelude.local_ctors.get(cname)
                if ci is not None:
                    setattr(self.program, attr, ci.id)

    # ---------------- name lookups ----------------
    def lookup_ctor(self, name: str, node: Any) -> CtorInfo:
        if "." in name:
            segs = name.split(".")
            for k in range(len(segs) - 1, 0, -1):
                cand = ".".join(segs[:k])
                if cand in self.qualifiers:
                    minfo = self.qualifiers[cand]
                    member = ".".join(segs[k:])
                    ent = minfo.exports_ctors.get(member)
                    if ent is None:
                        self.error(node, f"module '{cand}' does not export constructor '{member}'")
                    return ent.obj
            self.error(node, f"unknown module qualifier in constructor '{name}'")
        ci = self.scope_ctors.get(name)
        if ci is None:
            self.error(node, f"unknown constructor '{name}'")
        return ci

    def lookup_list_cons(self, node: Any) -> CtorInfo:
        ci = self.scope_ctors.get("Cons") or self.scope_ctors.get("::")
        if ci is None:
            self.error(node, "list constructor Cons/:: is not in scope (import Prelude)")
        return ci

    def lookup_list_nil(self, node: Any) -> CtorInfo:
        ci = self.scope_ctors.get("Nil")
        if ci is None:
            self.error(node, "list constructor Nil is not in scope (import Prelude)")
        return ci

    def lookup_unit(self, node: Any) -> CtorInfo:
        ci = self.scope_ctors.get("Unit")
        if ci is None:
            self.error(node, "Unit constructor is not in scope (import Prelude)")
        return ci

    # ---------------- patterns ----------------
    def resolve_pat(self, pat: Pat, bind_map: dict[str, int]) -> RPat:
        if isinstance(pat, PWild):
            return RPatWild()
        if isinstance(pat, PVar):
            if pat.name in bind_map:
                self.error(pat, f"duplicate pattern variable '{pat.name}'")
            vid = self.fresh_var()
            bind_map[pat.name] = vid
            return RPatVar(id=vid, name=pat.name)
        if isinstance(pat, PInt):
            return RPatInt(pat.value)
        if isinstance(pat, PString):
            return RPatString(pat.value)
        if isinstance(pat, PUnit):
            ci = self.lookup_unit(pat)
            return RPatCon(ctor_id=ci.id, name="Unit", args=[])
        if isinstance(pat, PCon):
            ci = self.lookup_ctor(pat.name, pat)
            if ci.arity != len(pat.args):
                self.error(pat, f"constructor '{pat.name}' expects {ci.arity} args, got {len(pat.args)}")
            args = [self.resolve_pat(a, bind_map) for a in pat.args]
            return RPatCon(ctor_id=ci.id, name=ci.name, args=args)
        if isinstance(pat, PList):
            nil = self.lookup_list_nil(pat)
            cons = self.lookup_list_cons(pat)
            if cons.arity != 2:
                self.error(pat, "list cons constructor must have arity 2")
            items = [self.resolve_pat(p, bind_map) for p in pat.items]
            res: RPat = RPatCon(ctor_id=nil.id, name=nil.name, args=[])
            for it in reversed(items):
                res = RPatCon(ctor_id=cons.id, name=cons.name, args=[it, res])
            return res
        if isinstance(pat, PCons):
            cons = self.lookup_list_cons(pat)
            if cons.arity != 2:
                self.error(pat, "list cons constructor must have arity 2")
            h = self.resolve_pat(pat.head, bind_map)
            t = self.resolve_pat(pat.tail, bind_map)
            return RPatCon(ctor_id=cons.id, name=cons.name, args=[h, t])
        if isinstance(pat, PTuple):
            return RPatTuple([self.resolve_pat(p, bind_map) for p in pat.items])
        if isinstance(pat, PRecord):
            fields = []
            seen_labels: set[str] = set()
            for label, p in pat.fields:
                if label in seen_labels:
                    self.error(pat, f"duplicate record field '{label}' in pattern")
                seen_labels.add(label)
                fields.append((self.field_id(label), label, self.resolve_pat(p, bind_map)))
            return RPatRecord(fields=fields, open=pat.open)
        if isinstance(pat, PAs):
            if pat.name == "_":
                return RPatAs(id=-1, name="_", pat=self.resolve_pat(pat.pat, bind_map))
            if pat.name in bind_map:
                self.error(pat, f"duplicate pattern variable '{pat.name}'")
            vid = self.fresh_var()
            bind_map[pat.name] = vid
            inner = self.resolve_pat(pat.pat, bind_map)
            return RPatAs(id=vid, name=pat.name, pat=inner)
        self.error(pat, f"unsupported pattern {type(pat).__name__}")
        raise AssertionError

    # ---------------- expressions ----------------
    def flatten_proj(self, e: Expr) -> Optional[tuple[str, list[str]]]:
        fields: list[str] = []
        cur = e
        while isinstance(cur, EProj):
            fields.append(cur.field)
            cur = cur.base
        if isinstance(cur, EVar):
            fields.reverse()
            return cur.name, fields
        return None

    def try_resolve_qualified(self, e: Expr) -> Optional[RExpr]:
        flat = self.flatten_proj(e)
        if flat is None:
            return None
        head, fields = flat
        if not fields:
            return None
        if (head in self.scope_values or head in self.scope_ctors or
                head in BUILTINS):
            return None
        segs = [head] + fields
        for k in range(len(segs) - 1, 0, -1):
            cand = ".".join(segs[:k])
            if cand in self.qualifiers:
                minfo = self.qualifiers[cand]
                member = segs[k]
                ent = minfo.exports_values.get(member) or minfo.exports_ctors.get(member)
                if ent is None:
                    if member in minfo.exports_types:
                        self.error(e, f"'{cand}.{member}' is a type, not a value")
                    self.error(e, f"module '{cand}' does not export '{member}'")
                if ent.kind == "value":
                    obj = ent.obj
                    base: RExpr = RTopFn(obj) if isinstance(obj, FuncInfo) else RTopVal(obj)
                else:
                    base = RConRef(ent.obj)
                for f in segs[k + 1:]:
                    base = RProj(base=base, field_id=self.field_id(f), field_name=f)
                return base
        return None

    def resolve_expr(self, e: Expr, scope: dict[str, int]) -> RExpr:
        if isinstance(e, EInt):
            return RInt(e.value)
        if isinstance(e, EString):
            parts: list[Union[str, RExpr]] = []
            all_str = True
            for p in e.parts:
                if isinstance(p, str):
                    parts.append(p)
                else:
                    all_str = False
                    parts.append(self.resolve_expr(p, scope))
            if all_str:
                return RString("".join(x for x in parts if isinstance(x, str)))
            return RInterp(parts)
        if isinstance(e, EUnit):
            ci = self.lookup_unit(e)
            return RConRef(ci)
        if isinstance(e, EVar):
            if e.name in scope:
                return RVar(id=scope[e.name], name=e.name)
            if e.name in self.scope_values:
                obj = self.scope_values[e.name]
                if isinstance(obj, FuncInfo):
                    return RTopFn(obj)
                if isinstance(obj, ValInfo):
                    return RTopVal(obj)
            if e.name in self.scope_ctors:
                return RConRef(self.scope_ctors[e.name])
            if e.name in BUILTINS:
                return RBuiltin(BUILTINS[e.name])
            self.error(e, f"unbound name '{e.name}'")
        if isinstance(e, EProj):
            q = self.try_resolve_qualified(e)
            if q is not None:
                return q
            base = self.resolve_expr(e.base, scope)
            return RProj(base=base, field_id=self.field_id(e.field), field_name=e.field)
        if isinstance(e, ETuple):
            return RTuple([self.resolve_expr(x, scope) for x in e.items])
        if isinstance(e, EList):
            nil = self.lookup_list_nil(e)
            cons = self.lookup_list_cons(e)
            res: RExpr = RConRef(nil)
            for it in reversed(e.items):
                res = RApp(RConRef(cons), [self.resolve_expr(it, scope), res])
            return res
        if isinstance(e, ECons):
            cons = self.lookup_list_cons(e)
            h = self.resolve_expr(e.head, scope)
            t = self.resolve_expr(e.tail, scope)
            return RApp(RConRef(cons), [h, t])
        if isinstance(e, ERecord):
            fields = []
            seen: set[str] = set()
            for label, val in e.fields:
                if label in seen:
                    self.error(e, f"duplicate record field '{label}'")
                seen.add(label)
                fields.append((self.field_id(label), label, self.resolve_expr(val, scope)))
            return RRecord(fields)
        if isinstance(e, ERecordUpdate):
            base = self.resolve_expr(e.base, scope)
            fields = []
            seen = set()
            for label, val in e.fields:
                if label in seen:
                    self.error(e, f"duplicate record field '{label}' in update")
                seen.add(label)
                fields.append((self.field_id(label), label, self.resolve_expr(val, scope)))
            return RRecordUpdate(base, fields)
        if isinstance(e, EApp):
            fn = self.resolve_expr(e.fn, scope)
            args = [self.resolve_expr(a, scope) for a in e.args]
            if isinstance(fn, RBuiltin):
                if len(args) != fn.info.arity:
                    self.error(e, f"builtin '{fn.info.name}' expects {fn.info.arity} args, got {len(args)}")
            return RApp(fn, args)
        if isinstance(e, EIf):
            return RIf(self.resolve_expr(e.cond, scope),
                       self.resolve_expr(e.then_, scope),
                       self.resolve_expr(e.else_, scope))
        if isinstance(e, ECase):
            scrut = self.resolve_expr(e.scrut, scope)
            alts = []
            for pat, body in e.alts:
                bind_map: dict[str, int] = {}
                rpat = self.resolve_pat(pat, bind_map)
                body_scope = dict(scope)
                body_scope.update(bind_map)
                alts.append((rpat, self.resolve_expr(body, body_scope)))
            return RCase(scrut, alts)
        if isinstance(e, ELet):
            return self.resolve_let(e.bindings, 0, e.body, scope)
        if isinstance(e, ELam):
            pats = [p for p, _ty in e.params]
            return self.resolve_lambda(pats, e.body, scope)
        if isinstance(e, EBinOp):
            op = e.op
            if op not in ("+", "-", "*", "/", "%", "==", "!=", "<", "<=", ">", ">=",
                          "&&", "||", "++"):
                self.error(e, f"unsupported operator '{op}'")
            return RBinOp(op, self.resolve_expr(e.lhs, scope),
                          self.resolve_expr(e.rhs, scope))
        if isinstance(e, EUnary):
            if e.op != "-":
                self.error(e, f"unsupported unary operator '{e.op}'")
            return RUnOp(e.op, self.resolve_expr(e.operand, scope))
        self.error(e, f"unsupported expression {type(e).__name__}")
        raise AssertionError

    def resolve_lambda(self, pats: list[Pat], body_ast: Expr,
                       scope: dict[str, int]) -> RExpr:
        param_ids: list[int] = []
        new_scope = dict(scope)
        seen_param_names: set[str] = set()
        cases: list[tuple[int, RPat]] = []
        for pat in pats:
            arg_id = self.fresh_var()
            param_ids.append(arg_id)
            if isinstance(pat, PVar):
                if pat.name in seen_param_names:
                    self.error(pat, f"duplicate parameter '{pat.name}'")
                seen_param_names.add(pat.name)
                new_scope[pat.name] = arg_id
            elif isinstance(pat, PWild):
                pass
            else:
                bind_map: dict[str, int] = {}
                rpat = self.resolve_pat(pat, bind_map)
                for nm, vid in bind_map.items():
                    if nm in seen_param_names:
                        self.error(pat, f"duplicate parameter '{nm}'")
                    seen_param_names.add(nm)
                    new_scope[nm] = vid
                cases.append((arg_id, rpat))
        body = self.resolve_expr(body_ast, new_scope)
        for arg_id, rpat in reversed(cases):
            body = RCase(RVar(arg_id, "_param"), [(rpat, body)])
        return RLam(param_ids=param_ids, body=body)

    def resolve_let(self, bindings: list[LetBinding], idx: int, body_ast: Expr,
                    scope: dict[str, int]) -> RExpr:
        if idx >= len(bindings):
            return self.resolve_expr(body_ast, scope)
        b = bindings[idx]
        if b.params:
            if not isinstance(b.pat, PVar):
                self.error(b.pat, "local function binding must name a variable")
            lam = self.resolve_lambda(b.params, b.expr, scope)
            vid = self.fresh_var()
            rest_scope = dict(scope)
            rest_scope[b.pat.name] = vid
            rest = self.resolve_let(bindings, idx + 1, body_ast, rest_scope)
            return RLet(id=vid, rhs=lam, body=rest)
        if isinstance(b.pat, PVar):
            vid = self.fresh_var()
            rhs = self.resolve_expr(b.expr, scope)
            rest_scope = dict(scope)
            rest_scope[b.pat.name] = vid
            rest = self.resolve_let(bindings, idx + 1, body_ast, rest_scope)
            return RLet(id=vid, rhs=rhs, body=rest)
        if isinstance(b.pat, PWild):
            vid = self.fresh_var()
            rhs = self.resolve_expr(b.expr, scope)
            rest = self.resolve_let(bindings, idx + 1, body_ast, scope)
            return RLet(id=vid, rhs=rhs, body=rest)
        rhs = self.resolve_expr(b.expr, scope)
        bind_map: dict[str, int] = {}
        rpat = self.resolve_pat(b.pat, bind_map)
        rest_scope = dict(scope)
        rest_scope.update(bind_map)
        rest = self.resolve_let(bindings, idx + 1, body_ast, rest_scope)
        return RCase(rhs, [(rpat, rest)])


def resolve_project(project: LoadedProject) -> Program:
    return Resolver(project).resolve()
