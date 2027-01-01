"""Surface AST and type AST for the Bootstrap vuna subset.

The type AST already reserves effect-row and multiplicity fields on arrow
types so later stages do not need to migrate the core representation.
"""
from __future__ import annotations

from dataclasses import dataclass, field
from typing import Optional, Union


# --------------------------------------------------------------------------
# Type AST (reserved metadata for later dependent/QTT/effect stages)
# --------------------------------------------------------------------------

class Ty:
    pass


@dataclass
class TyName(Ty):
    name: str


@dataclass
class TyApp(Ty):
    head: Ty
    args: list[Ty]


@dataclass
class TyUnit(Ty):
    pass


@dataclass
class TyTuple(Ty):
    items: list[Ty]


@dataclass
class TyRecord(Ty):
    fields: list[tuple[str, Ty]]


@dataclass
class TyRow(Ty):
    text: str


@dataclass
class TyFun(Ty):
    """Arrow type.

    effect: raw effect row text (None means omitted row, i.e. pure).
    multiplicity: reserved QTT multiplicity annotation (None means omega).
    implicit: leading `{...} ->` binder (erased at runtime).
    """
    param: Ty
    ret: Ty
    implicit: bool = False
    multiplicity: Optional[str] = None
    effect: Optional[str] = None


@dataclass
class TyBinder(Ty):
    name: str
    ty: Optional[Ty]
    implicit: bool = False
    multiplicity: Optional[str] = None


# --------------------------------------------------------------------------
# Patterns
# --------------------------------------------------------------------------

@dataclass
class Pat:
    line: int = field(default=0, kw_only=True)
    col: int = field(default=0, kw_only=True)


@dataclass
class PWild(Pat):
    pass


@dataclass
class PVar(Pat):
    name: str = ""


@dataclass
class PInt(Pat):
    value: int = 0


@dataclass
class PString(Pat):
    value: str = ""


@dataclass
class PCon(Pat):
    name: str = ""
    args: list[Pat] = field(default_factory=list)


@dataclass
class PTuple(Pat):
    items: list[Pat] = field(default_factory=list)


@dataclass
class PList(Pat):
    items: list[Pat] = field(default_factory=list)


@dataclass
class PCons(Pat):
    head: Pat = field(default_factory=Pat)
    tail: Pat = field(default_factory=Pat)


@dataclass
class PRecord(Pat):
    fields: list[tuple[str, Pat]] = field(default_factory=list)
    open: bool = False


@dataclass
class PAs(Pat):
    name: str = ""
    pat: Pat = field(default_factory=Pat)


@dataclass
class PUnit(Pat):
    pass


# --------------------------------------------------------------------------
# Expressions
# --------------------------------------------------------------------------

@dataclass
class Expr:
    line: int = field(default=0, kw_only=True)
    col: int = field(default=0, kw_only=True)


@dataclass
class EInt(Expr):
    value: int = 0


@dataclass
class EString(Expr):
    # parts: str segments or Expr interpolations
    parts: list[Union[str, Expr]] = field(default_factory=list)


@dataclass
class EVar(Expr):
    name: str = ""


@dataclass
class EApp(Expr):
    fn: Expr = field(default_factory=Expr)
    args: list[Expr] = field(default_factory=list)


@dataclass
class ELam(Expr):
    # params: list of (pattern, optional annotation Ty)
    params: list[tuple[Pat, Optional[Ty]]] = field(default_factory=list)
    body: Expr = field(default_factory=Expr)


@dataclass
class LetBinding:
    pat: Pat
    params: list[Pat]
    expr: Expr


@dataclass
class ELet(Expr):
    bindings: list[LetBinding] = field(default_factory=list)
    body: Expr = field(default_factory=Expr)


@dataclass
class EIf(Expr):
    cond: Expr = field(default_factory=Expr)
    then_: Expr = field(default_factory=Expr)
    else_: Expr = field(default_factory=Expr)


@dataclass
class ECase(Expr):
    scrut: Expr = field(default_factory=Expr)
    alts: list[tuple[Pat, Expr]] = field(default_factory=list)


@dataclass
class ERecord(Expr):
    fields: list[tuple[str, Expr]] = field(default_factory=list)


@dataclass
class ERecordUpdate(Expr):
    base: Expr = field(default_factory=Expr)
    fields: list[tuple[str, Expr]] = field(default_factory=list)


@dataclass
class EProj(Expr):
    base: Expr = field(default_factory=Expr)
    field: str = ""


@dataclass
class ETuple(Expr):
    items: list[Expr] = field(default_factory=list)


@dataclass
class EUnit(Expr):
    pass


@dataclass
class EList(Expr):
    items: list[Expr] = field(default_factory=list)


@dataclass
class ECons(Expr):
    head: Expr = field(default_factory=Expr)
    tail: Expr = field(default_factory=Expr)


@dataclass
class EBinOp(Expr):
    op: str = ""
    lhs: Expr = field(default_factory=Expr)
    rhs: Expr = field(default_factory=Expr)


@dataclass
class EUnary(Expr):
    op: str = ""
    operand: Expr = field(default_factory=Expr)


# --------------------------------------------------------------------------
# Declarations
# --------------------------------------------------------------------------

@dataclass
class ImportItem:
    name: str
    # None: just the name; "..": all constructors/fields; list: selected ctors
    ctors: Optional[Union[str, list[str]]] = None


@dataclass
class ImportDecl:
    module: str
    alias: Optional[str] = None
    qualified_only: bool = False
    items: Optional[list[ImportItem]] = None
    export: bool = False
    export_module: bool = False
    line: int = 0


@dataclass
class CtorDecl:
    name: str
    ty: Ty
    line: int = 0


@dataclass
class DataDecl:
    name: str
    ctors: list[CtorDecl]
    export: bool
    export_ctors: Optional[Union[str, list[str]]] = None  # ".." or names
    kind: str = "data"  # data | newtype
    line: int = 0


@dataclass
class FieldDecl:
    name: str
    ty: Ty
    line: int = 0


@dataclass
class RecordDecl:
    name: str
    fields: list[FieldDecl]
    export: bool
    line: int = 0


@dataclass
class SigDecl:
    name: str
    ty: Ty
    export: bool
    line: int = 0


@dataclass
class ClauseDecl:
    name: str
    pats: list[Pat]
    body: Expr
    export: bool
    line: int = 0


TopDecl = Union[ImportDecl, DataDecl, RecordDecl, SigDecl, ClauseDecl]


@dataclass
class ModuleAst:
    path: str
    name: str
    decls: list[TopDecl]
