"""Lexer with layout tokens for the Bootstrap vuna subset."""
from __future__ import annotations

from dataclasses import dataclass
from typing import Any


@dataclass
class Token:
    kind: str
    value: Any
    line: int
    col: int


class LexError(Exception):
    def __init__(self, line: int, col: int, msg: str):
        super().__init__(f"{line}:{col}: lex error: {msg}")
        self.line = line
        self.col = col
        self.msg = msg


MULTI_SYMBOLS = [
    "->", "=>", "==", "!=", "<=", ">=", "&&", "||", "::", "++", "..",
]
SINGLE_SYMBOLS = set("()[]{},:=.|\\+-*/%<>@")
BRACKET_OPEN = {"(": ")", "[": "]", "{": "}"}
BRACKET_CLOSE = {")": "(", "]": "[", "}": "{"}


def _decode_escape(ch: str) -> str:
    if ch == "n":
        return "\n"
    if ch == "t":
        return "\t"
    if ch == "r":
        return "\r"
    if ch == "\\":
        return "\\"
    if ch == '"':
        return '"'
    if ch == "0":
        return "\0"
    raise ValueError(f"unsupported escape \\{ch}")


class Lexer:
    def __init__(self, source: str, filename: str = "<input>"):
        self.source = source
        self.filename = filename
        self.i = 0
        self.n = len(source)
        self.line = 1
        self.col = 1
        self.tokens: list[Token] = []
        self.indent_stack = [0]
        self.depth = 0
        self.at_line_start = True
        self.line_had_token = False

    def error(self, msg: str, line: int | None = None, col: int | None = None):
        raise LexError(line or self.line, col or self.col, f"{self.filename}: {msg}")

    def emit(self, kind: str, value: Any, line: int | None = None, col: int | None = None):
        if kind not in ("NEWLINE", "INDENT", "DEDENT"):
            self.line_had_token = True
        self.tokens.append(Token(kind, value, line or self.line, col or self.col))

    def peek(self, off: int = 0) -> str:
        j = self.i + off
        return self.source[j] if j < self.n else ""

    def advance(self, k: int = 1) -> str:
        out = self.source[self.i:self.i + k]
        for _ in range(k):
            if self.i < self.n:
                if self.source[self.i] == "\n":
                    self.line += 1
                    self.col = 1
                else:
                    self.col += 1
                self.i += 1
        return out

    def tokenize(self) -> list[Token]:
        while True:
            if self.at_line_start:
                if not self._handle_line_start():
                    break
            ch = self.peek()
            if ch == "":
                break
            if ch == " " or ch == "\t":
                self.advance()
                continue
            if ch == "-" and self.peek(1) == "-":
                while self.peek() not in ("", "\n"):
                    self.advance()
                continue
            if ch == "\n":
                line, col = self.line, self.col
                self.advance()
                if self.depth == 0 and self.line_had_token:
                    self.tokens.append(Token("NEWLINE", None, line, col))
                    self.line_had_token = False
                self.at_line_start = True
                continue
            self._scan_token()
        if self.line_had_token and self.depth == 0:
            self.tokens.append(Token("NEWLINE", None, self.line, self.col))
        while len(self.indent_stack) > 1:
            self.indent_stack.pop()
            self.tokens.append(Token("DEDENT", None, self.line, self.col))
        self.tokens.append(Token("EOF", None, self.line, self.col))
        return self.tokens

    def _handle_line_start(self) -> bool:
        # Skip leading whitespace and blank/comment-only lines.
        while True:
            indent = 0
            while self.peek() == " " or self.peek() == "\t":
                if self.peek() == "\t":
                    self.error("tabs are not allowed for indentation")
                indent += 1
                self.advance()
            ch = self.peek()
            if ch == "":
                self.at_line_start = False
                return False
            if ch == "\n":
                self.advance()
                continue
            if ch == "-" and self.peek(1) == "-":
                while self.peek() not in ("", "\n"):
                    self.advance()
                if self.peek() == "\n":
                    self.advance()
                continue
            break
        if self.depth == 0:
            if indent > self.indent_stack[-1]:
                self.indent_stack.append(indent)
                self.tokens.append(Token("INDENT", None, self.line, indent + 1))
            elif indent < self.indent_stack[-1]:
                while len(self.indent_stack) > 1 and indent < self.indent_stack[-1]:
                    self.indent_stack.pop()
                    self.tokens.append(Token("DEDENT", None, self.line, indent + 1))
                if indent != self.indent_stack[-1]:
                    self.error(f"inconsistent indentation (column {indent + 1})")
        self.at_line_start = False
        return True

    def _scan_token(self):
        ch = self.peek()
        line, col = self.line, self.col
        if ch.isalpha() or ch == "_":
            j = self.i
            while j < self.n and (self.source[j].isalnum() or self.source[j] == "_"):
                j += 1
            name = self.source[self.i:j]
            self.advance(len(name))
            self.emit("IDENT", name, line, col)
            return
        if ch.isdigit():
            j = self.i
            while j < self.n and self.source[j].isdigit():
                j += 1
            num = self.source[self.i:j]
            self.advance(len(num))
            self.emit("INT", int(num), line, col)
            return
        if ch == '"':
            self._scan_string()
            return
        for sym in MULTI_SYMBOLS:
            if self.source.startswith(sym, self.i):
                self.advance(len(sym))
                self.emit("SYM", sym, line, col)
                return
        if ch in SINGLE_SYMBOLS:
            self.advance()
            if ch in BRACKET_OPEN:
                self.depth += 1
            elif ch in BRACKET_CLOSE:
                self.depth -= 1
                if self.depth < 0:
                    self.error(f"unmatched '{ch}'", line, col)
            self.emit("SYM", ch, line, col)
            return
        self.error(f"unexpected character {ch!r}", line, col)

    def _scan_string(self):
        line, col = self.line, self.col
        self.advance()  # opening quote
        parts: list[tuple[str, Any]] = []
        buf: list[str] = []
        while True:
            ch = self.peek()
            if ch == "":
                self.error("unterminated string literal", line, col)
            if ch == "\n":
                self.error("newline in string literal", line, col)
            if ch == '"':
                self.advance()
                break
            if ch == "\\":
                self.advance()
                esc = self.peek()
                if esc == "":
                    self.error("unterminated escape", line, col)
                self.advance()
                try:
                    buf.append(_decode_escape(esc))
                except ValueError as e:
                    self.error(str(e), line, col)
                continue
            if ch == "$" and self.peek(1) == "{":
                if buf:
                    parts.append(("lit", "".join(buf)))
                    buf = []
                self.advance(2)  # ${
                start_line, start_col = self.line, self.col
                src = self._scan_interp_body(start_line, start_col)
                parts.append(("interp", src))
                continue
            buf.append(ch)
            self.advance()
        if buf:
            parts.append(("lit", "".join(buf)))
        if not parts:
            parts = [("lit", "")]
        self.emit("STRING", parts, line, col)

    def _scan_interp_body(self, line: int, col: int) -> str:
        start = self.i
        depth = 1
        in_str = False
        escape = False
        while self.i < self.n:
            ch = self.peek()
            if in_str:
                if escape:
                    escape = False
                    self.advance()
                    continue
                if ch == "\\":
                    escape = True
                    self.advance()
                    continue
                if ch == '"':
                    in_str = False
                    self.advance()
                    continue
                if ch == "\n":
                    self.error("newline in interpolation string", line, col)
                self.advance()
                continue
            if ch == '"':
                in_str = True
                self.advance()
                continue
            if ch == "\n":
                self.error("newline in string interpolation", line, col)
            if ch == "{":
                depth += 1
                self.advance()
                continue
            if ch == "}":
                depth -= 1
                if depth == 0:
                    src = self.source[start:self.i]
                    self.advance()
                    return src
                self.advance()
                continue
            self.advance()
        self.error("unterminated string interpolation", line, col)
        return ""


def tokenize(source: str, filename: str = "<input>") -> list[Token]:
    return Lexer(source, filename).tokenize()
