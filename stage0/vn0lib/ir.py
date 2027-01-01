"""Resolved IR for the Bootstrap vuna subset."""
from __future__ import annotations

from dataclasses import dataclass, field
from typing import Any, Optional, Union


# --------------------------------------------------------------------------
# Patterns
# --------------------------------------------------------------------------

@dataclass
class RPat:
    pass


@dataclass
class RPatWild(RPat):
    pass


@dataclass
class RPatVar(RPat):
    id: int
    name: str


@dataclass
class RPatInt(RPat):
    value: int


@dataclass
class RPatString(RPat):
    value: str


@dataclass
class RPatCon(RPat):
    ctor_id: int
    name: str
    args: list[RPat]


@dataclass
class RPatTuple(RPat):
    items: list[RPat]


@dataclass
class RPatRecord(RPat):
    fields: list[tuple[int, str, RPat]]
    open: bool


@dataclass
class RPatAs(RPat):
    id: int
    name: str
    pat: RPat


# --------------------------------------------------------------------------
# Expressions
# --------------------------------------------------------------------------

@dataclass
class RExpr:
    pass


@dataclass
class RInt(RExpr):
    value: int


@dataclass
class RString(RExpr):
    value: str


@dataclass
class RInterp(RExpr):
    parts: list[Union[str, RExpr]]


@dataclass
class RVar(RExpr):
    id: int
    name: str


@dataclass
class RTopFn(RExpr):
    fn: "FuncInfo"


@dataclass
class RTopVal(RExpr):
    val: "ValInfo"


@dataclass
class RConRef(RExpr):
    ctor: "CtorInfo"


@dataclass
class RBuiltin(RExpr):
    info: "BuiltinInfo"


@dataclass
class RApp(RExpr):
    fn: RExpr
    args: list[RExpr]


@dataclass
class RLam(RExpr):
    param_ids: list[int]
    body: RExpr


@dataclass
class RLet(RExpr):
    id: int
    rhs: RExpr
    body: RExpr


@dataclass
class RIf(RExpr):
    cond: RExpr
    then_: RExpr
    else_: RExpr


@dataclass
class RCase(RExpr):
    scrut: RExpr
    alts: list[tuple[RPat, RExpr]]


@dataclass
class RRecord(RExpr):
    fields: list[tuple[int, str, RExpr]]


@dataclass
class RRecordUpdate(RExpr):
    base: RExpr
    fields: list[tuple[int, str, RExpr]]


@dataclass
class RProj(RExpr):
    base: RExpr
    field_id: int
    field_name: str


@dataclass
class RTuple(RExpr):
    items: list[RExpr]


@dataclass
class RBinOp(RExpr):
    op: str
    lhs: RExpr
    rhs: RExpr


@dataclass
class RUnOp(RExpr):
    op: str
    operand: RExpr


# --------------------------------------------------------------------------
# Program entities
# --------------------------------------------------------------------------

@dataclass
class CtorInfo:
    id: int
    name: str
    module: str
    arity: int


@dataclass
class ResolvedClause:
    pats: list[RPat]
    body: RExpr


@dataclass
class FuncInfo:
    id: int
    name: str
    module: str
    arity: int
    clauses: list[ResolvedClause] = field(default_factory=list)
    cname: str = ""


@dataclass
class ValInfo:
    id: int
    name: str
    module: str
    expr: Optional[RExpr] = None
    cname: str = ""


@dataclass
class TypeInfo:
    name: str
    module: str
    kind: str  # data | newtype | record
    ctors: list[str] = field(default_factory=list)
    fields: list[str] = field(default_factory=list)


@dataclass
class ExportEntry:
    kind: str  # value | ctor | type
    obj: Any
    type_name: Optional[str] = None
    ctors: list[str] = field(default_factory=list)


@dataclass
class ModuleInfo:
    name: str
    path: str
    # Types live in a separate namespace from values/constructors, so a data
    # type and its constructor may share a name (e.g. Unit).
    exports_values: dict[str, ExportEntry] = field(default_factory=dict)
    exports_ctors: dict[str, ExportEntry] = field(default_factory=dict)
    exports_types: dict[str, ExportEntry] = field(default_factory=dict)
    local_values: dict[str, Any] = field(default_factory=dict)
    local_ctors: dict[str, CtorInfo] = field(default_factory=dict)
    local_types: dict[str, TypeInfo] = field(default_factory=dict)
    signatures: dict[str, Any] = field(default_factory=dict)


@dataclass
class Program:
    modules: list[ModuleInfo] = field(default_factory=list)
    functions: list[FuncInfo] = field(default_factory=list)
    values: list[ValInfo] = field(default_factory=list)
    ctors: list[CtorInfo] = field(default_factory=list)
    fields: dict[str, int] = field(default_factory=dict)
    entry_module: Optional[ModuleInfo] = None
    main_fn: Optional[FuncInfo] = None
    main_val: Optional[ValInfo] = None
    prelude_bool_true: Optional[int] = None
    prelude_bool_false: Optional[int] = None
    prelude_unit: Optional[int] = None
