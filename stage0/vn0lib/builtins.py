"""Runtime primitives available to every bootstrap module.

Builtins must be applied directly with a saturated argument count; wrapping
them in a lambda makes them ordinary first-class functions.
"""
from __future__ import annotations

from dataclasses import dataclass


@dataclass(frozen=True)
class BuiltinInfo:
    name: str
    arity: int
    result: str  # int | str | bool | unit | any | arr | map
    cfunc: str


def _b(name: str, arity: int, result: str, cfunc: str) -> BuiltinInfo:
    return BuiltinInfo(name=name, arity=arity, result=result, cfunc=cfunc)


BUILTINS_LIST = [
    _b("strLength", 1, "int", "rt_str_length"),
    _b("strAt", 2, "int", "rt_str_at"),
    _b("strSubstring", 3, "str", "rt_str_substring"),
    _b("strFromInt", 1, "str", "rt_str_from_int"),
    _b("strToInt", 1, "int", "rt_str_to_int"),
    _b("strFromCode", 1, "str", "rt_str_from_code"),
    _b("strConcat", 2, "str", "rt_str_concat"),
    _b("strConcatArray", 1, "str", "rt_str_concat_arr"),
    _b("strEq", 2, "bool", "rt_str_eq"),

    _b("print", 1, "unit", "rt_print"),
    _b("println", 1, "unit", "rt_println"),
    _b("eprint", 1, "unit", "rt_eprint"),
    _b("eprintln", 1, "unit", "rt_eprintln"),

    _b("readFile", 1, "str", "rt_read_file"),
    _b("writeFile", 2, "unit", "rt_write_file"),
    _b("fileExists", 1, "bool", "rt_file_exists"),
    _b("system", 1, "int", "rt_system"),
    _b("exit", 1, "unit", "rt_exit"),
    _b("argCount", 1, "int", "rt_arg_count"),
    _b("argAt", 1, "str", "rt_arg_at"),

    _b("arrayNew", 1, "arr", "rt_array_new"),
    _b("arrayPush", 2, "unit", "rt_array_push"),
    _b("arrayGet", 2, "any", "rt_array_get"),
    _b("arraySet", 3, "unit", "rt_array_set"),
    _b("arrayLength", 1, "int", "rt_array_length"),

    _b("mapNew", 1, "map", "rt_map_new"),
    _b("mapSet", 3, "unit", "rt_map_set"),
    _b("mapGet", 3, "any", "rt_map_get"),
    _b("mapHas", 2, "bool", "rt_map_has"),
    _b("mapRemove", 2, "unit", "rt_map_remove"),
    _b("mapKeys", 1, "arr", "rt_map_keys"),

    _b("firstOf", 1, "any", "rt_first"),
    _b("secondOf", 1, "any", "rt_second"),
]

BUILTINS = {b.name: b for b in BUILTINS_LIST}
