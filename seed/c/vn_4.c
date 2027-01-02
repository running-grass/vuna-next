#include "vn_split.h"

Val fn_764_baseOpPrec(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16391 = rt_retain(args[0]);
int vn_t16392 = 0;
if (!vn_t16392) {
VN_OWN Val v_4450 = rt_retain(vn_t16391);
vn_t16392 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16393 = rt_retain(v_4450);
VN_OWN Val vn_t16394 = rt_str_new("$", 1);
rt_retain(vn_bool(rt_eq(vn_t16393, vn_t16394)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16395 = rt_retain(v_4450);
VN_OWN Val vn_t16396 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t16395, vn_t16396)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16397 = rt_retain(v_4450);
VN_OWN Val vn_t16398 = rt_str_new("||", 2);
rt_retain(vn_bool(rt_eq(vn_t16397, vn_t16398)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16399 = rt_retain(v_4450);
VN_OWN Val vn_t16400 = rt_str_new("&&", 2);
rt_retain(vn_bool(rt_eq(vn_t16399, vn_t16400)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)2LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16401 = rt_retain(v_4450);
VN_OWN Val vn_t16402 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t16401, vn_t16402)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16403 = rt_retain(v_4450);
VN_OWN Val vn_t16404 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t16403, vn_t16404)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16405 = rt_retain(v_4450);
VN_OWN Val vn_t16406 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t16405, vn_t16406)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16407 = rt_retain(v_4450);
VN_OWN Val vn_t16408 = rt_str_new("<", 1);
rt_retain(vn_bool(rt_eq(vn_t16407, vn_t16408)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16409 = rt_retain(v_4450);
VN_OWN Val vn_t16410 = rt_str_new("<=", 2);
rt_retain(vn_bool(rt_eq(vn_t16409, vn_t16410)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16411 = rt_retain(v_4450);
VN_OWN Val vn_t16412 = rt_str_new(">", 1);
rt_retain(vn_bool(rt_eq(vn_t16411, vn_t16412)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16413 = rt_retain(v_4450);
VN_OWN Val vn_t16414 = rt_str_new(">=", 2);
rt_retain(vn_bool(rt_eq(vn_t16413, vn_t16414)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)3LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16415 = rt_retain(v_4450);
VN_OWN Val vn_t16416 = rt_str_new("::", 2);
rt_retain(vn_bool(rt_eq(vn_t16415, vn_t16416)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)4LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16417 = rt_retain(v_4450);
VN_OWN Val vn_t16418 = rt_str_new("++", 2);
rt_retain(vn_bool(rt_eq(vn_t16417, vn_t16418)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)5LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16419 = rt_retain(v_4450);
VN_OWN Val vn_t16420 = rt_str_new("+", 1);
rt_retain(vn_bool(rt_eq(vn_t16419, vn_t16420)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16421 = rt_retain(v_4450);
VN_OWN Val vn_t16422 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t16421, vn_t16422)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)6LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16423 = rt_retain(v_4450);
VN_OWN Val vn_t16424 = rt_str_new("*", 1);
rt_retain(vn_bool(rt_eq(vn_t16423, vn_t16424)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16425 = rt_retain(v_4450);
VN_OWN Val vn_t16426 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t16425, vn_t16426)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16427 = rt_retain(v_4450);
VN_OWN Val vn_t16428 = rt_str_new("%", 1);
rt_retain(vn_bool(rt_eq(vn_t16427, vn_t16428)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)7LL);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t16429 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16430 = rt_int((int64_t)1LL);
rt_sub(vn_t16429, vn_t16430);
});
goto vn_loop_done;

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}
if (!vn_t16392) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_765_isReservedOp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16431 = rt_retain(args[0]);
int vn_t16432 = 0;
if (!vn_t16432) {
VN_OWN Val v_4451 = rt_retain(vn_t16431);
vn_t16432 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16433 = rt_retain(v_4451);
VN_OWN Val vn_t16434 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t16433, vn_t16434)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16435 = rt_retain(v_4451);
VN_OWN Val vn_t16436 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t16435, vn_t16436)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16437 = rt_retain(v_4451);
VN_OWN Val vn_t16438 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t16437, vn_t16438)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16439 = rt_retain(v_4451);
VN_OWN Val vn_t16440 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t16439, vn_t16440)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16441 = rt_retain(v_4451);
VN_OWN Val vn_t16442 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t16441, vn_t16442)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16443 = rt_retain(v_4451);
VN_OWN Val vn_t16444 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t16443, vn_t16444)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16445 = rt_retain(v_4451);
VN_OWN Val vn_t16446 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t16445, vn_t16446)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16447 = rt_retain(v_4451);
VN_OWN Val vn_t16448 = rt_str_new(".", 1);
rt_retain(vn_bool(rt_eq(vn_t16447, vn_t16448)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16449 = rt_retain(v_4451);
VN_OWN Val vn_t16450 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t16449, vn_t16450)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16451 = rt_retain(v_4451);
VN_OWN Val vn_t16452 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t16451, vn_t16452)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16453 = rt_retain(v_4451);
VN_OWN Val vn_t16454 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t16453, vn_t16454)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16455 = rt_retain(v_4451);
VN_OWN Val vn_t16456 = rt_str_new("@", 1);
rt_retain(vn_bool(rt_eq(vn_t16455, vn_t16456)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16457 = rt_retain(v_4451);
VN_OWN Val vn_t16458 = rt_str_new("\\", 1);
rt_retain(vn_bool(rt_eq(vn_t16457, vn_t16458)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16459 = rt_retain(v_4451);
VN_OWN Val vn_t16460 = rt_str_new("->", 2);
rt_retain(vn_bool(rt_eq(vn_t16459, vn_t16460)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16461 = rt_retain(v_4451);
VN_OWN Val vn_t16462 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t16461, vn_t16462)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16463 = rt_retain(v_4451);
VN_OWN Val vn_t16464 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t16463, vn_t16464)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16465 = rt_retain(v_4451);
VN_OWN Val vn_t16466 = rt_str_new("`", 1);
rt_retain(vn_bool(rt_eq(vn_t16465, vn_t16466)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t16432) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_766_operatorPrec(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16467 = rt_retain(args[0]);
int vn_t16468 = 0;
if (!vn_t16468) {
VN_OWN Val v_4452 = rt_retain(vn_t16467);
vn_t16468 = 1;
{
{ VN_OWN Val v_4453 = ({
VN_OWN Val vn_t16469 = rt_retain(v_4452);
rt_call_top(fn_764_baseOpPrec, 1, (Val[]){vn_t16469});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16470 = rt_retain(v_4453);
VN_OWN Val vn_t16471 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t16470, vn_t16471)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4453);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16472 = get_25_gFixities();
VN_OWN Val vn_t16473 = rt_retain(v_4452);
rt_retain(vn_bool(rt_map_has(vn_t16472, vn_t16473)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16474 = ({
VN_OWN Val vn_t16476 = get_25_gFixities();
VN_OWN Val vn_t16477 = rt_retain(v_4452);
VN_OWN Val vn_t16478 = rt_int((int64_t)0LL);
rt_map_get(vn_t16476, vn_t16477, vn_t16478);
});
VN_OWN Val vn_t16475 = rt_int((int64_t)4LL);
rt_div(vn_t16474, vn_t16475);
});
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)9LL);
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t16468) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_767_operatorAssoc(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16479 = rt_retain(args[0]);
int vn_t16480 = 0;
if (!vn_t16480) {
VN_OWN Val v_4454 = rt_retain(vn_t16479);
vn_t16480 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16481 = rt_retain(v_4454);
VN_OWN Val vn_t16482 = rt_str_new("$", 1);
rt_retain(vn_bool(rt_eq(vn_t16481, vn_t16482)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16483 = rt_retain(v_4454);
VN_OWN Val vn_t16484 = rt_str_new("::", 2);
rt_retain(vn_bool(rt_eq(vn_t16483, vn_t16484)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16485 = rt_retain(v_4454);
VN_OWN Val vn_t16486 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t16485, vn_t16486)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16487 = get_25_gFixities();
VN_OWN Val vn_t16488 = rt_retain(v_4454);
rt_retain(vn_bool(rt_map_has(vn_t16487, vn_t16488)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16489 = ({
VN_OWN Val vn_t16491 = get_25_gFixities();
VN_OWN Val vn_t16492 = rt_retain(v_4454);
VN_OWN Val vn_t16493 = rt_int((int64_t)0LL);
rt_map_get(vn_t16491, vn_t16492, vn_t16493);
});
VN_OWN Val vn_t16490 = rt_int((int64_t)4LL);
rt_mod(vn_t16489, vn_t16490);
});
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}
}

}
}

}
}

}

}
if (!vn_t16480) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_768_pExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16494 = rt_retain(args[0]);
int vn_t16495 = 0;
if (!vn_t16495) {
VN_OWN Val v_4455 = rt_retain(vn_t16494);
vn_t16495 = 1;
{
{ VN_OWN Val v_4456 = ({
VN_OWN Val vn_t16496 = rt_retain(g_ctor_0);
rt_call_top(fn_772_pUnary, 1, (Val[]){vn_t16496});
});
{
VN_OWN Val vn_t16497 = rt_retain(v_4456);
VN_OWN Val vn_t16498 = rt_retain(v_4455);
vn_result = rt_tail_make(fn_770_pExprLoop, 2, (Val[]){vn_t16497, vn_t16498});
}
goto vn_loop_done;

}

}

}
if (!vn_t16495) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_769_isContOpToken(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16499 = rt_retain(args[0]);
int vn_t16500 = 0;
if (!vn_t16500) {
VN_OWN Val v_4457 = rt_retain(vn_t16499);
vn_t16500 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16501 = ({
VN_OWN Val vn_t16503 = rt_retain(v_4457);
rt_retain(rt_rec_get(vn_t16503, 162));
});
VN_OWN Val vn_t16502 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16501, vn_t16502)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16504 = ({
VN_OWN Val vn_t16506 = rt_retain(v_4457);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16506});
});
VN_OWN Val vn_t16505 = rt_str_new("`", 1);
rt_retain(vn_bool(rt_ne(vn_t16504, vn_t16505)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16507 = ({
VN_OWN Val vn_t16508 = ({
VN_OWN Val vn_t16509 = rt_retain(v_4457);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16509});
});
rt_call_top(fn_765_isReservedOp, 1, (Val[]){vn_t16508});
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t16507});
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t16500) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_770_pExprLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16510 = rt_retain(args[0]);
VN_OWN Val vn_t16511 = rt_retain(args[1]);
int vn_t16512 = 0;
if (!vn_t16512) {
VN_OWN Val v_4458 = rt_retain(vn_t16510);
VN_OWN Val v_4459 = rt_retain(vn_t16511);
vn_t16512 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16513 = ({
VN_OWN Val vn_t16515 = rt_int((int64_t)2LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16515});
});
VN_OWN Val vn_t16514 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16513, vn_t16514)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4458);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4460 = ({
VN_OWN Val vn_t16516 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16516});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16517 = ({
VN_OWN Val vn_t16519 = rt_retain(v_4460);
rt_retain(rt_rec_get(vn_t16519, 162));
});
VN_OWN Val vn_t16518 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t16517, vn_t16518)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16520 = ({
VN_OWN Val vn_t16523 = ({
VN_OWN Val vn_t16522 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t16522});
});
rt_retain(rt_rec_get(vn_t16523, 162));
});
VN_OWN Val vn_t16521 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t16520, vn_t16521)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16524 = ({
VN_OWN Val vn_t16525 = ({
VN_OWN Val vn_t16526 = ({
VN_OWN Val vn_t16528 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16528});
});
VN_OWN Val vn_t16527 = rt_int((int64_t)2LL);
rt_add(vn_t16526, vn_t16527);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t16525});
});
rt_call_top(fn_769_isContOpToken, 1, (Val[]){vn_t16524});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4461 = ({
VN_OWN Val vn_t16529 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16529});
});
{ VN_OWN Val v_4462 = ({
VN_OWN Val vn_t16530 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16530});
});
{ VN_OWN Val v_4463 = ({
VN_OWN Val vn_t16531 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16532 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t16531, vn_t16532});
});
{ VN_OWN Val v_4464 = ({
VN_OWN Val vn_t16533 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16534 = ({
VN_OWN Val vn_t16535 = ({
VN_OWN Val vn_t16537 = rt_int((int64_t)4LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16537});
});
VN_OWN Val vn_t16536 = rt_int((int64_t)1LL);
rt_add(vn_t16535, vn_t16536);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t16533, vn_t16534});
});
Val vn_ta_0 = rt_retain(v_4458);
Val vn_ta_1 = rt_retain(v_4459);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16538 = ({
VN_OWN Val vn_t16540 = rt_retain(v_4460);
rt_retain(rt_rec_get(vn_t16540, 162));
});
VN_OWN Val vn_t16539 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t16538, vn_t16539)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16541 = ({
VN_OWN Val vn_t16542 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t16542});
});
rt_call_top(fn_769_isContOpToken, 1, (Val[]){vn_t16541});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4465 = ({
VN_OWN Val vn_t16543 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16543});
});
{ VN_OWN Val v_4466 = ({
VN_OWN Val vn_t16544 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16545 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t16544, vn_t16545});
});
Val vn_ta_0 = rt_retain(v_4458);
Val vn_ta_1 = rt_retain(v_4459);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16546 = ({
VN_OWN Val vn_t16548 = rt_int((int64_t)4LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16548});
});
VN_OWN Val vn_t16547 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t16546, vn_t16547)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16549 = ({
VN_OWN Val vn_t16551 = rt_retain(v_4460);
rt_retain(rt_rec_get(vn_t16551, 162));
});
VN_OWN Val vn_t16550 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t16549, vn_t16550)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16552 = ({
VN_OWN Val vn_t16555 = ({
VN_OWN Val vn_t16554 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t16554});
});
rt_retain(rt_rec_get(vn_t16555, 162));
});
VN_OWN Val vn_t16553 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t16552, vn_t16553)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4467 = ({
VN_OWN Val vn_t16556 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16556});
});
{ VN_OWN Val v_4468 = ({
VN_OWN Val vn_t16557 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16557});
});
{ VN_OWN Val v_4469 = ({
VN_OWN Val vn_t16558 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16559 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t16558, vn_t16559});
});
{ VN_OWN Val v_4470 = ({
VN_OWN Val vn_t16560 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16561 = ({
VN_OWN Val vn_t16562 = ({
VN_OWN Val vn_t16564 = rt_int((int64_t)4LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16564});
});
VN_OWN Val vn_t16563 = rt_int((int64_t)1LL);
rt_sub(vn_t16562, vn_t16563);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t16560, vn_t16561});
});
Val vn_ta_0 = rt_retain(v_4458);
Val vn_ta_1 = rt_retain(v_4459);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16565 = ({
VN_OWN Val vn_t16567 = rt_int((int64_t)4LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16567});
});
VN_OWN Val vn_t16566 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t16565, vn_t16566)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16568 = ({
VN_OWN Val vn_t16570 = rt_retain(v_4460);
rt_retain(rt_rec_get(vn_t16570, 162));
});
VN_OWN Val vn_t16569 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t16568, vn_t16569)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4471 = ({
VN_OWN Val vn_t16571 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16571});
});
{ VN_OWN Val v_4472 = ({
VN_OWN Val vn_t16572 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16573 = ({
VN_OWN Val vn_t16574 = ({
VN_OWN Val vn_t16576 = rt_int((int64_t)4LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16576});
});
VN_OWN Val vn_t16575 = rt_int((int64_t)1LL);
rt_sub(vn_t16574, vn_t16575);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t16572, vn_t16573});
});
Val vn_ta_0 = rt_retain(v_4458);
Val vn_ta_1 = rt_retain(v_4459);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16577 = ({
VN_OWN Val vn_t16579 = rt_retain(v_4460);
rt_retain(rt_rec_get(vn_t16579, 162));
});
VN_OWN Val vn_t16578 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16577, vn_t16578)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16580 = ({
VN_OWN Val vn_t16582 = rt_retain(v_4460);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16582});
});
VN_OWN Val vn_t16581 = rt_str_new("`", 1);
rt_retain(vn_bool(rt_eq(vn_t16580, vn_t16581)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16583 = rt_int((int64_t)8LL);
VN_OWN Val vn_t16584 = rt_retain(v_4459);
rt_retain(vn_bool(rt_ge(vn_t16583, vn_t16584)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4473 = ({
VN_OWN Val vn_t16585 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16585});
});
{ VN_OWN Val v_4474 = ({
VN_OWN Val vn_t16586 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t16586});
});
{ VN_OWN Val v_4475 = ({
VN_OWN Val vn_t16587 = rt_str_new("`", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16587});
});
{ VN_OWN Val v_4476 = ({
VN_OWN Val vn_t16588 = rt_int((int64_t)9LL);
rt_call_top(fn_768_pExpr, 1, (Val[]){vn_t16588});
});
{ VN_OWN Val v_4477 = ({
VN_OWN Val vn_t16589 = rt_retain(v_4474);
rt_alloc_adt(83, 1, (Val[]){vn_t16589});
});
{ VN_OWN Val v_4478 = ({
VN_OWN Val vn_t16590 = rt_retain(v_4477);
VN_OWN Val vn_t16591 = ({
VN_OWN Val vn_t16592 = rt_retain(v_4458);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t16592});
});
rt_alloc_adt(84, 2, (Val[]){vn_t16590, vn_t16591});
});
{ VN_OWN Val v_4479 = ({
VN_OWN Val vn_t16593 = rt_retain(v_4478);
VN_OWN Val vn_t16594 = ({
VN_OWN Val vn_t16595 = rt_retain(v_4476);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t16595});
});
rt_alloc_adt(84, 2, (Val[]){vn_t16593, vn_t16594});
});
Val vn_ta_0 = rt_retain(v_4479);
Val vn_ta_1 = rt_retain(v_4459);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16596 = ({
VN_OWN Val vn_t16598 = rt_retain(v_4460);
rt_retain(rt_rec_get(vn_t16598, 162));
});
VN_OWN Val vn_t16597 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16596, vn_t16597)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16599 = ({
VN_OWN Val vn_t16600 = ({
VN_OWN Val vn_t16601 = rt_retain(v_4460);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16601});
});
rt_call_top(fn_765_isReservedOp, 1, (Val[]){vn_t16600});
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t16599});
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16602 = ({
VN_OWN Val vn_t16604 = ({
VN_OWN Val vn_t16605 = rt_retain(v_4460);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16605});
});
rt_call_top(fn_766_operatorPrec, 1, (Val[]){vn_t16604});
});
VN_OWN Val vn_t16603 = rt_retain(v_4459);
rt_retain(vn_bool(rt_ge(vn_t16602, vn_t16603)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4480 = ({
VN_OWN Val vn_t16606 = rt_retain(v_4460);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16606});
});
{ VN_OWN Val v_4481 = ({
VN_OWN Val vn_t16607 = rt_retain(v_4480);
rt_call_top(fn_766_operatorPrec, 1, (Val[]){vn_t16607});
});
{ VN_OWN Val v_4482 = ({
VN_OWN Val vn_t16608 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16608});
});
{ VN_OWN Val v_4483 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16609 = ({
VN_OWN Val vn_t16611 = rt_retain(v_4480);
rt_call_top(fn_767_operatorAssoc, 1, (Val[]){vn_t16611});
});
VN_OWN Val vn_t16610 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16609, vn_t16610)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_4481)) : (({
VN_OWN Val vn_t16612 = rt_retain(v_4481);
VN_OWN Val vn_t16613 = rt_int((int64_t)1LL);
rt_add(vn_t16612, vn_t16613);
}));
});
{ VN_OWN Val v_4484 = ({
VN_OWN Val vn_t16614 = rt_retain(v_4483);
rt_call_top(fn_768_pExpr, 1, (Val[]){vn_t16614});
});
{ VN_OWN Val v_4485 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16615 = rt_retain(v_4480);
VN_OWN Val vn_t16616 = rt_str_new("$", 1);
rt_retain(vn_bool(rt_eq(vn_t16615, vn_t16616)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16617 = rt_retain(v_4458);
VN_OWN Val vn_t16618 = rt_retain(v_4484);
rt_call_top(fn_771_appendDollarArg, 2, (Val[]){vn_t16617, vn_t16618});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16619 = rt_retain(v_4480);
VN_OWN Val vn_t16620 = rt_str_new("::", 2);
rt_retain(vn_bool(rt_eq(vn_t16619, vn_t16620)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16621 = rt_retain(v_4458);
VN_OWN Val vn_t16622 = rt_retain(v_4484);
rt_alloc_adt(95, 2, (Val[]){vn_t16621, vn_t16622});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16623 = ({
VN_OWN Val vn_t16625 = rt_retain(v_4480);
rt_call_top(fn_764_baseOpPrec, 1, (Val[]){vn_t16625});
});
VN_OWN Val vn_t16624 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t16623, vn_t16624)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16626 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16627 = rt_retain(v_4480);
VN_OWN Val vn_t16628 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t16627, vn_t16628)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("!=", 2)) : (rt_retain(v_4480));
});
VN_OWN Val vn_t16629 = rt_retain(v_4458);
VN_OWN Val vn_t16630 = rt_retain(v_4484);
rt_alloc_adt(96, 3, (Val[]){vn_t16626, vn_t16629, vn_t16630});
})) : (({
VN_OWN Val v_4486 = ({
VN_OWN Val vn_t16631 = rt_retain(v_4480);
rt_alloc_adt(83, 1, (Val[]){vn_t16631});
});
({
VN_OWN Val v_4487 = ({
VN_OWN Val vn_t16632 = rt_retain(v_4486);
VN_OWN Val vn_t16633 = ({
VN_OWN Val vn_t16634 = rt_retain(v_4458);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t16634});
});
rt_alloc_adt(84, 2, (Val[]){vn_t16632, vn_t16633});
});
({
VN_OWN Val vn_t16635 = rt_retain(v_4487);
VN_OWN Val vn_t16636 = ({
VN_OWN Val vn_t16637 = rt_retain(v_4484);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t16637});
});
rt_alloc_adt(84, 2, (Val[]){vn_t16635, vn_t16636});
});
});
}));
}));
}));
});
Val vn_ta_0 = rt_retain(v_4485);
Val vn_ta_1 = rt_retain(v_4459);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

}

}

} else {
vn_result = rt_retain(v_4458);
goto vn_loop_done;

}
}

}
}

}
}

}
}

}
}

}
}

}

}
}

}

}
if (!vn_t16512) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_771_appendDollarArg(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16638 = rt_retain(args[0]);
VN_OWN Val vn_t16639 = rt_retain(args[1]);
int vn_t16640 = 0;
if (!vn_t16640) {
VN_OWN Val v_4488 = rt_retain(vn_t16638);
VN_OWN Val v_4489 = rt_retain(vn_t16639);
vn_t16640 = 1;
{
{
VN_OWN Val vn_t16641 = rt_retain(v_4488);
int vn_t16642 = 0;
if (!vn_t16642) {
if (rt_is_adt(vn_t16641) && rt_adt_tag(vn_t16641) == 84) {
Val vn_t16653 = rt_adt_field(vn_t16641, 0);
Val vn_t16654 = rt_adt_field(vn_t16641, 1);
VN_OWN Val v_4490 = rt_retain(vn_t16653);
VN_OWN Val v_4491 = rt_retain(vn_t16654);
vn_t16642 = 1;
{
{ VN_OWN Val v_4492 = ({
VN_OWN Val vn_t16643 = rt_retain(g_ctor_0);
rt_array_new(vn_t16643);
});
{ VN_OWN Val v_4493 = ({
VN_OWN Val vn_t16644 = rt_retain(v_4491);
VN_OWN Val vn_t16645 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16646 = ({
VN_OWN Val vn_t16647 = rt_retain(v_4491);
rt_array_length(vn_t16647);
});
VN_OWN Val vn_t16648 = rt_retain(v_4492);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t16644, vn_t16645, vn_t16646, vn_t16648});
});
{ VN_OWN Val v_4494 = ({
VN_OWN Val vn_t16649 = rt_retain(v_4492);
VN_OWN Val vn_t16650 = rt_retain(v_4489);
(rt_array_push(vn_t16649, vn_t16650), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t16651 = rt_retain(v_4490);
VN_OWN Val vn_t16652 = rt_retain(v_4492);
rt_alloc_adt(84, 2, (Val[]){vn_t16651, vn_t16652});
});
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t16642) {
vn_t16642 = 1;
{
{ VN_OWN Val v_4495 = ({
VN_OWN Val vn_t16655 = rt_retain(g_ctor_0);
rt_array_new(vn_t16655);
});
{ VN_OWN Val v_4496 = ({
VN_OWN Val vn_t16656 = rt_retain(v_4495);
VN_OWN Val vn_t16657 = rt_retain(v_4489);
(rt_array_push(vn_t16656, vn_t16657), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t16658 = rt_retain(v_4488);
VN_OWN Val vn_t16659 = rt_retain(v_4495);
rt_alloc_adt(84, 2, (Val[]){vn_t16658, vn_t16659});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t16642) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t16640) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_772_pUnary(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16660 = rt_retain(args[0]);
int vn_t16661 = 0;
if (!vn_t16661) {
if (rt_is_adt(vn_t16660) && rt_adt_tag(vn_t16660) == 0) {
vn_t16661 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16662 = rt_str_new("-", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16662});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4497 = ({
VN_OWN Val vn_t16663 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16663});
});
{ VN_OWN Val v_4498 = ({
VN_OWN Val vn_t16664 = rt_retain(g_ctor_0);
rt_call_top(fn_772_pUnary, 1, (Val[]){vn_t16664});
});
vn_result = ({
VN_OWN Val vn_t16665 = rt_str_new("-", 1);
VN_OWN Val vn_t16666 = rt_retain(v_4498);
rt_alloc_adt(97, 2, (Val[]){vn_t16665, vn_t16666});
});
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t16667 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_774_pApplication, 1, (Val[]){vn_t16667});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t16661) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_773_argStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16668 = rt_retain(args[0]);
int vn_t16669 = 0;
if (!vn_t16669) {
if (rt_is_adt(vn_t16668) && rt_adt_tag(vn_t16668) == 0) {
vn_t16669 = 1;
{
{ VN_OWN Val v_4499 = ({
VN_OWN Val vn_t16670 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16670});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16671 = ({
VN_OWN Val vn_t16673 = rt_retain(v_4499);
rt_retain(rt_rec_get(vn_t16673, 162));
});
VN_OWN Val vn_t16672 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t16671, vn_t16672)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16674 = ({
VN_OWN Val vn_t16676 = rt_retain(v_4499);
rt_retain(rt_rec_get(vn_t16676, 162));
});
VN_OWN Val vn_t16675 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t16674, vn_t16675)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16677 = ({
VN_OWN Val vn_t16679 = rt_retain(v_4499);
rt_retain(rt_rec_get(vn_t16679, 162));
});
VN_OWN Val vn_t16678 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t16677, vn_t16678)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16680 = ({
VN_OWN Val vn_t16682 = rt_retain(v_4499);
rt_retain(rt_rec_get(vn_t16682, 162));
});
VN_OWN Val vn_t16681 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t16680, vn_t16681)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16683 = ({
VN_OWN Val vn_t16685 = rt_retain(v_4499);
rt_retain(rt_rec_get(vn_t16685, 162));
});
VN_OWN Val vn_t16684 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16683, vn_t16684)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16686 = ({
VN_OWN Val vn_t16687 = rt_retain(v_4499);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16687});
});
rt_call_top(fn_748_isReservedWord, 1, (Val[]){vn_t16686});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16688 = ({
VN_OWN Val vn_t16690 = rt_retain(v_4499);
rt_retain(rt_rec_get(vn_t16690, 162));
});
VN_OWN Val vn_t16689 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16688, vn_t16689)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16691 = ({
VN_OWN Val vn_t16693 = rt_retain(v_4499);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16693});
});
VN_OWN Val vn_t16692 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t16691, vn_t16692)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16694 = ({
VN_OWN Val vn_t16696 = rt_retain(v_4499);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16696});
});
VN_OWN Val vn_t16695 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t16694, vn_t16695)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16697 = ({
VN_OWN Val vn_t16699 = rt_retain(v_4499);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16699});
});
VN_OWN Val vn_t16698 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t16697, vn_t16698)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}
}

}
}

}

}


}
}
if (!vn_t16669) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_774_pApplication(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16700 = rt_retain(args[0]);
int vn_t16701 = 0;
if (!vn_t16701) {
if (rt_is_adt(vn_t16700) && rt_adt_tag(vn_t16700) == 0) {
vn_t16701 = 1;
{
{ VN_OWN Val v_4500 = ({
VN_OWN Val vn_t16702 = rt_retain(g_ctor_0);
rt_call_top(fn_779_pPostfix, 1, (Val[]){vn_t16702});
});
{ VN_OWN Val v_4501 = ({
VN_OWN Val vn_t16703 = rt_retain(g_ctor_0);
rt_array_new(vn_t16703);
});
{ VN_OWN Val v_4502 = ({
VN_OWN Val vn_t16704 = rt_retain(v_4501);
rt_call_top(fn_778_pAppArgs, 1, (Val[]){vn_t16704});
});
{ VN_OWN Val v_4503 = ({
VN_OWN Val vn_t16705 = rt_retain(v_4501);
rt_call_top(fn_776_pIndentedAppArgs, 1, (Val[]){vn_t16705});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16706 = ({
VN_OWN Val vn_t16708 = rt_retain(v_4501);
rt_array_length(vn_t16708);
});
VN_OWN Val vn_t16707 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t16706, vn_t16707)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16709 = rt_retain(v_4500);
VN_OWN Val vn_t16710 = rt_retain(v_4501);
rt_alloc_adt(84, 2, (Val[]){vn_t16709, vn_t16710});
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4500);
goto vn_loop_done;

}
}

}

}

}

}

}


}
}
if (!vn_t16701) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_775_isContinuationArgTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16711 = rt_retain(args[0]);
int vn_t16712 = 0;
if (!vn_t16712) {
VN_OWN Val v_4504 = rt_retain(vn_t16711);
vn_t16712 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16713 = ({
VN_OWN Val vn_t16715 = rt_retain(v_4504);
rt_retain(rt_rec_get(vn_t16715, 162));
});
VN_OWN Val vn_t16714 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t16713, vn_t16714)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16716 = ({
VN_OWN Val vn_t16718 = rt_retain(v_4504);
rt_retain(rt_rec_get(vn_t16718, 162));
});
VN_OWN Val vn_t16717 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t16716, vn_t16717)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16719 = ({
VN_OWN Val vn_t16721 = rt_retain(v_4504);
rt_retain(rt_rec_get(vn_t16721, 162));
});
VN_OWN Val vn_t16720 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t16719, vn_t16720)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16722 = ({
VN_OWN Val vn_t16724 = rt_retain(v_4504);
rt_retain(rt_rec_get(vn_t16724, 162));
});
VN_OWN Val vn_t16723 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t16722, vn_t16723)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16725 = ({
VN_OWN Val vn_t16727 = rt_retain(v_4504);
rt_retain(rt_rec_get(vn_t16727, 162));
});
VN_OWN Val vn_t16726 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16725, vn_t16726)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16728 = ({
VN_OWN Val vn_t16729 = rt_retain(v_4504);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16729});
});
rt_call_top(fn_748_isReservedWord, 1, (Val[]){vn_t16728});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16730 = ({
VN_OWN Val vn_t16732 = rt_retain(v_4504);
rt_retain(rt_rec_get(vn_t16732, 162));
});
VN_OWN Val vn_t16731 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16730, vn_t16731)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16733 = ({
VN_OWN Val vn_t16735 = rt_retain(v_4504);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16735});
});
VN_OWN Val vn_t16734 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t16733, vn_t16734)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16736 = ({
VN_OWN Val vn_t16738 = rt_retain(v_4504);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16738});
});
VN_OWN Val vn_t16737 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t16736, vn_t16737)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16739 = ({
VN_OWN Val vn_t16741 = rt_retain(v_4504);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16741});
});
VN_OWN Val vn_t16740 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t16739, vn_t16740)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}
}

}
}

}

}
if (!vn_t16712) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_776_pIndentedAppArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16742 = rt_retain(args[0]);
int vn_t16743 = 0;
if (!vn_t16743) {
VN_OWN Val v_4505 = rt_retain(vn_t16742);
vn_t16743 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16744 = ({
VN_OWN Val vn_t16747 = ({
VN_OWN Val vn_t16746 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16746});
});
rt_retain(rt_rec_get(vn_t16747, 162));
});
VN_OWN Val vn_t16745 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t16744, vn_t16745)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16748 = ({
VN_OWN Val vn_t16751 = ({
VN_OWN Val vn_t16750 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t16750});
});
rt_retain(rt_rec_get(vn_t16751, 162));
});
VN_OWN Val vn_t16749 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t16748, vn_t16749)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16752 = ({
VN_OWN Val vn_t16754 = ({
VN_OWN Val vn_t16755 = ({
VN_OWN Val vn_t16756 = ({
VN_OWN Val vn_t16758 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16758});
});
VN_OWN Val vn_t16757 = rt_int((int64_t)2LL);
rt_add(vn_t16756, vn_t16757);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t16755});
});
rt_call_top(fn_775_isContinuationArgTok, 1, (Val[]){vn_t16754});
});
VN_OWN Val vn_t16753 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16752, vn_t16753)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4506 = ({
VN_OWN Val vn_t16759 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16759});
});
{ VN_OWN Val v_4507 = ({
VN_OWN Val vn_t16760 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16760});
});
{ VN_OWN Val v_4508 = ({
VN_OWN Val vn_t16761 = rt_retain(v_4505);
rt_call_top(fn_777_pIndentedAppArgsLoop, 1, (Val[]){vn_t16761});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16762 = ({
VN_OWN Val vn_t16765 = ({
VN_OWN Val vn_t16764 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16764});
});
rt_retain(rt_rec_get(vn_t16765, 162));
});
VN_OWN Val vn_t16763 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t16762, vn_t16763)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16766 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_731_padvance, 1, (Val[]){vn_t16766});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16767 = rt_str_new("unterminated indented application", 33);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t16767});
}
goto vn_loop_done;

}
}

}

}

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t16743) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_777_pIndentedAppArgsLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16768 = rt_retain(args[0]);
int vn_t16769 = 0;
if (!vn_t16769) {
VN_OWN Val v_4509 = rt_retain(vn_t16768);
vn_t16769 = 1;
{
{ VN_OWN Val v_4510 = ({
VN_OWN Val vn_t16770 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t16770});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16771 = ({
VN_OWN Val vn_t16774 = ({
VN_OWN Val vn_t16773 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16773});
});
rt_retain(rt_rec_get(vn_t16774, 162));
});
VN_OWN Val vn_t16772 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t16771, vn_t16772)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16775 = ({
VN_OWN Val vn_t16778 = ({
VN_OWN Val vn_t16777 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16777});
});
rt_retain(rt_rec_get(vn_t16778, 162));
});
VN_OWN Val vn_t16776 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t16775, vn_t16776)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4511 = ({
VN_OWN Val vn_t16779 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t16779});
});
{ VN_OWN Val v_4512 = ({
VN_OWN Val vn_t16780 = rt_retain(v_4509);
VN_OWN Val vn_t16781 = rt_retain(v_4511);
(rt_array_push(vn_t16780, vn_t16781), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4509);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}
}

}

}

}
if (!vn_t16769) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_778_pAppArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16782 = rt_retain(args[0]);
int vn_t16783 = 0;
if (!vn_t16783) {
VN_OWN Val v_4513 = rt_retain(vn_t16782);
vn_t16783 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16784 = ({
VN_OWN Val vn_t16786 = rt_int((int64_t)2LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16786});
});
VN_OWN Val vn_t16785 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t16784, vn_t16785)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16787 = ({
VN_OWN Val vn_t16789 = rt_retain(g_ctor_0);
rt_call_top(fn_773_argStart, 1, (Val[]){vn_t16789});
});
VN_OWN Val vn_t16788 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16787, vn_t16788)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4514 = ({
VN_OWN Val vn_t16790 = rt_retain(g_ctor_0);
rt_call_top(fn_779_pPostfix, 1, (Val[]){vn_t16790});
});
{ VN_OWN Val v_4515 = ({
VN_OWN Val vn_t16791 = rt_retain(v_4513);
VN_OWN Val vn_t16792 = rt_retain(v_4514);
(rt_array_push(vn_t16791, vn_t16792), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4513);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t16783) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_779_pPostfix(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16793 = rt_retain(args[0]);
int vn_t16794 = 0;
if (!vn_t16794) {
if (rt_is_adt(vn_t16793) && rt_adt_tag(vn_t16793) == 0) {
vn_t16794 = 1;
{
{ VN_OWN Val v_4516 = ({
VN_OWN Val vn_t16795 = rt_retain(g_ctor_0);
rt_call_top(fn_781_pPrimary, 1, (Val[]){vn_t16795});
});
{
VN_OWN Val vn_t16796 = rt_retain(v_4516);
vn_result = rt_tail_make(fn_780_pPostfixLoop, 1, (Val[]){vn_t16796});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t16794) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_780_pPostfixLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16797 = rt_retain(args[0]);
int vn_t16798 = 0;
if (!vn_t16798) {
VN_OWN Val v_4517 = rt_retain(vn_t16797);
vn_t16798 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16799 = ({
VN_OWN Val vn_t16801 = rt_int((int64_t)2LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16801});
});
VN_OWN Val vn_t16800 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t16799, vn_t16800)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16802 = rt_str_new(".", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16802});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4518 = ({
VN_OWN Val vn_t16803 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16803});
});
{ VN_OWN Val v_4519 = ({
VN_OWN Val vn_t16804 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t16804});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t16805 = rt_retain(v_4517);
VN_OWN Val vn_t16806 = rt_retain(v_4519);
rt_alloc_adt(91, 2, (Val[]){vn_t16805, vn_t16806});
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
vn_result = rt_retain(v_4517);
goto vn_loop_done;

}
}

}

}
if (!vn_t16798) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_781_pPrimary(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16807 = rt_retain(args[0]);
int vn_t16808 = 0;
if (!vn_t16808) {
if (rt_is_adt(vn_t16807) && rt_adt_tag(vn_t16807) == 0) {
vn_t16808 = 1;
{
{ VN_OWN Val v_4520 = ({
VN_OWN Val vn_t16809 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16809});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16810 = ({
VN_OWN Val vn_t16812 = rt_retain(v_4520);
rt_retain(rt_rec_get(vn_t16812, 162));
});
VN_OWN Val vn_t16811 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t16810, vn_t16811)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4521 = ({
VN_OWN Val vn_t16813 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16813});
});
vn_result = ({
VN_OWN Val vn_t16814 = ({
VN_OWN Val vn_t16815 = rt_retain(v_4520);
rt_call_top(fn_152_tokInt, 1, (Val[]){vn_t16815});
});
rt_alloc_adt(79, 1, (Val[]){vn_t16814});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16816 = ({
VN_OWN Val vn_t16818 = rt_retain(v_4520);
rt_retain(rt_rec_get(vn_t16818, 162));
});
VN_OWN Val vn_t16817 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t16816, vn_t16817)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4522 = ({
VN_OWN Val vn_t16819 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16819});
});
vn_result = ({
VN_OWN Val vn_t16820 = ({
VN_OWN Val vn_t16821 = rt_retain(v_4520);
rt_call_top(fn_153_tokChar, 1, (Val[]){vn_t16821});
});
rt_alloc_adt(80, 1, (Val[]){vn_t16820});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16822 = ({
VN_OWN Val vn_t16824 = rt_retain(v_4520);
rt_retain(rt_rec_get(vn_t16824, 162));
});
VN_OWN Val vn_t16823 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t16822, vn_t16823)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4523 = ({
VN_OWN Val vn_t16825 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16825});
});
vn_result = ({
VN_OWN Val vn_t16826 = ({
VN_OWN Val vn_t16827 = rt_retain(v_4520);
rt_call_top(fn_154_tokFloat, 1, (Val[]){vn_t16827});
});
rt_alloc_adt(81, 1, (Val[]){vn_t16826});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16828 = ({
VN_OWN Val vn_t16830 = rt_retain(v_4520);
rt_retain(rt_rec_get(vn_t16830, 162));
});
VN_OWN Val vn_t16829 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t16828, vn_t16829)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4524 = ({
VN_OWN Val vn_t16831 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16831});
});
{
VN_OWN Val vn_t16832 = rt_retain(v_4520);
vn_result = rt_tail_make(fn_792_makeStringExpr, 1, (Val[]){vn_t16832});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16833 = ({
VN_OWN Val vn_t16835 = rt_retain(v_4520);
rt_retain(rt_rec_get(vn_t16835, 162));
});
VN_OWN Val vn_t16834 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16833, vn_t16834)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16836 = ({
VN_OWN Val vn_t16838 = rt_retain(v_4520);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16838});
});
VN_OWN Val vn_t16837 = rt_str_new("if", 2);
rt_retain(vn_bool(rt_eq(vn_t16836, vn_t16837)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16839 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_799_parseIf, 1, (Val[]){vn_t16839});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16840 = ({
VN_OWN Val vn_t16842 = rt_retain(v_4520);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16842});
});
VN_OWN Val vn_t16841 = rt_str_new("let", 3);
rt_retain(vn_bool(rt_eq(vn_t16840, vn_t16841)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16843 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_808_parseLet, 1, (Val[]){vn_t16843});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16844 = ({
VN_OWN Val vn_t16846 = rt_retain(v_4520);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16846});
});
VN_OWN Val vn_t16845 = rt_str_new("case", 4);
rt_retain(vn_bool(rt_eq(vn_t16844, vn_t16845)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16847 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_800_parseCase, 1, (Val[]){vn_t16847});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16848 = ({
VN_OWN Val vn_t16850 = rt_retain(v_4520);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16850});
});
VN_OWN Val vn_t16849 = rt_str_new("handle", 6);
rt_retain(vn_bool(rt_eq(vn_t16848, vn_t16849)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16851 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_917_parseHandle, 1, (Val[]){vn_t16851});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16852 = ({
VN_OWN Val vn_t16854 = rt_retain(v_4520);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16854});
});
VN_OWN Val vn_t16853 = rt_str_new("handler", 7);
rt_retain(vn_bool(rt_eq(vn_t16852, vn_t16853)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16855 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_907_parseHandlerLiteral, 1, (Val[]){vn_t16855});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16856 = ({
VN_OWN Val vn_t16858 = rt_retain(v_4520);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16858});
});
VN_OWN Val vn_t16857 = rt_str_new("with", 4);
rt_retain(vn_bool(rt_eq(vn_t16856, vn_t16857)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16859 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_908_parseWithExpr, 1, (Val[]){vn_t16859});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16860 = ({
VN_OWN Val vn_t16862 = rt_retain(v_4520);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16862});
});
VN_OWN Val vn_t16861 = rt_str_new("do", 2);
rt_retain(vn_bool(rt_eq(vn_t16860, vn_t16861)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16863 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_789_parseDo, 1, (Val[]){vn_t16863});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16864 = ({
VN_OWN Val vn_t16866 = rt_retain(v_4520);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16866});
});
VN_OWN Val vn_t16865 = rt_str_new("impossible", 10);
rt_retain(vn_bool(rt_eq(vn_t16864, vn_t16865)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4525 = ({
VN_OWN Val vn_t16867 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16867});
});
vn_result = rt_retain(g_ctor_101);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16868 = ({
VN_OWN Val vn_t16869 = rt_retain(v_4520);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16869});
});
rt_call_top(fn_748_isReservedWord, 1, (Val[]){vn_t16868});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16870 = ({
VN_OWN Val vn_t16871 = ({
VN_OWN Val vn_t16873 = rt_str_new("unexpected keyword '", 20);
VN_OWN Val vn_t16874 = ({
VN_OWN Val vn_t16875 = rt_retain(v_4520);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16875});
});
rt_str_concat(vn_t16873, vn_t16874);
});
VN_OWN Val vn_t16872 = rt_str_new("'", 1);
rt_str_concat(vn_t16871, vn_t16872);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t16870});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4526 = ({
VN_OWN Val vn_t16876 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16876});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16877 = rt_str_new("@", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16877});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16878 = ({
VN_OWN Val vn_t16881 = ({
VN_OWN Val vn_t16880 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t16880});
});
rt_retain(rt_rec_get(vn_t16881, 162));
});
VN_OWN Val vn_t16879 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16878, vn_t16879)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16882 = ({
VN_OWN Val vn_t16884 = ({
VN_OWN Val vn_t16885 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t16885});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16884});
});
VN_OWN Val vn_t16883 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t16882, vn_t16883)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16886 = ({
VN_OWN Val vn_t16887 = rt_retain(v_4520);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16887});
});
vn_result = rt_tail_make(fn_782_parseNamedCtorExpr, 1, (Val[]){vn_t16886});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16888 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16888});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16889 = ({
VN_OWN Val vn_t16891 = ({
VN_OWN Val vn_t16892 = rt_retain(v_4520);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16892});
});
rt_call_top(fn_140_startsUpperIdent, 1, (Val[]){vn_t16891});
});
VN_OWN Val vn_t16890 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16889, vn_t16890)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16893 = ({
VN_OWN Val vn_t16894 = rt_retain(v_4520);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16894});
});
vn_result = rt_tail_make(fn_783_parseNamedRecordExpr, 1, (Val[]){vn_t16893});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t16895 = ({
VN_OWN Val vn_t16896 = rt_retain(v_4520);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16896});
});
rt_alloc_adt(83, 1, (Val[]){vn_t16895});
});
goto vn_loop_done;

}
}

}
}

}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16897 = rt_str_new("\\", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16897});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16898 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_816_parseLambda, 1, (Val[]){vn_t16898});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16899 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16899});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4527 = ({
VN_OWN Val vn_t16900 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16900});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16901 = ({
VN_OWN Val vn_t16903 = rt_str_new(")", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16903});
});
VN_OWN Val vn_t16902 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16901, vn_t16902)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_93);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4528 = ({
VN_OWN Val vn_t16904 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t16904});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16905 = ({
VN_OWN Val vn_t16907 = rt_str_new(":", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16907});
});
VN_OWN Val vn_t16906 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16905, vn_t16906)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4529 = ({
VN_OWN Val vn_t16908 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t16908});
});
{ VN_OWN Val v_4530 = ({
VN_OWN Val vn_t16909 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16909});
});
vn_result = ({
VN_OWN Val vn_t16910 = rt_retain(v_4528);
VN_OWN Val vn_t16911 = rt_retain(v_4529);
rt_alloc_adt(100, 2, (Val[]){vn_t16910, vn_t16911});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16912 = ({
VN_OWN Val vn_t16914 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16914});
});
VN_OWN Val vn_t16913 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16912, vn_t16913)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4531 = ({
VN_OWN Val vn_t16915 = rt_retain(g_ctor_0);
rt_array_new(vn_t16915);
});
{ VN_OWN Val v_4532 = ({
VN_OWN Val vn_t16916 = rt_retain(v_4531);
VN_OWN Val vn_t16917 = rt_retain(v_4528);
(rt_array_push(vn_t16916, vn_t16917), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4533 = ({
VN_OWN Val vn_t16918 = rt_retain(v_4531);
rt_call_top(fn_785_pExprTupleRest, 1, (Val[]){vn_t16918});
});
{ VN_OWN Val v_4534 = ({
VN_OWN Val vn_t16919 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16919});
});
vn_result = ({
VN_OWN Val vn_t16920 = rt_retain(v_4531);
rt_alloc_adt(92, 1, (Val[]){vn_t16920});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_4535 = ({
VN_OWN Val vn_t16921 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16921});
});
vn_result = rt_retain(v_4528);
goto vn_loop_done;

}

}
}

}
}

}

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16922 = rt_str_new("[", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16922});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4536 = ({
VN_OWN Val vn_t16923 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16923});
});
{ VN_OWN Val v_4537 = ({
VN_OWN Val vn_t16924 = rt_retain(g_ctor_0);
rt_array_new(vn_t16924);
});
{ VN_OWN Val v_4538 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16925 = rt_str_new("]", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16925});
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t16926 = rt_retain(v_4537);
rt_call_top(fn_786_pExprListRest, 1, (Val[]){vn_t16926});
}));
});
{ VN_OWN Val v_4539 = ({
VN_OWN Val vn_t16927 = rt_str_new("]", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16927});
});
vn_result = ({
VN_OWN Val vn_t16928 = rt_retain(v_4537);
rt_alloc_adt(94, 1, (Val[]){vn_t16928});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16929 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16929});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16930 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_820_parseRecordExpr, 1, (Val[]){vn_t16930});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16931 = ({
VN_OWN Val vn_t16932 = rt_str_new("expected expression, got ", 25);
VN_OWN Val vn_t16933 = ({
VN_OWN Val vn_t16934 = rt_retain(v_4520);
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t16934});
});
rt_str_concat(vn_t16932, vn_t16933);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t16931});
}
goto vn_loop_done;

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}


}
}
if (!vn_t16808) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_782_parseNamedCtorExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16935 = rt_retain(args[0]);
int vn_t16936 = 0;
if (!vn_t16936) {
VN_OWN Val v_4540 = rt_retain(vn_t16935);
vn_t16936 = 1;
{
{ VN_OWN Val v_4541 = ({
VN_OWN Val vn_t16937 = rt_str_new("@", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16937});
});
{ VN_OWN Val v_4542 = ({
VN_OWN Val vn_t16938 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16938});
});
{ VN_OWN Val v_4543 = ({
VN_OWN Val vn_t16939 = rt_retain(g_ctor_0);
rt_array_new(vn_t16939);
});
{ VN_OWN Val v_4544 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16940 = ({
VN_OWN Val vn_t16942 = rt_str_new("}", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16942});
});
VN_OWN Val vn_t16941 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16940, vn_t16941)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_4545 = ({
VN_OWN Val vn_t16943 = rt_retain(v_4543);
rt_call_top(fn_784_parseNamedCtorExprFields, 1, (Val[]){vn_t16943});
});
({
VN_OWN Val vn_t16944 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16944});
});
}));
});
vn_result = ({
VN_OWN Val vn_t16945 = rt_retain(v_4540);
VN_OWN Val vn_t16946 = rt_retain(v_4543);
rt_alloc_adt(99, 2, (Val[]){vn_t16945, vn_t16946});
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t16936) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_783_parseNamedRecordExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16947 = rt_retain(args[0]);
int vn_t16948 = 0;
if (!vn_t16948) {
VN_OWN Val v_4546 = rt_retain(vn_t16947);
vn_t16948 = 1;
{
{ VN_OWN Val v_4547 = ({
VN_OWN Val vn_t16949 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16949});
});
{ VN_OWN Val v_4548 = ({
VN_OWN Val vn_t16950 = rt_retain(g_ctor_0);
rt_array_new(vn_t16950);
});
{ VN_OWN Val v_4549 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16951 = ({
VN_OWN Val vn_t16953 = rt_str_new("}", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16953});
});
VN_OWN Val vn_t16952 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16951, vn_t16952)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_4550 = ({
VN_OWN Val vn_t16954 = rt_retain(v_4548);
rt_call_top(fn_784_parseNamedCtorExprFields, 1, (Val[]){vn_t16954});
});
({
VN_OWN Val vn_t16955 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16955});
});
}));
});
vn_result = ({
VN_OWN Val vn_t16956 = rt_retain(v_4546);
VN_OWN Val vn_t16957 = rt_retain(v_4548);
rt_alloc_adt(99, 2, (Val[]){vn_t16956, vn_t16957});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t16948) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_784_parseNamedCtorExprFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16958 = rt_retain(args[0]);
int vn_t16959 = 0;
if (!vn_t16959) {
VN_OWN Val v_4551 = rt_retain(vn_t16958);
vn_t16959 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16960 = rt_str_new("}", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16960});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4552 = ({
VN_OWN Val vn_t16961 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t16961});
});
{ VN_OWN Val v_4553 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16962 = ({
VN_OWN Val vn_t16964 = rt_str_new("=", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16964});
});
VN_OWN Val vn_t16963 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16962, vn_t16963)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16965 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t16965});
})) : (({
VN_OWN Val vn_t16966 = rt_retain(v_4552);
rt_alloc_adt(83, 1, (Val[]){vn_t16966});
}));
});
{ VN_OWN Val v_4554 = ({
VN_OWN Val vn_t16967 = rt_retain(v_4551);
VN_OWN Val vn_t16968 = ({
VN_OWN Val vn_t16969 = rt_retain(v_4552);
VN_OWN Val vn_t16970 = rt_retain(v_4553);
rt_alloc_adt(74, 2, (Val[]){vn_t16969, vn_t16970});
});
(rt_array_push(vn_t16967, vn_t16968), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16971 = ({
VN_OWN Val vn_t16973 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16973});
});
VN_OWN Val vn_t16972 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16971, vn_t16972)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4551);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}

}

}
}

}

}
if (!vn_t16959) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_785_pExprTupleRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16974 = rt_retain(args[0]);
int vn_t16975 = 0;
if (!vn_t16975) {
VN_OWN Val v_4555 = rt_retain(vn_t16974);
vn_t16975 = 1;
{
{ VN_OWN Val v_4556 = ({
VN_OWN Val vn_t16976 = rt_retain(v_4555);
VN_OWN Val vn_t16977 = ({
VN_OWN Val vn_t16978 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t16978});
});
(rt_array_push(vn_t16976, vn_t16977), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16979 = ({
VN_OWN Val vn_t16981 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16981});
});
VN_OWN Val vn_t16980 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16979, vn_t16980)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4555);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t16975) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_786_pExprListRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16982 = rt_retain(args[0]);
int vn_t16983 = 0;
if (!vn_t16983) {
VN_OWN Val v_4557 = rt_retain(vn_t16982);
vn_t16983 = 1;
{
{ VN_OWN Val v_4558 = ({
VN_OWN Val vn_t16984 = rt_retain(v_4557);
VN_OWN Val vn_t16985 = ({
VN_OWN Val vn_t16986 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t16986});
});
(rt_array_push(vn_t16984, vn_t16985), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16987 = ({
VN_OWN Val vn_t16989 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16989});
});
VN_OWN Val vn_t16988 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16987, vn_t16988)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4557);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t16983) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_787_doStmtHasBindArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16990 = rt_retain(args[0]);
int vn_t16991 = 0;
if (!vn_t16991) {
if (rt_is_adt(vn_t16990) && rt_adt_tag(vn_t16990) == 0) {
vn_t16991 = 1;
{
{ VN_OWN Val v_4559 = ({
VN_OWN Val vn_t16992 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16992});
});
{
VN_OWN Val vn_t16993 = rt_retain(v_4559);
VN_OWN Val vn_t16994 = ({
VN_OWN Val vn_t16995 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16995});
});
VN_OWN Val vn_t16996 = ({
VN_OWN Val vn_t16997 = rt_retain(v_4559);
rt_array_length(vn_t16997);
});
VN_OWN Val vn_t16998 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_788_doStmtHasBindArrowGo, 4, (Val[]){vn_t16993, vn_t16994, vn_t16996, vn_t16998});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t16991) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_788_doStmtHasBindArrowGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[4];
  Val vn_result = 0;
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16999 = rt_retain(args[0]);
VN_OWN Val vn_t17000 = rt_retain(args[1]);
VN_OWN Val vn_t17001 = rt_retain(args[2]);
VN_OWN Val vn_t17002 = rt_retain(args[3]);
int vn_t17003 = 0;
if (!vn_t17003) {
VN_OWN Val v_4560 = rt_retain(vn_t16999);
VN_OWN Val v_4561 = rt_retain(vn_t17000);
VN_OWN Val v_4562 = rt_retain(vn_t17001);
VN_OWN Val v_4563 = rt_retain(vn_t17002);
vn_t17003 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17004 = rt_retain(v_4561);
VN_OWN Val vn_t17005 = rt_retain(v_4562);
rt_retain(vn_bool(rt_ge(vn_t17004, vn_t17005)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4564 = ({
VN_OWN Val vn_t17006 = rt_retain(v_4560);
VN_OWN Val vn_t17007 = rt_retain(v_4561);
rt_array_get(vn_t17006, vn_t17007);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17008 = ({
VN_OWN Val vn_t17010 = rt_retain(v_4564);
rt_retain(rt_rec_get(vn_t17010, 162));
});
VN_OWN Val vn_t17009 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17008, vn_t17009)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17011 = rt_retain(v_4563);
VN_OWN Val vn_t17012 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17011, vn_t17012)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17013 = ({
VN_OWN Val vn_t17015 = rt_retain(v_4564);
rt_retain(rt_rec_get(vn_t17015, 162));
});
VN_OWN Val vn_t17014 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17013, vn_t17014)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17016 = ({
VN_OWN Val vn_t17018 = rt_retain(v_4564);
rt_retain(rt_rec_get(vn_t17018, 162));
});
VN_OWN Val vn_t17017 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17016, vn_t17017)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17019 = rt_retain(v_4563);
VN_OWN Val vn_t17020 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17019, vn_t17020)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17021 = ({
VN_OWN Val vn_t17023 = rt_retain(v_4564);
rt_retain(rt_rec_get(vn_t17023, 162));
});
VN_OWN Val vn_t17022 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17021, vn_t17022)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17024 = ({
VN_OWN Val vn_t17026 = rt_retain(v_4564);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17026});
});
VN_OWN Val vn_t17025 = rt_str_new("<-", 2);
rt_retain(vn_bool(rt_eq(vn_t17024, vn_t17025)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17027 = ({
VN_OWN Val vn_t17029 = rt_retain(v_4564);
rt_retain(rt_rec_get(vn_t17029, 162));
});
VN_OWN Val vn_t17028 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17027, vn_t17028)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17030 = ({
VN_OWN Val vn_t17032 = rt_retain(v_4564);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17032});
});
VN_OWN Val vn_t17031 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t17030, vn_t17031)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17033 = ({
VN_OWN Val vn_t17035 = rt_retain(v_4564);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17035});
});
VN_OWN Val vn_t17034 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t17033, vn_t17034)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17036 = ({
VN_OWN Val vn_t17038 = rt_retain(v_4564);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17038});
});
VN_OWN Val vn_t17037 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t17036, vn_t17037)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4560);
Val vn_ta_1 = ({
VN_OWN Val vn_t17039 = rt_retain(v_4561);
VN_OWN Val vn_t17040 = rt_int((int64_t)1LL);
rt_add(vn_t17039, vn_t17040);
});
Val vn_ta_2 = rt_retain(v_4562);
Val vn_ta_3 = ({
VN_OWN Val vn_t17041 = rt_retain(v_4563);
VN_OWN Val vn_t17042 = rt_int((int64_t)1LL);
rt_add(vn_t17041, vn_t17042);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17043 = ({
VN_OWN Val vn_t17045 = rt_retain(v_4564);
rt_retain(rt_rec_get(vn_t17045, 162));
});
VN_OWN Val vn_t17044 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17043, vn_t17044)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17046 = ({
VN_OWN Val vn_t17048 = rt_retain(v_4564);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17048});
});
VN_OWN Val vn_t17047 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t17046, vn_t17047)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17049 = ({
VN_OWN Val vn_t17051 = rt_retain(v_4564);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17051});
});
VN_OWN Val vn_t17050 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t17049, vn_t17050)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17052 = ({
VN_OWN Val vn_t17054 = rt_retain(v_4564);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17054});
});
VN_OWN Val vn_t17053 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t17052, vn_t17053)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17055 = rt_retain(v_4563);
VN_OWN Val vn_t17056 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t17055, vn_t17056)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4560);
Val vn_ta_1 = ({
VN_OWN Val vn_t17057 = rt_retain(v_4561);
VN_OWN Val vn_t17058 = rt_int((int64_t)1LL);
rt_add(vn_t17057, vn_t17058);
});
Val vn_ta_2 = rt_retain(v_4562);
Val vn_ta_3 = ({
VN_OWN Val vn_t17059 = rt_retain(v_4563);
VN_OWN Val vn_t17060 = rt_int((int64_t)1LL);
rt_sub(vn_t17059, vn_t17060);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

} else {
Val vn_ta_0 = rt_retain(v_4560);
Val vn_ta_1 = ({
VN_OWN Val vn_t17061 = rt_retain(v_4561);
VN_OWN Val vn_t17062 = rt_int((int64_t)1LL);
rt_add(vn_t17061, vn_t17062);
});
Val vn_ta_2 = rt_retain(v_4562);
Val vn_ta_3 = rt_retain(v_4563);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

}
}

}
}

}
}

}
}

}

}
}

}

}
if (!vn_t17003) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_789_parseDo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17063 = rt_retain(args[0]);
int vn_t17064 = 0;
if (!vn_t17064) {
if (rt_is_adt(vn_t17063) && rt_adt_tag(vn_t17063) == 0) {
vn_t17064 = 1;
{
{ VN_OWN Val v_4565 = ({
VN_OWN Val vn_t17065 = rt_str_new("do", 2);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17065});
});
{ VN_OWN Val v_4566 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17066 = ({
VN_OWN Val vn_t17069 = ({
VN_OWN Val vn_t17068 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17068});
});
rt_retain(rt_rec_get(vn_t17069, 162));
});
VN_OWN Val vn_t17067 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17066, vn_t17067)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17070 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17070});
})) : (({
VN_OWN Val vn_t17071 = rt_str_new("expected newline after 'do'", 27);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17071});
}));
});
{ VN_OWN Val v_4567 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17072 = ({
VN_OWN Val vn_t17075 = ({
VN_OWN Val vn_t17074 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17074});
});
rt_retain(rt_rec_get(vn_t17075, 162));
});
VN_OWN Val vn_t17073 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17072, vn_t17073)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17076 = rt_str_new("expected indented do block", 26);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17076});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4568 = ({
VN_OWN Val vn_t17077 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17077});
});
{ VN_OWN Val v_4569 = ({
VN_OWN Val vn_t17078 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17078});
});
{ VN_OWN Val v_4570 = ({
VN_OWN Val vn_t17079 = rt_retain(g_ctor_0);
rt_array_new(vn_t17079);
});
{ VN_OWN Val v_4571 = ({
VN_OWN Val vn_t17080 = rt_retain(v_4570);
rt_call_top(fn_790_parseDoStmts, 1, (Val[]){vn_t17080});
});
{ VN_OWN Val v_4572 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17081 = ({
VN_OWN Val vn_t17084 = ({
VN_OWN Val vn_t17083 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17083});
});
rt_retain(rt_rec_get(vn_t17084, 162));
});
VN_OWN Val vn_t17082 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17081, vn_t17082)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17085 = rt_str_new("unterminated do block", 21);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17085});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4573 = ({
VN_OWN Val vn_t17086 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17086});
});
{
VN_OWN Val vn_t17087 = rt_retain(v_4570);
VN_OWN Val vn_t17088 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17089 = ({
VN_OWN Val vn_t17090 = rt_retain(v_4570);
rt_array_length(vn_t17090);
});
vn_result = rt_tail_make(fn_791_buildDoExpr, 3, (Val[]){vn_t17087, vn_t17088, vn_t17089});
}
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t17064) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_790_parseDoStmts(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17091 = rt_retain(args[0]);
int vn_t17092 = 0;
if (!vn_t17092) {
VN_OWN Val v_4574 = rt_retain(vn_t17091);
vn_t17092 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17093 = ({
VN_OWN Val vn_t17096 = ({
VN_OWN Val vn_t17095 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17095});
});
rt_retain(rt_rec_get(vn_t17096, 162));
});
VN_OWN Val vn_t17094 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17093, vn_t17094)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17097 = ({
VN_OWN Val vn_t17100 = ({
VN_OWN Val vn_t17099 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17099});
});
rt_retain(rt_rec_get(vn_t17100, 162));
});
VN_OWN Val vn_t17098 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17097, vn_t17098)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17101 = rt_str_new("unterminated do block", 21);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17101});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17102 = rt_str_new("let", 3);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t17102});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4575 = ({
VN_OWN Val vn_t17103 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17103});
});
{ VN_OWN Val v_4576 = ({
VN_OWN Val vn_t17104 = rt_int((int64_t)1LL);
rt_call_top(fn_814_parseLetBinding, 1, (Val[]){vn_t17104});
});
{ VN_OWN Val v_4577 = ({
VN_OWN Val vn_t17105 = rt_retain(g_ctor_0);
rt_array_new(vn_t17105);
});
{ VN_OWN Val v_4578 = ({
VN_OWN Val vn_t17106 = rt_retain(v_4577);
VN_OWN Val vn_t17107 = rt_retain(v_4576);
(rt_array_push(vn_t17106, vn_t17107), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4579 = ({
VN_OWN Val vn_t17108 = rt_retain(v_4574);
VN_OWN Val vn_t17109 = ({
VN_OWN Val vn_t17110 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17111 = rt_retain(g_ctor_58);
VN_OWN Val vn_t17112 = rt_retain(g_ctor_93);
VN_OWN Val vn_t17113 = rt_retain(v_4577);
rt_alloc_rec(4, (const uint32_t[]){165, 166, 167, 168}, (const Val[]){vn_t17110, vn_t17111, vn_t17112, vn_t17113});
});
(rt_array_push(vn_t17108, vn_t17109), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4580 = ({
VN_OWN Val vn_t17114 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17114});
});
Val vn_ta_0 = rt_retain(v_4574);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17115 = ({
VN_OWN Val vn_t17117 = rt_retain(g_ctor_0);
rt_call_top(fn_787_doStmtHasBindArrow, 1, (Val[]){vn_t17117});
});
VN_OWN Val vn_t17116 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17115, vn_t17116)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4581 = ({
VN_OWN Val vn_t17118 = rt_retain(g_ctor_0);
rt_call_top(fn_749_parsePat, 1, (Val[]){vn_t17118});
});
{ VN_OWN Val v_4582 = ({
VN_OWN Val vn_t17119 = rt_str_new("<-", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17119});
});
{ VN_OWN Val v_4583 = ({
VN_OWN Val vn_t17120 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17120});
});
{ VN_OWN Val v_4584 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17121 = ({
VN_OWN Val vn_t17124 = ({
VN_OWN Val vn_t17123 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17123});
});
rt_retain(rt_rec_get(vn_t17124, 162));
});
VN_OWN Val vn_t17122 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17121, vn_t17122)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17125 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17125});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4585 = ({
VN_OWN Val vn_t17126 = rt_retain(v_4574);
VN_OWN Val vn_t17127 = ({
VN_OWN Val vn_t17128 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17129 = rt_retain(v_4581);
VN_OWN Val vn_t17130 = rt_retain(v_4583);
VN_OWN Val vn_t17131 = ({
VN_OWN Val vn_t17132 = rt_retain(g_ctor_0);
rt_array_new(vn_t17132);
});
rt_alloc_rec(4, (const uint32_t[]){165, 166, 167, 168}, (const Val[]){vn_t17128, vn_t17129, vn_t17130, vn_t17131});
});
(rt_array_push(vn_t17126, vn_t17127), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4586 = ({
VN_OWN Val vn_t17133 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17133});
});
Val vn_ta_0 = rt_retain(v_4574);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

}

} else {
{ VN_OWN Val v_4587 = ({
VN_OWN Val vn_t17134 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17134});
});
{ VN_OWN Val v_4588 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17135 = ({
VN_OWN Val vn_t17138 = ({
VN_OWN Val vn_t17137 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17137});
});
rt_retain(rt_rec_get(vn_t17138, 162));
});
VN_OWN Val vn_t17136 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17135, vn_t17136)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17139 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17139});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4589 = ({
VN_OWN Val vn_t17140 = rt_retain(v_4574);
VN_OWN Val vn_t17141 = ({
VN_OWN Val vn_t17142 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17143 = rt_retain(g_ctor_58);
VN_OWN Val vn_t17144 = rt_retain(v_4587);
VN_OWN Val vn_t17145 = ({
VN_OWN Val vn_t17146 = rt_retain(g_ctor_0);
rt_array_new(vn_t17146);
});
rt_alloc_rec(4, (const uint32_t[]){165, 166, 167, 168}, (const Val[]){vn_t17142, vn_t17143, vn_t17144, vn_t17145});
});
(rt_array_push(vn_t17140, vn_t17141), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4590 = ({
VN_OWN Val vn_t17147 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17147});
});
Val vn_ta_0 = rt_retain(v_4574);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}
}

}
}

}
}

}
}

}

}
if (!vn_t17092) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_791_buildDoExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17148 = rt_retain(args[0]);
VN_OWN Val vn_t17149 = rt_retain(args[1]);
VN_OWN Val vn_t17150 = rt_retain(args[2]);
int vn_t17151 = 0;
if (!vn_t17151) {
VN_OWN Val v_4591 = rt_retain(vn_t17148);
VN_OWN Val v_4592 = rt_retain(vn_t17149);
VN_OWN Val v_4593 = rt_retain(vn_t17150);
vn_t17151 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17152 = rt_retain(v_4592);
VN_OWN Val vn_t17153 = rt_retain(v_4593);
rt_retain(vn_bool(rt_ge(vn_t17152, vn_t17153)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17154 = rt_str_new("empty do block", 14);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17154});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4594 = ({
VN_OWN Val vn_t17155 = rt_retain(v_4591);
VN_OWN Val vn_t17156 = rt_retain(v_4592);
rt_array_get(vn_t17155, vn_t17156);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17157 = ({
VN_OWN Val vn_t17159 = rt_retain(v_4594);
rt_retain(rt_rec_get(vn_t17159, 165));
});
VN_OWN Val vn_t17158 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t17157, vn_t17158)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17160 = ({
VN_OWN Val vn_t17162 = rt_retain(v_4592);
VN_OWN Val vn_t17163 = rt_int((int64_t)1LL);
rt_add(vn_t17162, vn_t17163);
});
VN_OWN Val vn_t17161 = rt_retain(v_4593);
rt_retain(vn_bool(rt_ge(vn_t17160, vn_t17161)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17164 = rt_str_new("do block must end with an expression", 36);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17164});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4595 = ({
VN_OWN Val vn_t17165 = rt_retain(v_4591);
VN_OWN Val vn_t17166 = ({
VN_OWN Val vn_t17167 = rt_retain(v_4592);
VN_OWN Val vn_t17168 = rt_int((int64_t)1LL);
rt_add(vn_t17167, vn_t17168);
});
VN_OWN Val vn_t17169 = rt_retain(v_4593);
rt_call_top(fn_791_buildDoExpr, 3, (Val[]){vn_t17165, vn_t17166, vn_t17169});
});
vn_result = ({
VN_OWN Val vn_t17170 = ({
VN_OWN Val vn_t17171 = rt_retain(v_4594);
rt_retain(rt_rec_get(vn_t17171, 168));
});
VN_OWN Val vn_t17172 = rt_retain(v_4595);
rt_alloc_adt(86, 2, (Val[]){vn_t17170, vn_t17172});
});
goto vn_loop_done;

}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17173 = rt_retain(v_4592);
VN_OWN Val vn_t17174 = ({
VN_OWN Val vn_t17175 = rt_retain(v_4593);
VN_OWN Val vn_t17176 = rt_int((int64_t)1LL);
rt_sub(vn_t17175, vn_t17176);
});
rt_retain(vn_bool(rt_eq(vn_t17173, vn_t17174)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17177 = ({
VN_OWN Val vn_t17179 = rt_retain(v_4594);
rt_retain(rt_rec_get(vn_t17179, 165));
});
VN_OWN Val vn_t17178 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17177, vn_t17178)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17180 = rt_retain(v_4594);
rt_retain(rt_rec_get(vn_t17180, 167));
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17181 = rt_str_new("do block must end with an expression", 36);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17181});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val v_4596 = ({
VN_OWN Val vn_t17182 = rt_retain(v_4591);
VN_OWN Val vn_t17183 = ({
VN_OWN Val vn_t17184 = rt_retain(v_4592);
VN_OWN Val vn_t17185 = rt_int((int64_t)1LL);
rt_add(vn_t17184, vn_t17185);
});
VN_OWN Val vn_t17186 = rt_retain(v_4593);
rt_call_top(fn_791_buildDoExpr, 3, (Val[]){vn_t17182, vn_t17183, vn_t17186});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17187 = ({
VN_OWN Val vn_t17189 = rt_retain(v_4594);
rt_retain(rt_rec_get(vn_t17189, 165));
});
VN_OWN Val vn_t17188 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17187, vn_t17188)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4597 = ({
VN_OWN Val vn_t17190 = rt_retain(g_ctor_0);
rt_array_new(vn_t17190);
});
{ VN_OWN Val v_4598 = ({
VN_OWN Val vn_t17191 = rt_retain(v_4597);
VN_OWN Val vn_t17192 = ({
VN_OWN Val vn_t17193 = rt_retain(v_4594);
rt_retain(rt_rec_get(vn_t17193, 166));
});
(rt_array_push(vn_t17191, vn_t17192), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4599 = ({
VN_OWN Val vn_t17194 = rt_retain(v_4597);
VN_OWN Val vn_t17195 = rt_retain(v_4596);
rt_alloc_adt(85, 2, (Val[]){vn_t17194, vn_t17195});
});
vn_result = ({
VN_OWN Val vn_t17196 = rt_str_new(">>=", 3);
VN_OWN Val vn_t17197 = ({
VN_OWN Val vn_t17198 = rt_retain(v_4594);
rt_retain(rt_rec_get(vn_t17198, 167));
});
VN_OWN Val vn_t17199 = rt_retain(v_4599);
rt_alloc_adt(96, 3, (Val[]){vn_t17196, vn_t17197, vn_t17199});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_4600 = ({
VN_OWN Val vn_t17200 = rt_retain(g_ctor_0);
rt_array_new(vn_t17200);
});
{ VN_OWN Val v_4601 = ({
VN_OWN Val vn_t17201 = rt_retain(v_4600);
VN_OWN Val vn_t17202 = rt_retain(g_ctor_58);
(rt_array_push(vn_t17201, vn_t17202), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4602 = ({
VN_OWN Val vn_t17203 = rt_retain(v_4600);
VN_OWN Val vn_t17204 = rt_retain(v_4596);
rt_alloc_adt(85, 2, (Val[]){vn_t17203, vn_t17204});
});
vn_result = ({
VN_OWN Val vn_t17205 = rt_str_new(">>=", 3);
VN_OWN Val vn_t17206 = ({
VN_OWN Val vn_t17207 = rt_retain(v_4594);
rt_retain(rt_rec_get(vn_t17207, 167));
});
VN_OWN Val vn_t17208 = rt_retain(v_4602);
rt_alloc_adt(96, 3, (Val[]){vn_t17205, vn_t17206, vn_t17208});
});
goto vn_loop_done;

}

}

}

}
}

}

}
}

}
}

}

}
}

}

}
if (!vn_t17151) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_792_makeStringExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17209 = rt_retain(args[0]);
int vn_t17210 = 0;
if (!vn_t17210) {
VN_OWN Val v_4603 = rt_retain(vn_t17209);
vn_t17210 = 1;
{
{ VN_OWN Val v_4604 = ({
VN_OWN Val vn_t17211 = rt_retain(v_4603);
rt_call_top(fn_155_tokParts, 1, (Val[]){vn_t17211});
});
{ VN_OWN Val v_4605 = ({
VN_OWN Val vn_t17212 = rt_retain(g_ctor_0);
rt_array_new(vn_t17212);
});
{ VN_OWN Val v_4606 = ({
VN_OWN Val vn_t17213 = rt_retain(v_4604);
VN_OWN Val vn_t17214 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17215 = ({
VN_OWN Val vn_t17216 = rt_retain(v_4604);
rt_array_length(vn_t17216);
});
VN_OWN Val vn_t17217 = rt_retain(v_4605);
rt_call_top(fn_793_makeStringExprGo, 4, (Val[]){vn_t17213, vn_t17214, vn_t17215, vn_t17217});
});
vn_result = ({
VN_OWN Val vn_t17218 = rt_retain(v_4605);
rt_alloc_adt(82, 1, (Val[]){vn_t17218});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t17210) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_793_makeStringExprGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[4];
  Val vn_result = 0;
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17219 = rt_retain(args[0]);
VN_OWN Val vn_t17220 = rt_retain(args[1]);
VN_OWN Val vn_t17221 = rt_retain(args[2]);
VN_OWN Val vn_t17222 = rt_retain(args[3]);
int vn_t17223 = 0;
if (!vn_t17223) {
VN_OWN Val v_4607 = rt_retain(vn_t17219);
VN_OWN Val v_4608 = rt_retain(vn_t17220);
VN_OWN Val v_4609 = rt_retain(vn_t17221);
VN_OWN Val v_4610 = rt_retain(vn_t17222);
vn_t17223 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17224 = rt_retain(v_4608);
VN_OWN Val vn_t17225 = rt_retain(v_4609);
rt_retain(vn_bool(rt_ge(vn_t17224, vn_t17225)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17226 = ({
VN_OWN Val vn_t17228 = rt_retain(v_4607);
VN_OWN Val vn_t17229 = rt_retain(v_4608);
rt_array_get(vn_t17228, vn_t17229);
});
int vn_t17227 = 0;
if (!vn_t17227) {
if (rt_is_adt(vn_t17226) && rt_adt_tag(vn_t17226) == 28) {
Val vn_t17235 = rt_adt_field(vn_t17226, 0);
VN_OWN Val v_4611 = rt_retain(vn_t17235);
vn_t17227 = 1;
{
{ VN_OWN Val v_4612 = ({
VN_OWN Val vn_t17230 = rt_retain(v_4610);
VN_OWN Val vn_t17231 = ({
VN_OWN Val vn_t17232 = rt_retain(v_4611);
rt_alloc_adt(72, 1, (Val[]){vn_t17232});
});
(rt_array_push(vn_t17230, vn_t17231), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4607);
Val vn_ta_1 = ({
VN_OWN Val vn_t17233 = rt_retain(v_4608);
VN_OWN Val vn_t17234 = rt_int((int64_t)1LL);
rt_add(vn_t17233, vn_t17234);
});
Val vn_ta_2 = rt_retain(v_4609);
Val vn_ta_3 = rt_retain(v_4610);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}


}
}
if (!vn_t17227) {
if (rt_is_adt(vn_t17226) && rt_adt_tag(vn_t17226) == 29) {
Val vn_t17267 = rt_adt_field(vn_t17226, 0);
VN_OWN Val v_4613 = rt_retain(vn_t17267);
vn_t17227 = 1;
{
{ VN_OWN Val v_4614 = ({
VN_OWN Val vn_t17236 = rt_retain(v_4613);
VN_OWN Val vn_t17237 = ({
VN_OWN Val vn_t17238 = rt_int((int64_t)3LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17238});
});
rt_call_top(fn_725_lexSource, 2, (Val[]){vn_t17236, vn_t17237});
});
{ VN_OWN Val v_4615 = ({
VN_OWN Val vn_t17239 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17239});
});
{ VN_OWN Val v_4616 = ({
VN_OWN Val vn_t17240 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17240});
});
{ VN_OWN Val v_4617 = ({
VN_OWN Val vn_t17241 = rt_int((int64_t)2LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17241});
});
{ VN_OWN Val v_4618 = ({
VN_OWN Val vn_t17242 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17243 = rt_retain(v_4614);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17242, vn_t17243});
});
{ VN_OWN Val v_4619 = ({
VN_OWN Val vn_t17244 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17245 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17244, vn_t17245});
});
{ VN_OWN Val v_4620 = ({
VN_OWN Val vn_t17246 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17247 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17246, vn_t17247});
});
{ VN_OWN Val v_4621 = ({
VN_OWN Val vn_t17248 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17248});
});
{ VN_OWN Val v_4622 = ({
VN_OWN Val vn_t17249 = rt_int((int64_t)0LL);
rt_call_top(fn_768_pExpr, 1, (Val[]){vn_t17249});
});
{ VN_OWN Val v_4623 = ({
VN_OWN Val vn_t17250 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17250});
});
{ VN_OWN Val v_4624 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17251 = ({
VN_OWN Val vn_t17254 = ({
VN_OWN Val vn_t17253 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17253});
});
rt_retain(rt_rec_get(vn_t17254, 162));
});
VN_OWN Val vn_t17252 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_ne(vn_t17251, vn_t17252)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17255 = rt_str_new("unexpected trailing tokens in interpolation", 43);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17255});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4625 = ({
VN_OWN Val vn_t17256 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17257 = rt_retain(v_4615);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17256, vn_t17257});
});
{ VN_OWN Val v_4626 = ({
VN_OWN Val vn_t17258 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17259 = rt_retain(v_4616);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17258, vn_t17259});
});
{ VN_OWN Val v_4627 = ({
VN_OWN Val vn_t17260 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17261 = rt_retain(v_4617);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17260, vn_t17261});
});
{ VN_OWN Val v_4628 = ({
VN_OWN Val vn_t17262 = rt_retain(v_4610);
VN_OWN Val vn_t17263 = ({
VN_OWN Val vn_t17264 = rt_retain(v_4622);
rt_alloc_adt(73, 1, (Val[]){vn_t17264});
});
(rt_array_push(vn_t17262, vn_t17263), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4607);
Val vn_ta_1 = ({
VN_OWN Val vn_t17265 = rt_retain(v_4608);
VN_OWN Val vn_t17266 = rt_int((int64_t)1LL);
rt_add(vn_t17265, vn_t17266);
});
Val vn_ta_2 = rt_retain(v_4609);
Val vn_ta_3 = rt_retain(v_4610);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t17227) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t17223) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_794_parseBranch(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17268 = rt_retain(args[0]);
int vn_t17269 = 0;
if (!vn_t17269) {
if (rt_is_adt(vn_t17268) && rt_adt_tag(vn_t17268) == 0) {
vn_t17269 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17270 = ({
VN_OWN Val vn_t17273 = ({
VN_OWN Val vn_t17272 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17272});
});
rt_retain(rt_rec_get(vn_t17273, 162));
});
VN_OWN Val vn_t17271 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17270, vn_t17271)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17274 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_795_parseIndentedExpr, 1, (Val[]){vn_t17274});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17275 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_745_pExprStart, 1, (Val[]){vn_t17275});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t17269) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_795_parseIndentedExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17276 = rt_retain(args[0]);
int vn_t17277 = 0;
if (!vn_t17277) {
if (rt_is_adt(vn_t17276) && rt_adt_tag(vn_t17276) == 0) {
vn_t17277 = 1;
{
{ VN_OWN Val v_4629 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17278 = ({
VN_OWN Val vn_t17281 = ({
VN_OWN Val vn_t17280 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17280});
});
rt_retain(rt_rec_get(vn_t17281, 162));
});
VN_OWN Val vn_t17279 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17278, vn_t17279)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17282 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17282});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4630 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17283 = ({
VN_OWN Val vn_t17286 = ({
VN_OWN Val vn_t17285 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17285});
});
rt_retain(rt_rec_get(vn_t17286, 162));
});
VN_OWN Val vn_t17284 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17283, vn_t17284)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17287 = ({
VN_OWN Val vn_t17288 = rt_str_new("expected indented block, got ", 29);
VN_OWN Val vn_t17289 = ({
VN_OWN Val vn_t17290 = ({
VN_OWN Val vn_t17291 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17291});
});
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t17290});
});
rt_str_concat(vn_t17288, vn_t17289);
});
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17287});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4631 = ({
VN_OWN Val vn_t17292 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17292});
});
{ VN_OWN Val v_4632 = ({
VN_OWN Val vn_t17293 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17294 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17293, vn_t17294});
});
{ VN_OWN Val v_4633 = ({
VN_OWN Val vn_t17295 = rt_int((int64_t)0LL);
rt_call_top(fn_768_pExpr, 1, (Val[]){vn_t17295});
});
{ VN_OWN Val v_4634 = ({
VN_OWN Val vn_t17296 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17296});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17297 = rt_str_new("where", 5);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t17297});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4633);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4635 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17298 = ({
VN_OWN Val vn_t17301 = ({
VN_OWN Val vn_t17300 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17300});
});
rt_retain(rt_rec_get(vn_t17301, 162));
});
VN_OWN Val vn_t17299 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17298, vn_t17299)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17302 = ({
VN_OWN Val vn_t17303 = rt_str_new("expected end of indented block, got ", 36);
VN_OWN Val vn_t17304 = ({
VN_OWN Val vn_t17305 = ({
VN_OWN Val vn_t17306 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17306});
});
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t17305});
});
rt_str_concat(vn_t17303, vn_t17304);
});
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17302});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4636 = ({
VN_OWN Val vn_t17307 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17307});
});
vn_result = rt_retain(v_4633);
goto vn_loop_done;

}

}

}
}

}

}

}

}

}

}

}


}
}
if (!vn_t17277) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_796_parseRhs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17308 = rt_retain(args[0]);
int vn_t17309 = 0;
if (!vn_t17309) {
if (rt_is_adt(vn_t17308) && rt_adt_tag(vn_t17308) == 0) {
vn_t17309 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17310 = ({
VN_OWN Val vn_t17313 = ({
VN_OWN Val vn_t17312 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17312});
});
rt_retain(rt_rec_get(vn_t17313, 162));
});
VN_OWN Val vn_t17311 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17310, vn_t17311)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17314 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_795_parseIndentedExpr, 1, (Val[]){vn_t17314});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4637 = ({
VN_OWN Val vn_t17315 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17315});
});
{ VN_OWN Val v_4638 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17316 = ({
VN_OWN Val vn_t17319 = ({
VN_OWN Val vn_t17318 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17318});
});
rt_retain(rt_rec_get(vn_t17319, 162));
});
VN_OWN Val vn_t17317 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17316, vn_t17317)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17320 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17320});
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_4637);
goto vn_loop_done;

}

}

}
}

}


}
}
if (!vn_t17309) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_797_parseClauseWhere(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17321 = rt_retain(args[0]);
int vn_t17322 = 0;
if (!vn_t17322) {
VN_OWN Val v_4639 = rt_retain(vn_t17321);
vn_t17322 = 1;
{
{ VN_OWN Val v_4640 = ({
VN_OWN Val vn_t17323 = rt_str_new("where", 5);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t17323});
});
{ VN_OWN Val v_4641 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17324 = ({
VN_OWN Val vn_t17327 = ({
VN_OWN Val vn_t17326 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17326});
});
rt_retain(rt_rec_get(vn_t17327, 162));
});
VN_OWN Val vn_t17325 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t17324, vn_t17325)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17328 = ({
VN_OWN Val vn_t17331 = ({
VN_OWN Val vn_t17330 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t17330});
});
rt_retain(rt_rec_get(vn_t17331, 162));
});
VN_OWN Val vn_t17329 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17328, vn_t17329)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17332 = ({
VN_OWN Val vn_t17334 = ({
VN_OWN Val vn_t17335 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t17335});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17334});
});
VN_OWN Val vn_t17333 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t17332, vn_t17333)));
})) : rt_retain(g_ctor_1);
});
{ VN_OWN Val vn_tc = rt_retain(v_4640);
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17336 = rt_retain(v_4639);
VN_OWN Val vn_t17337 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_798_parseWhereBindings, 2, (Val[]){vn_t17336, vn_t17337});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = rt_retain(v_4641);
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17338 = rt_retain(v_4639);
VN_OWN Val vn_t17339 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_798_parseWhereBindings, 2, (Val[]){vn_t17338, vn_t17339});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4639);
goto vn_loop_done;

}
}

}
}

}

}

}

}
if (!vn_t17322) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_798_parseWhereBindings(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17340 = rt_retain(args[0]);
VN_OWN Val vn_t17341 = rt_retain(args[1]);
int vn_t17342 = 0;
if (!vn_t17342) {
VN_OWN Val v_4642 = rt_retain(vn_t17340);
VN_OWN Val v_4643 = rt_retain(vn_t17341);
vn_t17342 = 1;
{
{ VN_OWN Val v_4644 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17343 = rt_retain(v_4643);
VN_OWN Val vn_t17344 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17343, vn_t17344)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17345 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17345});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4645 = ({
VN_OWN Val vn_t17346 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17346});
});
{ VN_OWN Val v_4646 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17347 = ({
VN_OWN Val vn_t17350 = ({
VN_OWN Val vn_t17349 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17349});
});
rt_retain(rt_rec_get(vn_t17350, 162));
});
VN_OWN Val vn_t17348 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17347, vn_t17348)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17351 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17351});
})) : (({
VN_OWN Val vn_t17352 = rt_str_new("expected newline after 'where'", 30);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17352});
}));
});
{ VN_OWN Val v_4647 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17353 = ({
VN_OWN Val vn_t17356 = ({
VN_OWN Val vn_t17355 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17355});
});
rt_retain(rt_rec_get(vn_t17356, 162));
});
VN_OWN Val vn_t17354 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17353, vn_t17354)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17357 = rt_str_new("expected indented bindings after 'where'", 40);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17357});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4648 = ({
VN_OWN Val vn_t17358 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17358});
});
{ VN_OWN Val v_4649 = ({
VN_OWN Val vn_t17359 = rt_retain(g_ctor_0);
rt_array_new(vn_t17359);
});
{ VN_OWN Val v_4650 = ({
VN_OWN Val vn_t17360 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17360});
});
{ VN_OWN Val v_4651 = ({
VN_OWN Val vn_t17361 = rt_retain(v_4649);
rt_call_top(fn_812_parseLetBindings, 1, (Val[]){vn_t17361});
});
{ VN_OWN Val v_4652 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17362 = ({
VN_OWN Val vn_t17365 = ({
VN_OWN Val vn_t17364 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17364});
});
rt_retain(rt_rec_get(vn_t17365, 162));
});
VN_OWN Val vn_t17363 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17362, vn_t17363)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17366 = rt_str_new("unterminated where block", 24);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17366});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4653 = ({
VN_OWN Val vn_t17367 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17367});
});
{ VN_OWN Val v_4654 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17368 = ({
VN_OWN Val vn_t17371 = ({
VN_OWN Val vn_t17370 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17370});
});
rt_retain(rt_rec_get(vn_t17371, 162));
});
VN_OWN Val vn_t17369 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17368, vn_t17369)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17372 = rt_str_new("expected end of where clause block", 34);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17372});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4655 = ({
VN_OWN Val vn_t17373 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17373});
});
vn_result = ({
VN_OWN Val vn_t17374 = rt_retain(v_4649);
VN_OWN Val vn_t17375 = rt_retain(v_4642);
rt_alloc_adt(86, 2, (Val[]){vn_t17374, vn_t17375});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t17342) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_799_parseIf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17376 = rt_retain(args[0]);
int vn_t17377 = 0;
if (!vn_t17377) {
if (rt_is_adt(vn_t17376) && rt_adt_tag(vn_t17376) == 0) {
vn_t17377 = 1;
{
{ VN_OWN Val v_4656 = ({
VN_OWN Val vn_t17378 = rt_str_new("if", 2);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17378});
});
{ VN_OWN Val v_4657 = ({
VN_OWN Val vn_t17379 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17379});
});
{ VN_OWN Val v_4658 = ({
VN_OWN Val vn_t17380 = rt_str_new("then", 4);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17380});
});
{ VN_OWN Val v_4659 = ({
VN_OWN Val vn_t17381 = rt_retain(g_ctor_0);
rt_call_top(fn_794_parseBranch, 1, (Val[]){vn_t17381});
});
{ VN_OWN Val v_4660 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17382 = ({
VN_OWN Val vn_t17385 = ({
VN_OWN Val vn_t17384 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17384});
});
rt_retain(rt_rec_get(vn_t17385, 162));
});
VN_OWN Val vn_t17383 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17382, vn_t17383)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17386 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17386});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4661 = ({
VN_OWN Val vn_t17387 = rt_str_new("else", 4);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17387});
});
{ VN_OWN Val v_4662 = ({
VN_OWN Val vn_t17388 = rt_retain(g_ctor_0);
rt_call_top(fn_794_parseBranch, 1, (Val[]){vn_t17388});
});
vn_result = ({
VN_OWN Val vn_t17389 = rt_retain(v_4657);
VN_OWN Val vn_t17390 = rt_retain(v_4659);
VN_OWN Val vn_t17391 = rt_retain(v_4662);
rt_alloc_adt(87, 3, (Val[]){vn_t17389, vn_t17390, vn_t17391});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}


}
}
if (!vn_t17377) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_800_parseCase(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17392 = rt_retain(args[0]);
int vn_t17393 = 0;
if (!vn_t17393) {
if (rt_is_adt(vn_t17392) && rt_adt_tag(vn_t17392) == 0) {
vn_t17393 = 1;
{
{ VN_OWN Val v_4663 = ({
VN_OWN Val vn_t17394 = rt_str_new("case", 4);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17394});
});
{ VN_OWN Val v_4664 = ({
VN_OWN Val vn_t17395 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17395});
});
{ VN_OWN Val v_4665 = ({
VN_OWN Val vn_t17396 = rt_str_new("of", 2);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17396});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17397 = ({
VN_OWN Val vn_t17400 = ({
VN_OWN Val vn_t17399 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17399});
});
rt_retain(rt_rec_get(vn_t17400, 162));
});
VN_OWN Val vn_t17398 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17397, vn_t17398)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17401 = ({
VN_OWN Val vn_t17404 = ({
VN_OWN Val vn_t17403 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17403});
});
rt_retain(rt_rec_get(vn_t17404, 162));
});
VN_OWN Val vn_t17402 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t17401, vn_t17402)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4666 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17405 = ({
VN_OWN Val vn_t17408 = ({
VN_OWN Val vn_t17407 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17407});
});
rt_retain(rt_rec_get(vn_t17408, 162));
});
VN_OWN Val vn_t17406 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17405, vn_t17406)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17409 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17409});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4667 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17410 = ({
VN_OWN Val vn_t17413 = ({
VN_OWN Val vn_t17412 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17412});
});
rt_retain(rt_rec_get(vn_t17413, 162));
});
VN_OWN Val vn_t17411 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17410, vn_t17411)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17414 = rt_str_new("expected indented alternatives after 'of'", 41);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17414});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4668 = ({
VN_OWN Val vn_t17415 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17415});
});
{ VN_OWN Val v_4669 = ({
VN_OWN Val vn_t17416 = rt_retain(g_ctor_0);
rt_array_new(vn_t17416);
});
{ VN_OWN Val v_4670 = ({
VN_OWN Val vn_t17417 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17417});
});
{ VN_OWN Val v_4671 = ({
VN_OWN Val vn_t17418 = rt_retain(v_4669);
rt_call_top(fn_807_parseCaseAlts, 1, (Val[]){vn_t17418});
});
{ VN_OWN Val v_4672 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17419 = ({
VN_OWN Val vn_t17422 = ({
VN_OWN Val vn_t17421 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17421});
});
rt_retain(rt_rec_get(vn_t17422, 162));
});
VN_OWN Val vn_t17420 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17419, vn_t17420)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17423 = rt_str_new("unterminated case expression", 28);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17423});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4673 = ({
VN_OWN Val vn_t17424 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17424});
});
vn_result = ({
VN_OWN Val vn_t17425 = rt_retain(v_4664);
VN_OWN Val vn_t17426 = rt_retain(v_4669);
rt_alloc_adt(88, 2, (Val[]){vn_t17425, vn_t17426});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

} else {
{ VN_OWN Val v_4674 = ({
VN_OWN Val vn_t17427 = rt_retain(g_ctor_0);
rt_array_new(vn_t17427);
});
{ VN_OWN Val v_4675 = ({
VN_OWN Val vn_t17429 = ({
VN_OWN Val vn_t17428 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17428});
});
rt_retain(rt_rec_get(vn_t17429, 164));
});
{ VN_OWN Val v_4676 = ({
VN_OWN Val vn_t17430 = rt_retain(v_4674);
VN_OWN Val vn_t17431 = rt_retain(v_4675);
rt_call_top(fn_801_parseCaseAltsLayout, 2, (Val[]){vn_t17430, vn_t17431});
});
vn_result = ({
VN_OWN Val vn_t17432 = rt_retain(v_4664);
VN_OWN Val vn_t17433 = rt_retain(v_4674);
rt_alloc_adt(88, 2, (Val[]){vn_t17432, vn_t17433});
});
goto vn_loop_done;

}

}

}

}
}

}

}

}

}


}
}
if (!vn_t17393) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_801_parseCaseAltsLayout(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17434 = rt_retain(args[0]);
VN_OWN Val vn_t17435 = rt_retain(args[1]);
int vn_t17436 = 0;
if (!vn_t17436) {
VN_OWN Val v_4677 = rt_retain(vn_t17434);
VN_OWN Val v_4678 = rt_retain(vn_t17435);
vn_t17436 = 1;
{
{ VN_OWN Val v_4679 = ({
VN_OWN Val vn_t17437 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17437});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17438 = ({
VN_OWN Val vn_t17440 = rt_retain(v_4679);
rt_retain(rt_rec_get(vn_t17440, 162));
});
VN_OWN Val vn_t17439 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17438, vn_t17439)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17441 = rt_retain(v_4679);
rt_call_top(fn_802_isClosingDelimiter, 1, (Val[]){vn_t17441});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17442 = ({
VN_OWN Val vn_t17444 = rt_retain(v_4679);
rt_retain(rt_rec_get(vn_t17444, 164));
});
VN_OWN Val vn_t17443 = rt_retain(v_4678);
rt_retain(vn_bool(rt_lt(vn_t17442, vn_t17443)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17445 = ({
VN_OWN Val vn_t17447 = rt_retain(v_4679);
rt_retain(rt_rec_get(vn_t17447, 164));
});
VN_OWN Val vn_t17446 = rt_retain(v_4678);
rt_retain(vn_bool(rt_gt(vn_t17445, vn_t17446)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17448 = rt_str_new("inconsistent indentation in case alternatives", 45);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17448});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4680 = ({
VN_OWN Val vn_t17449 = rt_retain(g_ctor_0);
rt_call_top(fn_749_parsePat, 1, (Val[]){vn_t17449});
});
{ VN_OWN Val v_4681 = ({
VN_OWN Val vn_t17450 = rt_str_new("=>", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17450});
});
{ VN_OWN Val v_4682 = ({
VN_OWN Val vn_t17451 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17451});
});
{ VN_OWN Val v_4683 = ({
VN_OWN Val vn_t17452 = rt_retain(v_4682);
VN_OWN Val vn_t17453 = rt_retain(v_4678);
VN_OWN Val vn_t17454 = rt_int((int64_t)0LL);
rt_call_top(fn_803_findLayoutExprEnd, 3, (Val[]){vn_t17452, vn_t17453, vn_t17454});
});
{ VN_OWN Val v_4684 = ({
VN_OWN Val vn_t17455 = rt_retain(v_4682);
VN_OWN Val vn_t17456 = rt_retain(v_4683);
rt_call_top(fn_806_parseSliceExpr, 2, (Val[]){vn_t17455, vn_t17456});
});
{ VN_OWN Val v_4685 = ({
VN_OWN Val vn_t17457 = rt_retain(v_4677);
VN_OWN Val vn_t17458 = ({
VN_OWN Val vn_t17459 = rt_retain(v_4680);
VN_OWN Val vn_t17460 = rt_retain(v_4684);
rt_alloc_adt(76, 2, (Val[]){vn_t17459, vn_t17460});
});
(rt_array_push(vn_t17457, vn_t17458), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4686 = ({
VN_OWN Val vn_t17461 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17462 = rt_retain(v_4683);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17461, vn_t17462});
});
Val vn_ta_0 = rt_retain(v_4677);
Val vn_ta_1 = rt_retain(v_4678);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

}

}

}

}
}

}
}

}
}

}

}

}
if (!vn_t17436) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_802_isClosingDelimiter(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17463 = rt_retain(args[0]);
int vn_t17464 = 0;
if (!vn_t17464) {
VN_OWN Val v_4687 = rt_retain(vn_t17463);
vn_t17464 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17465 = ({
VN_OWN Val vn_t17467 = rt_retain(v_4687);
rt_retain(rt_rec_get(vn_t17467, 162));
});
VN_OWN Val vn_t17466 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17465, vn_t17466)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17468 = ({
VN_OWN Val vn_t17470 = rt_retain(v_4687);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17470});
});
VN_OWN Val vn_t17469 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t17468, vn_t17469)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17471 = ({
VN_OWN Val vn_t17473 = rt_retain(v_4687);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17473});
});
VN_OWN Val vn_t17472 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t17471, vn_t17472)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17474 = ({
VN_OWN Val vn_t17476 = rt_retain(v_4687);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17476});
});
VN_OWN Val vn_t17475 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t17474, vn_t17475)));
}));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t17464) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_803_findLayoutExprEnd(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17477 = rt_retain(args[0]);
VN_OWN Val vn_t17478 = rt_retain(args[1]);
VN_OWN Val vn_t17479 = rt_retain(args[2]);
int vn_t17480 = 0;
if (!vn_t17480) {
VN_OWN Val v_4688 = rt_retain(vn_t17477);
VN_OWN Val v_4689 = rt_retain(vn_t17478);
VN_OWN Val v_4690 = rt_retain(vn_t17479);
vn_t17480 = 1;
{
{ VN_OWN Val v_4691 = ({
VN_OWN Val vn_t17481 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17481});
});
{ VN_OWN Val v_4692 = ({
VN_OWN Val vn_t17482 = rt_retain(v_4691);
rt_array_length(vn_t17482);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17483 = rt_retain(v_4688);
VN_OWN Val vn_t17484 = rt_retain(v_4692);
rt_retain(vn_bool(rt_ge(vn_t17483, vn_t17484)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4688);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4693 = ({
VN_OWN Val vn_t17487 = ({
VN_OWN Val vn_t17485 = rt_retain(v_4691);
VN_OWN Val vn_t17486 = rt_retain(v_4688);
rt_array_get(vn_t17485, vn_t17486);
});
rt_retain(rt_rec_get(vn_t17487, 163));
});
{ VN_OWN Val v_4694 = ({
VN_OWN Val vn_t17488 = rt_retain(g_ctor_0);
rt_array_new(vn_t17488);
});
{ VN_OWN Val v_4695 = ({
VN_OWN Val vn_t17489 = rt_retain(v_4694);
VN_OWN Val vn_t17490 = rt_int((int64_t)0LL);
(rt_array_push(vn_t17489, vn_t17490), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4696 = ({
VN_OWN Val vn_t17491 = rt_retain(g_ctor_0);
rt_array_new(vn_t17491);
});
{ VN_OWN Val v_4697 = ({
VN_OWN Val vn_t17492 = rt_retain(v_4696);
VN_OWN Val vn_t17493 = rt_int((int64_t)0LL);
(rt_array_push(vn_t17492, vn_t17493), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t17494 = rt_retain(v_4691);
VN_OWN Val vn_t17495 = rt_retain(v_4688);
VN_OWN Val vn_t17496 = rt_retain(v_4688);
VN_OWN Val vn_t17497 = rt_retain(v_4692);
VN_OWN Val vn_t17498 = rt_retain(v_4689);
VN_OWN Val vn_t17499 = rt_retain(v_4693);
VN_OWN Val vn_t17500 = rt_retain(v_4690);
VN_OWN Val vn_t17501 = rt_retain(v_4694);
VN_OWN Val vn_t17502 = rt_retain(v_4696);
vn_result = rt_tail_make(fn_804_findLayoutExprEndGo, 9, (Val[]){vn_t17494, vn_t17495, vn_t17496, vn_t17497, vn_t17498, vn_t17499, vn_t17500, vn_t17501, vn_t17502});
}
goto vn_loop_done;

}

}

}

}

}

}
}

}

}

}

}
if (!vn_t17480) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_804_findLayoutExprEndGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[9];
  Val vn_result = 0;
  vn_la[8] = rt_retain(args[8]);
  vn_la[7] = rt_retain(args[7]);
  vn_la[6] = rt_retain(args[6]);
  vn_la[5] = rt_retain(args[5]);
  vn_la[4] = rt_retain(args[4]);
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17503 = rt_retain(args[0]);
VN_OWN Val vn_t17504 = rt_retain(args[1]);
VN_OWN Val vn_t17505 = rt_retain(args[2]);
VN_OWN Val vn_t17506 = rt_retain(args[3]);
VN_OWN Val vn_t17507 = rt_retain(args[4]);
VN_OWN Val vn_t17508 = rt_retain(args[5]);
VN_OWN Val vn_t17509 = rt_retain(args[6]);
VN_OWN Val vn_t17510 = rt_retain(args[7]);
VN_OWN Val vn_t17511 = rt_retain(args[8]);
int vn_t17512 = 0;
if (!vn_t17512) {
VN_OWN Val v_4698 = rt_retain(vn_t17503);
VN_OWN Val v_4699 = rt_retain(vn_t17504);
VN_OWN Val v_4700 = rt_retain(vn_t17505);
VN_OWN Val v_4701 = rt_retain(vn_t17506);
VN_OWN Val v_4702 = rt_retain(vn_t17507);
VN_OWN Val v_4703 = rt_retain(vn_t17508);
VN_OWN Val v_4704 = rt_retain(vn_t17509);
VN_OWN Val v_4705 = rt_retain(vn_t17510);
VN_OWN Val v_4706 = rt_retain(vn_t17511);
vn_t17512 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17513 = rt_retain(v_4700);
VN_OWN Val vn_t17514 = rt_retain(v_4701);
rt_retain(vn_bool(rt_ge(vn_t17513, vn_t17514)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4700);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4707 = ({
VN_OWN Val vn_t17515 = rt_retain(v_4698);
VN_OWN Val vn_t17516 = rt_retain(v_4700);
rt_array_get(vn_t17515, vn_t17516);
});
{ VN_OWN Val v_4708 = ({
VN_OWN Val vn_t17517 = rt_retain(v_4705);
VN_OWN Val vn_t17518 = rt_int((int64_t)0LL);
rt_array_get(vn_t17517, vn_t17518);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17519 = ({
VN_OWN Val vn_t17521 = rt_retain(v_4707);
rt_retain(rt_rec_get(vn_t17521, 162));
});
VN_OWN Val vn_t17520 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17519, vn_t17520)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4700);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17522 = rt_retain(v_4708);
VN_OWN Val vn_t17523 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17522, vn_t17523)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17524 = rt_retain(v_4707);
rt_call_top(fn_802_isClosingDelimiter, 1, (Val[]){vn_t17524});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4700);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17525 = rt_retain(v_4708);
VN_OWN Val vn_t17526 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17525, vn_t17526)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17527 = rt_retain(v_4700);
VN_OWN Val vn_t17528 = rt_retain(v_4699);
rt_retain(vn_bool(rt_gt(vn_t17527, vn_t17528)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17529 = ({
VN_OWN Val vn_t17531 = rt_retain(v_4707);
rt_retain(rt_rec_get(vn_t17531, 163));
});
VN_OWN Val vn_t17530 = rt_retain(v_4703);
rt_retain(vn_bool(rt_gt(vn_t17529, vn_t17530)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17532 = ({
VN_OWN Val vn_t17534 = rt_retain(v_4707);
rt_retain(rt_rec_get(vn_t17534, 164));
});
VN_OWN Val vn_t17533 = rt_retain(v_4702);
rt_retain(vn_bool(rt_le(vn_t17532, vn_t17533)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4700);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17535 = rt_retain(v_4708);
VN_OWN Val vn_t17536 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17535, vn_t17536)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17537 = rt_retain(v_4704);
VN_OWN Val vn_t17538 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17537, vn_t17538)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17539 = ({
VN_OWN Val vn_t17541 = rt_retain(v_4707);
rt_retain(rt_rec_get(vn_t17541, 162));
});
VN_OWN Val vn_t17540 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17539, vn_t17540)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17542 = ({
VN_OWN Val vn_t17544 = rt_retain(v_4707);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17544});
});
VN_OWN Val vn_t17543 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t17542, vn_t17543)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17545 = ({
VN_OWN Val vn_t17547 = rt_retain(v_4706);
VN_OWN Val vn_t17548 = rt_int((int64_t)0LL);
rt_array_get(vn_t17547, vn_t17548);
});
VN_OWN Val vn_t17546 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17545, vn_t17546)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4700);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17549 = rt_retain(v_4708);
VN_OWN Val vn_t17550 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17549, vn_t17550)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17551 = ({
VN_OWN Val vn_t17553 = rt_retain(v_4707);
rt_retain(rt_rec_get(vn_t17553, 162));
});
VN_OWN Val vn_t17552 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17551, vn_t17552)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17554 = ({
VN_OWN Val vn_t17556 = rt_retain(v_4707);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17556});
});
VN_OWN Val vn_t17555 = rt_str_new("let", 3);
rt_retain(vn_bool(rt_eq(vn_t17554, vn_t17555)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4709 = ({
VN_OWN Val vn_t17557 = rt_retain(v_4706);
VN_OWN Val vn_t17558 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17559 = ({
VN_OWN Val vn_t17560 = ({
VN_OWN Val vn_t17562 = rt_retain(v_4706);
VN_OWN Val vn_t17563 = rt_int((int64_t)0LL);
rt_array_get(vn_t17562, vn_t17563);
});
VN_OWN Val vn_t17561 = rt_int((int64_t)1LL);
rt_add(vn_t17560, vn_t17561);
});
(rt_array_set(vn_t17557, vn_t17558, vn_t17559), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4698);
Val vn_ta_1 = rt_retain(v_4699);
Val vn_ta_2 = ({
VN_OWN Val vn_t17564 = rt_retain(v_4700);
VN_OWN Val vn_t17565 = rt_int((int64_t)1LL);
rt_add(vn_t17564, vn_t17565);
});
Val vn_ta_3 = rt_retain(v_4701);
Val vn_ta_4 = rt_retain(v_4702);
Val vn_ta_5 = rt_retain(v_4703);
Val vn_ta_6 = rt_retain(v_4704);
Val vn_ta_7 = rt_retain(v_4705);
Val vn_ta_8 = rt_retain(v_4706);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
rt_release(vn_la[6]); vn_la[6] = vn_ta_6;
rt_release(vn_la[7]); vn_la[7] = vn_ta_7;
rt_release(vn_la[8]); vn_la[8] = vn_ta_8;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17566 = rt_retain(v_4708);
VN_OWN Val vn_t17567 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17566, vn_t17567)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17568 = ({
VN_OWN Val vn_t17570 = rt_retain(v_4707);
rt_retain(rt_rec_get(vn_t17570, 162));
});
VN_OWN Val vn_t17569 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17568, vn_t17569)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17571 = ({
VN_OWN Val vn_t17573 = rt_retain(v_4707);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17573});
});
VN_OWN Val vn_t17572 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t17571, vn_t17572)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4710 = ({
VN_OWN Val vn_t17574 = rt_retain(v_4706);
VN_OWN Val vn_t17575 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17576 = ({
VN_OWN Val vn_t17577 = ({
VN_OWN Val vn_t17579 = rt_retain(v_4706);
VN_OWN Val vn_t17580 = rt_int((int64_t)0LL);
rt_array_get(vn_t17579, vn_t17580);
});
VN_OWN Val vn_t17578 = rt_int((int64_t)1LL);
rt_sub(vn_t17577, vn_t17578);
});
(rt_array_set(vn_t17574, vn_t17575, vn_t17576), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4698);
Val vn_ta_1 = rt_retain(v_4699);
Val vn_ta_2 = ({
VN_OWN Val vn_t17581 = rt_retain(v_4700);
VN_OWN Val vn_t17582 = rt_int((int64_t)1LL);
rt_add(vn_t17581, vn_t17582);
});
Val vn_ta_3 = rt_retain(v_4701);
Val vn_ta_4 = rt_retain(v_4702);
Val vn_ta_5 = rt_retain(v_4703);
Val vn_ta_6 = rt_retain(v_4704);
Val vn_ta_7 = rt_retain(v_4705);
Val vn_ta_8 = rt_retain(v_4706);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
rt_release(vn_la[6]); vn_la[6] = vn_ta_6;
rt_release(vn_la[7]); vn_la[7] = vn_ta_7;
rt_release(vn_la[8]); vn_la[8] = vn_ta_8;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_4711 = ({
VN_OWN Val vn_t17583 = rt_retain(v_4708);
VN_OWN Val vn_t17584 = rt_retain(v_4707);
rt_call_top(fn_805_updateDelimiterDepth, 2, (Val[]){vn_t17583, vn_t17584});
});
{ VN_OWN Val v_4712 = ({
VN_OWN Val vn_t17585 = rt_retain(v_4705);
VN_OWN Val vn_t17586 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17587 = rt_retain(v_4711);
(rt_array_set(vn_t17585, vn_t17586, vn_t17587), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4698);
Val vn_ta_1 = rt_retain(v_4699);
Val vn_ta_2 = ({
VN_OWN Val vn_t17588 = rt_retain(v_4700);
VN_OWN Val vn_t17589 = rt_int((int64_t)1LL);
rt_add(vn_t17588, vn_t17589);
});
Val vn_ta_3 = rt_retain(v_4701);
Val vn_ta_4 = rt_retain(v_4702);
Val vn_ta_5 = rt_retain(v_4703);
Val vn_ta_6 = rt_retain(v_4704);
Val vn_ta_7 = rt_retain(v_4705);
Val vn_ta_8 = rt_retain(v_4706);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
rt_release(vn_la[6]); vn_la[6] = vn_ta_6;
rt_release(vn_la[7]); vn_la[7] = vn_ta_7;
rt_release(vn_la[8]); vn_la[8] = vn_ta_8;
goto vn_loop_top;

}

}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}
}

}

}
if (!vn_t17512) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[8]);
  rt_release(vn_la[7]);
  rt_release(vn_la[6]);
  rt_release(vn_la[5]);
  rt_release(vn_la[4]);
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_805_updateDelimiterDepth(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17590 = rt_retain(args[0]);
VN_OWN Val vn_t17591 = rt_retain(args[1]);
int vn_t17592 = 0;
if (!vn_t17592) {
VN_OWN Val v_4713 = rt_retain(vn_t17590);
VN_OWN Val v_4714 = rt_retain(vn_t17591);
vn_t17592 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17593 = ({
VN_OWN Val vn_t17595 = rt_retain(v_4714);
rt_retain(rt_rec_get(vn_t17595, 162));
});
VN_OWN Val vn_t17594 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17593, vn_t17594)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17596 = ({
VN_OWN Val vn_t17598 = rt_retain(v_4714);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17598});
});
VN_OWN Val vn_t17597 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t17596, vn_t17597)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17599 = ({
VN_OWN Val vn_t17601 = rt_retain(v_4714);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17601});
});
VN_OWN Val vn_t17600 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t17599, vn_t17600)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17602 = ({
VN_OWN Val vn_t17604 = rt_retain(v_4714);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17604});
});
VN_OWN Val vn_t17603 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t17602, vn_t17603)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17605 = rt_retain(v_4713);
VN_OWN Val vn_t17606 = rt_int((int64_t)1LL);
rt_add(vn_t17605, vn_t17606);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17607 = ({
VN_OWN Val vn_t17609 = rt_retain(v_4714);
rt_retain(rt_rec_get(vn_t17609, 162));
});
VN_OWN Val vn_t17608 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17607, vn_t17608)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17610 = ({
VN_OWN Val vn_t17612 = rt_retain(v_4714);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17612});
});
VN_OWN Val vn_t17611 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t17610, vn_t17611)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17613 = ({
VN_OWN Val vn_t17615 = rt_retain(v_4714);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17615});
});
VN_OWN Val vn_t17614 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t17613, vn_t17614)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17616 = ({
VN_OWN Val vn_t17618 = rt_retain(v_4714);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17618});
});
VN_OWN Val vn_t17617 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t17616, vn_t17617)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17619 = rt_retain(v_4713);
VN_OWN Val vn_t17620 = rt_int((int64_t)1LL);
rt_sub(vn_t17619, vn_t17620);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4713);
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t17592) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_806_parseSliceExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17621 = rt_retain(args[0]);
VN_OWN Val vn_t17622 = rt_retain(args[1]);
int vn_t17623 = 0;
if (!vn_t17623) {
VN_OWN Val v_4715 = rt_retain(vn_t17621);
VN_OWN Val v_4716 = rt_retain(vn_t17622);
vn_t17623 = 1;
{
{ VN_OWN Val v_4717 = ({
VN_OWN Val vn_t17624 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17624});
});
{ VN_OWN Val v_4718 = ({
VN_OWN Val vn_t17625 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17625});
});
{ VN_OWN Val v_4719 = ({
VN_OWN Val vn_t17626 = rt_int((int64_t)2LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17626});
});
{ VN_OWN Val v_4720 = ({
VN_OWN Val vn_t17627 = rt_retain(g_ctor_0);
rt_array_new(vn_t17627);
});
{ VN_OWN Val v_4721 = ({
VN_OWN Val vn_t17628 = rt_retain(v_4717);
VN_OWN Val vn_t17629 = rt_retain(v_4715);
VN_OWN Val vn_t17630 = rt_retain(v_4716);
VN_OWN Val vn_t17631 = rt_retain(v_4720);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t17628, vn_t17629, vn_t17630, vn_t17631});
});
{ VN_OWN Val v_4722 = ({
VN_OWN Val vn_t17632 = rt_retain(g_ctor_25);
VN_OWN Val vn_t17633 = rt_retain(g_ctor_30);
VN_OWN Val vn_t17634 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17635 = rt_int((int64_t)0LL);
rt_call_top(fn_674_mkToken, 4, (Val[]){vn_t17632, vn_t17633, vn_t17634, vn_t17635});
});
{ VN_OWN Val v_4723 = ({
VN_OWN Val vn_t17636 = rt_retain(v_4720);
VN_OWN Val vn_t17637 = rt_retain(v_4722);
(rt_array_push(vn_t17636, vn_t17637), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4724 = ({
VN_OWN Val vn_t17638 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17639 = rt_retain(v_4720);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17638, vn_t17639});
});
{ VN_OWN Val v_4725 = ({
VN_OWN Val vn_t17640 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17641 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17640, vn_t17641});
});
{ VN_OWN Val v_4726 = ({
VN_OWN Val vn_t17642 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17643 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17642, vn_t17643});
});
{ VN_OWN Val v_4727 = ({
VN_OWN Val vn_t17644 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17644});
});
{ VN_OWN Val v_4728 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17645 = ({
VN_OWN Val vn_t17648 = ({
VN_OWN Val vn_t17647 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17647});
});
rt_retain(rt_rec_get(vn_t17648, 162));
});
VN_OWN Val vn_t17646 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_ne(vn_t17645, vn_t17646)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17649 = rt_str_new("unexpected trailing tokens in layout expression", 47);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17649});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4729 = ({
VN_OWN Val vn_t17650 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17651 = rt_retain(v_4717);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17650, vn_t17651});
});
{ VN_OWN Val v_4730 = ({
VN_OWN Val vn_t17652 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17653 = rt_retain(v_4716);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17652, vn_t17653});
});
{ VN_OWN Val v_4731 = ({
VN_OWN Val vn_t17654 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17655 = rt_retain(v_4719);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17654, vn_t17655});
});
vn_result = rt_retain(v_4727);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t17623) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_807_parseCaseAlts(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17656 = rt_retain(args[0]);
int vn_t17657 = 0;
if (!vn_t17657) {
VN_OWN Val v_4732 = rt_retain(vn_t17656);
vn_t17657 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17658 = ({
VN_OWN Val vn_t17661 = ({
VN_OWN Val vn_t17660 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17660});
});
rt_retain(rt_rec_get(vn_t17661, 162));
});
VN_OWN Val vn_t17659 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17658, vn_t17659)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17662 = ({
VN_OWN Val vn_t17665 = ({
VN_OWN Val vn_t17664 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17664});
});
rt_retain(rt_rec_get(vn_t17665, 162));
});
VN_OWN Val vn_t17663 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17662, vn_t17663)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17666 = rt_str_new("unterminated case expression", 28);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17666});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4733 = ({
VN_OWN Val vn_t17667 = rt_retain(g_ctor_0);
rt_call_top(fn_749_parsePat, 1, (Val[]){vn_t17667});
});
{ VN_OWN Val v_4734 = ({
VN_OWN Val vn_t17668 = rt_str_new("=>", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17668});
});
{ VN_OWN Val v_4735 = ({
VN_OWN Val vn_t17669 = rt_retain(g_ctor_0);
rt_call_top(fn_794_parseBranch, 1, (Val[]){vn_t17669});
});
{ VN_OWN Val v_4736 = ({
VN_OWN Val vn_t17670 = rt_retain(v_4732);
VN_OWN Val vn_t17671 = ({
VN_OWN Val vn_t17672 = rt_retain(v_4733);
VN_OWN Val vn_t17673 = rt_retain(v_4735);
rt_alloc_adt(76, 2, (Val[]){vn_t17672, vn_t17673});
});
(rt_array_push(vn_t17670, vn_t17671), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4737 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17674 = ({
VN_OWN Val vn_t17677 = ({
VN_OWN Val vn_t17676 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17676});
});
rt_retain(rt_rec_get(vn_t17677, 162));
});
VN_OWN Val vn_t17675 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17674, vn_t17675)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17678 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17678});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4738 = ({
VN_OWN Val vn_t17679 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17679});
});
Val vn_ta_0 = rt_retain(v_4732);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

}

}
}

}
}

}

}
if (!vn_t17657) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_808_parseLet(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17680 = rt_retain(args[0]);
int vn_t17681 = 0;
if (!vn_t17681) {
if (rt_is_adt(vn_t17680) && rt_adt_tag(vn_t17680) == 0) {
vn_t17681 = 1;
{
{ VN_OWN Val v_4739 = ({
VN_OWN Val vn_t17682 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17682});
});
{ VN_OWN Val v_4740 = ({
VN_OWN Val vn_t17683 = rt_str_new("let", 3);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17683});
});
{ VN_OWN Val v_4741 = ({
VN_OWN Val vn_t17684 = rt_retain(g_ctor_0);
rt_array_new(vn_t17684);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17685 = ({
VN_OWN Val vn_t17688 = ({
VN_OWN Val vn_t17687 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17687});
});
rt_retain(rt_rec_get(vn_t17688, 162));
});
VN_OWN Val vn_t17686 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17685, vn_t17686)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4742 = ({
VN_OWN Val vn_t17689 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17689});
});
{ VN_OWN Val v_4743 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17690 = ({
VN_OWN Val vn_t17693 = ({
VN_OWN Val vn_t17692 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17692});
});
rt_retain(rt_rec_get(vn_t17693, 162));
});
VN_OWN Val vn_t17691 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17690, vn_t17691)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17694 = rt_str_new("expected indented block after 'let'", 35);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17694});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4744 = ({
VN_OWN Val vn_t17695 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17695});
});
{ VN_OWN Val v_4745 = ({
VN_OWN Val vn_t17696 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17696});
});
{ VN_OWN Val v_4746 = ({
VN_OWN Val vn_t17697 = rt_retain(v_4741);
rt_call_top(fn_812_parseLetBindings, 1, (Val[]){vn_t17697});
});
{ VN_OWN Val v_4747 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17698 = ({
VN_OWN Val vn_t17701 = ({
VN_OWN Val vn_t17700 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17700});
});
rt_retain(rt_rec_get(vn_t17701, 162));
});
VN_OWN Val vn_t17699 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17698, vn_t17699)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17702 = rt_str_new("unterminated let block", 22);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17702});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4748 = ({
VN_OWN Val vn_t17703 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17703});
});
{ VN_OWN Val v_4749 = ({
VN_OWN Val vn_t17704 = rt_str_new("in", 2);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17704});
});
{ VN_OWN Val v_4750 = ({
VN_OWN Val vn_t17705 = rt_retain(g_ctor_0);
rt_call_top(fn_813_parseLetBody, 1, (Val[]){vn_t17705});
});
vn_result = ({
VN_OWN Val vn_t17706 = rt_retain(v_4741);
VN_OWN Val vn_t17707 = rt_retain(v_4750);
rt_alloc_adt(86, 2, (Val[]){vn_t17706, vn_t17707});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17708 = ({
VN_OWN Val vn_t17711 = ({
VN_OWN Val vn_t17710 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17710});
});
rt_retain(rt_rec_get(vn_t17711, 163));
});
VN_OWN Val vn_t17709 = ({
VN_OWN Val vn_t17712 = rt_retain(v_4739);
rt_retain(rt_rec_get(vn_t17712, 163));
});
rt_retain(vn_bool(rt_gt(vn_t17708, vn_t17709)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17713 = rt_retain(v_4741);
VN_OWN Val vn_t17714 = ({
VN_OWN Val vn_t17716 = ({
VN_OWN Val vn_t17715 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17715});
});
rt_retain(rt_rec_get(vn_t17716, 164));
});
vn_result = rt_tail_make(fn_809_parseLayoutLet, 2, (Val[]){vn_t17713, vn_t17714});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4751 = ({
VN_OWN Val vn_t17717 = rt_retain(v_4741);
VN_OWN Val vn_t17718 = ({
VN_OWN Val vn_t17719 = rt_int((int64_t)0LL);
rt_call_top(fn_814_parseLetBinding, 1, (Val[]){vn_t17719});
});
(rt_array_push(vn_t17717, vn_t17718), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4752 = ({
VN_OWN Val vn_t17720 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17720});
});
{ VN_OWN Val v_4753 = ({
VN_OWN Val vn_t17721 = rt_str_new("in", 2);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17721});
});
{ VN_OWN Val v_4754 = ({
VN_OWN Val vn_t17722 = rt_retain(g_ctor_0);
rt_call_top(fn_813_parseLetBody, 1, (Val[]){vn_t17722});
});
vn_result = ({
VN_OWN Val vn_t17723 = rt_retain(v_4741);
VN_OWN Val vn_t17724 = rt_retain(v_4754);
rt_alloc_adt(86, 2, (Val[]){vn_t17723, vn_t17724});
});
goto vn_loop_done;

}

}

}

}

}
}

}
}

}

}

}

}


}
}
if (!vn_t17681) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_809_parseLayoutLet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17725 = rt_retain(args[0]);
VN_OWN Val vn_t17726 = rt_retain(args[1]);
int vn_t17727 = 0;
if (!vn_t17727) {
VN_OWN Val v_4755 = rt_retain(vn_t17725);
VN_OWN Val v_4756 = rt_retain(vn_t17726);
vn_t17727 = 1;
{
{ VN_OWN Val v_4757 = ({
VN_OWN Val vn_t17728 = rt_retain(v_4755);
VN_OWN Val vn_t17729 = rt_retain(v_4756);
rt_call_top(fn_810_parseLayoutLetBindings, 2, (Val[]){vn_t17728, vn_t17729});
});
{ VN_OWN Val v_4758 = ({
VN_OWN Val vn_t17730 = rt_str_new("in", 2);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17730});
});
{ VN_OWN Val v_4759 = ({
VN_OWN Val vn_t17731 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17731});
});
{ VN_OWN Val v_4760 = ({
VN_OWN Val vn_t17732 = rt_retain(v_4759);
VN_OWN Val vn_t17733 = rt_retain(v_4756);
VN_OWN Val vn_t17734 = rt_int((int64_t)0LL);
rt_call_top(fn_803_findLayoutExprEnd, 3, (Val[]){vn_t17732, vn_t17733, vn_t17734});
});
{ VN_OWN Val v_4761 = ({
VN_OWN Val vn_t17735 = rt_retain(v_4759);
VN_OWN Val vn_t17736 = rt_retain(v_4760);
rt_call_top(fn_806_parseSliceExpr, 2, (Val[]){vn_t17735, vn_t17736});
});
vn_result = ({
VN_OWN Val vn_t17737 = rt_retain(v_4755);
VN_OWN Val vn_t17738 = rt_retain(v_4761);
rt_alloc_adt(86, 2, (Val[]){vn_t17737, vn_t17738});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t17727) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_810_parseLayoutLetBindings(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17739 = rt_retain(args[0]);
VN_OWN Val vn_t17740 = rt_retain(args[1]);
int vn_t17741 = 0;
if (!vn_t17741) {
VN_OWN Val v_4762 = rt_retain(vn_t17739);
VN_OWN Val v_4763 = rt_retain(vn_t17740);
vn_t17741 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17742 = rt_str_new("in", 2);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t17742});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4764 = ({
VN_OWN Val vn_t17743 = rt_retain(v_4763);
rt_call_top(fn_811_parseLayoutLetBinding, 1, (Val[]){vn_t17743});
});
{ VN_OWN Val v_4765 = ({
VN_OWN Val vn_t17744 = rt_retain(v_4762);
VN_OWN Val vn_t17745 = rt_retain(v_4764);
(rt_array_push(vn_t17744, vn_t17745), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4762);
Val vn_ta_1 = rt_retain(v_4763);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t17741) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_811_parseLayoutLetBinding(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17746 = rt_retain(args[0]);
int vn_t17747 = 0;
if (!vn_t17747) {
VN_OWN Val v_4766 = rt_retain(vn_t17746);
vn_t17747 = 1;
{
{ VN_OWN Val v_4767 = ({
VN_OWN Val vn_t17748 = rt_retain(g_ctor_0);
rt_array_new(vn_t17748);
});
{ VN_OWN Val v_4768 = ({
VN_OWN Val vn_t17749 = rt_retain(v_4767);
rt_call_top(fn_815_parseLetBindingPats, 1, (Val[]){vn_t17749});
});
{ VN_OWN Val v_4769 = ({
VN_OWN Val vn_t17750 = rt_str_new("=", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17750});
});
{ VN_OWN Val v_4770 = ({
VN_OWN Val vn_t17751 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17751});
});
{ VN_OWN Val v_4771 = ({
VN_OWN Val vn_t17752 = rt_retain(v_4770);
VN_OWN Val vn_t17753 = rt_retain(v_4766);
VN_OWN Val vn_t17754 = rt_int((int64_t)1LL);
rt_call_top(fn_803_findLayoutExprEnd, 3, (Val[]){vn_t17752, vn_t17753, vn_t17754});
});
{ VN_OWN Val v_4772 = ({
VN_OWN Val vn_t17755 = rt_retain(v_4770);
VN_OWN Val vn_t17756 = rt_retain(v_4771);
rt_call_top(fn_806_parseSliceExpr, 2, (Val[]){vn_t17755, vn_t17756});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17757 = ({
VN_OWN Val vn_t17759 = rt_retain(v_4767);
rt_array_length(vn_t17759);
});
VN_OWN Val vn_t17758 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17757, vn_t17758)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17760 = ({
VN_OWN Val vn_t17761 = rt_retain(v_4767);
VN_OWN Val vn_t17762 = rt_int((int64_t)0LL);
rt_array_get(vn_t17761, vn_t17762);
});
VN_OWN Val vn_t17763 = ({
VN_OWN Val vn_t17764 = rt_retain(g_ctor_0);
rt_array_new(vn_t17764);
});
VN_OWN Val vn_t17765 = rt_retain(v_4772);
rt_alloc_adt(75, 3, (Val[]){vn_t17760, vn_t17763, vn_t17765});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17766 = ({
VN_OWN Val vn_t17768 = rt_retain(v_4767);
rt_array_length(vn_t17768);
});
VN_OWN Val vn_t17767 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t17766, vn_t17767)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4773 = ({
VN_OWN Val vn_t17769 = rt_retain(v_4767);
VN_OWN Val vn_t17770 = rt_int((int64_t)0LL);
rt_array_get(vn_t17769, vn_t17770);
});
{ VN_OWN Val v_4774 = ({
VN_OWN Val vn_t17771 = rt_retain(v_4773);
Val vn_t17772 = 0;
int vn_t17773 = 0;
if (!vn_t17773) {
if (rt_is_adt(vn_t17771) && rt_adt_tag(vn_t17771) == 59) {
Val vn_t17774 = rt_adt_field(vn_t17771, 0);
vn_t17773 = 1;
vn_t17772 = rt_int((int64_t)0LL);


}
}
if (!vn_t17773) {
vn_t17773 = 1;
vn_t17772 = ({
VN_OWN Val vn_t17775 = rt_str_new("local function binding must have a variable name", 48);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17775});
});

}
if (!vn_t17773) rt_match_fail();
vn_t17772;
});
{ VN_OWN Val v_4775 = ({
VN_OWN Val vn_t17776 = rt_retain(g_ctor_0);
rt_array_new(vn_t17776);
});
{ VN_OWN Val v_4776 = ({
VN_OWN Val vn_t17777 = rt_retain(v_4767);
VN_OWN Val vn_t17778 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17779 = ({
VN_OWN Val vn_t17780 = rt_retain(v_4767);
rt_array_length(vn_t17780);
});
VN_OWN Val vn_t17781 = rt_retain(v_4775);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t17777, vn_t17778, vn_t17779, vn_t17781});
});
vn_result = ({
VN_OWN Val vn_t17782 = rt_retain(v_4773);
VN_OWN Val vn_t17783 = rt_retain(v_4775);
VN_OWN Val vn_t17784 = rt_retain(v_4772);
rt_alloc_adt(75, 3, (Val[]){vn_t17782, vn_t17783, vn_t17784});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t17785 = rt_str_new("empty let binding", 17);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17785});
}
goto vn_loop_done;

}
}

}
}

}

}

}

}

}

}

}

}
if (!vn_t17747) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_812_parseLetBindings(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17786 = rt_retain(args[0]);
int vn_t17787 = 0;
if (!vn_t17787) {
VN_OWN Val v_4777 = rt_retain(vn_t17786);
vn_t17787 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17788 = ({
VN_OWN Val vn_t17791 = ({
VN_OWN Val vn_t17790 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17790});
});
rt_retain(rt_rec_get(vn_t17791, 162));
});
VN_OWN Val vn_t17789 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17788, vn_t17789)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17792 = ({
VN_OWN Val vn_t17795 = ({
VN_OWN Val vn_t17794 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17794});
});
rt_retain(rt_rec_get(vn_t17795, 162));
});
VN_OWN Val vn_t17793 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17792, vn_t17793)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17796 = rt_str_new("unterminated let block", 22);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17796});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4778 = ({
VN_OWN Val vn_t17797 = rt_retain(v_4777);
VN_OWN Val vn_t17798 = ({
VN_OWN Val vn_t17799 = rt_int((int64_t)1LL);
rt_call_top(fn_814_parseLetBinding, 1, (Val[]){vn_t17799});
});
(rt_array_push(vn_t17797, vn_t17798), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4779 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17800 = ({
VN_OWN Val vn_t17803 = ({
VN_OWN Val vn_t17802 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17802});
});
rt_retain(rt_rec_get(vn_t17803, 162));
});
VN_OWN Val vn_t17801 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17800, vn_t17801)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17804 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17804});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4780 = ({
VN_OWN Val vn_t17805 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17805});
});
Val vn_ta_0 = rt_retain(v_4777);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}
}

}
}

}

}
if (!vn_t17787) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_813_parseLetBody(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17806 = rt_retain(args[0]);
int vn_t17807 = 0;
if (!vn_t17807) {
if (rt_is_adt(vn_t17806) && rt_adt_tag(vn_t17806) == 0) {
vn_t17807 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17808 = ({
VN_OWN Val vn_t17811 = ({
VN_OWN Val vn_t17810 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17810});
});
rt_retain(rt_rec_get(vn_t17811, 162));
});
VN_OWN Val vn_t17809 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17808, vn_t17809)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4781 = ({
VN_OWN Val vn_t17812 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17812});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17813 = ({
VN_OWN Val vn_t17816 = ({
VN_OWN Val vn_t17815 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17815});
});
rt_retain(rt_rec_get(vn_t17816, 162));
});
VN_OWN Val vn_t17814 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t17813, vn_t17814)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4782 = ({
VN_OWN Val vn_t17817 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17817});
});
{ VN_OWN Val v_4783 = ({
VN_OWN Val vn_t17818 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17819 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17818, vn_t17819});
});
{ VN_OWN Val v_4784 = ({
VN_OWN Val vn_t17820 = rt_int((int64_t)0LL);
rt_call_top(fn_768_pExpr, 1, (Val[]){vn_t17820});
});
{ VN_OWN Val v_4785 = ({
VN_OWN Val vn_t17821 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17821});
});
{ VN_OWN Val v_4786 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17822 = ({
VN_OWN Val vn_t17825 = ({
VN_OWN Val vn_t17824 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17824});
});
rt_retain(rt_rec_get(vn_t17825, 162));
});
VN_OWN Val vn_t17823 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17822, vn_t17823)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17826 = rt_str_new("expected end of indented let body", 33);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17826});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4787 = ({
VN_OWN Val vn_t17827 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17827});
});
vn_result = rt_retain(v_4784);
goto vn_loop_done;

}

}

}

}

}

}

} else {
{
VN_OWN Val vn_t17828 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_745_pExprStart, 1, (Val[]){vn_t17828});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t17829 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_745_pExprStart, 1, (Val[]){vn_t17829});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t17807) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_814_parseLetBinding(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17830 = rt_retain(args[0]);
int vn_t17831 = 0;
if (!vn_t17831) {
VN_OWN Val v_4788 = rt_retain(vn_t17830);
vn_t17831 = 1;
{
{ VN_OWN Val v_4789 = ({
VN_OWN Val vn_t17832 = rt_retain(g_ctor_0);
rt_array_new(vn_t17832);
});
{ VN_OWN Val v_4790 = ({
VN_OWN Val vn_t17833 = rt_retain(v_4789);
rt_call_top(fn_815_parseLetBindingPats, 1, (Val[]){vn_t17833});
});
{ VN_OWN Val v_4791 = ({
VN_OWN Val vn_t17834 = rt_str_new("=", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17834});
});
{ VN_OWN Val v_4792 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17835 = ({
VN_OWN Val vn_t17838 = ({
VN_OWN Val vn_t17837 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17837});
});
rt_retain(rt_rec_get(vn_t17838, 162));
});
VN_OWN Val vn_t17836 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17835, vn_t17836)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17839 = rt_retain(g_ctor_0);
rt_call_top(fn_795_parseIndentedExpr, 1, (Val[]){vn_t17839});
})) : (({
VN_OWN Val v_4793 = ({
VN_OWN Val vn_t17840 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17840});
});
({
VN_OWN Val v_4794 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17841 = rt_retain(v_4788);
VN_OWN Val vn_t17842 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17841, vn_t17842)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17843 = ({
VN_OWN Val vn_t17846 = ({
VN_OWN Val vn_t17845 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17845});
});
rt_retain(rt_rec_get(vn_t17846, 162));
});
VN_OWN Val vn_t17844 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17843, vn_t17844)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17847 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17847});
})) : (rt_int((int64_t)0LL));
});
rt_retain(v_4793);
});
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17848 = ({
VN_OWN Val vn_t17850 = rt_retain(v_4789);
rt_array_length(vn_t17850);
});
VN_OWN Val vn_t17849 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17848, vn_t17849)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17851 = ({
VN_OWN Val vn_t17852 = rt_retain(v_4789);
VN_OWN Val vn_t17853 = rt_int((int64_t)0LL);
rt_array_get(vn_t17852, vn_t17853);
});
VN_OWN Val vn_t17854 = ({
VN_OWN Val vn_t17855 = rt_retain(g_ctor_0);
rt_array_new(vn_t17855);
});
VN_OWN Val vn_t17856 = rt_retain(v_4792);
rt_alloc_adt(75, 3, (Val[]){vn_t17851, vn_t17854, vn_t17856});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17857 = ({
VN_OWN Val vn_t17859 = rt_retain(v_4789);
rt_array_length(vn_t17859);
});
VN_OWN Val vn_t17858 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t17857, vn_t17858)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4795 = ({
VN_OWN Val vn_t17860 = rt_retain(v_4789);
VN_OWN Val vn_t17861 = rt_int((int64_t)0LL);
rt_array_get(vn_t17860, vn_t17861);
});
{ VN_OWN Val v_4796 = ({
VN_OWN Val vn_t17862 = rt_retain(v_4795);
Val vn_t17863 = 0;
int vn_t17864 = 0;
if (!vn_t17864) {
if (rt_is_adt(vn_t17862) && rt_adt_tag(vn_t17862) == 59) {
Val vn_t17865 = rt_adt_field(vn_t17862, 0);
vn_t17864 = 1;
vn_t17863 = rt_int((int64_t)0LL);


}
}
if (!vn_t17864) {
vn_t17864 = 1;
vn_t17863 = ({
VN_OWN Val vn_t17866 = rt_str_new("local function binding must have a variable name", 48);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17866});
});

}
if (!vn_t17864) rt_match_fail();
vn_t17863;
});
{ VN_OWN Val v_4797 = ({
VN_OWN Val vn_t17867 = rt_retain(g_ctor_0);
rt_array_new(vn_t17867);
});
{ VN_OWN Val v_4798 = ({
VN_OWN Val vn_t17868 = rt_retain(v_4789);
VN_OWN Val vn_t17869 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17870 = ({
VN_OWN Val vn_t17871 = rt_retain(v_4789);
rt_array_length(vn_t17871);
});
VN_OWN Val vn_t17872 = rt_retain(v_4797);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t17868, vn_t17869, vn_t17870, vn_t17872});
});
vn_result = ({
VN_OWN Val vn_t17873 = rt_retain(v_4795);
VN_OWN Val vn_t17874 = rt_retain(v_4797);
VN_OWN Val vn_t17875 = rt_retain(v_4792);
rt_alloc_adt(75, 3, (Val[]){vn_t17873, vn_t17874, vn_t17875});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t17876 = rt_str_new("empty let binding", 17);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17876});
}
goto vn_loop_done;

}
}

}
}

}

}

}

}

}

}
if (!vn_t17831) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_815_parseLetBindingPats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17877 = rt_retain(args[0]);
int vn_t17878 = 0;
if (!vn_t17878) {
VN_OWN Val v_4799 = rt_retain(vn_t17877);
vn_t17878 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17879 = rt_str_new("=", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t17879});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17880 = ({
VN_OWN Val vn_t17883 = ({
VN_OWN Val vn_t17882 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17882});
});
rt_retain(rt_rec_get(vn_t17883, 162));
});
VN_OWN Val vn_t17881 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17880, vn_t17881)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17884 = ({
VN_OWN Val vn_t17887 = ({
VN_OWN Val vn_t17886 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17886});
});
rt_retain(rt_rec_get(vn_t17887, 162));
});
VN_OWN Val vn_t17885 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17884, vn_t17885)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17888 = ({
VN_OWN Val vn_t17891 = ({
VN_OWN Val vn_t17890 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17890});
});
rt_retain(rt_rec_get(vn_t17891, 162));
});
VN_OWN Val vn_t17889 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17888, vn_t17889)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17892 = rt_str_new("expected '=' in let binding", 27);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17892});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4800 = ({
VN_OWN Val vn_t17893 = rt_retain(v_4799);
VN_OWN Val vn_t17894 = ({
VN_OWN Val vn_t17895 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t17895});
});
(rt_array_push(vn_t17893, vn_t17894), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4799);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}
}

}

}
if (!vn_t17878) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_816_parseLambda(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17896 = rt_retain(args[0]);
int vn_t17897 = 0;
if (!vn_t17897) {
if (rt_is_adt(vn_t17896) && rt_adt_tag(vn_t17896) == 0) {
vn_t17897 = 1;
{
{ VN_OWN Val v_4801 = ({
VN_OWN Val vn_t17898 = rt_str_new("\\", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17898});
});
{ VN_OWN Val v_4802 = ({
VN_OWN Val vn_t17899 = rt_retain(g_ctor_0);
rt_array_new(vn_t17899);
});
{ VN_OWN Val v_4803 = ({
VN_OWN Val vn_t17900 = rt_retain(v_4802);
rt_call_top(fn_817_parseLambdaParams, 1, (Val[]){vn_t17900});
});
{ VN_OWN Val v_4804 = ({
VN_OWN Val vn_t17901 = rt_str_new("=>", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17901});
});
{ VN_OWN Val v_4805 = ({
VN_OWN Val vn_t17902 = rt_retain(g_ctor_0);
rt_call_top(fn_794_parseBranch, 1, (Val[]){vn_t17902});
});
vn_result = ({
VN_OWN Val vn_t17903 = rt_retain(v_4802);
VN_OWN Val vn_t17904 = rt_retain(v_4805);
rt_alloc_adt(85, 2, (Val[]){vn_t17903, vn_t17904});
});
goto vn_loop_done;

}

}

}

}

}

}


}
}
if (!vn_t17897) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_817_parseLambdaParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17905 = rt_retain(args[0]);
int vn_t17906 = 0;
if (!vn_t17906) {
VN_OWN Val v_4806 = rt_retain(vn_t17905);
vn_t17906 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17907 = rt_str_new("=>", 2);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t17907});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17908 = ({
VN_OWN Val vn_t17911 = ({
VN_OWN Val vn_t17910 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17910});
});
rt_retain(rt_rec_get(vn_t17911, 162));
});
VN_OWN Val vn_t17909 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17908, vn_t17909)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17912 = ({
VN_OWN Val vn_t17915 = ({
VN_OWN Val vn_t17914 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17914});
});
rt_retain(rt_rec_get(vn_t17915, 162));
});
VN_OWN Val vn_t17913 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17912, vn_t17913)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17916 = ({
VN_OWN Val vn_t17919 = ({
VN_OWN Val vn_t17918 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17918});
});
rt_retain(rt_rec_get(vn_t17919, 162));
});
VN_OWN Val vn_t17917 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17916, vn_t17917)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17920 = rt_str_new("expected '=>' in lambda", 23);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17920});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17921 = rt_str_new(",", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t17921});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4807 = ({
VN_OWN Val vn_t17922 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17922});
});
Val vn_ta_0 = rt_retain(v_4806);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17923 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t17923});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4808 = ({
VN_OWN Val vn_t17924 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17924});
});
{ VN_OWN Val v_4809 = ({
VN_OWN Val vn_t17925 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17925});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17926 = ({
VN_OWN Val vn_t17929 = ({
VN_OWN Val vn_t17928 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17928});
});
rt_retain(rt_rec_get(vn_t17929, 162));
});
VN_OWN Val vn_t17927 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17926, vn_t17927)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17930 = ({
VN_OWN Val vn_t17933 = ({
VN_OWN Val vn_t17932 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t17932});
});
rt_retain(rt_rec_get(vn_t17933, 162));
});
VN_OWN Val vn_t17931 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17930, vn_t17931)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17934 = ({
VN_OWN Val vn_t17936 = ({
VN_OWN Val vn_t17937 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t17937});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17936});
});
VN_OWN Val vn_t17935 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t17934, vn_t17935)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4810 = ({
VN_OWN Val vn_t17938 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t17938});
});
{ VN_OWN Val v_4811 = ({
VN_OWN Val vn_t17939 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17939});
});
{ VN_OWN Val v_4812 = ({
VN_OWN Val vn_t17940 = rt_str_new("(", 1);
VN_OWN Val vn_t17941 = rt_str_new(")", 1);
rt_call_top(fn_818_skipBalancedFromCurrent, 2, (Val[]){vn_t17940, vn_t17941});
});
{ VN_OWN Val v_4813 = ({
VN_OWN Val vn_t17942 = rt_retain(v_4806);
VN_OWN Val vn_t17943 = ({
VN_OWN Val vn_t17944 = rt_retain(v_4810);
rt_alloc_adt(59, 1, (Val[]){vn_t17944});
});
(rt_array_push(vn_t17942, vn_t17943), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4806);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17945 = ({
VN_OWN Val vn_t17948 = ({
VN_OWN Val vn_t17947 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17947});
});
rt_retain(rt_rec_get(vn_t17948, 162));
});
VN_OWN Val vn_t17946 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t17945, vn_t17946)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17949 = ({
VN_OWN Val vn_t17952 = ({
VN_OWN Val vn_t17951 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t17951});
});
rt_retain(rt_rec_get(vn_t17952, 162));
});
VN_OWN Val vn_t17950 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17949, vn_t17950)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17953 = ({
VN_OWN Val vn_t17956 = ({
VN_OWN Val vn_t17955 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t17955});
});
rt_retain(rt_rec_get(vn_t17956, 162));
});
VN_OWN Val vn_t17954 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17953, vn_t17954)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17957 = ({
VN_OWN Val vn_t17959 = ({
VN_OWN Val vn_t17960 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t17960});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17959});
});
VN_OWN Val vn_t17958 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t17957, vn_t17958)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4814 = ({
VN_OWN Val vn_t17961 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17961});
});
{ VN_OWN Val v_4815 = ({
VN_OWN Val vn_t17962 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t17962});
});
{ VN_OWN Val v_4816 = ({
VN_OWN Val vn_t17963 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17963});
});
{ VN_OWN Val v_4817 = ({
VN_OWN Val vn_t17964 = rt_str_new("(", 1);
VN_OWN Val vn_t17965 = rt_str_new(")", 1);
rt_call_top(fn_818_skipBalancedFromCurrent, 2, (Val[]){vn_t17964, vn_t17965});
});
{ VN_OWN Val v_4818 = ({
VN_OWN Val vn_t17966 = rt_retain(v_4806);
VN_OWN Val vn_t17967 = ({
VN_OWN Val vn_t17968 = rt_retain(v_4815);
rt_alloc_adt(59, 1, (Val[]){vn_t17968});
});
(rt_array_push(vn_t17966, vn_t17967), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4806);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

} else {
{ VN_OWN Val v_4819 = ({
VN_OWN Val vn_t17969 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17970 = rt_retain(v_4808);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17969, vn_t17970});
});
{ VN_OWN Val v_4820 = ({
VN_OWN Val vn_t17971 = rt_retain(v_4806);
VN_OWN Val vn_t17972 = ({
VN_OWN Val vn_t17973 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t17973});
});
(rt_array_push(vn_t17971, vn_t17972), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4806);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}
}

}
}

}

}

} else {
{ VN_OWN Val v_4821 = ({
VN_OWN Val vn_t17974 = rt_retain(v_4806);
VN_OWN Val vn_t17975 = ({
VN_OWN Val vn_t17976 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t17976});
});
(rt_array_push(vn_t17974, vn_t17975), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4806);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}
}

}
}

}
}

}

}
if (!vn_t17906) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_818_skipBalancedFromCurrent(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17977 = rt_retain(args[0]);
VN_OWN Val vn_t17978 = rt_retain(args[1]);
int vn_t17979 = 0;
if (!vn_t17979) {
VN_OWN Val v_4822 = rt_retain(vn_t17977);
VN_OWN Val v_4823 = rt_retain(vn_t17978);
vn_t17979 = 1;
{
{ VN_OWN Val v_4824 = ({
VN_OWN Val vn_t17980 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17980});
});
{ VN_OWN Val v_4825 = ({
VN_OWN Val vn_t17981 = rt_retain(g_ctor_0);
rt_array_new(vn_t17981);
});
{ VN_OWN Val v_4826 = ({
VN_OWN Val vn_t17982 = rt_retain(v_4825);
VN_OWN Val vn_t17983 = rt_int((int64_t)1LL);
(rt_array_push(vn_t17982, vn_t17983), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t17984 = rt_retain(v_4822);
VN_OWN Val vn_t17985 = rt_retain(v_4823);
VN_OWN Val vn_t17986 = rt_retain(v_4825);
vn_result = rt_tail_make(fn_819_skipBalancedLoop, 3, (Val[]){vn_t17984, vn_t17985, vn_t17986});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t17979) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_819_skipBalancedLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17987 = rt_retain(args[0]);
VN_OWN Val vn_t17988 = rt_retain(args[1]);
VN_OWN Val vn_t17989 = rt_retain(args[2]);
int vn_t17990 = 0;
if (!vn_t17990) {
VN_OWN Val v_4827 = rt_retain(vn_t17987);
VN_OWN Val v_4828 = rt_retain(vn_t17988);
VN_OWN Val v_4829 = rt_retain(vn_t17989);
vn_t17990 = 1;
{
{ VN_OWN Val v_4830 = ({
VN_OWN Val vn_t17991 = rt_retain(v_4829);
VN_OWN Val vn_t17992 = rt_int((int64_t)0LL);
rt_array_get(vn_t17991, vn_t17992);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17993 = rt_retain(v_4830);
VN_OWN Val vn_t17994 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t17993, vn_t17994)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17995 = ({
VN_OWN Val vn_t17998 = ({
VN_OWN Val vn_t17997 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17997});
});
rt_retain(rt_rec_get(vn_t17998, 162));
});
VN_OWN Val vn_t17996 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17995, vn_t17996)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17999 = ({
VN_OWN Val vn_t18000 = ({
VN_OWN Val vn_t18002 = rt_str_new("unterminated '", 14);
VN_OWN Val vn_t18003 = rt_retain(v_4827);
rt_str_concat(vn_t18002, vn_t18003);
});
VN_OWN Val vn_t18001 = rt_str_new("'", 1);
rt_str_concat(vn_t18000, vn_t18001);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17999});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4831 = ({
VN_OWN Val vn_t18004 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18004});
});
{ VN_OWN Val v_4832 = ({
VN_OWN Val vn_t18005 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18005});
});
{ VN_OWN Val v_4833 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18006 = ({
VN_OWN Val vn_t18008 = rt_retain(v_4831);
rt_retain(rt_rec_get(vn_t18008, 162));
});
VN_OWN Val vn_t18007 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18006, vn_t18007)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18009 = ({
VN_OWN Val vn_t18011 = rt_retain(v_4831);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18011});
});
VN_OWN Val vn_t18010 = rt_retain(v_4827);
rt_retain(vn_bool(rt_eq(vn_t18009, vn_t18010)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18012 = rt_retain(v_4829);
VN_OWN Val vn_t18013 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18014 = ({
VN_OWN Val vn_t18015 = rt_retain(v_4830);
VN_OWN Val vn_t18016 = rt_int((int64_t)1LL);
rt_add(vn_t18015, vn_t18016);
});
(rt_array_set(vn_t18012, vn_t18013, vn_t18014), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18017 = ({
VN_OWN Val vn_t18019 = rt_retain(v_4831);
rt_retain(rt_rec_get(vn_t18019, 162));
});
VN_OWN Val vn_t18018 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18017, vn_t18018)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18020 = ({
VN_OWN Val vn_t18022 = rt_retain(v_4831);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18022});
});
VN_OWN Val vn_t18021 = rt_retain(v_4828);
rt_retain(vn_bool(rt_eq(vn_t18020, vn_t18021)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18023 = rt_retain(v_4829);
VN_OWN Val vn_t18024 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18025 = ({
VN_OWN Val vn_t18026 = rt_retain(v_4830);
VN_OWN Val vn_t18027 = rt_int((int64_t)1LL);
rt_sub(vn_t18026, vn_t18027);
});
(rt_array_set(vn_t18023, vn_t18024, vn_t18025), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_4827);
Val vn_ta_1 = rt_retain(v_4828);
Val vn_ta_2 = rt_retain(v_4829);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}

}

}
}

}
}

}

}

}
if (!vn_t17990) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_820_parseRecordExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18028 = rt_retain(args[0]);
int vn_t18029 = 0;
if (!vn_t18029) {
if (rt_is_adt(vn_t18028) && rt_adt_tag(vn_t18028) == 0) {
vn_t18029 = 1;
{
{ VN_OWN Val v_4834 = ({
VN_OWN Val vn_t18030 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18030});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18031 = ({
VN_OWN Val vn_t18033 = rt_str_new("}", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18033});
});
VN_OWN Val vn_t18032 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18031, vn_t18032)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18034 = ({
VN_OWN Val vn_t18035 = rt_retain(g_ctor_0);
rt_array_new(vn_t18035);
});
rt_alloc_adt(89, 1, (Val[]){vn_t18034});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4835 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18036 = ({
VN_OWN Val vn_t18039 = ({
VN_OWN Val vn_t18038 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18038});
});
rt_retain(rt_rec_get(vn_t18039, 162));
});
VN_OWN Val vn_t18037 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18036, vn_t18037)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18040 = ({
VN_OWN Val vn_t18043 = ({
VN_OWN Val vn_t18042 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t18042});
});
rt_retain(rt_rec_get(vn_t18043, 162));
});
VN_OWN Val vn_t18041 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18040, vn_t18041)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18044 = ({
VN_OWN Val vn_t18046 = ({
VN_OWN Val vn_t18047 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t18047});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18046});
});
VN_OWN Val vn_t18045 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t18044, vn_t18045)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18048 = ({
VN_OWN Val vn_t18050 = ({
VN_OWN Val vn_t18051 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t18051});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18050});
});
VN_OWN Val vn_t18049 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t18048, vn_t18049)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18052 = ({
VN_OWN Val vn_t18054 = ({
VN_OWN Val vn_t18055 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t18055});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18054});
});
VN_OWN Val vn_t18053 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t18052, vn_t18053)));
}));
})) : rt_retain(g_ctor_1);
});
{ VN_OWN Val vn_tc = rt_retain(v_4835);
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4836 = ({
VN_OWN Val vn_t18056 = rt_retain(g_ctor_0);
rt_call_top(fn_821_parseRecordFields, 1, (Val[]){vn_t18056});
});
{ VN_OWN Val v_4837 = ({
VN_OWN Val vn_t18057 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18057});
});
vn_result = ({
VN_OWN Val vn_t18058 = rt_retain(v_4836);
rt_alloc_adt(89, 1, (Val[]){vn_t18058});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_4838 = ({
VN_OWN Val vn_t18059 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t18059});
});
{ VN_OWN Val v_4839 = ({
VN_OWN Val vn_t18060 = rt_str_new("|", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18060});
});
{ VN_OWN Val v_4840 = ({
VN_OWN Val vn_t18061 = rt_retain(g_ctor_0);
rt_call_top(fn_821_parseRecordFields, 1, (Val[]){vn_t18061});
});
{ VN_OWN Val v_4841 = ({
VN_OWN Val vn_t18062 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18062});
});
vn_result = ({
VN_OWN Val vn_t18063 = rt_retain(v_4838);
VN_OWN Val vn_t18064 = rt_retain(v_4840);
rt_alloc_adt(90, 2, (Val[]){vn_t18063, vn_t18064});
});
goto vn_loop_done;

}

}

}

}

}
}

}

}
}

}

}


}
}
if (!vn_t18029) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_821_parseRecordFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18065 = rt_retain(args[0]);
int vn_t18066 = 0;
if (!vn_t18066) {
if (rt_is_adt(vn_t18065) && rt_adt_tag(vn_t18065) == 0) {
vn_t18066 = 1;
{
{ VN_OWN Val v_4842 = ({
VN_OWN Val vn_t18067 = rt_retain(g_ctor_0);
rt_array_new(vn_t18067);
});
{ VN_OWN Val v_4843 = ({
VN_OWN Val vn_t18068 = rt_retain(v_4842);
rt_call_top(fn_822_parseRecordFieldsGo, 1, (Val[]){vn_t18068});
});
vn_result = rt_retain(v_4842);
goto vn_loop_done;

}

}

}


}
}
if (!vn_t18066) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_822_parseRecordFieldsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18069 = rt_retain(args[0]);
int vn_t18070 = 0;
if (!vn_t18070) {
VN_OWN Val v_4844 = rt_retain(vn_t18069);
vn_t18070 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18071 = rt_str_new("}", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18071});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4845 = ({
VN_OWN Val vn_t18072 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18072});
});
{ VN_OWN Val v_4846 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18073 = ({
VN_OWN Val vn_t18075 = rt_str_new("=", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18075});
});
VN_OWN Val vn_t18074 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18073, vn_t18074)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18076 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t18076});
})) : (({
VN_OWN Val vn_t18077 = rt_retain(v_4845);
rt_alloc_adt(83, 1, (Val[]){vn_t18077});
}));
});
{ VN_OWN Val v_4847 = ({
VN_OWN Val vn_t18078 = rt_retain(v_4844);
VN_OWN Val vn_t18079 = ({
VN_OWN Val vn_t18080 = rt_retain(v_4845);
VN_OWN Val vn_t18081 = rt_retain(v_4846);
rt_alloc_adt(74, 2, (Val[]){vn_t18080, vn_t18081});
});
(rt_array_push(vn_t18078, vn_t18079), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18082 = ({
VN_OWN Val vn_t18084 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18084});
});
VN_OWN Val vn_t18083 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18082, vn_t18083)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4844);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}

}

}
}

}

}
if (!vn_t18070) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_823_typeAtomStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18085 = rt_retain(args[0]);
int vn_t18086 = 0;
if (!vn_t18086) {
if (rt_is_adt(vn_t18085) && rt_adt_tag(vn_t18085) == 0) {
vn_t18086 = 1;
{
{ VN_OWN Val v_4848 = ({
VN_OWN Val vn_t18087 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18087});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18088 = ({
VN_OWN Val vn_t18090 = rt_retain(v_4848);
rt_retain(rt_rec_get(vn_t18090, 162));
});
VN_OWN Val vn_t18089 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18088, vn_t18089)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18091 = ({
VN_OWN Val vn_t18093 = rt_retain(v_4848);
rt_retain(rt_rec_get(vn_t18093, 162));
});
VN_OWN Val vn_t18092 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18091, vn_t18092)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18094 = ({
VN_OWN Val vn_t18096 = rt_retain(v_4848);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18096});
});
VN_OWN Val vn_t18095 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t18094, vn_t18095)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18097 = ({
VN_OWN Val vn_t18099 = rt_retain(v_4848);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18099});
});
VN_OWN Val vn_t18098 = rt_str_new("deriving", 8);
rt_retain(vn_bool(rt_eq(vn_t18097, vn_t18098)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18100 = ({
VN_OWN Val vn_t18102 = rt_retain(v_4848);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18102});
});
VN_OWN Val vn_t18101 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t18100, vn_t18101)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18103 = ({
VN_OWN Val vn_t18105 = rt_retain(v_4848);
rt_retain(rt_rec_get(vn_t18105, 162));
});
VN_OWN Val vn_t18104 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18103, vn_t18104)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18106 = ({
VN_OWN Val vn_t18108 = rt_retain(v_4848);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18108});
});
VN_OWN Val vn_t18107 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t18106, vn_t18107)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18109 = ({
VN_OWN Val vn_t18111 = rt_retain(v_4848);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18111});
});
VN_OWN Val vn_t18110 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t18109, vn_t18110)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18112 = ({
VN_OWN Val vn_t18114 = rt_retain(v_4848);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18114});
});
VN_OWN Val vn_t18113 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t18112, vn_t18113)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}
}

}
}

}

}


}
}
if (!vn_t18086) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_824_isImplicitBinderAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18115 = rt_retain(args[0]);
int vn_t18116 = 0;
if (!vn_t18116) {
if (rt_is_adt(vn_t18115) && rt_adt_tag(vn_t18115) == 0) {
vn_t18116 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18117 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18117});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4849 = ({
VN_OWN Val vn_t18118 = ({
VN_OWN Val vn_t18119 = rt_str_new("{", 1);
VN_OWN Val vn_t18120 = rt_str_new("}", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t18119, vn_t18120});
});
VN_OWN Val vn_t18121 = rt_int((int64_t)0LL);
rt_array_get(vn_t18118, vn_t18121);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18122 = rt_retain(v_4849);
VN_OWN Val vn_t18123 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18122, vn_t18123)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18124 = ({
VN_OWN Val vn_t18129 = ({
VN_OWN Val vn_t18126 = ({
VN_OWN Val vn_t18127 = rt_retain(v_4849);
VN_OWN Val vn_t18128 = rt_int((int64_t)1LL);
rt_add(vn_t18127, vn_t18128);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18126});
});
rt_retain(rt_rec_get(vn_t18129, 162));
});
VN_OWN Val vn_t18125 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18124, vn_t18125)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18130 = ({
VN_OWN Val vn_t18132 = ({
VN_OWN Val vn_t18133 = ({
VN_OWN Val vn_t18134 = rt_retain(v_4849);
VN_OWN Val vn_t18135 = rt_int((int64_t)1LL);
rt_add(vn_t18134, vn_t18135);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18133});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18132});
});
VN_OWN Val vn_t18131 = rt_str_new("->", 2);
rt_retain(vn_bool(rt_eq(vn_t18130, vn_t18131)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}
}

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}


}
}
if (!vn_t18116) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_825_isExplicitBinderAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18136 = rt_retain(args[0]);
int vn_t18137 = 0;
if (!vn_t18137) {
if (rt_is_adt(vn_t18136) && rt_adt_tag(vn_t18136) == 0) {
vn_t18137 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18138 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18138});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4850 = ({
VN_OWN Val vn_t18139 = ({
VN_OWN Val vn_t18140 = rt_str_new("(", 1);
VN_OWN Val vn_t18141 = rt_str_new(")", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t18140, vn_t18141});
});
VN_OWN Val vn_t18142 = rt_int((int64_t)0LL);
rt_array_get(vn_t18139, vn_t18142);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18143 = rt_retain(v_4850);
VN_OWN Val vn_t18144 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18143, vn_t18144)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18145 = ({
VN_OWN Val vn_t18150 = ({
VN_OWN Val vn_t18147 = ({
VN_OWN Val vn_t18148 = rt_retain(v_4850);
VN_OWN Val vn_t18149 = rt_int((int64_t)1LL);
rt_add(vn_t18148, vn_t18149);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18147});
});
rt_retain(rt_rec_get(vn_t18150, 162));
});
VN_OWN Val vn_t18146 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18145, vn_t18146)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18151 = ({
VN_OWN Val vn_t18153 = ({
VN_OWN Val vn_t18154 = ({
VN_OWN Val vn_t18155 = rt_retain(v_4850);
VN_OWN Val vn_t18156 = rt_int((int64_t)1LL);
rt_add(vn_t18155, vn_t18156);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18154});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18153});
});
VN_OWN Val vn_t18152 = rt_str_new("->", 2);
rt_retain(vn_bool(rt_eq(vn_t18151, vn_t18152)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4851 = ({
VN_OWN Val vn_t18157 = ({
VN_OWN Val vn_t18159 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18159});
});
VN_OWN Val vn_t18158 = rt_int((int64_t)1LL);
rt_add(vn_t18157, vn_t18158);
});
{ VN_OWN Val v_4852 = ({
VN_OWN Val vn_t18160 = rt_retain(v_4851);
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18160});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18161 = ({
VN_OWN Val vn_t18163 = rt_retain(v_4852);
rt_retain(rt_rec_get(vn_t18163, 162));
});
VN_OWN Val vn_t18162 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18161, vn_t18162)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18164 = ({
VN_OWN Val vn_t18169 = ({
VN_OWN Val vn_t18166 = ({
VN_OWN Val vn_t18167 = rt_retain(v_4851);
VN_OWN Val vn_t18168 = rt_int((int64_t)1LL);
rt_add(vn_t18167, vn_t18168);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18166});
});
rt_retain(rt_rec_get(vn_t18169, 162));
});
VN_OWN Val vn_t18165 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18164, vn_t18165)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18170 = ({
VN_OWN Val vn_t18172 = ({
VN_OWN Val vn_t18173 = ({
VN_OWN Val vn_t18174 = rt_retain(v_4851);
VN_OWN Val vn_t18175 = rt_int((int64_t)1LL);
rt_add(vn_t18174, vn_t18175);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18173});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18172});
});
VN_OWN Val vn_t18171 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t18170, vn_t18171)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18176 = ({
VN_OWN Val vn_t18178 = rt_retain(v_4852);
rt_retain(rt_rec_get(vn_t18178, 162));
});
VN_OWN Val vn_t18177 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18176, vn_t18177)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18179 = ({
VN_OWN Val vn_t18184 = ({
VN_OWN Val vn_t18181 = ({
VN_OWN Val vn_t18182 = rt_retain(v_4851);
VN_OWN Val vn_t18183 = rt_int((int64_t)1LL);
rt_add(vn_t18182, vn_t18183);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18181});
});
rt_retain(rt_rec_get(vn_t18184, 162));
});
VN_OWN Val vn_t18180 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18179, vn_t18180)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18185 = ({
VN_OWN Val vn_t18190 = ({
VN_OWN Val vn_t18187 = ({
VN_OWN Val vn_t18188 = rt_retain(v_4851);
VN_OWN Val vn_t18189 = rt_int((int64_t)2LL);
rt_add(vn_t18188, vn_t18189);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18187});
});
rt_retain(rt_rec_get(vn_t18190, 162));
});
VN_OWN Val vn_t18186 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18185, vn_t18186)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18191 = ({
VN_OWN Val vn_t18193 = ({
VN_OWN Val vn_t18194 = ({
VN_OWN Val vn_t18195 = rt_retain(v_4851);
VN_OWN Val vn_t18196 = rt_int((int64_t)2LL);
rt_add(vn_t18195, vn_t18196);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18194});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18193});
});
VN_OWN Val vn_t18192 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t18191, vn_t18192)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}
}

}

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}
}

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}


}
}
if (!vn_t18137) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_826_parseExplicitBinderArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18197 = rt_retain(args[0]);
int vn_t18198 = 0;
if (!vn_t18198) {
if (rt_is_adt(vn_t18197) && rt_adt_tag(vn_t18197) == 0) {
vn_t18198 = 1;
{
{ VN_OWN Val v_4853 = ({
VN_OWN Val vn_t18199 = rt_str_new("(", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18199});
});
{ VN_OWN Val v_4854 = ({
VN_OWN Val vn_t18200 = rt_retain(g_ctor_0);
rt_array_new(vn_t18200);
});
{ VN_OWN Val v_4855 = ({
VN_OWN Val vn_t18201 = rt_retain(v_4854);
VN_OWN Val vn_t18202 = rt_int((int64_t)2LL);
(rt_array_push(vn_t18201, vn_t18202), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4856 = ({
VN_OWN Val vn_t18203 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18203});
});
{ VN_OWN Val v_4857 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18204 = ({
VN_OWN Val vn_t18206 = rt_retain(v_4856);
rt_retain(rt_rec_get(vn_t18206, 162));
});
VN_OWN Val vn_t18205 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18204, vn_t18205)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4858 = ({
VN_OWN Val vn_t18207 = rt_retain(v_4854);
VN_OWN Val vn_t18208 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18209 = ({
VN_OWN Val vn_t18210 = rt_retain(v_4856);
rt_call_top(fn_152_tokInt, 1, (Val[]){vn_t18210});
});
(rt_array_set(vn_t18207, vn_t18208, vn_t18209), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t18211 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18211});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4859 = ({
VN_OWN Val vn_t18212 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18212});
});
{ VN_OWN Val v_4860 = ({
VN_OWN Val vn_t18213 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18213});
});
{ VN_OWN Val v_4861 = ({
VN_OWN Val vn_t18214 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t18214});
});
{ VN_OWN Val v_4862 = ({
VN_OWN Val vn_t18215 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18215});
});
{ VN_OWN Val v_4863 = ({
VN_OWN Val vn_t18216 = rt_str_new("->", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18216});
});
{ VN_OWN Val v_4864 = ({
VN_OWN Val vn_t18217 = rt_retain(g_ctor_0);
rt_call_top(fn_843_parseTypeArrow, 1, (Val[]){vn_t18217});
});
vn_result = ({
VN_OWN Val vn_t18218 = rt_retain(v_4861);
VN_OWN Val vn_t18219 = rt_retain(v_4864);
VN_OWN Val vn_t18220 = ({
VN_OWN Val vn_t18221 = rt_retain(g_ctor_0);
rt_call_top(fn_832_emptyEffRowAst, 1, (Val[]){vn_t18221});
});
VN_OWN Val vn_t18222 = rt_retain(v_4859);
VN_OWN Val vn_t18223 = ({
VN_OWN Val vn_t18224 = rt_retain(v_4854);
VN_OWN Val vn_t18225 = rt_int((int64_t)0LL);
rt_array_get(vn_t18224, vn_t18225);
});
VN_OWN Val vn_t18226 = rt_retain(g_ctor_1);
VN_OWN Val vn_t18227 = ({
VN_OWN Val vn_t18228 = rt_retain(v_4861);
rt_alloc_adt(4, 1, (Val[]){vn_t18228});
});
rt_alloc_adt(54, 7, (Val[]){vn_t18218, vn_t18219, vn_t18220, vn_t18222, vn_t18223, vn_t18226, vn_t18227});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t18198) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_827_parseImplicitBinderArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18229 = rt_retain(args[0]);
int vn_t18230 = 0;
if (!vn_t18230) {
if (rt_is_adt(vn_t18229) && rt_adt_tag(vn_t18229) == 0) {
vn_t18230 = 1;
{
{ VN_OWN Val v_4865 = ({
VN_OWN Val vn_t18231 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18231});
});
{ VN_OWN Val v_4866 = ({
VN_OWN Val vn_t18232 = rt_retain(g_ctor_0);
rt_array_new(vn_t18232);
});
{ VN_OWN Val v_4867 = ({
VN_OWN Val vn_t18233 = rt_retain(v_4866);
rt_call_top(fn_828_parseImplicitBinderNames, 1, (Val[]){vn_t18233});
});
{ VN_OWN Val v_4868 = ({
VN_OWN Val vn_t18234 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18234});
});
{ VN_OWN Val v_4869 = ({
VN_OWN Val vn_t18235 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t18235});
});
{ VN_OWN Val v_4870 = ({
VN_OWN Val vn_t18236 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18236});
});
{ VN_OWN Val v_4871 = ({
VN_OWN Val vn_t18237 = rt_str_new("->", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18237});
});
{ VN_OWN Val v_4872 = ({
VN_OWN Val vn_t18238 = rt_retain(g_ctor_0);
rt_call_top(fn_843_parseTypeArrow, 1, (Val[]){vn_t18238});
});
{
VN_OWN Val vn_t18239 = rt_retain(v_4866);
VN_OWN Val vn_t18240 = rt_retain(v_4869);
VN_OWN Val vn_t18241 = rt_retain(v_4872);
VN_OWN Val vn_t18242 = ({
VN_OWN Val vn_t18243 = ({
VN_OWN Val vn_t18245 = rt_retain(v_4866);
rt_array_length(vn_t18245);
});
VN_OWN Val vn_t18244 = rt_int((int64_t)1LL);
rt_sub(vn_t18243, vn_t18244);
});
vn_result = rt_tail_make(fn_829_wrapImplicitBinders, 4, (Val[]){vn_t18239, vn_t18240, vn_t18241, vn_t18242});
}
goto vn_loop_done;

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t18230) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_828_parseImplicitBinderNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18246 = rt_retain(args[0]);
int vn_t18247 = 0;
if (!vn_t18247) {
VN_OWN Val v_4873 = rt_retain(vn_t18246);
vn_t18247 = 1;
{
{ VN_OWN Val v_4874 = ({
VN_OWN Val vn_t18248 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18248});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18249 = rt_str_new(":", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18249});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18250 = ({
VN_OWN Val vn_t18252 = rt_retain(v_4874);
rt_retain(rt_rec_get(vn_t18252, 162));
});
VN_OWN Val vn_t18251 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18250, vn_t18251)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4875 = ({
VN_OWN Val vn_t18253 = rt_retain(v_4873);
VN_OWN Val vn_t18254 = ({
VN_OWN Val vn_t18255 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18255});
});
(rt_array_push(vn_t18253, vn_t18254), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4876 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18256 = ({
VN_OWN Val vn_t18258 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18258});
});
VN_OWN Val vn_t18257 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18256, vn_t18257)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4873);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t18259 = ({
VN_OWN Val vn_t18260 = rt_str_new("expected implicit binder name, got ", 35);
VN_OWN Val vn_t18261 = ({
VN_OWN Val vn_t18262 = rt_retain(v_4874);
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t18262});
});
rt_str_concat(vn_t18260, vn_t18261);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t18259});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t18247) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_829_wrapImplicitBinders(Val *env, Val *args) {
  (void)env;
  Val vn_la[4];
  Val vn_result = 0;
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18263 = rt_retain(args[0]);
VN_OWN Val vn_t18264 = rt_retain(args[1]);
VN_OWN Val vn_t18265 = rt_retain(args[2]);
VN_OWN Val vn_t18266 = rt_retain(args[3]);
int vn_t18267 = 0;
if (!vn_t18267) {
VN_OWN Val v_4877 = rt_retain(vn_t18263);
VN_OWN Val v_4878 = rt_retain(vn_t18264);
VN_OWN Val v_4879 = rt_retain(vn_t18265);
VN_OWN Val v_4880 = rt_retain(vn_t18266);
vn_t18267 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18268 = rt_retain(v_4880);
VN_OWN Val vn_t18269 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18268, vn_t18269)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4879);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4881 = ({
VN_OWN Val vn_t18270 = rt_retain(v_4877);
VN_OWN Val vn_t18271 = rt_retain(v_4880);
rt_array_get(vn_t18270, vn_t18271);
});
{ VN_OWN Val v_4882 = ({
VN_OWN Val vn_t18272 = rt_retain(v_4877);
VN_OWN Val vn_t18273 = rt_retain(v_4878);
VN_OWN Val vn_t18274 = rt_retain(v_4879);
VN_OWN Val vn_t18275 = ({
VN_OWN Val vn_t18276 = rt_retain(v_4880);
VN_OWN Val vn_t18277 = rt_int((int64_t)1LL);
rt_sub(vn_t18276, vn_t18277);
});
rt_call_top(fn_829_wrapImplicitBinders, 4, (Val[]){vn_t18272, vn_t18273, vn_t18274, vn_t18275});
});
vn_result = ({
VN_OWN Val vn_t18278 = rt_retain(v_4878);
VN_OWN Val vn_t18279 = rt_retain(v_4882);
VN_OWN Val vn_t18280 = ({
VN_OWN Val vn_t18281 = rt_retain(g_ctor_0);
rt_call_top(fn_832_emptyEffRowAst, 1, (Val[]){vn_t18281});
});
VN_OWN Val vn_t18282 = rt_retain(v_4881);
VN_OWN Val vn_t18283 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18284 = rt_retain(g_ctor_2);
VN_OWN Val vn_t18285 = ({
VN_OWN Val vn_t18286 = rt_retain(v_4878);
rt_alloc_adt(4, 1, (Val[]){vn_t18286});
});
rt_alloc_adt(54, 7, (Val[]){vn_t18278, vn_t18279, vn_t18280, vn_t18282, vn_t18283, vn_t18284, vn_t18285});
});
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t18267) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_830_braceIsRecordType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18287 = rt_retain(args[0]);
int vn_t18288 = 0;
if (!vn_t18288) {
if (rt_is_adt(vn_t18287) && rt_adt_tag(vn_t18287) == 0) {
vn_t18288 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18289 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18289});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4883 = ({
VN_OWN Val vn_t18290 = ({
VN_OWN Val vn_t18291 = rt_str_new("{", 1);
VN_OWN Val vn_t18292 = rt_str_new("}", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t18291, vn_t18292});
});
VN_OWN Val vn_t18293 = rt_int((int64_t)0LL);
rt_array_get(vn_t18290, vn_t18293);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18294 = rt_retain(v_4883);
VN_OWN Val vn_t18295 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18294, vn_t18295)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4884 = ({
VN_OWN Val vn_t18296 = rt_retain(g_ctor_0);
rt_array_new(vn_t18296);
});
{ VN_OWN Val v_4885 = ({
VN_OWN Val vn_t18297 = rt_retain(v_4884);
VN_OWN Val vn_t18298 = rt_int((int64_t)0LL);
(rt_array_push(vn_t18297, vn_t18298), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4886 = ({
VN_OWN Val vn_t18299 = ({
VN_OWN Val vn_t18300 = ({
VN_OWN Val vn_t18302 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18302});
});
VN_OWN Val vn_t18301 = rt_int((int64_t)1LL);
rt_add(vn_t18300, vn_t18301);
});
VN_OWN Val vn_t18303 = rt_retain(v_4883);
VN_OWN Val vn_t18304 = rt_retain(v_4884);
rt_call_top(fn_831_braceScanColon, 3, (Val[]){vn_t18299, vn_t18303, vn_t18304});
});
vn_result = ({
VN_OWN Val vn_t18305 = rt_retain(v_4884);
VN_OWN Val vn_t18306 = rt_int((int64_t)0LL);
rt_array_get(vn_t18305, vn_t18306);
});
goto vn_loop_done;

}

}

}

}
}

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}


}
}
if (!vn_t18288) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_831_braceScanColon(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18307 = rt_retain(args[0]);
VN_OWN Val vn_t18308 = rt_retain(args[1]);
VN_OWN Val vn_t18309 = rt_retain(args[2]);
int vn_t18310 = 0;
if (!vn_t18310) {
VN_OWN Val v_4887 = rt_retain(vn_t18307);
VN_OWN Val v_4888 = rt_retain(vn_t18308);
VN_OWN Val v_4889 = rt_retain(vn_t18309);
vn_t18310 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18311 = rt_retain(v_4887);
VN_OWN Val vn_t18312 = rt_retain(v_4888);
rt_retain(vn_bool(rt_ge(vn_t18311, vn_t18312)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4890 = ({
VN_OWN Val vn_t18313 = rt_retain(v_4887);
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18313});
});
{ VN_OWN Val v_4891 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18314 = ({
VN_OWN Val vn_t18316 = rt_retain(v_4890);
rt_retain(rt_rec_get(vn_t18316, 162));
});
VN_OWN Val vn_t18315 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18314, vn_t18315)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18317 = ({
VN_OWN Val vn_t18319 = rt_retain(v_4890);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18319});
});
VN_OWN Val vn_t18318 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t18317, vn_t18318)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18320 = rt_retain(v_4889);
VN_OWN Val vn_t18321 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18322 = rt_int((int64_t)1LL);
(rt_array_set(vn_t18320, vn_t18321, vn_t18322), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t18323 = rt_retain(v_4887);
VN_OWN Val vn_t18324 = rt_int((int64_t)1LL);
rt_add(vn_t18323, vn_t18324);
});
Val vn_ta_1 = rt_retain(v_4888);
Val vn_ta_2 = rt_retain(v_4889);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t18310) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_832_emptyEffRowAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18325 = rt_retain(args[0]);
int vn_t18326 = 0;
if (!vn_t18326) {
if (rt_is_adt(vn_t18325) && rt_adt_tag(vn_t18325) == 0) {
vn_t18326 = 1;
{
vn_result = ({
VN_OWN Val vn_t18327 = ({
VN_OWN Val vn_t18328 = rt_retain(g_ctor_0);
rt_array_new(vn_t18328);
});
VN_OWN Val vn_t18329 = rt_str_new("", 0);
rt_alloc_rec(2, (const uint32_t[]){57, 58}, (const Val[]){vn_t18327, vn_t18329});
});
goto vn_loop_done;

}


}
}
if (!vn_t18326) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_833_parseEffectRowAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18330 = rt_retain(args[0]);
int vn_t18331 = 0;
if (!vn_t18331) {
if (rt_is_adt(vn_t18330) && rt_adt_tag(vn_t18330) == 0) {
vn_t18331 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18332 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18332});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18333 = ({
VN_OWN Val vn_t18335 = rt_retain(g_ctor_0);
rt_call_top(fn_830_braceIsRecordType, 1, (Val[]){vn_t18335});
});
VN_OWN Val vn_t18334 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18333, vn_t18334)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4892 = ({
VN_OWN Val vn_t18336 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18336});
});
{ VN_OWN Val v_4893 = ({
VN_OWN Val vn_t18337 = rt_retain(g_ctor_0);
rt_array_new(vn_t18337);
});
{ VN_OWN Val v_4894 = ({
VN_OWN Val vn_t18338 = rt_retain(g_ctor_0);
rt_array_new(vn_t18338);
});
{ VN_OWN Val v_4895 = ({
VN_OWN Val vn_t18339 = rt_retain(v_4894);
VN_OWN Val vn_t18340 = rt_str_new("", 0);
(rt_array_push(vn_t18339, vn_t18340), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4896 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18341 = ({
VN_OWN Val vn_t18343 = rt_str_new("}", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18343});
});
VN_OWN Val vn_t18342 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18341, vn_t18342)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t18344 = rt_retain(v_4893);
VN_OWN Val vn_t18345 = rt_retain(v_4894);
rt_call_top(fn_834_parseEffectRowRest, 2, (Val[]){vn_t18344, vn_t18345});
}));
});
vn_result = ({
VN_OWN Val vn_t18346 = rt_retain(v_4893);
VN_OWN Val vn_t18347 = ({
VN_OWN Val vn_t18348 = rt_retain(v_4894);
VN_OWN Val vn_t18349 = rt_int((int64_t)0LL);
rt_array_get(vn_t18348, vn_t18349);
});
rt_alloc_rec(2, (const uint32_t[]){57, 58}, (const Val[]){vn_t18346, vn_t18347});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{
VN_OWN Val vn_t18350 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_832_emptyEffRowAst, 1, (Val[]){vn_t18350});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t18331) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_834_parseEffectRowRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18351 = rt_retain(args[0]);
VN_OWN Val vn_t18352 = rt_retain(args[1]);
int vn_t18353 = 0;
if (!vn_t18353) {
VN_OWN Val v_4897 = rt_retain(vn_t18351);
VN_OWN Val v_4898 = rt_retain(vn_t18352);
vn_t18353 = 1;
{
{ VN_OWN Val v_4899 = ({
VN_OWN Val vn_t18354 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18354});
});
{ VN_OWN Val v_4900 = ({
VN_OWN Val vn_t18355 = rt_retain(v_4897);
VN_OWN Val vn_t18356 = rt_retain(v_4899);
(rt_array_push(vn_t18355, vn_t18356), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4901 = ({
VN_OWN Val vn_t18357 = rt_retain(g_ctor_0);
rt_call_top(fn_835_parseEffectRowArgs, 1, (Val[]){vn_t18357});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18358 = ({
VN_OWN Val vn_t18360 = rt_str_new("|", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18360});
});
VN_OWN Val vn_t18359 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18358, vn_t18359)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4902 = ({
VN_OWN Val vn_t18361 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18361});
});
{ VN_OWN Val v_4903 = ({
VN_OWN Val vn_t18362 = rt_retain(v_4898);
VN_OWN Val vn_t18363 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18364 = rt_retain(v_4902);
(rt_array_set(vn_t18362, vn_t18363, vn_t18364), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4904 = ({
VN_OWN Val vn_t18365 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18365});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18366 = ({
VN_OWN Val vn_t18368 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18368});
});
VN_OWN Val vn_t18367 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18366, vn_t18367)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4897);
Val vn_ta_1 = rt_retain(v_4898);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val v_4905 = ({
VN_OWN Val vn_t18369 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18369});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
}

}
}

}

}

}

}

}
if (!vn_t18353) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_835_parseEffectRowArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18370 = rt_retain(args[0]);
int vn_t18371 = 0;
if (!vn_t18371) {
if (rt_is_adt(vn_t18370) && rt_adt_tag(vn_t18370) == 0) {
vn_t18371 = 1;
{
{ VN_OWN Val v_4906 = ({
VN_OWN Val vn_t18372 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18372});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18373 = ({
VN_OWN Val vn_t18375 = rt_retain(v_4906);
rt_retain(rt_rec_get(vn_t18375, 162));
});
VN_OWN Val vn_t18374 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18373, vn_t18374)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18376 = ({
VN_OWN Val vn_t18378 = rt_retain(v_4906);
rt_retain(rt_rec_get(vn_t18378, 162));
});
VN_OWN Val vn_t18377 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18376, vn_t18377)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18379 = ({
VN_OWN Val vn_t18381 = rt_retain(v_4906);
rt_retain(rt_rec_get(vn_t18381, 162));
});
VN_OWN Val vn_t18380 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18379, vn_t18380)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18382 = rt_str_new("}", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18382});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18383 = rt_str_new(",", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18383});
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18384 = rt_str_new("|", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18384});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18385 = ({
VN_OWN Val vn_t18387 = rt_retain(g_ctor_0);
rt_call_top(fn_823_typeAtomStart, 1, (Val[]){vn_t18387});
});
VN_OWN Val vn_t18386 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18385, vn_t18386)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4907 = ({
VN_OWN Val vn_t18388 = rt_retain(g_ctor_0);
rt_call_top(fn_846_parseTypeAtom, 1, (Val[]){vn_t18388});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}
}

}
}

}

}


}
}
if (!vn_t18371) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_836_parseType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18389 = rt_retain(args[0]);
int vn_t18390 = 0;
if (!vn_t18390) {
if (rt_is_adt(vn_t18389) && rt_adt_tag(vn_t18389) == 0) {
vn_t18390 = 1;
{
{ VN_OWN Val v_4908 = ({
VN_OWN Val vn_t18391 = rt_retain(g_ctor_0);
rt_call_top(fn_839_findConstraintArrowIdx, 1, (Val[]){vn_t18391});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18392 = rt_retain(v_4908);
VN_OWN Val vn_t18393 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t18392, vn_t18393)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4909 = ({
VN_OWN Val vn_t18394 = rt_retain(g_ctor_0);
rt_array_new(vn_t18394);
});
{ VN_OWN Val v_4910 = ({
VN_OWN Val vn_t18395 = rt_retain(v_4909);
rt_call_top(fn_837_parseConstraintList, 1, (Val[]){vn_t18395});
});
{ VN_OWN Val v_4911 = ({
VN_OWN Val vn_t18396 = rt_str_new("=>", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18396});
});
{ VN_OWN Val v_4912 = ({
VN_OWN Val vn_t18397 = rt_retain(g_ctor_0);
rt_call_top(fn_843_parseTypeArrow, 1, (Val[]){vn_t18397});
});
vn_result = ({
VN_OWN Val vn_t18398 = rt_retain(v_4909);
VN_OWN Val vn_t18399 = rt_retain(v_4912);
rt_alloc_adt(53, 2, (Val[]){vn_t18398, vn_t18399});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t18400 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_843_parseTypeArrow, 1, (Val[]){vn_t18400});
}
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t18390) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_837_parseConstraintList(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18401 = rt_retain(args[0]);
int vn_t18402 = 0;
if (!vn_t18402) {
VN_OWN Val v_4913 = rt_retain(vn_t18401);
vn_t18402 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18403 = rt_str_new("=>", 2);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18403});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4914 = ({
VN_OWN Val vn_t18404 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t18404});
});
{ VN_OWN Val v_4915 = ({
VN_OWN Val vn_t18405 = rt_retain(g_ctor_0);
rt_array_new(vn_t18405);
});
{ VN_OWN Val v_4916 = ({
VN_OWN Val vn_t18406 = rt_retain(v_4915);
rt_call_top(fn_838_parseConstraintArgs, 1, (Val[]){vn_t18406});
});
{ VN_OWN Val v_4917 = ({
VN_OWN Val vn_t18407 = rt_retain(v_4913);
VN_OWN Val vn_t18408 = ({
VN_OWN Val vn_t18409 = rt_retain(v_4914);
VN_OWN Val vn_t18410 = rt_retain(v_4915);
rt_alloc_adt(45, 2, (Val[]){vn_t18409, vn_t18410});
});
(rt_array_push(vn_t18407, vn_t18408), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4918 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18411 = ({
VN_OWN Val vn_t18413 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18413});
});
VN_OWN Val vn_t18412 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18411, vn_t18412)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18414 = rt_retain(v_4913);
rt_call_top(fn_837_parseConstraintList, 1, (Val[]){vn_t18414});
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}

}
}

}

}
if (!vn_t18402) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_838_parseConstraintArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18415 = rt_retain(args[0]);
int vn_t18416 = 0;
if (!vn_t18416) {
VN_OWN Val v_4919 = rt_retain(vn_t18415);
vn_t18416 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18417 = rt_str_new("=>", 2);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18417});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18418 = rt_str_new(",", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18418});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18419 = ({
VN_OWN Val vn_t18421 = rt_retain(g_ctor_0);
rt_call_top(fn_823_typeAtomStart, 1, (Val[]){vn_t18421});
});
VN_OWN Val vn_t18420 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18419, vn_t18420)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4920 = ({
VN_OWN Val vn_t18422 = rt_retain(v_4919);
VN_OWN Val vn_t18423 = ({
VN_OWN Val vn_t18424 = rt_retain(g_ctor_0);
rt_call_top(fn_846_parseTypeAtom, 1, (Val[]){vn_t18424});
});
(rt_array_push(vn_t18422, vn_t18423), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4919);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t18416) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_839_findConstraintArrowIdx(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18425 = rt_retain(args[0]);
int vn_t18426 = 0;
if (!vn_t18426) {
if (rt_is_adt(vn_t18425) && rt_adt_tag(vn_t18425) == 0) {
vn_t18426 = 1;
{
{ VN_OWN Val v_4921 = ({
VN_OWN Val vn_t18427 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18427});
});
{
VN_OWN Val vn_t18428 = rt_retain(v_4921);
VN_OWN Val vn_t18429 = ({
VN_OWN Val vn_t18430 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18430});
});
VN_OWN Val vn_t18431 = ({
VN_OWN Val vn_t18432 = rt_retain(v_4921);
rt_array_length(vn_t18432);
});
VN_OWN Val vn_t18433 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_840_findConstraintArrowIdxGo, 4, (Val[]){vn_t18428, vn_t18429, vn_t18431, vn_t18433});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t18426) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_840_findConstraintArrowIdxGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[4];
  Val vn_result = 0;
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18434 = rt_retain(args[0]);
VN_OWN Val vn_t18435 = rt_retain(args[1]);
VN_OWN Val vn_t18436 = rt_retain(args[2]);
VN_OWN Val vn_t18437 = rt_retain(args[3]);
int vn_t18438 = 0;
if (!vn_t18438) {
VN_OWN Val v_4922 = rt_retain(vn_t18434);
VN_OWN Val v_4923 = rt_retain(vn_t18435);
VN_OWN Val v_4924 = rt_retain(vn_t18436);
VN_OWN Val v_4925 = rt_retain(vn_t18437);
vn_t18438 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18439 = rt_retain(v_4923);
VN_OWN Val vn_t18440 = rt_retain(v_4924);
rt_retain(vn_bool(rt_ge(vn_t18439, vn_t18440)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18441 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18442 = rt_int((int64_t)1LL);
rt_sub(vn_t18441, vn_t18442);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4926 = ({
VN_OWN Val vn_t18443 = rt_retain(v_4922);
VN_OWN Val vn_t18444 = rt_retain(v_4923);
rt_array_get(vn_t18443, vn_t18444);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18445 = rt_retain(v_4925);
VN_OWN Val vn_t18446 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t18445, vn_t18446)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18447 = ({
VN_OWN Val vn_t18449 = rt_retain(v_4926);
rt_retain(rt_rec_get(vn_t18449, 162));
});
VN_OWN Val vn_t18448 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18447, vn_t18448)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18450 = ({
VN_OWN Val vn_t18452 = rt_retain(v_4926);
rt_retain(rt_rec_get(vn_t18452, 162));
});
VN_OWN Val vn_t18451 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18450, vn_t18451)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18453 = ({
VN_OWN Val vn_t18455 = rt_retain(v_4926);
rt_retain(rt_rec_get(vn_t18455, 162));
});
VN_OWN Val vn_t18454 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18453, vn_t18454)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18456 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18457 = rt_int((int64_t)1LL);
rt_sub(vn_t18456, vn_t18457);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18458 = rt_retain(v_4925);
VN_OWN Val vn_t18459 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t18458, vn_t18459)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18460 = ({
VN_OWN Val vn_t18462 = rt_retain(v_4926);
rt_retain(rt_rec_get(vn_t18462, 162));
});
VN_OWN Val vn_t18461 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18460, vn_t18461)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18463 = ({
VN_OWN Val vn_t18465 = rt_retain(v_4926);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18465});
});
VN_OWN Val vn_t18464 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t18463, vn_t18464)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18466 = ({
VN_OWN Val vn_t18468 = rt_retain(v_4926);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18468});
});
VN_OWN Val vn_t18467 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t18466, vn_t18467)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18469 = ({
VN_OWN Val vn_t18471 = rt_retain(v_4926);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18471});
});
VN_OWN Val vn_t18470 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t18469, vn_t18470)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18472 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18473 = rt_int((int64_t)1LL);
rt_sub(vn_t18472, vn_t18473);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18474 = rt_retain(v_4925);
VN_OWN Val vn_t18475 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18474, vn_t18475)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18476 = ({
VN_OWN Val vn_t18478 = rt_retain(v_4926);
rt_retain(rt_rec_get(vn_t18478, 162));
});
VN_OWN Val vn_t18477 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18476, vn_t18477)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18479 = ({
VN_OWN Val vn_t18481 = rt_retain(v_4926);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18481});
});
VN_OWN Val vn_t18480 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t18479, vn_t18480)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4923);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18482 = ({
VN_OWN Val vn_t18484 = rt_retain(v_4926);
rt_retain(rt_rec_get(vn_t18484, 162));
});
VN_OWN Val vn_t18483 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18482, vn_t18483)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18485 = ({
VN_OWN Val vn_t18487 = rt_retain(v_4926);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18487});
});
VN_OWN Val vn_t18486 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t18485, vn_t18486)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18488 = ({
VN_OWN Val vn_t18490 = rt_retain(v_4926);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18490});
});
VN_OWN Val vn_t18489 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t18488, vn_t18489)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18491 = ({
VN_OWN Val vn_t18493 = rt_retain(v_4926);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18493});
});
VN_OWN Val vn_t18492 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t18491, vn_t18492)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4922);
Val vn_ta_1 = ({
VN_OWN Val vn_t18494 = rt_retain(v_4923);
VN_OWN Val vn_t18495 = rt_int((int64_t)1LL);
rt_add(vn_t18494, vn_t18495);
});
Val vn_ta_2 = rt_retain(v_4924);
Val vn_ta_3 = ({
VN_OWN Val vn_t18496 = rt_retain(v_4925);
VN_OWN Val vn_t18497 = rt_int((int64_t)1LL);
rt_add(vn_t18496, vn_t18497);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18498 = ({
VN_OWN Val vn_t18500 = rt_retain(v_4926);
rt_retain(rt_rec_get(vn_t18500, 162));
});
VN_OWN Val vn_t18499 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18498, vn_t18499)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18501 = ({
VN_OWN Val vn_t18503 = rt_retain(v_4926);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18503});
});
VN_OWN Val vn_t18502 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t18501, vn_t18502)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18504 = ({
VN_OWN Val vn_t18506 = rt_retain(v_4926);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18506});
});
VN_OWN Val vn_t18505 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t18504, vn_t18505)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18507 = ({
VN_OWN Val vn_t18509 = rt_retain(v_4926);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18509});
});
VN_OWN Val vn_t18508 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t18507, vn_t18508)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4922);
Val vn_ta_1 = ({
VN_OWN Val vn_t18510 = rt_retain(v_4923);
VN_OWN Val vn_t18511 = rt_int((int64_t)1LL);
rt_add(vn_t18510, vn_t18511);
});
Val vn_ta_2 = rt_retain(v_4924);
Val vn_ta_3 = ({
VN_OWN Val vn_t18512 = rt_retain(v_4925);
VN_OWN Val vn_t18513 = rt_int((int64_t)1LL);
rt_sub(vn_t18512, vn_t18513);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_4922);
Val vn_ta_1 = ({
VN_OWN Val vn_t18514 = rt_retain(v_4923);
VN_OWN Val vn_t18515 = rt_int((int64_t)1LL);
rt_add(vn_t18514, vn_t18515);
});
Val vn_ta_2 = rt_retain(v_4924);
Val vn_ta_3 = rt_retain(v_4925);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

}
}

}
}

}
}

}
}

}

}
}

}

}
if (!vn_t18438) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_841_isSigmaBinderAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18516 = rt_retain(args[0]);
int vn_t18517 = 0;
if (!vn_t18517) {
if (rt_is_adt(vn_t18516) && rt_adt_tag(vn_t18516) == 0) {
vn_t18517 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18518 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18518});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4927 = ({
VN_OWN Val vn_t18519 = ({
VN_OWN Val vn_t18520 = rt_str_new("(", 1);
VN_OWN Val vn_t18521 = rt_str_new(")", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t18520, vn_t18521});
});
VN_OWN Val vn_t18522 = rt_int((int64_t)0LL);
rt_array_get(vn_t18519, vn_t18522);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18523 = rt_retain(v_4927);
VN_OWN Val vn_t18524 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18523, vn_t18524)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18525 = ({
VN_OWN Val vn_t18530 = ({
VN_OWN Val vn_t18527 = ({
VN_OWN Val vn_t18528 = rt_retain(v_4927);
VN_OWN Val vn_t18529 = rt_int((int64_t)1LL);
rt_add(vn_t18528, vn_t18529);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18527});
});
rt_retain(rt_rec_get(vn_t18530, 162));
});
VN_OWN Val vn_t18526 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18525, vn_t18526)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18531 = ({
VN_OWN Val vn_t18533 = ({
VN_OWN Val vn_t18534 = ({
VN_OWN Val vn_t18535 = rt_retain(v_4927);
VN_OWN Val vn_t18536 = rt_int((int64_t)1LL);
rt_add(vn_t18535, vn_t18536);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18534});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18533});
});
VN_OWN Val vn_t18532 = rt_str_new("**", 2);
rt_retain(vn_bool(rt_eq(vn_t18531, vn_t18532)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}
}

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}


}
}
if (!vn_t18517) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_842_parseSigmaType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18537 = rt_retain(args[0]);
int vn_t18538 = 0;
if (!vn_t18538) {
if (rt_is_adt(vn_t18537) && rt_adt_tag(vn_t18537) == 0) {
vn_t18538 = 1;
{
{ VN_OWN Val v_4928 = ({
VN_OWN Val vn_t18539 = rt_str_new("(", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18539});
});
{ VN_OWN Val v_4929 = ({
VN_OWN Val vn_t18540 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18540});
});
{ VN_OWN Val v_4930 = ({
VN_OWN Val vn_t18541 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18541});
});
{ VN_OWN Val v_4931 = ({
VN_OWN Val vn_t18542 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t18542});
});
{ VN_OWN Val v_4932 = ({
VN_OWN Val vn_t18543 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18543});
});
{ VN_OWN Val v_4933 = ({
VN_OWN Val vn_t18544 = rt_str_new("**", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18544});
});
{ VN_OWN Val v_4934 = ({
VN_OWN Val vn_t18545 = rt_retain(g_ctor_0);
rt_call_top(fn_843_parseTypeArrow, 1, (Val[]){vn_t18545});
});
vn_result = ({
VN_OWN Val vn_t18546 = rt_retain(v_4929);
VN_OWN Val vn_t18547 = rt_retain(v_4931);
VN_OWN Val vn_t18548 = rt_retain(v_4934);
rt_alloc_adt(56, 3, (Val[]){vn_t18546, vn_t18547, vn_t18548});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}


}
}
if (!vn_t18538) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_843_parseTypeArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18549 = rt_retain(args[0]);
int vn_t18550 = 0;
if (!vn_t18550) {
if (rt_is_adt(vn_t18549) && rt_adt_tag(vn_t18549) == 0) {
vn_t18550 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18551 = ({
VN_OWN Val vn_t18553 = rt_retain(g_ctor_0);
rt_call_top(fn_841_isSigmaBinderAt, 1, (Val[]){vn_t18553});
});
VN_OWN Val vn_t18552 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18551, vn_t18552)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18554 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_842_parseSigmaType, 1, (Val[]){vn_t18554});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18555 = ({
VN_OWN Val vn_t18557 = rt_retain(g_ctor_0);
rt_call_top(fn_824_isImplicitBinderAt, 1, (Val[]){vn_t18557});
});
VN_OWN Val vn_t18556 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18555, vn_t18556)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18558 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_827_parseImplicitBinderArrow, 1, (Val[]){vn_t18558});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18559 = ({
VN_OWN Val vn_t18561 = rt_retain(g_ctor_0);
rt_call_top(fn_825_isExplicitBinderAt, 1, (Val[]){vn_t18561});
});
VN_OWN Val vn_t18560 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18559, vn_t18560)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18562 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_826_parseExplicitBinderArrow, 1, (Val[]){vn_t18562});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4935 = ({
VN_OWN Val vn_t18563 = rt_retain(g_ctor_0);
rt_call_top(fn_844_parseTypeApp, 1, (Val[]){vn_t18563});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18564 = ({
VN_OWN Val vn_t18566 = rt_str_new("->", 2);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18566});
});
VN_OWN Val vn_t18565 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18564, vn_t18565)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4936 = ({
VN_OWN Val vn_t18567 = rt_retain(g_ctor_0);
rt_call_top(fn_833_parseEffectRowAst, 1, (Val[]){vn_t18567});
});
{ VN_OWN Val v_4937 = ({
VN_OWN Val vn_t18568 = rt_retain(g_ctor_0);
rt_call_top(fn_843_parseTypeArrow, 1, (Val[]){vn_t18568});
});
vn_result = ({
VN_OWN Val vn_t18569 = rt_retain(v_4935);
VN_OWN Val vn_t18570 = rt_retain(v_4937);
VN_OWN Val vn_t18571 = rt_retain(v_4936);
VN_OWN Val vn_t18572 = rt_str_new("", 0);
VN_OWN Val vn_t18573 = rt_int((int64_t)2LL);
VN_OWN Val vn_t18574 = rt_retain(g_ctor_1);
VN_OWN Val vn_t18575 = rt_retain(g_ctor_3);
rt_alloc_adt(54, 7, (Val[]){vn_t18569, vn_t18570, vn_t18571, vn_t18572, vn_t18573, vn_t18574, vn_t18575});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18576 = ({
VN_OWN Val vn_t18578 = rt_str_new("=", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18578});
});
VN_OWN Val vn_t18577 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18576, vn_t18577)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4938 = ({
VN_OWN Val vn_t18579 = rt_retain(g_ctor_0);
rt_call_top(fn_844_parseTypeApp, 1, (Val[]){vn_t18579});
});
vn_result = ({
VN_OWN Val vn_t18580 = rt_retain(v_4935);
VN_OWN Val vn_t18581 = rt_retain(v_4938);
rt_alloc_adt(52, 2, (Val[]){vn_t18580, vn_t18581});
});
goto vn_loop_done;

}

} else {
vn_result = rt_retain(v_4935);
goto vn_loop_done;

}
}

}
}

}

}
}

}
}

}
}

}


}
}
if (!vn_t18550) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_844_parseTypeApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18582 = rt_retain(args[0]);
int vn_t18583 = 0;
if (!vn_t18583) {
if (rt_is_adt(vn_t18582) && rt_adt_tag(vn_t18582) == 0) {
vn_t18583 = 1;
{
{ VN_OWN Val v_4939 = ({
VN_OWN Val vn_t18584 = rt_retain(g_ctor_0);
rt_call_top(fn_846_parseTypeAtom, 1, (Val[]){vn_t18584});
});
{ VN_OWN Val v_4940 = ({
VN_OWN Val vn_t18585 = rt_retain(g_ctor_0);
rt_array_new(vn_t18585);
});
{ VN_OWN Val v_4941 = ({
VN_OWN Val vn_t18586 = rt_retain(v_4940);
rt_call_top(fn_845_parseTypeAppArgs, 1, (Val[]){vn_t18586});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18587 = ({
VN_OWN Val vn_t18589 = rt_retain(v_4940);
rt_array_length(vn_t18589);
});
VN_OWN Val vn_t18588 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18587, vn_t18588)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4939);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t18590 = rt_retain(v_4939);
VN_OWN Val vn_t18591 = rt_retain(v_4940);
rt_alloc_adt(51, 2, (Val[]){vn_t18590, vn_t18591});
});
goto vn_loop_done;

}
}

}

}

}

}


}
}
if (!vn_t18583) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_845_parseTypeAppArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18592 = rt_retain(args[0]);
int vn_t18593 = 0;
if (!vn_t18593) {
VN_OWN Val v_4942 = rt_retain(vn_t18592);
vn_t18593 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18594 = ({
VN_OWN Val vn_t18596 = rt_retain(g_ctor_0);
rt_call_top(fn_823_typeAtomStart, 1, (Val[]){vn_t18596});
});
VN_OWN Val vn_t18595 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18594, vn_t18595)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4943 = ({
VN_OWN Val vn_t18597 = rt_retain(g_ctor_0);
rt_call_top(fn_846_parseTypeAtom, 1, (Val[]){vn_t18597});
});
{ VN_OWN Val v_4944 = ({
VN_OWN Val vn_t18598 = rt_retain(v_4942);
VN_OWN Val vn_t18599 = rt_retain(v_4943);
(rt_array_push(vn_t18598, vn_t18599), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4942);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t18593) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_846_parseTypeAtom(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18600 = rt_retain(args[0]);
int vn_t18601 = 0;
if (!vn_t18601) {
if (rt_is_adt(vn_t18600) && rt_adt_tag(vn_t18600) == 0) {
vn_t18601 = 1;
{
{ VN_OWN Val v_4945 = ({
VN_OWN Val vn_t18602 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18602});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18603 = ({
VN_OWN Val vn_t18605 = rt_retain(v_4945);
rt_retain(rt_rec_get(vn_t18605, 162));
});
VN_OWN Val vn_t18604 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18603, vn_t18604)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4946 = ({
VN_OWN Val vn_t18606 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18606});
});
vn_result = ({
VN_OWN Val vn_t18607 = rt_str_new("Any", 3);
rt_alloc_adt(47, 1, (Val[]){vn_t18607});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18608 = ({
VN_OWN Val vn_t18610 = rt_retain(v_4945);
rt_retain(rt_rec_get(vn_t18610, 162));
});
VN_OWN Val vn_t18609 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18608, vn_t18609)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4947 = ({
VN_OWN Val vn_t18611 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t18611});
});
{ VN_OWN Val v_4948 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18612 = rt_retain(v_4947);
VN_OWN Val vn_t18613 = rt_str_new("Type", 4);
rt_retain(vn_bool(rt_eq(vn_t18612, vn_t18613)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18614 = ({
VN_OWN Val vn_t18617 = ({
VN_OWN Val vn_t18616 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18616});
});
rt_retain(rt_rec_get(vn_t18617, 162));
});
VN_OWN Val vn_t18615 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18614, vn_t18615)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18618 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18618});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t18619 = rt_retain(v_4947);
rt_alloc_adt(47, 1, (Val[]){vn_t18619});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18620 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18620});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4949 = ({
VN_OWN Val vn_t18621 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18621});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18622 = ({
VN_OWN Val vn_t18624 = rt_str_new(")", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18624});
});
VN_OWN Val vn_t18623 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18622, vn_t18623)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_48);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4950 = ({
VN_OWN Val vn_t18625 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t18625});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18626 = ({
VN_OWN Val vn_t18628 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18628});
});
VN_OWN Val vn_t18627 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18626, vn_t18627)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4951 = ({
VN_OWN Val vn_t18629 = rt_retain(g_ctor_0);
rt_array_new(vn_t18629);
});
{ VN_OWN Val v_4952 = ({
VN_OWN Val vn_t18630 = rt_retain(v_4951);
VN_OWN Val vn_t18631 = rt_retain(v_4950);
(rt_array_push(vn_t18630, vn_t18631), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4953 = ({
VN_OWN Val vn_t18632 = rt_retain(v_4951);
rt_call_top(fn_847_parseTypeTupleRest, 1, (Val[]){vn_t18632});
});
{ VN_OWN Val v_4954 = ({
VN_OWN Val vn_t18633 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18633});
});
vn_result = ({
VN_OWN Val vn_t18634 = rt_retain(v_4951);
rt_alloc_adt(50, 1, (Val[]){vn_t18634});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_4955 = ({
VN_OWN Val vn_t18635 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18635});
});
vn_result = rt_retain(v_4950);
goto vn_loop_done;

}

}
}

}

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18636 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18636});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18637 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_848_parseTypeRecord, 1, (Val[]){vn_t18637});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18638 = rt_str_new("[", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18638});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4956 = ({
VN_OWN Val vn_t18639 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18639});
});
{ VN_OWN Val v_4957 = ({
VN_OWN Val vn_t18640 = rt_retain(g_ctor_0);
rt_array_new(vn_t18640);
});
{ VN_OWN Val v_4958 = ({
VN_OWN Val vn_t18641 = rt_retain(v_4957);
VN_OWN Val vn_t18642 = rt_int((int64_t)1LL);
(rt_array_push(vn_t18641, vn_t18642), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4959 = ({
VN_OWN Val vn_t18643 = rt_retain(v_4957);
rt_call_top(fn_850_skipTypeRowLoop, 1, (Val[]){vn_t18643});
});
vn_result = rt_retain(g_ctor_49);
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t18644 = ({
VN_OWN Val vn_t18645 = rt_str_new("expected type, got ", 19);
VN_OWN Val vn_t18646 = ({
VN_OWN Val vn_t18647 = rt_retain(v_4945);
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t18647});
});
rt_str_concat(vn_t18645, vn_t18646);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t18644});
}
goto vn_loop_done;

}
}

}
}

}
}

}
}

}
}

}

}


}
}
if (!vn_t18601) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_847_parseTypeTupleRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18648 = rt_retain(args[0]);
int vn_t18649 = 0;
if (!vn_t18649) {
VN_OWN Val v_4960 = rt_retain(vn_t18648);
vn_t18649 = 1;
{
{ VN_OWN Val v_4961 = ({
VN_OWN Val vn_t18650 = rt_retain(v_4960);
VN_OWN Val vn_t18651 = ({
VN_OWN Val vn_t18652 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t18652});
});
(rt_array_push(vn_t18650, vn_t18651), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18653 = ({
VN_OWN Val vn_t18655 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18655});
});
VN_OWN Val vn_t18654 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18653, vn_t18654)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4960);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t18649) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_848_parseTypeRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18656 = rt_retain(args[0]);
int vn_t18657 = 0;
if (!vn_t18657) {
if (rt_is_adt(vn_t18656) && rt_adt_tag(vn_t18656) == 0) {
vn_t18657 = 1;
{
{ VN_OWN Val v_4962 = ({
VN_OWN Val vn_t18658 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18658});
});
{ VN_OWN Val v_4963 = ({
VN_OWN Val vn_t18659 = rt_retain(g_ctor_0);
rt_array_new(vn_t18659);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18660 = ({
VN_OWN Val vn_t18662 = rt_str_new("}", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18662});
});
VN_OWN Val vn_t18661 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18660, vn_t18661)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18663 = rt_retain(v_4963);
VN_OWN Val vn_t18664 = rt_retain(g_ctor_1);
rt_alloc_adt(55, 2, (Val[]){vn_t18663, vn_t18664});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4964 = ({
VN_OWN Val vn_t18665 = rt_retain(v_4963);
rt_call_top(fn_849_parseTypeRecordFields, 1, (Val[]){vn_t18665});
});
{ VN_OWN Val v_4965 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18666 = ({
VN_OWN Val vn_t18668 = rt_str_new("|", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18668});
});
VN_OWN Val vn_t18667 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18666, vn_t18667)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4966 = ({
VN_OWN Val vn_t18669 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18669});
});
rt_retain(g_ctor_2);
})) : (rt_retain(g_ctor_1));
});
{ VN_OWN Val v_4967 = ({
VN_OWN Val vn_t18670 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18670});
});
vn_result = ({
VN_OWN Val vn_t18671 = rt_retain(v_4963);
VN_OWN Val vn_t18672 = rt_retain(v_4965);
rt_alloc_adt(55, 2, (Val[]){vn_t18671, vn_t18672});
});
goto vn_loop_done;

}

}

}

}
}

}

}

}


}
}
if (!vn_t18657) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_849_parseTypeRecordFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18673 = rt_retain(args[0]);
int vn_t18674 = 0;
if (!vn_t18674) {
VN_OWN Val v_4968 = rt_retain(vn_t18673);
vn_t18674 = 1;
{
{ VN_OWN Val v_4969 = ({
VN_OWN Val vn_t18675 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18675});
});
{ VN_OWN Val v_4970 = ({
VN_OWN Val vn_t18676 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18676});
});
{ VN_OWN Val v_4971 = ({
VN_OWN Val vn_t18677 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t18677});
});
{ VN_OWN Val v_4972 = ({
VN_OWN Val vn_t18678 = rt_retain(v_4968);
VN_OWN Val vn_t18679 = ({
VN_OWN Val vn_t18680 = rt_retain(v_4969);
VN_OWN Val vn_t18681 = rt_retain(v_4971);
rt_alloc_adt(46, 2, (Val[]){vn_t18680, vn_t18681});
});
(rt_array_push(vn_t18678, vn_t18679), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18682 = ({
VN_OWN Val vn_t18684 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18684});
});
VN_OWN Val vn_t18683 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18682, vn_t18683)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4968);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}

}

}

}

}
if (!vn_t18674) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_850_skipTypeRowLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18685 = rt_retain(args[0]);
int vn_t18686 = 0;
if (!vn_t18686) {
VN_OWN Val v_4973 = rt_retain(vn_t18685);
vn_t18686 = 1;
{
{ VN_OWN Val v_4974 = ({
VN_OWN Val vn_t18687 = rt_retain(v_4973);
VN_OWN Val vn_t18688 = rt_int((int64_t)0LL);
rt_array_get(vn_t18687, vn_t18688);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18689 = rt_retain(v_4974);
VN_OWN Val vn_t18690 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t18689, vn_t18690)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18691 = ({
VN_OWN Val vn_t18694 = ({
VN_OWN Val vn_t18693 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18693});
});
rt_retain(rt_rec_get(vn_t18694, 162));
});
VN_OWN Val vn_t18692 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18691, vn_t18692)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18695 = rt_str_new("unterminated row type", 21);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t18695});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4975 = ({
VN_OWN Val vn_t18696 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18696});
});
{ VN_OWN Val v_4976 = ({
VN_OWN Val vn_t18697 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18697});
});
{ VN_OWN Val v_4977 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18698 = ({
VN_OWN Val vn_t18700 = rt_retain(v_4975);
rt_retain(rt_rec_get(vn_t18700, 162));
});
VN_OWN Val vn_t18699 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18698, vn_t18699)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18701 = ({
VN_OWN Val vn_t18703 = rt_retain(v_4975);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18703});
});
VN_OWN Val vn_t18702 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t18701, vn_t18702)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18704 = rt_retain(v_4973);
VN_OWN Val vn_t18705 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18706 = ({
VN_OWN Val vn_t18707 = rt_retain(v_4974);
VN_OWN Val vn_t18708 = rt_int((int64_t)1LL);
rt_add(vn_t18707, vn_t18708);
});
(rt_array_set(vn_t18704, vn_t18705, vn_t18706), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18709 = ({
VN_OWN Val vn_t18711 = rt_retain(v_4975);
rt_retain(rt_rec_get(vn_t18711, 162));
});
VN_OWN Val vn_t18710 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18709, vn_t18710)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18712 = ({
VN_OWN Val vn_t18714 = rt_retain(v_4975);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18714});
});
VN_OWN Val vn_t18713 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t18712, vn_t18713)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18715 = rt_retain(v_4973);
VN_OWN Val vn_t18716 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18717 = ({
VN_OWN Val vn_t18718 = rt_retain(v_4974);
VN_OWN Val vn_t18719 = rt_int((int64_t)1LL);
rt_sub(vn_t18718, vn_t18719);
});
(rt_array_set(vn_t18715, vn_t18716, vn_t18717), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_4973);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}
}

}
}

}

}

}
if (!vn_t18686) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_853_findMatchingClose(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18720 = rt_retain(args[0]);
VN_OWN Val vn_t18721 = rt_retain(args[1]);
int vn_t18722 = 0;
if (!vn_t18722) {
VN_OWN Val v_4984 = rt_retain(vn_t18720);
VN_OWN Val v_4985 = rt_retain(vn_t18721);
vn_t18722 = 1;
{
{ VN_OWN Val v_4986 = ({
VN_OWN Val vn_t18723 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18723});
});
{ VN_OWN Val v_4987 = ({
VN_OWN Val vn_t18724 = rt_retain(v_4986);
rt_array_length(vn_t18724);
});
{ VN_OWN Val v_4988 = ({
VN_OWN Val vn_t18725 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18725});
});
{ VN_OWN Val v_4989 = ({
VN_OWN Val vn_t18726 = get_30_gMatchStack();
VN_OWN Val vn_t18727 = rt_retain(v_4984);
(rt_array_push(vn_t18726, vn_t18727), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4990 = ({
VN_OWN Val vn_t18728 = get_30_gMatchStack();
VN_OWN Val vn_t18729 = rt_retain(v_4985);
(rt_array_push(vn_t18728, vn_t18729), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4991 = ({
VN_OWN Val vn_t18730 = rt_retain(g_ctor_0);
rt_array_new(vn_t18730);
});
{ VN_OWN Val v_4992 = ({
VN_OWN Val vn_t18731 = rt_retain(v_4991);
VN_OWN Val vn_t18732 = rt_int((int64_t)0LL);
(rt_array_push(vn_t18731, vn_t18732), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4993 = ({
VN_OWN Val vn_t18733 = rt_retain(g_ctor_0);
rt_array_new(vn_t18733);
});
{ VN_OWN Val v_4994 = ({
VN_OWN Val vn_t18734 = rt_retain(v_4993);
VN_OWN Val vn_t18735 = ({
VN_OWN Val vn_t18736 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18737 = rt_int((int64_t)1LL);
rt_sub(vn_t18736, vn_t18737);
});
(rt_array_push(vn_t18734, vn_t18735), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4995 = ({
VN_OWN Val vn_t18738 = rt_retain(v_4986);
VN_OWN Val vn_t18739 = rt_retain(v_4988);
VN_OWN Val vn_t18740 = rt_retain(v_4987);
VN_OWN Val vn_t18741 = rt_retain(v_4984);
VN_OWN Val vn_t18742 = rt_retain(v_4985);
VN_OWN Val vn_t18743 = rt_retain(v_4991);
VN_OWN Val vn_t18744 = rt_retain(v_4993);
rt_call_top(fn_854_findMatchingCloseGo, 7, (Val[]){vn_t18738, vn_t18739, vn_t18740, vn_t18741, vn_t18742, vn_t18743, vn_t18744});
});
vn_result = rt_retain(v_4993);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t18722) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_854_findMatchingCloseGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[7];
  Val vn_result = 0;
  vn_la[6] = rt_retain(args[6]);
  vn_la[5] = rt_retain(args[5]);
  vn_la[4] = rt_retain(args[4]);
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18745 = rt_retain(args[0]);
VN_OWN Val vn_t18746 = rt_retain(args[1]);
VN_OWN Val vn_t18747 = rt_retain(args[2]);
VN_OWN Val vn_t18748 = rt_retain(args[3]);
VN_OWN Val vn_t18749 = rt_retain(args[4]);
VN_OWN Val vn_t18750 = rt_retain(args[5]);
VN_OWN Val vn_t18751 = rt_retain(args[6]);
int vn_t18752 = 0;
if (!vn_t18752) {
VN_OWN Val v_4996 = rt_retain(vn_t18745);
VN_OWN Val v_4997 = rt_retain(vn_t18746);
VN_OWN Val v_4998 = rt_retain(vn_t18747);
VN_OWN Val v_4999 = rt_retain(vn_t18748);
VN_OWN Val v_5000 = rt_retain(vn_t18749);
VN_OWN Val v_5001 = rt_retain(vn_t18750);
VN_OWN Val v_5002 = rt_retain(vn_t18751);
vn_t18752 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18753 = rt_retain(v_4997);
VN_OWN Val vn_t18754 = rt_retain(v_4998);
rt_retain(vn_bool(rt_ge(vn_t18753, vn_t18754)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5003 = ({
VN_OWN Val vn_t18755 = rt_retain(v_4996);
VN_OWN Val vn_t18756 = rt_retain(v_4997);
rt_array_get(vn_t18755, vn_t18756);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18757 = ({
VN_OWN Val vn_t18759 = rt_retain(v_5003);
rt_retain(rt_rec_get(vn_t18759, 162));
});
VN_OWN Val vn_t18758 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18757, vn_t18758)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18760 = ({
VN_OWN Val vn_t18762 = rt_retain(v_5003);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18762});
});
VN_OWN Val vn_t18761 = rt_retain(v_4999);
rt_retain(vn_bool(rt_eq(vn_t18760, vn_t18761)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5004 = ({
VN_OWN Val vn_t18763 = rt_retain(v_5001);
VN_OWN Val vn_t18764 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18765 = ({
VN_OWN Val vn_t18766 = ({
VN_OWN Val vn_t18768 = rt_retain(v_5001);
VN_OWN Val vn_t18769 = rt_int((int64_t)0LL);
rt_array_get(vn_t18768, vn_t18769);
});
VN_OWN Val vn_t18767 = rt_int((int64_t)1LL);
rt_add(vn_t18766, vn_t18767);
});
(rt_array_set(vn_t18763, vn_t18764, vn_t18765), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18770 = ({
VN_OWN Val vn_t18772 = rt_retain(v_5001);
VN_OWN Val vn_t18773 = rt_int((int64_t)0LL);
rt_array_get(vn_t18772, vn_t18773);
});
VN_OWN Val vn_t18771 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18770, vn_t18771)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5005 = ({
VN_OWN Val vn_t18774 = rt_retain(v_4996);
VN_OWN Val vn_t18775 = ({
VN_OWN Val vn_t18776 = rt_retain(v_4997);
VN_OWN Val vn_t18777 = rt_int((int64_t)1LL);
rt_add(vn_t18776, vn_t18777);
});
VN_OWN Val vn_t18778 = rt_retain(v_4998);
VN_OWN Val vn_t18779 = rt_retain(v_4999);
VN_OWN Val vn_t18780 = rt_retain(v_5000);
VN_OWN Val vn_t18781 = rt_retain(v_5001);
VN_OWN Val vn_t18782 = rt_retain(v_5002);
rt_call_top(fn_855_findMatchingCloseScan, 7, (Val[]){vn_t18774, vn_t18775, vn_t18778, vn_t18779, vn_t18780, vn_t18781, vn_t18782});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
Val vn_ta_0 = rt_retain(v_4996);
Val vn_ta_1 = ({
VN_OWN Val vn_t18783 = rt_retain(v_4997);
VN_OWN Val vn_t18784 = rt_int((int64_t)1LL);
rt_add(vn_t18783, vn_t18784);
});
Val vn_ta_2 = rt_retain(v_4998);
Val vn_ta_3 = rt_retain(v_4999);
Val vn_ta_4 = rt_retain(v_5000);
Val vn_ta_5 = rt_retain(v_5001);
Val vn_ta_6 = rt_retain(v_5002);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
rt_release(vn_la[6]); vn_la[6] = vn_ta_6;
goto vn_loop_top;

}
}

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t18752) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[6]);
  rt_release(vn_la[5]);
  rt_release(vn_la[4]);
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_855_findMatchingCloseScan(Val *env, Val *args) {
  (void)env;
  Val vn_la[7];
  Val vn_result = 0;
  vn_la[6] = rt_retain(args[6]);
  vn_la[5] = rt_retain(args[5]);
  vn_la[4] = rt_retain(args[4]);
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18785 = rt_retain(args[0]);
VN_OWN Val vn_t18786 = rt_retain(args[1]);
VN_OWN Val vn_t18787 = rt_retain(args[2]);
VN_OWN Val vn_t18788 = rt_retain(args[3]);
VN_OWN Val vn_t18789 = rt_retain(args[4]);
VN_OWN Val vn_t18790 = rt_retain(args[5]);
VN_OWN Val vn_t18791 = rt_retain(args[6]);
int vn_t18792 = 0;
if (!vn_t18792) {
VN_OWN Val v_5006 = rt_retain(vn_t18785);
VN_OWN Val v_5007 = rt_retain(vn_t18786);
VN_OWN Val v_5008 = rt_retain(vn_t18787);
VN_OWN Val v_5009 = rt_retain(vn_t18788);
VN_OWN Val v_5010 = rt_retain(vn_t18789);
VN_OWN Val v_5011 = rt_retain(vn_t18790);
VN_OWN Val v_5012 = rt_retain(vn_t18791);
vn_t18792 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18793 = rt_retain(v_5007);
VN_OWN Val vn_t18794 = rt_retain(v_5008);
rt_retain(vn_bool(rt_ge(vn_t18793, vn_t18794)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5013 = ({
VN_OWN Val vn_t18795 = rt_retain(v_5006);
VN_OWN Val vn_t18796 = rt_retain(v_5007);
rt_array_get(vn_t18795, vn_t18796);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18797 = ({
VN_OWN Val vn_t18799 = rt_retain(v_5013);
rt_retain(rt_rec_get(vn_t18799, 162));
});
VN_OWN Val vn_t18798 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18797, vn_t18798)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18800 = ({
VN_OWN Val vn_t18802 = rt_retain(v_5013);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18802});
});
VN_OWN Val vn_t18801 = rt_retain(v_5009);
rt_retain(vn_bool(rt_eq(vn_t18800, vn_t18801)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5014 = ({
VN_OWN Val vn_t18803 = rt_retain(v_5011);
VN_OWN Val vn_t18804 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18805 = ({
VN_OWN Val vn_t18806 = ({
VN_OWN Val vn_t18808 = rt_retain(v_5011);
VN_OWN Val vn_t18809 = rt_int((int64_t)0LL);
rt_array_get(vn_t18808, vn_t18809);
});
VN_OWN Val vn_t18807 = rt_int((int64_t)1LL);
rt_add(vn_t18806, vn_t18807);
});
(rt_array_set(vn_t18803, vn_t18804, vn_t18805), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5006);
Val vn_ta_1 = ({
VN_OWN Val vn_t18810 = rt_retain(v_5007);
VN_OWN Val vn_t18811 = rt_int((int64_t)1LL);
rt_add(vn_t18810, vn_t18811);
});
Val vn_ta_2 = rt_retain(v_5008);
Val vn_ta_3 = rt_retain(v_5009);
Val vn_ta_4 = rt_retain(v_5010);
Val vn_ta_5 = rt_retain(v_5011);
Val vn_ta_6 = rt_retain(v_5012);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
rt_release(vn_la[6]); vn_la[6] = vn_ta_6;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18812 = ({
VN_OWN Val vn_t18814 = rt_retain(v_5013);
rt_retain(rt_rec_get(vn_t18814, 162));
});
VN_OWN Val vn_t18813 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18812, vn_t18813)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18815 = ({
VN_OWN Val vn_t18817 = rt_retain(v_5013);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18817});
});
VN_OWN Val vn_t18816 = rt_retain(v_5010);
rt_retain(vn_bool(rt_eq(vn_t18815, vn_t18816)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5015 = ({
VN_OWN Val vn_t18818 = ({
VN_OWN Val vn_t18820 = rt_retain(v_5011);
VN_OWN Val vn_t18821 = rt_int((int64_t)0LL);
rt_array_get(vn_t18820, vn_t18821);
});
VN_OWN Val vn_t18819 = rt_int((int64_t)1LL);
rt_sub(vn_t18818, vn_t18819);
});
{ VN_OWN Val v_5016 = ({
VN_OWN Val vn_t18822 = rt_retain(v_5011);
VN_OWN Val vn_t18823 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18824 = rt_retain(v_5015);
(rt_array_set(vn_t18822, vn_t18823, vn_t18824), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18825 = rt_retain(v_5015);
VN_OWN Val vn_t18826 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18825, vn_t18826)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18827 = rt_retain(v_5012);
VN_OWN Val vn_t18828 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18829 = rt_retain(v_5007);
(rt_array_set(vn_t18827, vn_t18828, vn_t18829), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5006);
Val vn_ta_1 = ({
VN_OWN Val vn_t18830 = rt_retain(v_5007);
VN_OWN Val vn_t18831 = rt_int((int64_t)1LL);
rt_add(vn_t18830, vn_t18831);
});
Val vn_ta_2 = rt_retain(v_5008);
Val vn_ta_3 = rt_retain(v_5009);
Val vn_ta_4 = rt_retain(v_5010);
Val vn_ta_5 = rt_retain(v_5011);
Val vn_ta_6 = rt_retain(v_5012);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
rt_release(vn_la[6]); vn_la[6] = vn_ta_6;
goto vn_loop_top;

}
}

}

}

} else {
Val vn_ta_0 = rt_retain(v_5006);
Val vn_ta_1 = ({
VN_OWN Val vn_t18832 = rt_retain(v_5007);
VN_OWN Val vn_t18833 = rt_int((int64_t)1LL);
rt_add(vn_t18832, vn_t18833);
});
Val vn_ta_2 = rt_retain(v_5008);
Val vn_ta_3 = rt_retain(v_5009);
Val vn_ta_4 = rt_retain(v_5010);
Val vn_ta_5 = rt_retain(v_5011);
Val vn_ta_6 = rt_retain(v_5012);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
rt_release(vn_la[6]); vn_la[6] = vn_ta_6;
goto vn_loop_top;

}
}

}
}

}

}
}

}

}
if (!vn_t18792) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[6]);
  rt_release(vn_la[5]);
  rt_release(vn_la[4]);
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_856_tokenAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18834 = rt_retain(args[0]);
int vn_t18835 = 0;
if (!vn_t18835) {
VN_OWN Val v_5017 = rt_retain(vn_t18834);
vn_t18835 = 1;
{
{ VN_OWN Val v_5018 = ({
VN_OWN Val vn_t18836 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18836});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18837 = rt_retain(v_5017);
VN_OWN Val vn_t18838 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18837, vn_t18838)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18839 = rt_retain(v_5017);
VN_OWN Val vn_t18840 = ({
VN_OWN Val vn_t18841 = rt_retain(v_5018);
rt_array_length(vn_t18841);
});
rt_retain(vn_bool(rt_ge(vn_t18839, vn_t18840)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18842 = rt_retain(v_5018);
VN_OWN Val vn_t18843 = ({
VN_OWN Val vn_t18844 = ({
VN_OWN Val vn_t18846 = rt_retain(v_5018);
rt_array_length(vn_t18846);
});
VN_OWN Val vn_t18845 = rt_int((int64_t)1LL);
rt_sub(vn_t18844, vn_t18845);
});
rt_array_get(vn_t18842, vn_t18843);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t18847 = rt_retain(v_5018);
VN_OWN Val vn_t18848 = rt_retain(v_5017);
rt_array_get(vn_t18847, vn_t18848);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t18835) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_860_parseData(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18849 = rt_retain(args[0]);
VN_OWN Val vn_t18850 = rt_retain(args[1]);
VN_OWN Val vn_t18851 = rt_retain(args[2]);
int vn_t18852 = 0;
if (!vn_t18852) {
VN_OWN Val v_5036 = rt_retain(vn_t18849);
VN_OWN Val v_5037 = rt_retain(vn_t18850);
VN_OWN Val v_5038 = rt_retain(vn_t18851);
vn_t18852 = 1;
{
{ VN_OWN Val v_5039 = ({
VN_OWN Val vn_t18853 = rt_retain(v_5037);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t18853});
});
{ VN_OWN Val v_5040 = ({
VN_OWN Val vn_t18854 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18854});
});
{ VN_OWN Val v_5041 = ({
VN_OWN Val vn_t18855 = rt_retain(g_ctor_0);
rt_array_new(vn_t18855);
});
{ VN_OWN Val v_5042 = ({
VN_OWN Val vn_t18856 = rt_retain(g_ctor_0);
rt_array_new(vn_t18856);
});
{ VN_OWN Val v_5043 = ({
VN_OWN Val vn_t18857 = rt_retain(v_5042);
VN_OWN Val vn_t18858 = rt_retain(g_ctor_107);
(rt_array_push(vn_t18857, vn_t18858), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18859 = rt_str_new("=", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18859});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18860 = rt_retain(v_5036);
VN_OWN Val vn_t18861 = rt_retain(v_5037);
VN_OWN Val vn_t18862 = rt_retain(v_5038);
VN_OWN Val vn_t18863 = rt_retain(v_5040);
VN_OWN Val vn_t18864 = rt_retain(v_5041);
VN_OWN Val vn_t18865 = rt_retain(v_5042);
vn_result = rt_tail_make(fn_861_parseDataEq, 6, (Val[]){vn_t18860, vn_t18861, vn_t18862, vn_t18863, vn_t18864, vn_t18865});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t18866 = rt_retain(v_5036);
VN_OWN Val vn_t18867 = rt_retain(v_5037);
VN_OWN Val vn_t18868 = rt_retain(v_5038);
VN_OWN Val vn_t18869 = rt_retain(v_5040);
VN_OWN Val vn_t18870 = rt_retain(v_5041);
VN_OWN Val vn_t18871 = rt_retain(v_5042);
vn_result = rt_tail_make(fn_864_parseDataWhere, 6, (Val[]){vn_t18866, vn_t18867, vn_t18868, vn_t18869, vn_t18870, vn_t18871});
}
goto vn_loop_done;

}
}

}

}

}

}

}

}

}
if (!vn_t18852) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_861_parseDataEq(Val *env, Val *args) {
  (void)env;
  Val vn_la[6];
  Val vn_result = 0;
  vn_la[5] = rt_retain(args[5]);
  vn_la[4] = rt_retain(args[4]);
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18872 = rt_retain(args[0]);
VN_OWN Val vn_t18873 = rt_retain(args[1]);
VN_OWN Val vn_t18874 = rt_retain(args[2]);
VN_OWN Val vn_t18875 = rt_retain(args[3]);
VN_OWN Val vn_t18876 = rt_retain(args[4]);
VN_OWN Val vn_t18877 = rt_retain(args[5]);
int vn_t18878 = 0;
if (!vn_t18878) {
VN_OWN Val v_5044 = rt_retain(vn_t18872);
VN_OWN Val v_5045 = rt_retain(vn_t18873);
VN_OWN Val v_5046 = rt_retain(vn_t18874);
VN_OWN Val v_5047 = rt_retain(vn_t18875);
VN_OWN Val v_5048 = rt_retain(vn_t18876);
VN_OWN Val v_5049 = rt_retain(vn_t18877);
vn_t18878 = 1;
{
{ VN_OWN Val v_5050 = ({
VN_OWN Val vn_t18879 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18879});
});
{ VN_OWN Val v_5051 = ({
VN_OWN Val vn_t18881 = ({
VN_OWN Val vn_t18880 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18880});
});
rt_retain(rt_rec_get(vn_t18881, 163));
});
{ VN_OWN Val v_5052 = ({
VN_OWN Val vn_t18882 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18882});
});
{ VN_OWN Val v_5053 = ({
VN_OWN Val vn_t18883 = rt_retain(g_ctor_0);
rt_array_new(vn_t18883);
});
{ VN_OWN Val v_5054 = ({
VN_OWN Val vn_t18884 = rt_retain(v_5053);
rt_call_top(fn_862_parseDataEqArgs, 1, (Val[]){vn_t18884});
});
{ VN_OWN Val v_5055 = ({
VN_OWN Val vn_t18885 = rt_retain(v_5047);
rt_alloc_adt(47, 1, (Val[]){vn_t18885});
});
{ VN_OWN Val v_5056 = ({
VN_OWN Val vn_t18886 = rt_retain(v_5053);
VN_OWN Val vn_t18887 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18888 = ({
VN_OWN Val vn_t18889 = rt_retain(v_5053);
rt_array_length(vn_t18889);
});
VN_OWN Val vn_t18890 = rt_retain(v_5055);
rt_call_top(fn_863_buildCtorArgTypes, 4, (Val[]){vn_t18886, vn_t18887, vn_t18888, vn_t18890});
});
{ VN_OWN Val v_5057 = ({
VN_OWN Val vn_t18891 = rt_retain(v_5053);
rt_array_length(vn_t18891);
});
{ VN_OWN Val v_5058 = ({
VN_OWN Val vn_t18892 = rt_retain(g_ctor_0);
rt_array_new(vn_t18892);
});
{ VN_OWN Val v_5059 = ({
VN_OWN Val vn_t18893 = rt_retain(v_5058);
VN_OWN Val vn_t18894 = ({
VN_OWN Val vn_t18895 = rt_retain(v_5052);
VN_OWN Val vn_t18896 = rt_retain(v_5057);
VN_OWN Val vn_t18897 = rt_retain(v_5051);
VN_OWN Val vn_t18898 = rt_retain(v_5056);
VN_OWN Val vn_t18899 = ({
VN_OWN Val vn_t18900 = rt_retain(g_ctor_0);
rt_array_new(vn_t18900);
});
rt_alloc_adt(113, 5, (Val[]){vn_t18895, vn_t18896, vn_t18897, vn_t18898, vn_t18899});
});
(rt_array_push(vn_t18893, vn_t18894), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5060 = ({
VN_OWN Val vn_t18901 = rt_retain(g_ctor_0);
rt_call_top(fn_744_expectNewlineOpt, 1, (Val[]){vn_t18901});
});
vn_result = ({
VN_OWN Val vn_t18902 = rt_retain(v_5047);
VN_OWN Val vn_t18903 = rt_retain(v_5048);
VN_OWN Val vn_t18904 = ({
VN_OWN Val vn_t18905 = rt_str_new("Type", 4);
rt_alloc_adt(47, 1, (Val[]){vn_t18905});
});
VN_OWN Val vn_t18906 = rt_retain(v_5058);
VN_OWN Val vn_t18907 = ({
VN_OWN Val vn_t18908 = rt_retain(v_5044);
VN_OWN Val vn_t18909 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18908, vn_t18909)));
});
VN_OWN Val vn_t18910 = ({
VN_OWN Val vn_t18911 = rt_retain(v_5049);
VN_OWN Val vn_t18912 = rt_int((int64_t)0LL);
rt_array_get(vn_t18911, vn_t18912);
});
VN_OWN Val vn_t18913 = ({
VN_OWN Val vn_t18914 = rt_retain(v_5045);
VN_OWN Val vn_t18915 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t18914, vn_t18915)));
});
VN_OWN Val vn_t18916 = ({
VN_OWN Val vn_t18917 = rt_retain(g_ctor_0);
rt_array_new(vn_t18917);
});
VN_OWN Val vn_t18918 = rt_retain(v_5046);
rt_alloc_adt(119, 9, (Val[]){vn_t18902, vn_t18903, vn_t18904, vn_t18906, vn_t18907, vn_t18910, vn_t18913, vn_t18916, vn_t18918});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t18878) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[5]);
  rt_release(vn_la[4]);
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_862_parseDataEqArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18919 = rt_retain(args[0]);
int vn_t18920 = 0;
if (!vn_t18920) {
VN_OWN Val v_5061 = rt_retain(vn_t18919);
vn_t18920 = 1;
{
{ VN_OWN Val v_5062 = ({
VN_OWN Val vn_t18921 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18921});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18922 = ({
VN_OWN Val vn_t18924 = rt_retain(v_5062);
rt_retain(rt_rec_get(vn_t18924, 162));
});
VN_OWN Val vn_t18923 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18922, vn_t18923)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18925 = ({
VN_OWN Val vn_t18927 = rt_retain(v_5062);
rt_retain(rt_rec_get(vn_t18927, 162));
});
VN_OWN Val vn_t18926 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18925, vn_t18926)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18928 = ({
VN_OWN Val vn_t18930 = rt_retain(v_5062);
rt_retain(rt_rec_get(vn_t18930, 162));
});
VN_OWN Val vn_t18929 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18928, vn_t18929)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18931 = ({
VN_OWN Val vn_t18933 = rt_retain(v_5062);
rt_retain(rt_rec_get(vn_t18933, 162));
});
VN_OWN Val vn_t18932 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18931, vn_t18932)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18934 = ({
VN_OWN Val vn_t18936 = rt_retain(v_5062);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18936});
});
VN_OWN Val vn_t18935 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t18934, vn_t18935)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5063 = ({
VN_OWN Val vn_t18937 = rt_retain(g_ctor_0);
rt_call_top(fn_846_parseTypeAtom, 1, (Val[]){vn_t18937});
});
{ VN_OWN Val v_5064 = ({
VN_OWN Val vn_t18938 = rt_retain(v_5061);
VN_OWN Val vn_t18939 = rt_retain(v_5063);
(rt_array_push(vn_t18938, vn_t18939), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5061);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}
}

}
}

}

}

}
if (!vn_t18920) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_863_buildCtorArgTypes(Val *env, Val *args) {
  (void)env;
  Val vn_la[4];
  Val vn_result = 0;
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18940 = rt_retain(args[0]);
VN_OWN Val vn_t18941 = rt_retain(args[1]);
VN_OWN Val vn_t18942 = rt_retain(args[2]);
VN_OWN Val vn_t18943 = rt_retain(args[3]);
int vn_t18944 = 0;
if (!vn_t18944) {
VN_OWN Val v_5065 = rt_retain(vn_t18940);
VN_OWN Val v_5066 = rt_retain(vn_t18941);
VN_OWN Val v_5067 = rt_retain(vn_t18942);
VN_OWN Val v_5068 = rt_retain(vn_t18943);
vn_t18944 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18945 = rt_retain(v_5066);
VN_OWN Val vn_t18946 = rt_retain(v_5067);
rt_retain(vn_bool(rt_ge(vn_t18945, vn_t18946)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5068);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t18947 = ({
VN_OWN Val vn_t18948 = rt_retain(v_5065);
VN_OWN Val vn_t18949 = rt_retain(v_5066);
rt_array_get(vn_t18948, vn_t18949);
});
VN_OWN Val vn_t18950 = ({
VN_OWN Val vn_t18951 = rt_retain(v_5065);
VN_OWN Val vn_t18952 = ({
VN_OWN Val vn_t18953 = rt_retain(v_5066);
VN_OWN Val vn_t18954 = rt_int((int64_t)1LL);
rt_add(vn_t18953, vn_t18954);
});
VN_OWN Val vn_t18955 = rt_retain(v_5067);
VN_OWN Val vn_t18956 = rt_retain(v_5068);
rt_call_top(fn_863_buildCtorArgTypes, 4, (Val[]){vn_t18951, vn_t18952, vn_t18955, vn_t18956});
});
VN_OWN Val vn_t18957 = ({
VN_OWN Val vn_t18958 = rt_retain(g_ctor_0);
rt_call_top(fn_832_emptyEffRowAst, 1, (Val[]){vn_t18958});
});
VN_OWN Val vn_t18959 = rt_str_new("", 0);
VN_OWN Val vn_t18960 = rt_int((int64_t)2LL);
VN_OWN Val vn_t18961 = rt_retain(g_ctor_1);
VN_OWN Val vn_t18962 = ({
VN_OWN Val vn_t18963 = ({
VN_OWN Val vn_t18964 = rt_retain(v_5065);
VN_OWN Val vn_t18965 = rt_retain(v_5066);
rt_array_get(vn_t18964, vn_t18965);
});
rt_alloc_adt(4, 1, (Val[]){vn_t18963});
});
rt_alloc_adt(54, 7, (Val[]){vn_t18947, vn_t18950, vn_t18957, vn_t18959, vn_t18960, vn_t18961, vn_t18962});
});
goto vn_loop_done;

}
}

}

}
if (!vn_t18944) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_864_parseDataWhere(Val *env, Val *args) {
  (void)env;
  Val vn_la[6];
  Val vn_result = 0;
  vn_la[5] = rt_retain(args[5]);
  vn_la[4] = rt_retain(args[4]);
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18966 = rt_retain(args[0]);
VN_OWN Val vn_t18967 = rt_retain(args[1]);
VN_OWN Val vn_t18968 = rt_retain(args[2]);
VN_OWN Val vn_t18969 = rt_retain(args[3]);
VN_OWN Val vn_t18970 = rt_retain(args[4]);
VN_OWN Val vn_t18971 = rt_retain(args[5]);
int vn_t18972 = 0;
if (!vn_t18972) {
VN_OWN Val v_5069 = rt_retain(vn_t18966);
VN_OWN Val v_5070 = rt_retain(vn_t18967);
VN_OWN Val v_5071 = rt_retain(vn_t18968);
VN_OWN Val v_5072 = rt_retain(vn_t18969);
VN_OWN Val v_5073 = rt_retain(vn_t18970);
VN_OWN Val v_5074 = rt_retain(vn_t18971);
vn_t18972 = 1;
{
{ VN_OWN Val v_5075 = ({
VN_OWN Val vn_t18973 = rt_retain(v_5073);
VN_OWN Val vn_t18974 = rt_retain(v_5074);
rt_call_top(fn_868_parseDataHeader, 2, (Val[]){vn_t18973, vn_t18974});
});
{ VN_OWN Val v_5076 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18975 = rt_str_new(":", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18975});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5077 = ({
VN_OWN Val vn_t18976 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18976});
});
({
VN_OWN Val vn_t18977 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t18977});
});
})) : (({
VN_OWN Val vn_t18978 = rt_str_new("Type", 4);
rt_alloc_adt(47, 1, (Val[]){vn_t18978});
}));
});
{ VN_OWN Val v_5078 = ({
VN_OWN Val vn_t18979 = rt_str_new("where", 5);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t18979});
});
{ VN_OWN Val v_5079 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18980 = ({
VN_OWN Val vn_t18983 = ({
VN_OWN Val vn_t18982 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18982});
});
rt_retain(rt_rec_get(vn_t18983, 162));
});
VN_OWN Val vn_t18981 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18980, vn_t18981)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18984 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18984});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5080 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18985 = ({
VN_OWN Val vn_t18988 = ({
VN_OWN Val vn_t18987 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18987});
});
rt_retain(rt_rec_get(vn_t18988, 162));
});
VN_OWN Val vn_t18986 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t18985, vn_t18986)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18989 = rt_str_new("expected indented constructor block after 'where'", 49);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t18989});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5081 = ({
VN_OWN Val vn_t18990 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18990});
});
{ VN_OWN Val v_5082 = ({
VN_OWN Val vn_t18991 = rt_retain(g_ctor_0);
rt_array_new(vn_t18991);
});
{ VN_OWN Val v_5083 = ({
VN_OWN Val vn_t18992 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t18992});
});
{ VN_OWN Val v_5084 = ({
VN_OWN Val vn_t18993 = rt_retain(v_5082);
rt_call_top(fn_872_parseDataCtors, 1, (Val[]){vn_t18993});
});
{ VN_OWN Val v_5085 = ({
VN_OWN Val vn_t18994 = rt_retain(g_ctor_0);
rt_array_new(vn_t18994);
});
{ VN_OWN Val v_5086 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18995 = rt_str_new("deriving", 8);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t18995});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18996 = rt_retain(v_5085);
rt_call_top(fn_865_parseDerivingList, 1, (Val[]){vn_t18996});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5087 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18997 = ({
VN_OWN Val vn_t19000 = ({
VN_OWN Val vn_t18999 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18999});
});
rt_retain(rt_rec_get(vn_t19000, 162));
});
VN_OWN Val vn_t18998 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t18997, vn_t18998)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19001 = rt_str_new("unterminated data declaration", 29);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19001});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5088 = ({
VN_OWN Val vn_t19002 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19002});
});
{ VN_OWN Val v_5089 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19003 = ({
VN_OWN Val vn_t19005 = rt_retain(v_5085);
rt_array_length(vn_t19005);
});
VN_OWN Val vn_t19004 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19003, vn_t19004)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19006 = rt_str_new("deriving", 8);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t19006});
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19007 = rt_retain(v_5085);
rt_call_top(fn_865_parseDerivingList, 1, (Val[]){vn_t19007});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t19008 = rt_retain(v_5072);
VN_OWN Val vn_t19009 = rt_retain(v_5073);
VN_OWN Val vn_t19010 = rt_retain(v_5076);
VN_OWN Val vn_t19011 = rt_retain(v_5082);
VN_OWN Val vn_t19012 = ({
VN_OWN Val vn_t19013 = rt_retain(v_5069);
VN_OWN Val vn_t19014 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19013, vn_t19014)));
});
VN_OWN Val vn_t19015 = ({
VN_OWN Val vn_t19016 = rt_retain(v_5074);
VN_OWN Val vn_t19017 = rt_int((int64_t)0LL);
rt_array_get(vn_t19016, vn_t19017);
});
VN_OWN Val vn_t19018 = ({
VN_OWN Val vn_t19019 = rt_retain(v_5070);
VN_OWN Val vn_t19020 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t19019, vn_t19020)));
});
VN_OWN Val vn_t19021 = rt_retain(v_5085);
VN_OWN Val vn_t19022 = rt_retain(v_5071);
rt_alloc_adt(119, 9, (Val[]){vn_t19008, vn_t19009, vn_t19010, vn_t19011, vn_t19012, vn_t19015, vn_t19018, vn_t19021, vn_t19022});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t18972) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[5]);
  rt_release(vn_la[4]);
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_865_parseDerivingList(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19023 = rt_retain(args[0]);
int vn_t19024 = 0;
if (!vn_t19024) {
VN_OWN Val v_5090 = rt_retain(vn_t19023);
vn_t19024 = 1;
{
{ VN_OWN Val v_5091 = ({
VN_OWN Val vn_t19025 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19025});
});
{ VN_OWN Val v_5092 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19026 = ({
VN_OWN Val vn_t19028 = rt_str_new("(", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19028});
});
VN_OWN Val vn_t19027 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19026, vn_t19027)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5093 = ({
VN_OWN Val vn_t19029 = rt_retain(v_5090);
rt_call_top(fn_866_parseDerivingItems, 1, (Val[]){vn_t19029});
});
({
VN_OWN Val vn_t19030 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19030});
});
})) : (({
VN_OWN Val vn_t19031 = rt_retain(v_5090);
VN_OWN Val vn_t19032 = ({
VN_OWN Val vn_t19033 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19033});
});
(rt_array_push(vn_t19031, vn_t19032), rt_retain(g_ctor_0));
}));
});
{
VN_OWN Val vn_t19034 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_744_expectNewlineOpt, 1, (Val[]){vn_t19034});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t19024) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_866_parseDerivingItems(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19035 = rt_retain(args[0]);
int vn_t19036 = 0;
if (!vn_t19036) {
VN_OWN Val v_5094 = rt_retain(vn_t19035);
vn_t19036 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19037 = rt_str_new(")", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19037});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5095 = ({
VN_OWN Val vn_t19038 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t19038});
});
{ VN_OWN Val v_5096 = ({
VN_OWN Val vn_t19039 = rt_retain(v_5094);
VN_OWN Val vn_t19040 = rt_retain(v_5095);
(rt_array_push(vn_t19039, vn_t19040), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19041 = ({
VN_OWN Val vn_t19043 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19043});
});
VN_OWN Val vn_t19042 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19041, vn_t19042)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5094);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}

}
}

}

}
if (!vn_t19036) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_868_parseDataHeader(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19044 = rt_retain(args[0]);
VN_OWN Val vn_t19045 = rt_retain(args[1]);
int vn_t19046 = 0;
if (!vn_t19046) {
VN_OWN Val v_5101 = rt_retain(vn_t19044);
VN_OWN Val v_5102 = rt_retain(vn_t19045);
vn_t19046 = 1;
{
{ VN_OWN Val v_5103 = ({
VN_OWN Val vn_t19047 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19047});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19048 = rt_str_new(":", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19048});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19049 = rt_str_new("where", 5);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t19049});
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19050 = ({
VN_OWN Val vn_t19052 = rt_retain(v_5103);
rt_retain(rt_rec_get(vn_t19052, 162));
});
VN_OWN Val vn_t19051 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19050, vn_t19051)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19053 = ({
VN_OWN Val vn_t19055 = rt_retain(v_5103);
rt_retain(rt_rec_get(vn_t19055, 162));
});
VN_OWN Val vn_t19054 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19053, vn_t19054)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19056 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19056});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19057 = ({
VN_OWN Val vn_t19060 = ({
VN_OWN Val vn_t19059 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19059});
});
rt_retain(rt_rec_get(vn_t19060, 162));
});
VN_OWN Val vn_t19058 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19057, vn_t19058)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19061 = ({
VN_OWN Val vn_t19063 = ({
VN_OWN Val vn_t19064 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19064});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19063});
});
VN_OWN Val vn_t19062 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t19061, vn_t19062)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19065 = ({
VN_OWN Val vn_t19068 = ({
VN_OWN Val vn_t19067 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19067});
});
rt_retain(rt_rec_get(vn_t19068, 162));
});
VN_OWN Val vn_t19066 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19065, vn_t19066)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19069 = ({
VN_OWN Val vn_t19071 = ({
VN_OWN Val vn_t19072 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19072});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19071});
});
VN_OWN Val vn_t19070 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t19069, vn_t19070)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5104 = ({
VN_OWN Val vn_t19073 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19073});
});
{ VN_OWN Val v_5105 = ({
VN_OWN Val vn_t19074 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19074});
});
{ VN_OWN Val v_5106 = ({
VN_OWN Val vn_t19075 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19075});
});
{ VN_OWN Val v_5107 = ({
VN_OWN Val vn_t19076 = rt_retain(v_5102);
VN_OWN Val vn_t19077 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19078 = rt_retain(g_ctor_108);
(rt_array_set(vn_t19076, vn_t19077, vn_t19078), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5101);
Val vn_ta_1 = rt_retain(v_5102);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19079 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19079});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5108 = ({
VN_OWN Val vn_t19080 = rt_str_new("(", 1);
VN_OWN Val vn_t19081 = rt_str_new(")", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t19080, vn_t19081});
});
{ VN_OWN Val v_5109 = ({
VN_OWN Val vn_t19082 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19083 = ({
VN_OWN Val vn_t19084 = ({
VN_OWN Val vn_t19086 = rt_retain(v_5108);
VN_OWN Val vn_t19087 = rt_int((int64_t)0LL);
rt_array_get(vn_t19086, vn_t19087);
});
VN_OWN Val vn_t19085 = rt_int((int64_t)1LL);
rt_add(vn_t19084, vn_t19085);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t19082, vn_t19083});
});
Val vn_ta_0 = rt_retain(v_5101);
Val vn_ta_1 = rt_retain(v_5102);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19088 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19088});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5110 = ({
VN_OWN Val vn_t19089 = rt_str_new("{", 1);
VN_OWN Val vn_t19090 = rt_str_new("}", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t19089, vn_t19090});
});
{ VN_OWN Val v_5111 = ({
VN_OWN Val vn_t19091 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19092 = ({
VN_OWN Val vn_t19093 = ({
VN_OWN Val vn_t19095 = rt_retain(v_5110);
VN_OWN Val vn_t19096 = rt_int((int64_t)0LL);
rt_array_get(vn_t19095, vn_t19096);
});
VN_OWN Val vn_t19094 = rt_int((int64_t)1LL);
rt_add(vn_t19093, vn_t19094);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t19091, vn_t19092});
});
Val vn_ta_0 = rt_retain(v_5101);
Val vn_ta_1 = rt_retain(v_5102);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19097 = ({
VN_OWN Val vn_t19099 = rt_retain(v_5103);
rt_retain(rt_rec_get(vn_t19099, 162));
});
VN_OWN Val vn_t19098 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19097, vn_t19098)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5112 = ({
VN_OWN Val vn_t19100 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19100});
});
{ VN_OWN Val v_5113 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19101 = ({
VN_OWN Val vn_t19102 = rt_retain(v_5103);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19102});
});
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t19101});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19103 = rt_retain(v_5101);
VN_OWN Val vn_t19104 = ({
VN_OWN Val vn_t19105 = rt_retain(v_5103);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19105});
});
(rt_array_push(vn_t19103, vn_t19104), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5101);
Val vn_ta_1 = rt_retain(v_5102);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t19106 = ({
VN_OWN Val vn_t19107 = rt_str_new("unexpected token in data header: ", 33);
VN_OWN Val vn_t19108 = ({
VN_OWN Val vn_t19109 = rt_retain(v_5103);
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t19109});
});
rt_str_concat(vn_t19107, vn_t19108);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19106});
}
goto vn_loop_done;

}
}

}
}

}
}

}
}

}
}

}

}

}
if (!vn_t19046) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_869_parseCtorFieldDecls(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19110 = rt_retain(args[0]);
int vn_t19111 = 0;
if (!vn_t19111) {
VN_OWN Val v_5114 = rt_retain(vn_t19110);
vn_t19111 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19112 = rt_str_new("}", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19112});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5115 = ({
VN_OWN Val vn_t19114 = ({
VN_OWN Val vn_t19113 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19113});
});
rt_retain(rt_rec_get(vn_t19114, 163));
});
{ VN_OWN Val v_5116 = ({
VN_OWN Val vn_t19115 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19115});
});
{ VN_OWN Val v_5117 = ({
VN_OWN Val vn_t19116 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19116});
});
{ VN_OWN Val v_5118 = ({
VN_OWN Val vn_t19117 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19117});
});
{ VN_OWN Val v_5119 = ({
VN_OWN Val vn_t19118 = rt_retain(v_5114);
VN_OWN Val vn_t19119 = ({
VN_OWN Val vn_t19120 = rt_retain(v_5116);
VN_OWN Val vn_t19121 = rt_retain(v_5118);
VN_OWN Val vn_t19122 = rt_retain(v_5115);
rt_alloc_adt(114, 3, (Val[]){vn_t19120, vn_t19121, vn_t19122});
});
(rt_array_push(vn_t19118, vn_t19119), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19123 = ({
VN_OWN Val vn_t19125 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19125});
});
VN_OWN Val vn_t19124 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19123, vn_t19124)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5114);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}

}

}

}

}
}

}

}
if (!vn_t19111) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_870_collectCtorFieldNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[4];
  Val vn_result = 0;
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19126 = rt_retain(args[0]);
VN_OWN Val vn_t19127 = rt_retain(args[1]);
VN_OWN Val vn_t19128 = rt_retain(args[2]);
VN_OWN Val vn_t19129 = rt_retain(args[3]);
int vn_t19130 = 0;
if (!vn_t19130) {
VN_OWN Val v_5120 = rt_retain(vn_t19126);
VN_OWN Val v_5121 = rt_retain(vn_t19127);
VN_OWN Val v_5122 = rt_retain(vn_t19128);
VN_OWN Val v_5123 = rt_retain(vn_t19129);
vn_t19130 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19131 = rt_retain(v_5121);
VN_OWN Val vn_t19132 = rt_retain(v_5122);
rt_retain(vn_bool(rt_ge(vn_t19131, vn_t19132)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5124 = ({
VN_OWN Val vn_t19133 = ({
VN_OWN Val vn_t19134 = rt_retain(v_5120);
VN_OWN Val vn_t19135 = rt_retain(v_5121);
rt_array_get(vn_t19134, vn_t19135);
});
Val vn_t19136 = 0;
int vn_t19137 = 0;
if (!vn_t19137) {
if (rt_is_adt(vn_t19133) && rt_adt_tag(vn_t19133) == 114) {
Val vn_t19140 = rt_adt_field(vn_t19133, 0);
Val vn_t19141 = rt_adt_field(vn_t19133, 1);
Val vn_t19142 = rt_adt_field(vn_t19133, 2);
VN_OWN Val v_5125 = rt_retain(vn_t19140);
vn_t19137 = 1;
vn_t19136 = ({
VN_OWN Val vn_t19138 = rt_retain(v_5123);
VN_OWN Val vn_t19139 = rt_retain(v_5125);
(rt_array_push(vn_t19138, vn_t19139), rt_retain(g_ctor_0));
});


}
}
if (!vn_t19137) rt_match_fail();
vn_t19136;
});
Val vn_ta_0 = rt_retain(v_5120);
Val vn_ta_1 = ({
VN_OWN Val vn_t19143 = rt_retain(v_5121);
VN_OWN Val vn_t19144 = rt_int((int64_t)1LL);
rt_add(vn_t19143, vn_t19144);
});
Val vn_ta_2 = rt_retain(v_5122);
Val vn_ta_3 = rt_retain(v_5123);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t19130) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_871_buildCtorArrowType(Val *env, Val *args) {
  (void)env;
  Val vn_la[4];
  Val vn_result = 0;
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19145 = rt_retain(args[0]);
VN_OWN Val vn_t19146 = rt_retain(args[1]);
VN_OWN Val vn_t19147 = rt_retain(args[2]);
VN_OWN Val vn_t19148 = rt_retain(args[3]);
int vn_t19149 = 0;
if (!vn_t19149) {
VN_OWN Val v_5126 = rt_retain(vn_t19145);
VN_OWN Val v_5127 = rt_retain(vn_t19146);
VN_OWN Val v_5128 = rt_retain(vn_t19147);
VN_OWN Val v_5129 = rt_retain(vn_t19148);
vn_t19149 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19150 = rt_retain(v_5127);
VN_OWN Val vn_t19151 = rt_retain(v_5128);
rt_retain(vn_bool(rt_ge(vn_t19150, vn_t19151)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5129);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5130 = ({
VN_OWN Val vn_t19152 = ({
VN_OWN Val vn_t19153 = rt_retain(v_5126);
VN_OWN Val vn_t19154 = rt_retain(v_5127);
rt_array_get(vn_t19153, vn_t19154);
});
Val vn_t19155 = 0;
int vn_t19156 = 0;
if (!vn_t19156) {
if (rt_is_adt(vn_t19152) && rt_adt_tag(vn_t19152) == 114) {
Val vn_t19157 = rt_adt_field(vn_t19152, 0);
Val vn_t19158 = rt_adt_field(vn_t19152, 1);
Val vn_t19159 = rt_adt_field(vn_t19152, 2);
VN_OWN Val v_5131 = rt_retain(vn_t19158);
vn_t19156 = 1;
vn_t19155 = rt_retain(v_5131);


}
}
if (!vn_t19156) rt_match_fail();
vn_t19155;
});
vn_result = ({
VN_OWN Val vn_t19160 = rt_retain(v_5130);
VN_OWN Val vn_t19161 = ({
VN_OWN Val vn_t19162 = rt_retain(v_5126);
VN_OWN Val vn_t19163 = ({
VN_OWN Val vn_t19164 = rt_retain(v_5127);
VN_OWN Val vn_t19165 = rt_int((int64_t)1LL);
rt_add(vn_t19164, vn_t19165);
});
VN_OWN Val vn_t19166 = rt_retain(v_5128);
VN_OWN Val vn_t19167 = rt_retain(v_5129);
rt_call_top(fn_871_buildCtorArrowType, 4, (Val[]){vn_t19162, vn_t19163, vn_t19166, vn_t19167});
});
VN_OWN Val vn_t19168 = ({
VN_OWN Val vn_t19169 = rt_retain(g_ctor_0);
rt_call_top(fn_832_emptyEffRowAst, 1, (Val[]){vn_t19169});
});
VN_OWN Val vn_t19170 = rt_str_new("", 0);
VN_OWN Val vn_t19171 = rt_int((int64_t)2LL);
VN_OWN Val vn_t19172 = rt_retain(g_ctor_1);
VN_OWN Val vn_t19173 = ({
VN_OWN Val vn_t19174 = rt_retain(v_5130);
rt_alloc_adt(4, 1, (Val[]){vn_t19174});
});
rt_alloc_adt(54, 7, (Val[]){vn_t19160, vn_t19161, vn_t19168, vn_t19170, vn_t19171, vn_t19172, vn_t19173});
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t19149) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_872_parseDataCtors(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19175 = rt_retain(args[0]);
int vn_t19176 = 0;
if (!vn_t19176) {
VN_OWN Val v_5132 = rt_retain(vn_t19175);
vn_t19176 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19177 = ({
VN_OWN Val vn_t19180 = ({
VN_OWN Val vn_t19179 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19179});
});
rt_retain(rt_rec_get(vn_t19180, 162));
});
VN_OWN Val vn_t19178 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19177, vn_t19178)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19181 = rt_str_new("deriving", 8);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t19181});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19182 = ({
VN_OWN Val vn_t19185 = ({
VN_OWN Val vn_t19184 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19184});
});
rt_retain(rt_rec_get(vn_t19185, 162));
});
VN_OWN Val vn_t19183 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19182, vn_t19183)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19186 = rt_str_new("unterminated data declaration", 29);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19186});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5133 = ({
VN_OWN Val vn_t19188 = ({
VN_OWN Val vn_t19187 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19187});
});
rt_retain(rt_rec_get(vn_t19188, 163));
});
{ VN_OWN Val v_5134 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19189 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19189});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5135 = ({
VN_OWN Val vn_t19190 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19190});
});
({
VN_OWN Val v_5136 = ({
VN_OWN Val vn_t19191 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19191});
});
({
VN_OWN Val v_5137 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19192 = ({
VN_OWN Val vn_t19194 = rt_retain(v_5136);
rt_retain(rt_rec_get(vn_t19194, 162));
});
VN_OWN Val vn_t19193 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_ne(vn_t19192, vn_t19193)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19195 = rt_str_new("expected operator name in constructor", 37);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19195});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_5138 = ({
VN_OWN Val vn_t19196 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19196});
});
({
VN_OWN Val v_5139 = ({
VN_OWN Val vn_t19197 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19197});
});
({
VN_OWN Val vn_t19198 = rt_retain(v_5136);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19198});
});
});
});
});
});
})) : (({
VN_OWN Val vn_t19199 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19199});
}));
});
{ VN_OWN Val v_5140 = ({
VN_OWN Val vn_t19200 = rt_retain(g_ctor_0);
rt_array_new(vn_t19200);
});
{ VN_OWN Val v_5141 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19201 = rt_str_new("@", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19201});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5142 = ({
VN_OWN Val vn_t19202 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19202});
});
({
VN_OWN Val v_5143 = ({
VN_OWN Val vn_t19203 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19203});
});
({
VN_OWN Val v_5144 = ({
VN_OWN Val vn_t19204 = rt_retain(v_5140);
rt_call_top(fn_869_parseCtorFieldDecls, 1, (Val[]){vn_t19204});
});
({
VN_OWN Val vn_t19205 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19205});
});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5145 = ({
VN_OWN Val vn_t19206 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19206});
});
{ VN_OWN Val v_5146 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19207 = ({
VN_OWN Val vn_t19209 = rt_retain(v_5140);
rt_array_length(vn_t19209);
});
VN_OWN Val vn_t19208 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t19207, vn_t19208)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5147 = ({
VN_OWN Val vn_t19210 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19210});
});
({
VN_OWN Val vn_t19211 = rt_retain(v_5140);
VN_OWN Val vn_t19212 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19213 = ({
VN_OWN Val vn_t19214 = rt_retain(v_5140);
rt_array_length(vn_t19214);
});
VN_OWN Val vn_t19215 = rt_retain(v_5147);
rt_call_top(fn_871_buildCtorArrowType, 4, (Val[]){vn_t19211, vn_t19212, vn_t19213, vn_t19215});
});
})) : (({
VN_OWN Val vn_t19216 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19216});
}));
});
{ VN_OWN Val v_5148 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19217 = ({
VN_OWN Val vn_t19219 = rt_retain(v_5140);
rt_array_length(vn_t19219);
});
VN_OWN Val vn_t19218 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t19217, vn_t19218)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19220 = rt_retain(v_5140);
rt_array_length(vn_t19220);
})) : (({
VN_OWN Val vn_t19221 = rt_retain(v_5146);
rt_call_top(fn_157_arrowChainArity, 1, (Val[]){vn_t19221});
}));
});
{ VN_OWN Val v_5149 = ({
VN_OWN Val vn_t19222 = rt_retain(g_ctor_0);
rt_array_new(vn_t19222);
});
{ VN_OWN Val v_5150 = ({
VN_OWN Val vn_t19223 = rt_retain(v_5140);
VN_OWN Val vn_t19224 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19225 = ({
VN_OWN Val vn_t19226 = rt_retain(v_5140);
rt_array_length(vn_t19226);
});
VN_OWN Val vn_t19227 = rt_retain(v_5149);
rt_call_top(fn_870_collectCtorFieldNames, 4, (Val[]){vn_t19223, vn_t19224, vn_t19225, vn_t19227});
});
{ VN_OWN Val v_5151 = ({
VN_OWN Val vn_t19228 = rt_retain(v_5132);
VN_OWN Val vn_t19229 = ({
VN_OWN Val vn_t19230 = rt_retain(v_5134);
VN_OWN Val vn_t19231 = rt_retain(v_5148);
VN_OWN Val vn_t19232 = rt_retain(v_5133);
VN_OWN Val vn_t19233 = rt_retain(v_5146);
VN_OWN Val vn_t19234 = rt_retain(v_5149);
rt_alloc_adt(113, 5, (Val[]){vn_t19230, vn_t19231, vn_t19232, vn_t19233, vn_t19234});
});
(rt_array_push(vn_t19228, vn_t19229), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5152 = ({
VN_OWN Val vn_t19235 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19235});
});
Val vn_ta_0 = rt_retain(v_5132);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

}

}

}

}

}

}

}
}

}
}

}
}

}

}
if (!vn_t19176) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_873_parseTypeAlias(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19236 = rt_retain(args[0]);
VN_OWN Val vn_t19237 = rt_retain(args[1]);
int vn_t19238 = 0;
if (!vn_t19238) {
VN_OWN Val v_5153 = rt_retain(vn_t19236);
VN_OWN Val v_5154 = rt_retain(vn_t19237);
vn_t19238 = 1;
{
{ VN_OWN Val v_5155 = ({
VN_OWN Val vn_t19239 = rt_str_new("type", 4);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19239});
});
{ VN_OWN Val v_5156 = ({
VN_OWN Val vn_t19240 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19240});
});
{ VN_OWN Val v_5157 = ({
VN_OWN Val vn_t19241 = rt_retain(g_ctor_0);
rt_array_new(vn_t19241);
});
{ VN_OWN Val v_5158 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19242 = ({
VN_OWN Val vn_t19244 = rt_str_new("(", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19244});
});
VN_OWN Val vn_t19243 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19242, vn_t19243)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5159 = ({
VN_OWN Val vn_t19245 = rt_retain(v_5157);
rt_call_top(fn_875_parseTypeAliasParenParams, 1, (Val[]){vn_t19245});
});
({
VN_OWN Val vn_t19246 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19246});
});
})) : (({
VN_OWN Val vn_t19247 = rt_retain(v_5157);
rt_call_top(fn_874_parseTypeAliasParams, 1, (Val[]){vn_t19247});
}));
});
{ VN_OWN Val v_5160 = ({
VN_OWN Val vn_t19248 = rt_str_new("=", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19248});
});
{ VN_OWN Val v_5161 = ({
VN_OWN Val vn_t19249 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19249});
});
{ VN_OWN Val v_5162 = ({
VN_OWN Val vn_t19250 = rt_retain(g_ctor_0);
rt_call_top(fn_744_expectNewlineOpt, 1, (Val[]){vn_t19250});
});
vn_result = ({
VN_OWN Val vn_t19251 = rt_retain(v_5156);
VN_OWN Val vn_t19252 = rt_retain(v_5157);
VN_OWN Val vn_t19253 = rt_retain(v_5161);
VN_OWN Val vn_t19254 = ({
VN_OWN Val vn_t19255 = rt_retain(v_5153);
VN_OWN Val vn_t19256 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19255, vn_t19256)));
});
VN_OWN Val vn_t19257 = rt_retain(v_5154);
rt_alloc_adt(127, 5, (Val[]){vn_t19251, vn_t19252, vn_t19253, vn_t19254, vn_t19257});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}
if (!vn_t19238) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_874_parseTypeAliasParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19258 = rt_retain(args[0]);
int vn_t19259 = 0;
if (!vn_t19259) {
VN_OWN Val v_5163 = rt_retain(vn_t19258);
vn_t19259 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19260 = rt_str_new("=", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19260});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19261 = ({
VN_OWN Val vn_t19264 = ({
VN_OWN Val vn_t19263 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19263});
});
rt_retain(rt_rec_get(vn_t19264, 162));
});
VN_OWN Val vn_t19262 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19261, vn_t19262)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19265 = ({
VN_OWN Val vn_t19268 = ({
VN_OWN Val vn_t19267 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19267});
});
rt_retain(rt_rec_get(vn_t19268, 162));
});
VN_OWN Val vn_t19266 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19265, vn_t19266)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19269 = ({
VN_OWN Val vn_t19272 = ({
VN_OWN Val vn_t19271 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19271});
});
rt_retain(rt_rec_get(vn_t19272, 162));
});
VN_OWN Val vn_t19270 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19269, vn_t19270)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5164 = ({
VN_OWN Val vn_t19273 = rt_retain(v_5163);
VN_OWN Val vn_t19274 = ({
VN_OWN Val vn_t19275 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19275});
});
(rt_array_push(vn_t19273, vn_t19274), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5163);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t19259) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_875_parseTypeAliasParenParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19276 = rt_retain(args[0]);
int vn_t19277 = 0;
if (!vn_t19277) {
VN_OWN Val v_5165 = rt_retain(vn_t19276);
vn_t19277 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19278 = rt_str_new(")", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19278});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5166 = ({
VN_OWN Val vn_t19279 = rt_retain(v_5165);
VN_OWN Val vn_t19280 = ({
VN_OWN Val vn_t19281 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19281});
});
(rt_array_push(vn_t19279, vn_t19280), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19282 = ({
VN_OWN Val vn_t19284 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19284});
});
VN_OWN Val vn_t19283 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19282, vn_t19283)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5165);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t19277) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_876_parseClassParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19285 = rt_retain(args[0]);
int vn_t19286 = 0;
if (!vn_t19286) {
VN_OWN Val v_5167 = rt_retain(vn_t19285);
vn_t19286 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19287 = rt_str_new("where", 5);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t19287});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19288 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19288});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5168 = ({
VN_OWN Val vn_t19289 = rt_str_new("(", 1);
VN_OWN Val vn_t19290 = rt_str_new(")", 1);
rt_call_top(fn_818_skipBalancedFromCurrent, 2, (Val[]){vn_t19289, vn_t19290});
});
Val vn_ta_0 = rt_retain(v_5167);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19291 = ({
VN_OWN Val vn_t19294 = ({
VN_OWN Val vn_t19293 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19293});
});
rt_retain(rt_rec_get(vn_t19294, 162));
});
VN_OWN Val vn_t19292 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19291, vn_t19292)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5169 = ({
VN_OWN Val vn_t19295 = rt_retain(v_5167);
VN_OWN Val vn_t19296 = ({
VN_OWN Val vn_t19297 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19297});
});
(rt_array_push(vn_t19295, vn_t19296), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5167);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{
VN_OWN Val vn_t19298 = rt_str_new("expected type parameter or 'where' in class declaration", 55);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19298});
}
goto vn_loop_done;

}
}

}
}

}
}

}

}
if (!vn_t19286) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_877_parseClassMethods(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19299 = rt_retain(args[0]);
int vn_t19300 = 0;
if (!vn_t19300) {
VN_OWN Val v_5170 = rt_retain(vn_t19299);
vn_t19300 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19301 = ({
VN_OWN Val vn_t19304 = ({
VN_OWN Val vn_t19303 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19303});
});
rt_retain(rt_rec_get(vn_t19304, 162));
});
VN_OWN Val vn_t19302 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19301, vn_t19302)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19305 = ({
VN_OWN Val vn_t19308 = ({
VN_OWN Val vn_t19307 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19307});
});
rt_retain(rt_rec_get(vn_t19308, 162));
});
VN_OWN Val vn_t19306 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19305, vn_t19306)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19309 = rt_str_new("unterminated class declaration", 30);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19309});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5171 = ({
VN_OWN Val vn_t19311 = ({
VN_OWN Val vn_t19310 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19310});
});
rt_retain(rt_rec_get(vn_t19311, 163));
});
{ VN_OWN Val v_5172 = ({
VN_OWN Val vn_t19312 = rt_retain(g_ctor_0);
rt_call_top(fn_890_parseDeclName, 1, (Val[]){vn_t19312});
});
{ VN_OWN Val v_5173 = ({
VN_OWN Val vn_t19313 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19313});
});
{ VN_OWN Val v_5174 = ({
VN_OWN Val vn_t19314 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19314});
});
{ VN_OWN Val v_5175 = ({
VN_OWN Val vn_t19315 = rt_retain(v_5174);
rt_call_top(fn_157_arrowChainArity, 1, (Val[]){vn_t19315});
});
{ VN_OWN Val v_5176 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19316 = ({
VN_OWN Val vn_t19319 = ({
VN_OWN Val vn_t19318 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19318});
});
rt_retain(rt_rec_get(vn_t19319, 162));
});
VN_OWN Val vn_t19317 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19316, vn_t19317)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19320 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19320});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5177 = ({
VN_OWN Val vn_t19321 = rt_retain(v_5170);
VN_OWN Val vn_t19322 = ({
VN_OWN Val vn_t19323 = rt_retain(v_5172);
VN_OWN Val vn_t19324 = rt_retain(v_5174);
VN_OWN Val vn_t19325 = rt_retain(v_5175);
VN_OWN Val vn_t19326 = rt_retain(v_5171);
rt_alloc_adt(116, 4, (Val[]){vn_t19323, vn_t19324, vn_t19325, vn_t19326});
});
(rt_array_push(vn_t19321, vn_t19322), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5178 = ({
VN_OWN Val vn_t19327 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19327});
});
Val vn_ta_0 = rt_retain(v_5170);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

}

}

}

}
}

}
}

}

}
if (!vn_t19300) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_878_findClassParentArrowIdx(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19328 = rt_retain(args[0]);
int vn_t19329 = 0;
if (!vn_t19329) {
if (rt_is_adt(vn_t19328) && rt_adt_tag(vn_t19328) == 0) {
vn_t19329 = 1;
{
{ VN_OWN Val v_5179 = ({
VN_OWN Val vn_t19330 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t19330});
});
{
VN_OWN Val vn_t19331 = rt_retain(v_5179);
VN_OWN Val vn_t19332 = ({
VN_OWN Val vn_t19333 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t19333});
});
VN_OWN Val vn_t19334 = ({
VN_OWN Val vn_t19335 = rt_retain(v_5179);
rt_array_length(vn_t19335);
});
VN_OWN Val vn_t19336 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_879_findClassParentArrowIdxGo, 4, (Val[]){vn_t19331, vn_t19332, vn_t19334, vn_t19336});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t19329) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_879_findClassParentArrowIdxGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[4];
  Val vn_result = 0;
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19337 = rt_retain(args[0]);
VN_OWN Val vn_t19338 = rt_retain(args[1]);
VN_OWN Val vn_t19339 = rt_retain(args[2]);
VN_OWN Val vn_t19340 = rt_retain(args[3]);
int vn_t19341 = 0;
if (!vn_t19341) {
VN_OWN Val v_5180 = rt_retain(vn_t19337);
VN_OWN Val v_5181 = rt_retain(vn_t19338);
VN_OWN Val v_5182 = rt_retain(vn_t19339);
VN_OWN Val v_5183 = rt_retain(vn_t19340);
vn_t19341 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19342 = rt_retain(v_5181);
VN_OWN Val vn_t19343 = rt_retain(v_5182);
rt_retain(vn_bool(rt_ge(vn_t19342, vn_t19343)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19344 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19345 = rt_int((int64_t)1LL);
rt_sub(vn_t19344, vn_t19345);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5184 = ({
VN_OWN Val vn_t19346 = rt_retain(v_5180);
VN_OWN Val vn_t19347 = rt_retain(v_5181);
rt_array_get(vn_t19346, vn_t19347);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19348 = rt_retain(v_5183);
VN_OWN Val vn_t19349 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t19348, vn_t19349)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19350 = ({
VN_OWN Val vn_t19352 = rt_retain(v_5184);
rt_retain(rt_rec_get(vn_t19352, 162));
});
VN_OWN Val vn_t19351 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19350, vn_t19351)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19353 = ({
VN_OWN Val vn_t19355 = rt_retain(v_5184);
rt_retain(rt_rec_get(vn_t19355, 162));
});
VN_OWN Val vn_t19354 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19353, vn_t19354)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19356 = ({
VN_OWN Val vn_t19358 = rt_retain(v_5184);
rt_retain(rt_rec_get(vn_t19358, 162));
});
VN_OWN Val vn_t19357 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19356, vn_t19357)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19359 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19360 = rt_int((int64_t)1LL);
rt_sub(vn_t19359, vn_t19360);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19361 = rt_retain(v_5183);
VN_OWN Val vn_t19362 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t19361, vn_t19362)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19363 = ({
VN_OWN Val vn_t19365 = rt_retain(v_5184);
rt_retain(rt_rec_get(vn_t19365, 162));
});
VN_OWN Val vn_t19364 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19363, vn_t19364)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19366 = ({
VN_OWN Val vn_t19368 = rt_retain(v_5184);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19368});
});
VN_OWN Val vn_t19367 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t19366, vn_t19367)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19369 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19370 = rt_int((int64_t)1LL);
rt_sub(vn_t19369, vn_t19370);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19371 = rt_retain(v_5183);
VN_OWN Val vn_t19372 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19371, vn_t19372)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19373 = ({
VN_OWN Val vn_t19375 = rt_retain(v_5184);
rt_retain(rt_rec_get(vn_t19375, 162));
});
VN_OWN Val vn_t19374 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19373, vn_t19374)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19376 = ({
VN_OWN Val vn_t19378 = rt_retain(v_5184);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19378});
});
VN_OWN Val vn_t19377 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t19376, vn_t19377)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5181);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19379 = ({
VN_OWN Val vn_t19381 = rt_retain(v_5184);
rt_retain(rt_rec_get(vn_t19381, 162));
});
VN_OWN Val vn_t19380 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19379, vn_t19380)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19382 = ({
VN_OWN Val vn_t19384 = rt_retain(v_5184);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19384});
});
VN_OWN Val vn_t19383 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t19382, vn_t19383)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19385 = ({
VN_OWN Val vn_t19387 = rt_retain(v_5184);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19387});
});
VN_OWN Val vn_t19386 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t19385, vn_t19386)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19388 = ({
VN_OWN Val vn_t19390 = rt_retain(v_5184);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19390});
});
VN_OWN Val vn_t19389 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t19388, vn_t19389)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5180);
Val vn_ta_1 = ({
VN_OWN Val vn_t19391 = rt_retain(v_5181);
VN_OWN Val vn_t19392 = rt_int((int64_t)1LL);
rt_add(vn_t19391, vn_t19392);
});
Val vn_ta_2 = rt_retain(v_5182);
Val vn_ta_3 = ({
VN_OWN Val vn_t19393 = rt_retain(v_5183);
VN_OWN Val vn_t19394 = rt_int((int64_t)1LL);
rt_add(vn_t19393, vn_t19394);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19395 = ({
VN_OWN Val vn_t19397 = rt_retain(v_5184);
rt_retain(rt_rec_get(vn_t19397, 162));
});
VN_OWN Val vn_t19396 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19395, vn_t19396)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19398 = ({
VN_OWN Val vn_t19400 = rt_retain(v_5184);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19400});
});
VN_OWN Val vn_t19399 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t19398, vn_t19399)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19401 = ({
VN_OWN Val vn_t19403 = rt_retain(v_5184);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19403});
});
VN_OWN Val vn_t19402 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t19401, vn_t19402)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19404 = ({
VN_OWN Val vn_t19406 = rt_retain(v_5184);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19406});
});
VN_OWN Val vn_t19405 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t19404, vn_t19405)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5180);
Val vn_ta_1 = ({
VN_OWN Val vn_t19407 = rt_retain(v_5181);
VN_OWN Val vn_t19408 = rt_int((int64_t)1LL);
rt_add(vn_t19407, vn_t19408);
});
Val vn_ta_2 = rt_retain(v_5182);
Val vn_ta_3 = ({
VN_OWN Val vn_t19409 = rt_retain(v_5183);
VN_OWN Val vn_t19410 = rt_int((int64_t)1LL);
rt_sub(vn_t19409, vn_t19410);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_5180);
Val vn_ta_1 = ({
VN_OWN Val vn_t19411 = rt_retain(v_5181);
VN_OWN Val vn_t19412 = rt_int((int64_t)1LL);
rt_add(vn_t19411, vn_t19412);
});
Val vn_ta_2 = rt_retain(v_5182);
Val vn_ta_3 = rt_retain(v_5183);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

}
}

}
}

}
}

}
}

}

}
}

}

}
if (!vn_t19341) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_880_parseClass(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19413 = rt_retain(args[0]);
VN_OWN Val vn_t19414 = rt_retain(args[1]);
int vn_t19415 = 0;
if (!vn_t19415) {
VN_OWN Val v_5185 = rt_retain(vn_t19413);
VN_OWN Val v_5186 = rt_retain(vn_t19414);
vn_t19415 = 1;
{
{ VN_OWN Val v_5187 = ({
VN_OWN Val vn_t19416 = rt_str_new("class", 5);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19416});
});
{ VN_OWN Val v_5188 = ({
VN_OWN Val vn_t19417 = rt_retain(g_ctor_0);
rt_array_new(vn_t19417);
});
{ VN_OWN Val v_5189 = ({
VN_OWN Val vn_t19418 = rt_retain(g_ctor_0);
rt_call_top(fn_878_findClassParentArrowIdx, 1, (Val[]){vn_t19418});
});
{ VN_OWN Val v_5190 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19419 = rt_retain(v_5189);
VN_OWN Val vn_t19420 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t19419, vn_t19420)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5191 = ({
VN_OWN Val vn_t19421 = rt_retain(v_5188);
rt_call_top(fn_837_parseConstraintList, 1, (Val[]){vn_t19421});
});
({
VN_OWN Val vn_t19422 = rt_str_new("=>", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19422});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5192 = ({
VN_OWN Val vn_t19423 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19423});
});
{ VN_OWN Val v_5193 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19424 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19424});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19425 = rt_str_new("(", 1);
VN_OWN Val vn_t19426 = rt_str_new(")", 1);
rt_call_top(fn_818_skipBalancedFromCurrent, 2, (Val[]){vn_t19425, vn_t19426});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5194 = ({
VN_OWN Val vn_t19427 = rt_retain(g_ctor_0);
rt_array_new(vn_t19427);
});
{ VN_OWN Val v_5195 = ({
VN_OWN Val vn_t19428 = rt_retain(v_5194);
rt_call_top(fn_876_parseClassParams, 1, (Val[]){vn_t19428});
});
{ VN_OWN Val v_5196 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19429 = ({
VN_OWN Val vn_t19431 = rt_retain(v_5194);
rt_array_length(vn_t19431);
});
VN_OWN Val vn_t19430 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t19429, vn_t19430)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19432 = rt_str_new("class declarations require exactly one type parameter", 53);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19432});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5197 = ({
VN_OWN Val vn_t19433 = rt_str_new("where", 5);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19433});
});
{ VN_OWN Val v_5198 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19434 = ({
VN_OWN Val vn_t19437 = ({
VN_OWN Val vn_t19436 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19436});
});
rt_retain(rt_rec_get(vn_t19437, 162));
});
VN_OWN Val vn_t19435 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19434, vn_t19435)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19438 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19438});
})) : (({
VN_OWN Val vn_t19439 = rt_str_new("expected newline after class header", 35);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19439});
}));
});
{ VN_OWN Val v_5199 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19440 = ({
VN_OWN Val vn_t19443 = ({
VN_OWN Val vn_t19442 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19442});
});
rt_retain(rt_rec_get(vn_t19443, 162));
});
VN_OWN Val vn_t19441 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t19440, vn_t19441)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19444 = rt_str_new("expected indented method declarations after 'where'", 51);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19444});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5200 = ({
VN_OWN Val vn_t19445 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19445});
});
{ VN_OWN Val v_5201 = ({
VN_OWN Val vn_t19446 = rt_retain(g_ctor_0);
rt_array_new(vn_t19446);
});
{ VN_OWN Val v_5202 = ({
VN_OWN Val vn_t19447 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19447});
});
{ VN_OWN Val v_5203 = ({
VN_OWN Val vn_t19448 = rt_retain(v_5201);
rt_call_top(fn_877_parseClassMethods, 1, (Val[]){vn_t19448});
});
{ VN_OWN Val v_5204 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19449 = ({
VN_OWN Val vn_t19452 = ({
VN_OWN Val vn_t19451 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19451});
});
rt_retain(rt_rec_get(vn_t19452, 162));
});
VN_OWN Val vn_t19450 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19449, vn_t19450)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19453 = rt_str_new("unterminated class declaration", 30);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19453});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5205 = ({
VN_OWN Val vn_t19454 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19454});
});
vn_result = ({
VN_OWN Val vn_t19455 = rt_retain(v_5192);
VN_OWN Val vn_t19456 = rt_retain(v_5194);
VN_OWN Val vn_t19457 = rt_retain(v_5188);
VN_OWN Val vn_t19458 = rt_retain(v_5201);
VN_OWN Val vn_t19459 = ({
VN_OWN Val vn_t19460 = rt_retain(v_5185);
VN_OWN Val vn_t19461 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19460, vn_t19461)));
});
VN_OWN Val vn_t19462 = rt_retain(v_5186);
rt_alloc_adt(125, 6, (Val[]){vn_t19455, vn_t19456, vn_t19457, vn_t19458, vn_t19459, vn_t19462});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t19415) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_881_parseInstanceMethods(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19463 = rt_retain(args[0]);
int vn_t19464 = 0;
if (!vn_t19464) {
VN_OWN Val v_5206 = rt_retain(vn_t19463);
vn_t19464 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19465 = ({
VN_OWN Val vn_t19468 = ({
VN_OWN Val vn_t19467 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19467});
});
rt_retain(rt_rec_get(vn_t19468, 162));
});
VN_OWN Val vn_t19466 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19465, vn_t19466)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19469 = ({
VN_OWN Val vn_t19472 = ({
VN_OWN Val vn_t19471 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19471});
});
rt_retain(rt_rec_get(vn_t19472, 162));
});
VN_OWN Val vn_t19470 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19469, vn_t19470)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19473 = rt_str_new("unterminated instance declaration", 33);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19473});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5207 = ({
VN_OWN Val vn_t19475 = ({
VN_OWN Val vn_t19474 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19474});
});
rt_retain(rt_rec_get(vn_t19475, 163));
});
{ VN_OWN Val v_5208 = ({
VN_OWN Val vn_t19476 = rt_retain(g_ctor_0);
rt_call_top(fn_890_parseDeclName, 1, (Val[]){vn_t19476});
});
{ VN_OWN Val v_5209 = ({
VN_OWN Val vn_t19477 = rt_retain(g_ctor_0);
rt_array_new(vn_t19477);
});
{ VN_OWN Val v_5210 = ({
VN_OWN Val vn_t19478 = rt_retain(v_5209);
rt_call_top(fn_920_parseClausePats, 1, (Val[]){vn_t19478});
});
{ VN_OWN Val v_5211 = ({
VN_OWN Val vn_t19479 = rt_str_new("=", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19479});
});
{ VN_OWN Val v_5212 = ({
VN_OWN Val vn_t19480 = rt_retain(g_ctor_0);
rt_call_top(fn_796_parseRhs, 1, (Val[]){vn_t19480});
});
{ VN_OWN Val v_5213 = ({
VN_OWN Val vn_t19481 = rt_retain(v_5206);
VN_OWN Val vn_t19482 = ({
VN_OWN Val vn_t19483 = rt_retain(v_5208);
VN_OWN Val vn_t19484 = rt_retain(v_5209);
VN_OWN Val vn_t19485 = rt_retain(v_5212);
VN_OWN Val vn_t19486 = rt_retain(v_5207);
rt_alloc_adt(117, 4, (Val[]){vn_t19483, vn_t19484, vn_t19485, vn_t19486});
});
(rt_array_push(vn_t19481, vn_t19482), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5214 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19487 = ({
VN_OWN Val vn_t19490 = ({
VN_OWN Val vn_t19489 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19489});
});
rt_retain(rt_rec_get(vn_t19490, 162));
});
VN_OWN Val vn_t19488 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19487, vn_t19488)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19491 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19491});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5215 = ({
VN_OWN Val vn_t19492 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19492});
});
Val vn_ta_0 = rt_retain(v_5206);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

}

}

}

}

}
}

}
}

}

}
if (!vn_t19464) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_882_parseInstance(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19493 = rt_retain(args[0]);
VN_OWN Val vn_t19494 = rt_retain(args[1]);
int vn_t19495 = 0;
if (!vn_t19495) {
VN_OWN Val v_5216 = rt_retain(vn_t19493);
VN_OWN Val v_5217 = rt_retain(vn_t19494);
vn_t19495 = 1;
{
{ VN_OWN Val v_5218 = ({
VN_OWN Val vn_t19496 = rt_str_new("instance", 8);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19496});
});
{ VN_OWN Val v_5219 = ({
VN_OWN Val vn_t19497 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t19497});
});
{ VN_OWN Val v_5220 = ({
VN_OWN Val vn_t19498 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19498});
});
{ VN_OWN Val v_5221 = ({
VN_OWN Val vn_t19499 = rt_str_new("where", 5);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19499});
});
{ VN_OWN Val v_5222 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19500 = ({
VN_OWN Val vn_t19503 = ({
VN_OWN Val vn_t19502 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19502});
});
rt_retain(rt_rec_get(vn_t19503, 162));
});
VN_OWN Val vn_t19501 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19500, vn_t19501)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19504 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19504});
})) : (({
VN_OWN Val vn_t19505 = rt_str_new("expected newline after instance header", 38);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19505});
}));
});
{ VN_OWN Val v_5223 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19506 = ({
VN_OWN Val vn_t19509 = ({
VN_OWN Val vn_t19508 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19508});
});
rt_retain(rt_rec_get(vn_t19509, 162));
});
VN_OWN Val vn_t19507 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t19506, vn_t19507)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19510 = rt_str_new("expected indented method definitions after 'where'", 50);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19510});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5224 = ({
VN_OWN Val vn_t19511 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19511});
});
{ VN_OWN Val v_5225 = ({
VN_OWN Val vn_t19512 = rt_retain(g_ctor_0);
rt_array_new(vn_t19512);
});
{ VN_OWN Val v_5226 = ({
VN_OWN Val vn_t19513 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19513});
});
{ VN_OWN Val v_5227 = ({
VN_OWN Val vn_t19514 = rt_retain(v_5225);
rt_call_top(fn_881_parseInstanceMethods, 1, (Val[]){vn_t19514});
});
{ VN_OWN Val v_5228 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19515 = ({
VN_OWN Val vn_t19518 = ({
VN_OWN Val vn_t19517 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19517});
});
rt_retain(rt_rec_get(vn_t19518, 162));
});
VN_OWN Val vn_t19516 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19515, vn_t19516)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19519 = rt_str_new("unterminated instance declaration", 33);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19519});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5229 = ({
VN_OWN Val vn_t19520 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19520});
});
vn_result = ({
VN_OWN Val vn_t19521 = rt_retain(v_5219);
VN_OWN Val vn_t19522 = rt_retain(v_5220);
VN_OWN Val vn_t19523 = rt_retain(v_5225);
VN_OWN Val vn_t19524 = ({
VN_OWN Val vn_t19525 = rt_retain(v_5216);
VN_OWN Val vn_t19526 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19525, vn_t19526)));
});
VN_OWN Val vn_t19527 = rt_retain(v_5217);
rt_alloc_adt(126, 5, (Val[]){vn_t19521, vn_t19522, vn_t19523, vn_t19524, vn_t19527});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t19495) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_883_parseRecordDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19528 = rt_retain(args[0]);
VN_OWN Val vn_t19529 = rt_retain(args[1]);
int vn_t19530 = 0;
if (!vn_t19530) {
VN_OWN Val v_5230 = rt_retain(vn_t19528);
VN_OWN Val v_5231 = rt_retain(vn_t19529);
vn_t19530 = 1;
{
{ VN_OWN Val v_5232 = ({
VN_OWN Val vn_t19531 = rt_str_new("record", 6);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19531});
});
{ VN_OWN Val v_5233 = ({
VN_OWN Val vn_t19532 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19532});
});
{ VN_OWN Val v_5234 = ({
VN_OWN Val vn_t19533 = rt_retain(g_ctor_0);
rt_array_new(vn_t19533);
});
{ VN_OWN Val v_5235 = ({
VN_OWN Val vn_t19534 = rt_retain(v_5234);
rt_call_top(fn_884_parseRecordHeader, 1, (Val[]){vn_t19534});
});
{ VN_OWN Val v_5236 = ({
VN_OWN Val vn_t19535 = rt_str_new("where", 5);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19535});
});
{ VN_OWN Val v_5237 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19536 = ({
VN_OWN Val vn_t19539 = ({
VN_OWN Val vn_t19538 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19538});
});
rt_retain(rt_rec_get(vn_t19539, 162));
});
VN_OWN Val vn_t19537 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19536, vn_t19537)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19540 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19540});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5238 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19541 = ({
VN_OWN Val vn_t19544 = ({
VN_OWN Val vn_t19543 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19543});
});
rt_retain(rt_rec_get(vn_t19544, 162));
});
VN_OWN Val vn_t19542 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t19541, vn_t19542)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19545 = rt_str_new("expected indented field block after 'where'", 43);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19545});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5239 = ({
VN_OWN Val vn_t19546 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19546});
});
{ VN_OWN Val v_5240 = ({
VN_OWN Val vn_t19547 = rt_retain(g_ctor_0);
rt_array_new(vn_t19547);
});
{ VN_OWN Val v_5241 = ({
VN_OWN Val vn_t19548 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19548});
});
{ VN_OWN Val v_5242 = ({
VN_OWN Val vn_t19549 = rt_retain(v_5240);
rt_call_top(fn_886_parseRecordFieldsDecl, 1, (Val[]){vn_t19549});
});
{ VN_OWN Val v_5243 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19550 = ({
VN_OWN Val vn_t19553 = ({
VN_OWN Val vn_t19552 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19552});
});
rt_retain(rt_rec_get(vn_t19553, 162));
});
VN_OWN Val vn_t19551 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19550, vn_t19551)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19554 = rt_str_new("unterminated record declaration", 31);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19554});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5244 = ({
VN_OWN Val vn_t19555 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19555});
});
vn_result = ({
VN_OWN Val vn_t19556 = rt_retain(v_5233);
VN_OWN Val vn_t19557 = rt_retain(v_5234);
VN_OWN Val vn_t19558 = rt_retain(v_5240);
VN_OWN Val vn_t19559 = ({
VN_OWN Val vn_t19560 = rt_retain(v_5230);
VN_OWN Val vn_t19561 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19560, vn_t19561)));
});
VN_OWN Val vn_t19562 = rt_retain(v_5231);
rt_alloc_adt(120, 5, (Val[]){vn_t19556, vn_t19557, vn_t19558, vn_t19559, vn_t19562});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t19530) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_884_parseRecordHeader(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19563 = rt_retain(args[0]);
int vn_t19564 = 0;
if (!vn_t19564) {
VN_OWN Val v_5245 = rt_retain(vn_t19563);
vn_t19564 = 1;
{
{ VN_OWN Val v_5246 = ({
VN_OWN Val vn_t19565 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19565});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19566 = rt_str_new("where", 5);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t19566});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19567 = ({
VN_OWN Val vn_t19569 = rt_retain(v_5246);
rt_retain(rt_rec_get(vn_t19569, 162));
});
VN_OWN Val vn_t19568 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19567, vn_t19568)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19570 = ({
VN_OWN Val vn_t19572 = rt_retain(v_5246);
rt_retain(rt_rec_get(vn_t19572, 162));
});
VN_OWN Val vn_t19571 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19570, vn_t19571)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19573 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19573});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5247 = ({
VN_OWN Val vn_t19574 = rt_str_new("(", 1);
VN_OWN Val vn_t19575 = rt_str_new(")", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t19574, vn_t19575});
});
{ VN_OWN Val v_5248 = ({
VN_OWN Val vn_t19576 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19577 = ({
VN_OWN Val vn_t19578 = ({
VN_OWN Val vn_t19580 = rt_retain(v_5247);
VN_OWN Val vn_t19581 = rt_int((int64_t)0LL);
rt_array_get(vn_t19580, vn_t19581);
});
VN_OWN Val vn_t19579 = rt_int((int64_t)1LL);
rt_add(vn_t19578, vn_t19579);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t19576, vn_t19577});
});
Val vn_ta_0 = rt_retain(v_5245);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19582 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19582});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5249 = ({
VN_OWN Val vn_t19583 = rt_str_new("{", 1);
VN_OWN Val vn_t19584 = rt_str_new("}", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t19583, vn_t19584});
});
{ VN_OWN Val v_5250 = ({
VN_OWN Val vn_t19585 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19586 = ({
VN_OWN Val vn_t19587 = ({
VN_OWN Val vn_t19589 = rt_retain(v_5249);
VN_OWN Val vn_t19590 = rt_int((int64_t)0LL);
rt_array_get(vn_t19589, vn_t19590);
});
VN_OWN Val vn_t19588 = rt_int((int64_t)1LL);
rt_add(vn_t19587, vn_t19588);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t19585, vn_t19586});
});
Val vn_ta_0 = rt_retain(v_5245);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19591 = ({
VN_OWN Val vn_t19593 = rt_retain(v_5246);
rt_retain(rt_rec_get(vn_t19593, 162));
});
VN_OWN Val vn_t19592 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19591, vn_t19592)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5251 = ({
VN_OWN Val vn_t19594 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19594});
});
{ VN_OWN Val v_5252 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19595 = ({
VN_OWN Val vn_t19596 = rt_retain(v_5246);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19596});
});
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t19595});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19597 = rt_retain(v_5245);
VN_OWN Val vn_t19598 = ({
VN_OWN Val vn_t19599 = rt_retain(v_5246);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19599});
});
(rt_array_push(vn_t19597, vn_t19598), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5245);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t19600 = ({
VN_OWN Val vn_t19601 = rt_str_new("unexpected token in record header: ", 35);
VN_OWN Val vn_t19602 = ({
VN_OWN Val vn_t19603 = rt_retain(v_5246);
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t19603});
});
rt_str_concat(vn_t19601, vn_t19602);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19600});
}
goto vn_loop_done;

}
}

}
}

}
}

}
}

}

}

}
if (!vn_t19564) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_886_parseRecordFieldsDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19604 = rt_retain(args[0]);
int vn_t19605 = 0;
if (!vn_t19605) {
VN_OWN Val v_5257 = rt_retain(vn_t19604);
vn_t19605 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19606 = ({
VN_OWN Val vn_t19609 = ({
VN_OWN Val vn_t19608 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19608});
});
rt_retain(rt_rec_get(vn_t19609, 162));
});
VN_OWN Val vn_t19607 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19606, vn_t19607)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19610 = ({
VN_OWN Val vn_t19613 = ({
VN_OWN Val vn_t19612 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19612});
});
rt_retain(rt_rec_get(vn_t19613, 162));
});
VN_OWN Val vn_t19611 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19610, vn_t19611)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19614 = rt_str_new("unterminated record declaration", 31);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19614});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5258 = ({
VN_OWN Val vn_t19616 = ({
VN_OWN Val vn_t19615 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19615});
});
rt_retain(rt_rec_get(vn_t19616, 163));
});
{ VN_OWN Val v_5259 = ({
VN_OWN Val vn_t19617 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19617});
});
{ VN_OWN Val v_5260 = ({
VN_OWN Val vn_t19618 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19618});
});
{ VN_OWN Val v_5261 = ({
VN_OWN Val vn_t19619 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19619});
});
{ VN_OWN Val v_5262 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19620 = ({
VN_OWN Val vn_t19623 = ({
VN_OWN Val vn_t19622 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19622});
});
rt_retain(rt_rec_get(vn_t19623, 162));
});
VN_OWN Val vn_t19621 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19620, vn_t19621)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19624 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19624});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5263 = ({
VN_OWN Val vn_t19625 = rt_retain(v_5257);
VN_OWN Val vn_t19626 = ({
VN_OWN Val vn_t19627 = rt_retain(v_5259);
VN_OWN Val vn_t19628 = rt_retain(v_5261);
VN_OWN Val vn_t19629 = rt_retain(v_5258);
rt_alloc_adt(114, 3, (Val[]){vn_t19627, vn_t19628, vn_t19629});
});
(rt_array_push(vn_t19625, vn_t19626), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5264 = ({
VN_OWN Val vn_t19630 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19630});
});
Val vn_ta_0 = rt_retain(v_5257);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

}

}

}
}

}
}

}

}
if (!vn_t19605) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_887_parseImport(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19631 = rt_retain(args[0]);
VN_OWN Val vn_t19632 = rt_retain(args[1]);
int vn_t19633 = 0;
if (!vn_t19633) {
VN_OWN Val v_5265 = rt_retain(vn_t19631);
VN_OWN Val v_5266 = rt_retain(vn_t19632);
vn_t19633 = 1;
{
{ VN_OWN Val v_5267 = ({
VN_OWN Val vn_t19634 = rt_str_new("import", 6);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19634});
});
{ VN_OWN Val v_5268 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19635 = ({
VN_OWN Val vn_t19637 = rt_str_new("qualified", 9);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t19637});
});
VN_OWN Val vn_t19636 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19635, vn_t19636)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5269 = ({
VN_OWN Val vn_t19638 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t19638});
});
{ VN_OWN Val v_5270 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19639 = ({
VN_OWN Val vn_t19641 = rt_str_new("as", 2);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t19641});
});
VN_OWN Val vn_t19640 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19639, vn_t19640)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19642 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19642});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_5271 = ({
VN_OWN Val vn_t19643 = rt_retain(g_ctor_0);
rt_array_new(vn_t19643);
});
{ VN_OWN Val v_5272 = ({
VN_OWN Val vn_t19644 = rt_retain(g_ctor_0);
rt_array_new(vn_t19644);
});
{ VN_OWN Val v_5273 = ({
VN_OWN Val vn_t19645 = rt_retain(v_5272);
VN_OWN Val vn_t19646 = rt_int((int64_t)0LL);
(rt_array_push(vn_t19645, vn_t19646), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5274 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19647 = ({
VN_OWN Val vn_t19649 = rt_str_new("(", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19649});
});
VN_OWN Val vn_t19648 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19647, vn_t19648)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5275 = ({
VN_OWN Val vn_t19650 = rt_retain(v_5272);
VN_OWN Val vn_t19651 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19652 = rt_int((int64_t)1LL);
(rt_array_set(vn_t19650, vn_t19651, vn_t19652), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5276 = ({
VN_OWN Val vn_t19653 = rt_retain(v_5271);
rt_call_top(fn_888_parseImportItems, 1, (Val[]){vn_t19653});
});
({
VN_OWN Val vn_t19654 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19654});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5277 = ({
VN_OWN Val vn_t19655 = rt_retain(g_ctor_0);
rt_call_top(fn_744_expectNewlineOpt, 1, (Val[]){vn_t19655});
});
vn_result = ({
VN_OWN Val vn_t19656 = rt_retain(v_5269);
VN_OWN Val vn_t19657 = rt_retain(v_5270);
VN_OWN Val vn_t19658 = ({
VN_OWN Val vn_t19659 = rt_retain(v_5268);
VN_OWN Val vn_t19660 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19659, vn_t19660)));
});
VN_OWN Val vn_t19661 = ({
VN_OWN Val vn_t19662 = ({
VN_OWN Val vn_t19664 = rt_retain(v_5272);
VN_OWN Val vn_t19665 = rt_int((int64_t)0LL);
rt_array_get(vn_t19664, vn_t19665);
});
VN_OWN Val vn_t19663 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19662, vn_t19663)));
});
VN_OWN Val vn_t19666 = rt_retain(v_5271);
VN_OWN Val vn_t19667 = ({
VN_OWN Val vn_t19668 = rt_retain(v_5265);
VN_OWN Val vn_t19669 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19668, vn_t19669)));
});
VN_OWN Val vn_t19670 = rt_retain(g_ctor_1);
VN_OWN Val vn_t19671 = rt_retain(v_5266);
rt_alloc_adt(118, 8, (Val[]){vn_t19656, vn_t19657, vn_t19658, vn_t19661, vn_t19666, vn_t19667, vn_t19670, vn_t19671});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t19633) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_888_parseImportItems(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19672 = rt_retain(args[0]);
int vn_t19673 = 0;
if (!vn_t19673) {
VN_OWN Val v_5278 = rt_retain(vn_t19672);
vn_t19673 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19674 = rt_str_new(")", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19674});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5279 = ({
VN_OWN Val vn_t19675 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19675});
});
{ VN_OWN Val v_5280 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19676 = ({
VN_OWN Val vn_t19678 = rt_str_new("(", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19678});
});
VN_OWN Val vn_t19677 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19676, vn_t19677)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19679 = rt_str_new("..", 2);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19679});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5281 = ({
VN_OWN Val vn_t19680 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19680});
});
({
VN_OWN Val v_5282 = ({
VN_OWN Val vn_t19681 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19681});
});
rt_retain(g_ctor_104);
});
})) : (({
VN_OWN Val v_5283 = ({
VN_OWN Val vn_t19682 = rt_retain(g_ctor_0);
rt_array_new(vn_t19682);
});
({
VN_OWN Val v_5284 = ({
VN_OWN Val vn_t19683 = rt_retain(v_5283);
rt_call_top(fn_889_parseImportCtorList, 1, (Val[]){vn_t19683});
});
({
VN_OWN Val v_5285 = ({
VN_OWN Val vn_t19684 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19684});
});
({
VN_OWN Val vn_t19685 = rt_retain(v_5283);
rt_alloc_adt(105, 1, (Val[]){vn_t19685});
});
});
});
}));
})) : (rt_retain(g_ctor_103));
});
{ VN_OWN Val v_5286 = ({
VN_OWN Val vn_t19686 = rt_retain(v_5278);
VN_OWN Val vn_t19687 = ({
VN_OWN Val vn_t19688 = rt_retain(v_5279);
VN_OWN Val vn_t19689 = rt_retain(v_5280);
rt_alloc_adt(106, 2, (Val[]){vn_t19688, vn_t19689});
});
(rt_array_push(vn_t19686, vn_t19687), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19690 = ({
VN_OWN Val vn_t19692 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19692});
});
VN_OWN Val vn_t19691 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19690, vn_t19691)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5278);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}

}

}
}

}

}
if (!vn_t19673) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_889_parseImportCtorList(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19693 = rt_retain(args[0]);
int vn_t19694 = 0;
if (!vn_t19694) {
VN_OWN Val v_5287 = rt_retain(vn_t19693);
vn_t19694 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19695 = rt_str_new(")", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19695});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5288 = ({
VN_OWN Val vn_t19696 = rt_retain(v_5287);
VN_OWN Val vn_t19697 = ({
VN_OWN Val vn_t19698 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19698});
});
(rt_array_push(vn_t19696, vn_t19697), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19699 = ({
VN_OWN Val vn_t19701 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19701});
});
VN_OWN Val vn_t19700 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19699, vn_t19700)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5287);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t19694) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_890_parseDeclName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19702 = rt_retain(args[0]);
int vn_t19703 = 0;
if (!vn_t19703) {
if (rt_is_adt(vn_t19702) && rt_adt_tag(vn_t19702) == 0) {
vn_t19703 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19704 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19704});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5289 = ({
VN_OWN Val vn_t19705 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19705});
});
{ VN_OWN Val v_5290 = ({
VN_OWN Val vn_t19706 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19706});
});
{ VN_OWN Val v_5291 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19707 = ({
VN_OWN Val vn_t19709 = rt_retain(v_5290);
rt_retain(rt_rec_get(vn_t19709, 162));
});
VN_OWN Val vn_t19708 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_ne(vn_t19707, vn_t19708)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19710 = rt_str_new("expected operator name in parentheses", 37);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19710});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5292 = ({
VN_OWN Val vn_t19711 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19711});
});
{ VN_OWN Val v_5293 = ({
VN_OWN Val vn_t19712 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19712});
});
{
VN_OWN Val vn_t19713 = rt_retain(v_5290);
vn_result = rt_tail_make(fn_151_tokStr, 1, (Val[]){vn_t19713});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{
VN_OWN Val vn_t19714 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_742_expectIdent, 1, (Val[]){vn_t19714});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t19703) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_891_parseFixityDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19715 = rt_retain(args[0]);
VN_OWN Val vn_t19716 = rt_retain(args[1]);
VN_OWN Val vn_t19717 = rt_retain(args[2]);
int vn_t19718 = 0;
if (!vn_t19718) {
VN_OWN Val v_5294 = rt_retain(vn_t19715);
VN_OWN Val v_5295 = rt_retain(vn_t19716);
VN_OWN Val v_5296 = rt_retain(vn_t19717);
vn_t19718 = 1;
{
{ VN_OWN Val v_5297 = ({
VN_OWN Val vn_t19719 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19719});
});
{ VN_OWN Val v_5298 = ({
VN_OWN Val vn_t19720 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19720});
});
{ VN_OWN Val v_5299 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19721 = ({
VN_OWN Val vn_t19723 = rt_retain(v_5298);
rt_retain(rt_rec_get(vn_t19723, 162));
});
VN_OWN Val vn_t19722 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_ne(vn_t19721, vn_t19722)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19724 = rt_str_new("expected precedence in fixity declaration", 41);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19724});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5300 = ({
VN_OWN Val vn_t19725 = rt_retain(v_5298);
rt_call_top(fn_152_tokInt, 1, (Val[]){vn_t19725});
});
{ VN_OWN Val v_5301 = ({
VN_OWN Val vn_t19726 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19726});
});
{ VN_OWN Val v_5302 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19727 = rt_retain(v_5296);
VN_OWN Val vn_t19728 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t19727, vn_t19728)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19729 = rt_retain(v_5296);
VN_OWN Val vn_t19730 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t19729, vn_t19730)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)2LL));
}));
});
{ VN_OWN Val v_5303 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19731 = rt_retain(v_5296);
VN_OWN Val vn_t19732 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t19731, vn_t19732)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(g_ctor_110)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19733 = rt_retain(v_5296);
VN_OWN Val vn_t19734 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t19733, vn_t19734)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(g_ctor_111)) : (rt_retain(g_ctor_112));
}));
});
{ VN_OWN Val v_5304 = ({
VN_OWN Val vn_t19735 = ({
VN_OWN Val vn_t19737 = rt_retain(v_5300);
VN_OWN Val vn_t19738 = rt_int((int64_t)4LL);
rt_mul(vn_t19737, vn_t19738);
});
VN_OWN Val vn_t19736 = rt_retain(v_5302);
rt_add(vn_t19735, vn_t19736);
});
{ VN_OWN Val v_5305 = ({
VN_OWN Val vn_t19739 = rt_retain(g_ctor_0);
rt_array_new(vn_t19739);
});
{ VN_OWN Val v_5306 = ({
VN_OWN Val vn_t19740 = rt_retain(v_5305);
VN_OWN Val vn_t19741 = rt_retain(v_5304);
rt_call_top(fn_892_parseFixityOpList, 2, (Val[]){vn_t19740, vn_t19741});
});
{ VN_OWN Val v_5307 = ({
VN_OWN Val vn_t19742 = rt_retain(g_ctor_0);
rt_call_top(fn_744_expectNewlineOpt, 1, (Val[]){vn_t19742});
});
vn_result = ({
VN_OWN Val vn_t19743 = ({
VN_OWN Val vn_t19744 = rt_retain(v_5305);
VN_OWN Val vn_t19745 = rt_int((int64_t)0LL);
rt_array_get(vn_t19744, vn_t19745);
});
VN_OWN Val vn_t19746 = rt_retain(v_5305);
VN_OWN Val vn_t19747 = rt_retain(v_5300);
VN_OWN Val vn_t19748 = rt_retain(v_5303);
VN_OWN Val vn_t19749 = ({
VN_OWN Val vn_t19750 = rt_retain(v_5294);
VN_OWN Val vn_t19751 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19750, vn_t19751)));
});
VN_OWN Val vn_t19752 = rt_retain(v_5295);
rt_alloc_adt(124, 6, (Val[]){vn_t19743, vn_t19746, vn_t19747, vn_t19748, vn_t19749, vn_t19752});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t19718) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_892_parseFixityOpList(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19753 = rt_retain(args[0]);
VN_OWN Val vn_t19754 = rt_retain(args[1]);
int vn_t19755 = 0;
if (!vn_t19755) {
VN_OWN Val v_5308 = rt_retain(vn_t19753);
VN_OWN Val v_5309 = rt_retain(vn_t19754);
vn_t19755 = 1;
{
{ VN_OWN Val v_5310 = ({
VN_OWN Val vn_t19756 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19756});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19757 = ({
VN_OWN Val vn_t19759 = rt_retain(v_5310);
rt_retain(rt_rec_get(vn_t19759, 162));
});
VN_OWN Val vn_t19758 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19757, vn_t19758)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19760 = ({
VN_OWN Val vn_t19762 = rt_retain(v_5310);
rt_retain(rt_rec_get(vn_t19762, 162));
});
VN_OWN Val vn_t19761 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19760, vn_t19761)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5311 = ({
VN_OWN Val vn_t19763 = rt_retain(v_5308);
VN_OWN Val vn_t19764 = ({
VN_OWN Val vn_t19765 = rt_retain(v_5310);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19765});
});
(rt_array_push(vn_t19763, vn_t19764), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5312 = ({
VN_OWN Val vn_t19766 = get_25_gFixities();
VN_OWN Val vn_t19767 = ({
VN_OWN Val vn_t19768 = rt_retain(v_5310);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19768});
});
VN_OWN Val vn_t19769 = rt_retain(v_5309);
(rt_map_set(vn_t19766, vn_t19767, vn_t19769), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5313 = ({
VN_OWN Val vn_t19770 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19770});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19771 = ({
VN_OWN Val vn_t19773 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19773});
});
VN_OWN Val vn_t19772 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19771, vn_t19772)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5308);
Val vn_ta_1 = rt_retain(v_5309);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}

}

} else {
{
VN_OWN Val vn_t19774 = rt_str_new("expected operator name in fixity declaration", 44);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19774});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t19755) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_893_parseHeaderTail(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19775 = rt_retain(args[0]);
VN_OWN Val vn_t19776 = rt_retain(args[1]);
VN_OWN Val vn_t19777 = rt_retain(args[2]);
int vn_t19778 = 0;
if (!vn_t19778) {
VN_OWN Val v_5314 = rt_retain(vn_t19775);
VN_OWN Val v_5315 = rt_retain(vn_t19776);
VN_OWN Val v_5316 = rt_retain(vn_t19777);
vn_t19778 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19779 = rt_str_new(":", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19779});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5317 = ({
VN_OWN Val vn_t19780 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19780});
});
{ VN_OWN Val v_5318 = ({
VN_OWN Val vn_t19781 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19781});
});
{ VN_OWN Val v_5319 = ({
VN_OWN Val vn_t19782 = rt_retain(g_ctor_0);
rt_call_top(fn_744_expectNewlineOpt, 1, (Val[]){vn_t19782});
});
vn_result = ({
VN_OWN Val vn_t19783 = rt_retain(v_5314);
VN_OWN Val vn_t19784 = rt_retain(v_5318);
VN_OWN Val vn_t19785 = rt_retain(g_ctor_1);
VN_OWN Val vn_t19786 = ({
VN_OWN Val vn_t19787 = rt_retain(v_5315);
VN_OWN Val vn_t19788 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19787, vn_t19788)));
});
VN_OWN Val vn_t19789 = rt_retain(v_5316);
rt_alloc_adt(121, 5, (Val[]){vn_t19783, vn_t19784, vn_t19785, vn_t19786, vn_t19789});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_5320 = ({
VN_OWN Val vn_t19790 = rt_retain(g_ctor_0);
rt_array_new(vn_t19790);
});
{ VN_OWN Val v_5321 = ({
VN_OWN Val vn_t19791 = rt_retain(v_5320);
rt_call_top(fn_920_parseClausePats, 1, (Val[]){vn_t19791});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19792 = rt_str_new("|", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19792});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5322 = ({
VN_OWN Val vn_t19793 = rt_retain(g_ctor_0);
rt_array_new(vn_t19793);
});
{ VN_OWN Val v_5323 = ({
VN_OWN Val vn_t19794 = rt_retain(v_5322);
VN_OWN Val vn_t19795 = rt_int((int64_t)0LL);
rt_call_top(fn_894_parseGuardLines, 2, (Val[]){vn_t19794, vn_t19795});
});
{ VN_OWN Val v_5324 = ({
VN_OWN Val vn_t19796 = rt_retain(v_5322);
rt_call_top(fn_896_buildGuardedExpr, 1, (Val[]){vn_t19796});
});
vn_result = ({
VN_OWN Val vn_t19797 = rt_retain(v_5314);
VN_OWN Val vn_t19798 = rt_retain(v_5320);
VN_OWN Val vn_t19799 = rt_retain(v_5324);
VN_OWN Val vn_t19800 = ({
VN_OWN Val vn_t19801 = rt_retain(v_5315);
VN_OWN Val vn_t19802 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19801, vn_t19802)));
});
VN_OWN Val vn_t19803 = rt_retain(v_5316);
rt_alloc_adt(122, 5, (Val[]){vn_t19797, vn_t19798, vn_t19799, vn_t19800, vn_t19803});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19804 = ({
VN_OWN Val vn_t19807 = ({
VN_OWN Val vn_t19806 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19806});
});
rt_retain(rt_rec_get(vn_t19807, 162));
});
VN_OWN Val vn_t19805 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19804, vn_t19805)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19808 = ({
VN_OWN Val vn_t19811 = ({
VN_OWN Val vn_t19810 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19810});
});
rt_retain(rt_rec_get(vn_t19811, 162));
});
VN_OWN Val vn_t19809 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t19808, vn_t19809)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19812 = ({
VN_OWN Val vn_t19815 = ({
VN_OWN Val vn_t19814 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19814});
});
rt_retain(rt_rec_get(vn_t19815, 162));
});
VN_OWN Val vn_t19813 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19812, vn_t19813)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19816 = ({
VN_OWN Val vn_t19818 = ({
VN_OWN Val vn_t19819 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19819});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19818});
});
VN_OWN Val vn_t19817 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t19816, vn_t19817)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5325 = ({
VN_OWN Val vn_t19820 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19820});
});
{ VN_OWN Val v_5326 = ({
VN_OWN Val vn_t19821 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19821});
});
{ VN_OWN Val v_5327 = ({
VN_OWN Val vn_t19822 = rt_retain(g_ctor_0);
rt_array_new(vn_t19822);
});
{ VN_OWN Val v_5328 = ({
VN_OWN Val vn_t19823 = rt_retain(v_5327);
VN_OWN Val vn_t19824 = rt_int((int64_t)1LL);
rt_call_top(fn_894_parseGuardLines, 2, (Val[]){vn_t19823, vn_t19824});
});
{ VN_OWN Val v_5329 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19825 = ({
VN_OWN Val vn_t19828 = ({
VN_OWN Val vn_t19827 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19827});
});
rt_retain(rt_rec_get(vn_t19828, 162));
});
VN_OWN Val vn_t19826 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19825, vn_t19826)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19829 = rt_str_new("unterminated guarded clause", 27);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19829});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5330 = ({
VN_OWN Val vn_t19830 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19830});
});
{ VN_OWN Val v_5331 = ({
VN_OWN Val vn_t19831 = rt_retain(v_5327);
rt_call_top(fn_896_buildGuardedExpr, 1, (Val[]){vn_t19831});
});
vn_result = ({
VN_OWN Val vn_t19832 = rt_retain(v_5314);
VN_OWN Val vn_t19833 = rt_retain(v_5320);
VN_OWN Val vn_t19834 = rt_retain(v_5331);
VN_OWN Val vn_t19835 = ({
VN_OWN Val vn_t19836 = rt_retain(v_5315);
VN_OWN Val vn_t19837 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19836, vn_t19837)));
});
VN_OWN Val vn_t19838 = rt_retain(v_5316);
rt_alloc_adt(122, 5, (Val[]){vn_t19832, vn_t19833, vn_t19834, vn_t19835, vn_t19838});
});
goto vn_loop_done;

}

}

}

}

}

}

}

} else {
{ VN_OWN Val v_5332 = ({
VN_OWN Val vn_t19839 = rt_str_new("=", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19839});
});
{ VN_OWN Val v_5333 = ({
VN_OWN Val vn_t19840 = rt_retain(g_ctor_0);
rt_call_top(fn_796_parseRhs, 1, (Val[]){vn_t19840});
});
{ VN_OWN Val v_5334 = ({
VN_OWN Val vn_t19841 = rt_retain(v_5333);
rt_call_top(fn_797_parseClauseWhere, 1, (Val[]){vn_t19841});
});
vn_result = ({
VN_OWN Val vn_t19842 = rt_retain(v_5314);
VN_OWN Val vn_t19843 = rt_retain(v_5320);
VN_OWN Val vn_t19844 = rt_retain(v_5334);
VN_OWN Val vn_t19845 = ({
VN_OWN Val vn_t19846 = rt_retain(v_5315);
VN_OWN Val vn_t19847 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19846, vn_t19847)));
});
VN_OWN Val vn_t19848 = rt_retain(v_5316);
rt_alloc_adt(122, 5, (Val[]){vn_t19842, vn_t19843, vn_t19844, vn_t19845, vn_t19848});
});
goto vn_loop_done;

}

}

}

}
}

}
}

}

}

}
}

}

}
if (!vn_t19778) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_894_parseGuardLines(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19849 = rt_retain(args[0]);
VN_OWN Val vn_t19850 = rt_retain(args[1]);
int vn_t19851 = 0;
if (!vn_t19851) {
VN_OWN Val v_5335 = rt_retain(vn_t19849);
VN_OWN Val v_5336 = rt_retain(vn_t19850);
vn_t19851 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19852 = rt_str_new("|", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19852});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5337 = ({
VN_OWN Val vn_t19853 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19853});
});
{ VN_OWN Val v_5338 = ({
VN_OWN Val vn_t19854 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t19854});
});
{ VN_OWN Val v_5339 = ({
VN_OWN Val vn_t19855 = rt_str_new("=", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19855});
});
{ VN_OWN Val v_5340 = ({
VN_OWN Val vn_t19856 = rt_retain(g_ctor_0);
rt_call_top(fn_796_parseRhs, 1, (Val[]){vn_t19856});
});
{ VN_OWN Val v_5341 = ({
VN_OWN Val vn_t19857 = rt_retain(v_5338);
rt_call_top(fn_895_isOtherwiseExpr, 1, (Val[]){vn_t19857});
});
{ VN_OWN Val v_5342 = ({
VN_OWN Val vn_t19858 = rt_retain(v_5335);
VN_OWN Val vn_t19859 = ({
VN_OWN Val vn_t19860 = rt_retain(v_5338);
VN_OWN Val vn_t19861 = rt_retain(v_5340);
VN_OWN Val vn_t19862 = rt_retain(v_5341);
rt_alloc_rec(3, (const uint32_t[]){169, 170, 171}, (const Val[]){vn_t19860, vn_t19861, vn_t19862});
});
(rt_array_push(vn_t19858, vn_t19859), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5343 = ({
VN_OWN Val vn_t19863 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19863});
});
{ VN_OWN Val v_5344 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19864 = rt_retain(v_5336);
VN_OWN Val vn_t19865 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19864, vn_t19865)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19866 = ({
VN_OWN Val vn_t19869 = ({
VN_OWN Val vn_t19868 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19868});
});
rt_retain(rt_rec_get(vn_t19869, 162));
});
VN_OWN Val vn_t19867 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19866, vn_t19867)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19870 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19870});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5335);
Val vn_ta_1 = rt_retain(v_5336);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

}

}

}

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t19851) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_895_isOtherwiseExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19871 = rt_retain(args[0]);
int vn_t19872 = 0;
if (!vn_t19872) {
VN_OWN Val v_5345 = rt_retain(vn_t19871);
vn_t19872 = 1;
{
{
VN_OWN Val vn_t19873 = rt_retain(v_5345);
int vn_t19874 = 0;
if (!vn_t19874) {
if (rt_is_adt(vn_t19873) && rt_adt_tag(vn_t19873) == 83) {
Val vn_t19877 = rt_adt_field(vn_t19873, 0);
VN_OWN Val v_5346 = rt_retain(vn_t19877);
vn_t19874 = 1;
{
vn_result = ({
VN_OWN Val vn_t19875 = rt_retain(v_5346);
VN_OWN Val vn_t19876 = rt_str_new("otherwise", 9);
rt_retain(vn_bool(rt_eq(vn_t19875, vn_t19876)));
});
goto vn_loop_done;

}


}
}
if (!vn_t19874) {
vn_t19874 = 1;
{
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

}

}
if (!vn_t19874) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t19872) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_896_buildGuardedExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19878 = rt_retain(args[0]);
int vn_t19879 = 0;
if (!vn_t19879) {
VN_OWN Val v_5347 = rt_retain(vn_t19878);
vn_t19879 = 1;
{
{
VN_OWN Val vn_t19880 = rt_retain(v_5347);
VN_OWN Val vn_t19881 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19882 = ({
VN_OWN Val vn_t19883 = rt_retain(v_5347);
rt_array_length(vn_t19883);
});
vn_result = rt_tail_make(fn_897_buildGuardedExprGo, 3, (Val[]){vn_t19880, vn_t19881, vn_t19882});
}
goto vn_loop_done;

}

}
if (!vn_t19879) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_897_buildGuardedExprGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19884 = rt_retain(args[0]);
VN_OWN Val vn_t19885 = rt_retain(args[1]);
VN_OWN Val vn_t19886 = rt_retain(args[2]);
int vn_t19887 = 0;
if (!vn_t19887) {
VN_OWN Val v_5348 = rt_retain(vn_t19884);
VN_OWN Val v_5349 = rt_retain(vn_t19885);
VN_OWN Val v_5350 = rt_retain(vn_t19886);
vn_t19887 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19888 = rt_retain(v_5349);
VN_OWN Val vn_t19889 = rt_retain(v_5350);
rt_retain(vn_bool(rt_ge(vn_t19888, vn_t19889)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5351 = ({
VN_OWN Val vn_t19890 = rt_retain(g_ctor_0);
rt_array_new(vn_t19890);
});
{ VN_OWN Val v_5352 = ({
VN_OWN Val vn_t19891 = rt_retain(v_5351);
VN_OWN Val vn_t19892 = ({
VN_OWN Val vn_t19893 = rt_str_new("guard clause failed", 19);
rt_alloc_adt(72, 1, (Val[]){vn_t19893});
});
(rt_array_push(vn_t19891, vn_t19892), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5353 = ({
VN_OWN Val vn_t19894 = rt_retain(g_ctor_0);
rt_array_new(vn_t19894);
});
{ VN_OWN Val v_5354 = ({
VN_OWN Val vn_t19895 = rt_retain(v_5353);
VN_OWN Val vn_t19896 = ({
VN_OWN Val vn_t19897 = rt_retain(v_5351);
rt_alloc_adt(82, 1, (Val[]){vn_t19897});
});
(rt_array_push(vn_t19895, vn_t19896), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t19898 = ({
VN_OWN Val vn_t19899 = rt_str_new("__vn_panic", 10);
rt_alloc_adt(83, 1, (Val[]){vn_t19899});
});
VN_OWN Val vn_t19900 = rt_retain(v_5353);
rt_alloc_adt(84, 2, (Val[]){vn_t19898, vn_t19900});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_5355 = ({
VN_OWN Val vn_t19901 = rt_retain(v_5348);
VN_OWN Val vn_t19902 = rt_retain(v_5349);
rt_array_get(vn_t19901, vn_t19902);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19903 = rt_retain(v_5355);
rt_retain(rt_rec_get(vn_t19903, 171));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19904 = rt_retain(v_5355);
rt_retain(rt_rec_get(vn_t19904, 170));
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t19905 = ({
VN_OWN Val vn_t19906 = rt_retain(v_5355);
rt_retain(rt_rec_get(vn_t19906, 169));
});
VN_OWN Val vn_t19907 = ({
VN_OWN Val vn_t19908 = rt_retain(v_5355);
rt_retain(rt_rec_get(vn_t19908, 170));
});
VN_OWN Val vn_t19909 = ({
VN_OWN Val vn_t19910 = rt_retain(v_5348);
VN_OWN Val vn_t19911 = ({
VN_OWN Val vn_t19912 = rt_retain(v_5349);
VN_OWN Val vn_t19913 = rt_int((int64_t)1LL);
rt_add(vn_t19912, vn_t19913);
});
VN_OWN Val vn_t19914 = rt_retain(v_5350);
rt_call_top(fn_897_buildGuardedExprGo, 3, (Val[]){vn_t19910, vn_t19911, vn_t19914});
});
rt_alloc_adt(87, 3, (Val[]){vn_t19905, vn_t19907, vn_t19909});
});
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t19887) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_898_parseTopDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19915 = rt_retain(args[0]);
int vn_t19916 = 0;
if (!vn_t19916) {
if (rt_is_adt(vn_t19915) && rt_adt_tag(vn_t19915) == 0) {
vn_t19916 = 1;
{
{ VN_OWN Val v_5356 = ({
VN_OWN Val vn_t19917 = rt_retain(g_ctor_0);
rt_array_new(vn_t19917);
});
{ VN_OWN Val v_5357 = ({
VN_OWN Val vn_t19918 = rt_retain(v_5356);
VN_OWN Val vn_t19919 = rt_int((int64_t)0LL);
(rt_array_push(vn_t19918, vn_t19919), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5358 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19920 = ({
VN_OWN Val vn_t19922 = rt_str_new("export", 6);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t19922});
});
VN_OWN Val vn_t19921 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19920, vn_t19921)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19923 = rt_retain(v_5356);
VN_OWN Val vn_t19924 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19925 = rt_int((int64_t)1LL);
(rt_array_set(vn_t19923, vn_t19924, vn_t19925), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5359 = ({
VN_OWN Val vn_t19926 = rt_retain(v_5356);
VN_OWN Val vn_t19927 = rt_int((int64_t)0LL);
rt_array_get(vn_t19926, vn_t19927);
});
{ VN_OWN Val v_5360 = ({
VN_OWN Val vn_t19928 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19928});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19929 = ({
VN_OWN Val vn_t19931 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t19931, 162));
});
VN_OWN Val vn_t19930 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19929, vn_t19930)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19932 = ({
VN_OWN Val vn_t19934 = rt_retain(v_5360);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19934});
});
VN_OWN Val vn_t19933 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t19932, vn_t19933)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5361 = ({
VN_OWN Val vn_t19935 = rt_retain(g_ctor_0);
rt_call_top(fn_890_parseDeclName, 1, (Val[]){vn_t19935});
});
{
VN_OWN Val vn_t19936 = rt_retain(v_5361);
VN_OWN Val vn_t19937 = rt_retain(v_5359);
VN_OWN Val vn_t19938 = ({
VN_OWN Val vn_t19939 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t19939, 163));
});
vn_result = rt_tail_make(fn_893_parseHeaderTail, 3, (Val[]){vn_t19936, vn_t19937, vn_t19938});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_5362 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19940 = ({
VN_OWN Val vn_t19942 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t19942, 162));
});
VN_OWN Val vn_t19941 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_ne(vn_t19940, vn_t19941)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19943 = ({
VN_OWN Val vn_t19944 = rt_str_new("expected declaration, got ", 26);
VN_OWN Val vn_t19945 = ({
VN_OWN Val vn_t19946 = rt_retain(v_5360);
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t19946});
});
rt_str_concat(vn_t19944, vn_t19945);
});
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19943});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5363 = ({
VN_OWN Val vn_t19947 = rt_retain(v_5360);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19947});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19948 = rt_retain(v_5363);
VN_OWN Val vn_t19949 = rt_str_new("import", 6);
rt_retain(vn_bool(rt_eq(vn_t19948, vn_t19949)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19950 = rt_retain(v_5359);
VN_OWN Val vn_t19951 = ({
VN_OWN Val vn_t19952 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t19952, 163));
});
vn_result = rt_tail_make(fn_887_parseImport, 2, (Val[]){vn_t19950, vn_t19951});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19953 = rt_retain(v_5363);
VN_OWN Val vn_t19954 = rt_str_new("module", 6);
rt_retain(vn_bool(rt_eq(vn_t19953, vn_t19954)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5364 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19955 = rt_retain(v_5359);
VN_OWN Val vn_t19956 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19955, vn_t19956)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19957 = rt_str_new("'module' is only valid after 'export'", 37);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19957});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5365 = ({
VN_OWN Val vn_t19958 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19958});
});
{ VN_OWN Val v_5366 = ({
VN_OWN Val vn_t19959 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t19959});
});
{ VN_OWN Val v_5367 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19960 = ({
VN_OWN Val vn_t19962 = rt_str_new("as", 2);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t19962});
});
VN_OWN Val vn_t19961 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19960, vn_t19961)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19963 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t19963});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_5368 = ({
VN_OWN Val vn_t19964 = rt_retain(g_ctor_0);
rt_call_top(fn_744_expectNewlineOpt, 1, (Val[]){vn_t19964});
});
vn_result = ({
VN_OWN Val vn_t19965 = rt_retain(v_5366);
VN_OWN Val vn_t19966 = rt_retain(v_5367);
VN_OWN Val vn_t19967 = rt_retain(g_ctor_1);
VN_OWN Val vn_t19968 = rt_retain(g_ctor_1);
VN_OWN Val vn_t19969 = ({
VN_OWN Val vn_t19970 = rt_retain(g_ctor_0);
rt_array_new(vn_t19970);
});
VN_OWN Val vn_t19971 = rt_retain(g_ctor_2);
VN_OWN Val vn_t19972 = rt_retain(g_ctor_2);
VN_OWN Val vn_t19973 = ({
VN_OWN Val vn_t19974 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t19974, 163));
});
rt_alloc_adt(118, 8, (Val[]){vn_t19965, vn_t19966, vn_t19967, vn_t19968, vn_t19969, vn_t19971, vn_t19972, vn_t19973});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19975 = rt_retain(v_5363);
VN_OWN Val vn_t19976 = rt_str_new("data", 4);
rt_retain(vn_bool(rt_eq(vn_t19975, vn_t19976)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19977 = rt_retain(v_5363);
VN_OWN Val vn_t19978 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t19977, vn_t19978)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19979 = rt_retain(v_5359);
VN_OWN Val vn_t19980 = rt_retain(v_5363);
VN_OWN Val vn_t19981 = ({
VN_OWN Val vn_t19982 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t19982, 163));
});
vn_result = rt_tail_make(fn_860_parseData, 3, (Val[]){vn_t19979, vn_t19980, vn_t19981});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19983 = rt_retain(v_5363);
VN_OWN Val vn_t19984 = rt_str_new("record", 6);
rt_retain(vn_bool(rt_eq(vn_t19983, vn_t19984)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19985 = rt_retain(v_5359);
VN_OWN Val vn_t19986 = ({
VN_OWN Val vn_t19987 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t19987, 163));
});
vn_result = rt_tail_make(fn_883_parseRecordDecl, 2, (Val[]){vn_t19985, vn_t19986});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19988 = rt_retain(v_5363);
VN_OWN Val vn_t19989 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t19988, vn_t19989)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19990 = rt_retain(v_5359);
VN_OWN Val vn_t19991 = ({
VN_OWN Val vn_t19992 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t19992, 163));
});
VN_OWN Val vn_t19993 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_904_parseEffect, 3, (Val[]){vn_t19990, vn_t19991, vn_t19993});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19994 = rt_retain(v_5363);
VN_OWN Val vn_t19995 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t19994, vn_t19995)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19996 = ({
VN_OWN Val vn_t19999 = ({
VN_OWN Val vn_t19998 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19998});
});
rt_retain(rt_rec_get(vn_t19999, 162));
});
VN_OWN Val vn_t19997 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19996, vn_t19997)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20000 = ({
VN_OWN Val vn_t20002 = ({
VN_OWN Val vn_t20003 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t20003});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20002});
});
VN_OWN Val vn_t20001 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t20000, vn_t20001)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5369 = ({
VN_OWN Val vn_t20004 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20004});
});
{
VN_OWN Val vn_t20005 = rt_retain(v_5359);
VN_OWN Val vn_t20006 = ({
VN_OWN Val vn_t20007 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t20007, 163));
});
VN_OWN Val vn_t20008 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_904_parseEffect, 3, (Val[]){vn_t20005, vn_t20006, vn_t20008});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20009 = rt_retain(v_5363);
VN_OWN Val vn_t20010 = rt_str_new("axiom", 5);
rt_retain(vn_bool(rt_eq(vn_t20009, vn_t20010)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5370 = ({
VN_OWN Val vn_t20011 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20011});
});
{ VN_OWN Val v_5371 = ({
VN_OWN Val vn_t20012 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t20012});
});
{ VN_OWN Val v_5372 = ({
VN_OWN Val vn_t20013 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t20013});
});
{ VN_OWN Val v_5373 = ({
VN_OWN Val vn_t20014 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t20014});
});
{ VN_OWN Val v_5374 = ({
VN_OWN Val vn_t20015 = rt_retain(g_ctor_0);
rt_call_top(fn_744_expectNewlineOpt, 1, (Val[]){vn_t20015});
});
vn_result = ({
VN_OWN Val vn_t20016 = rt_retain(v_5371);
VN_OWN Val vn_t20017 = rt_retain(v_5373);
VN_OWN Val vn_t20018 = rt_retain(g_ctor_2);
VN_OWN Val vn_t20019 = ({
VN_OWN Val vn_t20020 = rt_retain(v_5359);
VN_OWN Val vn_t20021 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20020, vn_t20021)));
});
VN_OWN Val vn_t20022 = ({
VN_OWN Val vn_t20023 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t20023, 163));
});
rt_alloc_adt(121, 5, (Val[]){vn_t20016, vn_t20017, vn_t20018, vn_t20019, vn_t20022});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20024 = rt_retain(v_5363);
VN_OWN Val vn_t20025 = rt_str_new("type", 4);
rt_retain(vn_bool(rt_eq(vn_t20024, vn_t20025)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20026 = rt_retain(v_5359);
VN_OWN Val vn_t20027 = ({
VN_OWN Val vn_t20028 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t20028, 163));
});
vn_result = rt_tail_make(fn_873_parseTypeAlias, 2, (Val[]){vn_t20026, vn_t20027});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20029 = rt_retain(v_5363);
VN_OWN Val vn_t20030 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t20029, vn_t20030)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20031 = rt_retain(v_5363);
VN_OWN Val vn_t20032 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t20031, vn_t20032)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20033 = rt_retain(v_5363);
VN_OWN Val vn_t20034 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t20033, vn_t20034)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20035 = rt_retain(v_5359);
VN_OWN Val vn_t20036 = ({
VN_OWN Val vn_t20037 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t20037, 163));
});
VN_OWN Val vn_t20038 = rt_retain(v_5363);
vn_result = rt_tail_make(fn_891_parseFixityDecl, 3, (Val[]){vn_t20035, vn_t20036, vn_t20038});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20039 = rt_retain(v_5363);
VN_OWN Val vn_t20040 = rt_str_new("class", 5);
rt_retain(vn_bool(rt_eq(vn_t20039, vn_t20040)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20041 = rt_retain(v_5359);
VN_OWN Val vn_t20042 = ({
VN_OWN Val vn_t20043 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t20043, 163));
});
vn_result = rt_tail_make(fn_880_parseClass, 2, (Val[]){vn_t20041, vn_t20042});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20044 = rt_retain(v_5363);
VN_OWN Val vn_t20045 = rt_str_new("instance", 8);
rt_retain(vn_bool(rt_eq(vn_t20044, vn_t20045)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20046 = rt_retain(v_5359);
VN_OWN Val vn_t20047 = ({
VN_OWN Val vn_t20048 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t20048, 163));
});
vn_result = rt_tail_make(fn_882_parseInstance, 2, (Val[]){vn_t20046, vn_t20047});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20049 = rt_retain(v_5363);
VN_OWN Val vn_t20050 = rt_str_new("handler", 7);
rt_retain(vn_bool(rt_eq(vn_t20049, vn_t20050)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20051 = rt_str_new("'handler' declarations are not part of the B0 subset", 52);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t20051});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5375 = ({
VN_OWN Val vn_t20052 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t20052});
});
{
VN_OWN Val vn_t20053 = rt_retain(v_5375);
VN_OWN Val vn_t20054 = rt_retain(v_5359);
VN_OWN Val vn_t20055 = ({
VN_OWN Val vn_t20056 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t20056, 163));
});
vn_result = rt_tail_make(fn_893_parseHeaderTail, 3, (Val[]){vn_t20053, vn_t20054, vn_t20055});
}
goto vn_loop_done;

}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}
}

}

}

}

}

}

}


}
}
if (!vn_t19916) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_899_nameHasUpper(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20057 = rt_retain(args[0]);
int vn_t20058 = 0;
if (!vn_t20058) {
VN_OWN Val v_5376 = rt_retain(vn_t20057);
vn_t20058 = 1;
{
{
VN_OWN Val vn_t20059 = rt_retain(v_5376);
VN_OWN Val vn_t20060 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20061 = ({
VN_OWN Val vn_t20062 = rt_retain(v_5376);
rt_str_length(vn_t20062);
});
vn_result = rt_tail_make(fn_900_nameHasUpperGo, 3, (Val[]){vn_t20059, vn_t20060, vn_t20061});
}
goto vn_loop_done;

}

}
if (!vn_t20058) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_900_nameHasUpperGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20063 = rt_retain(args[0]);
VN_OWN Val vn_t20064 = rt_retain(args[1]);
VN_OWN Val vn_t20065 = rt_retain(args[2]);
int vn_t20066 = 0;
if (!vn_t20066) {
VN_OWN Val v_5377 = rt_retain(vn_t20063);
VN_OWN Val v_5378 = rt_retain(vn_t20064);
VN_OWN Val v_5379 = rt_retain(vn_t20065);
vn_t20066 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20067 = rt_retain(v_5378);
VN_OWN Val vn_t20068 = rt_retain(v_5379);
rt_retain(vn_bool(rt_ge(vn_t20067, vn_t20068)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5380 = ({
VN_OWN Val vn_t20069 = rt_retain(v_5377);
VN_OWN Val vn_t20070 = rt_retain(v_5378);
rt_str_at(vn_t20069, vn_t20070);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20071 = rt_retain(v_5380);
VN_OWN Val vn_t20072 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t20071, vn_t20072)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20073 = rt_retain(v_5380);
VN_OWN Val vn_t20074 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t20073, vn_t20074)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5377);
Val vn_ta_1 = ({
VN_OWN Val vn_t20075 = rt_retain(v_5378);
VN_OWN Val vn_t20076 = rt_int((int64_t)1LL);
rt_add(vn_t20075, vn_t20076);
});
Val vn_ta_2 = rt_retain(v_5379);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}
}

}

}
}

}

}
if (!vn_t20066) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_901_skipToNewline(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20077 = rt_retain(args[0]);
int vn_t20078 = 0;
if (!vn_t20078) {
if (rt_is_adt(vn_t20077) && rt_adt_tag(vn_t20077) == 0) {
vn_t20078 = 1;
{
{ VN_OWN Val v_5381 = ({
VN_OWN Val vn_t20079 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20079});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20080 = ({
VN_OWN Val vn_t20082 = rt_retain(v_5381);
rt_retain(rt_rec_get(vn_t20082, 162));
});
VN_OWN Val vn_t20081 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20080, vn_t20081)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20083 = ({
VN_OWN Val vn_t20085 = rt_retain(v_5381);
rt_retain(rt_rec_get(vn_t20085, 162));
});
VN_OWN Val vn_t20084 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20083, vn_t20084)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20086 = ({
VN_OWN Val vn_t20088 = rt_retain(v_5381);
rt_retain(rt_rec_get(vn_t20088, 162));
});
VN_OWN Val vn_t20087 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20086, vn_t20087)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20089 = ({
VN_OWN Val vn_t20091 = rt_retain(v_5381);
rt_retain(rt_rec_get(vn_t20091, 162));
});
VN_OWN Val vn_t20090 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20089, vn_t20090)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20092 = ({
VN_OWN Val vn_t20094 = rt_retain(v_5381);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20094});
});
VN_OWN Val vn_t20093 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t20092, vn_t20093)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5382 = ({
VN_OWN Val vn_t20095 = rt_str_new("(", 1);
VN_OWN Val vn_t20096 = rt_str_new(")", 1);
rt_call_top(fn_818_skipBalancedFromCurrent, 2, (Val[]){vn_t20095, vn_t20096});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20097 = ({
VN_OWN Val vn_t20099 = rt_retain(v_5381);
rt_retain(rt_rec_get(vn_t20099, 162));
});
VN_OWN Val vn_t20098 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20097, vn_t20098)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20100 = ({
VN_OWN Val vn_t20102 = rt_retain(v_5381);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20102});
});
VN_OWN Val vn_t20101 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20100, vn_t20101)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5383 = ({
VN_OWN Val vn_t20103 = rt_str_new("{", 1);
VN_OWN Val vn_t20104 = rt_str_new("}", 1);
rt_call_top(fn_818_skipBalancedFromCurrent, 2, (Val[]){vn_t20103, vn_t20104});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_5384 = ({
VN_OWN Val vn_t20105 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20105});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}
}

}
}

}

}


}
}
if (!vn_t20078) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_902_parseEffectParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20106 = rt_retain(args[0]);
int vn_t20107 = 0;
if (!vn_t20107) {
VN_OWN Val v_5385 = rt_retain(vn_t20106);
vn_t20107 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20108 = ({
VN_OWN Val vn_t20111 = ({
VN_OWN Val vn_t20110 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20110});
});
rt_retain(rt_rec_get(vn_t20111, 162));
});
VN_OWN Val vn_t20109 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20108, vn_t20109)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20112 = ({
VN_OWN Val vn_t20115 = ({
VN_OWN Val vn_t20114 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20114});
});
rt_retain(rt_rec_get(vn_t20115, 162));
});
VN_OWN Val vn_t20113 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20112, vn_t20113)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20116 = ({
VN_OWN Val vn_t20118 = rt_str_new("(", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t20118});
});
VN_OWN Val vn_t20117 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20116, vn_t20117)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5386 = ({
VN_OWN Val vn_t20119 = rt_retain(v_5385);
rt_call_top(fn_903_parseEffectParamsParen, 1, (Val[]){vn_t20119});
});
{
VN_OWN Val vn_t20120 = rt_str_new(")", 1);
vn_result = rt_tail_make(fn_740_expectSym, 1, (Val[]){vn_t20120});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20121 = ({
VN_OWN Val vn_t20124 = ({
VN_OWN Val vn_t20123 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20123});
});
rt_retain(rt_rec_get(vn_t20124, 162));
});
VN_OWN Val vn_t20122 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20121, vn_t20122)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5387 = ({
VN_OWN Val vn_t20125 = rt_retain(v_5385);
VN_OWN Val vn_t20126 = ({
VN_OWN Val vn_t20127 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t20127});
});
(rt_array_push(vn_t20125, vn_t20126), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5385);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}
}

}
}

}

}
if (!vn_t20107) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_903_parseEffectParamsParen(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20128 = rt_retain(args[0]);
int vn_t20129 = 0;
if (!vn_t20129) {
VN_OWN Val v_5388 = rt_retain(vn_t20128);
vn_t20129 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20130 = rt_str_new(")", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t20130});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5389 = ({
VN_OWN Val vn_t20131 = rt_retain(v_5388);
VN_OWN Val vn_t20132 = ({
VN_OWN Val vn_t20133 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t20133});
});
(rt_array_push(vn_t20131, vn_t20132), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20134 = ({
VN_OWN Val vn_t20136 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t20136});
});
VN_OWN Val vn_t20135 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20134, vn_t20135)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5388);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t20129) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_904_parseEffect(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20137 = rt_retain(args[0]);
VN_OWN Val vn_t20138 = rt_retain(args[1]);
VN_OWN Val vn_t20139 = rt_retain(args[2]);
int vn_t20140 = 0;
if (!vn_t20140) {
VN_OWN Val v_5390 = rt_retain(vn_t20137);
VN_OWN Val v_5391 = rt_retain(vn_t20138);
VN_OWN Val v_5392 = rt_retain(vn_t20139);
vn_t20140 = 1;
{
{ VN_OWN Val v_5393 = ({
VN_OWN Val vn_t20141 = rt_str_new("effect", 6);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t20141});
});
{ VN_OWN Val v_5394 = ({
VN_OWN Val vn_t20142 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t20142});
});
{ VN_OWN Val v_5395 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20143 = ({
VN_OWN Val vn_t20145 = rt_retain(v_5394);
rt_call_top(fn_899_nameHasUpper, 1, (Val[]){vn_t20145});
});
VN_OWN Val vn_t20144 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20143, vn_t20144)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20146 = rt_str_new("effect name must be lowercase", 29);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20146});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5396 = ({
VN_OWN Val vn_t20147 = rt_retain(g_ctor_0);
rt_array_new(vn_t20147);
});
{ VN_OWN Val v_5397 = ({
VN_OWN Val vn_t20148 = rt_retain(v_5396);
rt_call_top(fn_902_parseEffectParams, 1, (Val[]){vn_t20148});
});
{ VN_OWN Val v_5398 = ({
VN_OWN Val vn_t20149 = rt_retain(g_ctor_0);
rt_call_top(fn_901_skipToNewline, 1, (Val[]){vn_t20149});
});
{ VN_OWN Val v_5399 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20150 = ({
VN_OWN Val vn_t20153 = ({
VN_OWN Val vn_t20152 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20152});
});
rt_retain(rt_rec_get(vn_t20153, 162));
});
VN_OWN Val vn_t20151 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20150, vn_t20151)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20154 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20154});
})) : (({
VN_OWN Val vn_t20155 = rt_str_new("expected newline after effect header", 36);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20155});
}));
});
{ VN_OWN Val v_5400 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20156 = ({
VN_OWN Val vn_t20159 = ({
VN_OWN Val vn_t20158 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20158});
});
rt_retain(rt_rec_get(vn_t20159, 162));
});
VN_OWN Val vn_t20157 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t20156, vn_t20157)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20160 = rt_str_new("expected indented operation block after effect", 46);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20160});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5401 = ({
VN_OWN Val vn_t20161 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20161});
});
{ VN_OWN Val v_5402 = ({
VN_OWN Val vn_t20162 = rt_retain(g_ctor_0);
rt_array_new(vn_t20162);
});
{ VN_OWN Val v_5403 = ({
VN_OWN Val vn_t20163 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t20163});
});
{ VN_OWN Val v_5404 = ({
VN_OWN Val vn_t20164 = rt_retain(v_5402);
rt_call_top(fn_905_parseEffectOps, 1, (Val[]){vn_t20164});
});
{ VN_OWN Val v_5405 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20165 = ({
VN_OWN Val vn_t20168 = ({
VN_OWN Val vn_t20167 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20167});
});
rt_retain(rt_rec_get(vn_t20168, 162));
});
VN_OWN Val vn_t20166 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t20165, vn_t20166)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20169 = rt_str_new("unterminated effect declaration", 31);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20169});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5406 = ({
VN_OWN Val vn_t20170 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20170});
});
vn_result = ({
VN_OWN Val vn_t20171 = rt_retain(v_5394);
VN_OWN Val vn_t20172 = rt_retain(v_5396);
VN_OWN Val vn_t20173 = rt_retain(v_5402);
VN_OWN Val vn_t20174 = ({
VN_OWN Val vn_t20175 = rt_retain(v_5390);
VN_OWN Val vn_t20176 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20175, vn_t20176)));
});
VN_OWN Val vn_t20177 = ({
VN_OWN Val vn_t20178 = rt_retain(v_5392);
VN_OWN Val vn_t20179 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20178, vn_t20179)));
});
VN_OWN Val vn_t20180 = rt_retain(v_5391);
rt_alloc_adt(123, 6, (Val[]){vn_t20171, vn_t20172, vn_t20173, vn_t20174, vn_t20177, vn_t20180});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t20140) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_905_parseEffectOps(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20181 = rt_retain(args[0]);
int vn_t20182 = 0;
if (!vn_t20182) {
VN_OWN Val v_5407 = rt_retain(vn_t20181);
vn_t20182 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20183 = ({
VN_OWN Val vn_t20186 = ({
VN_OWN Val vn_t20185 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20185});
});
rt_retain(rt_rec_get(vn_t20186, 162));
});
VN_OWN Val vn_t20184 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20183, vn_t20184)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20187 = ({
VN_OWN Val vn_t20190 = ({
VN_OWN Val vn_t20189 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20189});
});
rt_retain(rt_rec_get(vn_t20190, 162));
});
VN_OWN Val vn_t20188 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20187, vn_t20188)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20191 = rt_str_new("unterminated effect declaration", 31);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t20191});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5408 = ({
VN_OWN Val vn_t20193 = ({
VN_OWN Val vn_t20192 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20192});
});
rt_retain(rt_rec_get(vn_t20193, 163));
});
{ VN_OWN Val v_5409 = ({
VN_OWN Val vn_t20194 = rt_retain(g_ctor_0);
rt_call_top(fn_906_parseHandlerKind, 1, (Val[]){vn_t20194});
});
{ VN_OWN Val v_5410 = ({
VN_OWN Val vn_t20195 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t20195});
});
{ VN_OWN Val v_5411 = ({
VN_OWN Val vn_t20196 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t20196});
});
{ VN_OWN Val v_5412 = ({
VN_OWN Val vn_t20197 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t20197});
});
{ VN_OWN Val v_5413 = ({
VN_OWN Val vn_t20198 = rt_retain(v_5412);
rt_call_top(fn_157_arrowChainArity, 1, (Val[]){vn_t20198});
});
{ VN_OWN Val v_5414 = ({
VN_OWN Val vn_t20199 = rt_retain(v_5407);
VN_OWN Val vn_t20200 = ({
VN_OWN Val vn_t20201 = rt_retain(v_5410);
VN_OWN Val vn_t20202 = rt_retain(v_5409);
VN_OWN Val vn_t20203 = rt_retain(v_5412);
VN_OWN Val vn_t20204 = rt_retain(v_5413);
VN_OWN Val vn_t20205 = rt_retain(v_5408);
rt_alloc_adt(115, 5, (Val[]){vn_t20201, vn_t20202, vn_t20203, vn_t20204, vn_t20205});
});
(rt_array_push(vn_t20199, vn_t20200), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5415 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20206 = ({
VN_OWN Val vn_t20209 = ({
VN_OWN Val vn_t20208 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20208});
});
rt_retain(rt_rec_get(vn_t20209, 162));
});
VN_OWN Val vn_t20207 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20206, vn_t20207)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20210 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20210});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5416 = ({
VN_OWN Val vn_t20211 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t20211});
});
Val vn_ta_0 = rt_retain(v_5407);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

}

}

}

}

}
}

}
}

}

}
if (!vn_t20182) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_906_parseHandlerKind(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20212 = rt_retain(args[0]);
int vn_t20213 = 0;
if (!vn_t20213) {
if (rt_is_adt(vn_t20212) && rt_adt_tag(vn_t20212) == 0) {
vn_t20213 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20214 = ({
VN_OWN Val vn_t20216 = rt_str_new("fun", 3);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t20216});
});
VN_OWN Val vn_t20215 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20214, vn_t20215)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_36);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5417 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20217 = ({
VN_OWN Val vn_t20219 = rt_str_new("linear", 6);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t20219});
});
VN_OWN Val vn_t20218 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20217, vn_t20218)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5418 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20220 = ({
VN_OWN Val vn_t20222 = rt_str_new("final", 5);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t20222});
});
VN_OWN Val vn_t20221 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20220, vn_t20221)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20223 = ({
VN_OWN Val vn_t20225 = rt_str_new("ctl", 3);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t20225});
});
VN_OWN Val vn_t20224 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20223, vn_t20224)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20226 = rt_retain(v_5417);
VN_OWN Val vn_t20227 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20226, vn_t20227)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_38);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20228 = rt_retain(v_5418);
VN_OWN Val vn_t20229 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20228, vn_t20229)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_39);
goto vn_loop_done;

} else {
vn_result = rt_retain(g_ctor_37);
goto vn_loop_done;

}
}

}
}

} else {
{
VN_OWN Val vn_t20230 = rt_str_new("expected fun or ctl operation clause", 36);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t20230});
}
goto vn_loop_done;

}
}

}

}

}
}

}


}
}
if (!vn_t20213) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_907_parseHandlerLiteral(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20231 = rt_retain(args[0]);
int vn_t20232 = 0;
if (!vn_t20232) {
if (rt_is_adt(vn_t20231) && rt_adt_tag(vn_t20231) == 0) {
vn_t20232 = 1;
{
{ VN_OWN Val v_5419 = ({
VN_OWN Val vn_t20233 = rt_str_new("handler", 7);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t20233});
});
{ VN_OWN Val v_5420 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20234 = ({
VN_OWN Val vn_t20237 = ({
VN_OWN Val vn_t20236 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20236});
});
rt_retain(rt_rec_get(vn_t20237, 162));
});
VN_OWN Val vn_t20235 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20234, vn_t20235)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20238 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20238});
})) : (({
VN_OWN Val vn_t20239 = rt_str_new("expected newline after 'handler'", 32);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20239});
}));
});
{ VN_OWN Val v_5421 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20240 = ({
VN_OWN Val vn_t20243 = ({
VN_OWN Val vn_t20242 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20242});
});
rt_retain(rt_rec_get(vn_t20243, 162));
});
VN_OWN Val vn_t20241 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t20240, vn_t20241)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20244 = rt_str_new("expected indented handler clauses after 'handler'", 49);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20244});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5422 = ({
VN_OWN Val vn_t20245 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20245});
});
{ VN_OWN Val v_5423 = ({
VN_OWN Val vn_t20246 = rt_retain(g_ctor_0);
rt_array_new(vn_t20246);
});
{ VN_OWN Val v_5424 = ({
VN_OWN Val vn_t20247 = rt_retain(g_ctor_0);
rt_array_new(vn_t20247);
});
{ VN_OWN Val v_5425 = ({
VN_OWN Val vn_t20248 = rt_retain(v_5424);
VN_OWN Val vn_t20249 = rt_retain(g_ctor_3);
(rt_array_push(vn_t20248, vn_t20249), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5426 = ({
VN_OWN Val vn_t20250 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t20250});
});
{ VN_OWN Val v_5427 = ({
VN_OWN Val vn_t20251 = rt_retain(v_5423);
VN_OWN Val vn_t20252 = rt_retain(v_5424);
rt_call_top(fn_918_parseHandleClauses, 2, (Val[]){vn_t20251, vn_t20252});
});
{ VN_OWN Val v_5428 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20253 = ({
VN_OWN Val vn_t20256 = ({
VN_OWN Val vn_t20255 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20255});
});
rt_retain(rt_rec_get(vn_t20256, 162));
});
VN_OWN Val vn_t20254 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t20253, vn_t20254)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20257 = rt_str_new("unterminated handler literal", 28);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20257});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5429 = ({
VN_OWN Val vn_t20258 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20258});
});
vn_result = ({
VN_OWN Val vn_t20259 = ({
VN_OWN Val vn_t20260 = rt_retain(v_5424);
VN_OWN Val vn_t20261 = rt_int((int64_t)0LL);
rt_array_get(vn_t20260, vn_t20261);
});
VN_OWN Val vn_t20262 = rt_retain(v_5423);
rt_alloc_adt(102, 2, (Val[]){vn_t20259, vn_t20262});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t20232) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_908_parseWithExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20263 = rt_retain(args[0]);
int vn_t20264 = 0;
if (!vn_t20264) {
if (rt_is_adt(vn_t20263) && rt_adt_tag(vn_t20263) == 0) {
vn_t20264 = 1;
{
{ VN_OWN Val v_5430 = ({
VN_OWN Val vn_t20265 = rt_str_new("with", 4);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t20265});
});
{ VN_OWN Val v_5431 = ({
VN_OWN Val vn_t20266 = rt_retain(g_ctor_0);
rt_call_top(fn_779_pPostfix, 1, (Val[]){vn_t20266});
});
{ VN_OWN Val v_5432 = ({
VN_OWN Val vn_t20267 = rt_retain(g_ctor_0);
rt_call_top(fn_772_pUnary, 1, (Val[]){vn_t20267});
});
{ VN_OWN Val v_5433 = rt_str_new("__with_comp", 11);
{ VN_OWN Val v_5434 = ({
VN_OWN Val vn_t20268 = rt_retain(g_ctor_0);
rt_array_new(vn_t20268);
});
{ VN_OWN Val v_5435 = ({
VN_OWN Val vn_t20269 = rt_retain(v_5434);
VN_OWN Val vn_t20270 = ({
VN_OWN Val vn_t20271 = rt_retain(v_5433);
rt_alloc_adt(59, 1, (Val[]){vn_t20271});
});
(rt_array_push(vn_t20269, vn_t20270), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5436 = ({
VN_OWN Val vn_t20272 = rt_retain(v_5434);
VN_OWN Val vn_t20273 = rt_retain(v_5432);
rt_alloc_adt(85, 2, (Val[]){vn_t20272, vn_t20273});
});
{ VN_OWN Val v_5437 = ({
VN_OWN Val vn_t20274 = rt_retain(g_ctor_0);
rt_array_new(vn_t20274);
});
{ VN_OWN Val v_5438 = ({
VN_OWN Val vn_t20275 = rt_retain(v_5437);
VN_OWN Val vn_t20276 = rt_retain(v_5436);
(rt_array_push(vn_t20275, vn_t20276), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t20277 = rt_retain(v_5431);
VN_OWN Val vn_t20278 = rt_retain(v_5437);
rt_alloc_adt(84, 2, (Val[]){vn_t20277, vn_t20278});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t20264) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_909_isHandleClauseKwTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20279 = rt_retain(args[0]);
int vn_t20280 = 0;
if (!vn_t20280) {
VN_OWN Val v_5439 = rt_retain(vn_t20279);
vn_t20280 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20281 = ({
VN_OWN Val vn_t20283 = rt_retain(v_5439);
rt_retain(rt_rec_get(vn_t20283, 162));
});
VN_OWN Val vn_t20282 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20281, vn_t20282)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20284 = ({
VN_OWN Val vn_t20286 = rt_retain(v_5439);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20286});
});
VN_OWN Val vn_t20285 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t20284, vn_t20285)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20287 = ({
VN_OWN Val vn_t20289 = rt_retain(v_5439);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20289});
});
VN_OWN Val vn_t20288 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t20287, vn_t20288)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20290 = ({
VN_OWN Val vn_t20292 = rt_retain(v_5439);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20292});
});
VN_OWN Val vn_t20291 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t20290, vn_t20291)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20293 = ({
VN_OWN Val vn_t20295 = rt_retain(v_5439);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20295});
});
VN_OWN Val vn_t20294 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t20293, vn_t20294)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20296 = ({
VN_OWN Val vn_t20298 = rt_retain(v_5439);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20298});
});
VN_OWN Val vn_t20297 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t20296, vn_t20297)));
}));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t20280) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_910_isHandleClauseStartTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20299 = rt_retain(args[0]);
VN_OWN Val vn_t20300 = rt_retain(args[1]);
int vn_t20301 = 0;
if (!vn_t20301) {
VN_OWN Val v_5440 = rt_retain(vn_t20299);
VN_OWN Val v_5441 = rt_retain(vn_t20300);
vn_t20301 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20302 = ({
VN_OWN Val vn_t20304 = rt_retain(v_5440);
rt_retain(rt_rec_get(vn_t20304, 162));
});
VN_OWN Val vn_t20303 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_ne(vn_t20302, vn_t20303)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20305 = ({
VN_OWN Val vn_t20307 = rt_retain(v_5440);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20307});
});
VN_OWN Val vn_t20306 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t20305, vn_t20306)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20308 = ({
VN_OWN Val vn_t20310 = rt_retain(v_5440);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20310});
});
VN_OWN Val vn_t20309 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t20308, vn_t20309)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20311 = ({
VN_OWN Val vn_t20313 = rt_retain(v_5440);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20313});
});
VN_OWN Val vn_t20312 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t20311, vn_t20312)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20314 = ({
VN_OWN Val vn_t20316 = rt_retain(v_5440);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20316});
});
VN_OWN Val vn_t20315 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t20314, vn_t20315)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20317 = ({
VN_OWN Val vn_t20319 = rt_retain(v_5440);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20319});
});
VN_OWN Val vn_t20318 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t20317, vn_t20318)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20320 = ({
VN_OWN Val vn_t20322 = rt_retain(v_5441);
rt_retain(rt_rec_get(vn_t20322, 162));
});
VN_OWN Val vn_t20321 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20320, vn_t20321)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20323 = ({
VN_OWN Val vn_t20325 = rt_retain(v_5441);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20325});
});
VN_OWN Val vn_t20324 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t20323, vn_t20324)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20326 = ({
VN_OWN Val vn_t20328 = rt_retain(v_5441);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20328});
});
VN_OWN Val vn_t20327 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t20326, vn_t20327)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

}
}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}
}

}
}

}

}
if (!vn_t20301) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_911_findHandleBraceIdx(Val *env, Val *args) {
  (void)env;
  Val vn_la[4];
  Val vn_result = 0;
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20329 = rt_retain(args[0]);
VN_OWN Val vn_t20330 = rt_retain(args[1]);
VN_OWN Val vn_t20331 = rt_retain(args[2]);
VN_OWN Val vn_t20332 = rt_retain(args[3]);
int vn_t20333 = 0;
if (!vn_t20333) {
VN_OWN Val v_5442 = rt_retain(vn_t20329);
VN_OWN Val v_5443 = rt_retain(vn_t20330);
VN_OWN Val v_5444 = rt_retain(vn_t20331);
VN_OWN Val v_5445 = rt_retain(vn_t20332);
vn_t20333 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20334 = rt_retain(v_5443);
VN_OWN Val vn_t20335 = rt_retain(v_5444);
rt_retain(vn_bool(rt_ge(vn_t20334, vn_t20335)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20336 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20337 = rt_int((int64_t)1LL);
rt_sub(vn_t20336, vn_t20337);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5446 = ({
VN_OWN Val vn_t20338 = rt_retain(v_5442);
VN_OWN Val vn_t20339 = rt_retain(v_5443);
rt_array_get(vn_t20338, vn_t20339);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20340 = ({
VN_OWN Val vn_t20342 = rt_retain(v_5446);
rt_retain(rt_rec_get(vn_t20342, 162));
});
VN_OWN Val vn_t20341 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20340, vn_t20341)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20343 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20344 = rt_int((int64_t)1LL);
rt_sub(vn_t20343, vn_t20344);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20345 = rt_retain(v_5445);
VN_OWN Val vn_t20346 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20345, vn_t20346)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20347 = ({
VN_OWN Val vn_t20349 = rt_retain(v_5446);
rt_retain(rt_rec_get(vn_t20349, 162));
});
VN_OWN Val vn_t20348 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20347, vn_t20348)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20350 = ({
VN_OWN Val vn_t20352 = rt_retain(v_5446);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20352});
});
VN_OWN Val vn_t20351 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20350, vn_t20351)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5447 = ({
VN_OWN Val vn_t20353 = ({
VN_OWN Val vn_t20354 = rt_retain(v_5443);
VN_OWN Val vn_t20355 = rt_int((int64_t)1LL);
rt_add(vn_t20354, vn_t20355);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t20353});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20356 = rt_retain(v_5447);
rt_call_top(fn_909_isHandleClauseKwTok, 1, (Val[]){vn_t20356});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5443);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5442);
Val vn_ta_1 = ({
VN_OWN Val vn_t20357 = rt_retain(v_5443);
VN_OWN Val vn_t20358 = rt_int((int64_t)1LL);
rt_add(vn_t20357, vn_t20358);
});
Val vn_ta_2 = rt_retain(v_5444);
Val vn_ta_3 = rt_int((int64_t)1LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20359 = ({
VN_OWN Val vn_t20361 = rt_retain(v_5446);
rt_retain(rt_rec_get(vn_t20361, 162));
});
VN_OWN Val vn_t20360 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20359, vn_t20360)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20362 = ({
VN_OWN Val vn_t20364 = rt_retain(v_5446);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20364});
});
VN_OWN Val vn_t20363 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t20362, vn_t20363)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20365 = ({
VN_OWN Val vn_t20367 = rt_retain(v_5446);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20367});
});
VN_OWN Val vn_t20366 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t20365, vn_t20366)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20368 = ({
VN_OWN Val vn_t20370 = rt_retain(v_5446);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20370});
});
VN_OWN Val vn_t20369 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20368, vn_t20369)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5442);
Val vn_ta_1 = ({
VN_OWN Val vn_t20371 = rt_retain(v_5443);
VN_OWN Val vn_t20372 = rt_int((int64_t)1LL);
rt_add(vn_t20371, vn_t20372);
});
Val vn_ta_2 = rt_retain(v_5444);
Val vn_ta_3 = ({
VN_OWN Val vn_t20373 = rt_retain(v_5445);
VN_OWN Val vn_t20374 = rt_int((int64_t)1LL);
rt_add(vn_t20373, vn_t20374);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20375 = ({
VN_OWN Val vn_t20377 = rt_retain(v_5446);
rt_retain(rt_rec_get(vn_t20377, 162));
});
VN_OWN Val vn_t20376 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20375, vn_t20376)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20378 = ({
VN_OWN Val vn_t20380 = rt_retain(v_5446);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20380});
});
VN_OWN Val vn_t20379 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t20378, vn_t20379)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20381 = ({
VN_OWN Val vn_t20383 = rt_retain(v_5446);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20383});
});
VN_OWN Val vn_t20382 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t20381, vn_t20382)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20384 = ({
VN_OWN Val vn_t20386 = rt_retain(v_5446);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20386});
});
VN_OWN Val vn_t20385 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t20384, vn_t20385)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5442);
Val vn_ta_1 = ({
VN_OWN Val vn_t20387 = rt_retain(v_5443);
VN_OWN Val vn_t20388 = rt_int((int64_t)1LL);
rt_add(vn_t20387, vn_t20388);
});
Val vn_ta_2 = rt_retain(v_5444);
Val vn_ta_3 = ({
VN_OWN Val vn_t20389 = rt_retain(v_5445);
VN_OWN Val vn_t20390 = rt_int((int64_t)1LL);
rt_sub(vn_t20389, vn_t20390);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_5442);
Val vn_ta_1 = ({
VN_OWN Val vn_t20391 = rt_retain(v_5443);
VN_OWN Val vn_t20392 = rt_int((int64_t)1LL);
rt_add(vn_t20391, vn_t20392);
});
Val vn_ta_2 = rt_retain(v_5444);
Val vn_ta_3 = rt_retain(v_5445);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

}
}

}
}

}
}

}

}
}

}

}
if (!vn_t20333) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_912_findBraceCloseFrom(Val *env, Val *args) {
  (void)env;
  Val vn_la[4];
  Val vn_result = 0;
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20393 = rt_retain(args[0]);
VN_OWN Val vn_t20394 = rt_retain(args[1]);
VN_OWN Val vn_t20395 = rt_retain(args[2]);
VN_OWN Val vn_t20396 = rt_retain(args[3]);
int vn_t20397 = 0;
if (!vn_t20397) {
VN_OWN Val v_5448 = rt_retain(vn_t20393);
VN_OWN Val v_5449 = rt_retain(vn_t20394);
VN_OWN Val v_5450 = rt_retain(vn_t20395);
VN_OWN Val v_5451 = rt_retain(vn_t20396);
vn_t20397 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20398 = rt_retain(v_5449);
VN_OWN Val vn_t20399 = rt_retain(v_5450);
rt_retain(vn_bool(rt_ge(vn_t20398, vn_t20399)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20400 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20401 = rt_int((int64_t)1LL);
rt_sub(vn_t20400, vn_t20401);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5452 = ({
VN_OWN Val vn_t20402 = rt_retain(v_5448);
VN_OWN Val vn_t20403 = rt_retain(v_5449);
rt_array_get(vn_t20402, vn_t20403);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20404 = ({
VN_OWN Val vn_t20406 = rt_retain(v_5452);
rt_retain(rt_rec_get(vn_t20406, 162));
});
VN_OWN Val vn_t20405 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20404, vn_t20405)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20407 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20408 = rt_int((int64_t)1LL);
rt_sub(vn_t20407, vn_t20408);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20409 = ({
VN_OWN Val vn_t20411 = rt_retain(v_5452);
rt_retain(rt_rec_get(vn_t20411, 162));
});
VN_OWN Val vn_t20410 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20409, vn_t20410)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20412 = ({
VN_OWN Val vn_t20414 = rt_retain(v_5452);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20414});
});
VN_OWN Val vn_t20413 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20412, vn_t20413)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5448);
Val vn_ta_1 = ({
VN_OWN Val vn_t20415 = rt_retain(v_5449);
VN_OWN Val vn_t20416 = rt_int((int64_t)1LL);
rt_add(vn_t20415, vn_t20416);
});
Val vn_ta_2 = rt_retain(v_5450);
Val vn_ta_3 = ({
VN_OWN Val vn_t20417 = rt_retain(v_5451);
VN_OWN Val vn_t20418 = rt_int((int64_t)1LL);
rt_add(vn_t20417, vn_t20418);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20419 = ({
VN_OWN Val vn_t20421 = rt_retain(v_5452);
rt_retain(rt_rec_get(vn_t20421, 162));
});
VN_OWN Val vn_t20420 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20419, vn_t20420)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20422 = ({
VN_OWN Val vn_t20424 = rt_retain(v_5452);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20424});
});
VN_OWN Val vn_t20423 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t20422, vn_t20423)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20425 = rt_retain(v_5451);
VN_OWN Val vn_t20426 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_le(vn_t20425, vn_t20426)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5449);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5448);
Val vn_ta_1 = ({
VN_OWN Val vn_t20427 = rt_retain(v_5449);
VN_OWN Val vn_t20428 = rt_int((int64_t)1LL);
rt_add(vn_t20427, vn_t20428);
});
Val vn_ta_2 = rt_retain(v_5450);
Val vn_ta_3 = ({
VN_OWN Val vn_t20429 = rt_retain(v_5451);
VN_OWN Val vn_t20430 = rt_int((int64_t)1LL);
rt_sub(vn_t20429, vn_t20430);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

} else {
Val vn_ta_0 = rt_retain(v_5448);
Val vn_ta_1 = ({
VN_OWN Val vn_t20431 = rt_retain(v_5449);
VN_OWN Val vn_t20432 = rt_int((int64_t)1LL);
rt_add(vn_t20431, vn_t20432);
});
Val vn_ta_2 = rt_retain(v_5450);
Val vn_ta_3 = rt_retain(v_5451);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

}
}

}
}

}

}
}

}

}
if (!vn_t20397) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_913_setReturnClause(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20433 = rt_retain(args[0]);
VN_OWN Val vn_t20434 = rt_retain(args[1]);
VN_OWN Val vn_t20435 = rt_retain(args[2]);
int vn_t20436 = 0;
if (!vn_t20436) {
VN_OWN Val v_5453 = rt_retain(vn_t20433);
VN_OWN Val v_5454 = rt_retain(vn_t20434);
VN_OWN Val v_5455 = rt_retain(vn_t20435);
vn_t20436 = 1;
{
{
VN_OWN Val vn_t20437 = ({
VN_OWN Val vn_t20439 = rt_retain(v_5453);
VN_OWN Val vn_t20440 = rt_int((int64_t)0LL);
rt_array_get(vn_t20439, vn_t20440);
});
int vn_t20438 = 0;
if (!vn_t20438) {
if (rt_is_adt(vn_t20437) && rt_adt_tag(vn_t20437) == 4) {
Val vn_t20442 = rt_adt_field(vn_t20437, 0);
vn_t20438 = 1;
{
{
VN_OWN Val vn_t20441 = rt_str_new("duplicate return clause in handle", 33);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t20441});
}
goto vn_loop_done;

}


}
}
if (!vn_t20438) {
if (rt_is_adt(vn_t20437) && rt_adt_tag(vn_t20437) == 3) {
vn_t20438 = 1;
{
vn_result = ({
VN_OWN Val vn_t20443 = rt_retain(v_5453);
VN_OWN Val vn_t20444 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20445 = ({
VN_OWN Val vn_t20446 = ({
VN_OWN Val vn_t20447 = rt_retain(v_5454);
VN_OWN Val vn_t20448 = rt_retain(v_5455);
rt_alloc_adt(77, 2, (Val[]){vn_t20447, vn_t20448});
});
rt_alloc_adt(4, 1, (Val[]){vn_t20446});
});
(rt_array_set(vn_t20443, vn_t20444, vn_t20445), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}


}
}
if (!vn_t20438) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t20436) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_914_parseHandleClauseSlice(Val *env, Val *args) {
  (void)env;
  Val vn_la[4];
  Val vn_result = 0;
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20449 = rt_retain(args[0]);
VN_OWN Val vn_t20450 = rt_retain(args[1]);
VN_OWN Val vn_t20451 = rt_retain(args[2]);
VN_OWN Val vn_t20452 = rt_retain(args[3]);
int vn_t20453 = 0;
if (!vn_t20453) {
VN_OWN Val v_5456 = rt_retain(vn_t20449);
VN_OWN Val v_5457 = rt_retain(vn_t20450);
VN_OWN Val v_5458 = rt_retain(vn_t20451);
VN_OWN Val v_5459 = rt_retain(vn_t20452);
vn_t20453 = 1;
{
{ VN_OWN Val v_5460 = ({
VN_OWN Val vn_t20454 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t20454});
});
{ VN_OWN Val v_5461 = ({
VN_OWN Val vn_t20455 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t20455});
});
{ VN_OWN Val v_5462 = ({
VN_OWN Val vn_t20456 = rt_int((int64_t)2LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t20456});
});
{ VN_OWN Val v_5463 = ({
VN_OWN Val vn_t20457 = rt_retain(g_ctor_0);
rt_array_new(vn_t20457);
});
{ VN_OWN Val v_5464 = ({
VN_OWN Val vn_t20458 = rt_retain(v_5460);
VN_OWN Val vn_t20459 = rt_retain(v_5456);
VN_OWN Val vn_t20460 = rt_retain(v_5457);
VN_OWN Val vn_t20461 = rt_retain(v_5463);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t20458, vn_t20459, vn_t20460, vn_t20461});
});
{ VN_OWN Val v_5465 = ({
VN_OWN Val vn_t20462 = rt_retain(g_ctor_25);
VN_OWN Val vn_t20463 = rt_retain(g_ctor_30);
VN_OWN Val vn_t20464 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20465 = rt_int((int64_t)0LL);
rt_call_top(fn_674_mkToken, 4, (Val[]){vn_t20462, vn_t20463, vn_t20464, vn_t20465});
});
{ VN_OWN Val v_5466 = ({
VN_OWN Val vn_t20466 = rt_retain(v_5463);
VN_OWN Val vn_t20467 = rt_retain(v_5465);
(rt_array_push(vn_t20466, vn_t20467), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5467 = ({
VN_OWN Val vn_t20468 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20469 = rt_retain(v_5463);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20468, vn_t20469});
});
{ VN_OWN Val v_5468 = ({
VN_OWN Val vn_t20470 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20471 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20470, vn_t20471});
});
{ VN_OWN Val v_5469 = ({
VN_OWN Val vn_t20472 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20473 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20472, vn_t20473});
});
{ VN_OWN Val v_5470 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20474 = rt_str_new("return", 6);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t20474});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5471 = ({
VN_OWN Val vn_t20475 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20475});
});
({
VN_OWN Val v_5472 = ({
VN_OWN Val vn_t20476 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t20476});
});
({
VN_OWN Val v_5473 = ({
VN_OWN Val vn_t20477 = rt_str_new("->", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t20477});
});
({
VN_OWN Val v_5474 = ({
VN_OWN Val vn_t20478 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t20478});
});
({
VN_OWN Val v_5475 = ({
VN_OWN Val vn_t20479 = rt_retain(v_5459);
VN_OWN Val vn_t20480 = rt_retain(v_5472);
VN_OWN Val vn_t20481 = rt_retain(v_5474);
rt_call_top(fn_913_setReturnClause, 3, (Val[]){vn_t20479, vn_t20480, vn_t20481});
});
rt_int((int64_t)0LL);
});
});
});
});
})) : (({
VN_OWN Val v_5476 = ({
VN_OWN Val vn_t20483 = ({
VN_OWN Val vn_t20482 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20482});
});
rt_retain(rt_rec_get(vn_t20483, 163));
});
({
VN_OWN Val v_5477 = ({
VN_OWN Val vn_t20484 = rt_retain(g_ctor_0);
rt_call_top(fn_906_parseHandlerKind, 1, (Val[]){vn_t20484});
});
({
VN_OWN Val v_5478 = ({
VN_OWN Val vn_t20485 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t20485});
});
({
VN_OWN Val v_5479 = ({
VN_OWN Val vn_t20486 = rt_retain(g_ctor_0);
rt_array_new(vn_t20486);
});
({
VN_OWN Val v_5480 = ({
VN_OWN Val vn_t20487 = rt_retain(v_5479);
rt_call_top(fn_919_parseHandleClausePats, 1, (Val[]){vn_t20487});
});
({
VN_OWN Val v_5481 = ({
VN_OWN Val vn_t20488 = rt_str_new("->", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t20488});
});
({
VN_OWN Val v_5482 = ({
VN_OWN Val vn_t20489 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t20489});
});
({
VN_OWN Val v_5483 = ({
VN_OWN Val vn_t20490 = rt_retain(v_5458);
VN_OWN Val vn_t20491 = ({
VN_OWN Val vn_t20492 = rt_retain(v_5477);
VN_OWN Val vn_t20493 = rt_retain(v_5478);
VN_OWN Val vn_t20494 = rt_retain(v_5479);
VN_OWN Val vn_t20495 = rt_retain(v_5482);
VN_OWN Val vn_t20496 = rt_retain(v_5476);
rt_alloc_adt(78, 5, (Val[]){vn_t20492, vn_t20493, vn_t20494, vn_t20495, vn_t20496});
});
(rt_array_push(vn_t20490, vn_t20491), rt_retain(g_ctor_0));
});
rt_int((int64_t)0LL);
});
});
});
});
});
});
});
}));
});
{ VN_OWN Val v_5484 = ({
VN_OWN Val vn_t20497 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20498 = rt_retain(v_5460);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20497, vn_t20498});
});
{ VN_OWN Val v_5485 = ({
VN_OWN Val vn_t20499 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20500 = rt_retain(v_5461);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20499, vn_t20500});
});
{
VN_OWN Val vn_t20501 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20502 = rt_retain(v_5462);
vn_result = rt_tail_make(fn_728_pset, 2, (Val[]){vn_t20501, vn_t20502});
}
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t20453) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_915_parseBraceHandleClauses(Val *env, Val *args) {
  (void)env;
  Val vn_la[5];
  Val vn_result = 0;
  vn_la[4] = rt_retain(args[4]);
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20503 = rt_retain(args[0]);
VN_OWN Val vn_t20504 = rt_retain(args[1]);
VN_OWN Val vn_t20505 = rt_retain(args[2]);
VN_OWN Val vn_t20506 = rt_retain(args[3]);
VN_OWN Val vn_t20507 = rt_retain(args[4]);
int vn_t20508 = 0;
if (!vn_t20508) {
VN_OWN Val v_5486 = rt_retain(vn_t20503);
VN_OWN Val v_5487 = rt_retain(vn_t20504);
VN_OWN Val v_5488 = rt_retain(vn_t20505);
VN_OWN Val v_5489 = rt_retain(vn_t20506);
VN_OWN Val v_5490 = rt_retain(vn_t20507);
vn_t20508 = 1;
{
{ VN_OWN Val v_5491 = ({
VN_OWN Val vn_t20509 = rt_retain(g_ctor_0);
rt_array_new(vn_t20509);
});
{ VN_OWN Val v_5492 = ({
VN_OWN Val vn_t20510 = rt_retain(v_5491);
VN_OWN Val vn_t20511 = ({
VN_OWN Val vn_t20512 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20513 = rt_int((int64_t)1LL);
rt_sub(vn_t20512, vn_t20513);
});
(rt_array_push(vn_t20510, vn_t20511), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5493 = ({
VN_OWN Val vn_t20514 = rt_retain(v_5486);
VN_OWN Val vn_t20515 = rt_retain(v_5487);
VN_OWN Val vn_t20516 = rt_retain(v_5488);
VN_OWN Val vn_t20517 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20518 = rt_retain(v_5491);
VN_OWN Val vn_t20519 = rt_retain(v_5489);
VN_OWN Val vn_t20520 = rt_retain(v_5490);
rt_call_top(fn_916_parseBraceHandleScan, 7, (Val[]){vn_t20514, vn_t20515, vn_t20516, vn_t20517, vn_t20518, vn_t20519, vn_t20520});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t20508) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[4]);
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_916_parseBraceHandleScan(Val *env, Val *args) {
  (void)env;
  Val vn_la[7];
  Val vn_result = 0;
  vn_la[6] = rt_retain(args[6]);
  vn_la[5] = rt_retain(args[5]);
  vn_la[4] = rt_retain(args[4]);
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20521 = rt_retain(args[0]);
VN_OWN Val vn_t20522 = rt_retain(args[1]);
VN_OWN Val vn_t20523 = rt_retain(args[2]);
VN_OWN Val vn_t20524 = rt_retain(args[3]);
VN_OWN Val vn_t20525 = rt_retain(args[4]);
VN_OWN Val vn_t20526 = rt_retain(args[5]);
VN_OWN Val vn_t20527 = rt_retain(args[6]);
int vn_t20528 = 0;
if (!vn_t20528) {
VN_OWN Val v_5494 = rt_retain(vn_t20521);
VN_OWN Val v_5495 = rt_retain(vn_t20522);
VN_OWN Val v_5496 = rt_retain(vn_t20523);
VN_OWN Val v_5497 = rt_retain(vn_t20524);
VN_OWN Val v_5498 = rt_retain(vn_t20525);
VN_OWN Val v_5499 = rt_retain(vn_t20526);
VN_OWN Val v_5500 = rt_retain(vn_t20527);
vn_t20528 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20529 = rt_retain(v_5495);
VN_OWN Val vn_t20530 = rt_retain(v_5496);
rt_retain(vn_bool(rt_ge(vn_t20529, vn_t20530)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5501 = ({
VN_OWN Val vn_t20531 = rt_retain(v_5498);
VN_OWN Val vn_t20532 = rt_int((int64_t)0LL);
rt_array_get(vn_t20531, vn_t20532);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20533 = rt_retain(v_5501);
VN_OWN Val vn_t20534 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t20533, vn_t20534)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20535 = rt_retain(v_5501);
VN_OWN Val vn_t20536 = rt_retain(v_5496);
VN_OWN Val vn_t20537 = rt_retain(v_5499);
VN_OWN Val vn_t20538 = rt_retain(v_5500);
vn_result = rt_tail_make(fn_914_parseHandleClauseSlice, 4, (Val[]){vn_t20535, vn_t20536, vn_t20537, vn_t20538});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_5502 = ({
VN_OWN Val vn_t20539 = rt_retain(v_5494);
VN_OWN Val vn_t20540 = rt_retain(v_5495);
rt_array_get(vn_t20539, vn_t20540);
});
{ VN_OWN Val v_5503 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20541 = rt_retain(v_5495);
VN_OWN Val vn_t20542 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t20541, vn_t20542)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20543 = rt_retain(v_5494);
VN_OWN Val vn_t20544 = ({
VN_OWN Val vn_t20545 = rt_retain(v_5495);
VN_OWN Val vn_t20546 = rt_int((int64_t)1LL);
rt_sub(vn_t20545, vn_t20546);
});
rt_array_get(vn_t20543, vn_t20544);
})) : (({
VN_OWN Val vn_t20547 = rt_retain(g_ctor_25);
VN_OWN Val vn_t20548 = rt_retain(g_ctor_30);
VN_OWN Val vn_t20549 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20550 = rt_int((int64_t)0LL);
rt_call_top(fn_674_mkToken, 4, (Val[]){vn_t20547, vn_t20548, vn_t20549, vn_t20550});
}));
});
{ VN_OWN Val v_5504 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20551 = rt_retain(v_5497);
VN_OWN Val vn_t20552 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20551, vn_t20552)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20553 = ({
VN_OWN Val vn_t20555 = rt_retain(v_5502);
VN_OWN Val vn_t20556 = rt_retain(v_5503);
rt_call_top(fn_910_isHandleClauseStartTok, 2, (Val[]){vn_t20555, vn_t20556});
});
VN_OWN Val vn_t20554 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20553, vn_t20554)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5505 = ({
VN_OWN Val vn_t20557 = rt_retain(v_5498);
VN_OWN Val vn_t20558 = rt_int((int64_t)0LL);
rt_array_get(vn_t20557, vn_t20558);
});
({
VN_OWN Val v_5506 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20559 = rt_retain(v_5505);
VN_OWN Val vn_t20560 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t20559, vn_t20560)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20561 = rt_retain(v_5505);
VN_OWN Val vn_t20562 = rt_retain(v_5495);
VN_OWN Val vn_t20563 = rt_retain(v_5499);
VN_OWN Val vn_t20564 = rt_retain(v_5500);
rt_call_top(fn_914_parseHandleClauseSlice, 4, (Val[]){vn_t20561, vn_t20562, vn_t20563, vn_t20564});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val vn_t20565 = rt_retain(v_5498);
VN_OWN Val vn_t20566 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20567 = rt_retain(v_5495);
(rt_array_set(vn_t20565, vn_t20566, vn_t20567), rt_retain(g_ctor_0));
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5507 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20568 = ({
VN_OWN Val vn_t20570 = rt_retain(v_5502);
rt_retain(rt_rec_get(vn_t20570, 162));
});
VN_OWN Val vn_t20569 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20568, vn_t20569)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20571 = ({
VN_OWN Val vn_t20573 = rt_retain(v_5502);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20573});
});
VN_OWN Val vn_t20572 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t20571, vn_t20572)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20574 = ({
VN_OWN Val vn_t20576 = rt_retain(v_5502);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20576});
});
VN_OWN Val vn_t20575 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t20574, vn_t20575)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20577 = ({
VN_OWN Val vn_t20579 = rt_retain(v_5502);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20579});
});
VN_OWN Val vn_t20578 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20577, vn_t20578)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20580 = rt_retain(v_5497);
VN_OWN Val vn_t20581 = rt_int((int64_t)1LL);
rt_add(vn_t20580, vn_t20581);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20582 = ({
VN_OWN Val vn_t20584 = rt_retain(v_5502);
rt_retain(rt_rec_get(vn_t20584, 162));
});
VN_OWN Val vn_t20583 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20582, vn_t20583)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20585 = ({
VN_OWN Val vn_t20587 = rt_retain(v_5502);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20587});
});
VN_OWN Val vn_t20586 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t20585, vn_t20586)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20588 = ({
VN_OWN Val vn_t20590 = rt_retain(v_5502);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20590});
});
VN_OWN Val vn_t20589 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t20588, vn_t20589)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20591 = ({
VN_OWN Val vn_t20593 = rt_retain(v_5502);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20593});
});
VN_OWN Val vn_t20592 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t20591, vn_t20592)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20594 = rt_retain(v_5497);
VN_OWN Val vn_t20595 = rt_int((int64_t)1LL);
rt_sub(vn_t20594, vn_t20595);
})) : (rt_retain(v_5497));
}));
});
Val vn_ta_0 = rt_retain(v_5494);
Val vn_ta_1 = ({
VN_OWN Val vn_t20596 = rt_retain(v_5495);
VN_OWN Val vn_t20597 = rt_int((int64_t)1LL);
rt_add(vn_t20596, vn_t20597);
});
Val vn_ta_2 = rt_retain(v_5496);
Val vn_ta_3 = rt_retain(v_5507);
Val vn_ta_4 = rt_retain(v_5498);
Val vn_ta_5 = rt_retain(v_5499);
Val vn_ta_6 = rt_retain(v_5500);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
rt_release(vn_la[6]); vn_la[6] = vn_ta_6;
goto vn_loop_top;

}

}

}

}

}
}

}

}
if (!vn_t20528) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[6]);
  rt_release(vn_la[5]);
  rt_release(vn_la[4]);
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_917_parseHandle(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20598 = rt_retain(args[0]);
int vn_t20599 = 0;
if (!vn_t20599) {
if (rt_is_adt(vn_t20598) && rt_adt_tag(vn_t20598) == 0) {
vn_t20599 = 1;
{
{ VN_OWN Val v_5508 = ({
VN_OWN Val vn_t20600 = rt_str_new("handle", 6);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t20600});
});
{ VN_OWN Val v_5509 = ({
VN_OWN Val vn_t20601 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t20601});
});
{ VN_OWN Val v_5510 = ({
VN_OWN Val vn_t20602 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t20602});
});
{ VN_OWN Val v_5511 = ({
VN_OWN Val vn_t20603 = rt_retain(v_5510);
VN_OWN Val vn_t20604 = rt_retain(v_5509);
VN_OWN Val vn_t20605 = ({
VN_OWN Val vn_t20606 = rt_retain(v_5510);
rt_array_length(vn_t20606);
});
VN_OWN Val vn_t20607 = rt_int((int64_t)0LL);
rt_call_top(fn_911_findHandleBraceIdx, 4, (Val[]){vn_t20603, vn_t20604, vn_t20605, vn_t20607});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20608 = rt_retain(v_5511);
VN_OWN Val vn_t20609 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t20608, vn_t20609)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5512 = ({
VN_OWN Val vn_t20610 = rt_retain(v_5509);
VN_OWN Val vn_t20611 = rt_retain(v_5511);
rt_call_top(fn_806_parseSliceExpr, 2, (Val[]){vn_t20610, vn_t20611});
});
{ VN_OWN Val v_5513 = ({
VN_OWN Val vn_t20612 = rt_retain(v_5510);
VN_OWN Val vn_t20613 = ({
VN_OWN Val vn_t20614 = rt_retain(v_5511);
VN_OWN Val vn_t20615 = rt_int((int64_t)1LL);
rt_add(vn_t20614, vn_t20615);
});
VN_OWN Val vn_t20616 = ({
VN_OWN Val vn_t20617 = rt_retain(v_5510);
rt_array_length(vn_t20617);
});
VN_OWN Val vn_t20618 = rt_int((int64_t)1LL);
rt_call_top(fn_912_findBraceCloseFrom, 4, (Val[]){vn_t20612, vn_t20613, vn_t20616, vn_t20618});
});
{ VN_OWN Val v_5514 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20619 = rt_retain(v_5513);
VN_OWN Val vn_t20620 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t20619, vn_t20620)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20621 = rt_str_new("unterminated brace handler block", 32);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20621});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5515 = ({
VN_OWN Val vn_t20622 = rt_retain(g_ctor_0);
rt_array_new(vn_t20622);
});
{ VN_OWN Val v_5516 = ({
VN_OWN Val vn_t20623 = rt_retain(g_ctor_0);
rt_array_new(vn_t20623);
});
{ VN_OWN Val v_5517 = ({
VN_OWN Val vn_t20624 = rt_retain(v_5516);
VN_OWN Val vn_t20625 = rt_retain(g_ctor_3);
(rt_array_push(vn_t20624, vn_t20625), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5518 = ({
VN_OWN Val vn_t20626 = rt_retain(v_5510);
VN_OWN Val vn_t20627 = ({
VN_OWN Val vn_t20628 = rt_retain(v_5511);
VN_OWN Val vn_t20629 = rt_int((int64_t)1LL);
rt_add(vn_t20628, vn_t20629);
});
VN_OWN Val vn_t20630 = rt_retain(v_5513);
VN_OWN Val vn_t20631 = rt_retain(v_5515);
VN_OWN Val vn_t20632 = rt_retain(v_5516);
rt_call_top(fn_915_parseBraceHandleClauses, 5, (Val[]){vn_t20626, vn_t20627, vn_t20630, vn_t20631, vn_t20632});
});
{ VN_OWN Val v_5519 = ({
VN_OWN Val vn_t20633 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20634 = ({
VN_OWN Val vn_t20635 = rt_retain(v_5513);
VN_OWN Val vn_t20636 = rt_int((int64_t)1LL);
rt_add(vn_t20635, vn_t20636);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20633, vn_t20634});
});
vn_result = ({
VN_OWN Val vn_t20637 = rt_retain(v_5512);
VN_OWN Val vn_t20638 = ({
VN_OWN Val vn_t20639 = rt_retain(v_5516);
VN_OWN Val vn_t20640 = rt_int((int64_t)0LL);
rt_array_get(vn_t20639, vn_t20640);
});
VN_OWN Val vn_t20641 = rt_retain(v_5515);
rt_alloc_adt(98, 3, (Val[]){vn_t20637, vn_t20638, vn_t20641});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

} else {
{ VN_OWN Val v_5520 = ({
VN_OWN Val vn_t20642 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t20642});
});
{ VN_OWN Val v_5521 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20643 = ({
VN_OWN Val vn_t20646 = ({
VN_OWN Val vn_t20645 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20645});
});
rt_retain(rt_rec_get(vn_t20646, 162));
});
VN_OWN Val vn_t20644 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20643, vn_t20644)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20647 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20647});
})) : (({
VN_OWN Val vn_t20648 = rt_str_new("expected newline after handle expression", 40);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20648});
}));
});
{ VN_OWN Val v_5522 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20649 = ({
VN_OWN Val vn_t20652 = ({
VN_OWN Val vn_t20651 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20651});
});
rt_retain(rt_rec_get(vn_t20652, 162));
});
VN_OWN Val vn_t20650 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t20649, vn_t20650)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20653 = rt_str_new("expected indented handler clauses", 33);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20653});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5523 = ({
VN_OWN Val vn_t20654 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20654});
});
{ VN_OWN Val v_5524 = ({
VN_OWN Val vn_t20655 = rt_retain(g_ctor_0);
rt_array_new(vn_t20655);
});
{ VN_OWN Val v_5525 = ({
VN_OWN Val vn_t20656 = rt_retain(g_ctor_0);
rt_array_new(vn_t20656);
});
{ VN_OWN Val v_5526 = ({
VN_OWN Val vn_t20657 = rt_retain(v_5525);
VN_OWN Val vn_t20658 = rt_retain(g_ctor_3);
(rt_array_push(vn_t20657, vn_t20658), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5527 = ({
VN_OWN Val vn_t20659 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t20659});
});
{ VN_OWN Val v_5528 = ({
VN_OWN Val vn_t20660 = rt_retain(v_5524);
VN_OWN Val vn_t20661 = rt_retain(v_5525);
rt_call_top(fn_918_parseHandleClauses, 2, (Val[]){vn_t20660, vn_t20661});
});
{ VN_OWN Val v_5529 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20662 = ({
VN_OWN Val vn_t20665 = ({
VN_OWN Val vn_t20664 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20664});
});
rt_retain(rt_rec_get(vn_t20665, 162));
});
VN_OWN Val vn_t20663 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t20662, vn_t20663)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20666 = rt_str_new("unterminated handle expression", 30);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20666});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5530 = ({
VN_OWN Val vn_t20667 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20667});
});
vn_result = ({
VN_OWN Val vn_t20668 = rt_retain(v_5520);
VN_OWN Val vn_t20669 = ({
VN_OWN Val vn_t20670 = rt_retain(v_5525);
VN_OWN Val vn_t20671 = rt_int((int64_t)0LL);
rt_array_get(vn_t20670, vn_t20671);
});
VN_OWN Val vn_t20672 = rt_retain(v_5524);
rt_alloc_adt(98, 3, (Val[]){vn_t20668, vn_t20669, vn_t20672});
});
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}
}

}

}

}

}

}


}
}
if (!vn_t20599) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_918_parseHandleClauses(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20673 = rt_retain(args[0]);
VN_OWN Val vn_t20674 = rt_retain(args[1]);
int vn_t20675 = 0;
if (!vn_t20675) {
VN_OWN Val v_5531 = rt_retain(vn_t20673);
VN_OWN Val v_5532 = rt_retain(vn_t20674);
vn_t20675 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20676 = ({
VN_OWN Val vn_t20679 = ({
VN_OWN Val vn_t20678 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20678});
});
rt_retain(rt_rec_get(vn_t20679, 162));
});
VN_OWN Val vn_t20677 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20676, vn_t20677)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20680 = ({
VN_OWN Val vn_t20683 = ({
VN_OWN Val vn_t20682 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20682});
});
rt_retain(rt_rec_get(vn_t20683, 162));
});
VN_OWN Val vn_t20681 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20680, vn_t20681)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20684 = rt_str_new("unterminated handle expression", 30);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t20684});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5533 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20685 = rt_str_new("return", 6);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t20685});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5534 = ({
VN_OWN Val vn_t20686 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20686});
});
({
VN_OWN Val v_5535 = ({
VN_OWN Val vn_t20687 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t20687});
});
({
VN_OWN Val v_5536 = ({
VN_OWN Val vn_t20688 = rt_str_new("->", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t20688});
});
({
VN_OWN Val v_5537 = ({
VN_OWN Val vn_t20689 = rt_retain(g_ctor_0);
rt_call_top(fn_794_parseBranch, 1, (Val[]){vn_t20689});
});
({
VN_OWN Val v_5538 = ({
VN_OWN Val vn_t20690 = rt_retain(v_5532);
VN_OWN Val vn_t20691 = rt_retain(v_5535);
VN_OWN Val vn_t20692 = rt_retain(v_5537);
rt_call_top(fn_913_setReturnClause, 3, (Val[]){vn_t20690, vn_t20691, vn_t20692});
});
rt_int((int64_t)0LL);
});
});
});
});
})) : (({
VN_OWN Val v_5539 = ({
VN_OWN Val vn_t20694 = ({
VN_OWN Val vn_t20693 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20693});
});
rt_retain(rt_rec_get(vn_t20694, 163));
});
({
VN_OWN Val v_5540 = ({
VN_OWN Val vn_t20695 = rt_retain(g_ctor_0);
rt_call_top(fn_906_parseHandlerKind, 1, (Val[]){vn_t20695});
});
({
VN_OWN Val v_5541 = ({
VN_OWN Val vn_t20696 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t20696});
});
({
VN_OWN Val v_5542 = ({
VN_OWN Val vn_t20697 = rt_retain(g_ctor_0);
rt_array_new(vn_t20697);
});
({
VN_OWN Val v_5543 = ({
VN_OWN Val vn_t20698 = rt_retain(v_5542);
rt_call_top(fn_919_parseHandleClausePats, 1, (Val[]){vn_t20698});
});
({
VN_OWN Val v_5544 = ({
VN_OWN Val vn_t20699 = rt_str_new("->", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t20699});
});
({
VN_OWN Val v_5545 = ({
VN_OWN Val vn_t20700 = rt_retain(g_ctor_0);
rt_call_top(fn_794_parseBranch, 1, (Val[]){vn_t20700});
});
({
VN_OWN Val vn_t20701 = rt_retain(v_5531);
VN_OWN Val vn_t20702 = ({
VN_OWN Val vn_t20703 = rt_retain(v_5540);
VN_OWN Val vn_t20704 = rt_retain(v_5541);
VN_OWN Val vn_t20705 = rt_retain(v_5542);
VN_OWN Val vn_t20706 = rt_retain(v_5545);
VN_OWN Val vn_t20707 = rt_retain(v_5539);
rt_alloc_adt(78, 5, (Val[]){vn_t20703, vn_t20704, vn_t20705, vn_t20706, vn_t20707});
});
(rt_array_push(vn_t20701, vn_t20702), rt_retain(g_ctor_0));
});
});
});
});
});
});
});
}));
});
{ VN_OWN Val v_5546 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20708 = ({
VN_OWN Val vn_t20711 = ({
VN_OWN Val vn_t20710 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20710});
});
rt_retain(rt_rec_get(vn_t20711, 162));
});
VN_OWN Val vn_t20709 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20708, vn_t20709)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20712 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20712});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5547 = ({
VN_OWN Val vn_t20713 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t20713});
});
Val vn_ta_0 = rt_retain(v_5531);
Val vn_ta_1 = rt_retain(v_5532);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}
}

}
}

}

}
if (!vn_t20675) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_919_parseHandleClausePats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20714 = rt_retain(args[0]);
int vn_t20715 = 0;
if (!vn_t20715) {
VN_OWN Val v_5548 = rt_retain(vn_t20714);
vn_t20715 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20716 = rt_str_new("->", 2);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t20716});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20717 = ({
VN_OWN Val vn_t20720 = ({
VN_OWN Val vn_t20719 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20719});
});
rt_retain(rt_rec_get(vn_t20720, 162));
});
VN_OWN Val vn_t20718 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20717, vn_t20718)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20721 = ({
VN_OWN Val vn_t20724 = ({
VN_OWN Val vn_t20723 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20723});
});
rt_retain(rt_rec_get(vn_t20724, 162));
});
VN_OWN Val vn_t20722 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20721, vn_t20722)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20725 = ({
VN_OWN Val vn_t20728 = ({
VN_OWN Val vn_t20727 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20727});
});
rt_retain(rt_rec_get(vn_t20728, 162));
});
VN_OWN Val vn_t20726 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20725, vn_t20726)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20729 = rt_str_new("expected '->' in handler clause", 31);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t20729});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5549 = ({
VN_OWN Val vn_t20730 = rt_retain(v_5548);
VN_OWN Val vn_t20731 = ({
VN_OWN Val vn_t20732 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t20732});
});
(rt_array_push(vn_t20730, vn_t20731), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5548);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}
}

}

}
if (!vn_t20715) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_920_parseClausePats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20733 = rt_retain(args[0]);
int vn_t20734 = 0;
if (!vn_t20734) {
VN_OWN Val v_5550 = rt_retain(vn_t20733);
vn_t20734 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20735 = rt_str_new("=", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t20735});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20736 = rt_str_new("|", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t20736});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20737 = ({
VN_OWN Val vn_t20740 = ({
VN_OWN Val vn_t20739 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20739});
});
rt_retain(rt_rec_get(vn_t20740, 162));
});
VN_OWN Val vn_t20738 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20737, vn_t20738)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20741 = ({
VN_OWN Val vn_t20744 = ({
VN_OWN Val vn_t20743 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t20743});
});
rt_retain(rt_rec_get(vn_t20744, 162));
});
VN_OWN Val vn_t20742 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t20741, vn_t20742)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20745 = ({
VN_OWN Val vn_t20748 = ({
VN_OWN Val vn_t20747 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t20747});
});
rt_retain(rt_rec_get(vn_t20748, 162));
});
VN_OWN Val vn_t20746 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20745, vn_t20746)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20749 = ({
VN_OWN Val vn_t20751 = ({
VN_OWN Val vn_t20752 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t20752});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20751});
});
VN_OWN Val vn_t20750 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t20749, vn_t20750)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20753 = ({
VN_OWN Val vn_t20756 = ({
VN_OWN Val vn_t20755 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20755});
});
rt_retain(rt_rec_get(vn_t20756, 162));
});
VN_OWN Val vn_t20754 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20753, vn_t20754)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20757 = ({
VN_OWN Val vn_t20760 = ({
VN_OWN Val vn_t20759 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20759});
});
rt_retain(rt_rec_get(vn_t20760, 162));
});
VN_OWN Val vn_t20758 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20757, vn_t20758)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20761 = ({
VN_OWN Val vn_t20764 = ({
VN_OWN Val vn_t20763 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20763});
});
rt_retain(rt_rec_get(vn_t20764, 162));
});
VN_OWN Val vn_t20762 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20761, vn_t20762)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20765 = rt_str_new("expected '=' in function clause", 31);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t20765});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5551 = ({
VN_OWN Val vn_t20766 = rt_retain(v_5550);
VN_OWN Val vn_t20767 = ({
VN_OWN Val vn_t20768 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t20768});
});
(rt_array_push(vn_t20766, vn_t20767), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5550);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}
}

}
}

}

}
if (!vn_t20734) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_921_prescanFixities(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20769 = rt_retain(args[0]);
int vn_t20770 = 0;
if (!vn_t20770) {
VN_OWN Val v_5552 = rt_retain(vn_t20769);
vn_t20770 = 1;
{
{ VN_OWN Val v_5553 = ({
VN_OWN Val vn_t20771 = rt_retain(v_5552);
rt_array_length(vn_t20771);
});
{ VN_OWN Val v_5554 = ({
VN_OWN Val vn_t20772 = rt_retain(v_5552);
VN_OWN Val vn_t20773 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20774 = rt_retain(v_5553);
rt_call_top(fn_922_prescanFixitiesGo, 3, (Val[]){vn_t20772, vn_t20773, vn_t20774});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t20770) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_922_prescanFixitiesGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20775 = rt_retain(args[0]);
VN_OWN Val vn_t20776 = rt_retain(args[1]);
VN_OWN Val vn_t20777 = rt_retain(args[2]);
int vn_t20778 = 0;
if (!vn_t20778) {
VN_OWN Val v_5555 = rt_retain(vn_t20775);
VN_OWN Val v_5556 = rt_retain(vn_t20776);
VN_OWN Val v_5557 = rt_retain(vn_t20777);
vn_t20778 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20779 = rt_retain(v_5556);
VN_OWN Val vn_t20780 = rt_retain(v_5557);
rt_retain(vn_bool(rt_ge(vn_t20779, vn_t20780)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5558 = ({
VN_OWN Val vn_t20781 = rt_retain(v_5555);
VN_OWN Val vn_t20782 = rt_retain(v_5556);
rt_array_get(vn_t20781, vn_t20782);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20783 = ({
VN_OWN Val vn_t20785 = rt_retain(v_5558);
rt_retain(rt_rec_get(vn_t20785, 162));
});
VN_OWN Val vn_t20784 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20783, vn_t20784)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20786 = ({
VN_OWN Val vn_t20788 = rt_retain(v_5558);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20788});
});
VN_OWN Val vn_t20787 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t20786, vn_t20787)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20789 = ({
VN_OWN Val vn_t20791 = rt_retain(v_5558);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20791});
});
VN_OWN Val vn_t20790 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t20789, vn_t20790)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20792 = ({
VN_OWN Val vn_t20794 = rt_retain(v_5558);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20794});
});
VN_OWN Val vn_t20793 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t20792, vn_t20793)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5559 = ({
VN_OWN Val vn_t20795 = rt_retain(v_5555);
VN_OWN Val vn_t20796 = rt_retain(v_5556);
VN_OWN Val vn_t20797 = rt_retain(v_5557);
VN_OWN Val vn_t20798 = ({
VN_OWN Val vn_t20799 = rt_retain(v_5558);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20799});
});
rt_call_top(fn_923_prescanFixityAt, 4, (Val[]){vn_t20795, vn_t20796, vn_t20797, vn_t20798});
});
Val vn_ta_0 = rt_retain(v_5555);
Val vn_ta_1 = ({
VN_OWN Val vn_t20800 = rt_retain(v_5556);
VN_OWN Val vn_t20801 = rt_int((int64_t)1LL);
rt_add(vn_t20800, vn_t20801);
});
Val vn_ta_2 = rt_retain(v_5557);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_5555);
Val vn_ta_1 = ({
VN_OWN Val vn_t20802 = rt_retain(v_5556);
VN_OWN Val vn_t20803 = rt_int((int64_t)1LL);
rt_add(vn_t20802, vn_t20803);
});
Val vn_ta_2 = rt_retain(v_5557);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}
}

}

}
}

}

}
if (!vn_t20778) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_923_prescanFixityAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[4];
  Val vn_result = 0;
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20804 = rt_retain(args[0]);
VN_OWN Val vn_t20805 = rt_retain(args[1]);
VN_OWN Val vn_t20806 = rt_retain(args[2]);
VN_OWN Val vn_t20807 = rt_retain(args[3]);
int vn_t20808 = 0;
if (!vn_t20808) {
VN_OWN Val v_5560 = rt_retain(vn_t20804);
VN_OWN Val v_5561 = rt_retain(vn_t20805);
VN_OWN Val v_5562 = rt_retain(vn_t20806);
VN_OWN Val v_5563 = rt_retain(vn_t20807);
vn_t20808 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20809 = ({
VN_OWN Val vn_t20811 = rt_retain(v_5561);
VN_OWN Val vn_t20812 = rt_int((int64_t)2LL);
rt_add(vn_t20811, vn_t20812);
});
VN_OWN Val vn_t20810 = rt_retain(v_5562);
rt_retain(vn_bool(rt_lt(vn_t20809, vn_t20810)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5564 = ({
VN_OWN Val vn_t20813 = rt_retain(v_5560);
VN_OWN Val vn_t20814 = ({
VN_OWN Val vn_t20815 = rt_retain(v_5561);
VN_OWN Val vn_t20816 = rt_int((int64_t)1LL);
rt_add(vn_t20815, vn_t20816);
});
rt_array_get(vn_t20813, vn_t20814);
});
{ VN_OWN Val v_5565 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20817 = rt_retain(v_5563);
VN_OWN Val vn_t20818 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t20817, vn_t20818)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20819 = rt_retain(v_5563);
VN_OWN Val vn_t20820 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t20819, vn_t20820)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)2LL));
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20821 = ({
VN_OWN Val vn_t20823 = rt_retain(v_5564);
rt_retain(rt_rec_get(vn_t20823, 162));
});
VN_OWN Val vn_t20822 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t20821, vn_t20822)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20824 = rt_retain(v_5560);
VN_OWN Val vn_t20825 = ({
VN_OWN Val vn_t20826 = rt_retain(v_5561);
VN_OWN Val vn_t20827 = rt_int((int64_t)2LL);
rt_add(vn_t20826, vn_t20827);
});
VN_OWN Val vn_t20828 = rt_retain(v_5562);
VN_OWN Val vn_t20829 = ({
VN_OWN Val vn_t20830 = ({
VN_OWN Val vn_t20832 = ({
VN_OWN Val vn_t20834 = rt_retain(v_5564);
rt_call_top(fn_152_tokInt, 1, (Val[]){vn_t20834});
});
VN_OWN Val vn_t20833 = rt_int((int64_t)4LL);
rt_mul(vn_t20832, vn_t20833);
});
VN_OWN Val vn_t20831 = rt_retain(v_5565);
rt_add(vn_t20830, vn_t20831);
});
vn_result = rt_tail_make(fn_924_prescanFixityOps, 4, (Val[]){vn_t20824, vn_t20825, vn_t20828, vn_t20829});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t20808) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_924_prescanFixityOps(Val *env, Val *args) {
  (void)env;
  Val vn_la[4];
  Val vn_result = 0;
  vn_la[3] = rt_retain(args[3]);
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20835 = rt_retain(args[0]);
VN_OWN Val vn_t20836 = rt_retain(args[1]);
VN_OWN Val vn_t20837 = rt_retain(args[2]);
VN_OWN Val vn_t20838 = rt_retain(args[3]);
int vn_t20839 = 0;
if (!vn_t20839) {
VN_OWN Val v_5566 = rt_retain(vn_t20835);
VN_OWN Val v_5567 = rt_retain(vn_t20836);
VN_OWN Val v_5568 = rt_retain(vn_t20837);
VN_OWN Val v_5569 = rt_retain(vn_t20838);
vn_t20839 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20840 = rt_retain(v_5567);
VN_OWN Val vn_t20841 = rt_retain(v_5568);
rt_retain(vn_bool(rt_ge(vn_t20840, vn_t20841)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5570 = ({
VN_OWN Val vn_t20842 = rt_retain(v_5566);
VN_OWN Val vn_t20843 = rt_retain(v_5567);
rt_array_get(vn_t20842, vn_t20843);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20844 = ({
VN_OWN Val vn_t20846 = rt_retain(v_5570);
rt_retain(rt_rec_get(vn_t20846, 162));
});
VN_OWN Val vn_t20845 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20844, vn_t20845)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20847 = ({
VN_OWN Val vn_t20849 = rt_retain(v_5570);
rt_retain(rt_rec_get(vn_t20849, 162));
});
VN_OWN Val vn_t20848 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20847, vn_t20848)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5571 = ({
VN_OWN Val vn_t20850 = get_25_gFixities();
VN_OWN Val vn_t20851 = ({
VN_OWN Val vn_t20852 = rt_retain(v_5570);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20852});
});
VN_OWN Val vn_t20853 = rt_retain(v_5569);
(rt_map_set(vn_t20850, vn_t20851, vn_t20853), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20854 = ({
VN_OWN Val vn_t20856 = rt_retain(v_5567);
VN_OWN Val vn_t20857 = rt_int((int64_t)1LL);
rt_add(vn_t20856, vn_t20857);
});
VN_OWN Val vn_t20855 = rt_retain(v_5568);
rt_retain(vn_bool(rt_lt(vn_t20854, vn_t20855)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5572 = ({
VN_OWN Val vn_t20858 = rt_retain(v_5566);
VN_OWN Val vn_t20859 = ({
VN_OWN Val vn_t20860 = rt_retain(v_5567);
VN_OWN Val vn_t20861 = rt_int((int64_t)1LL);
rt_add(vn_t20860, vn_t20861);
});
rt_array_get(vn_t20858, vn_t20859);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20862 = ({
VN_OWN Val vn_t20864 = rt_retain(v_5572);
rt_retain(rt_rec_get(vn_t20864, 162));
});
VN_OWN Val vn_t20863 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20862, vn_t20863)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20865 = ({
VN_OWN Val vn_t20867 = rt_retain(v_5572);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20867});
});
VN_OWN Val vn_t20866 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t20865, vn_t20866)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5566);
Val vn_ta_1 = ({
VN_OWN Val vn_t20868 = rt_retain(v_5567);
VN_OWN Val vn_t20869 = rt_int((int64_t)2LL);
rt_add(vn_t20868, vn_t20869);
});
Val vn_ta_2 = rt_retain(v_5568);
Val vn_ta_3 = rt_retain(v_5569);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t20839) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_925_parseModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20870 = rt_retain(args[0]);
VN_OWN Val vn_t20871 = rt_retain(args[1]);
int vn_t20872 = 0;
if (!vn_t20872) {
VN_OWN Val v_5573 = rt_retain(vn_t20870);
VN_OWN Val v_5574 = rt_retain(vn_t20871);
vn_t20872 = 1;
{
{ VN_OWN Val v_5575 = ({
VN_OWN Val vn_t20873 = ({
VN_OWN Val vn_t20874 = rt_retain(v_5574);
rt_read_file(vn_t20874);
});
VN_OWN Val vn_t20875 = rt_retain(v_5574);
rt_call_top(fn_725_lexSource, 2, (Val[]){vn_t20873, vn_t20875});
});
{ VN_OWN Val v_5576 = ({
VN_OWN Val vn_t20876 = rt_retain(v_5575);
rt_call_top(fn_921_prescanFixities, 1, (Val[]){vn_t20876});
});
{ VN_OWN Val v_5577 = ({
VN_OWN Val vn_t20877 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20878 = rt_retain(v_5575);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20877, vn_t20878});
});
{ VN_OWN Val v_5578 = ({
VN_OWN Val vn_t20879 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20880 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20879, vn_t20880});
});
{ VN_OWN Val v_5579 = ({
VN_OWN Val vn_t20881 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20882 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20881, vn_t20882});
});
{ VN_OWN Val v_5580 = ({
VN_OWN Val vn_t20883 = rt_int((int64_t)3LL);
VN_OWN Val vn_t20884 = rt_retain(v_5574);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20883, vn_t20884});
});
{ VN_OWN Val v_5581 = ({
VN_OWN Val vn_t20885 = rt_retain(g_ctor_0);
rt_array_new(vn_t20885);
});
{ VN_OWN Val v_5582 = ({
VN_OWN Val vn_t20886 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t20886});
});
{ VN_OWN Val v_5583 = ({
VN_OWN Val vn_t20887 = rt_retain(v_5581);
rt_call_top(fn_926_parseModuleDecls, 1, (Val[]){vn_t20887});
});
{
VN_OWN Val vn_t20888 = rt_retain(v_5573);
VN_OWN Val vn_t20889 = rt_retain(v_5574);
VN_OWN Val vn_t20890 = rt_retain(v_5581);
vn_result = rt_tail_make(fn_156_mkSurfaceModule, 3, (Val[]){vn_t20888, vn_t20889, vn_t20890});
}
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t20872) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_926_parseModuleDecls(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20891 = rt_retain(args[0]);
int vn_t20892 = 0;
if (!vn_t20892) {
VN_OWN Val v_5584 = rt_retain(vn_t20891);
vn_t20892 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20893 = ({
VN_OWN Val vn_t20896 = ({
VN_OWN Val vn_t20895 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20895});
});
rt_retain(rt_rec_get(vn_t20896, 162));
});
VN_OWN Val vn_t20894 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20893, vn_t20894)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5585 = ({
VN_OWN Val vn_t20897 = rt_retain(v_5584);
VN_OWN Val vn_t20898 = ({
VN_OWN Val vn_t20899 = rt_retain(g_ctor_0);
rt_call_top(fn_898_parseTopDecl, 1, (Val[]){vn_t20899});
});
(rt_array_push(vn_t20897, vn_t20898), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5586 = ({
VN_OWN Val vn_t20900 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t20900});
});
Val vn_ta_0 = rt_retain(v_5584);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t20892) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_927_makeRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20901 = rt_retain(args[0]);
int vn_t20902 = 0;
if (!vn_t20902) {
if (rt_is_adt(vn_t20901) && rt_adt_tag(vn_t20901) == 0) {
vn_t20902 = 1;
{
vn_result = ({
VN_OWN Val vn_t20903 = rt_str_new(".", 1);
VN_OWN Val vn_t20904 = rt_str_new("prelude/Prelude.vuna", 20);
VN_OWN Val vn_t20905 = rt_str_new("__Entry", 7);
rt_alloc_rec(3, (const uint32_t[]){172, 173, 174}, (const Val[]){vn_t20903, vn_t20904, vn_t20905});
});
goto vn_loop_done;

}


}
}
if (!vn_t20902) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_928_rootPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20906 = rt_retain(args[0]);
int vn_t20907 = 0;
if (!vn_t20907) {
if (rt_is_adt(vn_t20906) && rt_adt_tag(vn_t20906) == 0) {
vn_t20907 = 1;
{
vn_result = ({
VN_OWN Val vn_t20910 = ({
VN_OWN Val vn_t20908 = get_31_gRootBox();
VN_OWN Val vn_t20909 = rt_int((int64_t)0LL);
rt_array_get(vn_t20908, vn_t20909);
});
rt_retain(rt_rec_get(vn_t20910, 172));
});
goto vn_loop_done;

}


}
}
if (!vn_t20907) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_929_preludePath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20911 = rt_retain(args[0]);
int vn_t20912 = 0;
if (!vn_t20912) {
if (rt_is_adt(vn_t20911) && rt_adt_tag(vn_t20911) == 0) {
vn_t20912 = 1;
{
vn_result = ({
VN_OWN Val vn_t20915 = ({
VN_OWN Val vn_t20913 = get_31_gRootBox();
VN_OWN Val vn_t20914 = rt_int((int64_t)0LL);
rt_array_get(vn_t20913, vn_t20914);
});
rt_retain(rt_rec_get(vn_t20915, 173));
});
goto vn_loop_done;

}


}
}
if (!vn_t20912) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_930_entryModuleName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20916 = rt_retain(args[0]);
int vn_t20917 = 0;
if (!vn_t20917) {
if (rt_is_adt(vn_t20916) && rt_adt_tag(vn_t20916) == 0) {
vn_t20917 = 1;
{
vn_result = ({
VN_OWN Val vn_t20920 = ({
VN_OWN Val vn_t20918 = get_31_gRootBox();
VN_OWN Val vn_t20919 = rt_int((int64_t)0LL);
rt_array_get(vn_t20918, vn_t20919);
});
rt_retain(rt_rec_get(vn_t20920, 174));
});
goto vn_loop_done;

}


}
}
if (!vn_t20917) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
