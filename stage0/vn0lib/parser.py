"""Recursive-descent parser for the Bootstrap vuna subset."""
from __future__ import annotations

from typing import Optional, Union

from .ast_nodes import (
    ClauseDecl, CtorDecl, DataDecl, EBinOp, ECase, ECons, EIf, EInt, ELam,
    ELet, EList, EProj, ERecord, ERecordUpdate, EString, ETuple, EUnary,
    EUnit, EApp, EVar, Expr, FieldDecl, ImportDecl, ImportItem, LetBinding,
    ModuleAst, PAs, PCons, PCon, PInt, PList, PRecord, PString, PTuple,
    PUnit, PVar, PWild, Pat, RecordDecl, SigDecl, TopDecl, Ty, TyApp,
    TyBinder, TyFun, TyName, TyRecord, TyRow, TyTuple, TyUnit,
)
from .lexer import LexError, Token, tokenize


class ParseError(Exception):
    def __init__(self, line: int, col: int, msg: str):
        super().__init__(f"{line}:{col}: parse error: {msg}")
        self.line = line
        self.col = col
        self.msg = msg


PREC = {
    "||": 1,
    "&&": 2,
    "==": 3, "!=": 3, "<": 3, "<=": 3, ">": 3, ">=": 3,
    "::": 4,
    "++": 5,
    "+": 6, "-": 6,
    "*": 7, "/": 7, "%": 7,
}
RIGHT_ASSOC = {"::"}

# Keywords that terminate an expression (never consumed as application args).
STOP_KEYWORDS = {
    "then", "else", "in", "of", "where", "deriving", "as", "qualified",
}
CONTROL_KEYWORDS = {"if", "let", "case"}
RESERVED = STOP_KEYWORDS | CONTROL_KEYWORDS | {
    "data", "record", "newtype", "import", "export", "module", "axiom",
    "class", "instance", "effect", "handler", "forall",
}
TYPE_STOP_KEYWORDS = {"where", "deriving", "then", "else", "in", "of"}


class Parser:
    def __init__(self, tokens: list[Token], filename: str = "<input>"):
        self.tokens = tokens
        self.filename = filename
        self.i = 0
        self.line_broken = False

    # ---------------- token helpers ----------------
    def cur(self) -> Token:
        return self.tokens[self.i]

    def peek(self, off: int = 1) -> Token:
        j = self.i + off
        if j >= len(self.tokens):
            return self.tokens[-1]
        return self.tokens[j]

    def advance(self) -> Token:
        t = self.tokens[self.i]
        if t.kind == "NEWLINE":
            self.line_broken = True
        if self.i < len(self.tokens) - 1:
            self.i += 1
        return t

    def parse_expr_start(self) -> Expr:
        self.line_broken = False
        return self.parse_expr()

    def at_eof(self) -> bool:
        return self.cur().kind == "EOF"

    def is_sym(self, s: str, off: int = 0) -> bool:
        t = self.peek(off) if off else self.cur()
        return t.kind == "SYM" and t.value == s

    def is_kw(self, s: str, off: int = 0) -> bool:
        t = self.peek(off) if off else self.cur()
        return t.kind == "IDENT" and t.value == s

    def accept_sym(self, s: str) -> bool:
        if self.is_sym(s):
            self.advance()
            return True
        return False

    def accept_kw(self, s: str) -> bool:
        if self.is_kw(s):
            self.advance()
            return True
        return False

    def error(self, msg: str, tok: Optional[Token] = None):
        t = tok or self.cur()
        raise ParseError(t.line, t.col, f"{self.filename}: {msg}")

    def expect_sym(self, s: str) -> Token:
        if not self.is_sym(s):
            self.error(f"expected '{s}', got {self.describe(self.cur())}")
        return self.advance()

    def expect_kw(self, s: str) -> Token:
        if not self.is_kw(s):
            self.error(f"expected '{s}', got {self.describe(self.cur())}")
        return self.advance()

    def expect_ident(self) -> str:
        t = self.cur()
        if t.kind != "IDENT":
            self.error(f"expected identifier, got {self.describe(t)}")
        self.advance()
        return t.value

    def describe(self, t: Token) -> str:
        if t.kind == "EOF":
            return "end of file"
        if t.kind == "NEWLINE":
            return "end of line"
        if t.kind in ("INDENT", "DEDENT"):
            return t.kind.lower()
        return repr(t.value)

    def expect_newline(self):
        if self.cur().kind == "NEWLINE":
            self.advance()
            return
        if self.cur().kind in ("DEDENT", "EOF"):
            return
        self.error(f"expected end of line, got {self.describe(self.cur())}")

    def skip_newlines(self):
        while self.cur().kind == "NEWLINE":
            self.advance()

    # ---------------- module / top-level ----------------
    def parse_module(self, name: str, path: str) -> ModuleAst:
        decls: list[TopDecl] = []
        self.skip_newlines()
        while not self.at_eof():
            decls.append(self.parse_top_decl())
            self.skip_newlines()
        return ModuleAst(path=path, name=name, decls=decls)

    def parse_top_decl(self) -> TopDecl:
        export_flag = False
        if self.accept_kw("export"):
            export_flag = True
        t = self.cur()
        if t.kind != "IDENT":
            self.error(f"expected declaration, got {self.describe(t)}")
        kw = t.value
        if kw == "import":
            return self.parse_import(export_flag)
        if kw == "module":
            if not export_flag:
                self.error("'module' is only valid after 'export'")
            self.advance()
            modname = self.parse_dotted_name()
            self.expect_newline()
            return ImportDecl(module=modname, export=True, export_module=True,
                              line=t.line)
        if kw == "data" or kw == "newtype":
            return self.parse_data(export_flag, kw)
        if kw == "record":
            return self.parse_record(export_flag)
        if kw == "axiom":
            self.advance()
            name = self.expect_ident()
            self.expect_sym(":")
            ty = self.parse_type()
            self.expect_newline()
            return SigDecl(name=name, ty=ty, export=export_flag, line=t.line)
        if kw in ("class", "instance", "effect", "handler"):
            self.error(f"'{kw}' declarations are not part of the B0 subset")
        # Signature or clause
        name = self.expect_ident()
        if self.accept_sym(":"):
            ty = self.parse_type()
            self.expect_newline()
            return SigDecl(name=name, ty=ty, export=export_flag, line=t.line)
        pats: list[Pat] = []
        while not self.is_sym("="):
            if self.cur().kind in ("NEWLINE", "DEDENT", "EOF"):
                self.error("expected '=' in function clause")
            pats.append(self.parse_pat_atom())
        self.expect_sym("=")
        body = self.parse_rhs()
        return ClauseDecl(name=name, pats=pats, body=body, export=export_flag,
                          line=t.line)

    def parse_dotted_name(self) -> str:
        parts = [self.expect_ident()]
        while self.accept_sym("."):
            parts.append(self.expect_ident())
        return ".".join(parts)

    def parse_import(self, export_flag: bool) -> ImportDecl:
        line = self.cur().line
        self.expect_kw("import")
        qualified_only = self.accept_kw("qualified")
        modname = self.parse_dotted_name()
        alias = None
        if self.accept_kw("as"):
            alias = self.expect_ident()
        items = None
        if self.accept_sym("("):
            items = self.parse_import_items()
            self.expect_sym(")")
        self.expect_newline()
        return ImportDecl(module=modname, alias=alias,
                          qualified_only=qualified_only, items=items,
                          export=export_flag, line=line)

    def parse_import_items(self) -> list[ImportItem]:
        items: list[ImportItem] = []
        while not self.is_sym(")"):
            name = self.expect_ident()
            ctors: Optional[Union[str, list[str]]] = None
            if self.accept_sym("("):
                if self.is_sym(".."):
                    self.advance()
                    ctors = ".."
                else:
                    names: list[str] = []
                    while not self.is_sym(")"):
                        names.append(self.expect_ident())
                        if not self.accept_sym(","):
                            break
                    ctors = names
                self.expect_sym(")")
            items.append(ImportItem(name=name, ctors=ctors))
            if not self.accept_sym(","):
                break
        return items

    def parse_data(self, export_flag: bool, kw: str) -> DataDecl:
        line = self.cur().line
        self.advance()  # data / newtype
        name = self.expect_ident()
        export_ctors: Optional[Union[str, list[str]]] = None
        # type parameters until ':' / 'where' / '(..)'
        while True:
            if self.is_sym(":") or self.is_kw("where"):
                break
            if self.is_sym("(") and self.is_sym("..", 1) and self.is_sym(")", 2):
                self.advance(); self.advance(); self.advance()
                export_ctors = ".."
                continue
            if self.is_sym("("):
                self.skip_balanced("(", ")")
                continue
            if self.is_sym("{"):
                self.skip_balanced("{", "}")
                continue
            if self.cur().kind == "IDENT":
                self.advance()
                continue
            self.error(f"unexpected token in data header: {self.describe(self.cur())}")
        if self.accept_sym(":"):
            # result kind: skip tokens up to 'where'
            while not self.is_kw("where") and self.cur().kind not in ("NEWLINE", "EOF"):
                if self.is_sym("("):
                    self.skip_balanced("(", ")")
                elif self.is_sym("{"):
                    self.skip_balanced("{", "}")
                else:
                    self.advance()
        if self.accept_kw("where"):
            pass
        else:
            # empty data / GADT without where not supported yet
            self.error("expected 'where' in data declaration")
        if self.cur().kind == "NEWLINE":
            self.advance()
        if self.cur().kind != "INDENT":
            self.error("expected indented constructor block after 'where'")
        self.advance()
        ctors: list[CtorDecl] = []
        self.skip_newlines()
        while self.cur().kind != "DEDENT":
            if self.at_eof():
                self.error("unterminated data declaration")
            ctor_line = self.cur().line
            if self.is_sym("("):
                self.advance()
                if self.cur().kind == "SYM":
                    opname = self.advance().value
                    self.expect_sym(")")
                    cname = opname
                else:
                    self.error("expected operator name in constructor")
            else:
                cname = self.expect_ident()
            self.expect_sym(":")
            ty = self.parse_type()
            self.expect_newline()
            ctors.append(CtorDecl(name=cname, ty=ty, line=ctor_line))
            self.skip_newlines()
        self.advance()  # DEDENT
        return DataDecl(name=name, ctors=ctors, export=export_flag,
                        export_ctors=export_ctors, kind=kw, line=line)

    def parse_record(self, export_flag: bool) -> RecordDecl:
        line = self.cur().line
        self.expect_kw("record")
        name = self.expect_ident()
        while not self.is_kw("where"):
            if self.cur().kind in ("NEWLINE", "EOF"):
                self.error("expected 'where' in record declaration")
            if self.is_sym("("):
                self.skip_balanced("(", ")")
            elif self.is_sym("{"):
                self.skip_balanced("{", "}")
            else:
                self.advance()
        self.expect_kw("where")
        if self.cur().kind == "NEWLINE":
            self.advance()
        if self.cur().kind != "INDENT":
            self.error("expected indented field block after 'where'")
        self.advance()
        fields: list[FieldDecl] = []
        self.skip_newlines()
        while self.cur().kind != "DEDENT":
            if self.at_eof():
                self.error("unterminated record declaration")
            fline = self.cur().line
            fname = self.expect_ident()
            self.expect_sym(":")
            ty = self.parse_type()
            self.expect_newline()
            fields.append(FieldDecl(name=fname, ty=ty, line=fline))
            self.skip_newlines()
        self.advance()  # DEDENT
        return RecordDecl(name=name, fields=fields, export=export_flag, line=line)

    def skip_balanced(self, open_s: str, close_s: str):
        self.expect_sym(open_s)
        depth = 1
        while depth > 0:
            if self.at_eof():
                self.error(f"unterminated '{open_s}'")
            t = self.advance()
            if t.kind == "SYM" and t.value == open_s:
                depth += 1
            elif t.kind == "SYM" and t.value == close_s:
                depth -= 1

    # ---------------- patterns ----------------
    def parse_pat(self) -> Pat:
        p = self.parse_pat_con()
        if self.is_sym("::"):
            self.advance()
            rest = self.parse_pat()
            return PCons(head=p, tail=rest, line=p.line, col=p.col)
        return p

    def pat_atom_start(self) -> bool:
        t = self.cur()
        if t.kind in ("INT", "STRING"):
            return True
        if t.kind == "IDENT":
            return t.value not in STOP_KEYWORDS and t.value not in ("=", "->", "=>")
        if t.kind == "SYM" and t.value in ("(", "[", "{"):
            return True
        return False

    def parse_pat_con(self) -> Pat:
        t = self.cur()
        if t.kind == "IDENT" and t.value == "_":
            self.advance()
            if self.is_sym("@"):
                self.advance()
                p = self.parse_pat_con()
                return PAs(name="_", pat=p, line=t.line, col=t.col)
            return PWild(line=t.line, col=t.col)
        if t.kind == "IDENT" and t.value[0].islower() and t.value not in RESERVED:
            # variable or as-pattern
            self.advance()
            if self.is_sym("@"):
                self.advance()
                p = self.parse_pat_con()
                return PAs(name=t.value, pat=p, line=t.line, col=t.col)
            return PVar(name=t.value, line=t.line, col=t.col)
        if t.kind == "IDENT":
            # constructor (possibly qualified) with atomic arguments
            name_parts = [self.expect_ident()]
            while self.is_sym(".") and self.peek().kind == "IDENT":
                self.advance()
                name_parts.append(self.expect_ident())
            name = ".".join(name_parts)
            args: list[Pat] = []
            while self.pat_atom_start():
                args.append(self.parse_pat_atom())
            return PCon(name=name, args=args, line=t.line, col=t.col)
        return self.parse_pat_atom()

    def parse_pat_atom(self) -> Pat:
        t = self.cur()
        if t.kind == "INT":
            self.advance()
            return PInt(value=t.value, line=t.line, col=t.col)
        if t.kind == "STRING":
            self.advance()
            parts = t.value
            if any(kind != "lit" for kind, _ in parts):
                self.error("string interpolation is not allowed in patterns", t)
            s = "".join(v for _, v in parts)
            return PString(value=s, line=t.line, col=t.col)
        if t.kind == "IDENT" and t.value == "_":
            self.advance()
            return PWild(line=t.line, col=t.col)
        if t.kind == "IDENT":
            if t.value[0].islower() and t.value not in RESERVED:
                self.advance()
                if self.is_sym("@"):
                    self.advance()
                    inner = self.parse_pat_atom()
                    return PAs(name=t.value, pat=inner, line=t.line, col=t.col)
                return PVar(name=t.value, line=t.line, col=t.col)
            # Nullary constructor atom (constructor application needs parentheses
            # when used as a clause parameter / constructor argument).
            name_parts = [self.expect_ident()]
            while self.is_sym(".") and self.peek().kind == "IDENT":
                self.advance()
                name_parts.append(self.expect_ident())
            return PCon(name=".".join(name_parts), args=[], line=t.line, col=t.col)
        if self.is_sym("("):
            self.advance()
            if self.accept_sym(")"):
                return PUnit(line=t.line, col=t.col)
            first = self.parse_pat()
            if self.accept_sym(","):
                items = [first]
                while True:
                    items.append(self.parse_pat())
                    if not self.accept_sym(","):
                        break
                self.expect_sym(")")
                return PTuple(items=items, line=t.line, col=t.col)
            self.expect_sym(")")
            return first
        if self.is_sym("["):
            self.advance()
            items: list[Pat] = []
            if not self.is_sym("]"):
                while True:
                    items.append(self.parse_pat())
                    if not self.accept_sym(","):
                        break
            self.expect_sym("]")
            return PList(items=items, line=t.line, col=t.col)
        if self.is_sym("{"):
            return self.parse_record_pat()
        self.error(f"expected pattern, got {self.describe(t)}")
        raise AssertionError

    def parse_record_pat(self) -> PRecord:
        t = self.cur()
        self.expect_sym("{")
        fields: list[tuple[str, Pat]] = []
        is_open = False
        if self.is_sym("}"):
            self.advance()
            return PRecord(fields=fields, open=is_open, line=t.line, col=t.col)
        while True:
            if self.is_sym(".."):
                self.advance()
                is_open = True
                break
            label = self.expect_ident()
            if self.accept_sym("="):
                pat = self.parse_pat()
            else:
                pat = PVar(name=label, line=t.line, col=t.col)
            fields.append((label, pat))
            if not self.accept_sym(","):
                break
        self.expect_sym("}")
        return PRecord(fields=fields, open=is_open, line=t.line, col=t.col)

    # ---------------- expressions ----------------
    def parse_expr(self, min_prec: int = 0) -> Expr:
        lhs = self.parse_unary()
        while True:
            if self.line_broken:
                break
            t = self.cur()
            if t.kind == "SYM" and t.value in PREC:
                prec = PREC[t.value]
                if prec < min_prec:
                    break
                op = t.value
                self.advance()
                next_prec = prec if op in RIGHT_ASSOC else prec + 1
                rhs = self.parse_expr(next_prec)
                if op == "::":
                    lhs = ECons(head=lhs, tail=rhs, line=t.line, col=t.col)
                else:
                    lhs = EBinOp(op=op, lhs=lhs, rhs=rhs, line=t.line, col=t.col)
                continue
            break
        return lhs

    def parse_unary(self) -> Expr:
        t = self.cur()
        if self.is_sym("-"):
            self.advance()
            operand = self.parse_unary()
            return EUnary(op="-", operand=operand, line=t.line, col=t.col)
        return self.parse_application()

    def arg_start(self) -> bool:
        t = self.cur()
        if t.kind in ("INT", "STRING"):
            return True
        if t.kind == "IDENT":
            if t.value in RESERVED or t.value in STOP_KEYWORDS or t.value in CONTROL_KEYWORDS:
                return False
            return True
        if t.kind == "SYM" and t.value in ("(", "[", "{"):
            return True
        return False

    def parse_application(self) -> Expr:
        t = self.cur()
        fn = self.parse_postfix()
        args: list[Expr] = []
        while not self.line_broken and self.arg_start():
            args.append(self.parse_postfix())
        if args:
            return EApp(fn=fn, args=args, line=t.line, col=t.col)
        return fn

    def parse_postfix(self) -> Expr:
        e = self.parse_primary()
        while not self.line_broken and self.is_sym("."):
            t = self.advance()
            field = self.expect_ident()
            e = EProj(base=e, field=field, line=t.line, col=t.col)
        return e

    def parse_primary(self) -> Expr:
        t = self.cur()
        if t.kind == "INT":
            self.advance()
            return EInt(value=t.value, line=t.line, col=t.col)
        if t.kind == "STRING":
            self.advance()
            return self.make_string_expr(t)
        if t.kind == "IDENT":
            if t.value == "if":
                return self.parse_if()
            if t.value == "let":
                return self.parse_let()
            if t.value == "case":
                return self.parse_case()
            if t.value in RESERVED:
                self.error(f"unexpected keyword '{t.value}'", t)
            self.advance()
            return EVar(name=t.value, line=t.line, col=t.col)
        if self.is_sym("\\"):
            return self.parse_lambda()
        if self.is_sym("("):
            self.advance()
            if self.accept_sym(")"):
                return EUnit(line=t.line, col=t.col)
            first = self.parse_expr_start()
            if self.accept_sym(","):
                items = [first]
                while True:
                    items.append(self.parse_expr_start())
                    if not self.accept_sym(","):
                        break
                self.expect_sym(")")
                return ETuple(items=items, line=t.line, col=t.col)
            self.expect_sym(")")
            return first
        if self.is_sym("["):
            self.advance()
            items: list[Expr] = []
            if not self.is_sym("]"):
                while True:
                    items.append(self.parse_expr_start())
                    if not self.accept_sym(","):
                        break
            self.expect_sym("]")
            return EList(items=items, line=t.line, col=t.col)
        if self.is_sym("{"):
            return self.parse_record_expr()
        self.error(f"expected expression, got {self.describe(t)}")
        raise AssertionError

    def make_string_expr(self, tok: Token) -> Expr:
        parts: list[Union[str, Expr]] = []
        for kind, val in tok.value:
            if kind == "lit":
                parts.append(val)
            else:
                sub_tokens = tokenize(val, f"{self.filename}:{tok.line}:{tok.col}")
                sub = Parser(sub_tokens, self.filename)
                sub.skip_newlines()
                expr = sub.parse_expr()
                sub.skip_newlines()
                if not sub.at_eof():
                    sub.error("unexpected trailing tokens in interpolation")
                parts.append(expr)
        if len(parts) == 1 and isinstance(parts[0], str):
            return EString(parts=parts, line=tok.line, col=tok.col)
        return EString(parts=parts, line=tok.line, col=tok.col)

    def parse_branch(self) -> Expr:
        if self.cur().kind == "NEWLINE":
            return self.parse_indented_expr()
        return self.parse_expr_start()

    def parse_indented_expr(self) -> Expr:
        if self.cur().kind == "NEWLINE":
            self.advance()
        if self.cur().kind != "INDENT":
            self.error(f"expected indented block, got {self.describe(self.cur())}")
        self.advance()
        self.line_broken = False
        e = self.parse_expr()
        self.skip_newlines()
        if self.cur().kind != "DEDENT":
            self.error(f"expected end of indented block, got {self.describe(self.cur())}")
        self.advance()
        return e

    def parse_rhs(self) -> Expr:
        if self.cur().kind == "NEWLINE":
            return self.parse_indented_expr()
        e = self.parse_expr_start()
        if self.cur().kind == "NEWLINE":
            self.advance()
        return e

    def parse_if(self) -> Expr:
        t = self.cur()
        self.expect_kw("if")
        cond = self.parse_expr_start()
        self.expect_kw("then")
        then_e = self.parse_branch()
        if self.cur().kind == "NEWLINE":
            self.advance()
        self.expect_kw("else")
        else_e = self.parse_branch()
        return EIf(cond=cond, then_=then_e, else_=else_e, line=t.line, col=t.col)

    def parse_case(self) -> Expr:
        t = self.cur()
        self.expect_kw("case")
        scrut = self.parse_expr_start()
        self.expect_kw("of")
        if self.cur().kind == "NEWLINE":
            self.advance()
        if self.cur().kind != "INDENT":
            self.error("expected indented alternatives after 'of'")
        self.advance()
        alts: list[tuple[Pat, Expr]] = []
        self.skip_newlines()
        while self.cur().kind != "DEDENT":
            if self.at_eof():
                self.error("unterminated case expression")
            pat = self.parse_pat()
            self.expect_sym("=>")
            body = self.parse_branch()
            alts.append((pat, body))
            if self.cur().kind == "NEWLINE":
                self.advance()
            self.skip_newlines()
        self.advance()  # DEDENT
        return ECase(scrut=scrut, alts=alts, line=t.line, col=t.col)

    def parse_let(self) -> Expr:
        t = self.cur()
        self.expect_kw("let")
        bindings: list[LetBinding] = []
        if self.cur().kind == "NEWLINE":
            self.advance()
            if self.cur().kind != "INDENT":
                self.error("expected indented block after 'let'")
            self.advance()
            self.skip_newlines()
            while self.cur().kind != "DEDENT":
                if self.at_eof():
                    self.error("unterminated let block")
                bindings.append(self.parse_let_binding(block=True))
                if self.cur().kind == "NEWLINE":
                    self.advance()
                self.skip_newlines()
            self.advance()  # DEDENT
            self.expect_kw("in")
            body = self.parse_let_body()
        else:
            bindings.append(self.parse_let_binding(block=False))
            self.skip_newlines()
            self.expect_kw("in")
            body = self.parse_let_body()
        return ELet(bindings=bindings, body=body, line=t.line, col=t.col)

    def parse_let_body(self) -> Expr:
        if self.cur().kind == "NEWLINE":
            self.advance()
            if self.cur().kind == "INDENT":
                self.advance()
                self.line_broken = False
                e = self.parse_expr()
                self.skip_newlines()
                if self.cur().kind != "DEDENT":
                    self.error(f"expected end of indented block, got {self.describe(self.cur())}")
                self.advance()
                return e
            return self.parse_expr_start()
        return self.parse_expr_start()

    def parse_let_binding(self, block: bool) -> LetBinding:
        pats: list[Pat] = []
        while not self.is_sym("="):
            if self.cur().kind in ("NEWLINE", "DEDENT", "EOF"):
                self.error("expected '=' in let binding")
            pats.append(self.parse_pat_atom())
        self.expect_sym("=")
        if self.cur().kind == "NEWLINE":
            expr = self.parse_indented_expr()
        else:
            expr = self.parse_expr_start()
            if block and self.cur().kind == "NEWLINE":
                self.advance()
        if len(pats) == 1:
            return LetBinding(pat=pats[0], params=[], expr=expr)
        if len(pats) > 1:
            if not isinstance(pats[0], PVar):
                self.error("local function binding must have a variable name")
            return LetBinding(pat=pats[0], params=pats[1:], expr=expr)
        self.error("empty let binding")
        raise AssertionError

    def parse_lambda(self) -> Expr:
        t = self.cur()
        self.expect_sym("\\")
        params: list[tuple[Pat, Optional[Ty]]] = []
        while not self.is_sym("=>"):
            if self.cur().kind in ("NEWLINE", "DEDENT", "EOF"):
                self.error("expected '=>' in lambda")
            if self.is_sym("("):
                # could be (x : Ty) or (pat)
                save = self.i
                self.advance()
                if self.cur().kind == "IDENT" and self.is_sym(":", 1):
                    name = self.expect_ident()
                    self.expect_sym(":")
                    ty = self.parse_type()
                    self.expect_sym(")")
                    pat = PVar(name=name, line=t.line, col=t.col)
                    params.append((pat, ty))
                else:
                    self.i = save
                    pat = self.parse_pat_atom()
                    params.append((pat, None))
            else:
                pat = self.parse_pat_atom()
                params.append((pat, None))
        self.expect_sym("=>")
        body = self.parse_branch()
        return ELam(params=params, body=body, line=t.line, col=t.col)

    def parse_record_expr(self) -> Expr:
        t = self.cur()
        self.expect_sym("{")
        if self.is_sym("}"):
            self.advance()
            return ERecord(fields=[], line=t.line, col=t.col)
        # Decide between record literal and record update by lookahead.
        is_literal = False
        if self.cur().kind == "IDENT":
            if self.peek(1).kind == "SYM" and self.peek(1).value in ("=", ",", "}"):
                is_literal = True
        if is_literal:
            fields = self.parse_record_fields()
            self.expect_sym("}")
            return ERecord(fields=fields, line=t.line, col=t.col)
        # record update: expr | fields
        base = self.parse_expr_start()
        self.expect_sym("|")
        fields = self.parse_record_fields()
        self.expect_sym("}")
        return ERecordUpdate(base=base, fields=fields, line=t.line, col=t.col)

    def parse_record_fields(self) -> list[tuple[str, Expr]]:
        fields: list[tuple[str, Expr]] = []
        while True:
            if self.is_sym("}"):
                break
            label = self.expect_ident()
            if self.accept_sym("="):
                val = self.parse_expr_start()
            else:
                val = EVar(name=label, line=self.cur().line, col=self.cur().col)
            fields.append((label, val))
            if not self.accept_sym(","):
                break
        return fields

    # ---------------- types ----------------
    def type_atom_start(self) -> bool:
        t = self.cur()
        if t.kind == "IDENT":
            return t.value not in TYPE_STOP_KEYWORDS and t.value not in ("->",)
        if t.kind == "SYM" and t.value in ("(", "{"):
            return True
        return False

    def parse_type(self) -> Ty:
        t = self.cur()
        # Check for implicit/explicit binder prefix followed by '->'
        if self.is_sym("{") or self.is_sym("("):
            binder = self.try_parse_type_binder()
            if binder is not None:
                return binder
        lhs = self.parse_type_app()
        if self.is_sym("->"):
            self.advance()
            effect = self.try_parse_effect_row()
            ret = self.parse_type()
            return TyFun(param=lhs, ret=ret, implicit=False, effect=effect)
        return lhs

    def matching_close_index(self, open_idx: int, open_s: str, close_s: str) -> int:
        depth = 0
        j = open_idx
        while j < len(self.tokens):
            tk = self.tokens[j]
            if tk.kind == "SYM" and tk.value == open_s:
                depth += 1
            elif tk.kind == "SYM" and tk.value == close_s:
                depth -= 1
                if depth == 0:
                    return j
            elif tk.kind == "EOF":
                break
            j += 1
        return -1

    def try_parse_type_binder(self) -> Optional[Ty]:
        open_s = "{" if self.is_sym("{") else "("
        close_s = "}" if open_s == "{" else ")"
        close_idx = self.matching_close_index(self.i, open_s, close_s)
        if close_idx < 0:
            return None
        # Binder is followed by '->'
        if not (self.tokens[close_idx + 1].kind == "SYM" and self.tokens[close_idx + 1].value == "->"):
            return None
        # Determine whether inside looks like a binder: [mult] name : type
        j = self.i + 1
        mult = None
        if j < close_idx and self.tokens[j].kind == "INT" and self.tokens[j].value in (0, 1):
            mult = str(self.tokens[j].value)
            j += 1
            if j < close_idx and self.tokens[j].kind == "IDENT":
                # could be multiplicity name or binder name
                if self.tokens[j + 1].kind == "SYM" and self.tokens[j + 1].value == ":":
                    pass
                else:
                    return None
            else:
                return None
        if j < close_idx and self.tokens[j].kind == "IDENT" and self.tokens[j + 1].kind == "SYM" and self.tokens[j + 1].value == ":":
            name = self.tokens[j].value
            # Parse the type inside by creating a sub-parser over tokens (j+2 .. close_idx)
            sub_tokens = self.tokens[j + 2:close_idx] + [Token("EOF", None, self.cur().line, self.cur().col)]
            sub = Parser(sub_tokens, self.filename)
            ty = sub.parse_type()
            if not sub.at_eof():
                sub.error("unexpected tokens in binder type")
            # consume through arrow
            self.i = close_idx + 2  # past '->'
            # Wrap as TyFun with binder as param and parse result after arrow
            effect = self.try_parse_effect_row()
            ret = self.parse_type()
            binder = TyBinder(name=name, ty=ty, implicit=(open_s == "{"), multiplicity=mult)
            return TyFun(param=binder, ret=ret, implicit=(open_s == "{"),
                         multiplicity=mult, effect=effect)
        return None

    def try_parse_effect_row(self) -> Optional[str]:
        if not self.is_sym("{"):
            return None
        close_idx = self.matching_close_index(self.i, "{", "}")
        if close_idx < 0:
            self.error("unterminated effect row")
        # Decide: effect row has no top-level ':'.
        depth = 0
        has_colon = False
        for j in range(self.i, close_idx + 1):
            tk = self.tokens[j]
            if tk.kind == "SYM" and tk.value == "{":
                depth += 1
            elif tk.kind == "SYM" and tk.value == "}":
                depth -= 1
            elif tk.kind == "SYM" and tk.value == ":" and depth == 1:
                has_colon = True
        if has_colon:
            return None
        raw_parts: list[str] = []
        for j in range(self.i + 1, close_idx):
            tk = self.tokens[j]
            if tk.kind == "IDENT":
                raw_parts.append(tk.value)
            elif tk.kind == "INT":
                raw_parts.append(str(tk.value))
            elif tk.kind == "SYM":
                raw_parts.append(tk.value)
        self.i = close_idx + 1
        return " ".join(raw_parts) if raw_parts else ""

    def parse_type_app(self) -> Ty:
        head = self.parse_type_atom()
        args: list[Ty] = []
        while True:
            if not self.type_atom_start():
                break
            if self.is_sym("->"):
                break
            args.append(self.parse_type_atom())
        if args:
            return TyApp(head=head, args=args)
        return head

    def parse_type_atom(self) -> Ty:
        t = self.cur()
        if t.kind == "IDENT":
            name = self.expect_ident()
            if name == "Type" and self.cur().kind == "INT":
                n = self.advance().value
                return TyName(name=f"Type{n}")
            if name == "forall":
                # crude support: skip forall binders until '.'
                while not self.is_sym(".") and self.cur().kind not in ("NEWLINE", "EOF"):
                    self.advance()
                self.accept_sym(".")
                return self.parse_type()
            parts = [name]
            while self.is_sym(".") and self.peek().kind == "IDENT":
                self.advance()
                parts.append(self.expect_ident())
            return TyName(name=".".join(parts))
        if self.is_sym("("):
            self.advance()
            if self.accept_sym(")"):
                return TyUnit()
            first = self.parse_type()
            if self.accept_sym(","):
                items = [first]
                while True:
                    items.append(self.parse_type())
                    if not self.accept_sym(","):
                        break
                self.expect_sym(")")
                return TyTuple(items=items)
            self.expect_sym(")")
            return first
        if self.is_sym("{"):
            self.advance()
            if self.is_sym("}"):
                self.advance()
                return TyRecord(fields=[])
            fields: list[tuple[str, Ty]] = []
            while not self.is_sym("}"):
                label = self.expect_ident()
                self.expect_sym(":")
                ty = self.parse_type()
                fields.append((label, ty))
                if not self.accept_sym(","):
                    break
            self.expect_sym("}")
            return TyRecord(fields=fields)
        if self.is_sym("["):
            t0 = self.cur()
            self.advance()
            depth = 1
            parts: list[str] = []
            while depth > 0:
                if self.at_eof():
                    self.error("unterminated row type", t0)
                tk = self.advance()
                if tk.kind == "SYM" and tk.value == "[":
                    depth += 1
                    parts.append("[")
                elif tk.kind == "SYM" and tk.value == "]":
                    depth -= 1
                    if depth > 0:
                        parts.append("]")
                elif tk.kind == "SYM":
                    parts.append(tk.value)
                elif tk.kind in ("IDENT",):
                    parts.append(tk.value)
            return TyRow(text=" ".join(parts))
        if t.kind == "INT":
            self.advance()
            return TyName(name=str(t.value))
        self.error(f"expected type, got {self.describe(t)}")
        raise AssertionError


def parse_source(source: str, name: str, path: str) -> ModuleAst:
    tokens = tokenize(source, path)
    parser = Parser(tokens, path)
    return parser.parse_module(name, path)
