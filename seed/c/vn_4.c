#include "vn_split.h"

Val fn_764_baseOpPrec(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16486 = rt_retain(args[0]);
int vn_t16487 = 0;
if (!vn_t16487) {
VN_OWN Val v_4409 = rt_retain(vn_t16486);
vn_t16487 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16488 = rt_retain(v_4409);
VN_OWN Val vn_t16489 = rt_str_new("$", 1);
rt_retain(vn_bool(rt_eq(vn_t16488, vn_t16489)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16490 = rt_retain(v_4409);
VN_OWN Val vn_t16491 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t16490, vn_t16491)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16492 = rt_retain(v_4409);
VN_OWN Val vn_t16493 = rt_str_new("||", 2);
rt_retain(vn_bool(rt_eq(vn_t16492, vn_t16493)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16494 = rt_retain(v_4409);
VN_OWN Val vn_t16495 = rt_str_new("&&", 2);
rt_retain(vn_bool(rt_eq(vn_t16494, vn_t16495)));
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
VN_OWN Val vn_t16496 = rt_retain(v_4409);
VN_OWN Val vn_t16497 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t16496, vn_t16497)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16498 = rt_retain(v_4409);
VN_OWN Val vn_t16499 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t16498, vn_t16499)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16500 = rt_retain(v_4409);
VN_OWN Val vn_t16501 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t16500, vn_t16501)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16502 = rt_retain(v_4409);
VN_OWN Val vn_t16503 = rt_str_new("<", 1);
rt_retain(vn_bool(rt_eq(vn_t16502, vn_t16503)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16504 = rt_retain(v_4409);
VN_OWN Val vn_t16505 = rt_str_new("<=", 2);
rt_retain(vn_bool(rt_eq(vn_t16504, vn_t16505)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16506 = rt_retain(v_4409);
VN_OWN Val vn_t16507 = rt_str_new(">", 1);
rt_retain(vn_bool(rt_eq(vn_t16506, vn_t16507)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16508 = rt_retain(v_4409);
VN_OWN Val vn_t16509 = rt_str_new(">=", 2);
rt_retain(vn_bool(rt_eq(vn_t16508, vn_t16509)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)3LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16510 = rt_retain(v_4409);
VN_OWN Val vn_t16511 = rt_str_new("::", 2);
rt_retain(vn_bool(rt_eq(vn_t16510, vn_t16511)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)4LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16512 = rt_retain(v_4409);
VN_OWN Val vn_t16513 = rt_str_new("++", 2);
rt_retain(vn_bool(rt_eq(vn_t16512, vn_t16513)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)5LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16514 = rt_retain(v_4409);
VN_OWN Val vn_t16515 = rt_str_new("+", 1);
rt_retain(vn_bool(rt_eq(vn_t16514, vn_t16515)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16516 = rt_retain(v_4409);
VN_OWN Val vn_t16517 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t16516, vn_t16517)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)6LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16518 = rt_retain(v_4409);
VN_OWN Val vn_t16519 = rt_str_new("*", 1);
rt_retain(vn_bool(rt_eq(vn_t16518, vn_t16519)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16520 = rt_retain(v_4409);
VN_OWN Val vn_t16521 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t16520, vn_t16521)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16522 = rt_retain(v_4409);
VN_OWN Val vn_t16523 = rt_str_new("%", 1);
rt_retain(vn_bool(rt_eq(vn_t16522, vn_t16523)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)7LL);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t16524 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16525 = rt_int((int64_t)1LL);
rt_sub(vn_t16524, vn_t16525);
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
if (!vn_t16487) rt_match_fail();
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
VN_OWN Val vn_t16526 = rt_retain(args[0]);
int vn_t16527 = 0;
if (!vn_t16527) {
VN_OWN Val v_4410 = rt_retain(vn_t16526);
vn_t16527 = 1;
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
VN_OWN Val vn_t16528 = rt_retain(v_4410);
VN_OWN Val vn_t16529 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t16528, vn_t16529)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16530 = rt_retain(v_4410);
VN_OWN Val vn_t16531 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t16530, vn_t16531)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16532 = rt_retain(v_4410);
VN_OWN Val vn_t16533 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t16532, vn_t16533)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16534 = rt_retain(v_4410);
VN_OWN Val vn_t16535 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t16534, vn_t16535)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16536 = rt_retain(v_4410);
VN_OWN Val vn_t16537 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t16536, vn_t16537)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16538 = rt_retain(v_4410);
VN_OWN Val vn_t16539 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t16538, vn_t16539)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16540 = rt_retain(v_4410);
VN_OWN Val vn_t16541 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t16540, vn_t16541)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16542 = rt_retain(v_4410);
VN_OWN Val vn_t16543 = rt_str_new(".", 1);
rt_retain(vn_bool(rt_eq(vn_t16542, vn_t16543)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16544 = rt_retain(v_4410);
VN_OWN Val vn_t16545 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t16544, vn_t16545)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16546 = rt_retain(v_4410);
VN_OWN Val vn_t16547 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t16546, vn_t16547)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16548 = rt_retain(v_4410);
VN_OWN Val vn_t16549 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t16548, vn_t16549)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16550 = rt_retain(v_4410);
VN_OWN Val vn_t16551 = rt_str_new("@", 1);
rt_retain(vn_bool(rt_eq(vn_t16550, vn_t16551)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16552 = rt_retain(v_4410);
VN_OWN Val vn_t16553 = rt_str_new("\\", 1);
rt_retain(vn_bool(rt_eq(vn_t16552, vn_t16553)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16554 = rt_retain(v_4410);
VN_OWN Val vn_t16555 = rt_str_new("->", 2);
rt_retain(vn_bool(rt_eq(vn_t16554, vn_t16555)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16556 = rt_retain(v_4410);
VN_OWN Val vn_t16557 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t16556, vn_t16557)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16558 = rt_retain(v_4410);
VN_OWN Val vn_t16559 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t16558, vn_t16559)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16560 = rt_retain(v_4410);
VN_OWN Val vn_t16561 = rt_str_new("`", 1);
rt_retain(vn_bool(rt_eq(vn_t16560, vn_t16561)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t16527) rt_match_fail();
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
VN_OWN Val vn_t16562 = rt_retain(args[0]);
int vn_t16563 = 0;
if (!vn_t16563) {
VN_OWN Val v_4411 = rt_retain(vn_t16562);
vn_t16563 = 1;
{
{ VN_OWN Val v_4412 = ({
VN_OWN Val vn_t16564 = rt_retain(v_4411);
rt_call_top(fn_764_baseOpPrec, 1, (Val[]){vn_t16564});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16565 = rt_retain(v_4412);
VN_OWN Val vn_t16566 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t16565, vn_t16566)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4412);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16567 = get_25_gFixities();
VN_OWN Val vn_t16568 = rt_retain(v_4411);
rt_retain(vn_bool(rt_map_has(vn_t16567, vn_t16568)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16569 = ({
VN_OWN Val vn_t16571 = get_25_gFixities();
VN_OWN Val vn_t16572 = rt_retain(v_4411);
VN_OWN Val vn_t16573 = rt_int((int64_t)0LL);
rt_map_get(vn_t16571, vn_t16572, vn_t16573);
});
VN_OWN Val vn_t16570 = rt_int((int64_t)4LL);
rt_div(vn_t16569, vn_t16570);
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
if (!vn_t16563) rt_match_fail();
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
VN_OWN Val vn_t16574 = rt_retain(args[0]);
int vn_t16575 = 0;
if (!vn_t16575) {
VN_OWN Val v_4413 = rt_retain(vn_t16574);
vn_t16575 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16576 = rt_retain(v_4413);
VN_OWN Val vn_t16577 = rt_str_new("$", 1);
rt_retain(vn_bool(rt_eq(vn_t16576, vn_t16577)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16578 = rt_retain(v_4413);
VN_OWN Val vn_t16579 = rt_str_new("::", 2);
rt_retain(vn_bool(rt_eq(vn_t16578, vn_t16579)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16580 = rt_retain(v_4413);
VN_OWN Val vn_t16581 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t16580, vn_t16581)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16582 = get_25_gFixities();
VN_OWN Val vn_t16583 = rt_retain(v_4413);
rt_retain(vn_bool(rt_map_has(vn_t16582, vn_t16583)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16584 = ({
VN_OWN Val vn_t16586 = get_25_gFixities();
VN_OWN Val vn_t16587 = rt_retain(v_4413);
VN_OWN Val vn_t16588 = rt_int((int64_t)0LL);
rt_map_get(vn_t16586, vn_t16587, vn_t16588);
});
VN_OWN Val vn_t16585 = rt_int((int64_t)4LL);
rt_mod(vn_t16584, vn_t16585);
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
if (!vn_t16575) rt_match_fail();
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
VN_OWN Val vn_t16589 = rt_retain(args[0]);
int vn_t16590 = 0;
if (!vn_t16590) {
VN_OWN Val v_4414 = rt_retain(vn_t16589);
vn_t16590 = 1;
{
{ VN_OWN Val v_4415 = ({
VN_OWN Val vn_t16591 = rt_retain(g_ctor_0);
rt_call_top(fn_772_pUnary, 1, (Val[]){vn_t16591});
});
{
VN_OWN Val vn_t16592 = rt_retain(v_4415);
VN_OWN Val vn_t16593 = rt_retain(v_4414);
vn_result = rt_tail_make(fn_770_pExprLoop, 2, (Val[]){vn_t16592, vn_t16593});
}
goto vn_loop_done;

}

}

}
if (!vn_t16590) rt_match_fail();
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
VN_OWN Val vn_t16594 = rt_retain(args[0]);
int vn_t16595 = 0;
if (!vn_t16595) {
VN_OWN Val v_4416 = rt_retain(vn_t16594);
vn_t16595 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16596 = ({
VN_OWN Val vn_t16598 = rt_retain(v_4416);
rt_retain(rt_rec_get(vn_t16598, 165));
});
VN_OWN Val vn_t16597 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16596, vn_t16597)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16599 = ({
VN_OWN Val vn_t16601 = rt_retain(v_4416);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16601});
});
VN_OWN Val vn_t16600 = rt_str_new("`", 1);
rt_retain(vn_bool(rt_ne(vn_t16599, vn_t16600)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16602 = ({
VN_OWN Val vn_t16603 = ({
VN_OWN Val vn_t16604 = rt_retain(v_4416);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16604});
});
rt_call_top(fn_765_isReservedOp, 1, (Val[]){vn_t16603});
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t16602});
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t16595) rt_match_fail();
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
VN_OWN Val vn_t16605 = rt_retain(args[0]);
VN_OWN Val vn_t16606 = rt_retain(args[1]);
int vn_t16607 = 0;
if (!vn_t16607) {
VN_OWN Val v_4417 = rt_retain(vn_t16605);
VN_OWN Val v_4418 = rt_retain(vn_t16606);
vn_t16607 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16608 = ({
VN_OWN Val vn_t16610 = rt_int((int64_t)2LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16610});
});
VN_OWN Val vn_t16609 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16608, vn_t16609)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4417);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4419 = ({
VN_OWN Val vn_t16611 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16611});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16612 = ({
VN_OWN Val vn_t16614 = rt_retain(v_4419);
rt_retain(rt_rec_get(vn_t16614, 165));
});
VN_OWN Val vn_t16613 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t16612, vn_t16613)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16615 = ({
VN_OWN Val vn_t16618 = ({
VN_OWN Val vn_t16617 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t16617});
});
rt_retain(rt_rec_get(vn_t16618, 165));
});
VN_OWN Val vn_t16616 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t16615, vn_t16616)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16619 = ({
VN_OWN Val vn_t16620 = ({
VN_OWN Val vn_t16621 = ({
VN_OWN Val vn_t16623 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16623});
});
VN_OWN Val vn_t16622 = rt_int((int64_t)2LL);
rt_add(vn_t16621, vn_t16622);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t16620});
});
rt_call_top(fn_769_isContOpToken, 1, (Val[]){vn_t16619});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4420 = ({
VN_OWN Val vn_t16624 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16624});
});
{ VN_OWN Val v_4421 = ({
VN_OWN Val vn_t16625 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16625});
});
{ VN_OWN Val v_4422 = ({
VN_OWN Val vn_t16626 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16627 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t16626, vn_t16627});
});
{ VN_OWN Val v_4423 = ({
VN_OWN Val vn_t16628 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16629 = ({
VN_OWN Val vn_t16630 = ({
VN_OWN Val vn_t16632 = rt_int((int64_t)4LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16632});
});
VN_OWN Val vn_t16631 = rt_int((int64_t)1LL);
rt_add(vn_t16630, vn_t16631);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t16628, vn_t16629});
});
Val vn_ta_0 = rt_retain(v_4417);
Val vn_ta_1 = rt_retain(v_4418);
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
VN_OWN Val vn_t16633 = ({
VN_OWN Val vn_t16635 = rt_retain(v_4419);
rt_retain(rt_rec_get(vn_t16635, 165));
});
VN_OWN Val vn_t16634 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t16633, vn_t16634)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16636 = ({
VN_OWN Val vn_t16637 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t16637});
});
rt_call_top(fn_769_isContOpToken, 1, (Val[]){vn_t16636});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4424 = ({
VN_OWN Val vn_t16638 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16638});
});
{ VN_OWN Val v_4425 = ({
VN_OWN Val vn_t16639 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16640 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t16639, vn_t16640});
});
Val vn_ta_0 = rt_retain(v_4417);
Val vn_ta_1 = rt_retain(v_4418);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16641 = ({
VN_OWN Val vn_t16643 = rt_int((int64_t)4LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16643});
});
VN_OWN Val vn_t16642 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t16641, vn_t16642)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16644 = ({
VN_OWN Val vn_t16646 = rt_retain(v_4419);
rt_retain(rt_rec_get(vn_t16646, 165));
});
VN_OWN Val vn_t16645 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t16644, vn_t16645)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16647 = ({
VN_OWN Val vn_t16650 = ({
VN_OWN Val vn_t16649 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t16649});
});
rt_retain(rt_rec_get(vn_t16650, 165));
});
VN_OWN Val vn_t16648 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t16647, vn_t16648)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4426 = ({
VN_OWN Val vn_t16651 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16651});
});
{ VN_OWN Val v_4427 = ({
VN_OWN Val vn_t16652 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16652});
});
{ VN_OWN Val v_4428 = ({
VN_OWN Val vn_t16653 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16654 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t16653, vn_t16654});
});
{ VN_OWN Val v_4429 = ({
VN_OWN Val vn_t16655 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16656 = ({
VN_OWN Val vn_t16657 = ({
VN_OWN Val vn_t16659 = rt_int((int64_t)4LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16659});
});
VN_OWN Val vn_t16658 = rt_int((int64_t)1LL);
rt_sub(vn_t16657, vn_t16658);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t16655, vn_t16656});
});
Val vn_ta_0 = rt_retain(v_4417);
Val vn_ta_1 = rt_retain(v_4418);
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
VN_OWN Val vn_t16660 = ({
VN_OWN Val vn_t16662 = rt_int((int64_t)4LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16662});
});
VN_OWN Val vn_t16661 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t16660, vn_t16661)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16663 = ({
VN_OWN Val vn_t16665 = rt_retain(v_4419);
rt_retain(rt_rec_get(vn_t16665, 165));
});
VN_OWN Val vn_t16664 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t16663, vn_t16664)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4430 = ({
VN_OWN Val vn_t16666 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16666});
});
{ VN_OWN Val v_4431 = ({
VN_OWN Val vn_t16667 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16668 = ({
VN_OWN Val vn_t16669 = ({
VN_OWN Val vn_t16671 = rt_int((int64_t)4LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16671});
});
VN_OWN Val vn_t16670 = rt_int((int64_t)1LL);
rt_sub(vn_t16669, vn_t16670);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t16667, vn_t16668});
});
Val vn_ta_0 = rt_retain(v_4417);
Val vn_ta_1 = rt_retain(v_4418);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16672 = ({
VN_OWN Val vn_t16674 = rt_retain(v_4419);
rt_retain(rt_rec_get(vn_t16674, 165));
});
VN_OWN Val vn_t16673 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16672, vn_t16673)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16675 = ({
VN_OWN Val vn_t16677 = rt_retain(v_4419);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16677});
});
VN_OWN Val vn_t16676 = rt_str_new("`", 1);
rt_retain(vn_bool(rt_eq(vn_t16675, vn_t16676)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16678 = rt_int((int64_t)8LL);
VN_OWN Val vn_t16679 = rt_retain(v_4418);
rt_retain(vn_bool(rt_ge(vn_t16678, vn_t16679)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4432 = ({
VN_OWN Val vn_t16680 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16680});
});
{ VN_OWN Val v_4433 = ({
VN_OWN Val vn_t16681 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t16681});
});
{ VN_OWN Val v_4434 = ({
VN_OWN Val vn_t16682 = rt_str_new("`", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16682});
});
{ VN_OWN Val v_4435 = ({
VN_OWN Val vn_t16683 = rt_int((int64_t)9LL);
rt_call_top(fn_768_pExpr, 1, (Val[]){vn_t16683});
});
{ VN_OWN Val v_4436 = ({
VN_OWN Val vn_t16684 = rt_retain(v_4433);
rt_alloc_adt(83, 1, (Val[]){vn_t16684});
});
{ VN_OWN Val v_4437 = ({
VN_OWN Val vn_t16685 = rt_retain(v_4436);
VN_OWN Val vn_t16686 = ({
VN_OWN Val vn_t16687 = rt_retain(v_4417);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t16687});
});
rt_alloc_adt(84, 2, (Val[]){vn_t16685, vn_t16686});
});
{ VN_OWN Val v_4438 = ({
VN_OWN Val vn_t16688 = rt_retain(v_4437);
VN_OWN Val vn_t16689 = ({
VN_OWN Val vn_t16690 = rt_retain(v_4435);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t16690});
});
rt_alloc_adt(84, 2, (Val[]){vn_t16688, vn_t16689});
});
Val vn_ta_0 = rt_retain(v_4438);
Val vn_ta_1 = rt_retain(v_4418);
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
VN_OWN Val vn_t16691 = ({
VN_OWN Val vn_t16693 = rt_retain(v_4419);
rt_retain(rt_rec_get(vn_t16693, 165));
});
VN_OWN Val vn_t16692 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16691, vn_t16692)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16694 = ({
VN_OWN Val vn_t16695 = ({
VN_OWN Val vn_t16696 = rt_retain(v_4419);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16696});
});
rt_call_top(fn_765_isReservedOp, 1, (Val[]){vn_t16695});
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t16694});
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16697 = ({
VN_OWN Val vn_t16699 = ({
VN_OWN Val vn_t16700 = rt_retain(v_4419);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16700});
});
rt_call_top(fn_766_operatorPrec, 1, (Val[]){vn_t16699});
});
VN_OWN Val vn_t16698 = rt_retain(v_4418);
rt_retain(vn_bool(rt_ge(vn_t16697, vn_t16698)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4439 = ({
VN_OWN Val vn_t16701 = rt_retain(v_4419);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16701});
});
{ VN_OWN Val v_4440 = ({
VN_OWN Val vn_t16702 = rt_retain(v_4439);
rt_call_top(fn_766_operatorPrec, 1, (Val[]){vn_t16702});
});
{ VN_OWN Val v_4441 = ({
VN_OWN Val vn_t16703 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16703});
});
{ VN_OWN Val v_4442 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16704 = ({
VN_OWN Val vn_t16706 = rt_retain(v_4439);
rt_call_top(fn_767_operatorAssoc, 1, (Val[]){vn_t16706});
});
VN_OWN Val vn_t16705 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16704, vn_t16705)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_4440)) : (({
VN_OWN Val vn_t16707 = rt_retain(v_4440);
VN_OWN Val vn_t16708 = rt_int((int64_t)1LL);
rt_add(vn_t16707, vn_t16708);
}));
});
{ VN_OWN Val v_4443 = ({
VN_OWN Val vn_t16709 = rt_retain(v_4442);
rt_call_top(fn_768_pExpr, 1, (Val[]){vn_t16709});
});
{ VN_OWN Val v_4444 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16710 = rt_retain(v_4439);
VN_OWN Val vn_t16711 = rt_str_new("$", 1);
rt_retain(vn_bool(rt_eq(vn_t16710, vn_t16711)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16712 = rt_retain(v_4417);
VN_OWN Val vn_t16713 = rt_retain(v_4443);
rt_call_top(fn_771_appendDollarArg, 2, (Val[]){vn_t16712, vn_t16713});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16714 = rt_retain(v_4439);
VN_OWN Val vn_t16715 = rt_str_new("::", 2);
rt_retain(vn_bool(rt_eq(vn_t16714, vn_t16715)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16716 = rt_retain(v_4417);
VN_OWN Val vn_t16717 = rt_retain(v_4443);
rt_alloc_adt(95, 2, (Val[]){vn_t16716, vn_t16717});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16718 = ({
VN_OWN Val vn_t16720 = rt_retain(v_4439);
rt_call_top(fn_764_baseOpPrec, 1, (Val[]){vn_t16720});
});
VN_OWN Val vn_t16719 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t16718, vn_t16719)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16721 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16722 = rt_retain(v_4439);
VN_OWN Val vn_t16723 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t16722, vn_t16723)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("!=", 2)) : (rt_retain(v_4439));
});
VN_OWN Val vn_t16724 = rt_retain(v_4417);
VN_OWN Val vn_t16725 = rt_retain(v_4443);
rt_alloc_adt(96, 3, (Val[]){vn_t16721, vn_t16724, vn_t16725});
})) : (({
VN_OWN Val v_4445 = ({
VN_OWN Val vn_t16726 = rt_retain(v_4439);
rt_alloc_adt(83, 1, (Val[]){vn_t16726});
});
({
VN_OWN Val v_4446 = ({
VN_OWN Val vn_t16727 = rt_retain(v_4445);
VN_OWN Val vn_t16728 = ({
VN_OWN Val vn_t16729 = rt_retain(v_4417);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t16729});
});
rt_alloc_adt(84, 2, (Val[]){vn_t16727, vn_t16728});
});
({
VN_OWN Val vn_t16730 = rt_retain(v_4446);
VN_OWN Val vn_t16731 = ({
VN_OWN Val vn_t16732 = rt_retain(v_4443);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t16732});
});
rt_alloc_adt(84, 2, (Val[]){vn_t16730, vn_t16731});
});
});
}));
}));
}));
});
Val vn_ta_0 = rt_retain(v_4444);
Val vn_ta_1 = rt_retain(v_4418);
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
vn_result = rt_retain(v_4417);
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
if (!vn_t16607) rt_match_fail();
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
VN_OWN Val vn_t16733 = rt_retain(args[0]);
VN_OWN Val vn_t16734 = rt_retain(args[1]);
int vn_t16735 = 0;
if (!vn_t16735) {
VN_OWN Val v_4447 = rt_retain(vn_t16733);
VN_OWN Val v_4448 = rt_retain(vn_t16734);
vn_t16735 = 1;
{
{
VN_OWN Val vn_t16736 = rt_retain(v_4447);
int vn_t16737 = 0;
if (!vn_t16737) {
if (rt_is_adt(vn_t16736) && rt_adt_tag(vn_t16736) == 84) {
Val vn_t16748 = rt_adt_field(vn_t16736, 0);
Val vn_t16749 = rt_adt_field(vn_t16736, 1);
VN_OWN Val v_4449 = rt_retain(vn_t16748);
VN_OWN Val v_4450 = rt_retain(vn_t16749);
vn_t16737 = 1;
{
{ VN_OWN Val v_4451 = ({
VN_OWN Val vn_t16738 = rt_retain(g_ctor_0);
rt_array_new(vn_t16738);
});
{ VN_OWN Val v_4452 = ({
VN_OWN Val vn_t16739 = rt_retain(v_4450);
VN_OWN Val vn_t16740 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16741 = ({
VN_OWN Val vn_t16742 = rt_retain(v_4450);
rt_array_length(vn_t16742);
});
VN_OWN Val vn_t16743 = rt_retain(v_4451);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t16739, vn_t16740, vn_t16741, vn_t16743});
});
{ VN_OWN Val v_4453 = ({
VN_OWN Val vn_t16744 = rt_retain(v_4451);
VN_OWN Val vn_t16745 = rt_retain(v_4448);
(rt_array_push(vn_t16744, vn_t16745), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t16746 = rt_retain(v_4449);
VN_OWN Val vn_t16747 = rt_retain(v_4451);
rt_alloc_adt(84, 2, (Val[]){vn_t16746, vn_t16747});
});
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t16737) {
vn_t16737 = 1;
{
{ VN_OWN Val v_4454 = ({
VN_OWN Val vn_t16750 = rt_retain(g_ctor_0);
rt_array_new(vn_t16750);
});
{ VN_OWN Val v_4455 = ({
VN_OWN Val vn_t16751 = rt_retain(v_4454);
VN_OWN Val vn_t16752 = rt_retain(v_4448);
(rt_array_push(vn_t16751, vn_t16752), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t16753 = rt_retain(v_4447);
VN_OWN Val vn_t16754 = rt_retain(v_4454);
rt_alloc_adt(84, 2, (Val[]){vn_t16753, vn_t16754});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t16737) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t16735) rt_match_fail();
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
VN_OWN Val vn_t16755 = rt_retain(args[0]);
int vn_t16756 = 0;
if (!vn_t16756) {
if (rt_is_adt(vn_t16755) && rt_adt_tag(vn_t16755) == 0) {
vn_t16756 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16757 = rt_str_new("-", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16757});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4456 = ({
VN_OWN Val vn_t16758 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16758});
});
{ VN_OWN Val v_4457 = ({
VN_OWN Val vn_t16759 = rt_retain(g_ctor_0);
rt_call_top(fn_772_pUnary, 1, (Val[]){vn_t16759});
});
vn_result = ({
VN_OWN Val vn_t16760 = rt_str_new("-", 1);
VN_OWN Val vn_t16761 = rt_retain(v_4457);
rt_alloc_adt(97, 2, (Val[]){vn_t16760, vn_t16761});
});
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t16762 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_774_pApplication, 1, (Val[]){vn_t16762});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t16756) rt_match_fail();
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
VN_OWN Val vn_t16763 = rt_retain(args[0]);
int vn_t16764 = 0;
if (!vn_t16764) {
if (rt_is_adt(vn_t16763) && rt_adt_tag(vn_t16763) == 0) {
vn_t16764 = 1;
{
{ VN_OWN Val v_4458 = ({
VN_OWN Val vn_t16765 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16765});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16766 = ({
VN_OWN Val vn_t16768 = rt_retain(v_4458);
rt_retain(rt_rec_get(vn_t16768, 165));
});
VN_OWN Val vn_t16767 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t16766, vn_t16767)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16769 = ({
VN_OWN Val vn_t16771 = rt_retain(v_4458);
rt_retain(rt_rec_get(vn_t16771, 165));
});
VN_OWN Val vn_t16770 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t16769, vn_t16770)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16772 = ({
VN_OWN Val vn_t16774 = rt_retain(v_4458);
rt_retain(rt_rec_get(vn_t16774, 165));
});
VN_OWN Val vn_t16773 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t16772, vn_t16773)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16775 = ({
VN_OWN Val vn_t16777 = rt_retain(v_4458);
rt_retain(rt_rec_get(vn_t16777, 165));
});
VN_OWN Val vn_t16776 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t16775, vn_t16776)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16778 = ({
VN_OWN Val vn_t16780 = rt_retain(v_4458);
rt_retain(rt_rec_get(vn_t16780, 165));
});
VN_OWN Val vn_t16779 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16778, vn_t16779)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16781 = ({
VN_OWN Val vn_t16782 = rt_retain(v_4458);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16782});
});
rt_call_top(fn_748_isReservedWord, 1, (Val[]){vn_t16781});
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
VN_OWN Val vn_t16783 = ({
VN_OWN Val vn_t16785 = rt_retain(v_4458);
rt_retain(rt_rec_get(vn_t16785, 165));
});
VN_OWN Val vn_t16784 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16783, vn_t16784)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16786 = ({
VN_OWN Val vn_t16788 = rt_retain(v_4458);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16788});
});
VN_OWN Val vn_t16787 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t16786, vn_t16787)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16789 = ({
VN_OWN Val vn_t16791 = rt_retain(v_4458);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16791});
});
VN_OWN Val vn_t16790 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t16789, vn_t16790)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16792 = ({
VN_OWN Val vn_t16794 = rt_retain(v_4458);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16794});
});
VN_OWN Val vn_t16793 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t16792, vn_t16793)));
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
if (!vn_t16764) rt_match_fail();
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
VN_OWN Val vn_t16795 = rt_retain(args[0]);
int vn_t16796 = 0;
if (!vn_t16796) {
if (rt_is_adt(vn_t16795) && rt_adt_tag(vn_t16795) == 0) {
vn_t16796 = 1;
{
{ VN_OWN Val v_4459 = ({
VN_OWN Val vn_t16797 = rt_retain(g_ctor_0);
rt_call_top(fn_779_pPostfix, 1, (Val[]){vn_t16797});
});
{ VN_OWN Val v_4460 = ({
VN_OWN Val vn_t16798 = rt_retain(g_ctor_0);
rt_array_new(vn_t16798);
});
{ VN_OWN Val v_4461 = ({
VN_OWN Val vn_t16799 = rt_retain(v_4460);
rt_call_top(fn_778_pAppArgs, 1, (Val[]){vn_t16799});
});
{ VN_OWN Val v_4462 = ({
VN_OWN Val vn_t16800 = rt_retain(v_4460);
rt_call_top(fn_776_pIndentedAppArgs, 1, (Val[]){vn_t16800});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16801 = ({
VN_OWN Val vn_t16803 = rt_retain(v_4460);
rt_array_length(vn_t16803);
});
VN_OWN Val vn_t16802 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t16801, vn_t16802)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16804 = rt_retain(v_4459);
VN_OWN Val vn_t16805 = rt_retain(v_4460);
rt_alloc_adt(84, 2, (Val[]){vn_t16804, vn_t16805});
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4459);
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
if (!vn_t16796) rt_match_fail();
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
VN_OWN Val vn_t16806 = rt_retain(args[0]);
int vn_t16807 = 0;
if (!vn_t16807) {
VN_OWN Val v_4463 = rt_retain(vn_t16806);
vn_t16807 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16808 = ({
VN_OWN Val vn_t16810 = rt_retain(v_4463);
rt_retain(rt_rec_get(vn_t16810, 165));
});
VN_OWN Val vn_t16809 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t16808, vn_t16809)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16811 = ({
VN_OWN Val vn_t16813 = rt_retain(v_4463);
rt_retain(rt_rec_get(vn_t16813, 165));
});
VN_OWN Val vn_t16812 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t16811, vn_t16812)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16814 = ({
VN_OWN Val vn_t16816 = rt_retain(v_4463);
rt_retain(rt_rec_get(vn_t16816, 165));
});
VN_OWN Val vn_t16815 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t16814, vn_t16815)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16817 = ({
VN_OWN Val vn_t16819 = rt_retain(v_4463);
rt_retain(rt_rec_get(vn_t16819, 165));
});
VN_OWN Val vn_t16818 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t16817, vn_t16818)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16820 = ({
VN_OWN Val vn_t16822 = rt_retain(v_4463);
rt_retain(rt_rec_get(vn_t16822, 165));
});
VN_OWN Val vn_t16821 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16820, vn_t16821)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16823 = ({
VN_OWN Val vn_t16824 = rt_retain(v_4463);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16824});
});
rt_call_top(fn_748_isReservedWord, 1, (Val[]){vn_t16823});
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
VN_OWN Val vn_t16825 = ({
VN_OWN Val vn_t16827 = rt_retain(v_4463);
rt_retain(rt_rec_get(vn_t16827, 165));
});
VN_OWN Val vn_t16826 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16825, vn_t16826)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16828 = ({
VN_OWN Val vn_t16830 = rt_retain(v_4463);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16830});
});
VN_OWN Val vn_t16829 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t16828, vn_t16829)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16831 = ({
VN_OWN Val vn_t16833 = rt_retain(v_4463);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16833});
});
VN_OWN Val vn_t16832 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t16831, vn_t16832)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16834 = ({
VN_OWN Val vn_t16836 = rt_retain(v_4463);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16836});
});
VN_OWN Val vn_t16835 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t16834, vn_t16835)));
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
if (!vn_t16807) rt_match_fail();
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
VN_OWN Val vn_t16837 = rt_retain(args[0]);
int vn_t16838 = 0;
if (!vn_t16838) {
VN_OWN Val v_4464 = rt_retain(vn_t16837);
vn_t16838 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16839 = ({
VN_OWN Val vn_t16842 = ({
VN_OWN Val vn_t16841 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16841});
});
rt_retain(rt_rec_get(vn_t16842, 165));
});
VN_OWN Val vn_t16840 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t16839, vn_t16840)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16843 = ({
VN_OWN Val vn_t16846 = ({
VN_OWN Val vn_t16845 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t16845});
});
rt_retain(rt_rec_get(vn_t16846, 165));
});
VN_OWN Val vn_t16844 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t16843, vn_t16844)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16847 = ({
VN_OWN Val vn_t16849 = ({
VN_OWN Val vn_t16850 = ({
VN_OWN Val vn_t16851 = ({
VN_OWN Val vn_t16853 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16853});
});
VN_OWN Val vn_t16852 = rt_int((int64_t)2LL);
rt_add(vn_t16851, vn_t16852);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t16850});
});
rt_call_top(fn_775_isContinuationArgTok, 1, (Val[]){vn_t16849});
});
VN_OWN Val vn_t16848 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16847, vn_t16848)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4465 = ({
VN_OWN Val vn_t16854 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16854});
});
{ VN_OWN Val v_4466 = ({
VN_OWN Val vn_t16855 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16855});
});
{ VN_OWN Val v_4467 = ({
VN_OWN Val vn_t16856 = rt_retain(v_4464);
rt_call_top(fn_777_pIndentedAppArgsLoop, 1, (Val[]){vn_t16856});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16857 = ({
VN_OWN Val vn_t16860 = ({
VN_OWN Val vn_t16859 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16859});
});
rt_retain(rt_rec_get(vn_t16860, 165));
});
VN_OWN Val vn_t16858 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t16857, vn_t16858)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16861 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_731_padvance, 1, (Val[]){vn_t16861});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16862 = rt_str_new("unterminated indented application", 33);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t16862});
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
if (!vn_t16838) rt_match_fail();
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
VN_OWN Val vn_t16863 = rt_retain(args[0]);
int vn_t16864 = 0;
if (!vn_t16864) {
VN_OWN Val v_4468 = rt_retain(vn_t16863);
vn_t16864 = 1;
{
{ VN_OWN Val v_4469 = ({
VN_OWN Val vn_t16865 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t16865});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16866 = ({
VN_OWN Val vn_t16869 = ({
VN_OWN Val vn_t16868 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16868});
});
rt_retain(rt_rec_get(vn_t16869, 165));
});
VN_OWN Val vn_t16867 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t16866, vn_t16867)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16870 = ({
VN_OWN Val vn_t16873 = ({
VN_OWN Val vn_t16872 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16872});
});
rt_retain(rt_rec_get(vn_t16873, 165));
});
VN_OWN Val vn_t16871 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t16870, vn_t16871)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4470 = ({
VN_OWN Val vn_t16874 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t16874});
});
{ VN_OWN Val v_4471 = ({
VN_OWN Val vn_t16875 = rt_retain(v_4468);
VN_OWN Val vn_t16876 = rt_retain(v_4470);
(rt_array_push(vn_t16875, vn_t16876), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4468);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}
}

}

}

}
if (!vn_t16864) rt_match_fail();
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
VN_OWN Val vn_t16877 = rt_retain(args[0]);
int vn_t16878 = 0;
if (!vn_t16878) {
VN_OWN Val v_4472 = rt_retain(vn_t16877);
vn_t16878 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16879 = ({
VN_OWN Val vn_t16881 = rt_int((int64_t)2LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16881});
});
VN_OWN Val vn_t16880 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t16879, vn_t16880)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16882 = ({
VN_OWN Val vn_t16884 = rt_retain(g_ctor_0);
rt_call_top(fn_773_argStart, 1, (Val[]){vn_t16884});
});
VN_OWN Val vn_t16883 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16882, vn_t16883)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4473 = ({
VN_OWN Val vn_t16885 = rt_retain(g_ctor_0);
rt_call_top(fn_779_pPostfix, 1, (Val[]){vn_t16885});
});
{ VN_OWN Val v_4474 = ({
VN_OWN Val vn_t16886 = rt_retain(v_4472);
VN_OWN Val vn_t16887 = rt_retain(v_4473);
(rt_array_push(vn_t16886, vn_t16887), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4472);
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
if (!vn_t16878) rt_match_fail();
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
VN_OWN Val vn_t16888 = rt_retain(args[0]);
int vn_t16889 = 0;
if (!vn_t16889) {
if (rt_is_adt(vn_t16888) && rt_adt_tag(vn_t16888) == 0) {
vn_t16889 = 1;
{
{ VN_OWN Val v_4475 = ({
VN_OWN Val vn_t16890 = rt_retain(g_ctor_0);
rt_call_top(fn_781_pPrimary, 1, (Val[]){vn_t16890});
});
{
VN_OWN Val vn_t16891 = rt_retain(v_4475);
vn_result = rt_tail_make(fn_780_pPostfixLoop, 1, (Val[]){vn_t16891});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t16889) rt_match_fail();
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
VN_OWN Val vn_t16892 = rt_retain(args[0]);
int vn_t16893 = 0;
if (!vn_t16893) {
VN_OWN Val v_4476 = rt_retain(vn_t16892);
vn_t16893 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16894 = ({
VN_OWN Val vn_t16896 = rt_int((int64_t)2LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t16896});
});
VN_OWN Val vn_t16895 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t16894, vn_t16895)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16897 = rt_str_new(".", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16897});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4477 = ({
VN_OWN Val vn_t16898 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16898});
});
{ VN_OWN Val v_4478 = ({
VN_OWN Val vn_t16899 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t16899});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t16900 = rt_retain(v_4476);
VN_OWN Val vn_t16901 = rt_retain(v_4478);
rt_alloc_adt(91, 2, (Val[]){vn_t16900, vn_t16901});
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
vn_result = rt_retain(v_4476);
goto vn_loop_done;

}
}

}

}
if (!vn_t16893) rt_match_fail();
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
VN_OWN Val vn_t16902 = rt_retain(args[0]);
int vn_t16903 = 0;
if (!vn_t16903) {
if (rt_is_adt(vn_t16902) && rt_adt_tag(vn_t16902) == 0) {
vn_t16903 = 1;
{
{ VN_OWN Val v_4479 = ({
VN_OWN Val vn_t16904 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16904});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16905 = ({
VN_OWN Val vn_t16907 = rt_retain(v_4479);
rt_retain(rt_rec_get(vn_t16907, 165));
});
VN_OWN Val vn_t16906 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t16905, vn_t16906)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4480 = ({
VN_OWN Val vn_t16908 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16908});
});
vn_result = ({
VN_OWN Val vn_t16909 = ({
VN_OWN Val vn_t16910 = rt_retain(v_4479);
rt_call_top(fn_152_tokInt, 1, (Val[]){vn_t16910});
});
rt_alloc_adt(79, 1, (Val[]){vn_t16909});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16911 = ({
VN_OWN Val vn_t16913 = rt_retain(v_4479);
rt_retain(rt_rec_get(vn_t16913, 165));
});
VN_OWN Val vn_t16912 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t16911, vn_t16912)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4481 = ({
VN_OWN Val vn_t16914 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16914});
});
vn_result = ({
VN_OWN Val vn_t16915 = ({
VN_OWN Val vn_t16916 = rt_retain(v_4479);
rt_call_top(fn_153_tokChar, 1, (Val[]){vn_t16916});
});
rt_alloc_adt(80, 1, (Val[]){vn_t16915});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16917 = ({
VN_OWN Val vn_t16919 = rt_retain(v_4479);
rt_retain(rt_rec_get(vn_t16919, 165));
});
VN_OWN Val vn_t16918 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t16917, vn_t16918)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4482 = ({
VN_OWN Val vn_t16920 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16920});
});
vn_result = ({
VN_OWN Val vn_t16921 = ({
VN_OWN Val vn_t16922 = rt_retain(v_4479);
rt_call_top(fn_154_tokFloat, 1, (Val[]){vn_t16922});
});
rt_alloc_adt(81, 1, (Val[]){vn_t16921});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16923 = ({
VN_OWN Val vn_t16925 = rt_retain(v_4479);
rt_retain(rt_rec_get(vn_t16925, 165));
});
VN_OWN Val vn_t16924 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t16923, vn_t16924)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4483 = ({
VN_OWN Val vn_t16926 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16926});
});
{
VN_OWN Val vn_t16927 = rt_retain(v_4479);
vn_result = rt_tail_make(fn_792_makeStringExpr, 1, (Val[]){vn_t16927});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16928 = ({
VN_OWN Val vn_t16930 = rt_retain(v_4479);
rt_retain(rt_rec_get(vn_t16930, 165));
});
VN_OWN Val vn_t16929 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16928, vn_t16929)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16931 = ({
VN_OWN Val vn_t16933 = rt_retain(v_4479);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16933});
});
VN_OWN Val vn_t16932 = rt_str_new("if", 2);
rt_retain(vn_bool(rt_eq(vn_t16931, vn_t16932)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16934 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_799_parseIf, 1, (Val[]){vn_t16934});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16935 = ({
VN_OWN Val vn_t16937 = rt_retain(v_4479);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16937});
});
VN_OWN Val vn_t16936 = rt_str_new("let", 3);
rt_retain(vn_bool(rt_eq(vn_t16935, vn_t16936)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16938 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_808_parseLet, 1, (Val[]){vn_t16938});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16939 = ({
VN_OWN Val vn_t16941 = rt_retain(v_4479);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16941});
});
VN_OWN Val vn_t16940 = rt_str_new("case", 4);
rt_retain(vn_bool(rt_eq(vn_t16939, vn_t16940)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16942 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_800_parseCase, 1, (Val[]){vn_t16942});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16943 = ({
VN_OWN Val vn_t16945 = rt_retain(v_4479);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16945});
});
VN_OWN Val vn_t16944 = rt_str_new("handle", 6);
rt_retain(vn_bool(rt_eq(vn_t16943, vn_t16944)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16946 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_917_parseHandle, 1, (Val[]){vn_t16946});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16947 = ({
VN_OWN Val vn_t16949 = rt_retain(v_4479);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16949});
});
VN_OWN Val vn_t16948 = rt_str_new("handler", 7);
rt_retain(vn_bool(rt_eq(vn_t16947, vn_t16948)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16950 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_907_parseHandlerLiteral, 1, (Val[]){vn_t16950});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16951 = ({
VN_OWN Val vn_t16953 = rt_retain(v_4479);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16953});
});
VN_OWN Val vn_t16952 = rt_str_new("with", 4);
rt_retain(vn_bool(rt_eq(vn_t16951, vn_t16952)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16954 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_908_parseWithExpr, 1, (Val[]){vn_t16954});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16955 = ({
VN_OWN Val vn_t16957 = rt_retain(v_4479);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16957});
});
VN_OWN Val vn_t16956 = rt_str_new("do", 2);
rt_retain(vn_bool(rt_eq(vn_t16955, vn_t16956)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16958 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_789_parseDo, 1, (Val[]){vn_t16958});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16959 = ({
VN_OWN Val vn_t16961 = rt_retain(v_4479);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16961});
});
VN_OWN Val vn_t16960 = rt_str_new("impossible", 10);
rt_retain(vn_bool(rt_eq(vn_t16959, vn_t16960)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4484 = ({
VN_OWN Val vn_t16962 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16962});
});
vn_result = rt_retain(g_ctor_101);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16963 = ({
VN_OWN Val vn_t16964 = rt_retain(v_4479);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16964});
});
rt_call_top(fn_748_isReservedWord, 1, (Val[]){vn_t16963});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16965 = ({
VN_OWN Val vn_t16966 = ({
VN_OWN Val vn_t16968 = rt_str_new("unexpected keyword '", 20);
VN_OWN Val vn_t16969 = ({
VN_OWN Val vn_t16970 = rt_retain(v_4479);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16970});
});
rt_str_concat(vn_t16968, vn_t16969);
});
VN_OWN Val vn_t16967 = rt_str_new("'", 1);
rt_str_concat(vn_t16966, vn_t16967);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t16965});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4485 = ({
VN_OWN Val vn_t16971 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16971});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16972 = rt_str_new("@", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16972});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16973 = ({
VN_OWN Val vn_t16976 = ({
VN_OWN Val vn_t16975 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t16975});
});
rt_retain(rt_rec_get(vn_t16976, 165));
});
VN_OWN Val vn_t16974 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16973, vn_t16974)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16977 = ({
VN_OWN Val vn_t16979 = ({
VN_OWN Val vn_t16980 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t16980});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16979});
});
VN_OWN Val vn_t16978 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t16977, vn_t16978)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16981 = ({
VN_OWN Val vn_t16982 = rt_retain(v_4479);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16982});
});
vn_result = rt_tail_make(fn_782_parseNamedCtorExpr, 1, (Val[]){vn_t16981});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16983 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16983});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16984 = ({
VN_OWN Val vn_t16986 = ({
VN_OWN Val vn_t16987 = rt_retain(v_4479);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16987});
});
rt_call_top(fn_140_startsUpperIdent, 1, (Val[]){vn_t16986});
});
VN_OWN Val vn_t16985 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16984, vn_t16985)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16988 = ({
VN_OWN Val vn_t16989 = rt_retain(v_4479);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16989});
});
vn_result = rt_tail_make(fn_783_parseNamedRecordExpr, 1, (Val[]){vn_t16988});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t16990 = ({
VN_OWN Val vn_t16991 = rt_retain(v_4479);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16991});
});
rt_alloc_adt(83, 1, (Val[]){vn_t16990});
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
VN_OWN Val vn_t16992 = rt_str_new("\\", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16992});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16993 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_816_parseLambda, 1, (Val[]){vn_t16993});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16994 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16994});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4486 = ({
VN_OWN Val vn_t16995 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16995});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16996 = ({
VN_OWN Val vn_t16998 = rt_str_new(")", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16998});
});
VN_OWN Val vn_t16997 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16996, vn_t16997)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_93);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4487 = ({
VN_OWN Val vn_t16999 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t16999});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17000 = ({
VN_OWN Val vn_t17002 = rt_str_new(":", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t17002});
});
VN_OWN Val vn_t17001 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17000, vn_t17001)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4488 = ({
VN_OWN Val vn_t17003 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t17003});
});
{ VN_OWN Val v_4489 = ({
VN_OWN Val vn_t17004 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17004});
});
vn_result = ({
VN_OWN Val vn_t17005 = rt_retain(v_4487);
VN_OWN Val vn_t17006 = rt_retain(v_4488);
rt_alloc_adt(100, 2, (Val[]){vn_t17005, vn_t17006});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17007 = ({
VN_OWN Val vn_t17009 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t17009});
});
VN_OWN Val vn_t17008 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17007, vn_t17008)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4490 = ({
VN_OWN Val vn_t17010 = rt_retain(g_ctor_0);
rt_array_new(vn_t17010);
});
{ VN_OWN Val v_4491 = ({
VN_OWN Val vn_t17011 = rt_retain(v_4490);
VN_OWN Val vn_t17012 = rt_retain(v_4487);
(rt_array_push(vn_t17011, vn_t17012), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4492 = ({
VN_OWN Val vn_t17013 = rt_retain(v_4490);
rt_call_top(fn_785_pExprTupleRest, 1, (Val[]){vn_t17013});
});
{ VN_OWN Val v_4493 = ({
VN_OWN Val vn_t17014 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17014});
});
vn_result = ({
VN_OWN Val vn_t17015 = rt_retain(v_4490);
rt_alloc_adt(92, 1, (Val[]){vn_t17015});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_4494 = ({
VN_OWN Val vn_t17016 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17016});
});
vn_result = rt_retain(v_4487);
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
VN_OWN Val vn_t17017 = rt_str_new("[", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t17017});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4495 = ({
VN_OWN Val vn_t17018 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17018});
});
{ VN_OWN Val v_4496 = ({
VN_OWN Val vn_t17019 = rt_retain(g_ctor_0);
rt_array_new(vn_t17019);
});
{ VN_OWN Val v_4497 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17020 = rt_str_new("]", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t17020});
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t17021 = rt_retain(v_4496);
rt_call_top(fn_786_pExprListRest, 1, (Val[]){vn_t17021});
}));
});
{ VN_OWN Val v_4498 = ({
VN_OWN Val vn_t17022 = rt_str_new("]", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17022});
});
vn_result = ({
VN_OWN Val vn_t17023 = rt_retain(v_4496);
rt_alloc_adt(94, 1, (Val[]){vn_t17023});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17024 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t17024});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17025 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_820_parseRecordExpr, 1, (Val[]){vn_t17025});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17026 = ({
VN_OWN Val vn_t17027 = rt_str_new("expected expression, got ", 25);
VN_OWN Val vn_t17028 = ({
VN_OWN Val vn_t17029 = rt_retain(v_4479);
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t17029});
});
rt_str_concat(vn_t17027, vn_t17028);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17026});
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
if (!vn_t16903) rt_match_fail();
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
VN_OWN Val vn_t17030 = rt_retain(args[0]);
int vn_t17031 = 0;
if (!vn_t17031) {
VN_OWN Val v_4499 = rt_retain(vn_t17030);
vn_t17031 = 1;
{
{ VN_OWN Val v_4500 = ({
VN_OWN Val vn_t17032 = rt_str_new("@", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17032});
});
{ VN_OWN Val v_4501 = ({
VN_OWN Val vn_t17033 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17033});
});
{ VN_OWN Val v_4502 = ({
VN_OWN Val vn_t17034 = rt_retain(g_ctor_0);
rt_array_new(vn_t17034);
});
{ VN_OWN Val v_4503 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17035 = ({
VN_OWN Val vn_t17037 = rt_str_new("}", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t17037});
});
VN_OWN Val vn_t17036 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17035, vn_t17036)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_4504 = ({
VN_OWN Val vn_t17038 = rt_retain(v_4502);
rt_call_top(fn_784_parseNamedCtorExprFields, 1, (Val[]){vn_t17038});
});
({
VN_OWN Val vn_t17039 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17039});
});
}));
});
vn_result = ({
VN_OWN Val vn_t17040 = rt_retain(v_4499);
VN_OWN Val vn_t17041 = rt_retain(v_4502);
rt_alloc_adt(99, 2, (Val[]){vn_t17040, vn_t17041});
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t17031) rt_match_fail();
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
VN_OWN Val vn_t17042 = rt_retain(args[0]);
int vn_t17043 = 0;
if (!vn_t17043) {
VN_OWN Val v_4505 = rt_retain(vn_t17042);
vn_t17043 = 1;
{
{ VN_OWN Val v_4506 = ({
VN_OWN Val vn_t17044 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17044});
});
{ VN_OWN Val v_4507 = ({
VN_OWN Val vn_t17045 = rt_retain(g_ctor_0);
rt_array_new(vn_t17045);
});
{ VN_OWN Val v_4508 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17046 = ({
VN_OWN Val vn_t17048 = rt_str_new("}", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t17048});
});
VN_OWN Val vn_t17047 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17046, vn_t17047)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_4509 = ({
VN_OWN Val vn_t17049 = rt_retain(v_4507);
rt_call_top(fn_784_parseNamedCtorExprFields, 1, (Val[]){vn_t17049});
});
({
VN_OWN Val vn_t17050 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17050});
});
}));
});
vn_result = ({
VN_OWN Val vn_t17051 = rt_retain(v_4505);
VN_OWN Val vn_t17052 = rt_retain(v_4507);
rt_alloc_adt(99, 2, (Val[]){vn_t17051, vn_t17052});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t17043) rt_match_fail();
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
VN_OWN Val vn_t17053 = rt_retain(args[0]);
int vn_t17054 = 0;
if (!vn_t17054) {
VN_OWN Val v_4510 = rt_retain(vn_t17053);
vn_t17054 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17055 = rt_str_new("}", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t17055});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4511 = ({
VN_OWN Val vn_t17056 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t17056});
});
{ VN_OWN Val v_4512 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17057 = ({
VN_OWN Val vn_t17059 = rt_str_new("=", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t17059});
});
VN_OWN Val vn_t17058 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17057, vn_t17058)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17060 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17060});
})) : (({
VN_OWN Val vn_t17061 = rt_retain(v_4511);
rt_alloc_adt(83, 1, (Val[]){vn_t17061});
}));
});
{ VN_OWN Val v_4513 = ({
VN_OWN Val vn_t17062 = rt_retain(v_4510);
VN_OWN Val vn_t17063 = ({
VN_OWN Val vn_t17064 = rt_retain(v_4511);
VN_OWN Val vn_t17065 = rt_retain(v_4512);
rt_alloc_adt(74, 2, (Val[]){vn_t17064, vn_t17065});
});
(rt_array_push(vn_t17062, vn_t17063), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17066 = ({
VN_OWN Val vn_t17068 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t17068});
});
VN_OWN Val vn_t17067 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17066, vn_t17067)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4510);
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
if (!vn_t17054) rt_match_fail();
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
VN_OWN Val vn_t17069 = rt_retain(args[0]);
int vn_t17070 = 0;
if (!vn_t17070) {
VN_OWN Val v_4514 = rt_retain(vn_t17069);
vn_t17070 = 1;
{
{ VN_OWN Val v_4515 = ({
VN_OWN Val vn_t17071 = rt_retain(v_4514);
VN_OWN Val vn_t17072 = ({
VN_OWN Val vn_t17073 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17073});
});
(rt_array_push(vn_t17071, vn_t17072), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17074 = ({
VN_OWN Val vn_t17076 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t17076});
});
VN_OWN Val vn_t17075 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17074, vn_t17075)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4514);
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
if (!vn_t17070) rt_match_fail();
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
VN_OWN Val vn_t17077 = rt_retain(args[0]);
int vn_t17078 = 0;
if (!vn_t17078) {
VN_OWN Val v_4516 = rt_retain(vn_t17077);
vn_t17078 = 1;
{
{ VN_OWN Val v_4517 = ({
VN_OWN Val vn_t17079 = rt_retain(v_4516);
VN_OWN Val vn_t17080 = ({
VN_OWN Val vn_t17081 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17081});
});
(rt_array_push(vn_t17079, vn_t17080), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17082 = ({
VN_OWN Val vn_t17084 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t17084});
});
VN_OWN Val vn_t17083 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17082, vn_t17083)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4516);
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
if (!vn_t17078) rt_match_fail();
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
VN_OWN Val vn_t17085 = rt_retain(args[0]);
int vn_t17086 = 0;
if (!vn_t17086) {
if (rt_is_adt(vn_t17085) && rt_adt_tag(vn_t17085) == 0) {
vn_t17086 = 1;
{
{ VN_OWN Val v_4518 = ({
VN_OWN Val vn_t17087 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17087});
});
{
VN_OWN Val vn_t17088 = rt_retain(v_4518);
VN_OWN Val vn_t17089 = ({
VN_OWN Val vn_t17090 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17090});
});
VN_OWN Val vn_t17091 = ({
VN_OWN Val vn_t17092 = rt_retain(v_4518);
rt_array_length(vn_t17092);
});
VN_OWN Val vn_t17093 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_788_doStmtHasBindArrowGo, 4, (Val[]){vn_t17088, vn_t17089, vn_t17091, vn_t17093});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t17086) rt_match_fail();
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
VN_OWN Val vn_t17094 = rt_retain(args[0]);
VN_OWN Val vn_t17095 = rt_retain(args[1]);
VN_OWN Val vn_t17096 = rt_retain(args[2]);
VN_OWN Val vn_t17097 = rt_retain(args[3]);
int vn_t17098 = 0;
if (!vn_t17098) {
VN_OWN Val v_4519 = rt_retain(vn_t17094);
VN_OWN Val v_4520 = rt_retain(vn_t17095);
VN_OWN Val v_4521 = rt_retain(vn_t17096);
VN_OWN Val v_4522 = rt_retain(vn_t17097);
vn_t17098 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17099 = rt_retain(v_4520);
VN_OWN Val vn_t17100 = rt_retain(v_4521);
rt_retain(vn_bool(rt_ge(vn_t17099, vn_t17100)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4523 = ({
VN_OWN Val vn_t17101 = rt_retain(v_4519);
VN_OWN Val vn_t17102 = rt_retain(v_4520);
rt_array_get(vn_t17101, vn_t17102);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17103 = ({
VN_OWN Val vn_t17105 = rt_retain(v_4523);
rt_retain(rt_rec_get(vn_t17105, 165));
});
VN_OWN Val vn_t17104 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17103, vn_t17104)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17106 = rt_retain(v_4522);
VN_OWN Val vn_t17107 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17106, vn_t17107)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17108 = ({
VN_OWN Val vn_t17110 = rt_retain(v_4523);
rt_retain(rt_rec_get(vn_t17110, 165));
});
VN_OWN Val vn_t17109 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17108, vn_t17109)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17111 = ({
VN_OWN Val vn_t17113 = rt_retain(v_4523);
rt_retain(rt_rec_get(vn_t17113, 165));
});
VN_OWN Val vn_t17112 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17111, vn_t17112)));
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
VN_OWN Val vn_t17114 = rt_retain(v_4522);
VN_OWN Val vn_t17115 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17114, vn_t17115)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17116 = ({
VN_OWN Val vn_t17118 = rt_retain(v_4523);
rt_retain(rt_rec_get(vn_t17118, 165));
});
VN_OWN Val vn_t17117 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17116, vn_t17117)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17119 = ({
VN_OWN Val vn_t17121 = rt_retain(v_4523);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17121});
});
VN_OWN Val vn_t17120 = rt_str_new("<-", 2);
rt_retain(vn_bool(rt_eq(vn_t17119, vn_t17120)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17122 = ({
VN_OWN Val vn_t17124 = rt_retain(v_4523);
rt_retain(rt_rec_get(vn_t17124, 165));
});
VN_OWN Val vn_t17123 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17122, vn_t17123)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17125 = ({
VN_OWN Val vn_t17127 = rt_retain(v_4523);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17127});
});
VN_OWN Val vn_t17126 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t17125, vn_t17126)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17128 = ({
VN_OWN Val vn_t17130 = rt_retain(v_4523);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17130});
});
VN_OWN Val vn_t17129 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t17128, vn_t17129)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17131 = ({
VN_OWN Val vn_t17133 = rt_retain(v_4523);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17133});
});
VN_OWN Val vn_t17132 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t17131, vn_t17132)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4519);
Val vn_ta_1 = ({
VN_OWN Val vn_t17134 = rt_retain(v_4520);
VN_OWN Val vn_t17135 = rt_int((int64_t)1LL);
rt_add(vn_t17134, vn_t17135);
});
Val vn_ta_2 = rt_retain(v_4521);
Val vn_ta_3 = ({
VN_OWN Val vn_t17136 = rt_retain(v_4522);
VN_OWN Val vn_t17137 = rt_int((int64_t)1LL);
rt_add(vn_t17136, vn_t17137);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17138 = ({
VN_OWN Val vn_t17140 = rt_retain(v_4523);
rt_retain(rt_rec_get(vn_t17140, 165));
});
VN_OWN Val vn_t17139 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17138, vn_t17139)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17141 = ({
VN_OWN Val vn_t17143 = rt_retain(v_4523);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17143});
});
VN_OWN Val vn_t17142 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t17141, vn_t17142)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17144 = ({
VN_OWN Val vn_t17146 = rt_retain(v_4523);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17146});
});
VN_OWN Val vn_t17145 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t17144, vn_t17145)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17147 = ({
VN_OWN Val vn_t17149 = rt_retain(v_4523);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17149});
});
VN_OWN Val vn_t17148 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t17147, vn_t17148)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17150 = rt_retain(v_4522);
VN_OWN Val vn_t17151 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t17150, vn_t17151)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4519);
Val vn_ta_1 = ({
VN_OWN Val vn_t17152 = rt_retain(v_4520);
VN_OWN Val vn_t17153 = rt_int((int64_t)1LL);
rt_add(vn_t17152, vn_t17153);
});
Val vn_ta_2 = rt_retain(v_4521);
Val vn_ta_3 = ({
VN_OWN Val vn_t17154 = rt_retain(v_4522);
VN_OWN Val vn_t17155 = rt_int((int64_t)1LL);
rt_sub(vn_t17154, vn_t17155);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

} else {
Val vn_ta_0 = rt_retain(v_4519);
Val vn_ta_1 = ({
VN_OWN Val vn_t17156 = rt_retain(v_4520);
VN_OWN Val vn_t17157 = rt_int((int64_t)1LL);
rt_add(vn_t17156, vn_t17157);
});
Val vn_ta_2 = rt_retain(v_4521);
Val vn_ta_3 = rt_retain(v_4522);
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
if (!vn_t17098) rt_match_fail();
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
VN_OWN Val vn_t17158 = rt_retain(args[0]);
int vn_t17159 = 0;
if (!vn_t17159) {
if (rt_is_adt(vn_t17158) && rt_adt_tag(vn_t17158) == 0) {
vn_t17159 = 1;
{
{ VN_OWN Val v_4524 = ({
VN_OWN Val vn_t17160 = rt_str_new("do", 2);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17160});
});
{ VN_OWN Val v_4525 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17161 = ({
VN_OWN Val vn_t17164 = ({
VN_OWN Val vn_t17163 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17163});
});
rt_retain(rt_rec_get(vn_t17164, 165));
});
VN_OWN Val vn_t17162 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17161, vn_t17162)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17165 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17165});
})) : (({
VN_OWN Val vn_t17166 = rt_str_new("expected newline after 'do'", 27);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17166});
}));
});
{ VN_OWN Val v_4526 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17167 = ({
VN_OWN Val vn_t17170 = ({
VN_OWN Val vn_t17169 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17169});
});
rt_retain(rt_rec_get(vn_t17170, 165));
});
VN_OWN Val vn_t17168 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17167, vn_t17168)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17171 = rt_str_new("expected indented do block", 26);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17171});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4527 = ({
VN_OWN Val vn_t17172 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17172});
});
{ VN_OWN Val v_4528 = ({
VN_OWN Val vn_t17173 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17173});
});
{ VN_OWN Val v_4529 = ({
VN_OWN Val vn_t17174 = rt_retain(g_ctor_0);
rt_array_new(vn_t17174);
});
{ VN_OWN Val v_4530 = ({
VN_OWN Val vn_t17175 = rt_retain(v_4529);
rt_call_top(fn_790_parseDoStmts, 1, (Val[]){vn_t17175});
});
{ VN_OWN Val v_4531 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17176 = ({
VN_OWN Val vn_t17179 = ({
VN_OWN Val vn_t17178 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17178});
});
rt_retain(rt_rec_get(vn_t17179, 165));
});
VN_OWN Val vn_t17177 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17176, vn_t17177)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17180 = rt_str_new("unterminated do block", 21);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17180});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4532 = ({
VN_OWN Val vn_t17181 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17181});
});
{
VN_OWN Val vn_t17182 = rt_retain(v_4529);
VN_OWN Val vn_t17183 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17184 = ({
VN_OWN Val vn_t17185 = rt_retain(v_4529);
rt_array_length(vn_t17185);
});
vn_result = rt_tail_make(fn_791_buildDoExpr, 3, (Val[]){vn_t17182, vn_t17183, vn_t17184});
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
if (!vn_t17159) rt_match_fail();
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
VN_OWN Val vn_t17186 = rt_retain(args[0]);
int vn_t17187 = 0;
if (!vn_t17187) {
VN_OWN Val v_4533 = rt_retain(vn_t17186);
vn_t17187 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17188 = ({
VN_OWN Val vn_t17191 = ({
VN_OWN Val vn_t17190 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17190});
});
rt_retain(rt_rec_get(vn_t17191, 165));
});
VN_OWN Val vn_t17189 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17188, vn_t17189)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17192 = ({
VN_OWN Val vn_t17195 = ({
VN_OWN Val vn_t17194 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17194});
});
rt_retain(rt_rec_get(vn_t17195, 165));
});
VN_OWN Val vn_t17193 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17192, vn_t17193)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17196 = rt_str_new("unterminated do block", 21);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17196});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17197 = rt_str_new("let", 3);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t17197});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4534 = ({
VN_OWN Val vn_t17198 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17198});
});
{ VN_OWN Val v_4535 = ({
VN_OWN Val vn_t17199 = rt_int((int64_t)1LL);
rt_call_top(fn_814_parseLetBinding, 1, (Val[]){vn_t17199});
});
{ VN_OWN Val v_4536 = ({
VN_OWN Val vn_t17200 = rt_retain(g_ctor_0);
rt_array_new(vn_t17200);
});
{ VN_OWN Val v_4537 = ({
VN_OWN Val vn_t17201 = rt_retain(v_4536);
VN_OWN Val vn_t17202 = rt_retain(v_4535);
(rt_array_push(vn_t17201, vn_t17202), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4538 = ({
VN_OWN Val vn_t17203 = rt_retain(v_4533);
VN_OWN Val vn_t17204 = ({
VN_OWN Val vn_t17205 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17206 = rt_retain(g_ctor_58);
VN_OWN Val vn_t17207 = rt_retain(g_ctor_93);
VN_OWN Val vn_t17208 = rt_retain(v_4536);
rt_alloc_rec(4, (const uint32_t[]){168, 169, 170, 171}, (const Val[]){vn_t17205, vn_t17206, vn_t17207, vn_t17208});
});
(rt_array_push(vn_t17203, vn_t17204), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4539 = ({
VN_OWN Val vn_t17209 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17209});
});
Val vn_ta_0 = rt_retain(v_4533);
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
VN_OWN Val vn_t17210 = ({
VN_OWN Val vn_t17212 = rt_retain(g_ctor_0);
rt_call_top(fn_787_doStmtHasBindArrow, 1, (Val[]){vn_t17212});
});
VN_OWN Val vn_t17211 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17210, vn_t17211)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4540 = ({
VN_OWN Val vn_t17213 = rt_retain(g_ctor_0);
rt_call_top(fn_749_parsePat, 1, (Val[]){vn_t17213});
});
{ VN_OWN Val v_4541 = ({
VN_OWN Val vn_t17214 = rt_str_new("<-", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17214});
});
{ VN_OWN Val v_4542 = ({
VN_OWN Val vn_t17215 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17215});
});
{ VN_OWN Val v_4543 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17216 = ({
VN_OWN Val vn_t17219 = ({
VN_OWN Val vn_t17218 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17218});
});
rt_retain(rt_rec_get(vn_t17219, 165));
});
VN_OWN Val vn_t17217 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17216, vn_t17217)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17220 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17220});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4544 = ({
VN_OWN Val vn_t17221 = rt_retain(v_4533);
VN_OWN Val vn_t17222 = ({
VN_OWN Val vn_t17223 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17224 = rt_retain(v_4540);
VN_OWN Val vn_t17225 = rt_retain(v_4542);
VN_OWN Val vn_t17226 = ({
VN_OWN Val vn_t17227 = rt_retain(g_ctor_0);
rt_array_new(vn_t17227);
});
rt_alloc_rec(4, (const uint32_t[]){168, 169, 170, 171}, (const Val[]){vn_t17223, vn_t17224, vn_t17225, vn_t17226});
});
(rt_array_push(vn_t17221, vn_t17222), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4545 = ({
VN_OWN Val vn_t17228 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17228});
});
Val vn_ta_0 = rt_retain(v_4533);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

}

} else {
{ VN_OWN Val v_4546 = ({
VN_OWN Val vn_t17229 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17229});
});
{ VN_OWN Val v_4547 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17230 = ({
VN_OWN Val vn_t17233 = ({
VN_OWN Val vn_t17232 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17232});
});
rt_retain(rt_rec_get(vn_t17233, 165));
});
VN_OWN Val vn_t17231 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17230, vn_t17231)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17234 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17234});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4548 = ({
VN_OWN Val vn_t17235 = rt_retain(v_4533);
VN_OWN Val vn_t17236 = ({
VN_OWN Val vn_t17237 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17238 = rt_retain(g_ctor_58);
VN_OWN Val vn_t17239 = rt_retain(v_4546);
VN_OWN Val vn_t17240 = ({
VN_OWN Val vn_t17241 = rt_retain(g_ctor_0);
rt_array_new(vn_t17241);
});
rt_alloc_rec(4, (const uint32_t[]){168, 169, 170, 171}, (const Val[]){vn_t17237, vn_t17238, vn_t17239, vn_t17240});
});
(rt_array_push(vn_t17235, vn_t17236), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4549 = ({
VN_OWN Val vn_t17242 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17242});
});
Val vn_ta_0 = rt_retain(v_4533);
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
if (!vn_t17187) rt_match_fail();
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
VN_OWN Val vn_t17243 = rt_retain(args[0]);
VN_OWN Val vn_t17244 = rt_retain(args[1]);
VN_OWN Val vn_t17245 = rt_retain(args[2]);
int vn_t17246 = 0;
if (!vn_t17246) {
VN_OWN Val v_4550 = rt_retain(vn_t17243);
VN_OWN Val v_4551 = rt_retain(vn_t17244);
VN_OWN Val v_4552 = rt_retain(vn_t17245);
vn_t17246 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17247 = rt_retain(v_4551);
VN_OWN Val vn_t17248 = rt_retain(v_4552);
rt_retain(vn_bool(rt_ge(vn_t17247, vn_t17248)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17249 = rt_str_new("empty do block", 14);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17249});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4553 = ({
VN_OWN Val vn_t17250 = rt_retain(v_4550);
VN_OWN Val vn_t17251 = rt_retain(v_4551);
rt_array_get(vn_t17250, vn_t17251);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17252 = ({
VN_OWN Val vn_t17254 = rt_retain(v_4553);
rt_retain(rt_rec_get(vn_t17254, 168));
});
VN_OWN Val vn_t17253 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t17252, vn_t17253)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17255 = ({
VN_OWN Val vn_t17257 = rt_retain(v_4551);
VN_OWN Val vn_t17258 = rt_int((int64_t)1LL);
rt_add(vn_t17257, vn_t17258);
});
VN_OWN Val vn_t17256 = rt_retain(v_4552);
rt_retain(vn_bool(rt_ge(vn_t17255, vn_t17256)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17259 = rt_str_new("do block must end with an expression", 36);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17259});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4554 = ({
VN_OWN Val vn_t17260 = rt_retain(v_4550);
VN_OWN Val vn_t17261 = ({
VN_OWN Val vn_t17262 = rt_retain(v_4551);
VN_OWN Val vn_t17263 = rt_int((int64_t)1LL);
rt_add(vn_t17262, vn_t17263);
});
VN_OWN Val vn_t17264 = rt_retain(v_4552);
rt_call_top(fn_791_buildDoExpr, 3, (Val[]){vn_t17260, vn_t17261, vn_t17264});
});
vn_result = ({
VN_OWN Val vn_t17265 = ({
VN_OWN Val vn_t17266 = rt_retain(v_4553);
rt_retain(rt_rec_get(vn_t17266, 171));
});
VN_OWN Val vn_t17267 = rt_retain(v_4554);
rt_alloc_adt(86, 2, (Val[]){vn_t17265, vn_t17267});
});
goto vn_loop_done;

}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17268 = rt_retain(v_4551);
VN_OWN Val vn_t17269 = ({
VN_OWN Val vn_t17270 = rt_retain(v_4552);
VN_OWN Val vn_t17271 = rt_int((int64_t)1LL);
rt_sub(vn_t17270, vn_t17271);
});
rt_retain(vn_bool(rt_eq(vn_t17268, vn_t17269)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17272 = ({
VN_OWN Val vn_t17274 = rt_retain(v_4553);
rt_retain(rt_rec_get(vn_t17274, 168));
});
VN_OWN Val vn_t17273 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17272, vn_t17273)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17275 = rt_retain(v_4553);
rt_retain(rt_rec_get(vn_t17275, 170));
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17276 = rt_str_new("do block must end with an expression", 36);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17276});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val v_4555 = ({
VN_OWN Val vn_t17277 = rt_retain(v_4550);
VN_OWN Val vn_t17278 = ({
VN_OWN Val vn_t17279 = rt_retain(v_4551);
VN_OWN Val vn_t17280 = rt_int((int64_t)1LL);
rt_add(vn_t17279, vn_t17280);
});
VN_OWN Val vn_t17281 = rt_retain(v_4552);
rt_call_top(fn_791_buildDoExpr, 3, (Val[]){vn_t17277, vn_t17278, vn_t17281});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17282 = ({
VN_OWN Val vn_t17284 = rt_retain(v_4553);
rt_retain(rt_rec_get(vn_t17284, 168));
});
VN_OWN Val vn_t17283 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17282, vn_t17283)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4556 = ({
VN_OWN Val vn_t17285 = rt_retain(g_ctor_0);
rt_array_new(vn_t17285);
});
{ VN_OWN Val v_4557 = ({
VN_OWN Val vn_t17286 = rt_retain(v_4556);
VN_OWN Val vn_t17287 = ({
VN_OWN Val vn_t17288 = rt_retain(v_4553);
rt_retain(rt_rec_get(vn_t17288, 169));
});
(rt_array_push(vn_t17286, vn_t17287), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4558 = ({
VN_OWN Val vn_t17289 = rt_retain(v_4556);
VN_OWN Val vn_t17290 = rt_retain(v_4555);
rt_alloc_adt(85, 2, (Val[]){vn_t17289, vn_t17290});
});
vn_result = ({
VN_OWN Val vn_t17291 = rt_str_new(">>=", 3);
VN_OWN Val vn_t17292 = ({
VN_OWN Val vn_t17293 = rt_retain(v_4553);
rt_retain(rt_rec_get(vn_t17293, 170));
});
VN_OWN Val vn_t17294 = rt_retain(v_4558);
rt_alloc_adt(96, 3, (Val[]){vn_t17291, vn_t17292, vn_t17294});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_4559 = ({
VN_OWN Val vn_t17295 = rt_retain(g_ctor_0);
rt_array_new(vn_t17295);
});
{ VN_OWN Val v_4560 = ({
VN_OWN Val vn_t17296 = rt_retain(v_4559);
VN_OWN Val vn_t17297 = rt_retain(g_ctor_58);
(rt_array_push(vn_t17296, vn_t17297), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4561 = ({
VN_OWN Val vn_t17298 = rt_retain(v_4559);
VN_OWN Val vn_t17299 = rt_retain(v_4555);
rt_alloc_adt(85, 2, (Val[]){vn_t17298, vn_t17299});
});
vn_result = ({
VN_OWN Val vn_t17300 = rt_str_new(">>=", 3);
VN_OWN Val vn_t17301 = ({
VN_OWN Val vn_t17302 = rt_retain(v_4553);
rt_retain(rt_rec_get(vn_t17302, 170));
});
VN_OWN Val vn_t17303 = rt_retain(v_4561);
rt_alloc_adt(96, 3, (Val[]){vn_t17300, vn_t17301, vn_t17303});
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
if (!vn_t17246) rt_match_fail();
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
VN_OWN Val vn_t17304 = rt_retain(args[0]);
int vn_t17305 = 0;
if (!vn_t17305) {
VN_OWN Val v_4562 = rt_retain(vn_t17304);
vn_t17305 = 1;
{
{ VN_OWN Val v_4563 = ({
VN_OWN Val vn_t17306 = rt_retain(v_4562);
rt_call_top(fn_155_tokParts, 1, (Val[]){vn_t17306});
});
{ VN_OWN Val v_4564 = ({
VN_OWN Val vn_t17307 = rt_retain(g_ctor_0);
rt_array_new(vn_t17307);
});
{ VN_OWN Val v_4565 = ({
VN_OWN Val vn_t17308 = rt_retain(v_4563);
VN_OWN Val vn_t17309 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17310 = ({
VN_OWN Val vn_t17311 = rt_retain(v_4563);
rt_array_length(vn_t17311);
});
VN_OWN Val vn_t17312 = rt_retain(v_4564);
rt_call_top(fn_793_makeStringExprGo, 4, (Val[]){vn_t17308, vn_t17309, vn_t17310, vn_t17312});
});
vn_result = ({
VN_OWN Val vn_t17313 = rt_retain(v_4564);
rt_alloc_adt(82, 1, (Val[]){vn_t17313});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t17305) rt_match_fail();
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
VN_OWN Val vn_t17314 = rt_retain(args[0]);
VN_OWN Val vn_t17315 = rt_retain(args[1]);
VN_OWN Val vn_t17316 = rt_retain(args[2]);
VN_OWN Val vn_t17317 = rt_retain(args[3]);
int vn_t17318 = 0;
if (!vn_t17318) {
VN_OWN Val v_4566 = rt_retain(vn_t17314);
VN_OWN Val v_4567 = rt_retain(vn_t17315);
VN_OWN Val v_4568 = rt_retain(vn_t17316);
VN_OWN Val v_4569 = rt_retain(vn_t17317);
vn_t17318 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17319 = rt_retain(v_4567);
VN_OWN Val vn_t17320 = rt_retain(v_4568);
rt_retain(vn_bool(rt_ge(vn_t17319, vn_t17320)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17321 = ({
VN_OWN Val vn_t17323 = rt_retain(v_4566);
VN_OWN Val vn_t17324 = rt_retain(v_4567);
rt_array_get(vn_t17323, vn_t17324);
});
int vn_t17322 = 0;
if (!vn_t17322) {
if (rt_is_adt(vn_t17321) && rt_adt_tag(vn_t17321) == 28) {
Val vn_t17330 = rt_adt_field(vn_t17321, 0);
VN_OWN Val v_4570 = rt_retain(vn_t17330);
vn_t17322 = 1;
{
{ VN_OWN Val v_4571 = ({
VN_OWN Val vn_t17325 = rt_retain(v_4569);
VN_OWN Val vn_t17326 = ({
VN_OWN Val vn_t17327 = rt_retain(v_4570);
rt_alloc_adt(72, 1, (Val[]){vn_t17327});
});
(rt_array_push(vn_t17325, vn_t17326), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4566);
Val vn_ta_1 = ({
VN_OWN Val vn_t17328 = rt_retain(v_4567);
VN_OWN Val vn_t17329 = rt_int((int64_t)1LL);
rt_add(vn_t17328, vn_t17329);
});
Val vn_ta_2 = rt_retain(v_4568);
Val vn_ta_3 = rt_retain(v_4569);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}


}
}
if (!vn_t17322) {
if (rt_is_adt(vn_t17321) && rt_adt_tag(vn_t17321) == 29) {
Val vn_t17362 = rt_adt_field(vn_t17321, 0);
VN_OWN Val v_4572 = rt_retain(vn_t17362);
vn_t17322 = 1;
{
{ VN_OWN Val v_4573 = ({
VN_OWN Val vn_t17331 = rt_retain(v_4572);
VN_OWN Val vn_t17332 = ({
VN_OWN Val vn_t17333 = rt_int((int64_t)3LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17333});
});
rt_call_top(fn_725_lexSource, 2, (Val[]){vn_t17331, vn_t17332});
});
{ VN_OWN Val v_4574 = ({
VN_OWN Val vn_t17334 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17334});
});
{ VN_OWN Val v_4575 = ({
VN_OWN Val vn_t17335 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17335});
});
{ VN_OWN Val v_4576 = ({
VN_OWN Val vn_t17336 = rt_int((int64_t)2LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17336});
});
{ VN_OWN Val v_4577 = ({
VN_OWN Val vn_t17337 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17338 = rt_retain(v_4573);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17337, vn_t17338});
});
{ VN_OWN Val v_4578 = ({
VN_OWN Val vn_t17339 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17340 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17339, vn_t17340});
});
{ VN_OWN Val v_4579 = ({
VN_OWN Val vn_t17341 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17342 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17341, vn_t17342});
});
{ VN_OWN Val v_4580 = ({
VN_OWN Val vn_t17343 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17343});
});
{ VN_OWN Val v_4581 = ({
VN_OWN Val vn_t17344 = rt_int((int64_t)0LL);
rt_call_top(fn_768_pExpr, 1, (Val[]){vn_t17344});
});
{ VN_OWN Val v_4582 = ({
VN_OWN Val vn_t17345 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17345});
});
{ VN_OWN Val v_4583 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17346 = ({
VN_OWN Val vn_t17349 = ({
VN_OWN Val vn_t17348 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17348});
});
rt_retain(rt_rec_get(vn_t17349, 165));
});
VN_OWN Val vn_t17347 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_ne(vn_t17346, vn_t17347)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17350 = rt_str_new("unexpected trailing tokens in interpolation", 43);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17350});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4584 = ({
VN_OWN Val vn_t17351 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17352 = rt_retain(v_4574);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17351, vn_t17352});
});
{ VN_OWN Val v_4585 = ({
VN_OWN Val vn_t17353 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17354 = rt_retain(v_4575);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17353, vn_t17354});
});
{ VN_OWN Val v_4586 = ({
VN_OWN Val vn_t17355 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17356 = rt_retain(v_4576);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17355, vn_t17356});
});
{ VN_OWN Val v_4587 = ({
VN_OWN Val vn_t17357 = rt_retain(v_4569);
VN_OWN Val vn_t17358 = ({
VN_OWN Val vn_t17359 = rt_retain(v_4581);
rt_alloc_adt(73, 1, (Val[]){vn_t17359});
});
(rt_array_push(vn_t17357, vn_t17358), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4566);
Val vn_ta_1 = ({
VN_OWN Val vn_t17360 = rt_retain(v_4567);
VN_OWN Val vn_t17361 = rt_int((int64_t)1LL);
rt_add(vn_t17360, vn_t17361);
});
Val vn_ta_2 = rt_retain(v_4568);
Val vn_ta_3 = rt_retain(v_4569);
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
if (!vn_t17322) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t17318) rt_match_fail();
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
VN_OWN Val vn_t17363 = rt_retain(args[0]);
int vn_t17364 = 0;
if (!vn_t17364) {
if (rt_is_adt(vn_t17363) && rt_adt_tag(vn_t17363) == 0) {
vn_t17364 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17365 = ({
VN_OWN Val vn_t17368 = ({
VN_OWN Val vn_t17367 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17367});
});
rt_retain(rt_rec_get(vn_t17368, 165));
});
VN_OWN Val vn_t17366 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17365, vn_t17366)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17369 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_795_parseIndentedExpr, 1, (Val[]){vn_t17369});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17370 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_745_pExprStart, 1, (Val[]){vn_t17370});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t17364) rt_match_fail();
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
VN_OWN Val vn_t17371 = rt_retain(args[0]);
int vn_t17372 = 0;
if (!vn_t17372) {
if (rt_is_adt(vn_t17371) && rt_adt_tag(vn_t17371) == 0) {
vn_t17372 = 1;
{
{ VN_OWN Val v_4588 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17373 = ({
VN_OWN Val vn_t17376 = ({
VN_OWN Val vn_t17375 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17375});
});
rt_retain(rt_rec_get(vn_t17376, 165));
});
VN_OWN Val vn_t17374 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17373, vn_t17374)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17377 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17377});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4589 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17378 = ({
VN_OWN Val vn_t17381 = ({
VN_OWN Val vn_t17380 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17380});
});
rt_retain(rt_rec_get(vn_t17381, 165));
});
VN_OWN Val vn_t17379 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17378, vn_t17379)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17382 = ({
VN_OWN Val vn_t17383 = rt_str_new("expected indented block, got ", 29);
VN_OWN Val vn_t17384 = ({
VN_OWN Val vn_t17385 = ({
VN_OWN Val vn_t17386 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17386});
});
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t17385});
});
rt_str_concat(vn_t17383, vn_t17384);
});
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17382});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4590 = ({
VN_OWN Val vn_t17387 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17387});
});
{ VN_OWN Val v_4591 = ({
VN_OWN Val vn_t17388 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17389 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17388, vn_t17389});
});
{ VN_OWN Val v_4592 = ({
VN_OWN Val vn_t17390 = rt_int((int64_t)0LL);
rt_call_top(fn_768_pExpr, 1, (Val[]){vn_t17390});
});
{ VN_OWN Val v_4593 = ({
VN_OWN Val vn_t17391 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17391});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17392 = rt_str_new("where", 5);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t17392});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4592);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4594 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17393 = ({
VN_OWN Val vn_t17396 = ({
VN_OWN Val vn_t17395 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17395});
});
rt_retain(rt_rec_get(vn_t17396, 165));
});
VN_OWN Val vn_t17394 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17393, vn_t17394)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17397 = ({
VN_OWN Val vn_t17398 = rt_str_new("expected end of indented block, got ", 36);
VN_OWN Val vn_t17399 = ({
VN_OWN Val vn_t17400 = ({
VN_OWN Val vn_t17401 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17401});
});
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t17400});
});
rt_str_concat(vn_t17398, vn_t17399);
});
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17397});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4595 = ({
VN_OWN Val vn_t17402 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17402});
});
vn_result = rt_retain(v_4592);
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
if (!vn_t17372) rt_match_fail();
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
VN_OWN Val vn_t17403 = rt_retain(args[0]);
int vn_t17404 = 0;
if (!vn_t17404) {
if (rt_is_adt(vn_t17403) && rt_adt_tag(vn_t17403) == 0) {
vn_t17404 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17405 = ({
VN_OWN Val vn_t17408 = ({
VN_OWN Val vn_t17407 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17407});
});
rt_retain(rt_rec_get(vn_t17408, 165));
});
VN_OWN Val vn_t17406 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17405, vn_t17406)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17409 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_795_parseIndentedExpr, 1, (Val[]){vn_t17409});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4596 = ({
VN_OWN Val vn_t17410 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17410});
});
{ VN_OWN Val v_4597 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17411 = ({
VN_OWN Val vn_t17414 = ({
VN_OWN Val vn_t17413 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17413});
});
rt_retain(rt_rec_get(vn_t17414, 165));
});
VN_OWN Val vn_t17412 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17411, vn_t17412)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17415 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17415});
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_4596);
goto vn_loop_done;

}

}

}
}

}


}
}
if (!vn_t17404) rt_match_fail();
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
VN_OWN Val vn_t17416 = rt_retain(args[0]);
int vn_t17417 = 0;
if (!vn_t17417) {
VN_OWN Val v_4598 = rt_retain(vn_t17416);
vn_t17417 = 1;
{
{ VN_OWN Val v_4599 = ({
VN_OWN Val vn_t17418 = rt_str_new("where", 5);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t17418});
});
{ VN_OWN Val v_4600 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17419 = ({
VN_OWN Val vn_t17422 = ({
VN_OWN Val vn_t17421 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17421});
});
rt_retain(rt_rec_get(vn_t17422, 165));
});
VN_OWN Val vn_t17420 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t17419, vn_t17420)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17423 = ({
VN_OWN Val vn_t17426 = ({
VN_OWN Val vn_t17425 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t17425});
});
rt_retain(rt_rec_get(vn_t17426, 165));
});
VN_OWN Val vn_t17424 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17423, vn_t17424)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17427 = ({
VN_OWN Val vn_t17429 = ({
VN_OWN Val vn_t17430 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t17430});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17429});
});
VN_OWN Val vn_t17428 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t17427, vn_t17428)));
})) : rt_retain(g_ctor_1);
});
{ VN_OWN Val vn_tc = rt_retain(v_4599);
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17431 = rt_retain(v_4598);
VN_OWN Val vn_t17432 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_798_parseWhereBindings, 2, (Val[]){vn_t17431, vn_t17432});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = rt_retain(v_4600);
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17433 = rt_retain(v_4598);
VN_OWN Val vn_t17434 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_798_parseWhereBindings, 2, (Val[]){vn_t17433, vn_t17434});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4598);
goto vn_loop_done;

}
}

}
}

}

}

}

}
if (!vn_t17417) rt_match_fail();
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
VN_OWN Val vn_t17435 = rt_retain(args[0]);
VN_OWN Val vn_t17436 = rt_retain(args[1]);
int vn_t17437 = 0;
if (!vn_t17437) {
VN_OWN Val v_4601 = rt_retain(vn_t17435);
VN_OWN Val v_4602 = rt_retain(vn_t17436);
vn_t17437 = 1;
{
{ VN_OWN Val v_4603 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17438 = rt_retain(v_4602);
VN_OWN Val vn_t17439 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17438, vn_t17439)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17440 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17440});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4604 = ({
VN_OWN Val vn_t17441 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17441});
});
{ VN_OWN Val v_4605 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17442 = ({
VN_OWN Val vn_t17445 = ({
VN_OWN Val vn_t17444 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17444});
});
rt_retain(rt_rec_get(vn_t17445, 165));
});
VN_OWN Val vn_t17443 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17442, vn_t17443)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17446 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17446});
})) : (({
VN_OWN Val vn_t17447 = rt_str_new("expected newline after 'where'", 30);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17447});
}));
});
{ VN_OWN Val v_4606 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17448 = ({
VN_OWN Val vn_t17451 = ({
VN_OWN Val vn_t17450 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17450});
});
rt_retain(rt_rec_get(vn_t17451, 165));
});
VN_OWN Val vn_t17449 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17448, vn_t17449)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17452 = rt_str_new("expected indented bindings after 'where'", 40);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17452});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4607 = ({
VN_OWN Val vn_t17453 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17453});
});
{ VN_OWN Val v_4608 = ({
VN_OWN Val vn_t17454 = rt_retain(g_ctor_0);
rt_array_new(vn_t17454);
});
{ VN_OWN Val v_4609 = ({
VN_OWN Val vn_t17455 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17455});
});
{ VN_OWN Val v_4610 = ({
VN_OWN Val vn_t17456 = rt_retain(v_4608);
rt_call_top(fn_812_parseLetBindings, 1, (Val[]){vn_t17456});
});
{ VN_OWN Val v_4611 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17457 = ({
VN_OWN Val vn_t17460 = ({
VN_OWN Val vn_t17459 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17459});
});
rt_retain(rt_rec_get(vn_t17460, 165));
});
VN_OWN Val vn_t17458 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17457, vn_t17458)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17461 = rt_str_new("unterminated where block", 24);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17461});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4612 = ({
VN_OWN Val vn_t17462 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17462});
});
{ VN_OWN Val v_4613 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17463 = ({
VN_OWN Val vn_t17466 = ({
VN_OWN Val vn_t17465 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17465});
});
rt_retain(rt_rec_get(vn_t17466, 165));
});
VN_OWN Val vn_t17464 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17463, vn_t17464)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17467 = rt_str_new("expected end of where clause block", 34);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17467});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4614 = ({
VN_OWN Val vn_t17468 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17468});
});
vn_result = ({
VN_OWN Val vn_t17469 = rt_retain(v_4608);
VN_OWN Val vn_t17470 = rt_retain(v_4601);
rt_alloc_adt(86, 2, (Val[]){vn_t17469, vn_t17470});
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
if (!vn_t17437) rt_match_fail();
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
VN_OWN Val vn_t17471 = rt_retain(args[0]);
int vn_t17472 = 0;
if (!vn_t17472) {
if (rt_is_adt(vn_t17471) && rt_adt_tag(vn_t17471) == 0) {
vn_t17472 = 1;
{
{ VN_OWN Val v_4615 = ({
VN_OWN Val vn_t17473 = rt_str_new("if", 2);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17473});
});
{ VN_OWN Val v_4616 = ({
VN_OWN Val vn_t17474 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17474});
});
{ VN_OWN Val v_4617 = ({
VN_OWN Val vn_t17475 = rt_str_new("then", 4);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17475});
});
{ VN_OWN Val v_4618 = ({
VN_OWN Val vn_t17476 = rt_retain(g_ctor_0);
rt_call_top(fn_794_parseBranch, 1, (Val[]){vn_t17476});
});
{ VN_OWN Val v_4619 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17477 = ({
VN_OWN Val vn_t17480 = ({
VN_OWN Val vn_t17479 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17479});
});
rt_retain(rt_rec_get(vn_t17480, 165));
});
VN_OWN Val vn_t17478 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17477, vn_t17478)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17481 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17481});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4620 = ({
VN_OWN Val vn_t17482 = rt_str_new("else", 4);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17482});
});
{ VN_OWN Val v_4621 = ({
VN_OWN Val vn_t17483 = rt_retain(g_ctor_0);
rt_call_top(fn_794_parseBranch, 1, (Val[]){vn_t17483});
});
vn_result = ({
VN_OWN Val vn_t17484 = rt_retain(v_4616);
VN_OWN Val vn_t17485 = rt_retain(v_4618);
VN_OWN Val vn_t17486 = rt_retain(v_4621);
rt_alloc_adt(87, 3, (Val[]){vn_t17484, vn_t17485, vn_t17486});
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
if (!vn_t17472) rt_match_fail();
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
VN_OWN Val vn_t17487 = rt_retain(args[0]);
int vn_t17488 = 0;
if (!vn_t17488) {
if (rt_is_adt(vn_t17487) && rt_adt_tag(vn_t17487) == 0) {
vn_t17488 = 1;
{
{ VN_OWN Val v_4622 = ({
VN_OWN Val vn_t17489 = rt_str_new("case", 4);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17489});
});
{ VN_OWN Val v_4623 = ({
VN_OWN Val vn_t17490 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17490});
});
{ VN_OWN Val v_4624 = ({
VN_OWN Val vn_t17491 = rt_str_new("of", 2);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17491});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17492 = ({
VN_OWN Val vn_t17495 = ({
VN_OWN Val vn_t17494 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17494});
});
rt_retain(rt_rec_get(vn_t17495, 165));
});
VN_OWN Val vn_t17493 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17492, vn_t17493)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17496 = ({
VN_OWN Val vn_t17499 = ({
VN_OWN Val vn_t17498 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17498});
});
rt_retain(rt_rec_get(vn_t17499, 165));
});
VN_OWN Val vn_t17497 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t17496, vn_t17497)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4625 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17500 = ({
VN_OWN Val vn_t17503 = ({
VN_OWN Val vn_t17502 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17502});
});
rt_retain(rt_rec_get(vn_t17503, 165));
});
VN_OWN Val vn_t17501 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17500, vn_t17501)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17504 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17504});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4626 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17505 = ({
VN_OWN Val vn_t17508 = ({
VN_OWN Val vn_t17507 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17507});
});
rt_retain(rt_rec_get(vn_t17508, 165));
});
VN_OWN Val vn_t17506 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17505, vn_t17506)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17509 = rt_str_new("expected indented alternatives after 'of'", 41);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17509});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4627 = ({
VN_OWN Val vn_t17510 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17510});
});
{ VN_OWN Val v_4628 = ({
VN_OWN Val vn_t17511 = rt_retain(g_ctor_0);
rt_array_new(vn_t17511);
});
{ VN_OWN Val v_4629 = ({
VN_OWN Val vn_t17512 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17512});
});
{ VN_OWN Val v_4630 = ({
VN_OWN Val vn_t17513 = rt_retain(v_4628);
rt_call_top(fn_807_parseCaseAlts, 1, (Val[]){vn_t17513});
});
{ VN_OWN Val v_4631 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17514 = ({
VN_OWN Val vn_t17517 = ({
VN_OWN Val vn_t17516 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17516});
});
rt_retain(rt_rec_get(vn_t17517, 165));
});
VN_OWN Val vn_t17515 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17514, vn_t17515)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17518 = rt_str_new("unterminated case expression", 28);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17518});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4632 = ({
VN_OWN Val vn_t17519 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17519});
});
vn_result = ({
VN_OWN Val vn_t17520 = rt_retain(v_4623);
VN_OWN Val vn_t17521 = rt_retain(v_4628);
rt_alloc_adt(88, 2, (Val[]){vn_t17520, vn_t17521});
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
{ VN_OWN Val v_4633 = ({
VN_OWN Val vn_t17522 = rt_retain(g_ctor_0);
rt_array_new(vn_t17522);
});
{ VN_OWN Val v_4634 = ({
VN_OWN Val vn_t17524 = ({
VN_OWN Val vn_t17523 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17523});
});
rt_retain(rt_rec_get(vn_t17524, 167));
});
{ VN_OWN Val v_4635 = ({
VN_OWN Val vn_t17525 = rt_retain(v_4633);
VN_OWN Val vn_t17526 = rt_retain(v_4634);
rt_call_top(fn_801_parseCaseAltsLayout, 2, (Val[]){vn_t17525, vn_t17526});
});
vn_result = ({
VN_OWN Val vn_t17527 = rt_retain(v_4623);
VN_OWN Val vn_t17528 = rt_retain(v_4633);
rt_alloc_adt(88, 2, (Val[]){vn_t17527, vn_t17528});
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
if (!vn_t17488) rt_match_fail();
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
VN_OWN Val vn_t17529 = rt_retain(args[0]);
VN_OWN Val vn_t17530 = rt_retain(args[1]);
int vn_t17531 = 0;
if (!vn_t17531) {
VN_OWN Val v_4636 = rt_retain(vn_t17529);
VN_OWN Val v_4637 = rt_retain(vn_t17530);
vn_t17531 = 1;
{
{ VN_OWN Val v_4638 = ({
VN_OWN Val vn_t17532 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17532});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17533 = ({
VN_OWN Val vn_t17535 = rt_retain(v_4638);
rt_retain(rt_rec_get(vn_t17535, 165));
});
VN_OWN Val vn_t17534 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17533, vn_t17534)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17536 = rt_retain(v_4638);
rt_call_top(fn_802_isClosingDelimiter, 1, (Val[]){vn_t17536});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17537 = ({
VN_OWN Val vn_t17539 = rt_retain(v_4638);
rt_retain(rt_rec_get(vn_t17539, 167));
});
VN_OWN Val vn_t17538 = rt_retain(v_4637);
rt_retain(vn_bool(rt_lt(vn_t17537, vn_t17538)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17540 = ({
VN_OWN Val vn_t17542 = rt_retain(v_4638);
rt_retain(rt_rec_get(vn_t17542, 167));
});
VN_OWN Val vn_t17541 = rt_retain(v_4637);
rt_retain(vn_bool(rt_gt(vn_t17540, vn_t17541)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17543 = rt_str_new("inconsistent indentation in case alternatives", 45);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17543});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4639 = ({
VN_OWN Val vn_t17544 = rt_retain(g_ctor_0);
rt_call_top(fn_749_parsePat, 1, (Val[]){vn_t17544});
});
{ VN_OWN Val v_4640 = ({
VN_OWN Val vn_t17545 = rt_str_new("=>", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17545});
});
{ VN_OWN Val v_4641 = ({
VN_OWN Val vn_t17546 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17546});
});
{ VN_OWN Val v_4642 = ({
VN_OWN Val vn_t17547 = rt_retain(v_4641);
VN_OWN Val vn_t17548 = rt_retain(v_4637);
VN_OWN Val vn_t17549 = rt_int((int64_t)0LL);
rt_call_top(fn_803_findLayoutExprEnd, 3, (Val[]){vn_t17547, vn_t17548, vn_t17549});
});
{ VN_OWN Val v_4643 = ({
VN_OWN Val vn_t17550 = rt_retain(v_4641);
VN_OWN Val vn_t17551 = rt_retain(v_4642);
rt_call_top(fn_806_parseSliceExpr, 2, (Val[]){vn_t17550, vn_t17551});
});
{ VN_OWN Val v_4644 = ({
VN_OWN Val vn_t17552 = rt_retain(v_4636);
VN_OWN Val vn_t17553 = ({
VN_OWN Val vn_t17554 = rt_retain(v_4639);
VN_OWN Val vn_t17555 = rt_retain(v_4643);
rt_alloc_adt(76, 2, (Val[]){vn_t17554, vn_t17555});
});
(rt_array_push(vn_t17552, vn_t17553), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4645 = ({
VN_OWN Val vn_t17556 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17557 = rt_retain(v_4642);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17556, vn_t17557});
});
Val vn_ta_0 = rt_retain(v_4636);
Val vn_ta_1 = rt_retain(v_4637);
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
if (!vn_t17531) rt_match_fail();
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
VN_OWN Val vn_t17558 = rt_retain(args[0]);
int vn_t17559 = 0;
if (!vn_t17559) {
VN_OWN Val v_4646 = rt_retain(vn_t17558);
vn_t17559 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17560 = ({
VN_OWN Val vn_t17562 = rt_retain(v_4646);
rt_retain(rt_rec_get(vn_t17562, 165));
});
VN_OWN Val vn_t17561 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17560, vn_t17561)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17563 = ({
VN_OWN Val vn_t17565 = rt_retain(v_4646);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17565});
});
VN_OWN Val vn_t17564 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t17563, vn_t17564)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17566 = ({
VN_OWN Val vn_t17568 = rt_retain(v_4646);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17568});
});
VN_OWN Val vn_t17567 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t17566, vn_t17567)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17569 = ({
VN_OWN Val vn_t17571 = rt_retain(v_4646);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17571});
});
VN_OWN Val vn_t17570 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t17569, vn_t17570)));
}));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t17559) rt_match_fail();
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
VN_OWN Val vn_t17572 = rt_retain(args[0]);
VN_OWN Val vn_t17573 = rt_retain(args[1]);
VN_OWN Val vn_t17574 = rt_retain(args[2]);
int vn_t17575 = 0;
if (!vn_t17575) {
VN_OWN Val v_4647 = rt_retain(vn_t17572);
VN_OWN Val v_4648 = rt_retain(vn_t17573);
VN_OWN Val v_4649 = rt_retain(vn_t17574);
vn_t17575 = 1;
{
{ VN_OWN Val v_4650 = ({
VN_OWN Val vn_t17576 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17576});
});
{ VN_OWN Val v_4651 = ({
VN_OWN Val vn_t17577 = rt_retain(v_4650);
rt_array_length(vn_t17577);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17578 = rt_retain(v_4647);
VN_OWN Val vn_t17579 = rt_retain(v_4651);
rt_retain(vn_bool(rt_ge(vn_t17578, vn_t17579)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4647);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4652 = ({
VN_OWN Val vn_t17582 = ({
VN_OWN Val vn_t17580 = rt_retain(v_4650);
VN_OWN Val vn_t17581 = rt_retain(v_4647);
rt_array_get(vn_t17580, vn_t17581);
});
rt_retain(rt_rec_get(vn_t17582, 166));
});
{ VN_OWN Val v_4653 = ({
VN_OWN Val vn_t17583 = rt_retain(g_ctor_0);
rt_array_new(vn_t17583);
});
{ VN_OWN Val v_4654 = ({
VN_OWN Val vn_t17584 = rt_retain(v_4653);
VN_OWN Val vn_t17585 = rt_int((int64_t)0LL);
(rt_array_push(vn_t17584, vn_t17585), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4655 = ({
VN_OWN Val vn_t17586 = rt_retain(g_ctor_0);
rt_array_new(vn_t17586);
});
{ VN_OWN Val v_4656 = ({
VN_OWN Val vn_t17587 = rt_retain(v_4655);
VN_OWN Val vn_t17588 = rt_int((int64_t)0LL);
(rt_array_push(vn_t17587, vn_t17588), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t17589 = rt_retain(v_4650);
VN_OWN Val vn_t17590 = rt_retain(v_4647);
VN_OWN Val vn_t17591 = rt_retain(v_4647);
VN_OWN Val vn_t17592 = rt_retain(v_4651);
VN_OWN Val vn_t17593 = rt_retain(v_4648);
VN_OWN Val vn_t17594 = rt_retain(v_4652);
VN_OWN Val vn_t17595 = rt_retain(v_4649);
VN_OWN Val vn_t17596 = rt_retain(v_4653);
VN_OWN Val vn_t17597 = rt_retain(v_4655);
vn_result = rt_tail_make(fn_804_findLayoutExprEndGo, 9, (Val[]){vn_t17589, vn_t17590, vn_t17591, vn_t17592, vn_t17593, vn_t17594, vn_t17595, vn_t17596, vn_t17597});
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
if (!vn_t17575) rt_match_fail();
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
VN_OWN Val vn_t17598 = rt_retain(args[0]);
VN_OWN Val vn_t17599 = rt_retain(args[1]);
VN_OWN Val vn_t17600 = rt_retain(args[2]);
VN_OWN Val vn_t17601 = rt_retain(args[3]);
VN_OWN Val vn_t17602 = rt_retain(args[4]);
VN_OWN Val vn_t17603 = rt_retain(args[5]);
VN_OWN Val vn_t17604 = rt_retain(args[6]);
VN_OWN Val vn_t17605 = rt_retain(args[7]);
VN_OWN Val vn_t17606 = rt_retain(args[8]);
int vn_t17607 = 0;
if (!vn_t17607) {
VN_OWN Val v_4657 = rt_retain(vn_t17598);
VN_OWN Val v_4658 = rt_retain(vn_t17599);
VN_OWN Val v_4659 = rt_retain(vn_t17600);
VN_OWN Val v_4660 = rt_retain(vn_t17601);
VN_OWN Val v_4661 = rt_retain(vn_t17602);
VN_OWN Val v_4662 = rt_retain(vn_t17603);
VN_OWN Val v_4663 = rt_retain(vn_t17604);
VN_OWN Val v_4664 = rt_retain(vn_t17605);
VN_OWN Val v_4665 = rt_retain(vn_t17606);
vn_t17607 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17608 = rt_retain(v_4659);
VN_OWN Val vn_t17609 = rt_retain(v_4660);
rt_retain(vn_bool(rt_ge(vn_t17608, vn_t17609)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4659);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4666 = ({
VN_OWN Val vn_t17610 = rt_retain(v_4657);
VN_OWN Val vn_t17611 = rt_retain(v_4659);
rt_array_get(vn_t17610, vn_t17611);
});
{ VN_OWN Val v_4667 = ({
VN_OWN Val vn_t17612 = rt_retain(v_4664);
VN_OWN Val vn_t17613 = rt_int((int64_t)0LL);
rt_array_get(vn_t17612, vn_t17613);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17614 = ({
VN_OWN Val vn_t17616 = rt_retain(v_4666);
rt_retain(rt_rec_get(vn_t17616, 165));
});
VN_OWN Val vn_t17615 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17614, vn_t17615)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4659);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17617 = rt_retain(v_4667);
VN_OWN Val vn_t17618 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17617, vn_t17618)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17619 = rt_retain(v_4666);
rt_call_top(fn_802_isClosingDelimiter, 1, (Val[]){vn_t17619});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4659);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17620 = rt_retain(v_4667);
VN_OWN Val vn_t17621 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17620, vn_t17621)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17622 = rt_retain(v_4659);
VN_OWN Val vn_t17623 = rt_retain(v_4658);
rt_retain(vn_bool(rt_gt(vn_t17622, vn_t17623)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17624 = ({
VN_OWN Val vn_t17626 = rt_retain(v_4666);
rt_retain(rt_rec_get(vn_t17626, 166));
});
VN_OWN Val vn_t17625 = rt_retain(v_4662);
rt_retain(vn_bool(rt_gt(vn_t17624, vn_t17625)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17627 = ({
VN_OWN Val vn_t17629 = rt_retain(v_4666);
rt_retain(rt_rec_get(vn_t17629, 167));
});
VN_OWN Val vn_t17628 = rt_retain(v_4661);
rt_retain(vn_bool(rt_le(vn_t17627, vn_t17628)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4659);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17630 = rt_retain(v_4667);
VN_OWN Val vn_t17631 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17630, vn_t17631)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17632 = rt_retain(v_4663);
VN_OWN Val vn_t17633 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17632, vn_t17633)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17634 = ({
VN_OWN Val vn_t17636 = rt_retain(v_4666);
rt_retain(rt_rec_get(vn_t17636, 165));
});
VN_OWN Val vn_t17635 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17634, vn_t17635)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17637 = ({
VN_OWN Val vn_t17639 = rt_retain(v_4666);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17639});
});
VN_OWN Val vn_t17638 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t17637, vn_t17638)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17640 = ({
VN_OWN Val vn_t17642 = rt_retain(v_4665);
VN_OWN Val vn_t17643 = rt_int((int64_t)0LL);
rt_array_get(vn_t17642, vn_t17643);
});
VN_OWN Val vn_t17641 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17640, vn_t17641)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4659);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17644 = rt_retain(v_4667);
VN_OWN Val vn_t17645 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17644, vn_t17645)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17646 = ({
VN_OWN Val vn_t17648 = rt_retain(v_4666);
rt_retain(rt_rec_get(vn_t17648, 165));
});
VN_OWN Val vn_t17647 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17646, vn_t17647)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17649 = ({
VN_OWN Val vn_t17651 = rt_retain(v_4666);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17651});
});
VN_OWN Val vn_t17650 = rt_str_new("let", 3);
rt_retain(vn_bool(rt_eq(vn_t17649, vn_t17650)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4668 = ({
VN_OWN Val vn_t17652 = rt_retain(v_4665);
VN_OWN Val vn_t17653 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17654 = ({
VN_OWN Val vn_t17655 = ({
VN_OWN Val vn_t17657 = rt_retain(v_4665);
VN_OWN Val vn_t17658 = rt_int((int64_t)0LL);
rt_array_get(vn_t17657, vn_t17658);
});
VN_OWN Val vn_t17656 = rt_int((int64_t)1LL);
rt_add(vn_t17655, vn_t17656);
});
(rt_array_set(vn_t17652, vn_t17653, vn_t17654), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4657);
Val vn_ta_1 = rt_retain(v_4658);
Val vn_ta_2 = ({
VN_OWN Val vn_t17659 = rt_retain(v_4659);
VN_OWN Val vn_t17660 = rt_int((int64_t)1LL);
rt_add(vn_t17659, vn_t17660);
});
Val vn_ta_3 = rt_retain(v_4660);
Val vn_ta_4 = rt_retain(v_4661);
Val vn_ta_5 = rt_retain(v_4662);
Val vn_ta_6 = rt_retain(v_4663);
Val vn_ta_7 = rt_retain(v_4664);
Val vn_ta_8 = rt_retain(v_4665);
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
VN_OWN Val vn_t17661 = rt_retain(v_4667);
VN_OWN Val vn_t17662 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17661, vn_t17662)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17663 = ({
VN_OWN Val vn_t17665 = rt_retain(v_4666);
rt_retain(rt_rec_get(vn_t17665, 165));
});
VN_OWN Val vn_t17664 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17663, vn_t17664)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17666 = ({
VN_OWN Val vn_t17668 = rt_retain(v_4666);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17668});
});
VN_OWN Val vn_t17667 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t17666, vn_t17667)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4669 = ({
VN_OWN Val vn_t17669 = rt_retain(v_4665);
VN_OWN Val vn_t17670 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17671 = ({
VN_OWN Val vn_t17672 = ({
VN_OWN Val vn_t17674 = rt_retain(v_4665);
VN_OWN Val vn_t17675 = rt_int((int64_t)0LL);
rt_array_get(vn_t17674, vn_t17675);
});
VN_OWN Val vn_t17673 = rt_int((int64_t)1LL);
rt_sub(vn_t17672, vn_t17673);
});
(rt_array_set(vn_t17669, vn_t17670, vn_t17671), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4657);
Val vn_ta_1 = rt_retain(v_4658);
Val vn_ta_2 = ({
VN_OWN Val vn_t17676 = rt_retain(v_4659);
VN_OWN Val vn_t17677 = rt_int((int64_t)1LL);
rt_add(vn_t17676, vn_t17677);
});
Val vn_ta_3 = rt_retain(v_4660);
Val vn_ta_4 = rt_retain(v_4661);
Val vn_ta_5 = rt_retain(v_4662);
Val vn_ta_6 = rt_retain(v_4663);
Val vn_ta_7 = rt_retain(v_4664);
Val vn_ta_8 = rt_retain(v_4665);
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
{ VN_OWN Val v_4670 = ({
VN_OWN Val vn_t17678 = rt_retain(v_4667);
VN_OWN Val vn_t17679 = rt_retain(v_4666);
rt_call_top(fn_805_updateDelimiterDepth, 2, (Val[]){vn_t17678, vn_t17679});
});
{ VN_OWN Val v_4671 = ({
VN_OWN Val vn_t17680 = rt_retain(v_4664);
VN_OWN Val vn_t17681 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17682 = rt_retain(v_4670);
(rt_array_set(vn_t17680, vn_t17681, vn_t17682), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4657);
Val vn_ta_1 = rt_retain(v_4658);
Val vn_ta_2 = ({
VN_OWN Val vn_t17683 = rt_retain(v_4659);
VN_OWN Val vn_t17684 = rt_int((int64_t)1LL);
rt_add(vn_t17683, vn_t17684);
});
Val vn_ta_3 = rt_retain(v_4660);
Val vn_ta_4 = rt_retain(v_4661);
Val vn_ta_5 = rt_retain(v_4662);
Val vn_ta_6 = rt_retain(v_4663);
Val vn_ta_7 = rt_retain(v_4664);
Val vn_ta_8 = rt_retain(v_4665);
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
if (!vn_t17607) rt_match_fail();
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
VN_OWN Val vn_t17685 = rt_retain(args[0]);
VN_OWN Val vn_t17686 = rt_retain(args[1]);
int vn_t17687 = 0;
if (!vn_t17687) {
VN_OWN Val v_4672 = rt_retain(vn_t17685);
VN_OWN Val v_4673 = rt_retain(vn_t17686);
vn_t17687 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17688 = ({
VN_OWN Val vn_t17690 = rt_retain(v_4673);
rt_retain(rt_rec_get(vn_t17690, 165));
});
VN_OWN Val vn_t17689 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17688, vn_t17689)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17691 = ({
VN_OWN Val vn_t17693 = rt_retain(v_4673);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17693});
});
VN_OWN Val vn_t17692 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t17691, vn_t17692)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17694 = ({
VN_OWN Val vn_t17696 = rt_retain(v_4673);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17696});
});
VN_OWN Val vn_t17695 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t17694, vn_t17695)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17697 = ({
VN_OWN Val vn_t17699 = rt_retain(v_4673);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17699});
});
VN_OWN Val vn_t17698 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t17697, vn_t17698)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17700 = rt_retain(v_4672);
VN_OWN Val vn_t17701 = rt_int((int64_t)1LL);
rt_add(vn_t17700, vn_t17701);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17702 = ({
VN_OWN Val vn_t17704 = rt_retain(v_4673);
rt_retain(rt_rec_get(vn_t17704, 165));
});
VN_OWN Val vn_t17703 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17702, vn_t17703)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17705 = ({
VN_OWN Val vn_t17707 = rt_retain(v_4673);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17707});
});
VN_OWN Val vn_t17706 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t17705, vn_t17706)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17708 = ({
VN_OWN Val vn_t17710 = rt_retain(v_4673);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17710});
});
VN_OWN Val vn_t17709 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t17708, vn_t17709)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17711 = ({
VN_OWN Val vn_t17713 = rt_retain(v_4673);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t17713});
});
VN_OWN Val vn_t17712 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t17711, vn_t17712)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17714 = rt_retain(v_4672);
VN_OWN Val vn_t17715 = rt_int((int64_t)1LL);
rt_sub(vn_t17714, vn_t17715);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4672);
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t17687) rt_match_fail();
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
VN_OWN Val vn_t17716 = rt_retain(args[0]);
VN_OWN Val vn_t17717 = rt_retain(args[1]);
int vn_t17718 = 0;
if (!vn_t17718) {
VN_OWN Val v_4674 = rt_retain(vn_t17716);
VN_OWN Val v_4675 = rt_retain(vn_t17717);
vn_t17718 = 1;
{
{ VN_OWN Val v_4676 = ({
VN_OWN Val vn_t17719 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17719});
});
{ VN_OWN Val v_4677 = ({
VN_OWN Val vn_t17720 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17720});
});
{ VN_OWN Val v_4678 = ({
VN_OWN Val vn_t17721 = rt_int((int64_t)2LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17721});
});
{ VN_OWN Val v_4679 = ({
VN_OWN Val vn_t17722 = rt_retain(g_ctor_0);
rt_array_new(vn_t17722);
});
{ VN_OWN Val v_4680 = ({
VN_OWN Val vn_t17723 = rt_retain(v_4676);
VN_OWN Val vn_t17724 = rt_retain(v_4674);
VN_OWN Val vn_t17725 = rt_retain(v_4675);
VN_OWN Val vn_t17726 = rt_retain(v_4679);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t17723, vn_t17724, vn_t17725, vn_t17726});
});
{ VN_OWN Val v_4681 = ({
VN_OWN Val vn_t17727 = rt_retain(g_ctor_25);
VN_OWN Val vn_t17728 = rt_retain(g_ctor_30);
VN_OWN Val vn_t17729 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17730 = rt_int((int64_t)0LL);
rt_call_top(fn_674_mkToken, 4, (Val[]){vn_t17727, vn_t17728, vn_t17729, vn_t17730});
});
{ VN_OWN Val v_4682 = ({
VN_OWN Val vn_t17731 = rt_retain(v_4679);
VN_OWN Val vn_t17732 = rt_retain(v_4681);
(rt_array_push(vn_t17731, vn_t17732), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4683 = ({
VN_OWN Val vn_t17733 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17734 = rt_retain(v_4679);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17733, vn_t17734});
});
{ VN_OWN Val v_4684 = ({
VN_OWN Val vn_t17735 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17736 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17735, vn_t17736});
});
{ VN_OWN Val v_4685 = ({
VN_OWN Val vn_t17737 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17738 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17737, vn_t17738});
});
{ VN_OWN Val v_4686 = ({
VN_OWN Val vn_t17739 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17739});
});
{ VN_OWN Val v_4687 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17740 = ({
VN_OWN Val vn_t17743 = ({
VN_OWN Val vn_t17742 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17742});
});
rt_retain(rt_rec_get(vn_t17743, 165));
});
VN_OWN Val vn_t17741 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_ne(vn_t17740, vn_t17741)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17744 = rt_str_new("unexpected trailing tokens in layout expression", 47);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17744});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4688 = ({
VN_OWN Val vn_t17745 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17746 = rt_retain(v_4676);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17745, vn_t17746});
});
{ VN_OWN Val v_4689 = ({
VN_OWN Val vn_t17747 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17748 = rt_retain(v_4675);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17747, vn_t17748});
});
{ VN_OWN Val v_4690 = ({
VN_OWN Val vn_t17749 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17750 = rt_retain(v_4678);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17749, vn_t17750});
});
vn_result = rt_retain(v_4686);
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
if (!vn_t17718) rt_match_fail();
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
VN_OWN Val vn_t17751 = rt_retain(args[0]);
int vn_t17752 = 0;
if (!vn_t17752) {
VN_OWN Val v_4691 = rt_retain(vn_t17751);
vn_t17752 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17753 = ({
VN_OWN Val vn_t17756 = ({
VN_OWN Val vn_t17755 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17755});
});
rt_retain(rt_rec_get(vn_t17756, 165));
});
VN_OWN Val vn_t17754 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17753, vn_t17754)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17757 = ({
VN_OWN Val vn_t17760 = ({
VN_OWN Val vn_t17759 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17759});
});
rt_retain(rt_rec_get(vn_t17760, 165));
});
VN_OWN Val vn_t17758 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17757, vn_t17758)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17761 = rt_str_new("unterminated case expression", 28);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17761});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4692 = ({
VN_OWN Val vn_t17762 = rt_retain(g_ctor_0);
rt_call_top(fn_749_parsePat, 1, (Val[]){vn_t17762});
});
{ VN_OWN Val v_4693 = ({
VN_OWN Val vn_t17763 = rt_str_new("=>", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17763});
});
{ VN_OWN Val v_4694 = ({
VN_OWN Val vn_t17764 = rt_retain(g_ctor_0);
rt_call_top(fn_794_parseBranch, 1, (Val[]){vn_t17764});
});
{ VN_OWN Val v_4695 = ({
VN_OWN Val vn_t17765 = rt_retain(v_4691);
VN_OWN Val vn_t17766 = ({
VN_OWN Val vn_t17767 = rt_retain(v_4692);
VN_OWN Val vn_t17768 = rt_retain(v_4694);
rt_alloc_adt(76, 2, (Val[]){vn_t17767, vn_t17768});
});
(rt_array_push(vn_t17765, vn_t17766), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4696 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17769 = ({
VN_OWN Val vn_t17772 = ({
VN_OWN Val vn_t17771 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17771});
});
rt_retain(rt_rec_get(vn_t17772, 165));
});
VN_OWN Val vn_t17770 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17769, vn_t17770)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17773 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17773});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4697 = ({
VN_OWN Val vn_t17774 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17774});
});
Val vn_ta_0 = rt_retain(v_4691);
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
if (!vn_t17752) rt_match_fail();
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
VN_OWN Val vn_t17775 = rt_retain(args[0]);
int vn_t17776 = 0;
if (!vn_t17776) {
if (rt_is_adt(vn_t17775) && rt_adt_tag(vn_t17775) == 0) {
vn_t17776 = 1;
{
{ VN_OWN Val v_4698 = ({
VN_OWN Val vn_t17777 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17777});
});
{ VN_OWN Val v_4699 = ({
VN_OWN Val vn_t17778 = rt_str_new("let", 3);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17778});
});
{ VN_OWN Val v_4700 = ({
VN_OWN Val vn_t17779 = rt_retain(g_ctor_0);
rt_array_new(vn_t17779);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17780 = ({
VN_OWN Val vn_t17783 = ({
VN_OWN Val vn_t17782 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17782});
});
rt_retain(rt_rec_get(vn_t17783, 165));
});
VN_OWN Val vn_t17781 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17780, vn_t17781)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4701 = ({
VN_OWN Val vn_t17784 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17784});
});
{ VN_OWN Val v_4702 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17785 = ({
VN_OWN Val vn_t17788 = ({
VN_OWN Val vn_t17787 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17787});
});
rt_retain(rt_rec_get(vn_t17788, 165));
});
VN_OWN Val vn_t17786 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17785, vn_t17786)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17789 = rt_str_new("expected indented block after 'let'", 35);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17789});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4703 = ({
VN_OWN Val vn_t17790 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17790});
});
{ VN_OWN Val v_4704 = ({
VN_OWN Val vn_t17791 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17791});
});
{ VN_OWN Val v_4705 = ({
VN_OWN Val vn_t17792 = rt_retain(v_4700);
rt_call_top(fn_812_parseLetBindings, 1, (Val[]){vn_t17792});
});
{ VN_OWN Val v_4706 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17793 = ({
VN_OWN Val vn_t17796 = ({
VN_OWN Val vn_t17795 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17795});
});
rt_retain(rt_rec_get(vn_t17796, 165));
});
VN_OWN Val vn_t17794 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17793, vn_t17794)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17797 = rt_str_new("unterminated let block", 22);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17797});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4707 = ({
VN_OWN Val vn_t17798 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17798});
});
{ VN_OWN Val v_4708 = ({
VN_OWN Val vn_t17799 = rt_str_new("in", 2);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17799});
});
{ VN_OWN Val v_4709 = ({
VN_OWN Val vn_t17800 = rt_retain(g_ctor_0);
rt_call_top(fn_813_parseLetBody, 1, (Val[]){vn_t17800});
});
vn_result = ({
VN_OWN Val vn_t17801 = rt_retain(v_4700);
VN_OWN Val vn_t17802 = rt_retain(v_4709);
rt_alloc_adt(86, 2, (Val[]){vn_t17801, vn_t17802});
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
VN_OWN Val vn_t17803 = ({
VN_OWN Val vn_t17806 = ({
VN_OWN Val vn_t17805 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17805});
});
rt_retain(rt_rec_get(vn_t17806, 166));
});
VN_OWN Val vn_t17804 = ({
VN_OWN Val vn_t17807 = rt_retain(v_4698);
rt_retain(rt_rec_get(vn_t17807, 166));
});
rt_retain(vn_bool(rt_gt(vn_t17803, vn_t17804)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17808 = rt_retain(v_4700);
VN_OWN Val vn_t17809 = ({
VN_OWN Val vn_t17811 = ({
VN_OWN Val vn_t17810 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17810});
});
rt_retain(rt_rec_get(vn_t17811, 167));
});
vn_result = rt_tail_make(fn_809_parseLayoutLet, 2, (Val[]){vn_t17808, vn_t17809});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4710 = ({
VN_OWN Val vn_t17812 = rt_retain(v_4700);
VN_OWN Val vn_t17813 = ({
VN_OWN Val vn_t17814 = rt_int((int64_t)0LL);
rt_call_top(fn_814_parseLetBinding, 1, (Val[]){vn_t17814});
});
(rt_array_push(vn_t17812, vn_t17813), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4711 = ({
VN_OWN Val vn_t17815 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17815});
});
{ VN_OWN Val v_4712 = ({
VN_OWN Val vn_t17816 = rt_str_new("in", 2);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17816});
});
{ VN_OWN Val v_4713 = ({
VN_OWN Val vn_t17817 = rt_retain(g_ctor_0);
rt_call_top(fn_813_parseLetBody, 1, (Val[]){vn_t17817});
});
vn_result = ({
VN_OWN Val vn_t17818 = rt_retain(v_4700);
VN_OWN Val vn_t17819 = rt_retain(v_4713);
rt_alloc_adt(86, 2, (Val[]){vn_t17818, vn_t17819});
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
if (!vn_t17776) rt_match_fail();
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
VN_OWN Val vn_t17820 = rt_retain(args[0]);
VN_OWN Val vn_t17821 = rt_retain(args[1]);
int vn_t17822 = 0;
if (!vn_t17822) {
VN_OWN Val v_4714 = rt_retain(vn_t17820);
VN_OWN Val v_4715 = rt_retain(vn_t17821);
vn_t17822 = 1;
{
{ VN_OWN Val v_4716 = ({
VN_OWN Val vn_t17823 = rt_retain(v_4714);
VN_OWN Val vn_t17824 = rt_retain(v_4715);
rt_call_top(fn_810_parseLayoutLetBindings, 2, (Val[]){vn_t17823, vn_t17824});
});
{ VN_OWN Val v_4717 = ({
VN_OWN Val vn_t17825 = rt_str_new("in", 2);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t17825});
});
{ VN_OWN Val v_4718 = ({
VN_OWN Val vn_t17826 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17826});
});
{ VN_OWN Val v_4719 = ({
VN_OWN Val vn_t17827 = rt_retain(v_4718);
VN_OWN Val vn_t17828 = rt_retain(v_4715);
VN_OWN Val vn_t17829 = rt_int((int64_t)0LL);
rt_call_top(fn_803_findLayoutExprEnd, 3, (Val[]){vn_t17827, vn_t17828, vn_t17829});
});
{ VN_OWN Val v_4720 = ({
VN_OWN Val vn_t17830 = rt_retain(v_4718);
VN_OWN Val vn_t17831 = rt_retain(v_4719);
rt_call_top(fn_806_parseSliceExpr, 2, (Val[]){vn_t17830, vn_t17831});
});
vn_result = ({
VN_OWN Val vn_t17832 = rt_retain(v_4714);
VN_OWN Val vn_t17833 = rt_retain(v_4720);
rt_alloc_adt(86, 2, (Val[]){vn_t17832, vn_t17833});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t17822) rt_match_fail();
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
VN_OWN Val vn_t17834 = rt_retain(args[0]);
VN_OWN Val vn_t17835 = rt_retain(args[1]);
int vn_t17836 = 0;
if (!vn_t17836) {
VN_OWN Val v_4721 = rt_retain(vn_t17834);
VN_OWN Val v_4722 = rt_retain(vn_t17835);
vn_t17836 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17837 = rt_str_new("in", 2);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t17837});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4723 = ({
VN_OWN Val vn_t17838 = rt_retain(v_4722);
rt_call_top(fn_811_parseLayoutLetBinding, 1, (Val[]){vn_t17838});
});
{ VN_OWN Val v_4724 = ({
VN_OWN Val vn_t17839 = rt_retain(v_4721);
VN_OWN Val vn_t17840 = rt_retain(v_4723);
(rt_array_push(vn_t17839, vn_t17840), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4721);
Val vn_ta_1 = rt_retain(v_4722);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t17836) rt_match_fail();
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
VN_OWN Val vn_t17841 = rt_retain(args[0]);
int vn_t17842 = 0;
if (!vn_t17842) {
VN_OWN Val v_4725 = rt_retain(vn_t17841);
vn_t17842 = 1;
{
{ VN_OWN Val v_4726 = ({
VN_OWN Val vn_t17843 = rt_retain(g_ctor_0);
rt_array_new(vn_t17843);
});
{ VN_OWN Val v_4727 = ({
VN_OWN Val vn_t17844 = rt_retain(v_4726);
rt_call_top(fn_815_parseLetBindingPats, 1, (Val[]){vn_t17844});
});
{ VN_OWN Val v_4728 = ({
VN_OWN Val vn_t17845 = rt_str_new("=", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17845});
});
{ VN_OWN Val v_4729 = ({
VN_OWN Val vn_t17846 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t17846});
});
{ VN_OWN Val v_4730 = ({
VN_OWN Val vn_t17847 = rt_retain(v_4729);
VN_OWN Val vn_t17848 = rt_retain(v_4725);
VN_OWN Val vn_t17849 = rt_int((int64_t)1LL);
rt_call_top(fn_803_findLayoutExprEnd, 3, (Val[]){vn_t17847, vn_t17848, vn_t17849});
});
{ VN_OWN Val v_4731 = ({
VN_OWN Val vn_t17850 = rt_retain(v_4729);
VN_OWN Val vn_t17851 = rt_retain(v_4730);
rt_call_top(fn_806_parseSliceExpr, 2, (Val[]){vn_t17850, vn_t17851});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17852 = ({
VN_OWN Val vn_t17854 = rt_retain(v_4726);
rt_array_length(vn_t17854);
});
VN_OWN Val vn_t17853 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17852, vn_t17853)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17855 = ({
VN_OWN Val vn_t17856 = rt_retain(v_4726);
VN_OWN Val vn_t17857 = rt_int((int64_t)0LL);
rt_array_get(vn_t17856, vn_t17857);
});
VN_OWN Val vn_t17858 = ({
VN_OWN Val vn_t17859 = rt_retain(g_ctor_0);
rt_array_new(vn_t17859);
});
VN_OWN Val vn_t17860 = rt_retain(v_4731);
rt_alloc_adt(75, 3, (Val[]){vn_t17855, vn_t17858, vn_t17860});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17861 = ({
VN_OWN Val vn_t17863 = rt_retain(v_4726);
rt_array_length(vn_t17863);
});
VN_OWN Val vn_t17862 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t17861, vn_t17862)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4732 = ({
VN_OWN Val vn_t17864 = rt_retain(v_4726);
VN_OWN Val vn_t17865 = rt_int((int64_t)0LL);
rt_array_get(vn_t17864, vn_t17865);
});
{ VN_OWN Val v_4733 = ({
VN_OWN Val vn_t17866 = rt_retain(v_4732);
Val vn_t17867 = 0;
int vn_t17868 = 0;
if (!vn_t17868) {
if (rt_is_adt(vn_t17866) && rt_adt_tag(vn_t17866) == 59) {
Val vn_t17869 = rt_adt_field(vn_t17866, 0);
vn_t17868 = 1;
vn_t17867 = rt_int((int64_t)0LL);


}
}
if (!vn_t17868) {
vn_t17868 = 1;
vn_t17867 = ({
VN_OWN Val vn_t17870 = rt_str_new("local function binding must have a variable name", 48);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17870});
});

}
if (!vn_t17868) rt_match_fail();
vn_t17867;
});
{ VN_OWN Val v_4734 = ({
VN_OWN Val vn_t17871 = rt_retain(g_ctor_0);
rt_array_new(vn_t17871);
});
{ VN_OWN Val v_4735 = ({
VN_OWN Val vn_t17872 = rt_retain(v_4726);
VN_OWN Val vn_t17873 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17874 = ({
VN_OWN Val vn_t17875 = rt_retain(v_4726);
rt_array_length(vn_t17875);
});
VN_OWN Val vn_t17876 = rt_retain(v_4734);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t17872, vn_t17873, vn_t17874, vn_t17876});
});
vn_result = ({
VN_OWN Val vn_t17877 = rt_retain(v_4732);
VN_OWN Val vn_t17878 = rt_retain(v_4734);
VN_OWN Val vn_t17879 = rt_retain(v_4731);
rt_alloc_adt(75, 3, (Val[]){vn_t17877, vn_t17878, vn_t17879});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t17880 = rt_str_new("empty let binding", 17);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17880});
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
if (!vn_t17842) rt_match_fail();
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
VN_OWN Val vn_t17881 = rt_retain(args[0]);
int vn_t17882 = 0;
if (!vn_t17882) {
VN_OWN Val v_4736 = rt_retain(vn_t17881);
vn_t17882 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17883 = ({
VN_OWN Val vn_t17886 = ({
VN_OWN Val vn_t17885 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17885});
});
rt_retain(rt_rec_get(vn_t17886, 165));
});
VN_OWN Val vn_t17884 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17883, vn_t17884)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17887 = ({
VN_OWN Val vn_t17890 = ({
VN_OWN Val vn_t17889 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17889});
});
rt_retain(rt_rec_get(vn_t17890, 165));
});
VN_OWN Val vn_t17888 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17887, vn_t17888)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17891 = rt_str_new("unterminated let block", 22);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17891});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4737 = ({
VN_OWN Val vn_t17892 = rt_retain(v_4736);
VN_OWN Val vn_t17893 = ({
VN_OWN Val vn_t17894 = rt_int((int64_t)1LL);
rt_call_top(fn_814_parseLetBinding, 1, (Val[]){vn_t17894});
});
(rt_array_push(vn_t17892, vn_t17893), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4738 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17895 = ({
VN_OWN Val vn_t17898 = ({
VN_OWN Val vn_t17897 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17897});
});
rt_retain(rt_rec_get(vn_t17898, 165));
});
VN_OWN Val vn_t17896 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17895, vn_t17896)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17899 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17899});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4739 = ({
VN_OWN Val vn_t17900 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17900});
});
Val vn_ta_0 = rt_retain(v_4736);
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
if (!vn_t17882) rt_match_fail();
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
VN_OWN Val vn_t17901 = rt_retain(args[0]);
int vn_t17902 = 0;
if (!vn_t17902) {
if (rt_is_adt(vn_t17901) && rt_adt_tag(vn_t17901) == 0) {
vn_t17902 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17903 = ({
VN_OWN Val vn_t17906 = ({
VN_OWN Val vn_t17905 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17905});
});
rt_retain(rt_rec_get(vn_t17906, 165));
});
VN_OWN Val vn_t17904 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17903, vn_t17904)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4740 = ({
VN_OWN Val vn_t17907 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17907});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17908 = ({
VN_OWN Val vn_t17911 = ({
VN_OWN Val vn_t17910 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17910});
});
rt_retain(rt_rec_get(vn_t17911, 165));
});
VN_OWN Val vn_t17909 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t17908, vn_t17909)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4741 = ({
VN_OWN Val vn_t17912 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17912});
});
{ VN_OWN Val v_4742 = ({
VN_OWN Val vn_t17913 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17914 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t17913, vn_t17914});
});
{ VN_OWN Val v_4743 = ({
VN_OWN Val vn_t17915 = rt_int((int64_t)0LL);
rt_call_top(fn_768_pExpr, 1, (Val[]){vn_t17915});
});
{ VN_OWN Val v_4744 = ({
VN_OWN Val vn_t17916 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t17916});
});
{ VN_OWN Val v_4745 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17917 = ({
VN_OWN Val vn_t17920 = ({
VN_OWN Val vn_t17919 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17919});
});
rt_retain(rt_rec_get(vn_t17920, 165));
});
VN_OWN Val vn_t17918 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17917, vn_t17918)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17921 = rt_str_new("expected end of indented let body", 33);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17921});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4746 = ({
VN_OWN Val vn_t17922 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17922});
});
vn_result = rt_retain(v_4743);
goto vn_loop_done;

}

}

}

}

}

}

} else {
{
VN_OWN Val vn_t17923 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_745_pExprStart, 1, (Val[]){vn_t17923});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t17924 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_745_pExprStart, 1, (Val[]){vn_t17924});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t17902) rt_match_fail();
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
VN_OWN Val vn_t17925 = rt_retain(args[0]);
int vn_t17926 = 0;
if (!vn_t17926) {
VN_OWN Val v_4747 = rt_retain(vn_t17925);
vn_t17926 = 1;
{
{ VN_OWN Val v_4748 = ({
VN_OWN Val vn_t17927 = rt_retain(g_ctor_0);
rt_array_new(vn_t17927);
});
{ VN_OWN Val v_4749 = ({
VN_OWN Val vn_t17928 = rt_retain(v_4748);
rt_call_top(fn_815_parseLetBindingPats, 1, (Val[]){vn_t17928});
});
{ VN_OWN Val v_4750 = ({
VN_OWN Val vn_t17929 = rt_str_new("=", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17929});
});
{ VN_OWN Val v_4751 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17930 = ({
VN_OWN Val vn_t17933 = ({
VN_OWN Val vn_t17932 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17932});
});
rt_retain(rt_rec_get(vn_t17933, 165));
});
VN_OWN Val vn_t17931 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17930, vn_t17931)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17934 = rt_retain(g_ctor_0);
rt_call_top(fn_795_parseIndentedExpr, 1, (Val[]){vn_t17934});
})) : (({
VN_OWN Val v_4752 = ({
VN_OWN Val vn_t17935 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t17935});
});
({
VN_OWN Val v_4753 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17936 = rt_retain(v_4747);
VN_OWN Val vn_t17937 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17936, vn_t17937)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17938 = ({
VN_OWN Val vn_t17941 = ({
VN_OWN Val vn_t17940 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17940});
});
rt_retain(rt_rec_get(vn_t17941, 165));
});
VN_OWN Val vn_t17939 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17938, vn_t17939)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17942 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t17942});
})) : (rt_int((int64_t)0LL));
});
rt_retain(v_4752);
});
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17943 = ({
VN_OWN Val vn_t17945 = rt_retain(v_4748);
rt_array_length(vn_t17945);
});
VN_OWN Val vn_t17944 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17943, vn_t17944)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17946 = ({
VN_OWN Val vn_t17947 = rt_retain(v_4748);
VN_OWN Val vn_t17948 = rt_int((int64_t)0LL);
rt_array_get(vn_t17947, vn_t17948);
});
VN_OWN Val vn_t17949 = ({
VN_OWN Val vn_t17950 = rt_retain(g_ctor_0);
rt_array_new(vn_t17950);
});
VN_OWN Val vn_t17951 = rt_retain(v_4751);
rt_alloc_adt(75, 3, (Val[]){vn_t17946, vn_t17949, vn_t17951});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17952 = ({
VN_OWN Val vn_t17954 = rt_retain(v_4748);
rt_array_length(vn_t17954);
});
VN_OWN Val vn_t17953 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t17952, vn_t17953)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4754 = ({
VN_OWN Val vn_t17955 = rt_retain(v_4748);
VN_OWN Val vn_t17956 = rt_int((int64_t)0LL);
rt_array_get(vn_t17955, vn_t17956);
});
{ VN_OWN Val v_4755 = ({
VN_OWN Val vn_t17957 = rt_retain(v_4754);
Val vn_t17958 = 0;
int vn_t17959 = 0;
if (!vn_t17959) {
if (rt_is_adt(vn_t17957) && rt_adt_tag(vn_t17957) == 59) {
Val vn_t17960 = rt_adt_field(vn_t17957, 0);
vn_t17959 = 1;
vn_t17958 = rt_int((int64_t)0LL);


}
}
if (!vn_t17959) {
vn_t17959 = 1;
vn_t17958 = ({
VN_OWN Val vn_t17961 = rt_str_new("local function binding must have a variable name", 48);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t17961});
});

}
if (!vn_t17959) rt_match_fail();
vn_t17958;
});
{ VN_OWN Val v_4756 = ({
VN_OWN Val vn_t17962 = rt_retain(g_ctor_0);
rt_array_new(vn_t17962);
});
{ VN_OWN Val v_4757 = ({
VN_OWN Val vn_t17963 = rt_retain(v_4748);
VN_OWN Val vn_t17964 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17965 = ({
VN_OWN Val vn_t17966 = rt_retain(v_4748);
rt_array_length(vn_t17966);
});
VN_OWN Val vn_t17967 = rt_retain(v_4756);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t17963, vn_t17964, vn_t17965, vn_t17967});
});
vn_result = ({
VN_OWN Val vn_t17968 = rt_retain(v_4754);
VN_OWN Val vn_t17969 = rt_retain(v_4756);
VN_OWN Val vn_t17970 = rt_retain(v_4751);
rt_alloc_adt(75, 3, (Val[]){vn_t17968, vn_t17969, vn_t17970});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t17971 = rt_str_new("empty let binding", 17);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17971});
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
if (!vn_t17926) rt_match_fail();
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
VN_OWN Val vn_t17972 = rt_retain(args[0]);
int vn_t17973 = 0;
if (!vn_t17973) {
VN_OWN Val v_4758 = rt_retain(vn_t17972);
vn_t17973 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17974 = rt_str_new("=", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t17974});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17975 = ({
VN_OWN Val vn_t17978 = ({
VN_OWN Val vn_t17977 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17977});
});
rt_retain(rt_rec_get(vn_t17978, 165));
});
VN_OWN Val vn_t17976 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17975, vn_t17976)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17979 = ({
VN_OWN Val vn_t17982 = ({
VN_OWN Val vn_t17981 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17981});
});
rt_retain(rt_rec_get(vn_t17982, 165));
});
VN_OWN Val vn_t17980 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17979, vn_t17980)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17983 = ({
VN_OWN Val vn_t17986 = ({
VN_OWN Val vn_t17985 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t17985});
});
rt_retain(rt_rec_get(vn_t17986, 165));
});
VN_OWN Val vn_t17984 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17983, vn_t17984)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17987 = rt_str_new("expected '=' in let binding", 27);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t17987});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4759 = ({
VN_OWN Val vn_t17988 = rt_retain(v_4758);
VN_OWN Val vn_t17989 = ({
VN_OWN Val vn_t17990 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t17990});
});
(rt_array_push(vn_t17988, vn_t17989), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4758);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}
}

}

}
if (!vn_t17973) rt_match_fail();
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
VN_OWN Val vn_t17991 = rt_retain(args[0]);
int vn_t17992 = 0;
if (!vn_t17992) {
if (rt_is_adt(vn_t17991) && rt_adt_tag(vn_t17991) == 0) {
vn_t17992 = 1;
{
{ VN_OWN Val v_4760 = ({
VN_OWN Val vn_t17993 = rt_str_new("\\", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17993});
});
{ VN_OWN Val v_4761 = ({
VN_OWN Val vn_t17994 = rt_retain(g_ctor_0);
rt_array_new(vn_t17994);
});
{ VN_OWN Val v_4762 = ({
VN_OWN Val vn_t17995 = rt_retain(v_4761);
rt_call_top(fn_817_parseLambdaParams, 1, (Val[]){vn_t17995});
});
{ VN_OWN Val v_4763 = ({
VN_OWN Val vn_t17996 = rt_str_new("=>", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t17996});
});
{ VN_OWN Val v_4764 = ({
VN_OWN Val vn_t17997 = rt_retain(g_ctor_0);
rt_call_top(fn_794_parseBranch, 1, (Val[]){vn_t17997});
});
vn_result = ({
VN_OWN Val vn_t17998 = rt_retain(v_4761);
VN_OWN Val vn_t17999 = rt_retain(v_4764);
rt_alloc_adt(85, 2, (Val[]){vn_t17998, vn_t17999});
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
if (!vn_t17992) rt_match_fail();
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
VN_OWN Val vn_t18000 = rt_retain(args[0]);
int vn_t18001 = 0;
if (!vn_t18001) {
VN_OWN Val v_4765 = rt_retain(vn_t18000);
vn_t18001 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18002 = rt_str_new("=>", 2);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18002});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18003 = ({
VN_OWN Val vn_t18006 = ({
VN_OWN Val vn_t18005 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18005});
});
rt_retain(rt_rec_get(vn_t18006, 165));
});
VN_OWN Val vn_t18004 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18003, vn_t18004)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18007 = ({
VN_OWN Val vn_t18010 = ({
VN_OWN Val vn_t18009 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18009});
});
rt_retain(rt_rec_get(vn_t18010, 165));
});
VN_OWN Val vn_t18008 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18007, vn_t18008)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18011 = ({
VN_OWN Val vn_t18014 = ({
VN_OWN Val vn_t18013 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18013});
});
rt_retain(rt_rec_get(vn_t18014, 165));
});
VN_OWN Val vn_t18012 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18011, vn_t18012)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18015 = rt_str_new("expected '=>' in lambda", 23);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t18015});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18016 = rt_str_new(",", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18016});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4766 = ({
VN_OWN Val vn_t18017 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18017});
});
Val vn_ta_0 = rt_retain(v_4765);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18018 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18018});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4767 = ({
VN_OWN Val vn_t18019 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18019});
});
{ VN_OWN Val v_4768 = ({
VN_OWN Val vn_t18020 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18020});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18021 = ({
VN_OWN Val vn_t18024 = ({
VN_OWN Val vn_t18023 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18023});
});
rt_retain(rt_rec_get(vn_t18024, 165));
});
VN_OWN Val vn_t18022 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18021, vn_t18022)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18025 = ({
VN_OWN Val vn_t18028 = ({
VN_OWN Val vn_t18027 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t18027});
});
rt_retain(rt_rec_get(vn_t18028, 165));
});
VN_OWN Val vn_t18026 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18025, vn_t18026)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18029 = ({
VN_OWN Val vn_t18031 = ({
VN_OWN Val vn_t18032 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t18032});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18031});
});
VN_OWN Val vn_t18030 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t18029, vn_t18030)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4769 = ({
VN_OWN Val vn_t18033 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18033});
});
{ VN_OWN Val v_4770 = ({
VN_OWN Val vn_t18034 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18034});
});
{ VN_OWN Val v_4771 = ({
VN_OWN Val vn_t18035 = rt_str_new("(", 1);
VN_OWN Val vn_t18036 = rt_str_new(")", 1);
rt_call_top(fn_818_skipBalancedFromCurrent, 2, (Val[]){vn_t18035, vn_t18036});
});
{ VN_OWN Val v_4772 = ({
VN_OWN Val vn_t18037 = rt_retain(v_4765);
VN_OWN Val vn_t18038 = ({
VN_OWN Val vn_t18039 = rt_retain(v_4769);
rt_alloc_adt(59, 1, (Val[]){vn_t18039});
});
(rt_array_push(vn_t18037, vn_t18038), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4765);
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
VN_OWN Val vn_t18040 = ({
VN_OWN Val vn_t18043 = ({
VN_OWN Val vn_t18042 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18042});
});
rt_retain(rt_rec_get(vn_t18043, 165));
});
VN_OWN Val vn_t18041 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18040, vn_t18041)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18044 = ({
VN_OWN Val vn_t18047 = ({
VN_OWN Val vn_t18046 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t18046});
});
rt_retain(rt_rec_get(vn_t18047, 165));
});
VN_OWN Val vn_t18045 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18044, vn_t18045)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18048 = ({
VN_OWN Val vn_t18051 = ({
VN_OWN Val vn_t18050 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t18050});
});
rt_retain(rt_rec_get(vn_t18051, 165));
});
VN_OWN Val vn_t18049 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18048, vn_t18049)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18052 = ({
VN_OWN Val vn_t18054 = ({
VN_OWN Val vn_t18055 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t18055});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18054});
});
VN_OWN Val vn_t18053 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t18052, vn_t18053)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4773 = ({
VN_OWN Val vn_t18056 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18056});
});
{ VN_OWN Val v_4774 = ({
VN_OWN Val vn_t18057 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18057});
});
{ VN_OWN Val v_4775 = ({
VN_OWN Val vn_t18058 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18058});
});
{ VN_OWN Val v_4776 = ({
VN_OWN Val vn_t18059 = rt_str_new("(", 1);
VN_OWN Val vn_t18060 = rt_str_new(")", 1);
rt_call_top(fn_818_skipBalancedFromCurrent, 2, (Val[]){vn_t18059, vn_t18060});
});
{ VN_OWN Val v_4777 = ({
VN_OWN Val vn_t18061 = rt_retain(v_4765);
VN_OWN Val vn_t18062 = ({
VN_OWN Val vn_t18063 = rt_retain(v_4774);
rt_alloc_adt(59, 1, (Val[]){vn_t18063});
});
(rt_array_push(vn_t18061, vn_t18062), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4765);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

} else {
{ VN_OWN Val v_4778 = ({
VN_OWN Val vn_t18064 = rt_int((int64_t)1LL);
VN_OWN Val vn_t18065 = rt_retain(v_4767);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t18064, vn_t18065});
});
{ VN_OWN Val v_4779 = ({
VN_OWN Val vn_t18066 = rt_retain(v_4765);
VN_OWN Val vn_t18067 = ({
VN_OWN Val vn_t18068 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t18068});
});
(rt_array_push(vn_t18066, vn_t18067), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4765);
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
{ VN_OWN Val v_4780 = ({
VN_OWN Val vn_t18069 = rt_retain(v_4765);
VN_OWN Val vn_t18070 = ({
VN_OWN Val vn_t18071 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t18071});
});
(rt_array_push(vn_t18069, vn_t18070), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4765);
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
if (!vn_t18001) rt_match_fail();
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
VN_OWN Val vn_t18072 = rt_retain(args[0]);
VN_OWN Val vn_t18073 = rt_retain(args[1]);
int vn_t18074 = 0;
if (!vn_t18074) {
VN_OWN Val v_4781 = rt_retain(vn_t18072);
VN_OWN Val v_4782 = rt_retain(vn_t18073);
vn_t18074 = 1;
{
{ VN_OWN Val v_4783 = ({
VN_OWN Val vn_t18075 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18075});
});
{ VN_OWN Val v_4784 = ({
VN_OWN Val vn_t18076 = rt_retain(g_ctor_0);
rt_array_new(vn_t18076);
});
{ VN_OWN Val v_4785 = ({
VN_OWN Val vn_t18077 = rt_retain(v_4784);
VN_OWN Val vn_t18078 = rt_int((int64_t)1LL);
(rt_array_push(vn_t18077, vn_t18078), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t18079 = rt_retain(v_4781);
VN_OWN Val vn_t18080 = rt_retain(v_4782);
VN_OWN Val vn_t18081 = rt_retain(v_4784);
vn_result = rt_tail_make(fn_819_skipBalancedLoop, 3, (Val[]){vn_t18079, vn_t18080, vn_t18081});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t18074) rt_match_fail();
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
VN_OWN Val vn_t18082 = rt_retain(args[0]);
VN_OWN Val vn_t18083 = rt_retain(args[1]);
VN_OWN Val vn_t18084 = rt_retain(args[2]);
int vn_t18085 = 0;
if (!vn_t18085) {
VN_OWN Val v_4786 = rt_retain(vn_t18082);
VN_OWN Val v_4787 = rt_retain(vn_t18083);
VN_OWN Val v_4788 = rt_retain(vn_t18084);
vn_t18085 = 1;
{
{ VN_OWN Val v_4789 = ({
VN_OWN Val vn_t18086 = rt_retain(v_4788);
VN_OWN Val vn_t18087 = rt_int((int64_t)0LL);
rt_array_get(vn_t18086, vn_t18087);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18088 = rt_retain(v_4789);
VN_OWN Val vn_t18089 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t18088, vn_t18089)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18090 = ({
VN_OWN Val vn_t18093 = ({
VN_OWN Val vn_t18092 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18092});
});
rt_retain(rt_rec_get(vn_t18093, 165));
});
VN_OWN Val vn_t18091 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18090, vn_t18091)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18094 = ({
VN_OWN Val vn_t18095 = ({
VN_OWN Val vn_t18097 = rt_str_new("unterminated '", 14);
VN_OWN Val vn_t18098 = rt_retain(v_4786);
rt_str_concat(vn_t18097, vn_t18098);
});
VN_OWN Val vn_t18096 = rt_str_new("'", 1);
rt_str_concat(vn_t18095, vn_t18096);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t18094});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4790 = ({
VN_OWN Val vn_t18099 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18099});
});
{ VN_OWN Val v_4791 = ({
VN_OWN Val vn_t18100 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18100});
});
{ VN_OWN Val v_4792 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18101 = ({
VN_OWN Val vn_t18103 = rt_retain(v_4790);
rt_retain(rt_rec_get(vn_t18103, 165));
});
VN_OWN Val vn_t18102 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18101, vn_t18102)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18104 = ({
VN_OWN Val vn_t18106 = rt_retain(v_4790);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18106});
});
VN_OWN Val vn_t18105 = rt_retain(v_4786);
rt_retain(vn_bool(rt_eq(vn_t18104, vn_t18105)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18107 = rt_retain(v_4788);
VN_OWN Val vn_t18108 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18109 = ({
VN_OWN Val vn_t18110 = rt_retain(v_4789);
VN_OWN Val vn_t18111 = rt_int((int64_t)1LL);
rt_add(vn_t18110, vn_t18111);
});
(rt_array_set(vn_t18107, vn_t18108, vn_t18109), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18112 = ({
VN_OWN Val vn_t18114 = rt_retain(v_4790);
rt_retain(rt_rec_get(vn_t18114, 165));
});
VN_OWN Val vn_t18113 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18112, vn_t18113)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18115 = ({
VN_OWN Val vn_t18117 = rt_retain(v_4790);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18117});
});
VN_OWN Val vn_t18116 = rt_retain(v_4787);
rt_retain(vn_bool(rt_eq(vn_t18115, vn_t18116)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18118 = rt_retain(v_4788);
VN_OWN Val vn_t18119 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18120 = ({
VN_OWN Val vn_t18121 = rt_retain(v_4789);
VN_OWN Val vn_t18122 = rt_int((int64_t)1LL);
rt_sub(vn_t18121, vn_t18122);
});
(rt_array_set(vn_t18118, vn_t18119, vn_t18120), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_4786);
Val vn_ta_1 = rt_retain(v_4787);
Val vn_ta_2 = rt_retain(v_4788);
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
if (!vn_t18085) rt_match_fail();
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
VN_OWN Val vn_t18123 = rt_retain(args[0]);
int vn_t18124 = 0;
if (!vn_t18124) {
if (rt_is_adt(vn_t18123) && rt_adt_tag(vn_t18123) == 0) {
vn_t18124 = 1;
{
{ VN_OWN Val v_4793 = ({
VN_OWN Val vn_t18125 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18125});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18126 = ({
VN_OWN Val vn_t18128 = rt_str_new("}", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18128});
});
VN_OWN Val vn_t18127 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18126, vn_t18127)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18129 = ({
VN_OWN Val vn_t18130 = rt_retain(g_ctor_0);
rt_array_new(vn_t18130);
});
rt_alloc_adt(89, 1, (Val[]){vn_t18129});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4794 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18131 = ({
VN_OWN Val vn_t18134 = ({
VN_OWN Val vn_t18133 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18133});
});
rt_retain(rt_rec_get(vn_t18134, 165));
});
VN_OWN Val vn_t18132 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18131, vn_t18132)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18135 = ({
VN_OWN Val vn_t18138 = ({
VN_OWN Val vn_t18137 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t18137});
});
rt_retain(rt_rec_get(vn_t18138, 165));
});
VN_OWN Val vn_t18136 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18135, vn_t18136)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18139 = ({
VN_OWN Val vn_t18141 = ({
VN_OWN Val vn_t18142 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t18142});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18141});
});
VN_OWN Val vn_t18140 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t18139, vn_t18140)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18143 = ({
VN_OWN Val vn_t18145 = ({
VN_OWN Val vn_t18146 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t18146});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18145});
});
VN_OWN Val vn_t18144 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t18143, vn_t18144)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18147 = ({
VN_OWN Val vn_t18149 = ({
VN_OWN Val vn_t18150 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t18150});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18149});
});
VN_OWN Val vn_t18148 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t18147, vn_t18148)));
}));
})) : rt_retain(g_ctor_1);
});
{ VN_OWN Val vn_tc = rt_retain(v_4794);
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4795 = ({
VN_OWN Val vn_t18151 = rt_retain(g_ctor_0);
rt_call_top(fn_821_parseRecordFields, 1, (Val[]){vn_t18151});
});
{ VN_OWN Val v_4796 = ({
VN_OWN Val vn_t18152 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18152});
});
vn_result = ({
VN_OWN Val vn_t18153 = rt_retain(v_4795);
rt_alloc_adt(89, 1, (Val[]){vn_t18153});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_4797 = ({
VN_OWN Val vn_t18154 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t18154});
});
{ VN_OWN Val v_4798 = ({
VN_OWN Val vn_t18155 = rt_str_new("|", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18155});
});
{ VN_OWN Val v_4799 = ({
VN_OWN Val vn_t18156 = rt_retain(g_ctor_0);
rt_call_top(fn_821_parseRecordFields, 1, (Val[]){vn_t18156});
});
{ VN_OWN Val v_4800 = ({
VN_OWN Val vn_t18157 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18157});
});
vn_result = ({
VN_OWN Val vn_t18158 = rt_retain(v_4797);
VN_OWN Val vn_t18159 = rt_retain(v_4799);
rt_alloc_adt(90, 2, (Val[]){vn_t18158, vn_t18159});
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
if (!vn_t18124) rt_match_fail();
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
VN_OWN Val vn_t18160 = rt_retain(args[0]);
int vn_t18161 = 0;
if (!vn_t18161) {
if (rt_is_adt(vn_t18160) && rt_adt_tag(vn_t18160) == 0) {
vn_t18161 = 1;
{
{ VN_OWN Val v_4801 = ({
VN_OWN Val vn_t18162 = rt_retain(g_ctor_0);
rt_array_new(vn_t18162);
});
{ VN_OWN Val v_4802 = ({
VN_OWN Val vn_t18163 = rt_retain(v_4801);
rt_call_top(fn_822_parseRecordFieldsGo, 1, (Val[]){vn_t18163});
});
vn_result = rt_retain(v_4801);
goto vn_loop_done;

}

}

}


}
}
if (!vn_t18161) rt_match_fail();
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
VN_OWN Val vn_t18164 = rt_retain(args[0]);
int vn_t18165 = 0;
if (!vn_t18165) {
VN_OWN Val v_4803 = rt_retain(vn_t18164);
vn_t18165 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18166 = rt_str_new("}", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18166});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4804 = ({
VN_OWN Val vn_t18167 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18167});
});
{ VN_OWN Val v_4805 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18168 = ({
VN_OWN Val vn_t18170 = rt_str_new("=", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18170});
});
VN_OWN Val vn_t18169 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18168, vn_t18169)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18171 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t18171});
})) : (({
VN_OWN Val vn_t18172 = rt_retain(v_4804);
rt_alloc_adt(83, 1, (Val[]){vn_t18172});
}));
});
{ VN_OWN Val v_4806 = ({
VN_OWN Val vn_t18173 = rt_retain(v_4803);
VN_OWN Val vn_t18174 = ({
VN_OWN Val vn_t18175 = rt_retain(v_4804);
VN_OWN Val vn_t18176 = rt_retain(v_4805);
rt_alloc_adt(74, 2, (Val[]){vn_t18175, vn_t18176});
});
(rt_array_push(vn_t18173, vn_t18174), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18177 = ({
VN_OWN Val vn_t18179 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18179});
});
VN_OWN Val vn_t18178 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18177, vn_t18178)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4803);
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
if (!vn_t18165) rt_match_fail();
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
VN_OWN Val vn_t18180 = rt_retain(args[0]);
int vn_t18181 = 0;
if (!vn_t18181) {
if (rt_is_adt(vn_t18180) && rt_adt_tag(vn_t18180) == 0) {
vn_t18181 = 1;
{
{ VN_OWN Val v_4807 = ({
VN_OWN Val vn_t18182 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18182});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18183 = ({
VN_OWN Val vn_t18185 = rt_retain(v_4807);
rt_retain(rt_rec_get(vn_t18185, 165));
});
VN_OWN Val vn_t18184 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18183, vn_t18184)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18186 = ({
VN_OWN Val vn_t18188 = rt_retain(v_4807);
rt_retain(rt_rec_get(vn_t18188, 165));
});
VN_OWN Val vn_t18187 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18186, vn_t18187)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18189 = ({
VN_OWN Val vn_t18191 = rt_retain(v_4807);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18191});
});
VN_OWN Val vn_t18190 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t18189, vn_t18190)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18192 = ({
VN_OWN Val vn_t18194 = rt_retain(v_4807);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18194});
});
VN_OWN Val vn_t18193 = rt_str_new("deriving", 8);
rt_retain(vn_bool(rt_eq(vn_t18192, vn_t18193)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18195 = ({
VN_OWN Val vn_t18197 = rt_retain(v_4807);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18197});
});
VN_OWN Val vn_t18196 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t18195, vn_t18196)));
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
VN_OWN Val vn_t18198 = ({
VN_OWN Val vn_t18200 = rt_retain(v_4807);
rt_retain(rt_rec_get(vn_t18200, 165));
});
VN_OWN Val vn_t18199 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18198, vn_t18199)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18201 = ({
VN_OWN Val vn_t18203 = rt_retain(v_4807);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18203});
});
VN_OWN Val vn_t18202 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t18201, vn_t18202)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18204 = ({
VN_OWN Val vn_t18206 = rt_retain(v_4807);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18206});
});
VN_OWN Val vn_t18205 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t18204, vn_t18205)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18207 = ({
VN_OWN Val vn_t18209 = rt_retain(v_4807);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18209});
});
VN_OWN Val vn_t18208 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t18207, vn_t18208)));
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
if (!vn_t18181) rt_match_fail();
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
VN_OWN Val vn_t18210 = rt_retain(args[0]);
int vn_t18211 = 0;
if (!vn_t18211) {
if (rt_is_adt(vn_t18210) && rt_adt_tag(vn_t18210) == 0) {
vn_t18211 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18212 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18212});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4808 = ({
VN_OWN Val vn_t18213 = ({
VN_OWN Val vn_t18214 = rt_str_new("{", 1);
VN_OWN Val vn_t18215 = rt_str_new("}", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t18214, vn_t18215});
});
VN_OWN Val vn_t18216 = rt_int((int64_t)0LL);
rt_array_get(vn_t18213, vn_t18216);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18217 = rt_retain(v_4808);
VN_OWN Val vn_t18218 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18217, vn_t18218)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18219 = ({
VN_OWN Val vn_t18224 = ({
VN_OWN Val vn_t18221 = ({
VN_OWN Val vn_t18222 = rt_retain(v_4808);
VN_OWN Val vn_t18223 = rt_int((int64_t)1LL);
rt_add(vn_t18222, vn_t18223);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18221});
});
rt_retain(rt_rec_get(vn_t18224, 165));
});
VN_OWN Val vn_t18220 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18219, vn_t18220)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18225 = ({
VN_OWN Val vn_t18227 = ({
VN_OWN Val vn_t18228 = ({
VN_OWN Val vn_t18229 = rt_retain(v_4808);
VN_OWN Val vn_t18230 = rt_int((int64_t)1LL);
rt_add(vn_t18229, vn_t18230);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18228});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18227});
});
VN_OWN Val vn_t18226 = rt_str_new("->", 2);
rt_retain(vn_bool(rt_eq(vn_t18225, vn_t18226)));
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
if (!vn_t18211) rt_match_fail();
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
VN_OWN Val vn_t18231 = rt_retain(args[0]);
int vn_t18232 = 0;
if (!vn_t18232) {
if (rt_is_adt(vn_t18231) && rt_adt_tag(vn_t18231) == 0) {
vn_t18232 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18233 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18233});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4809 = ({
VN_OWN Val vn_t18234 = ({
VN_OWN Val vn_t18235 = rt_str_new("(", 1);
VN_OWN Val vn_t18236 = rt_str_new(")", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t18235, vn_t18236});
});
VN_OWN Val vn_t18237 = rt_int((int64_t)0LL);
rt_array_get(vn_t18234, vn_t18237);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18238 = rt_retain(v_4809);
VN_OWN Val vn_t18239 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18238, vn_t18239)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18240 = ({
VN_OWN Val vn_t18245 = ({
VN_OWN Val vn_t18242 = ({
VN_OWN Val vn_t18243 = rt_retain(v_4809);
VN_OWN Val vn_t18244 = rt_int((int64_t)1LL);
rt_add(vn_t18243, vn_t18244);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18242});
});
rt_retain(rt_rec_get(vn_t18245, 165));
});
VN_OWN Val vn_t18241 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18240, vn_t18241)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18246 = ({
VN_OWN Val vn_t18248 = ({
VN_OWN Val vn_t18249 = ({
VN_OWN Val vn_t18250 = rt_retain(v_4809);
VN_OWN Val vn_t18251 = rt_int((int64_t)1LL);
rt_add(vn_t18250, vn_t18251);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18249});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18248});
});
VN_OWN Val vn_t18247 = rt_str_new("->", 2);
rt_retain(vn_bool(rt_eq(vn_t18246, vn_t18247)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4810 = ({
VN_OWN Val vn_t18252 = ({
VN_OWN Val vn_t18254 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18254});
});
VN_OWN Val vn_t18253 = rt_int((int64_t)1LL);
rt_add(vn_t18252, vn_t18253);
});
{ VN_OWN Val v_4811 = ({
VN_OWN Val vn_t18255 = rt_retain(v_4810);
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18255});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18256 = ({
VN_OWN Val vn_t18258 = rt_retain(v_4811);
rt_retain(rt_rec_get(vn_t18258, 165));
});
VN_OWN Val vn_t18257 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18256, vn_t18257)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18259 = ({
VN_OWN Val vn_t18264 = ({
VN_OWN Val vn_t18261 = ({
VN_OWN Val vn_t18262 = rt_retain(v_4810);
VN_OWN Val vn_t18263 = rt_int((int64_t)1LL);
rt_add(vn_t18262, vn_t18263);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18261});
});
rt_retain(rt_rec_get(vn_t18264, 165));
});
VN_OWN Val vn_t18260 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18259, vn_t18260)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18265 = ({
VN_OWN Val vn_t18267 = ({
VN_OWN Val vn_t18268 = ({
VN_OWN Val vn_t18269 = rt_retain(v_4810);
VN_OWN Val vn_t18270 = rt_int((int64_t)1LL);
rt_add(vn_t18269, vn_t18270);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18268});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18267});
});
VN_OWN Val vn_t18266 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t18265, vn_t18266)));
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
VN_OWN Val vn_t18271 = ({
VN_OWN Val vn_t18273 = rt_retain(v_4811);
rt_retain(rt_rec_get(vn_t18273, 165));
});
VN_OWN Val vn_t18272 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18271, vn_t18272)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18274 = ({
VN_OWN Val vn_t18279 = ({
VN_OWN Val vn_t18276 = ({
VN_OWN Val vn_t18277 = rt_retain(v_4810);
VN_OWN Val vn_t18278 = rt_int((int64_t)1LL);
rt_add(vn_t18277, vn_t18278);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18276});
});
rt_retain(rt_rec_get(vn_t18279, 165));
});
VN_OWN Val vn_t18275 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18274, vn_t18275)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18280 = ({
VN_OWN Val vn_t18285 = ({
VN_OWN Val vn_t18282 = ({
VN_OWN Val vn_t18283 = rt_retain(v_4810);
VN_OWN Val vn_t18284 = rt_int((int64_t)2LL);
rt_add(vn_t18283, vn_t18284);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18282});
});
rt_retain(rt_rec_get(vn_t18285, 165));
});
VN_OWN Val vn_t18281 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18280, vn_t18281)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18286 = ({
VN_OWN Val vn_t18288 = ({
VN_OWN Val vn_t18289 = ({
VN_OWN Val vn_t18290 = rt_retain(v_4810);
VN_OWN Val vn_t18291 = rt_int((int64_t)2LL);
rt_add(vn_t18290, vn_t18291);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18289});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18288});
});
VN_OWN Val vn_t18287 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t18286, vn_t18287)));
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
if (!vn_t18232) rt_match_fail();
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
VN_OWN Val vn_t18292 = rt_retain(args[0]);
int vn_t18293 = 0;
if (!vn_t18293) {
if (rt_is_adt(vn_t18292) && rt_adt_tag(vn_t18292) == 0) {
vn_t18293 = 1;
{
{ VN_OWN Val v_4812 = ({
VN_OWN Val vn_t18294 = rt_str_new("(", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18294});
});
{ VN_OWN Val v_4813 = ({
VN_OWN Val vn_t18295 = rt_retain(g_ctor_0);
rt_array_new(vn_t18295);
});
{ VN_OWN Val v_4814 = ({
VN_OWN Val vn_t18296 = rt_retain(v_4813);
VN_OWN Val vn_t18297 = rt_int((int64_t)2LL);
(rt_array_push(vn_t18296, vn_t18297), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4815 = ({
VN_OWN Val vn_t18298 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18298});
});
{ VN_OWN Val v_4816 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18299 = ({
VN_OWN Val vn_t18301 = rt_retain(v_4815);
rt_retain(rt_rec_get(vn_t18301, 165));
});
VN_OWN Val vn_t18300 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18299, vn_t18300)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4817 = ({
VN_OWN Val vn_t18302 = rt_retain(v_4813);
VN_OWN Val vn_t18303 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18304 = ({
VN_OWN Val vn_t18305 = rt_retain(v_4815);
rt_call_top(fn_152_tokInt, 1, (Val[]){vn_t18305});
});
(rt_array_set(vn_t18302, vn_t18303, vn_t18304), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t18306 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18306});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4818 = ({
VN_OWN Val vn_t18307 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18307});
});
{ VN_OWN Val v_4819 = ({
VN_OWN Val vn_t18308 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18308});
});
{ VN_OWN Val v_4820 = ({
VN_OWN Val vn_t18309 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t18309});
});
{ VN_OWN Val v_4821 = ({
VN_OWN Val vn_t18310 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18310});
});
{ VN_OWN Val v_4822 = ({
VN_OWN Val vn_t18311 = rt_str_new("->", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18311});
});
{ VN_OWN Val v_4823 = ({
VN_OWN Val vn_t18312 = rt_retain(g_ctor_0);
rt_call_top(fn_843_parseTypeArrow, 1, (Val[]){vn_t18312});
});
vn_result = ({
VN_OWN Val vn_t18313 = rt_retain(v_4820);
VN_OWN Val vn_t18314 = rt_retain(v_4823);
VN_OWN Val vn_t18315 = ({
VN_OWN Val vn_t18316 = rt_retain(g_ctor_0);
rt_call_top(fn_832_emptyEffRowAst, 1, (Val[]){vn_t18316});
});
VN_OWN Val vn_t18317 = rt_retain(v_4818);
VN_OWN Val vn_t18318 = ({
VN_OWN Val vn_t18319 = rt_retain(v_4813);
VN_OWN Val vn_t18320 = rt_int((int64_t)0LL);
rt_array_get(vn_t18319, vn_t18320);
});
VN_OWN Val vn_t18321 = rt_retain(g_ctor_1);
VN_OWN Val vn_t18322 = ({
VN_OWN Val vn_t18323 = rt_retain(v_4820);
rt_alloc_adt(4, 1, (Val[]){vn_t18323});
});
rt_alloc_adt(54, 7, (Val[]){vn_t18313, vn_t18314, vn_t18315, vn_t18317, vn_t18318, vn_t18321, vn_t18322});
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
if (!vn_t18293) rt_match_fail();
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
VN_OWN Val vn_t18324 = rt_retain(args[0]);
int vn_t18325 = 0;
if (!vn_t18325) {
if (rt_is_adt(vn_t18324) && rt_adt_tag(vn_t18324) == 0) {
vn_t18325 = 1;
{
{ VN_OWN Val v_4824 = ({
VN_OWN Val vn_t18326 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18326});
});
{ VN_OWN Val v_4825 = ({
VN_OWN Val vn_t18327 = rt_retain(g_ctor_0);
rt_array_new(vn_t18327);
});
{ VN_OWN Val v_4826 = ({
VN_OWN Val vn_t18328 = rt_retain(v_4825);
rt_call_top(fn_828_parseImplicitBinderNames, 1, (Val[]){vn_t18328});
});
{ VN_OWN Val v_4827 = ({
VN_OWN Val vn_t18329 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18329});
});
{ VN_OWN Val v_4828 = ({
VN_OWN Val vn_t18330 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t18330});
});
{ VN_OWN Val v_4829 = ({
VN_OWN Val vn_t18331 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18331});
});
{ VN_OWN Val v_4830 = ({
VN_OWN Val vn_t18332 = rt_str_new("->", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18332});
});
{ VN_OWN Val v_4831 = ({
VN_OWN Val vn_t18333 = rt_retain(g_ctor_0);
rt_call_top(fn_843_parseTypeArrow, 1, (Val[]){vn_t18333});
});
{
VN_OWN Val vn_t18334 = rt_retain(v_4825);
VN_OWN Val vn_t18335 = rt_retain(v_4828);
VN_OWN Val vn_t18336 = rt_retain(v_4831);
VN_OWN Val vn_t18337 = ({
VN_OWN Val vn_t18338 = ({
VN_OWN Val vn_t18340 = rt_retain(v_4825);
rt_array_length(vn_t18340);
});
VN_OWN Val vn_t18339 = rt_int((int64_t)1LL);
rt_sub(vn_t18338, vn_t18339);
});
vn_result = rt_tail_make(fn_829_wrapImplicitBinders, 4, (Val[]){vn_t18334, vn_t18335, vn_t18336, vn_t18337});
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
if (!vn_t18325) rt_match_fail();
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
VN_OWN Val vn_t18341 = rt_retain(args[0]);
int vn_t18342 = 0;
if (!vn_t18342) {
VN_OWN Val v_4832 = rt_retain(vn_t18341);
vn_t18342 = 1;
{
{ VN_OWN Val v_4833 = ({
VN_OWN Val vn_t18343 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18343});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18344 = rt_str_new(":", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18344});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18345 = ({
VN_OWN Val vn_t18347 = rt_retain(v_4833);
rt_retain(rt_rec_get(vn_t18347, 165));
});
VN_OWN Val vn_t18346 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18345, vn_t18346)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4834 = ({
VN_OWN Val vn_t18348 = rt_retain(v_4832);
VN_OWN Val vn_t18349 = ({
VN_OWN Val vn_t18350 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18350});
});
(rt_array_push(vn_t18348, vn_t18349), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4835 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18351 = ({
VN_OWN Val vn_t18353 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18353});
});
VN_OWN Val vn_t18352 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18351, vn_t18352)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4832);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t18354 = ({
VN_OWN Val vn_t18355 = rt_str_new("expected implicit binder name, got ", 35);
VN_OWN Val vn_t18356 = ({
VN_OWN Val vn_t18357 = rt_retain(v_4833);
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t18357});
});
rt_str_concat(vn_t18355, vn_t18356);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t18354});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t18342) rt_match_fail();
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
VN_OWN Val vn_t18358 = rt_retain(args[0]);
VN_OWN Val vn_t18359 = rt_retain(args[1]);
VN_OWN Val vn_t18360 = rt_retain(args[2]);
VN_OWN Val vn_t18361 = rt_retain(args[3]);
int vn_t18362 = 0;
if (!vn_t18362) {
VN_OWN Val v_4836 = rt_retain(vn_t18358);
VN_OWN Val v_4837 = rt_retain(vn_t18359);
VN_OWN Val v_4838 = rt_retain(vn_t18360);
VN_OWN Val v_4839 = rt_retain(vn_t18361);
vn_t18362 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18363 = rt_retain(v_4839);
VN_OWN Val vn_t18364 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18363, vn_t18364)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4838);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4840 = ({
VN_OWN Val vn_t18365 = rt_retain(v_4836);
VN_OWN Val vn_t18366 = rt_retain(v_4839);
rt_array_get(vn_t18365, vn_t18366);
});
{ VN_OWN Val v_4841 = ({
VN_OWN Val vn_t18367 = rt_retain(v_4836);
VN_OWN Val vn_t18368 = rt_retain(v_4837);
VN_OWN Val vn_t18369 = rt_retain(v_4838);
VN_OWN Val vn_t18370 = ({
VN_OWN Val vn_t18371 = rt_retain(v_4839);
VN_OWN Val vn_t18372 = rt_int((int64_t)1LL);
rt_sub(vn_t18371, vn_t18372);
});
rt_call_top(fn_829_wrapImplicitBinders, 4, (Val[]){vn_t18367, vn_t18368, vn_t18369, vn_t18370});
});
vn_result = ({
VN_OWN Val vn_t18373 = rt_retain(v_4837);
VN_OWN Val vn_t18374 = rt_retain(v_4841);
VN_OWN Val vn_t18375 = ({
VN_OWN Val vn_t18376 = rt_retain(g_ctor_0);
rt_call_top(fn_832_emptyEffRowAst, 1, (Val[]){vn_t18376});
});
VN_OWN Val vn_t18377 = rt_retain(v_4840);
VN_OWN Val vn_t18378 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18379 = rt_retain(g_ctor_2);
VN_OWN Val vn_t18380 = ({
VN_OWN Val vn_t18381 = rt_retain(v_4837);
rt_alloc_adt(4, 1, (Val[]){vn_t18381});
});
rt_alloc_adt(54, 7, (Val[]){vn_t18373, vn_t18374, vn_t18375, vn_t18377, vn_t18378, vn_t18379, vn_t18380});
});
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t18362) rt_match_fail();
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
VN_OWN Val vn_t18382 = rt_retain(args[0]);
int vn_t18383 = 0;
if (!vn_t18383) {
if (rt_is_adt(vn_t18382) && rt_adt_tag(vn_t18382) == 0) {
vn_t18383 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18384 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18384});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4842 = ({
VN_OWN Val vn_t18385 = ({
VN_OWN Val vn_t18386 = rt_str_new("{", 1);
VN_OWN Val vn_t18387 = rt_str_new("}", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t18386, vn_t18387});
});
VN_OWN Val vn_t18388 = rt_int((int64_t)0LL);
rt_array_get(vn_t18385, vn_t18388);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18389 = rt_retain(v_4842);
VN_OWN Val vn_t18390 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18389, vn_t18390)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4843 = ({
VN_OWN Val vn_t18391 = rt_retain(g_ctor_0);
rt_array_new(vn_t18391);
});
{ VN_OWN Val v_4844 = ({
VN_OWN Val vn_t18392 = rt_retain(v_4843);
VN_OWN Val vn_t18393 = rt_int((int64_t)0LL);
(rt_array_push(vn_t18392, vn_t18393), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4845 = ({
VN_OWN Val vn_t18394 = ({
VN_OWN Val vn_t18395 = ({
VN_OWN Val vn_t18397 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18397});
});
VN_OWN Val vn_t18396 = rt_int((int64_t)1LL);
rt_add(vn_t18395, vn_t18396);
});
VN_OWN Val vn_t18398 = rt_retain(v_4842);
VN_OWN Val vn_t18399 = rt_retain(v_4843);
rt_call_top(fn_831_braceScanColon, 3, (Val[]){vn_t18394, vn_t18398, vn_t18399});
});
vn_result = ({
VN_OWN Val vn_t18400 = rt_retain(v_4843);
VN_OWN Val vn_t18401 = rt_int((int64_t)0LL);
rt_array_get(vn_t18400, vn_t18401);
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
if (!vn_t18383) rt_match_fail();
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
VN_OWN Val vn_t18402 = rt_retain(args[0]);
VN_OWN Val vn_t18403 = rt_retain(args[1]);
VN_OWN Val vn_t18404 = rt_retain(args[2]);
int vn_t18405 = 0;
if (!vn_t18405) {
VN_OWN Val v_4846 = rt_retain(vn_t18402);
VN_OWN Val v_4847 = rt_retain(vn_t18403);
VN_OWN Val v_4848 = rt_retain(vn_t18404);
vn_t18405 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18406 = rt_retain(v_4846);
VN_OWN Val vn_t18407 = rt_retain(v_4847);
rt_retain(vn_bool(rt_ge(vn_t18406, vn_t18407)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4849 = ({
VN_OWN Val vn_t18408 = rt_retain(v_4846);
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18408});
});
{ VN_OWN Val v_4850 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18409 = ({
VN_OWN Val vn_t18411 = rt_retain(v_4849);
rt_retain(rt_rec_get(vn_t18411, 165));
});
VN_OWN Val vn_t18410 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18409, vn_t18410)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18412 = ({
VN_OWN Val vn_t18414 = rt_retain(v_4849);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18414});
});
VN_OWN Val vn_t18413 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t18412, vn_t18413)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18415 = rt_retain(v_4848);
VN_OWN Val vn_t18416 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18417 = rt_int((int64_t)1LL);
(rt_array_set(vn_t18415, vn_t18416, vn_t18417), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t18418 = rt_retain(v_4846);
VN_OWN Val vn_t18419 = rt_int((int64_t)1LL);
rt_add(vn_t18418, vn_t18419);
});
Val vn_ta_1 = rt_retain(v_4847);
Val vn_ta_2 = rt_retain(v_4848);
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
if (!vn_t18405) rt_match_fail();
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
VN_OWN Val vn_t18420 = rt_retain(args[0]);
int vn_t18421 = 0;
if (!vn_t18421) {
if (rt_is_adt(vn_t18420) && rt_adt_tag(vn_t18420) == 0) {
vn_t18421 = 1;
{
vn_result = ({
VN_OWN Val vn_t18422 = ({
VN_OWN Val vn_t18423 = rt_retain(g_ctor_0);
rt_array_new(vn_t18423);
});
VN_OWN Val vn_t18424 = rt_str_new("", 0);
rt_alloc_rec(2, (const uint32_t[]){63, 64}, (const Val[]){vn_t18422, vn_t18424});
});
goto vn_loop_done;

}


}
}
if (!vn_t18421) rt_match_fail();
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
VN_OWN Val vn_t18425 = rt_retain(args[0]);
int vn_t18426 = 0;
if (!vn_t18426) {
if (rt_is_adt(vn_t18425) && rt_adt_tag(vn_t18425) == 0) {
vn_t18426 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18427 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18427});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18428 = ({
VN_OWN Val vn_t18430 = rt_retain(g_ctor_0);
rt_call_top(fn_830_braceIsRecordType, 1, (Val[]){vn_t18430});
});
VN_OWN Val vn_t18429 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18428, vn_t18429)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4851 = ({
VN_OWN Val vn_t18431 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18431});
});
{ VN_OWN Val v_4852 = ({
VN_OWN Val vn_t18432 = rt_retain(g_ctor_0);
rt_array_new(vn_t18432);
});
{ VN_OWN Val v_4853 = ({
VN_OWN Val vn_t18433 = rt_retain(g_ctor_0);
rt_array_new(vn_t18433);
});
{ VN_OWN Val v_4854 = ({
VN_OWN Val vn_t18434 = rt_retain(v_4853);
VN_OWN Val vn_t18435 = rt_str_new("", 0);
(rt_array_push(vn_t18434, vn_t18435), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4855 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18436 = ({
VN_OWN Val vn_t18438 = rt_str_new("}", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18438});
});
VN_OWN Val vn_t18437 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18436, vn_t18437)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t18439 = rt_retain(v_4852);
VN_OWN Val vn_t18440 = rt_retain(v_4853);
rt_call_top(fn_834_parseEffectRowRest, 2, (Val[]){vn_t18439, vn_t18440});
}));
});
vn_result = ({
VN_OWN Val vn_t18441 = rt_retain(v_4852);
VN_OWN Val vn_t18442 = ({
VN_OWN Val vn_t18443 = rt_retain(v_4853);
VN_OWN Val vn_t18444 = rt_int((int64_t)0LL);
rt_array_get(vn_t18443, vn_t18444);
});
rt_alloc_rec(2, (const uint32_t[]){63, 64}, (const Val[]){vn_t18441, vn_t18442});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{
VN_OWN Val vn_t18445 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_832_emptyEffRowAst, 1, (Val[]){vn_t18445});
}
goto vn_loop_done;

}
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
Val fn_834_parseEffectRowRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18446 = rt_retain(args[0]);
VN_OWN Val vn_t18447 = rt_retain(args[1]);
int vn_t18448 = 0;
if (!vn_t18448) {
VN_OWN Val v_4856 = rt_retain(vn_t18446);
VN_OWN Val v_4857 = rt_retain(vn_t18447);
vn_t18448 = 1;
{
{ VN_OWN Val v_4858 = ({
VN_OWN Val vn_t18449 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18449});
});
{ VN_OWN Val v_4859 = ({
VN_OWN Val vn_t18450 = rt_retain(v_4856);
VN_OWN Val vn_t18451 = rt_retain(v_4858);
(rt_array_push(vn_t18450, vn_t18451), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4860 = ({
VN_OWN Val vn_t18452 = rt_retain(g_ctor_0);
rt_call_top(fn_835_parseEffectRowArgs, 1, (Val[]){vn_t18452});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18453 = ({
VN_OWN Val vn_t18455 = rt_str_new("|", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18455});
});
VN_OWN Val vn_t18454 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18453, vn_t18454)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4861 = ({
VN_OWN Val vn_t18456 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18456});
});
{ VN_OWN Val v_4862 = ({
VN_OWN Val vn_t18457 = rt_retain(v_4857);
VN_OWN Val vn_t18458 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18459 = rt_retain(v_4861);
(rt_array_set(vn_t18457, vn_t18458, vn_t18459), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4863 = ({
VN_OWN Val vn_t18460 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18460});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18461 = ({
VN_OWN Val vn_t18463 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18463});
});
VN_OWN Val vn_t18462 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18461, vn_t18462)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4856);
Val vn_ta_1 = rt_retain(v_4857);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val v_4864 = ({
VN_OWN Val vn_t18464 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18464});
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
if (!vn_t18448) rt_match_fail();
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
VN_OWN Val vn_t18465 = rt_retain(args[0]);
int vn_t18466 = 0;
if (!vn_t18466) {
if (rt_is_adt(vn_t18465) && rt_adt_tag(vn_t18465) == 0) {
vn_t18466 = 1;
{
{ VN_OWN Val v_4865 = ({
VN_OWN Val vn_t18467 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18467});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18468 = ({
VN_OWN Val vn_t18470 = rt_retain(v_4865);
rt_retain(rt_rec_get(vn_t18470, 165));
});
VN_OWN Val vn_t18469 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18468, vn_t18469)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18471 = ({
VN_OWN Val vn_t18473 = rt_retain(v_4865);
rt_retain(rt_rec_get(vn_t18473, 165));
});
VN_OWN Val vn_t18472 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18471, vn_t18472)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18474 = ({
VN_OWN Val vn_t18476 = rt_retain(v_4865);
rt_retain(rt_rec_get(vn_t18476, 165));
});
VN_OWN Val vn_t18475 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18474, vn_t18475)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18477 = rt_str_new("}", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18477});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18478 = rt_str_new(",", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18478});
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18479 = rt_str_new("|", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18479});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18480 = ({
VN_OWN Val vn_t18482 = rt_retain(g_ctor_0);
rt_call_top(fn_823_typeAtomStart, 1, (Val[]){vn_t18482});
});
VN_OWN Val vn_t18481 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18480, vn_t18481)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4866 = ({
VN_OWN Val vn_t18483 = rt_retain(g_ctor_0);
rt_call_top(fn_846_parseTypeAtom, 1, (Val[]){vn_t18483});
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
if (!vn_t18466) rt_match_fail();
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
VN_OWN Val vn_t18484 = rt_retain(args[0]);
int vn_t18485 = 0;
if (!vn_t18485) {
if (rt_is_adt(vn_t18484) && rt_adt_tag(vn_t18484) == 0) {
vn_t18485 = 1;
{
{ VN_OWN Val v_4867 = ({
VN_OWN Val vn_t18486 = rt_retain(g_ctor_0);
rt_call_top(fn_839_findConstraintArrowIdx, 1, (Val[]){vn_t18486});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18487 = rt_retain(v_4867);
VN_OWN Val vn_t18488 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t18487, vn_t18488)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4868 = ({
VN_OWN Val vn_t18489 = rt_retain(g_ctor_0);
rt_array_new(vn_t18489);
});
{ VN_OWN Val v_4869 = ({
VN_OWN Val vn_t18490 = rt_retain(v_4868);
rt_call_top(fn_837_parseConstraintList, 1, (Val[]){vn_t18490});
});
{ VN_OWN Val v_4870 = ({
VN_OWN Val vn_t18491 = rt_str_new("=>", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18491});
});
{ VN_OWN Val v_4871 = ({
VN_OWN Val vn_t18492 = rt_retain(g_ctor_0);
rt_call_top(fn_843_parseTypeArrow, 1, (Val[]){vn_t18492});
});
vn_result = ({
VN_OWN Val vn_t18493 = rt_retain(v_4868);
VN_OWN Val vn_t18494 = rt_retain(v_4871);
rt_alloc_adt(53, 2, (Val[]){vn_t18493, vn_t18494});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t18495 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_843_parseTypeArrow, 1, (Val[]){vn_t18495});
}
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t18485) rt_match_fail();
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
VN_OWN Val vn_t18496 = rt_retain(args[0]);
int vn_t18497 = 0;
if (!vn_t18497) {
VN_OWN Val v_4872 = rt_retain(vn_t18496);
vn_t18497 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18498 = rt_str_new("=>", 2);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18498});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4873 = ({
VN_OWN Val vn_t18499 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t18499});
});
{ VN_OWN Val v_4874 = ({
VN_OWN Val vn_t18500 = rt_retain(g_ctor_0);
rt_array_new(vn_t18500);
});
{ VN_OWN Val v_4875 = ({
VN_OWN Val vn_t18501 = rt_retain(v_4874);
rt_call_top(fn_838_parseConstraintArgs, 1, (Val[]){vn_t18501});
});
{ VN_OWN Val v_4876 = ({
VN_OWN Val vn_t18502 = rt_retain(v_4872);
VN_OWN Val vn_t18503 = ({
VN_OWN Val vn_t18504 = rt_retain(v_4873);
VN_OWN Val vn_t18505 = rt_retain(v_4874);
rt_alloc_adt(45, 2, (Val[]){vn_t18504, vn_t18505});
});
(rt_array_push(vn_t18502, vn_t18503), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4877 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18506 = ({
VN_OWN Val vn_t18508 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18508});
});
VN_OWN Val vn_t18507 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18506, vn_t18507)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18509 = rt_retain(v_4872);
rt_call_top(fn_837_parseConstraintList, 1, (Val[]){vn_t18509});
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
if (!vn_t18497) rt_match_fail();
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
VN_OWN Val vn_t18510 = rt_retain(args[0]);
int vn_t18511 = 0;
if (!vn_t18511) {
VN_OWN Val v_4878 = rt_retain(vn_t18510);
vn_t18511 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18512 = rt_str_new("=>", 2);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18512});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18513 = rt_str_new(",", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18513});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18514 = ({
VN_OWN Val vn_t18516 = rt_retain(g_ctor_0);
rt_call_top(fn_823_typeAtomStart, 1, (Val[]){vn_t18516});
});
VN_OWN Val vn_t18515 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18514, vn_t18515)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4879 = ({
VN_OWN Val vn_t18517 = rt_retain(v_4878);
VN_OWN Val vn_t18518 = ({
VN_OWN Val vn_t18519 = rt_retain(g_ctor_0);
rt_call_top(fn_846_parseTypeAtom, 1, (Val[]){vn_t18519});
});
(rt_array_push(vn_t18517, vn_t18518), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4878);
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
if (!vn_t18511) rt_match_fail();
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
VN_OWN Val vn_t18520 = rt_retain(args[0]);
int vn_t18521 = 0;
if (!vn_t18521) {
if (rt_is_adt(vn_t18520) && rt_adt_tag(vn_t18520) == 0) {
vn_t18521 = 1;
{
{ VN_OWN Val v_4880 = ({
VN_OWN Val vn_t18522 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18522});
});
{
VN_OWN Val vn_t18523 = rt_retain(v_4880);
VN_OWN Val vn_t18524 = ({
VN_OWN Val vn_t18525 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18525});
});
VN_OWN Val vn_t18526 = ({
VN_OWN Val vn_t18527 = rt_retain(v_4880);
rt_array_length(vn_t18527);
});
VN_OWN Val vn_t18528 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_840_findConstraintArrowIdxGo, 4, (Val[]){vn_t18523, vn_t18524, vn_t18526, vn_t18528});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t18521) rt_match_fail();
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
VN_OWN Val vn_t18529 = rt_retain(args[0]);
VN_OWN Val vn_t18530 = rt_retain(args[1]);
VN_OWN Val vn_t18531 = rt_retain(args[2]);
VN_OWN Val vn_t18532 = rt_retain(args[3]);
int vn_t18533 = 0;
if (!vn_t18533) {
VN_OWN Val v_4881 = rt_retain(vn_t18529);
VN_OWN Val v_4882 = rt_retain(vn_t18530);
VN_OWN Val v_4883 = rt_retain(vn_t18531);
VN_OWN Val v_4884 = rt_retain(vn_t18532);
vn_t18533 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18534 = rt_retain(v_4882);
VN_OWN Val vn_t18535 = rt_retain(v_4883);
rt_retain(vn_bool(rt_ge(vn_t18534, vn_t18535)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18536 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18537 = rt_int((int64_t)1LL);
rt_sub(vn_t18536, vn_t18537);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4885 = ({
VN_OWN Val vn_t18538 = rt_retain(v_4881);
VN_OWN Val vn_t18539 = rt_retain(v_4882);
rt_array_get(vn_t18538, vn_t18539);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18540 = rt_retain(v_4884);
VN_OWN Val vn_t18541 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t18540, vn_t18541)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18542 = ({
VN_OWN Val vn_t18544 = rt_retain(v_4885);
rt_retain(rt_rec_get(vn_t18544, 165));
});
VN_OWN Val vn_t18543 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18542, vn_t18543)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18545 = ({
VN_OWN Val vn_t18547 = rt_retain(v_4885);
rt_retain(rt_rec_get(vn_t18547, 165));
});
VN_OWN Val vn_t18546 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18545, vn_t18546)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18548 = ({
VN_OWN Val vn_t18550 = rt_retain(v_4885);
rt_retain(rt_rec_get(vn_t18550, 165));
});
VN_OWN Val vn_t18549 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18548, vn_t18549)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18551 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18552 = rt_int((int64_t)1LL);
rt_sub(vn_t18551, vn_t18552);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18553 = rt_retain(v_4884);
VN_OWN Val vn_t18554 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t18553, vn_t18554)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18555 = ({
VN_OWN Val vn_t18557 = rt_retain(v_4885);
rt_retain(rt_rec_get(vn_t18557, 165));
});
VN_OWN Val vn_t18556 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18555, vn_t18556)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18558 = ({
VN_OWN Val vn_t18560 = rt_retain(v_4885);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18560});
});
VN_OWN Val vn_t18559 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t18558, vn_t18559)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18561 = ({
VN_OWN Val vn_t18563 = rt_retain(v_4885);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18563});
});
VN_OWN Val vn_t18562 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t18561, vn_t18562)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18564 = ({
VN_OWN Val vn_t18566 = rt_retain(v_4885);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18566});
});
VN_OWN Val vn_t18565 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t18564, vn_t18565)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18567 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18568 = rt_int((int64_t)1LL);
rt_sub(vn_t18567, vn_t18568);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18569 = rt_retain(v_4884);
VN_OWN Val vn_t18570 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18569, vn_t18570)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18571 = ({
VN_OWN Val vn_t18573 = rt_retain(v_4885);
rt_retain(rt_rec_get(vn_t18573, 165));
});
VN_OWN Val vn_t18572 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18571, vn_t18572)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18574 = ({
VN_OWN Val vn_t18576 = rt_retain(v_4885);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18576});
});
VN_OWN Val vn_t18575 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t18574, vn_t18575)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4882);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18577 = ({
VN_OWN Val vn_t18579 = rt_retain(v_4885);
rt_retain(rt_rec_get(vn_t18579, 165));
});
VN_OWN Val vn_t18578 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18577, vn_t18578)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18580 = ({
VN_OWN Val vn_t18582 = rt_retain(v_4885);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18582});
});
VN_OWN Val vn_t18581 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t18580, vn_t18581)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18583 = ({
VN_OWN Val vn_t18585 = rt_retain(v_4885);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18585});
});
VN_OWN Val vn_t18584 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t18583, vn_t18584)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18586 = ({
VN_OWN Val vn_t18588 = rt_retain(v_4885);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18588});
});
VN_OWN Val vn_t18587 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t18586, vn_t18587)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4881);
Val vn_ta_1 = ({
VN_OWN Val vn_t18589 = rt_retain(v_4882);
VN_OWN Val vn_t18590 = rt_int((int64_t)1LL);
rt_add(vn_t18589, vn_t18590);
});
Val vn_ta_2 = rt_retain(v_4883);
Val vn_ta_3 = ({
VN_OWN Val vn_t18591 = rt_retain(v_4884);
VN_OWN Val vn_t18592 = rt_int((int64_t)1LL);
rt_add(vn_t18591, vn_t18592);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18593 = ({
VN_OWN Val vn_t18595 = rt_retain(v_4885);
rt_retain(rt_rec_get(vn_t18595, 165));
});
VN_OWN Val vn_t18594 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18593, vn_t18594)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18596 = ({
VN_OWN Val vn_t18598 = rt_retain(v_4885);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18598});
});
VN_OWN Val vn_t18597 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t18596, vn_t18597)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18599 = ({
VN_OWN Val vn_t18601 = rt_retain(v_4885);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18601});
});
VN_OWN Val vn_t18600 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t18599, vn_t18600)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18602 = ({
VN_OWN Val vn_t18604 = rt_retain(v_4885);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18604});
});
VN_OWN Val vn_t18603 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t18602, vn_t18603)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4881);
Val vn_ta_1 = ({
VN_OWN Val vn_t18605 = rt_retain(v_4882);
VN_OWN Val vn_t18606 = rt_int((int64_t)1LL);
rt_add(vn_t18605, vn_t18606);
});
Val vn_ta_2 = rt_retain(v_4883);
Val vn_ta_3 = ({
VN_OWN Val vn_t18607 = rt_retain(v_4884);
VN_OWN Val vn_t18608 = rt_int((int64_t)1LL);
rt_sub(vn_t18607, vn_t18608);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_4881);
Val vn_ta_1 = ({
VN_OWN Val vn_t18609 = rt_retain(v_4882);
VN_OWN Val vn_t18610 = rt_int((int64_t)1LL);
rt_add(vn_t18609, vn_t18610);
});
Val vn_ta_2 = rt_retain(v_4883);
Val vn_ta_3 = rt_retain(v_4884);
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
if (!vn_t18533) rt_match_fail();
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
VN_OWN Val vn_t18611 = rt_retain(args[0]);
int vn_t18612 = 0;
if (!vn_t18612) {
if (rt_is_adt(vn_t18611) && rt_adt_tag(vn_t18611) == 0) {
vn_t18612 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18613 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18613});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4886 = ({
VN_OWN Val vn_t18614 = ({
VN_OWN Val vn_t18615 = rt_str_new("(", 1);
VN_OWN Val vn_t18616 = rt_str_new(")", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t18615, vn_t18616});
});
VN_OWN Val vn_t18617 = rt_int((int64_t)0LL);
rt_array_get(vn_t18614, vn_t18617);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18618 = rt_retain(v_4886);
VN_OWN Val vn_t18619 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18618, vn_t18619)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18620 = ({
VN_OWN Val vn_t18625 = ({
VN_OWN Val vn_t18622 = ({
VN_OWN Val vn_t18623 = rt_retain(v_4886);
VN_OWN Val vn_t18624 = rt_int((int64_t)1LL);
rt_add(vn_t18623, vn_t18624);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18622});
});
rt_retain(rt_rec_get(vn_t18625, 165));
});
VN_OWN Val vn_t18621 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18620, vn_t18621)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18626 = ({
VN_OWN Val vn_t18628 = ({
VN_OWN Val vn_t18629 = ({
VN_OWN Val vn_t18630 = rt_retain(v_4886);
VN_OWN Val vn_t18631 = rt_int((int64_t)1LL);
rt_add(vn_t18630, vn_t18631);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t18629});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18628});
});
VN_OWN Val vn_t18627 = rt_str_new("**", 2);
rt_retain(vn_bool(rt_eq(vn_t18626, vn_t18627)));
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
if (!vn_t18612) rt_match_fail();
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
VN_OWN Val vn_t18632 = rt_retain(args[0]);
int vn_t18633 = 0;
if (!vn_t18633) {
if (rt_is_adt(vn_t18632) && rt_adt_tag(vn_t18632) == 0) {
vn_t18633 = 1;
{
{ VN_OWN Val v_4887 = ({
VN_OWN Val vn_t18634 = rt_str_new("(", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18634});
});
{ VN_OWN Val v_4888 = ({
VN_OWN Val vn_t18635 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18635});
});
{ VN_OWN Val v_4889 = ({
VN_OWN Val vn_t18636 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18636});
});
{ VN_OWN Val v_4890 = ({
VN_OWN Val vn_t18637 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t18637});
});
{ VN_OWN Val v_4891 = ({
VN_OWN Val vn_t18638 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18638});
});
{ VN_OWN Val v_4892 = ({
VN_OWN Val vn_t18639 = rt_str_new("**", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18639});
});
{ VN_OWN Val v_4893 = ({
VN_OWN Val vn_t18640 = rt_retain(g_ctor_0);
rt_call_top(fn_843_parseTypeArrow, 1, (Val[]){vn_t18640});
});
vn_result = ({
VN_OWN Val vn_t18641 = rt_retain(v_4888);
VN_OWN Val vn_t18642 = rt_retain(v_4890);
VN_OWN Val vn_t18643 = rt_retain(v_4893);
rt_alloc_adt(56, 3, (Val[]){vn_t18641, vn_t18642, vn_t18643});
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
if (!vn_t18633) rt_match_fail();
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
VN_OWN Val vn_t18644 = rt_retain(args[0]);
int vn_t18645 = 0;
if (!vn_t18645) {
if (rt_is_adt(vn_t18644) && rt_adt_tag(vn_t18644) == 0) {
vn_t18645 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18646 = ({
VN_OWN Val vn_t18648 = rt_retain(g_ctor_0);
rt_call_top(fn_841_isSigmaBinderAt, 1, (Val[]){vn_t18648});
});
VN_OWN Val vn_t18647 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18646, vn_t18647)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18649 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_842_parseSigmaType, 1, (Val[]){vn_t18649});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18650 = ({
VN_OWN Val vn_t18652 = rt_retain(g_ctor_0);
rt_call_top(fn_824_isImplicitBinderAt, 1, (Val[]){vn_t18652});
});
VN_OWN Val vn_t18651 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18650, vn_t18651)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18653 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_827_parseImplicitBinderArrow, 1, (Val[]){vn_t18653});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18654 = ({
VN_OWN Val vn_t18656 = rt_retain(g_ctor_0);
rt_call_top(fn_825_isExplicitBinderAt, 1, (Val[]){vn_t18656});
});
VN_OWN Val vn_t18655 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18654, vn_t18655)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18657 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_826_parseExplicitBinderArrow, 1, (Val[]){vn_t18657});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4894 = ({
VN_OWN Val vn_t18658 = rt_retain(g_ctor_0);
rt_call_top(fn_844_parseTypeApp, 1, (Val[]){vn_t18658});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18659 = ({
VN_OWN Val vn_t18661 = rt_str_new("->", 2);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18661});
});
VN_OWN Val vn_t18660 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18659, vn_t18660)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4895 = ({
VN_OWN Val vn_t18662 = rt_retain(g_ctor_0);
rt_call_top(fn_833_parseEffectRowAst, 1, (Val[]){vn_t18662});
});
{ VN_OWN Val v_4896 = ({
VN_OWN Val vn_t18663 = rt_retain(g_ctor_0);
rt_call_top(fn_843_parseTypeArrow, 1, (Val[]){vn_t18663});
});
vn_result = ({
VN_OWN Val vn_t18664 = rt_retain(v_4894);
VN_OWN Val vn_t18665 = rt_retain(v_4896);
VN_OWN Val vn_t18666 = rt_retain(v_4895);
VN_OWN Val vn_t18667 = rt_str_new("", 0);
VN_OWN Val vn_t18668 = rt_int((int64_t)2LL);
VN_OWN Val vn_t18669 = rt_retain(g_ctor_1);
VN_OWN Val vn_t18670 = rt_retain(g_ctor_3);
rt_alloc_adt(54, 7, (Val[]){vn_t18664, vn_t18665, vn_t18666, vn_t18667, vn_t18668, vn_t18669, vn_t18670});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18671 = ({
VN_OWN Val vn_t18673 = rt_str_new("=", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18673});
});
VN_OWN Val vn_t18672 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18671, vn_t18672)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4897 = ({
VN_OWN Val vn_t18674 = rt_retain(g_ctor_0);
rt_call_top(fn_844_parseTypeApp, 1, (Val[]){vn_t18674});
});
vn_result = ({
VN_OWN Val vn_t18675 = rt_retain(v_4894);
VN_OWN Val vn_t18676 = rt_retain(v_4897);
rt_alloc_adt(52, 2, (Val[]){vn_t18675, vn_t18676});
});
goto vn_loop_done;

}

} else {
vn_result = rt_retain(v_4894);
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
if (!vn_t18645) rt_match_fail();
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
VN_OWN Val vn_t18677 = rt_retain(args[0]);
int vn_t18678 = 0;
if (!vn_t18678) {
if (rt_is_adt(vn_t18677) && rt_adt_tag(vn_t18677) == 0) {
vn_t18678 = 1;
{
{ VN_OWN Val v_4898 = ({
VN_OWN Val vn_t18679 = rt_retain(g_ctor_0);
rt_call_top(fn_846_parseTypeAtom, 1, (Val[]){vn_t18679});
});
{ VN_OWN Val v_4899 = ({
VN_OWN Val vn_t18680 = rt_retain(g_ctor_0);
rt_array_new(vn_t18680);
});
{ VN_OWN Val v_4900 = ({
VN_OWN Val vn_t18681 = rt_retain(v_4899);
rt_call_top(fn_845_parseTypeAppArgs, 1, (Val[]){vn_t18681});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18682 = ({
VN_OWN Val vn_t18684 = rt_retain(v_4899);
rt_array_length(vn_t18684);
});
VN_OWN Val vn_t18683 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18682, vn_t18683)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4898);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t18685 = rt_retain(v_4898);
VN_OWN Val vn_t18686 = rt_retain(v_4899);
rt_alloc_adt(51, 2, (Val[]){vn_t18685, vn_t18686});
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
if (!vn_t18678) rt_match_fail();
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
VN_OWN Val vn_t18687 = rt_retain(args[0]);
int vn_t18688 = 0;
if (!vn_t18688) {
VN_OWN Val v_4901 = rt_retain(vn_t18687);
vn_t18688 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18689 = ({
VN_OWN Val vn_t18691 = rt_retain(g_ctor_0);
rt_call_top(fn_823_typeAtomStart, 1, (Val[]){vn_t18691});
});
VN_OWN Val vn_t18690 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18689, vn_t18690)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4902 = ({
VN_OWN Val vn_t18692 = rt_retain(g_ctor_0);
rt_call_top(fn_846_parseTypeAtom, 1, (Val[]){vn_t18692});
});
{ VN_OWN Val v_4903 = ({
VN_OWN Val vn_t18693 = rt_retain(v_4901);
VN_OWN Val vn_t18694 = rt_retain(v_4902);
(rt_array_push(vn_t18693, vn_t18694), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4901);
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
if (!vn_t18688) rt_match_fail();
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
VN_OWN Val vn_t18695 = rt_retain(args[0]);
int vn_t18696 = 0;
if (!vn_t18696) {
if (rt_is_adt(vn_t18695) && rt_adt_tag(vn_t18695) == 0) {
vn_t18696 = 1;
{
{ VN_OWN Val v_4904 = ({
VN_OWN Val vn_t18697 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18697});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18698 = ({
VN_OWN Val vn_t18700 = rt_retain(v_4904);
rt_retain(rt_rec_get(vn_t18700, 165));
});
VN_OWN Val vn_t18699 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18698, vn_t18699)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4905 = ({
VN_OWN Val vn_t18701 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18701});
});
vn_result = ({
VN_OWN Val vn_t18702 = rt_str_new("Any", 3);
rt_alloc_adt(47, 1, (Val[]){vn_t18702});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18703 = ({
VN_OWN Val vn_t18705 = rt_retain(v_4904);
rt_retain(rt_rec_get(vn_t18705, 165));
});
VN_OWN Val vn_t18704 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18703, vn_t18704)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4906 = ({
VN_OWN Val vn_t18706 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t18706});
});
{ VN_OWN Val v_4907 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18707 = rt_retain(v_4906);
VN_OWN Val vn_t18708 = rt_str_new("Type", 4);
rt_retain(vn_bool(rt_eq(vn_t18707, vn_t18708)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18709 = ({
VN_OWN Val vn_t18712 = ({
VN_OWN Val vn_t18711 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18711});
});
rt_retain(rt_rec_get(vn_t18712, 165));
});
VN_OWN Val vn_t18710 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18709, vn_t18710)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18713 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18713});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t18714 = rt_retain(v_4906);
rt_alloc_adt(47, 1, (Val[]){vn_t18714});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18715 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18715});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4908 = ({
VN_OWN Val vn_t18716 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18716});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18717 = ({
VN_OWN Val vn_t18719 = rt_str_new(")", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18719});
});
VN_OWN Val vn_t18718 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18717, vn_t18718)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_48);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4909 = ({
VN_OWN Val vn_t18720 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t18720});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18721 = ({
VN_OWN Val vn_t18723 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18723});
});
VN_OWN Val vn_t18722 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18721, vn_t18722)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4910 = ({
VN_OWN Val vn_t18724 = rt_retain(g_ctor_0);
rt_array_new(vn_t18724);
});
{ VN_OWN Val v_4911 = ({
VN_OWN Val vn_t18725 = rt_retain(v_4910);
VN_OWN Val vn_t18726 = rt_retain(v_4909);
(rt_array_push(vn_t18725, vn_t18726), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4912 = ({
VN_OWN Val vn_t18727 = rt_retain(v_4910);
rt_call_top(fn_847_parseTypeTupleRest, 1, (Val[]){vn_t18727});
});
{ VN_OWN Val v_4913 = ({
VN_OWN Val vn_t18728 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18728});
});
vn_result = ({
VN_OWN Val vn_t18729 = rt_retain(v_4910);
rt_alloc_adt(50, 1, (Val[]){vn_t18729});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_4914 = ({
VN_OWN Val vn_t18730 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18730});
});
vn_result = rt_retain(v_4909);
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
VN_OWN Val vn_t18731 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18731});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18732 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_848_parseTypeRecord, 1, (Val[]){vn_t18732});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18733 = rt_str_new("[", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18733});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4915 = ({
VN_OWN Val vn_t18734 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18734});
});
{ VN_OWN Val v_4916 = ({
VN_OWN Val vn_t18735 = rt_retain(g_ctor_0);
rt_array_new(vn_t18735);
});
{ VN_OWN Val v_4917 = ({
VN_OWN Val vn_t18736 = rt_retain(v_4916);
VN_OWN Val vn_t18737 = rt_int((int64_t)1LL);
(rt_array_push(vn_t18736, vn_t18737), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4918 = ({
VN_OWN Val vn_t18738 = rt_retain(v_4916);
rt_call_top(fn_850_skipTypeRowLoop, 1, (Val[]){vn_t18738});
});
vn_result = rt_retain(g_ctor_49);
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t18739 = ({
VN_OWN Val vn_t18740 = rt_str_new("expected type, got ", 19);
VN_OWN Val vn_t18741 = ({
VN_OWN Val vn_t18742 = rt_retain(v_4904);
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t18742});
});
rt_str_concat(vn_t18740, vn_t18741);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t18739});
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
if (!vn_t18696) rt_match_fail();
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
VN_OWN Val vn_t18743 = rt_retain(args[0]);
int vn_t18744 = 0;
if (!vn_t18744) {
VN_OWN Val v_4919 = rt_retain(vn_t18743);
vn_t18744 = 1;
{
{ VN_OWN Val v_4920 = ({
VN_OWN Val vn_t18745 = rt_retain(v_4919);
VN_OWN Val vn_t18746 = ({
VN_OWN Val vn_t18747 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t18747});
});
(rt_array_push(vn_t18745, vn_t18746), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18748 = ({
VN_OWN Val vn_t18750 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18750});
});
VN_OWN Val vn_t18749 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18748, vn_t18749)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4919);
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
if (!vn_t18744) rt_match_fail();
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
VN_OWN Val vn_t18751 = rt_retain(args[0]);
int vn_t18752 = 0;
if (!vn_t18752) {
if (rt_is_adt(vn_t18751) && rt_adt_tag(vn_t18751) == 0) {
vn_t18752 = 1;
{
{ VN_OWN Val v_4921 = ({
VN_OWN Val vn_t18753 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18753});
});
{ VN_OWN Val v_4922 = ({
VN_OWN Val vn_t18754 = rt_retain(g_ctor_0);
rt_array_new(vn_t18754);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18755 = ({
VN_OWN Val vn_t18757 = rt_str_new("}", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18757});
});
VN_OWN Val vn_t18756 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18755, vn_t18756)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18758 = rt_retain(v_4922);
VN_OWN Val vn_t18759 = rt_retain(g_ctor_1);
rt_alloc_adt(55, 2, (Val[]){vn_t18758, vn_t18759});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4923 = ({
VN_OWN Val vn_t18760 = rt_retain(v_4922);
rt_call_top(fn_849_parseTypeRecordFields, 1, (Val[]){vn_t18760});
});
{ VN_OWN Val v_4924 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18761 = ({
VN_OWN Val vn_t18763 = rt_str_new("|", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18763});
});
VN_OWN Val vn_t18762 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18761, vn_t18762)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4925 = ({
VN_OWN Val vn_t18764 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18764});
});
rt_retain(g_ctor_2);
})) : (rt_retain(g_ctor_1));
});
{ VN_OWN Val v_4926 = ({
VN_OWN Val vn_t18765 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18765});
});
vn_result = ({
VN_OWN Val vn_t18766 = rt_retain(v_4922);
VN_OWN Val vn_t18767 = rt_retain(v_4924);
rt_alloc_adt(55, 2, (Val[]){vn_t18766, vn_t18767});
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
if (!vn_t18752) rt_match_fail();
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
VN_OWN Val vn_t18768 = rt_retain(args[0]);
int vn_t18769 = 0;
if (!vn_t18769) {
VN_OWN Val v_4927 = rt_retain(vn_t18768);
vn_t18769 = 1;
{
{ VN_OWN Val v_4928 = ({
VN_OWN Val vn_t18770 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18770});
});
{ VN_OWN Val v_4929 = ({
VN_OWN Val vn_t18771 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t18771});
});
{ VN_OWN Val v_4930 = ({
VN_OWN Val vn_t18772 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t18772});
});
{ VN_OWN Val v_4931 = ({
VN_OWN Val vn_t18773 = rt_retain(v_4927);
VN_OWN Val vn_t18774 = ({
VN_OWN Val vn_t18775 = rt_retain(v_4928);
VN_OWN Val vn_t18776 = rt_retain(v_4930);
rt_alloc_adt(46, 2, (Val[]){vn_t18775, vn_t18776});
});
(rt_array_push(vn_t18773, vn_t18774), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18777 = ({
VN_OWN Val vn_t18779 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t18779});
});
VN_OWN Val vn_t18778 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18777, vn_t18778)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4927);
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
if (!vn_t18769) rt_match_fail();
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
VN_OWN Val vn_t18780 = rt_retain(args[0]);
int vn_t18781 = 0;
if (!vn_t18781) {
VN_OWN Val v_4932 = rt_retain(vn_t18780);
vn_t18781 = 1;
{
{ VN_OWN Val v_4933 = ({
VN_OWN Val vn_t18782 = rt_retain(v_4932);
VN_OWN Val vn_t18783 = rt_int((int64_t)0LL);
rt_array_get(vn_t18782, vn_t18783);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18784 = rt_retain(v_4933);
VN_OWN Val vn_t18785 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t18784, vn_t18785)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18786 = ({
VN_OWN Val vn_t18789 = ({
VN_OWN Val vn_t18788 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18788});
});
rt_retain(rt_rec_get(vn_t18789, 165));
});
VN_OWN Val vn_t18787 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18786, vn_t18787)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18790 = rt_str_new("unterminated row type", 21);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t18790});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4934 = ({
VN_OWN Val vn_t18791 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18791});
});
{ VN_OWN Val v_4935 = ({
VN_OWN Val vn_t18792 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18792});
});
{ VN_OWN Val v_4936 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18793 = ({
VN_OWN Val vn_t18795 = rt_retain(v_4934);
rt_retain(rt_rec_get(vn_t18795, 165));
});
VN_OWN Val vn_t18794 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18793, vn_t18794)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18796 = ({
VN_OWN Val vn_t18798 = rt_retain(v_4934);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18798});
});
VN_OWN Val vn_t18797 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t18796, vn_t18797)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18799 = rt_retain(v_4932);
VN_OWN Val vn_t18800 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18801 = ({
VN_OWN Val vn_t18802 = rt_retain(v_4933);
VN_OWN Val vn_t18803 = rt_int((int64_t)1LL);
rt_add(vn_t18802, vn_t18803);
});
(rt_array_set(vn_t18799, vn_t18800, vn_t18801), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18804 = ({
VN_OWN Val vn_t18806 = rt_retain(v_4934);
rt_retain(rt_rec_get(vn_t18806, 165));
});
VN_OWN Val vn_t18805 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18804, vn_t18805)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18807 = ({
VN_OWN Val vn_t18809 = rt_retain(v_4934);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18809});
});
VN_OWN Val vn_t18808 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t18807, vn_t18808)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18810 = rt_retain(v_4932);
VN_OWN Val vn_t18811 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18812 = ({
VN_OWN Val vn_t18813 = rt_retain(v_4933);
VN_OWN Val vn_t18814 = rt_int((int64_t)1LL);
rt_sub(vn_t18813, vn_t18814);
});
(rt_array_set(vn_t18810, vn_t18811, vn_t18812), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_4932);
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
if (!vn_t18781) rt_match_fail();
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
VN_OWN Val vn_t18815 = rt_retain(args[0]);
VN_OWN Val vn_t18816 = rt_retain(args[1]);
int vn_t18817 = 0;
if (!vn_t18817) {
VN_OWN Val v_4943 = rt_retain(vn_t18815);
VN_OWN Val v_4944 = rt_retain(vn_t18816);
vn_t18817 = 1;
{
{ VN_OWN Val v_4945 = ({
VN_OWN Val vn_t18818 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18818});
});
{ VN_OWN Val v_4946 = ({
VN_OWN Val vn_t18819 = rt_retain(v_4945);
rt_array_length(vn_t18819);
});
{ VN_OWN Val v_4947 = ({
VN_OWN Val vn_t18820 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18820});
});
{ VN_OWN Val v_4948 = ({
VN_OWN Val vn_t18821 = get_30_gMatchStack();
VN_OWN Val vn_t18822 = rt_retain(v_4943);
(rt_array_push(vn_t18821, vn_t18822), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4949 = ({
VN_OWN Val vn_t18823 = get_30_gMatchStack();
VN_OWN Val vn_t18824 = rt_retain(v_4944);
(rt_array_push(vn_t18823, vn_t18824), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4950 = ({
VN_OWN Val vn_t18825 = rt_retain(g_ctor_0);
rt_array_new(vn_t18825);
});
{ VN_OWN Val v_4951 = ({
VN_OWN Val vn_t18826 = rt_retain(v_4950);
VN_OWN Val vn_t18827 = rt_int((int64_t)0LL);
(rt_array_push(vn_t18826, vn_t18827), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4952 = ({
VN_OWN Val vn_t18828 = rt_retain(g_ctor_0);
rt_array_new(vn_t18828);
});
{ VN_OWN Val v_4953 = ({
VN_OWN Val vn_t18829 = rt_retain(v_4952);
VN_OWN Val vn_t18830 = ({
VN_OWN Val vn_t18831 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18832 = rt_int((int64_t)1LL);
rt_sub(vn_t18831, vn_t18832);
});
(rt_array_push(vn_t18829, vn_t18830), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4954 = ({
VN_OWN Val vn_t18833 = rt_retain(v_4945);
VN_OWN Val vn_t18834 = rt_retain(v_4947);
VN_OWN Val vn_t18835 = rt_retain(v_4946);
VN_OWN Val vn_t18836 = rt_retain(v_4943);
VN_OWN Val vn_t18837 = rt_retain(v_4944);
VN_OWN Val vn_t18838 = rt_retain(v_4950);
VN_OWN Val vn_t18839 = rt_retain(v_4952);
rt_call_top(fn_854_findMatchingCloseGo, 7, (Val[]){vn_t18833, vn_t18834, vn_t18835, vn_t18836, vn_t18837, vn_t18838, vn_t18839});
});
vn_result = rt_retain(v_4952);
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
if (!vn_t18817) rt_match_fail();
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
VN_OWN Val vn_t18840 = rt_retain(args[0]);
VN_OWN Val vn_t18841 = rt_retain(args[1]);
VN_OWN Val vn_t18842 = rt_retain(args[2]);
VN_OWN Val vn_t18843 = rt_retain(args[3]);
VN_OWN Val vn_t18844 = rt_retain(args[4]);
VN_OWN Val vn_t18845 = rt_retain(args[5]);
VN_OWN Val vn_t18846 = rt_retain(args[6]);
int vn_t18847 = 0;
if (!vn_t18847) {
VN_OWN Val v_4955 = rt_retain(vn_t18840);
VN_OWN Val v_4956 = rt_retain(vn_t18841);
VN_OWN Val v_4957 = rt_retain(vn_t18842);
VN_OWN Val v_4958 = rt_retain(vn_t18843);
VN_OWN Val v_4959 = rt_retain(vn_t18844);
VN_OWN Val v_4960 = rt_retain(vn_t18845);
VN_OWN Val v_4961 = rt_retain(vn_t18846);
vn_t18847 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18848 = rt_retain(v_4956);
VN_OWN Val vn_t18849 = rt_retain(v_4957);
rt_retain(vn_bool(rt_ge(vn_t18848, vn_t18849)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4962 = ({
VN_OWN Val vn_t18850 = rt_retain(v_4955);
VN_OWN Val vn_t18851 = rt_retain(v_4956);
rt_array_get(vn_t18850, vn_t18851);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18852 = ({
VN_OWN Val vn_t18854 = rt_retain(v_4962);
rt_retain(rt_rec_get(vn_t18854, 165));
});
VN_OWN Val vn_t18853 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18852, vn_t18853)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18855 = ({
VN_OWN Val vn_t18857 = rt_retain(v_4962);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18857});
});
VN_OWN Val vn_t18856 = rt_retain(v_4958);
rt_retain(vn_bool(rt_eq(vn_t18855, vn_t18856)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4963 = ({
VN_OWN Val vn_t18858 = rt_retain(v_4960);
VN_OWN Val vn_t18859 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18860 = ({
VN_OWN Val vn_t18861 = ({
VN_OWN Val vn_t18863 = rt_retain(v_4960);
VN_OWN Val vn_t18864 = rt_int((int64_t)0LL);
rt_array_get(vn_t18863, vn_t18864);
});
VN_OWN Val vn_t18862 = rt_int((int64_t)1LL);
rt_add(vn_t18861, vn_t18862);
});
(rt_array_set(vn_t18858, vn_t18859, vn_t18860), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18865 = ({
VN_OWN Val vn_t18867 = rt_retain(v_4960);
VN_OWN Val vn_t18868 = rt_int((int64_t)0LL);
rt_array_get(vn_t18867, vn_t18868);
});
VN_OWN Val vn_t18866 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18865, vn_t18866)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4964 = ({
VN_OWN Val vn_t18869 = rt_retain(v_4955);
VN_OWN Val vn_t18870 = ({
VN_OWN Val vn_t18871 = rt_retain(v_4956);
VN_OWN Val vn_t18872 = rt_int((int64_t)1LL);
rt_add(vn_t18871, vn_t18872);
});
VN_OWN Val vn_t18873 = rt_retain(v_4957);
VN_OWN Val vn_t18874 = rt_retain(v_4958);
VN_OWN Val vn_t18875 = rt_retain(v_4959);
VN_OWN Val vn_t18876 = rt_retain(v_4960);
VN_OWN Val vn_t18877 = rt_retain(v_4961);
rt_call_top(fn_855_findMatchingCloseScan, 7, (Val[]){vn_t18869, vn_t18870, vn_t18873, vn_t18874, vn_t18875, vn_t18876, vn_t18877});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
Val vn_ta_0 = rt_retain(v_4955);
Val vn_ta_1 = ({
VN_OWN Val vn_t18878 = rt_retain(v_4956);
VN_OWN Val vn_t18879 = rt_int((int64_t)1LL);
rt_add(vn_t18878, vn_t18879);
});
Val vn_ta_2 = rt_retain(v_4957);
Val vn_ta_3 = rt_retain(v_4958);
Val vn_ta_4 = rt_retain(v_4959);
Val vn_ta_5 = rt_retain(v_4960);
Val vn_ta_6 = rt_retain(v_4961);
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
if (!vn_t18847) rt_match_fail();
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
VN_OWN Val vn_t18880 = rt_retain(args[0]);
VN_OWN Val vn_t18881 = rt_retain(args[1]);
VN_OWN Val vn_t18882 = rt_retain(args[2]);
VN_OWN Val vn_t18883 = rt_retain(args[3]);
VN_OWN Val vn_t18884 = rt_retain(args[4]);
VN_OWN Val vn_t18885 = rt_retain(args[5]);
VN_OWN Val vn_t18886 = rt_retain(args[6]);
int vn_t18887 = 0;
if (!vn_t18887) {
VN_OWN Val v_4965 = rt_retain(vn_t18880);
VN_OWN Val v_4966 = rt_retain(vn_t18881);
VN_OWN Val v_4967 = rt_retain(vn_t18882);
VN_OWN Val v_4968 = rt_retain(vn_t18883);
VN_OWN Val v_4969 = rt_retain(vn_t18884);
VN_OWN Val v_4970 = rt_retain(vn_t18885);
VN_OWN Val v_4971 = rt_retain(vn_t18886);
vn_t18887 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18888 = rt_retain(v_4966);
VN_OWN Val vn_t18889 = rt_retain(v_4967);
rt_retain(vn_bool(rt_ge(vn_t18888, vn_t18889)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4972 = ({
VN_OWN Val vn_t18890 = rt_retain(v_4965);
VN_OWN Val vn_t18891 = rt_retain(v_4966);
rt_array_get(vn_t18890, vn_t18891);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18892 = ({
VN_OWN Val vn_t18894 = rt_retain(v_4972);
rt_retain(rt_rec_get(vn_t18894, 165));
});
VN_OWN Val vn_t18893 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18892, vn_t18893)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18895 = ({
VN_OWN Val vn_t18897 = rt_retain(v_4972);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18897});
});
VN_OWN Val vn_t18896 = rt_retain(v_4968);
rt_retain(vn_bool(rt_eq(vn_t18895, vn_t18896)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4973 = ({
VN_OWN Val vn_t18898 = rt_retain(v_4970);
VN_OWN Val vn_t18899 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18900 = ({
VN_OWN Val vn_t18901 = ({
VN_OWN Val vn_t18903 = rt_retain(v_4970);
VN_OWN Val vn_t18904 = rt_int((int64_t)0LL);
rt_array_get(vn_t18903, vn_t18904);
});
VN_OWN Val vn_t18902 = rt_int((int64_t)1LL);
rt_add(vn_t18901, vn_t18902);
});
(rt_array_set(vn_t18898, vn_t18899, vn_t18900), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4965);
Val vn_ta_1 = ({
VN_OWN Val vn_t18905 = rt_retain(v_4966);
VN_OWN Val vn_t18906 = rt_int((int64_t)1LL);
rt_add(vn_t18905, vn_t18906);
});
Val vn_ta_2 = rt_retain(v_4967);
Val vn_ta_3 = rt_retain(v_4968);
Val vn_ta_4 = rt_retain(v_4969);
Val vn_ta_5 = rt_retain(v_4970);
Val vn_ta_6 = rt_retain(v_4971);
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
VN_OWN Val vn_t18907 = ({
VN_OWN Val vn_t18909 = rt_retain(v_4972);
rt_retain(rt_rec_get(vn_t18909, 165));
});
VN_OWN Val vn_t18908 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18907, vn_t18908)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18910 = ({
VN_OWN Val vn_t18912 = rt_retain(v_4972);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t18912});
});
VN_OWN Val vn_t18911 = rt_retain(v_4969);
rt_retain(vn_bool(rt_eq(vn_t18910, vn_t18911)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4974 = ({
VN_OWN Val vn_t18913 = ({
VN_OWN Val vn_t18915 = rt_retain(v_4970);
VN_OWN Val vn_t18916 = rt_int((int64_t)0LL);
rt_array_get(vn_t18915, vn_t18916);
});
VN_OWN Val vn_t18914 = rt_int((int64_t)1LL);
rt_sub(vn_t18913, vn_t18914);
});
{ VN_OWN Val v_4975 = ({
VN_OWN Val vn_t18917 = rt_retain(v_4970);
VN_OWN Val vn_t18918 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18919 = rt_retain(v_4974);
(rt_array_set(vn_t18917, vn_t18918, vn_t18919), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18920 = rt_retain(v_4974);
VN_OWN Val vn_t18921 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18920, vn_t18921)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18922 = rt_retain(v_4971);
VN_OWN Val vn_t18923 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18924 = rt_retain(v_4966);
(rt_array_set(vn_t18922, vn_t18923, vn_t18924), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4965);
Val vn_ta_1 = ({
VN_OWN Val vn_t18925 = rt_retain(v_4966);
VN_OWN Val vn_t18926 = rt_int((int64_t)1LL);
rt_add(vn_t18925, vn_t18926);
});
Val vn_ta_2 = rt_retain(v_4967);
Val vn_ta_3 = rt_retain(v_4968);
Val vn_ta_4 = rt_retain(v_4969);
Val vn_ta_5 = rt_retain(v_4970);
Val vn_ta_6 = rt_retain(v_4971);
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
Val vn_ta_0 = rt_retain(v_4965);
Val vn_ta_1 = ({
VN_OWN Val vn_t18927 = rt_retain(v_4966);
VN_OWN Val vn_t18928 = rt_int((int64_t)1LL);
rt_add(vn_t18927, vn_t18928);
});
Val vn_ta_2 = rt_retain(v_4967);
Val vn_ta_3 = rt_retain(v_4968);
Val vn_ta_4 = rt_retain(v_4969);
Val vn_ta_5 = rt_retain(v_4970);
Val vn_ta_6 = rt_retain(v_4971);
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
if (!vn_t18887) rt_match_fail();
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
VN_OWN Val vn_t18929 = rt_retain(args[0]);
int vn_t18930 = 0;
if (!vn_t18930) {
VN_OWN Val v_4976 = rt_retain(vn_t18929);
vn_t18930 = 1;
{
{ VN_OWN Val v_4977 = ({
VN_OWN Val vn_t18931 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t18931});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18932 = rt_retain(v_4976);
VN_OWN Val vn_t18933 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18932, vn_t18933)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18934 = rt_retain(v_4976);
VN_OWN Val vn_t18935 = ({
VN_OWN Val vn_t18936 = rt_retain(v_4977);
rt_array_length(vn_t18936);
});
rt_retain(vn_bool(rt_ge(vn_t18934, vn_t18935)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18937 = rt_retain(v_4977);
VN_OWN Val vn_t18938 = ({
VN_OWN Val vn_t18939 = ({
VN_OWN Val vn_t18941 = rt_retain(v_4977);
rt_array_length(vn_t18941);
});
VN_OWN Val vn_t18940 = rt_int((int64_t)1LL);
rt_sub(vn_t18939, vn_t18940);
});
rt_array_get(vn_t18937, vn_t18938);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t18942 = rt_retain(v_4977);
VN_OWN Val vn_t18943 = rt_retain(v_4976);
rt_array_get(vn_t18942, vn_t18943);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t18930) rt_match_fail();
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
VN_OWN Val vn_t18944 = rt_retain(args[0]);
VN_OWN Val vn_t18945 = rt_retain(args[1]);
VN_OWN Val vn_t18946 = rt_retain(args[2]);
int vn_t18947 = 0;
if (!vn_t18947) {
VN_OWN Val v_4995 = rt_retain(vn_t18944);
VN_OWN Val v_4996 = rt_retain(vn_t18945);
VN_OWN Val v_4997 = rt_retain(vn_t18946);
vn_t18947 = 1;
{
{ VN_OWN Val v_4998 = ({
VN_OWN Val vn_t18948 = rt_retain(v_4996);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t18948});
});
{ VN_OWN Val v_4999 = ({
VN_OWN Val vn_t18949 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18949});
});
{ VN_OWN Val v_5000 = ({
VN_OWN Val vn_t18950 = rt_retain(g_ctor_0);
rt_array_new(vn_t18950);
});
{ VN_OWN Val v_5001 = ({
VN_OWN Val vn_t18951 = rt_retain(g_ctor_0);
rt_array_new(vn_t18951);
});
{ VN_OWN Val v_5002 = ({
VN_OWN Val vn_t18952 = rt_retain(v_5001);
VN_OWN Val vn_t18953 = rt_retain(g_ctor_107);
(rt_array_push(vn_t18952, vn_t18953), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18954 = rt_str_new("=", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t18954});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18955 = rt_retain(v_4995);
VN_OWN Val vn_t18956 = rt_retain(v_4996);
VN_OWN Val vn_t18957 = rt_retain(v_4997);
VN_OWN Val vn_t18958 = rt_retain(v_4999);
VN_OWN Val vn_t18959 = rt_retain(v_5000);
VN_OWN Val vn_t18960 = rt_retain(v_5001);
vn_result = rt_tail_make(fn_861_parseDataEq, 6, (Val[]){vn_t18955, vn_t18956, vn_t18957, vn_t18958, vn_t18959, vn_t18960});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t18961 = rt_retain(v_4995);
VN_OWN Val vn_t18962 = rt_retain(v_4996);
VN_OWN Val vn_t18963 = rt_retain(v_4997);
VN_OWN Val vn_t18964 = rt_retain(v_4999);
VN_OWN Val vn_t18965 = rt_retain(v_5000);
VN_OWN Val vn_t18966 = rt_retain(v_5001);
vn_result = rt_tail_make(fn_864_parseDataWhere, 6, (Val[]){vn_t18961, vn_t18962, vn_t18963, vn_t18964, vn_t18965, vn_t18966});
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
if (!vn_t18947) rt_match_fail();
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
VN_OWN Val vn_t18967 = rt_retain(args[0]);
VN_OWN Val vn_t18968 = rt_retain(args[1]);
VN_OWN Val vn_t18969 = rt_retain(args[2]);
VN_OWN Val vn_t18970 = rt_retain(args[3]);
VN_OWN Val vn_t18971 = rt_retain(args[4]);
VN_OWN Val vn_t18972 = rt_retain(args[5]);
int vn_t18973 = 0;
if (!vn_t18973) {
VN_OWN Val v_5003 = rt_retain(vn_t18967);
VN_OWN Val v_5004 = rt_retain(vn_t18968);
VN_OWN Val v_5005 = rt_retain(vn_t18969);
VN_OWN Val v_5006 = rt_retain(vn_t18970);
VN_OWN Val v_5007 = rt_retain(vn_t18971);
VN_OWN Val v_5008 = rt_retain(vn_t18972);
vn_t18973 = 1;
{
{ VN_OWN Val v_5009 = ({
VN_OWN Val vn_t18974 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t18974});
});
{ VN_OWN Val v_5010 = ({
VN_OWN Val vn_t18976 = ({
VN_OWN Val vn_t18975 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t18975});
});
rt_retain(rt_rec_get(vn_t18976, 166));
});
{ VN_OWN Val v_5011 = ({
VN_OWN Val vn_t18977 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t18977});
});
{ VN_OWN Val v_5012 = ({
VN_OWN Val vn_t18978 = rt_retain(g_ctor_0);
rt_array_new(vn_t18978);
});
{ VN_OWN Val v_5013 = ({
VN_OWN Val vn_t18979 = rt_retain(v_5012);
rt_call_top(fn_862_parseDataEqArgs, 1, (Val[]){vn_t18979});
});
{ VN_OWN Val v_5014 = ({
VN_OWN Val vn_t18980 = rt_retain(v_5006);
rt_alloc_adt(47, 1, (Val[]){vn_t18980});
});
{ VN_OWN Val v_5015 = ({
VN_OWN Val vn_t18981 = rt_retain(v_5012);
VN_OWN Val vn_t18982 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18983 = ({
VN_OWN Val vn_t18984 = rt_retain(v_5012);
rt_array_length(vn_t18984);
});
VN_OWN Val vn_t18985 = rt_retain(v_5014);
rt_call_top(fn_863_buildCtorArgTypes, 4, (Val[]){vn_t18981, vn_t18982, vn_t18983, vn_t18985});
});
{ VN_OWN Val v_5016 = ({
VN_OWN Val vn_t18986 = rt_retain(v_5012);
rt_array_length(vn_t18986);
});
{ VN_OWN Val v_5017 = ({
VN_OWN Val vn_t18987 = rt_retain(g_ctor_0);
rt_array_new(vn_t18987);
});
{ VN_OWN Val v_5018 = ({
VN_OWN Val vn_t18988 = rt_retain(v_5017);
VN_OWN Val vn_t18989 = ({
VN_OWN Val vn_t18990 = rt_retain(v_5011);
VN_OWN Val vn_t18991 = rt_retain(v_5016);
VN_OWN Val vn_t18992 = rt_retain(v_5010);
VN_OWN Val vn_t18993 = rt_retain(v_5015);
VN_OWN Val vn_t18994 = ({
VN_OWN Val vn_t18995 = rt_retain(g_ctor_0);
rt_array_new(vn_t18995);
});
rt_alloc_adt(113, 5, (Val[]){vn_t18990, vn_t18991, vn_t18992, vn_t18993, vn_t18994});
});
(rt_array_push(vn_t18988, vn_t18989), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5019 = ({
VN_OWN Val vn_t18996 = rt_retain(g_ctor_0);
rt_call_top(fn_744_expectNewlineOpt, 1, (Val[]){vn_t18996});
});
vn_result = ({
VN_OWN Val vn_t18997 = rt_retain(v_5006);
VN_OWN Val vn_t18998 = rt_retain(v_5007);
VN_OWN Val vn_t18999 = ({
VN_OWN Val vn_t19000 = rt_str_new("Type", 4);
rt_alloc_adt(47, 1, (Val[]){vn_t19000});
});
VN_OWN Val vn_t19001 = rt_retain(v_5017);
VN_OWN Val vn_t19002 = ({
VN_OWN Val vn_t19003 = rt_retain(v_5003);
VN_OWN Val vn_t19004 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19003, vn_t19004)));
});
VN_OWN Val vn_t19005 = ({
VN_OWN Val vn_t19006 = rt_retain(v_5008);
VN_OWN Val vn_t19007 = rt_int((int64_t)0LL);
rt_array_get(vn_t19006, vn_t19007);
});
VN_OWN Val vn_t19008 = ({
VN_OWN Val vn_t19009 = rt_retain(v_5004);
VN_OWN Val vn_t19010 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t19009, vn_t19010)));
});
VN_OWN Val vn_t19011 = ({
VN_OWN Val vn_t19012 = rt_retain(g_ctor_0);
rt_array_new(vn_t19012);
});
VN_OWN Val vn_t19013 = rt_retain(v_5005);
rt_alloc_adt(119, 9, (Val[]){vn_t18997, vn_t18998, vn_t18999, vn_t19001, vn_t19002, vn_t19005, vn_t19008, vn_t19011, vn_t19013});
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
if (!vn_t18973) rt_match_fail();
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
VN_OWN Val vn_t19014 = rt_retain(args[0]);
int vn_t19015 = 0;
if (!vn_t19015) {
VN_OWN Val v_5020 = rt_retain(vn_t19014);
vn_t19015 = 1;
{
{ VN_OWN Val v_5021 = ({
VN_OWN Val vn_t19016 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19016});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19017 = ({
VN_OWN Val vn_t19019 = rt_retain(v_5021);
rt_retain(rt_rec_get(vn_t19019, 165));
});
VN_OWN Val vn_t19018 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19017, vn_t19018)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19020 = ({
VN_OWN Val vn_t19022 = rt_retain(v_5021);
rt_retain(rt_rec_get(vn_t19022, 165));
});
VN_OWN Val vn_t19021 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19020, vn_t19021)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19023 = ({
VN_OWN Val vn_t19025 = rt_retain(v_5021);
rt_retain(rt_rec_get(vn_t19025, 165));
});
VN_OWN Val vn_t19024 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19023, vn_t19024)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19026 = ({
VN_OWN Val vn_t19028 = rt_retain(v_5021);
rt_retain(rt_rec_get(vn_t19028, 165));
});
VN_OWN Val vn_t19027 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19026, vn_t19027)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19029 = ({
VN_OWN Val vn_t19031 = rt_retain(v_5021);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19031});
});
VN_OWN Val vn_t19030 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t19029, vn_t19030)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5022 = ({
VN_OWN Val vn_t19032 = rt_retain(g_ctor_0);
rt_call_top(fn_846_parseTypeAtom, 1, (Val[]){vn_t19032});
});
{ VN_OWN Val v_5023 = ({
VN_OWN Val vn_t19033 = rt_retain(v_5020);
VN_OWN Val vn_t19034 = rt_retain(v_5022);
(rt_array_push(vn_t19033, vn_t19034), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5020);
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
if (!vn_t19015) rt_match_fail();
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
VN_OWN Val vn_t19035 = rt_retain(args[0]);
VN_OWN Val vn_t19036 = rt_retain(args[1]);
VN_OWN Val vn_t19037 = rt_retain(args[2]);
VN_OWN Val vn_t19038 = rt_retain(args[3]);
int vn_t19039 = 0;
if (!vn_t19039) {
VN_OWN Val v_5024 = rt_retain(vn_t19035);
VN_OWN Val v_5025 = rt_retain(vn_t19036);
VN_OWN Val v_5026 = rt_retain(vn_t19037);
VN_OWN Val v_5027 = rt_retain(vn_t19038);
vn_t19039 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19040 = rt_retain(v_5025);
VN_OWN Val vn_t19041 = rt_retain(v_5026);
rt_retain(vn_bool(rt_ge(vn_t19040, vn_t19041)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5027);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t19042 = ({
VN_OWN Val vn_t19043 = rt_retain(v_5024);
VN_OWN Val vn_t19044 = rt_retain(v_5025);
rt_array_get(vn_t19043, vn_t19044);
});
VN_OWN Val vn_t19045 = ({
VN_OWN Val vn_t19046 = rt_retain(v_5024);
VN_OWN Val vn_t19047 = ({
VN_OWN Val vn_t19048 = rt_retain(v_5025);
VN_OWN Val vn_t19049 = rt_int((int64_t)1LL);
rt_add(vn_t19048, vn_t19049);
});
VN_OWN Val vn_t19050 = rt_retain(v_5026);
VN_OWN Val vn_t19051 = rt_retain(v_5027);
rt_call_top(fn_863_buildCtorArgTypes, 4, (Val[]){vn_t19046, vn_t19047, vn_t19050, vn_t19051});
});
VN_OWN Val vn_t19052 = ({
VN_OWN Val vn_t19053 = rt_retain(g_ctor_0);
rt_call_top(fn_832_emptyEffRowAst, 1, (Val[]){vn_t19053});
});
VN_OWN Val vn_t19054 = rt_str_new("", 0);
VN_OWN Val vn_t19055 = rt_int((int64_t)2LL);
VN_OWN Val vn_t19056 = rt_retain(g_ctor_1);
VN_OWN Val vn_t19057 = ({
VN_OWN Val vn_t19058 = ({
VN_OWN Val vn_t19059 = rt_retain(v_5024);
VN_OWN Val vn_t19060 = rt_retain(v_5025);
rt_array_get(vn_t19059, vn_t19060);
});
rt_alloc_adt(4, 1, (Val[]){vn_t19058});
});
rt_alloc_adt(54, 7, (Val[]){vn_t19042, vn_t19045, vn_t19052, vn_t19054, vn_t19055, vn_t19056, vn_t19057});
});
goto vn_loop_done;

}
}

}

}
if (!vn_t19039) rt_match_fail();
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
VN_OWN Val vn_t19061 = rt_retain(args[0]);
VN_OWN Val vn_t19062 = rt_retain(args[1]);
VN_OWN Val vn_t19063 = rt_retain(args[2]);
VN_OWN Val vn_t19064 = rt_retain(args[3]);
VN_OWN Val vn_t19065 = rt_retain(args[4]);
VN_OWN Val vn_t19066 = rt_retain(args[5]);
int vn_t19067 = 0;
if (!vn_t19067) {
VN_OWN Val v_5028 = rt_retain(vn_t19061);
VN_OWN Val v_5029 = rt_retain(vn_t19062);
VN_OWN Val v_5030 = rt_retain(vn_t19063);
VN_OWN Val v_5031 = rt_retain(vn_t19064);
VN_OWN Val v_5032 = rt_retain(vn_t19065);
VN_OWN Val v_5033 = rt_retain(vn_t19066);
vn_t19067 = 1;
{
{ VN_OWN Val v_5034 = ({
VN_OWN Val vn_t19068 = rt_retain(v_5032);
VN_OWN Val vn_t19069 = rt_retain(v_5033);
rt_call_top(fn_868_parseDataHeader, 2, (Val[]){vn_t19068, vn_t19069});
});
{ VN_OWN Val v_5035 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19070 = rt_str_new(":", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19070});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5036 = ({
VN_OWN Val vn_t19071 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19071});
});
({
VN_OWN Val vn_t19072 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19072});
});
})) : (({
VN_OWN Val vn_t19073 = rt_str_new("Type", 4);
rt_alloc_adt(47, 1, (Val[]){vn_t19073});
}));
});
{ VN_OWN Val v_5037 = ({
VN_OWN Val vn_t19074 = rt_str_new("where", 5);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19074});
});
{ VN_OWN Val v_5038 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19075 = ({
VN_OWN Val vn_t19078 = ({
VN_OWN Val vn_t19077 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19077});
});
rt_retain(rt_rec_get(vn_t19078, 165));
});
VN_OWN Val vn_t19076 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19075, vn_t19076)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19079 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19079});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5039 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19080 = ({
VN_OWN Val vn_t19083 = ({
VN_OWN Val vn_t19082 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19082});
});
rt_retain(rt_rec_get(vn_t19083, 165));
});
VN_OWN Val vn_t19081 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t19080, vn_t19081)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19084 = rt_str_new("expected indented constructor block after 'where'", 49);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19084});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5040 = ({
VN_OWN Val vn_t19085 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19085});
});
{ VN_OWN Val v_5041 = ({
VN_OWN Val vn_t19086 = rt_retain(g_ctor_0);
rt_array_new(vn_t19086);
});
{ VN_OWN Val v_5042 = ({
VN_OWN Val vn_t19087 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19087});
});
{ VN_OWN Val v_5043 = ({
VN_OWN Val vn_t19088 = rt_retain(v_5041);
rt_call_top(fn_872_parseDataCtors, 1, (Val[]){vn_t19088});
});
{ VN_OWN Val v_5044 = ({
VN_OWN Val vn_t19089 = rt_retain(g_ctor_0);
rt_array_new(vn_t19089);
});
{ VN_OWN Val v_5045 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19090 = rt_str_new("deriving", 8);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t19090});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19091 = rt_retain(v_5044);
rt_call_top(fn_865_parseDerivingList, 1, (Val[]){vn_t19091});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5046 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19092 = ({
VN_OWN Val vn_t19095 = ({
VN_OWN Val vn_t19094 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19094});
});
rt_retain(rt_rec_get(vn_t19095, 165));
});
VN_OWN Val vn_t19093 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19092, vn_t19093)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19096 = rt_str_new("unterminated data declaration", 29);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19096});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5047 = ({
VN_OWN Val vn_t19097 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19097});
});
{ VN_OWN Val v_5048 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19098 = ({
VN_OWN Val vn_t19100 = rt_retain(v_5044);
rt_array_length(vn_t19100);
});
VN_OWN Val vn_t19099 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19098, vn_t19099)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19101 = rt_str_new("deriving", 8);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t19101});
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19102 = rt_retain(v_5044);
rt_call_top(fn_865_parseDerivingList, 1, (Val[]){vn_t19102});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t19103 = rt_retain(v_5031);
VN_OWN Val vn_t19104 = rt_retain(v_5032);
VN_OWN Val vn_t19105 = rt_retain(v_5035);
VN_OWN Val vn_t19106 = rt_retain(v_5041);
VN_OWN Val vn_t19107 = ({
VN_OWN Val vn_t19108 = rt_retain(v_5028);
VN_OWN Val vn_t19109 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19108, vn_t19109)));
});
VN_OWN Val vn_t19110 = ({
VN_OWN Val vn_t19111 = rt_retain(v_5033);
VN_OWN Val vn_t19112 = rt_int((int64_t)0LL);
rt_array_get(vn_t19111, vn_t19112);
});
VN_OWN Val vn_t19113 = ({
VN_OWN Val vn_t19114 = rt_retain(v_5029);
VN_OWN Val vn_t19115 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t19114, vn_t19115)));
});
VN_OWN Val vn_t19116 = rt_retain(v_5044);
VN_OWN Val vn_t19117 = rt_retain(v_5030);
rt_alloc_adt(119, 9, (Val[]){vn_t19103, vn_t19104, vn_t19105, vn_t19106, vn_t19107, vn_t19110, vn_t19113, vn_t19116, vn_t19117});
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
if (!vn_t19067) rt_match_fail();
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
VN_OWN Val vn_t19118 = rt_retain(args[0]);
int vn_t19119 = 0;
if (!vn_t19119) {
VN_OWN Val v_5049 = rt_retain(vn_t19118);
vn_t19119 = 1;
{
{ VN_OWN Val v_5050 = ({
VN_OWN Val vn_t19120 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19120});
});
{ VN_OWN Val v_5051 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19121 = ({
VN_OWN Val vn_t19123 = rt_str_new("(", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19123});
});
VN_OWN Val vn_t19122 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19121, vn_t19122)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5052 = ({
VN_OWN Val vn_t19124 = rt_retain(v_5049);
rt_call_top(fn_866_parseDerivingItems, 1, (Val[]){vn_t19124});
});
({
VN_OWN Val vn_t19125 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19125});
});
})) : (({
VN_OWN Val vn_t19126 = rt_retain(v_5049);
VN_OWN Val vn_t19127 = ({
VN_OWN Val vn_t19128 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19128});
});
(rt_array_push(vn_t19126, vn_t19127), rt_retain(g_ctor_0));
}));
});
{
VN_OWN Val vn_t19129 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_744_expectNewlineOpt, 1, (Val[]){vn_t19129});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t19119) rt_match_fail();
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
VN_OWN Val vn_t19130 = rt_retain(args[0]);
int vn_t19131 = 0;
if (!vn_t19131) {
VN_OWN Val v_5053 = rt_retain(vn_t19130);
vn_t19131 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19132 = rt_str_new(")", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19132});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5054 = ({
VN_OWN Val vn_t19133 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t19133});
});
{ VN_OWN Val v_5055 = ({
VN_OWN Val vn_t19134 = rt_retain(v_5053);
VN_OWN Val vn_t19135 = rt_retain(v_5054);
(rt_array_push(vn_t19134, vn_t19135), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19136 = ({
VN_OWN Val vn_t19138 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19138});
});
VN_OWN Val vn_t19137 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19136, vn_t19137)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5053);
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
if (!vn_t19131) rt_match_fail();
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
VN_OWN Val vn_t19139 = rt_retain(args[0]);
VN_OWN Val vn_t19140 = rt_retain(args[1]);
int vn_t19141 = 0;
if (!vn_t19141) {
VN_OWN Val v_5060 = rt_retain(vn_t19139);
VN_OWN Val v_5061 = rt_retain(vn_t19140);
vn_t19141 = 1;
{
{ VN_OWN Val v_5062 = ({
VN_OWN Val vn_t19142 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19142});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19143 = rt_str_new(":", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19143});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19144 = rt_str_new("where", 5);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t19144});
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19145 = ({
VN_OWN Val vn_t19147 = rt_retain(v_5062);
rt_retain(rt_rec_get(vn_t19147, 165));
});
VN_OWN Val vn_t19146 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19145, vn_t19146)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19148 = ({
VN_OWN Val vn_t19150 = rt_retain(v_5062);
rt_retain(rt_rec_get(vn_t19150, 165));
});
VN_OWN Val vn_t19149 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19148, vn_t19149)));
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
VN_OWN Val vn_t19151 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19151});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19152 = ({
VN_OWN Val vn_t19155 = ({
VN_OWN Val vn_t19154 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19154});
});
rt_retain(rt_rec_get(vn_t19155, 165));
});
VN_OWN Val vn_t19153 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19152, vn_t19153)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19156 = ({
VN_OWN Val vn_t19158 = ({
VN_OWN Val vn_t19159 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19159});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19158});
});
VN_OWN Val vn_t19157 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t19156, vn_t19157)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19160 = ({
VN_OWN Val vn_t19163 = ({
VN_OWN Val vn_t19162 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19162});
});
rt_retain(rt_rec_get(vn_t19163, 165));
});
VN_OWN Val vn_t19161 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19160, vn_t19161)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19164 = ({
VN_OWN Val vn_t19166 = ({
VN_OWN Val vn_t19167 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19167});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19166});
});
VN_OWN Val vn_t19165 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t19164, vn_t19165)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5063 = ({
VN_OWN Val vn_t19168 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19168});
});
{ VN_OWN Val v_5064 = ({
VN_OWN Val vn_t19169 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19169});
});
{ VN_OWN Val v_5065 = ({
VN_OWN Val vn_t19170 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19170});
});
{ VN_OWN Val v_5066 = ({
VN_OWN Val vn_t19171 = rt_retain(v_5061);
VN_OWN Val vn_t19172 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19173 = rt_retain(g_ctor_108);
(rt_array_set(vn_t19171, vn_t19172, vn_t19173), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5060);
Val vn_ta_1 = rt_retain(v_5061);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19174 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19174});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5067 = ({
VN_OWN Val vn_t19175 = rt_str_new("(", 1);
VN_OWN Val vn_t19176 = rt_str_new(")", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t19175, vn_t19176});
});
{ VN_OWN Val v_5068 = ({
VN_OWN Val vn_t19177 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19178 = ({
VN_OWN Val vn_t19179 = ({
VN_OWN Val vn_t19181 = rt_retain(v_5067);
VN_OWN Val vn_t19182 = rt_int((int64_t)0LL);
rt_array_get(vn_t19181, vn_t19182);
});
VN_OWN Val vn_t19180 = rt_int((int64_t)1LL);
rt_add(vn_t19179, vn_t19180);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t19177, vn_t19178});
});
Val vn_ta_0 = rt_retain(v_5060);
Val vn_ta_1 = rt_retain(v_5061);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19183 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19183});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5069 = ({
VN_OWN Val vn_t19184 = rt_str_new("{", 1);
VN_OWN Val vn_t19185 = rt_str_new("}", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t19184, vn_t19185});
});
{ VN_OWN Val v_5070 = ({
VN_OWN Val vn_t19186 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19187 = ({
VN_OWN Val vn_t19188 = ({
VN_OWN Val vn_t19190 = rt_retain(v_5069);
VN_OWN Val vn_t19191 = rt_int((int64_t)0LL);
rt_array_get(vn_t19190, vn_t19191);
});
VN_OWN Val vn_t19189 = rt_int((int64_t)1LL);
rt_add(vn_t19188, vn_t19189);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t19186, vn_t19187});
});
Val vn_ta_0 = rt_retain(v_5060);
Val vn_ta_1 = rt_retain(v_5061);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19192 = ({
VN_OWN Val vn_t19194 = rt_retain(v_5062);
rt_retain(rt_rec_get(vn_t19194, 165));
});
VN_OWN Val vn_t19193 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19192, vn_t19193)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5071 = ({
VN_OWN Val vn_t19195 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19195});
});
{ VN_OWN Val v_5072 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19196 = ({
VN_OWN Val vn_t19197 = rt_retain(v_5062);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19197});
});
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t19196});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19198 = rt_retain(v_5060);
VN_OWN Val vn_t19199 = ({
VN_OWN Val vn_t19200 = rt_retain(v_5062);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19200});
});
(rt_array_push(vn_t19198, vn_t19199), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5060);
Val vn_ta_1 = rt_retain(v_5061);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t19201 = ({
VN_OWN Val vn_t19202 = rt_str_new("unexpected token in data header: ", 33);
VN_OWN Val vn_t19203 = ({
VN_OWN Val vn_t19204 = rt_retain(v_5062);
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t19204});
});
rt_str_concat(vn_t19202, vn_t19203);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19201});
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
if (!vn_t19141) rt_match_fail();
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
VN_OWN Val vn_t19205 = rt_retain(args[0]);
int vn_t19206 = 0;
if (!vn_t19206) {
VN_OWN Val v_5073 = rt_retain(vn_t19205);
vn_t19206 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19207 = rt_str_new("}", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19207});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5074 = ({
VN_OWN Val vn_t19209 = ({
VN_OWN Val vn_t19208 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19208});
});
rt_retain(rt_rec_get(vn_t19209, 166));
});
{ VN_OWN Val v_5075 = ({
VN_OWN Val vn_t19210 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19210});
});
{ VN_OWN Val v_5076 = ({
VN_OWN Val vn_t19211 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19211});
});
{ VN_OWN Val v_5077 = ({
VN_OWN Val vn_t19212 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19212});
});
{ VN_OWN Val v_5078 = ({
VN_OWN Val vn_t19213 = rt_retain(v_5073);
VN_OWN Val vn_t19214 = ({
VN_OWN Val vn_t19215 = rt_retain(v_5075);
VN_OWN Val vn_t19216 = rt_retain(v_5077);
VN_OWN Val vn_t19217 = rt_retain(v_5074);
rt_alloc_adt(114, 3, (Val[]){vn_t19215, vn_t19216, vn_t19217});
});
(rt_array_push(vn_t19213, vn_t19214), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19218 = ({
VN_OWN Val vn_t19220 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19220});
});
VN_OWN Val vn_t19219 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19218, vn_t19219)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5073);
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
if (!vn_t19206) rt_match_fail();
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
VN_OWN Val vn_t19221 = rt_retain(args[0]);
VN_OWN Val vn_t19222 = rt_retain(args[1]);
VN_OWN Val vn_t19223 = rt_retain(args[2]);
VN_OWN Val vn_t19224 = rt_retain(args[3]);
int vn_t19225 = 0;
if (!vn_t19225) {
VN_OWN Val v_5079 = rt_retain(vn_t19221);
VN_OWN Val v_5080 = rt_retain(vn_t19222);
VN_OWN Val v_5081 = rt_retain(vn_t19223);
VN_OWN Val v_5082 = rt_retain(vn_t19224);
vn_t19225 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19226 = rt_retain(v_5080);
VN_OWN Val vn_t19227 = rt_retain(v_5081);
rt_retain(vn_bool(rt_ge(vn_t19226, vn_t19227)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5083 = ({
VN_OWN Val vn_t19228 = ({
VN_OWN Val vn_t19229 = rt_retain(v_5079);
VN_OWN Val vn_t19230 = rt_retain(v_5080);
rt_array_get(vn_t19229, vn_t19230);
});
Val vn_t19231 = 0;
int vn_t19232 = 0;
if (!vn_t19232) {
if (rt_is_adt(vn_t19228) && rt_adt_tag(vn_t19228) == 114) {
Val vn_t19235 = rt_adt_field(vn_t19228, 0);
Val vn_t19236 = rt_adt_field(vn_t19228, 1);
Val vn_t19237 = rt_adt_field(vn_t19228, 2);
VN_OWN Val v_5084 = rt_retain(vn_t19235);
vn_t19232 = 1;
vn_t19231 = ({
VN_OWN Val vn_t19233 = rt_retain(v_5082);
VN_OWN Val vn_t19234 = rt_retain(v_5084);
(rt_array_push(vn_t19233, vn_t19234), rt_retain(g_ctor_0));
});


}
}
if (!vn_t19232) rt_match_fail();
vn_t19231;
});
Val vn_ta_0 = rt_retain(v_5079);
Val vn_ta_1 = ({
VN_OWN Val vn_t19238 = rt_retain(v_5080);
VN_OWN Val vn_t19239 = rt_int((int64_t)1LL);
rt_add(vn_t19238, vn_t19239);
});
Val vn_ta_2 = rt_retain(v_5081);
Val vn_ta_3 = rt_retain(v_5082);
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
if (!vn_t19225) rt_match_fail();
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
VN_OWN Val vn_t19240 = rt_retain(args[0]);
VN_OWN Val vn_t19241 = rt_retain(args[1]);
VN_OWN Val vn_t19242 = rt_retain(args[2]);
VN_OWN Val vn_t19243 = rt_retain(args[3]);
int vn_t19244 = 0;
if (!vn_t19244) {
VN_OWN Val v_5085 = rt_retain(vn_t19240);
VN_OWN Val v_5086 = rt_retain(vn_t19241);
VN_OWN Val v_5087 = rt_retain(vn_t19242);
VN_OWN Val v_5088 = rt_retain(vn_t19243);
vn_t19244 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19245 = rt_retain(v_5086);
VN_OWN Val vn_t19246 = rt_retain(v_5087);
rt_retain(vn_bool(rt_ge(vn_t19245, vn_t19246)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5088);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5089 = ({
VN_OWN Val vn_t19247 = ({
VN_OWN Val vn_t19248 = rt_retain(v_5085);
VN_OWN Val vn_t19249 = rt_retain(v_5086);
rt_array_get(vn_t19248, vn_t19249);
});
Val vn_t19250 = 0;
int vn_t19251 = 0;
if (!vn_t19251) {
if (rt_is_adt(vn_t19247) && rt_adt_tag(vn_t19247) == 114) {
Val vn_t19252 = rt_adt_field(vn_t19247, 0);
Val vn_t19253 = rt_adt_field(vn_t19247, 1);
Val vn_t19254 = rt_adt_field(vn_t19247, 2);
VN_OWN Val v_5090 = rt_retain(vn_t19253);
vn_t19251 = 1;
vn_t19250 = rt_retain(v_5090);


}
}
if (!vn_t19251) rt_match_fail();
vn_t19250;
});
vn_result = ({
VN_OWN Val vn_t19255 = rt_retain(v_5089);
VN_OWN Val vn_t19256 = ({
VN_OWN Val vn_t19257 = rt_retain(v_5085);
VN_OWN Val vn_t19258 = ({
VN_OWN Val vn_t19259 = rt_retain(v_5086);
VN_OWN Val vn_t19260 = rt_int((int64_t)1LL);
rt_add(vn_t19259, vn_t19260);
});
VN_OWN Val vn_t19261 = rt_retain(v_5087);
VN_OWN Val vn_t19262 = rt_retain(v_5088);
rt_call_top(fn_871_buildCtorArrowType, 4, (Val[]){vn_t19257, vn_t19258, vn_t19261, vn_t19262});
});
VN_OWN Val vn_t19263 = ({
VN_OWN Val vn_t19264 = rt_retain(g_ctor_0);
rt_call_top(fn_832_emptyEffRowAst, 1, (Val[]){vn_t19264});
});
VN_OWN Val vn_t19265 = rt_str_new("", 0);
VN_OWN Val vn_t19266 = rt_int((int64_t)2LL);
VN_OWN Val vn_t19267 = rt_retain(g_ctor_1);
VN_OWN Val vn_t19268 = ({
VN_OWN Val vn_t19269 = rt_retain(v_5089);
rt_alloc_adt(4, 1, (Val[]){vn_t19269});
});
rt_alloc_adt(54, 7, (Val[]){vn_t19255, vn_t19256, vn_t19263, vn_t19265, vn_t19266, vn_t19267, vn_t19268});
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t19244) rt_match_fail();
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
VN_OWN Val vn_t19270 = rt_retain(args[0]);
int vn_t19271 = 0;
if (!vn_t19271) {
VN_OWN Val v_5091 = rt_retain(vn_t19270);
vn_t19271 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19272 = ({
VN_OWN Val vn_t19275 = ({
VN_OWN Val vn_t19274 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19274});
});
rt_retain(rt_rec_get(vn_t19275, 165));
});
VN_OWN Val vn_t19273 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19272, vn_t19273)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19276 = rt_str_new("deriving", 8);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t19276});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19277 = ({
VN_OWN Val vn_t19280 = ({
VN_OWN Val vn_t19279 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19279});
});
rt_retain(rt_rec_get(vn_t19280, 165));
});
VN_OWN Val vn_t19278 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19277, vn_t19278)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19281 = rt_str_new("unterminated data declaration", 29);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19281});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5092 = ({
VN_OWN Val vn_t19283 = ({
VN_OWN Val vn_t19282 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19282});
});
rt_retain(rt_rec_get(vn_t19283, 166));
});
{ VN_OWN Val v_5093 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19284 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19284});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5094 = ({
VN_OWN Val vn_t19285 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19285});
});
({
VN_OWN Val v_5095 = ({
VN_OWN Val vn_t19286 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19286});
});
({
VN_OWN Val v_5096 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19287 = ({
VN_OWN Val vn_t19289 = rt_retain(v_5095);
rt_retain(rt_rec_get(vn_t19289, 165));
});
VN_OWN Val vn_t19288 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_ne(vn_t19287, vn_t19288)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19290 = rt_str_new("expected operator name in constructor", 37);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19290});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_5097 = ({
VN_OWN Val vn_t19291 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19291});
});
({
VN_OWN Val v_5098 = ({
VN_OWN Val vn_t19292 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19292});
});
({
VN_OWN Val vn_t19293 = rt_retain(v_5095);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19293});
});
});
});
});
});
})) : (({
VN_OWN Val vn_t19294 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19294});
}));
});
{ VN_OWN Val v_5099 = ({
VN_OWN Val vn_t19295 = rt_retain(g_ctor_0);
rt_array_new(vn_t19295);
});
{ VN_OWN Val v_5100 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19296 = rt_str_new("@", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19296});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5101 = ({
VN_OWN Val vn_t19297 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19297});
});
({
VN_OWN Val v_5102 = ({
VN_OWN Val vn_t19298 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19298});
});
({
VN_OWN Val v_5103 = ({
VN_OWN Val vn_t19299 = rt_retain(v_5099);
rt_call_top(fn_869_parseCtorFieldDecls, 1, (Val[]){vn_t19299});
});
({
VN_OWN Val vn_t19300 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19300});
});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5104 = ({
VN_OWN Val vn_t19301 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19301});
});
{ VN_OWN Val v_5105 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19302 = ({
VN_OWN Val vn_t19304 = rt_retain(v_5099);
rt_array_length(vn_t19304);
});
VN_OWN Val vn_t19303 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t19302, vn_t19303)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5106 = ({
VN_OWN Val vn_t19305 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19305});
});
({
VN_OWN Val vn_t19306 = rt_retain(v_5099);
VN_OWN Val vn_t19307 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19308 = ({
VN_OWN Val vn_t19309 = rt_retain(v_5099);
rt_array_length(vn_t19309);
});
VN_OWN Val vn_t19310 = rt_retain(v_5106);
rt_call_top(fn_871_buildCtorArrowType, 4, (Val[]){vn_t19306, vn_t19307, vn_t19308, vn_t19310});
});
})) : (({
VN_OWN Val vn_t19311 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19311});
}));
});
{ VN_OWN Val v_5107 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19312 = ({
VN_OWN Val vn_t19314 = rt_retain(v_5099);
rt_array_length(vn_t19314);
});
VN_OWN Val vn_t19313 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t19312, vn_t19313)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19315 = rt_retain(v_5099);
rt_array_length(vn_t19315);
})) : (({
VN_OWN Val vn_t19316 = rt_retain(v_5105);
rt_call_top(fn_157_arrowChainArity, 1, (Val[]){vn_t19316});
}));
});
{ VN_OWN Val v_5108 = ({
VN_OWN Val vn_t19317 = rt_retain(g_ctor_0);
rt_array_new(vn_t19317);
});
{ VN_OWN Val v_5109 = ({
VN_OWN Val vn_t19318 = rt_retain(v_5099);
VN_OWN Val vn_t19319 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19320 = ({
VN_OWN Val vn_t19321 = rt_retain(v_5099);
rt_array_length(vn_t19321);
});
VN_OWN Val vn_t19322 = rt_retain(v_5108);
rt_call_top(fn_870_collectCtorFieldNames, 4, (Val[]){vn_t19318, vn_t19319, vn_t19320, vn_t19322});
});
{ VN_OWN Val v_5110 = ({
VN_OWN Val vn_t19323 = rt_retain(v_5091);
VN_OWN Val vn_t19324 = ({
VN_OWN Val vn_t19325 = rt_retain(v_5093);
VN_OWN Val vn_t19326 = rt_retain(v_5107);
VN_OWN Val vn_t19327 = rt_retain(v_5092);
VN_OWN Val vn_t19328 = rt_retain(v_5105);
VN_OWN Val vn_t19329 = rt_retain(v_5108);
rt_alloc_adt(113, 5, (Val[]){vn_t19325, vn_t19326, vn_t19327, vn_t19328, vn_t19329});
});
(rt_array_push(vn_t19323, vn_t19324), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5111 = ({
VN_OWN Val vn_t19330 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19330});
});
Val vn_ta_0 = rt_retain(v_5091);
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
if (!vn_t19271) rt_match_fail();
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
VN_OWN Val vn_t19331 = rt_retain(args[0]);
VN_OWN Val vn_t19332 = rt_retain(args[1]);
int vn_t19333 = 0;
if (!vn_t19333) {
VN_OWN Val v_5112 = rt_retain(vn_t19331);
VN_OWN Val v_5113 = rt_retain(vn_t19332);
vn_t19333 = 1;
{
{ VN_OWN Val v_5114 = ({
VN_OWN Val vn_t19334 = rt_str_new("type", 4);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19334});
});
{ VN_OWN Val v_5115 = ({
VN_OWN Val vn_t19335 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19335});
});
{ VN_OWN Val v_5116 = ({
VN_OWN Val vn_t19336 = rt_retain(g_ctor_0);
rt_array_new(vn_t19336);
});
{ VN_OWN Val v_5117 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19337 = ({
VN_OWN Val vn_t19339 = rt_str_new("(", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19339});
});
VN_OWN Val vn_t19338 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19337, vn_t19338)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5118 = ({
VN_OWN Val vn_t19340 = rt_retain(v_5116);
rt_call_top(fn_875_parseTypeAliasParenParams, 1, (Val[]){vn_t19340});
});
({
VN_OWN Val vn_t19341 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19341});
});
})) : (({
VN_OWN Val vn_t19342 = rt_retain(v_5116);
rt_call_top(fn_874_parseTypeAliasParams, 1, (Val[]){vn_t19342});
}));
});
{ VN_OWN Val v_5119 = ({
VN_OWN Val vn_t19343 = rt_str_new("=", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19343});
});
{ VN_OWN Val v_5120 = ({
VN_OWN Val vn_t19344 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19344});
});
{ VN_OWN Val v_5121 = ({
VN_OWN Val vn_t19345 = rt_retain(g_ctor_0);
rt_call_top(fn_744_expectNewlineOpt, 1, (Val[]){vn_t19345});
});
vn_result = ({
VN_OWN Val vn_t19346 = rt_retain(v_5115);
VN_OWN Val vn_t19347 = rt_retain(v_5116);
VN_OWN Val vn_t19348 = rt_retain(v_5120);
VN_OWN Val vn_t19349 = ({
VN_OWN Val vn_t19350 = rt_retain(v_5112);
VN_OWN Val vn_t19351 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19350, vn_t19351)));
});
VN_OWN Val vn_t19352 = rt_retain(v_5113);
rt_alloc_adt(127, 5, (Val[]){vn_t19346, vn_t19347, vn_t19348, vn_t19349, vn_t19352});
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
if (!vn_t19333) rt_match_fail();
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
VN_OWN Val vn_t19353 = rt_retain(args[0]);
int vn_t19354 = 0;
if (!vn_t19354) {
VN_OWN Val v_5122 = rt_retain(vn_t19353);
vn_t19354 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19355 = rt_str_new("=", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19355});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19356 = ({
VN_OWN Val vn_t19359 = ({
VN_OWN Val vn_t19358 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19358});
});
rt_retain(rt_rec_get(vn_t19359, 165));
});
VN_OWN Val vn_t19357 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19356, vn_t19357)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19360 = ({
VN_OWN Val vn_t19363 = ({
VN_OWN Val vn_t19362 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19362});
});
rt_retain(rt_rec_get(vn_t19363, 165));
});
VN_OWN Val vn_t19361 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19360, vn_t19361)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19364 = ({
VN_OWN Val vn_t19367 = ({
VN_OWN Val vn_t19366 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19366});
});
rt_retain(rt_rec_get(vn_t19367, 165));
});
VN_OWN Val vn_t19365 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19364, vn_t19365)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5123 = ({
VN_OWN Val vn_t19368 = rt_retain(v_5122);
VN_OWN Val vn_t19369 = ({
VN_OWN Val vn_t19370 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19370});
});
(rt_array_push(vn_t19368, vn_t19369), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5122);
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
if (!vn_t19354) rt_match_fail();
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
VN_OWN Val vn_t19371 = rt_retain(args[0]);
int vn_t19372 = 0;
if (!vn_t19372) {
VN_OWN Val v_5124 = rt_retain(vn_t19371);
vn_t19372 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19373 = rt_str_new(")", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19373});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5125 = ({
VN_OWN Val vn_t19374 = rt_retain(v_5124);
VN_OWN Val vn_t19375 = ({
VN_OWN Val vn_t19376 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19376});
});
(rt_array_push(vn_t19374, vn_t19375), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19377 = ({
VN_OWN Val vn_t19379 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19379});
});
VN_OWN Val vn_t19378 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19377, vn_t19378)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5124);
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
if (!vn_t19372) rt_match_fail();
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
VN_OWN Val vn_t19380 = rt_retain(args[0]);
int vn_t19381 = 0;
if (!vn_t19381) {
VN_OWN Val v_5126 = rt_retain(vn_t19380);
vn_t19381 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19382 = rt_str_new("where", 5);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t19382});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19383 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19383});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5127 = ({
VN_OWN Val vn_t19384 = rt_str_new("(", 1);
VN_OWN Val vn_t19385 = rt_str_new(")", 1);
rt_call_top(fn_818_skipBalancedFromCurrent, 2, (Val[]){vn_t19384, vn_t19385});
});
Val vn_ta_0 = rt_retain(v_5126);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19386 = ({
VN_OWN Val vn_t19389 = ({
VN_OWN Val vn_t19388 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19388});
});
rt_retain(rt_rec_get(vn_t19389, 165));
});
VN_OWN Val vn_t19387 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19386, vn_t19387)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5128 = ({
VN_OWN Val vn_t19390 = rt_retain(v_5126);
VN_OWN Val vn_t19391 = ({
VN_OWN Val vn_t19392 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19392});
});
(rt_array_push(vn_t19390, vn_t19391), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5126);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{
VN_OWN Val vn_t19393 = rt_str_new("expected type parameter or 'where' in class declaration", 55);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19393});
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
if (!vn_t19381) rt_match_fail();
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
VN_OWN Val vn_t19394 = rt_retain(args[0]);
int vn_t19395 = 0;
if (!vn_t19395) {
VN_OWN Val v_5129 = rt_retain(vn_t19394);
vn_t19395 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19396 = ({
VN_OWN Val vn_t19399 = ({
VN_OWN Val vn_t19398 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19398});
});
rt_retain(rt_rec_get(vn_t19399, 165));
});
VN_OWN Val vn_t19397 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19396, vn_t19397)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19400 = ({
VN_OWN Val vn_t19403 = ({
VN_OWN Val vn_t19402 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19402});
});
rt_retain(rt_rec_get(vn_t19403, 165));
});
VN_OWN Val vn_t19401 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19400, vn_t19401)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19404 = rt_str_new("unterminated class declaration", 30);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19404});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5130 = ({
VN_OWN Val vn_t19406 = ({
VN_OWN Val vn_t19405 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19405});
});
rt_retain(rt_rec_get(vn_t19406, 166));
});
{ VN_OWN Val v_5131 = ({
VN_OWN Val vn_t19407 = rt_retain(g_ctor_0);
rt_call_top(fn_890_parseDeclName, 1, (Val[]){vn_t19407});
});
{ VN_OWN Val v_5132 = ({
VN_OWN Val vn_t19408 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19408});
});
{ VN_OWN Val v_5133 = ({
VN_OWN Val vn_t19409 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19409});
});
{ VN_OWN Val v_5134 = ({
VN_OWN Val vn_t19410 = rt_retain(v_5133);
rt_call_top(fn_157_arrowChainArity, 1, (Val[]){vn_t19410});
});
{ VN_OWN Val v_5135 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19411 = ({
VN_OWN Val vn_t19414 = ({
VN_OWN Val vn_t19413 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19413});
});
rt_retain(rt_rec_get(vn_t19414, 165));
});
VN_OWN Val vn_t19412 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19411, vn_t19412)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19415 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19415});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5136 = ({
VN_OWN Val vn_t19416 = rt_retain(v_5129);
VN_OWN Val vn_t19417 = ({
VN_OWN Val vn_t19418 = rt_retain(v_5131);
VN_OWN Val vn_t19419 = rt_retain(v_5133);
VN_OWN Val vn_t19420 = rt_retain(v_5134);
VN_OWN Val vn_t19421 = rt_retain(v_5130);
rt_alloc_adt(116, 4, (Val[]){vn_t19418, vn_t19419, vn_t19420, vn_t19421});
});
(rt_array_push(vn_t19416, vn_t19417), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5137 = ({
VN_OWN Val vn_t19422 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19422});
});
Val vn_ta_0 = rt_retain(v_5129);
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
if (!vn_t19395) rt_match_fail();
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
VN_OWN Val vn_t19423 = rt_retain(args[0]);
int vn_t19424 = 0;
if (!vn_t19424) {
if (rt_is_adt(vn_t19423) && rt_adt_tag(vn_t19423) == 0) {
vn_t19424 = 1;
{
{ VN_OWN Val v_5138 = ({
VN_OWN Val vn_t19425 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t19425});
});
{
VN_OWN Val vn_t19426 = rt_retain(v_5138);
VN_OWN Val vn_t19427 = ({
VN_OWN Val vn_t19428 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t19428});
});
VN_OWN Val vn_t19429 = ({
VN_OWN Val vn_t19430 = rt_retain(v_5138);
rt_array_length(vn_t19430);
});
VN_OWN Val vn_t19431 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_879_findClassParentArrowIdxGo, 4, (Val[]){vn_t19426, vn_t19427, vn_t19429, vn_t19431});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t19424) rt_match_fail();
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
VN_OWN Val vn_t19432 = rt_retain(args[0]);
VN_OWN Val vn_t19433 = rt_retain(args[1]);
VN_OWN Val vn_t19434 = rt_retain(args[2]);
VN_OWN Val vn_t19435 = rt_retain(args[3]);
int vn_t19436 = 0;
if (!vn_t19436) {
VN_OWN Val v_5139 = rt_retain(vn_t19432);
VN_OWN Val v_5140 = rt_retain(vn_t19433);
VN_OWN Val v_5141 = rt_retain(vn_t19434);
VN_OWN Val v_5142 = rt_retain(vn_t19435);
vn_t19436 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19437 = rt_retain(v_5140);
VN_OWN Val vn_t19438 = rt_retain(v_5141);
rt_retain(vn_bool(rt_ge(vn_t19437, vn_t19438)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19439 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19440 = rt_int((int64_t)1LL);
rt_sub(vn_t19439, vn_t19440);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5143 = ({
VN_OWN Val vn_t19441 = rt_retain(v_5139);
VN_OWN Val vn_t19442 = rt_retain(v_5140);
rt_array_get(vn_t19441, vn_t19442);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19443 = rt_retain(v_5142);
VN_OWN Val vn_t19444 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t19443, vn_t19444)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19445 = ({
VN_OWN Val vn_t19447 = rt_retain(v_5143);
rt_retain(rt_rec_get(vn_t19447, 165));
});
VN_OWN Val vn_t19446 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19445, vn_t19446)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19448 = ({
VN_OWN Val vn_t19450 = rt_retain(v_5143);
rt_retain(rt_rec_get(vn_t19450, 165));
});
VN_OWN Val vn_t19449 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19448, vn_t19449)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19451 = ({
VN_OWN Val vn_t19453 = rt_retain(v_5143);
rt_retain(rt_rec_get(vn_t19453, 165));
});
VN_OWN Val vn_t19452 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19451, vn_t19452)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19454 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19455 = rt_int((int64_t)1LL);
rt_sub(vn_t19454, vn_t19455);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19456 = rt_retain(v_5142);
VN_OWN Val vn_t19457 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t19456, vn_t19457)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19458 = ({
VN_OWN Val vn_t19460 = rt_retain(v_5143);
rt_retain(rt_rec_get(vn_t19460, 165));
});
VN_OWN Val vn_t19459 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19458, vn_t19459)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19461 = ({
VN_OWN Val vn_t19463 = rt_retain(v_5143);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19463});
});
VN_OWN Val vn_t19462 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t19461, vn_t19462)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19464 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19465 = rt_int((int64_t)1LL);
rt_sub(vn_t19464, vn_t19465);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19466 = rt_retain(v_5142);
VN_OWN Val vn_t19467 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19466, vn_t19467)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19468 = ({
VN_OWN Val vn_t19470 = rt_retain(v_5143);
rt_retain(rt_rec_get(vn_t19470, 165));
});
VN_OWN Val vn_t19469 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19468, vn_t19469)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19471 = ({
VN_OWN Val vn_t19473 = rt_retain(v_5143);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19473});
});
VN_OWN Val vn_t19472 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t19471, vn_t19472)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5140);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19474 = ({
VN_OWN Val vn_t19476 = rt_retain(v_5143);
rt_retain(rt_rec_get(vn_t19476, 165));
});
VN_OWN Val vn_t19475 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19474, vn_t19475)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19477 = ({
VN_OWN Val vn_t19479 = rt_retain(v_5143);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19479});
});
VN_OWN Val vn_t19478 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t19477, vn_t19478)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19480 = ({
VN_OWN Val vn_t19482 = rt_retain(v_5143);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19482});
});
VN_OWN Val vn_t19481 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t19480, vn_t19481)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19483 = ({
VN_OWN Val vn_t19485 = rt_retain(v_5143);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19485});
});
VN_OWN Val vn_t19484 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t19483, vn_t19484)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5139);
Val vn_ta_1 = ({
VN_OWN Val vn_t19486 = rt_retain(v_5140);
VN_OWN Val vn_t19487 = rt_int((int64_t)1LL);
rt_add(vn_t19486, vn_t19487);
});
Val vn_ta_2 = rt_retain(v_5141);
Val vn_ta_3 = ({
VN_OWN Val vn_t19488 = rt_retain(v_5142);
VN_OWN Val vn_t19489 = rt_int((int64_t)1LL);
rt_add(vn_t19488, vn_t19489);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19490 = ({
VN_OWN Val vn_t19492 = rt_retain(v_5143);
rt_retain(rt_rec_get(vn_t19492, 165));
});
VN_OWN Val vn_t19491 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19490, vn_t19491)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19493 = ({
VN_OWN Val vn_t19495 = rt_retain(v_5143);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19495});
});
VN_OWN Val vn_t19494 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t19493, vn_t19494)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19496 = ({
VN_OWN Val vn_t19498 = rt_retain(v_5143);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19498});
});
VN_OWN Val vn_t19497 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t19496, vn_t19497)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19499 = ({
VN_OWN Val vn_t19501 = rt_retain(v_5143);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19501});
});
VN_OWN Val vn_t19500 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t19499, vn_t19500)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5139);
Val vn_ta_1 = ({
VN_OWN Val vn_t19502 = rt_retain(v_5140);
VN_OWN Val vn_t19503 = rt_int((int64_t)1LL);
rt_add(vn_t19502, vn_t19503);
});
Val vn_ta_2 = rt_retain(v_5141);
Val vn_ta_3 = ({
VN_OWN Val vn_t19504 = rt_retain(v_5142);
VN_OWN Val vn_t19505 = rt_int((int64_t)1LL);
rt_sub(vn_t19504, vn_t19505);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_5139);
Val vn_ta_1 = ({
VN_OWN Val vn_t19506 = rt_retain(v_5140);
VN_OWN Val vn_t19507 = rt_int((int64_t)1LL);
rt_add(vn_t19506, vn_t19507);
});
Val vn_ta_2 = rt_retain(v_5141);
Val vn_ta_3 = rt_retain(v_5142);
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
if (!vn_t19436) rt_match_fail();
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
VN_OWN Val vn_t19508 = rt_retain(args[0]);
VN_OWN Val vn_t19509 = rt_retain(args[1]);
int vn_t19510 = 0;
if (!vn_t19510) {
VN_OWN Val v_5144 = rt_retain(vn_t19508);
VN_OWN Val v_5145 = rt_retain(vn_t19509);
vn_t19510 = 1;
{
{ VN_OWN Val v_5146 = ({
VN_OWN Val vn_t19511 = rt_str_new("class", 5);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19511});
});
{ VN_OWN Val v_5147 = ({
VN_OWN Val vn_t19512 = rt_retain(g_ctor_0);
rt_array_new(vn_t19512);
});
{ VN_OWN Val v_5148 = ({
VN_OWN Val vn_t19513 = rt_retain(g_ctor_0);
rt_call_top(fn_878_findClassParentArrowIdx, 1, (Val[]){vn_t19513});
});
{ VN_OWN Val v_5149 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19514 = rt_retain(v_5148);
VN_OWN Val vn_t19515 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t19514, vn_t19515)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5150 = ({
VN_OWN Val vn_t19516 = rt_retain(v_5147);
rt_call_top(fn_837_parseConstraintList, 1, (Val[]){vn_t19516});
});
({
VN_OWN Val vn_t19517 = rt_str_new("=>", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19517});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5151 = ({
VN_OWN Val vn_t19518 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19518});
});
{ VN_OWN Val v_5152 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19519 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19519});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19520 = rt_str_new("(", 1);
VN_OWN Val vn_t19521 = rt_str_new(")", 1);
rt_call_top(fn_818_skipBalancedFromCurrent, 2, (Val[]){vn_t19520, vn_t19521});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5153 = ({
VN_OWN Val vn_t19522 = rt_retain(g_ctor_0);
rt_array_new(vn_t19522);
});
{ VN_OWN Val v_5154 = ({
VN_OWN Val vn_t19523 = rt_retain(v_5153);
rt_call_top(fn_876_parseClassParams, 1, (Val[]){vn_t19523});
});
{ VN_OWN Val v_5155 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19524 = ({
VN_OWN Val vn_t19526 = rt_retain(v_5153);
rt_array_length(vn_t19526);
});
VN_OWN Val vn_t19525 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t19524, vn_t19525)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19527 = rt_str_new("class declarations require exactly one type parameter", 53);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19527});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5156 = ({
VN_OWN Val vn_t19528 = rt_str_new("where", 5);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19528});
});
{ VN_OWN Val v_5157 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19529 = ({
VN_OWN Val vn_t19532 = ({
VN_OWN Val vn_t19531 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19531});
});
rt_retain(rt_rec_get(vn_t19532, 165));
});
VN_OWN Val vn_t19530 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19529, vn_t19530)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19533 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19533});
})) : (({
VN_OWN Val vn_t19534 = rt_str_new("expected newline after class header", 35);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19534});
}));
});
{ VN_OWN Val v_5158 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19535 = ({
VN_OWN Val vn_t19538 = ({
VN_OWN Val vn_t19537 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19537});
});
rt_retain(rt_rec_get(vn_t19538, 165));
});
VN_OWN Val vn_t19536 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t19535, vn_t19536)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19539 = rt_str_new("expected indented method declarations after 'where'", 51);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19539});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5159 = ({
VN_OWN Val vn_t19540 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19540});
});
{ VN_OWN Val v_5160 = ({
VN_OWN Val vn_t19541 = rt_retain(g_ctor_0);
rt_array_new(vn_t19541);
});
{ VN_OWN Val v_5161 = ({
VN_OWN Val vn_t19542 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19542});
});
{ VN_OWN Val v_5162 = ({
VN_OWN Val vn_t19543 = rt_retain(v_5160);
rt_call_top(fn_877_parseClassMethods, 1, (Val[]){vn_t19543});
});
{ VN_OWN Val v_5163 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19544 = ({
VN_OWN Val vn_t19547 = ({
VN_OWN Val vn_t19546 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19546});
});
rt_retain(rt_rec_get(vn_t19547, 165));
});
VN_OWN Val vn_t19545 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19544, vn_t19545)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19548 = rt_str_new("unterminated class declaration", 30);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19548});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5164 = ({
VN_OWN Val vn_t19549 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19549});
});
vn_result = ({
VN_OWN Val vn_t19550 = rt_retain(v_5151);
VN_OWN Val vn_t19551 = rt_retain(v_5153);
VN_OWN Val vn_t19552 = rt_retain(v_5147);
VN_OWN Val vn_t19553 = rt_retain(v_5160);
VN_OWN Val vn_t19554 = ({
VN_OWN Val vn_t19555 = rt_retain(v_5144);
VN_OWN Val vn_t19556 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19555, vn_t19556)));
});
VN_OWN Val vn_t19557 = rt_retain(v_5145);
rt_alloc_adt(125, 6, (Val[]){vn_t19550, vn_t19551, vn_t19552, vn_t19553, vn_t19554, vn_t19557});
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
if (!vn_t19510) rt_match_fail();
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
VN_OWN Val vn_t19558 = rt_retain(args[0]);
int vn_t19559 = 0;
if (!vn_t19559) {
VN_OWN Val v_5165 = rt_retain(vn_t19558);
vn_t19559 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19560 = ({
VN_OWN Val vn_t19563 = ({
VN_OWN Val vn_t19562 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19562});
});
rt_retain(rt_rec_get(vn_t19563, 165));
});
VN_OWN Val vn_t19561 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19560, vn_t19561)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19564 = ({
VN_OWN Val vn_t19567 = ({
VN_OWN Val vn_t19566 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19566});
});
rt_retain(rt_rec_get(vn_t19567, 165));
});
VN_OWN Val vn_t19565 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19564, vn_t19565)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19568 = rt_str_new("unterminated instance declaration", 33);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19568});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5166 = ({
VN_OWN Val vn_t19570 = ({
VN_OWN Val vn_t19569 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19569});
});
rt_retain(rt_rec_get(vn_t19570, 166));
});
{ VN_OWN Val v_5167 = ({
VN_OWN Val vn_t19571 = rt_retain(g_ctor_0);
rt_call_top(fn_890_parseDeclName, 1, (Val[]){vn_t19571});
});
{ VN_OWN Val v_5168 = ({
VN_OWN Val vn_t19572 = rt_retain(g_ctor_0);
rt_array_new(vn_t19572);
});
{ VN_OWN Val v_5169 = ({
VN_OWN Val vn_t19573 = rt_retain(v_5168);
rt_call_top(fn_920_parseClausePats, 1, (Val[]){vn_t19573});
});
{ VN_OWN Val v_5170 = ({
VN_OWN Val vn_t19574 = rt_str_new("=", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19574});
});
{ VN_OWN Val v_5171 = ({
VN_OWN Val vn_t19575 = rt_retain(g_ctor_0);
rt_call_top(fn_796_parseRhs, 1, (Val[]){vn_t19575});
});
{ VN_OWN Val v_5172 = ({
VN_OWN Val vn_t19576 = rt_retain(v_5165);
VN_OWN Val vn_t19577 = ({
VN_OWN Val vn_t19578 = rt_retain(v_5167);
VN_OWN Val vn_t19579 = rt_retain(v_5168);
VN_OWN Val vn_t19580 = rt_retain(v_5171);
VN_OWN Val vn_t19581 = rt_retain(v_5166);
rt_alloc_adt(117, 4, (Val[]){vn_t19578, vn_t19579, vn_t19580, vn_t19581});
});
(rt_array_push(vn_t19576, vn_t19577), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5173 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19582 = ({
VN_OWN Val vn_t19585 = ({
VN_OWN Val vn_t19584 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19584});
});
rt_retain(rt_rec_get(vn_t19585, 165));
});
VN_OWN Val vn_t19583 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19582, vn_t19583)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19586 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19586});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5174 = ({
VN_OWN Val vn_t19587 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19587});
});
Val vn_ta_0 = rt_retain(v_5165);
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
if (!vn_t19559) rt_match_fail();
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
VN_OWN Val vn_t19588 = rt_retain(args[0]);
VN_OWN Val vn_t19589 = rt_retain(args[1]);
int vn_t19590 = 0;
if (!vn_t19590) {
VN_OWN Val v_5175 = rt_retain(vn_t19588);
VN_OWN Val v_5176 = rt_retain(vn_t19589);
vn_t19590 = 1;
{
{ VN_OWN Val v_5177 = ({
VN_OWN Val vn_t19591 = rt_str_new("instance", 8);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19591});
});
{ VN_OWN Val v_5178 = ({
VN_OWN Val vn_t19592 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t19592});
});
{ VN_OWN Val v_5179 = ({
VN_OWN Val vn_t19593 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19593});
});
{ VN_OWN Val v_5180 = ({
VN_OWN Val vn_t19594 = rt_str_new("where", 5);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19594});
});
{ VN_OWN Val v_5181 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19595 = ({
VN_OWN Val vn_t19598 = ({
VN_OWN Val vn_t19597 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19597});
});
rt_retain(rt_rec_get(vn_t19598, 165));
});
VN_OWN Val vn_t19596 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19595, vn_t19596)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19599 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19599});
})) : (({
VN_OWN Val vn_t19600 = rt_str_new("expected newline after instance header", 38);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19600});
}));
});
{ VN_OWN Val v_5182 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19601 = ({
VN_OWN Val vn_t19604 = ({
VN_OWN Val vn_t19603 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19603});
});
rt_retain(rt_rec_get(vn_t19604, 165));
});
VN_OWN Val vn_t19602 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t19601, vn_t19602)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19605 = rt_str_new("expected indented method definitions after 'where'", 50);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19605});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5183 = ({
VN_OWN Val vn_t19606 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19606});
});
{ VN_OWN Val v_5184 = ({
VN_OWN Val vn_t19607 = rt_retain(g_ctor_0);
rt_array_new(vn_t19607);
});
{ VN_OWN Val v_5185 = ({
VN_OWN Val vn_t19608 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19608});
});
{ VN_OWN Val v_5186 = ({
VN_OWN Val vn_t19609 = rt_retain(v_5184);
rt_call_top(fn_881_parseInstanceMethods, 1, (Val[]){vn_t19609});
});
{ VN_OWN Val v_5187 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19610 = ({
VN_OWN Val vn_t19613 = ({
VN_OWN Val vn_t19612 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19612});
});
rt_retain(rt_rec_get(vn_t19613, 165));
});
VN_OWN Val vn_t19611 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19610, vn_t19611)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19614 = rt_str_new("unterminated instance declaration", 33);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19614});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5188 = ({
VN_OWN Val vn_t19615 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19615});
});
vn_result = ({
VN_OWN Val vn_t19616 = rt_retain(v_5178);
VN_OWN Val vn_t19617 = rt_retain(v_5179);
VN_OWN Val vn_t19618 = rt_retain(v_5184);
VN_OWN Val vn_t19619 = ({
VN_OWN Val vn_t19620 = rt_retain(v_5175);
VN_OWN Val vn_t19621 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19620, vn_t19621)));
});
VN_OWN Val vn_t19622 = rt_retain(v_5176);
rt_alloc_adt(126, 5, (Val[]){vn_t19616, vn_t19617, vn_t19618, vn_t19619, vn_t19622});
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
if (!vn_t19590) rt_match_fail();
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
VN_OWN Val vn_t19623 = rt_retain(args[0]);
VN_OWN Val vn_t19624 = rt_retain(args[1]);
int vn_t19625 = 0;
if (!vn_t19625) {
VN_OWN Val v_5189 = rt_retain(vn_t19623);
VN_OWN Val v_5190 = rt_retain(vn_t19624);
vn_t19625 = 1;
{
{ VN_OWN Val v_5191 = ({
VN_OWN Val vn_t19626 = rt_str_new("record", 6);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19626});
});
{ VN_OWN Val v_5192 = ({
VN_OWN Val vn_t19627 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19627});
});
{ VN_OWN Val v_5193 = ({
VN_OWN Val vn_t19628 = rt_retain(g_ctor_0);
rt_array_new(vn_t19628);
});
{ VN_OWN Val v_5194 = ({
VN_OWN Val vn_t19629 = rt_retain(v_5193);
rt_call_top(fn_884_parseRecordHeader, 1, (Val[]){vn_t19629});
});
{ VN_OWN Val v_5195 = ({
VN_OWN Val vn_t19630 = rt_str_new("where", 5);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19630});
});
{ VN_OWN Val v_5196 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19631 = ({
VN_OWN Val vn_t19634 = ({
VN_OWN Val vn_t19633 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19633});
});
rt_retain(rt_rec_get(vn_t19634, 165));
});
VN_OWN Val vn_t19632 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19631, vn_t19632)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19635 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19635});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5197 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19636 = ({
VN_OWN Val vn_t19639 = ({
VN_OWN Val vn_t19638 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19638});
});
rt_retain(rt_rec_get(vn_t19639, 165));
});
VN_OWN Val vn_t19637 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t19636, vn_t19637)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19640 = rt_str_new("expected indented field block after 'where'", 43);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19640});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5198 = ({
VN_OWN Val vn_t19641 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19641});
});
{ VN_OWN Val v_5199 = ({
VN_OWN Val vn_t19642 = rt_retain(g_ctor_0);
rt_array_new(vn_t19642);
});
{ VN_OWN Val v_5200 = ({
VN_OWN Val vn_t19643 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19643});
});
{ VN_OWN Val v_5201 = ({
VN_OWN Val vn_t19644 = rt_retain(v_5199);
rt_call_top(fn_886_parseRecordFieldsDecl, 1, (Val[]){vn_t19644});
});
{ VN_OWN Val v_5202 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19645 = ({
VN_OWN Val vn_t19648 = ({
VN_OWN Val vn_t19647 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19647});
});
rt_retain(rt_rec_get(vn_t19648, 165));
});
VN_OWN Val vn_t19646 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19645, vn_t19646)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19649 = rt_str_new("unterminated record declaration", 31);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19649});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5203 = ({
VN_OWN Val vn_t19650 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19650});
});
vn_result = ({
VN_OWN Val vn_t19651 = rt_retain(v_5192);
VN_OWN Val vn_t19652 = rt_retain(v_5193);
VN_OWN Val vn_t19653 = rt_retain(v_5199);
VN_OWN Val vn_t19654 = ({
VN_OWN Val vn_t19655 = rt_retain(v_5189);
VN_OWN Val vn_t19656 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19655, vn_t19656)));
});
VN_OWN Val vn_t19657 = rt_retain(v_5190);
rt_alloc_adt(120, 5, (Val[]){vn_t19651, vn_t19652, vn_t19653, vn_t19654, vn_t19657});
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
if (!vn_t19625) rt_match_fail();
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
VN_OWN Val vn_t19658 = rt_retain(args[0]);
int vn_t19659 = 0;
if (!vn_t19659) {
VN_OWN Val v_5204 = rt_retain(vn_t19658);
vn_t19659 = 1;
{
{ VN_OWN Val v_5205 = ({
VN_OWN Val vn_t19660 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19660});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19661 = rt_str_new("where", 5);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t19661});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19662 = ({
VN_OWN Val vn_t19664 = rt_retain(v_5205);
rt_retain(rt_rec_get(vn_t19664, 165));
});
VN_OWN Val vn_t19663 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19662, vn_t19663)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19665 = ({
VN_OWN Val vn_t19667 = rt_retain(v_5205);
rt_retain(rt_rec_get(vn_t19667, 165));
});
VN_OWN Val vn_t19666 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19665, vn_t19666)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19668 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19668});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5206 = ({
VN_OWN Val vn_t19669 = rt_str_new("(", 1);
VN_OWN Val vn_t19670 = rt_str_new(")", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t19669, vn_t19670});
});
{ VN_OWN Val v_5207 = ({
VN_OWN Val vn_t19671 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19672 = ({
VN_OWN Val vn_t19673 = ({
VN_OWN Val vn_t19675 = rt_retain(v_5206);
VN_OWN Val vn_t19676 = rt_int((int64_t)0LL);
rt_array_get(vn_t19675, vn_t19676);
});
VN_OWN Val vn_t19674 = rt_int((int64_t)1LL);
rt_add(vn_t19673, vn_t19674);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t19671, vn_t19672});
});
Val vn_ta_0 = rt_retain(v_5204);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19677 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19677});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5208 = ({
VN_OWN Val vn_t19678 = rt_str_new("{", 1);
VN_OWN Val vn_t19679 = rt_str_new("}", 1);
rt_call_top(fn_853_findMatchingClose, 2, (Val[]){vn_t19678, vn_t19679});
});
{ VN_OWN Val v_5209 = ({
VN_OWN Val vn_t19680 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19681 = ({
VN_OWN Val vn_t19682 = ({
VN_OWN Val vn_t19684 = rt_retain(v_5208);
VN_OWN Val vn_t19685 = rt_int((int64_t)0LL);
rt_array_get(vn_t19684, vn_t19685);
});
VN_OWN Val vn_t19683 = rt_int((int64_t)1LL);
rt_add(vn_t19682, vn_t19683);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t19680, vn_t19681});
});
Val vn_ta_0 = rt_retain(v_5204);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19686 = ({
VN_OWN Val vn_t19688 = rt_retain(v_5205);
rt_retain(rt_rec_get(vn_t19688, 165));
});
VN_OWN Val vn_t19687 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19686, vn_t19687)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5210 = ({
VN_OWN Val vn_t19689 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19689});
});
{ VN_OWN Val v_5211 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19690 = ({
VN_OWN Val vn_t19691 = rt_retain(v_5205);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19691});
});
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t19690});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19692 = rt_retain(v_5204);
VN_OWN Val vn_t19693 = ({
VN_OWN Val vn_t19694 = rt_retain(v_5205);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19694});
});
(rt_array_push(vn_t19692, vn_t19693), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5204);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t19695 = ({
VN_OWN Val vn_t19696 = rt_str_new("unexpected token in record header: ", 35);
VN_OWN Val vn_t19697 = ({
VN_OWN Val vn_t19698 = rt_retain(v_5205);
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t19698});
});
rt_str_concat(vn_t19696, vn_t19697);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19695});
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
if (!vn_t19659) rt_match_fail();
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
VN_OWN Val vn_t19699 = rt_retain(args[0]);
int vn_t19700 = 0;
if (!vn_t19700) {
VN_OWN Val v_5216 = rt_retain(vn_t19699);
vn_t19700 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19701 = ({
VN_OWN Val vn_t19704 = ({
VN_OWN Val vn_t19703 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19703});
});
rt_retain(rt_rec_get(vn_t19704, 165));
});
VN_OWN Val vn_t19702 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19701, vn_t19702)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19705 = ({
VN_OWN Val vn_t19708 = ({
VN_OWN Val vn_t19707 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19707});
});
rt_retain(rt_rec_get(vn_t19708, 165));
});
VN_OWN Val vn_t19706 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19705, vn_t19706)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19709 = rt_str_new("unterminated record declaration", 31);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19709});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5217 = ({
VN_OWN Val vn_t19711 = ({
VN_OWN Val vn_t19710 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19710});
});
rt_retain(rt_rec_get(vn_t19711, 166));
});
{ VN_OWN Val v_5218 = ({
VN_OWN Val vn_t19712 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19712});
});
{ VN_OWN Val v_5219 = ({
VN_OWN Val vn_t19713 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19713});
});
{ VN_OWN Val v_5220 = ({
VN_OWN Val vn_t19714 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19714});
});
{ VN_OWN Val v_5221 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19715 = ({
VN_OWN Val vn_t19718 = ({
VN_OWN Val vn_t19717 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19717});
});
rt_retain(rt_rec_get(vn_t19718, 165));
});
VN_OWN Val vn_t19716 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19715, vn_t19716)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19719 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19719});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5222 = ({
VN_OWN Val vn_t19720 = rt_retain(v_5216);
VN_OWN Val vn_t19721 = ({
VN_OWN Val vn_t19722 = rt_retain(v_5218);
VN_OWN Val vn_t19723 = rt_retain(v_5220);
VN_OWN Val vn_t19724 = rt_retain(v_5217);
rt_alloc_adt(114, 3, (Val[]){vn_t19722, vn_t19723, vn_t19724});
});
(rt_array_push(vn_t19720, vn_t19721), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5223 = ({
VN_OWN Val vn_t19725 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19725});
});
Val vn_ta_0 = rt_retain(v_5216);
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
if (!vn_t19700) rt_match_fail();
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
VN_OWN Val vn_t19726 = rt_retain(args[0]);
VN_OWN Val vn_t19727 = rt_retain(args[1]);
int vn_t19728 = 0;
if (!vn_t19728) {
VN_OWN Val v_5224 = rt_retain(vn_t19726);
VN_OWN Val v_5225 = rt_retain(vn_t19727);
vn_t19728 = 1;
{
{ VN_OWN Val v_5226 = ({
VN_OWN Val vn_t19729 = rt_str_new("import", 6);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t19729});
});
{ VN_OWN Val v_5227 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19730 = ({
VN_OWN Val vn_t19732 = rt_str_new("qualified", 9);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t19732});
});
VN_OWN Val vn_t19731 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19730, vn_t19731)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5228 = ({
VN_OWN Val vn_t19733 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t19733});
});
{ VN_OWN Val v_5229 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19734 = ({
VN_OWN Val vn_t19736 = rt_str_new("as", 2);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t19736});
});
VN_OWN Val vn_t19735 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19734, vn_t19735)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19737 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19737});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_5230 = ({
VN_OWN Val vn_t19738 = rt_retain(g_ctor_0);
rt_array_new(vn_t19738);
});
{ VN_OWN Val v_5231 = ({
VN_OWN Val vn_t19739 = rt_retain(g_ctor_0);
rt_array_new(vn_t19739);
});
{ VN_OWN Val v_5232 = ({
VN_OWN Val vn_t19740 = rt_retain(v_5231);
VN_OWN Val vn_t19741 = rt_int((int64_t)0LL);
(rt_array_push(vn_t19740, vn_t19741), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5233 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19742 = ({
VN_OWN Val vn_t19744 = rt_str_new("(", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19744});
});
VN_OWN Val vn_t19743 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19742, vn_t19743)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5234 = ({
VN_OWN Val vn_t19745 = rt_retain(v_5231);
VN_OWN Val vn_t19746 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19747 = rt_int((int64_t)1LL);
(rt_array_set(vn_t19745, vn_t19746, vn_t19747), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5235 = ({
VN_OWN Val vn_t19748 = rt_retain(v_5230);
rt_call_top(fn_888_parseImportItems, 1, (Val[]){vn_t19748});
});
({
VN_OWN Val vn_t19749 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19749});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5236 = ({
VN_OWN Val vn_t19750 = rt_retain(g_ctor_0);
rt_call_top(fn_744_expectNewlineOpt, 1, (Val[]){vn_t19750});
});
vn_result = ({
VN_OWN Val vn_t19751 = rt_retain(v_5228);
VN_OWN Val vn_t19752 = rt_retain(v_5229);
VN_OWN Val vn_t19753 = ({
VN_OWN Val vn_t19754 = rt_retain(v_5227);
VN_OWN Val vn_t19755 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19754, vn_t19755)));
});
VN_OWN Val vn_t19756 = ({
VN_OWN Val vn_t19757 = ({
VN_OWN Val vn_t19759 = rt_retain(v_5231);
VN_OWN Val vn_t19760 = rt_int((int64_t)0LL);
rt_array_get(vn_t19759, vn_t19760);
});
VN_OWN Val vn_t19758 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19757, vn_t19758)));
});
VN_OWN Val vn_t19761 = rt_retain(v_5230);
VN_OWN Val vn_t19762 = ({
VN_OWN Val vn_t19763 = rt_retain(v_5224);
VN_OWN Val vn_t19764 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19763, vn_t19764)));
});
VN_OWN Val vn_t19765 = rt_retain(g_ctor_1);
VN_OWN Val vn_t19766 = rt_retain(v_5225);
rt_alloc_adt(118, 8, (Val[]){vn_t19751, vn_t19752, vn_t19753, vn_t19756, vn_t19761, vn_t19762, vn_t19765, vn_t19766});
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
if (!vn_t19728) rt_match_fail();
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
VN_OWN Val vn_t19767 = rt_retain(args[0]);
int vn_t19768 = 0;
if (!vn_t19768) {
VN_OWN Val v_5237 = rt_retain(vn_t19767);
vn_t19768 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19769 = rt_str_new(")", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19769});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5238 = ({
VN_OWN Val vn_t19770 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19770});
});
{ VN_OWN Val v_5239 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19771 = ({
VN_OWN Val vn_t19773 = rt_str_new("(", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19773});
});
VN_OWN Val vn_t19772 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19771, vn_t19772)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19774 = rt_str_new("..", 2);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19774});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5240 = ({
VN_OWN Val vn_t19775 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19775});
});
({
VN_OWN Val v_5241 = ({
VN_OWN Val vn_t19776 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19776});
});
rt_retain(g_ctor_104);
});
})) : (({
VN_OWN Val v_5242 = ({
VN_OWN Val vn_t19777 = rt_retain(g_ctor_0);
rt_array_new(vn_t19777);
});
({
VN_OWN Val v_5243 = ({
VN_OWN Val vn_t19778 = rt_retain(v_5242);
rt_call_top(fn_889_parseImportCtorList, 1, (Val[]){vn_t19778});
});
({
VN_OWN Val v_5244 = ({
VN_OWN Val vn_t19779 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19779});
});
({
VN_OWN Val vn_t19780 = rt_retain(v_5242);
rt_alloc_adt(105, 1, (Val[]){vn_t19780});
});
});
});
}));
})) : (rt_retain(g_ctor_103));
});
{ VN_OWN Val v_5245 = ({
VN_OWN Val vn_t19781 = rt_retain(v_5237);
VN_OWN Val vn_t19782 = ({
VN_OWN Val vn_t19783 = rt_retain(v_5238);
VN_OWN Val vn_t19784 = rt_retain(v_5239);
rt_alloc_adt(106, 2, (Val[]){vn_t19783, vn_t19784});
});
(rt_array_push(vn_t19781, vn_t19782), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19785 = ({
VN_OWN Val vn_t19787 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19787});
});
VN_OWN Val vn_t19786 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19785, vn_t19786)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5237);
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
if (!vn_t19768) rt_match_fail();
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
VN_OWN Val vn_t19788 = rt_retain(args[0]);
int vn_t19789 = 0;
if (!vn_t19789) {
VN_OWN Val v_5246 = rt_retain(vn_t19788);
vn_t19789 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19790 = rt_str_new(")", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19790});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5247 = ({
VN_OWN Val vn_t19791 = rt_retain(v_5246);
VN_OWN Val vn_t19792 = ({
VN_OWN Val vn_t19793 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t19793});
});
(rt_array_push(vn_t19791, vn_t19792), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19794 = ({
VN_OWN Val vn_t19796 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19796});
});
VN_OWN Val vn_t19795 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19794, vn_t19795)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5246);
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
if (!vn_t19789) rt_match_fail();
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
VN_OWN Val vn_t19797 = rt_retain(args[0]);
int vn_t19798 = 0;
if (!vn_t19798) {
if (rt_is_adt(vn_t19797) && rt_adt_tag(vn_t19797) == 0) {
vn_t19798 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19799 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19799});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5248 = ({
VN_OWN Val vn_t19800 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19800});
});
{ VN_OWN Val v_5249 = ({
VN_OWN Val vn_t19801 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19801});
});
{ VN_OWN Val v_5250 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19802 = ({
VN_OWN Val vn_t19804 = rt_retain(v_5249);
rt_retain(rt_rec_get(vn_t19804, 165));
});
VN_OWN Val vn_t19803 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_ne(vn_t19802, vn_t19803)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19805 = rt_str_new("expected operator name in parentheses", 37);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19805});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5251 = ({
VN_OWN Val vn_t19806 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19806});
});
{ VN_OWN Val v_5252 = ({
VN_OWN Val vn_t19807 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19807});
});
{
VN_OWN Val vn_t19808 = rt_retain(v_5249);
vn_result = rt_tail_make(fn_151_tokStr, 1, (Val[]){vn_t19808});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{
VN_OWN Val vn_t19809 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_742_expectIdent, 1, (Val[]){vn_t19809});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t19798) rt_match_fail();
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
VN_OWN Val vn_t19810 = rt_retain(args[0]);
VN_OWN Val vn_t19811 = rt_retain(args[1]);
VN_OWN Val vn_t19812 = rt_retain(args[2]);
int vn_t19813 = 0;
if (!vn_t19813) {
VN_OWN Val v_5253 = rt_retain(vn_t19810);
VN_OWN Val v_5254 = rt_retain(vn_t19811);
VN_OWN Val v_5255 = rt_retain(vn_t19812);
vn_t19813 = 1;
{
{ VN_OWN Val v_5256 = ({
VN_OWN Val vn_t19814 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19814});
});
{ VN_OWN Val v_5257 = ({
VN_OWN Val vn_t19815 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19815});
});
{ VN_OWN Val v_5258 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19816 = ({
VN_OWN Val vn_t19818 = rt_retain(v_5257);
rt_retain(rt_rec_get(vn_t19818, 165));
});
VN_OWN Val vn_t19817 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_ne(vn_t19816, vn_t19817)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19819 = rt_str_new("expected precedence in fixity declaration", 41);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19819});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5259 = ({
VN_OWN Val vn_t19820 = rt_retain(v_5257);
rt_call_top(fn_152_tokInt, 1, (Val[]){vn_t19820});
});
{ VN_OWN Val v_5260 = ({
VN_OWN Val vn_t19821 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19821});
});
{ VN_OWN Val v_5261 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19822 = rt_retain(v_5255);
VN_OWN Val vn_t19823 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t19822, vn_t19823)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19824 = rt_retain(v_5255);
VN_OWN Val vn_t19825 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t19824, vn_t19825)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)2LL));
}));
});
{ VN_OWN Val v_5262 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19826 = rt_retain(v_5255);
VN_OWN Val vn_t19827 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t19826, vn_t19827)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(g_ctor_110)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19828 = rt_retain(v_5255);
VN_OWN Val vn_t19829 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t19828, vn_t19829)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(g_ctor_111)) : (rt_retain(g_ctor_112));
}));
});
{ VN_OWN Val v_5263 = ({
VN_OWN Val vn_t19830 = ({
VN_OWN Val vn_t19832 = rt_retain(v_5259);
VN_OWN Val vn_t19833 = rt_int((int64_t)4LL);
rt_mul(vn_t19832, vn_t19833);
});
VN_OWN Val vn_t19831 = rt_retain(v_5261);
rt_add(vn_t19830, vn_t19831);
});
{ VN_OWN Val v_5264 = ({
VN_OWN Val vn_t19834 = rt_retain(g_ctor_0);
rt_array_new(vn_t19834);
});
{ VN_OWN Val v_5265 = ({
VN_OWN Val vn_t19835 = rt_retain(v_5264);
VN_OWN Val vn_t19836 = rt_retain(v_5263);
rt_call_top(fn_892_parseFixityOpList, 2, (Val[]){vn_t19835, vn_t19836});
});
{ VN_OWN Val v_5266 = ({
VN_OWN Val vn_t19837 = rt_retain(g_ctor_0);
rt_call_top(fn_744_expectNewlineOpt, 1, (Val[]){vn_t19837});
});
vn_result = ({
VN_OWN Val vn_t19838 = ({
VN_OWN Val vn_t19839 = rt_retain(v_5264);
VN_OWN Val vn_t19840 = rt_int((int64_t)0LL);
rt_array_get(vn_t19839, vn_t19840);
});
VN_OWN Val vn_t19841 = rt_retain(v_5264);
VN_OWN Val vn_t19842 = rt_retain(v_5259);
VN_OWN Val vn_t19843 = rt_retain(v_5262);
VN_OWN Val vn_t19844 = ({
VN_OWN Val vn_t19845 = rt_retain(v_5253);
VN_OWN Val vn_t19846 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19845, vn_t19846)));
});
VN_OWN Val vn_t19847 = rt_retain(v_5254);
rt_alloc_adt(124, 6, (Val[]){vn_t19838, vn_t19841, vn_t19842, vn_t19843, vn_t19844, vn_t19847});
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
if (!vn_t19813) rt_match_fail();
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
VN_OWN Val vn_t19848 = rt_retain(args[0]);
VN_OWN Val vn_t19849 = rt_retain(args[1]);
int vn_t19850 = 0;
if (!vn_t19850) {
VN_OWN Val v_5267 = rt_retain(vn_t19848);
VN_OWN Val v_5268 = rt_retain(vn_t19849);
vn_t19850 = 1;
{
{ VN_OWN Val v_5269 = ({
VN_OWN Val vn_t19851 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19851});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19852 = ({
VN_OWN Val vn_t19854 = rt_retain(v_5269);
rt_retain(rt_rec_get(vn_t19854, 165));
});
VN_OWN Val vn_t19853 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19852, vn_t19853)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19855 = ({
VN_OWN Val vn_t19857 = rt_retain(v_5269);
rt_retain(rt_rec_get(vn_t19857, 165));
});
VN_OWN Val vn_t19856 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19855, vn_t19856)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5270 = ({
VN_OWN Val vn_t19858 = rt_retain(v_5267);
VN_OWN Val vn_t19859 = ({
VN_OWN Val vn_t19860 = rt_retain(v_5269);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19860});
});
(rt_array_push(vn_t19858, vn_t19859), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5271 = ({
VN_OWN Val vn_t19861 = get_25_gFixities();
VN_OWN Val vn_t19862 = ({
VN_OWN Val vn_t19863 = rt_retain(v_5269);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19863});
});
VN_OWN Val vn_t19864 = rt_retain(v_5268);
(rt_map_set(vn_t19861, vn_t19862, vn_t19864), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5272 = ({
VN_OWN Val vn_t19865 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19865});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19866 = ({
VN_OWN Val vn_t19868 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t19868});
});
VN_OWN Val vn_t19867 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19866, vn_t19867)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5267);
Val vn_ta_1 = rt_retain(v_5268);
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
VN_OWN Val vn_t19869 = rt_str_new("expected operator name in fixity declaration", 44);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t19869});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t19850) rt_match_fail();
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
VN_OWN Val vn_t19870 = rt_retain(args[0]);
VN_OWN Val vn_t19871 = rt_retain(args[1]);
VN_OWN Val vn_t19872 = rt_retain(args[2]);
int vn_t19873 = 0;
if (!vn_t19873) {
VN_OWN Val v_5273 = rt_retain(vn_t19870);
VN_OWN Val v_5274 = rt_retain(vn_t19871);
VN_OWN Val v_5275 = rt_retain(vn_t19872);
vn_t19873 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19874 = rt_str_new(":", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19874});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5276 = ({
VN_OWN Val vn_t19875 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19875});
});
{ VN_OWN Val v_5277 = ({
VN_OWN Val vn_t19876 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t19876});
});
{ VN_OWN Val v_5278 = ({
VN_OWN Val vn_t19877 = rt_retain(g_ctor_0);
rt_call_top(fn_744_expectNewlineOpt, 1, (Val[]){vn_t19877});
});
vn_result = ({
VN_OWN Val vn_t19878 = rt_retain(v_5273);
VN_OWN Val vn_t19879 = rt_retain(v_5277);
VN_OWN Val vn_t19880 = rt_retain(g_ctor_1);
VN_OWN Val vn_t19881 = ({
VN_OWN Val vn_t19882 = rt_retain(v_5274);
VN_OWN Val vn_t19883 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19882, vn_t19883)));
});
VN_OWN Val vn_t19884 = rt_retain(v_5275);
rt_alloc_adt(121, 5, (Val[]){vn_t19878, vn_t19879, vn_t19880, vn_t19881, vn_t19884});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_5279 = ({
VN_OWN Val vn_t19885 = rt_retain(g_ctor_0);
rt_array_new(vn_t19885);
});
{ VN_OWN Val v_5280 = ({
VN_OWN Val vn_t19886 = rt_retain(v_5279);
rt_call_top(fn_920_parseClausePats, 1, (Val[]){vn_t19886});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19887 = rt_str_new("|", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19887});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5281 = ({
VN_OWN Val vn_t19888 = rt_retain(g_ctor_0);
rt_array_new(vn_t19888);
});
{ VN_OWN Val v_5282 = ({
VN_OWN Val vn_t19889 = rt_retain(v_5281);
VN_OWN Val vn_t19890 = rt_int((int64_t)0LL);
rt_call_top(fn_894_parseGuardLines, 2, (Val[]){vn_t19889, vn_t19890});
});
{ VN_OWN Val v_5283 = ({
VN_OWN Val vn_t19891 = rt_retain(v_5281);
rt_call_top(fn_896_buildGuardedExpr, 1, (Val[]){vn_t19891});
});
vn_result = ({
VN_OWN Val vn_t19892 = rt_retain(v_5273);
VN_OWN Val vn_t19893 = rt_retain(v_5279);
VN_OWN Val vn_t19894 = rt_retain(v_5283);
VN_OWN Val vn_t19895 = ({
VN_OWN Val vn_t19896 = rt_retain(v_5274);
VN_OWN Val vn_t19897 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19896, vn_t19897)));
});
VN_OWN Val vn_t19898 = rt_retain(v_5275);
rt_alloc_adt(122, 5, (Val[]){vn_t19892, vn_t19893, vn_t19894, vn_t19895, vn_t19898});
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
VN_OWN Val vn_t19899 = ({
VN_OWN Val vn_t19902 = ({
VN_OWN Val vn_t19901 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19901});
});
rt_retain(rt_rec_get(vn_t19902, 165));
});
VN_OWN Val vn_t19900 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19899, vn_t19900)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19903 = ({
VN_OWN Val vn_t19906 = ({
VN_OWN Val vn_t19905 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19905});
});
rt_retain(rt_rec_get(vn_t19906, 165));
});
VN_OWN Val vn_t19904 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t19903, vn_t19904)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19907 = ({
VN_OWN Val vn_t19910 = ({
VN_OWN Val vn_t19909 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19909});
});
rt_retain(rt_rec_get(vn_t19910, 165));
});
VN_OWN Val vn_t19908 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19907, vn_t19908)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19911 = ({
VN_OWN Val vn_t19913 = ({
VN_OWN Val vn_t19914 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t19914});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t19913});
});
VN_OWN Val vn_t19912 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t19911, vn_t19912)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5284 = ({
VN_OWN Val vn_t19915 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19915});
});
{ VN_OWN Val v_5285 = ({
VN_OWN Val vn_t19916 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19916});
});
{ VN_OWN Val v_5286 = ({
VN_OWN Val vn_t19917 = rt_retain(g_ctor_0);
rt_array_new(vn_t19917);
});
{ VN_OWN Val v_5287 = ({
VN_OWN Val vn_t19918 = rt_retain(v_5286);
VN_OWN Val vn_t19919 = rt_int((int64_t)1LL);
rt_call_top(fn_894_parseGuardLines, 2, (Val[]){vn_t19918, vn_t19919});
});
{ VN_OWN Val v_5288 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19920 = ({
VN_OWN Val vn_t19923 = ({
VN_OWN Val vn_t19922 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19922});
});
rt_retain(rt_rec_get(vn_t19923, 165));
});
VN_OWN Val vn_t19921 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19920, vn_t19921)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19924 = rt_str_new("unterminated guarded clause", 27);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t19924});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5289 = ({
VN_OWN Val vn_t19925 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19925});
});
{ VN_OWN Val v_5290 = ({
VN_OWN Val vn_t19926 = rt_retain(v_5286);
rt_call_top(fn_896_buildGuardedExpr, 1, (Val[]){vn_t19926});
});
vn_result = ({
VN_OWN Val vn_t19927 = rt_retain(v_5273);
VN_OWN Val vn_t19928 = rt_retain(v_5279);
VN_OWN Val vn_t19929 = rt_retain(v_5290);
VN_OWN Val vn_t19930 = ({
VN_OWN Val vn_t19931 = rt_retain(v_5274);
VN_OWN Val vn_t19932 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19931, vn_t19932)));
});
VN_OWN Val vn_t19933 = rt_retain(v_5275);
rt_alloc_adt(122, 5, (Val[]){vn_t19927, vn_t19928, vn_t19929, vn_t19930, vn_t19933});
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
{ VN_OWN Val v_5291 = ({
VN_OWN Val vn_t19934 = rt_str_new("=", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19934});
});
{ VN_OWN Val v_5292 = ({
VN_OWN Val vn_t19935 = rt_retain(g_ctor_0);
rt_call_top(fn_796_parseRhs, 1, (Val[]){vn_t19935});
});
{ VN_OWN Val v_5293 = ({
VN_OWN Val vn_t19936 = rt_retain(v_5292);
rt_call_top(fn_797_parseClauseWhere, 1, (Val[]){vn_t19936});
});
vn_result = ({
VN_OWN Val vn_t19937 = rt_retain(v_5273);
VN_OWN Val vn_t19938 = rt_retain(v_5279);
VN_OWN Val vn_t19939 = rt_retain(v_5293);
VN_OWN Val vn_t19940 = ({
VN_OWN Val vn_t19941 = rt_retain(v_5274);
VN_OWN Val vn_t19942 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19941, vn_t19942)));
});
VN_OWN Val vn_t19943 = rt_retain(v_5275);
rt_alloc_adt(122, 5, (Val[]){vn_t19937, vn_t19938, vn_t19939, vn_t19940, vn_t19943});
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
if (!vn_t19873) rt_match_fail();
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
VN_OWN Val vn_t19944 = rt_retain(args[0]);
VN_OWN Val vn_t19945 = rt_retain(args[1]);
int vn_t19946 = 0;
if (!vn_t19946) {
VN_OWN Val v_5294 = rt_retain(vn_t19944);
VN_OWN Val v_5295 = rt_retain(vn_t19945);
vn_t19946 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19947 = rt_str_new("|", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t19947});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5296 = ({
VN_OWN Val vn_t19948 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19948});
});
{ VN_OWN Val v_5297 = ({
VN_OWN Val vn_t19949 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t19949});
});
{ VN_OWN Val v_5298 = ({
VN_OWN Val vn_t19950 = rt_str_new("=", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t19950});
});
{ VN_OWN Val v_5299 = ({
VN_OWN Val vn_t19951 = rt_retain(g_ctor_0);
rt_call_top(fn_796_parseRhs, 1, (Val[]){vn_t19951});
});
{ VN_OWN Val v_5300 = ({
VN_OWN Val vn_t19952 = rt_retain(v_5297);
rt_call_top(fn_895_isOtherwiseExpr, 1, (Val[]){vn_t19952});
});
{ VN_OWN Val v_5301 = ({
VN_OWN Val vn_t19953 = rt_retain(v_5294);
VN_OWN Val vn_t19954 = ({
VN_OWN Val vn_t19955 = rt_retain(v_5297);
VN_OWN Val vn_t19956 = rt_retain(v_5299);
VN_OWN Val vn_t19957 = rt_retain(v_5300);
rt_alloc_rec(3, (const uint32_t[]){172, 173, 174}, (const Val[]){vn_t19955, vn_t19956, vn_t19957});
});
(rt_array_push(vn_t19953, vn_t19954), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5302 = ({
VN_OWN Val vn_t19958 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t19958});
});
{ VN_OWN Val v_5303 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19959 = rt_retain(v_5295);
VN_OWN Val vn_t19960 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19959, vn_t19960)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19961 = ({
VN_OWN Val vn_t19964 = ({
VN_OWN Val vn_t19963 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t19963});
});
rt_retain(rt_rec_get(vn_t19964, 165));
});
VN_OWN Val vn_t19962 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19961, vn_t19962)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19965 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t19965});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5294);
Val vn_ta_1 = rt_retain(v_5295);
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
if (!vn_t19946) rt_match_fail();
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
VN_OWN Val vn_t19966 = rt_retain(args[0]);
int vn_t19967 = 0;
if (!vn_t19967) {
VN_OWN Val v_5304 = rt_retain(vn_t19966);
vn_t19967 = 1;
{
{
VN_OWN Val vn_t19968 = rt_retain(v_5304);
int vn_t19969 = 0;
if (!vn_t19969) {
if (rt_is_adt(vn_t19968) && rt_adt_tag(vn_t19968) == 83) {
Val vn_t19972 = rt_adt_field(vn_t19968, 0);
VN_OWN Val v_5305 = rt_retain(vn_t19972);
vn_t19969 = 1;
{
vn_result = ({
VN_OWN Val vn_t19970 = rt_retain(v_5305);
VN_OWN Val vn_t19971 = rt_str_new("otherwise", 9);
rt_retain(vn_bool(rt_eq(vn_t19970, vn_t19971)));
});
goto vn_loop_done;

}


}
}
if (!vn_t19969) {
vn_t19969 = 1;
{
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

}

}
if (!vn_t19969) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t19967) rt_match_fail();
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
VN_OWN Val vn_t19973 = rt_retain(args[0]);
int vn_t19974 = 0;
if (!vn_t19974) {
VN_OWN Val v_5306 = rt_retain(vn_t19973);
vn_t19974 = 1;
{
{
VN_OWN Val vn_t19975 = rt_retain(v_5306);
VN_OWN Val vn_t19976 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19977 = ({
VN_OWN Val vn_t19978 = rt_retain(v_5306);
rt_array_length(vn_t19978);
});
vn_result = rt_tail_make(fn_897_buildGuardedExprGo, 3, (Val[]){vn_t19975, vn_t19976, vn_t19977});
}
goto vn_loop_done;

}

}
if (!vn_t19974) rt_match_fail();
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
VN_OWN Val vn_t19979 = rt_retain(args[0]);
VN_OWN Val vn_t19980 = rt_retain(args[1]);
VN_OWN Val vn_t19981 = rt_retain(args[2]);
int vn_t19982 = 0;
if (!vn_t19982) {
VN_OWN Val v_5307 = rt_retain(vn_t19979);
VN_OWN Val v_5308 = rt_retain(vn_t19980);
VN_OWN Val v_5309 = rt_retain(vn_t19981);
vn_t19982 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19983 = rt_retain(v_5308);
VN_OWN Val vn_t19984 = rt_retain(v_5309);
rt_retain(vn_bool(rt_ge(vn_t19983, vn_t19984)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5310 = ({
VN_OWN Val vn_t19985 = rt_retain(g_ctor_0);
rt_array_new(vn_t19985);
});
{ VN_OWN Val v_5311 = ({
VN_OWN Val vn_t19986 = rt_retain(v_5310);
VN_OWN Val vn_t19987 = ({
VN_OWN Val vn_t19988 = rt_str_new("guard clause failed", 19);
rt_alloc_adt(72, 1, (Val[]){vn_t19988});
});
(rt_array_push(vn_t19986, vn_t19987), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5312 = ({
VN_OWN Val vn_t19989 = rt_retain(g_ctor_0);
rt_array_new(vn_t19989);
});
{ VN_OWN Val v_5313 = ({
VN_OWN Val vn_t19990 = rt_retain(v_5312);
VN_OWN Val vn_t19991 = ({
VN_OWN Val vn_t19992 = rt_retain(v_5310);
rt_alloc_adt(82, 1, (Val[]){vn_t19992});
});
(rt_array_push(vn_t19990, vn_t19991), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t19993 = ({
VN_OWN Val vn_t19994 = rt_str_new("__vn_panic", 10);
rt_alloc_adt(83, 1, (Val[]){vn_t19994});
});
VN_OWN Val vn_t19995 = rt_retain(v_5312);
rt_alloc_adt(84, 2, (Val[]){vn_t19993, vn_t19995});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_5314 = ({
VN_OWN Val vn_t19996 = rt_retain(v_5307);
VN_OWN Val vn_t19997 = rt_retain(v_5308);
rt_array_get(vn_t19996, vn_t19997);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19998 = rt_retain(v_5314);
rt_retain(rt_rec_get(vn_t19998, 174));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19999 = rt_retain(v_5314);
rt_retain(rt_rec_get(vn_t19999, 173));
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t20000 = ({
VN_OWN Val vn_t20001 = rt_retain(v_5314);
rt_retain(rt_rec_get(vn_t20001, 172));
});
VN_OWN Val vn_t20002 = ({
VN_OWN Val vn_t20003 = rt_retain(v_5314);
rt_retain(rt_rec_get(vn_t20003, 173));
});
VN_OWN Val vn_t20004 = ({
VN_OWN Val vn_t20005 = rt_retain(v_5307);
VN_OWN Val vn_t20006 = ({
VN_OWN Val vn_t20007 = rt_retain(v_5308);
VN_OWN Val vn_t20008 = rt_int((int64_t)1LL);
rt_add(vn_t20007, vn_t20008);
});
VN_OWN Val vn_t20009 = rt_retain(v_5309);
rt_call_top(fn_897_buildGuardedExprGo, 3, (Val[]){vn_t20005, vn_t20006, vn_t20009});
});
rt_alloc_adt(87, 3, (Val[]){vn_t20000, vn_t20002, vn_t20004});
});
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t19982) rt_match_fail();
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
VN_OWN Val vn_t20010 = rt_retain(args[0]);
int vn_t20011 = 0;
if (!vn_t20011) {
if (rt_is_adt(vn_t20010) && rt_adt_tag(vn_t20010) == 0) {
vn_t20011 = 1;
{
{ VN_OWN Val v_5315 = ({
VN_OWN Val vn_t20012 = rt_retain(g_ctor_0);
rt_array_new(vn_t20012);
});
{ VN_OWN Val v_5316 = ({
VN_OWN Val vn_t20013 = rt_retain(v_5315);
VN_OWN Val vn_t20014 = rt_int((int64_t)0LL);
(rt_array_push(vn_t20013, vn_t20014), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5317 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20015 = ({
VN_OWN Val vn_t20017 = rt_str_new("export", 6);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t20017});
});
VN_OWN Val vn_t20016 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20015, vn_t20016)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20018 = rt_retain(v_5315);
VN_OWN Val vn_t20019 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20020 = rt_int((int64_t)1LL);
(rt_array_set(vn_t20018, vn_t20019, vn_t20020), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5318 = ({
VN_OWN Val vn_t20021 = rt_retain(v_5315);
VN_OWN Val vn_t20022 = rt_int((int64_t)0LL);
rt_array_get(vn_t20021, vn_t20022);
});
{ VN_OWN Val v_5319 = ({
VN_OWN Val vn_t20023 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20023});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20024 = ({
VN_OWN Val vn_t20026 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20026, 165));
});
VN_OWN Val vn_t20025 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20024, vn_t20025)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20027 = ({
VN_OWN Val vn_t20029 = rt_retain(v_5319);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20029});
});
VN_OWN Val vn_t20028 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t20027, vn_t20028)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5320 = ({
VN_OWN Val vn_t20030 = rt_retain(g_ctor_0);
rt_call_top(fn_890_parseDeclName, 1, (Val[]){vn_t20030});
});
{
VN_OWN Val vn_t20031 = rt_retain(v_5320);
VN_OWN Val vn_t20032 = rt_retain(v_5318);
VN_OWN Val vn_t20033 = ({
VN_OWN Val vn_t20034 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20034, 166));
});
vn_result = rt_tail_make(fn_893_parseHeaderTail, 3, (Val[]){vn_t20031, vn_t20032, vn_t20033});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_5321 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20035 = ({
VN_OWN Val vn_t20037 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20037, 165));
});
VN_OWN Val vn_t20036 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_ne(vn_t20035, vn_t20036)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20038 = ({
VN_OWN Val vn_t20039 = rt_str_new("expected declaration, got ", 26);
VN_OWN Val vn_t20040 = ({
VN_OWN Val vn_t20041 = rt_retain(v_5319);
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t20041});
});
rt_str_concat(vn_t20039, vn_t20040);
});
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20038});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5322 = ({
VN_OWN Val vn_t20042 = rt_retain(v_5319);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20042});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20043 = rt_retain(v_5322);
VN_OWN Val vn_t20044 = rt_str_new("import", 6);
rt_retain(vn_bool(rt_eq(vn_t20043, vn_t20044)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20045 = rt_retain(v_5318);
VN_OWN Val vn_t20046 = ({
VN_OWN Val vn_t20047 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20047, 166));
});
vn_result = rt_tail_make(fn_887_parseImport, 2, (Val[]){vn_t20045, vn_t20046});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20048 = rt_retain(v_5322);
VN_OWN Val vn_t20049 = rt_str_new("module", 6);
rt_retain(vn_bool(rt_eq(vn_t20048, vn_t20049)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5323 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20050 = rt_retain(v_5318);
VN_OWN Val vn_t20051 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20050, vn_t20051)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20052 = rt_str_new("'module' is only valid after 'export'", 37);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20052});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5324 = ({
VN_OWN Val vn_t20053 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20053});
});
{ VN_OWN Val v_5325 = ({
VN_OWN Val vn_t20054 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t20054});
});
{ VN_OWN Val v_5326 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20055 = ({
VN_OWN Val vn_t20057 = rt_str_new("as", 2);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t20057});
});
VN_OWN Val vn_t20056 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20055, vn_t20056)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20058 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t20058});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_5327 = ({
VN_OWN Val vn_t20059 = rt_retain(g_ctor_0);
rt_call_top(fn_744_expectNewlineOpt, 1, (Val[]){vn_t20059});
});
vn_result = ({
VN_OWN Val vn_t20060 = rt_retain(v_5325);
VN_OWN Val vn_t20061 = rt_retain(v_5326);
VN_OWN Val vn_t20062 = rt_retain(g_ctor_1);
VN_OWN Val vn_t20063 = rt_retain(g_ctor_1);
VN_OWN Val vn_t20064 = ({
VN_OWN Val vn_t20065 = rt_retain(g_ctor_0);
rt_array_new(vn_t20065);
});
VN_OWN Val vn_t20066 = rt_retain(g_ctor_2);
VN_OWN Val vn_t20067 = rt_retain(g_ctor_2);
VN_OWN Val vn_t20068 = ({
VN_OWN Val vn_t20069 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20069, 166));
});
rt_alloc_adt(118, 8, (Val[]){vn_t20060, vn_t20061, vn_t20062, vn_t20063, vn_t20064, vn_t20066, vn_t20067, vn_t20068});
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
VN_OWN Val vn_t20070 = rt_retain(v_5322);
VN_OWN Val vn_t20071 = rt_str_new("data", 4);
rt_retain(vn_bool(rt_eq(vn_t20070, vn_t20071)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20072 = rt_retain(v_5322);
VN_OWN Val vn_t20073 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t20072, vn_t20073)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20074 = rt_retain(v_5318);
VN_OWN Val vn_t20075 = rt_retain(v_5322);
VN_OWN Val vn_t20076 = ({
VN_OWN Val vn_t20077 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20077, 166));
});
vn_result = rt_tail_make(fn_860_parseData, 3, (Val[]){vn_t20074, vn_t20075, vn_t20076});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20078 = rt_retain(v_5322);
VN_OWN Val vn_t20079 = rt_str_new("record", 6);
rt_retain(vn_bool(rt_eq(vn_t20078, vn_t20079)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20080 = rt_retain(v_5318);
VN_OWN Val vn_t20081 = ({
VN_OWN Val vn_t20082 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20082, 166));
});
vn_result = rt_tail_make(fn_883_parseRecordDecl, 2, (Val[]){vn_t20080, vn_t20081});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20083 = rt_retain(v_5322);
VN_OWN Val vn_t20084 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t20083, vn_t20084)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20085 = rt_retain(v_5318);
VN_OWN Val vn_t20086 = ({
VN_OWN Val vn_t20087 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20087, 166));
});
VN_OWN Val vn_t20088 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_904_parseEffect, 3, (Val[]){vn_t20085, vn_t20086, vn_t20088});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20089 = rt_retain(v_5322);
VN_OWN Val vn_t20090 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t20089, vn_t20090)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20091 = ({
VN_OWN Val vn_t20094 = ({
VN_OWN Val vn_t20093 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t20093});
});
rt_retain(rt_rec_get(vn_t20094, 165));
});
VN_OWN Val vn_t20092 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20091, vn_t20092)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20095 = ({
VN_OWN Val vn_t20097 = ({
VN_OWN Val vn_t20098 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t20098});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20097});
});
VN_OWN Val vn_t20096 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t20095, vn_t20096)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5328 = ({
VN_OWN Val vn_t20099 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20099});
});
{
VN_OWN Val vn_t20100 = rt_retain(v_5318);
VN_OWN Val vn_t20101 = ({
VN_OWN Val vn_t20102 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20102, 166));
});
VN_OWN Val vn_t20103 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_904_parseEffect, 3, (Val[]){vn_t20100, vn_t20101, vn_t20103});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20104 = rt_retain(v_5322);
VN_OWN Val vn_t20105 = rt_str_new("axiom", 5);
rt_retain(vn_bool(rt_eq(vn_t20104, vn_t20105)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5329 = ({
VN_OWN Val vn_t20106 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20106});
});
{ VN_OWN Val v_5330 = ({
VN_OWN Val vn_t20107 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t20107});
});
{ VN_OWN Val v_5331 = ({
VN_OWN Val vn_t20108 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t20108});
});
{ VN_OWN Val v_5332 = ({
VN_OWN Val vn_t20109 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t20109});
});
{ VN_OWN Val v_5333 = ({
VN_OWN Val vn_t20110 = rt_retain(g_ctor_0);
rt_call_top(fn_744_expectNewlineOpt, 1, (Val[]){vn_t20110});
});
vn_result = ({
VN_OWN Val vn_t20111 = rt_retain(v_5330);
VN_OWN Val vn_t20112 = rt_retain(v_5332);
VN_OWN Val vn_t20113 = rt_retain(g_ctor_2);
VN_OWN Val vn_t20114 = ({
VN_OWN Val vn_t20115 = rt_retain(v_5318);
VN_OWN Val vn_t20116 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20115, vn_t20116)));
});
VN_OWN Val vn_t20117 = ({
VN_OWN Val vn_t20118 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20118, 166));
});
rt_alloc_adt(121, 5, (Val[]){vn_t20111, vn_t20112, vn_t20113, vn_t20114, vn_t20117});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20119 = rt_retain(v_5322);
VN_OWN Val vn_t20120 = rt_str_new("type", 4);
rt_retain(vn_bool(rt_eq(vn_t20119, vn_t20120)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20121 = rt_retain(v_5318);
VN_OWN Val vn_t20122 = ({
VN_OWN Val vn_t20123 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20123, 166));
});
vn_result = rt_tail_make(fn_873_parseTypeAlias, 2, (Val[]){vn_t20121, vn_t20122});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20124 = rt_retain(v_5322);
VN_OWN Val vn_t20125 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t20124, vn_t20125)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20126 = rt_retain(v_5322);
VN_OWN Val vn_t20127 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t20126, vn_t20127)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20128 = rt_retain(v_5322);
VN_OWN Val vn_t20129 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t20128, vn_t20129)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20130 = rt_retain(v_5318);
VN_OWN Val vn_t20131 = ({
VN_OWN Val vn_t20132 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20132, 166));
});
VN_OWN Val vn_t20133 = rt_retain(v_5322);
vn_result = rt_tail_make(fn_891_parseFixityDecl, 3, (Val[]){vn_t20130, vn_t20131, vn_t20133});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20134 = rt_retain(v_5322);
VN_OWN Val vn_t20135 = rt_str_new("class", 5);
rt_retain(vn_bool(rt_eq(vn_t20134, vn_t20135)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20136 = rt_retain(v_5318);
VN_OWN Val vn_t20137 = ({
VN_OWN Val vn_t20138 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20138, 166));
});
vn_result = rt_tail_make(fn_880_parseClass, 2, (Val[]){vn_t20136, vn_t20137});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20139 = rt_retain(v_5322);
VN_OWN Val vn_t20140 = rt_str_new("instance", 8);
rt_retain(vn_bool(rt_eq(vn_t20139, vn_t20140)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20141 = rt_retain(v_5318);
VN_OWN Val vn_t20142 = ({
VN_OWN Val vn_t20143 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20143, 166));
});
vn_result = rt_tail_make(fn_882_parseInstance, 2, (Val[]){vn_t20141, vn_t20142});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20144 = rt_retain(v_5322);
VN_OWN Val vn_t20145 = rt_str_new("handler", 7);
rt_retain(vn_bool(rt_eq(vn_t20144, vn_t20145)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20146 = rt_str_new("'handler' declarations are not part of the B0 subset", 52);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t20146});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5334 = ({
VN_OWN Val vn_t20147 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t20147});
});
{
VN_OWN Val vn_t20148 = rt_retain(v_5334);
VN_OWN Val vn_t20149 = rt_retain(v_5318);
VN_OWN Val vn_t20150 = ({
VN_OWN Val vn_t20151 = rt_retain(v_5319);
rt_retain(rt_rec_get(vn_t20151, 166));
});
vn_result = rt_tail_make(fn_893_parseHeaderTail, 3, (Val[]){vn_t20148, vn_t20149, vn_t20150});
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
if (!vn_t20011) rt_match_fail();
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
VN_OWN Val vn_t20152 = rt_retain(args[0]);
int vn_t20153 = 0;
if (!vn_t20153) {
VN_OWN Val v_5335 = rt_retain(vn_t20152);
vn_t20153 = 1;
{
{
VN_OWN Val vn_t20154 = rt_retain(v_5335);
VN_OWN Val vn_t20155 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20156 = ({
VN_OWN Val vn_t20157 = rt_retain(v_5335);
rt_str_length(vn_t20157);
});
vn_result = rt_tail_make(fn_900_nameHasUpperGo, 3, (Val[]){vn_t20154, vn_t20155, vn_t20156});
}
goto vn_loop_done;

}

}
if (!vn_t20153) rt_match_fail();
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
VN_OWN Val vn_t20158 = rt_retain(args[0]);
VN_OWN Val vn_t20159 = rt_retain(args[1]);
VN_OWN Val vn_t20160 = rt_retain(args[2]);
int vn_t20161 = 0;
if (!vn_t20161) {
VN_OWN Val v_5336 = rt_retain(vn_t20158);
VN_OWN Val v_5337 = rt_retain(vn_t20159);
VN_OWN Val v_5338 = rt_retain(vn_t20160);
vn_t20161 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20162 = rt_retain(v_5337);
VN_OWN Val vn_t20163 = rt_retain(v_5338);
rt_retain(vn_bool(rt_ge(vn_t20162, vn_t20163)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5339 = ({
VN_OWN Val vn_t20164 = rt_retain(v_5336);
VN_OWN Val vn_t20165 = rt_retain(v_5337);
rt_str_at(vn_t20164, vn_t20165);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20166 = rt_retain(v_5339);
VN_OWN Val vn_t20167 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t20166, vn_t20167)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20168 = rt_retain(v_5339);
VN_OWN Val vn_t20169 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t20168, vn_t20169)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5336);
Val vn_ta_1 = ({
VN_OWN Val vn_t20170 = rt_retain(v_5337);
VN_OWN Val vn_t20171 = rt_int((int64_t)1LL);
rt_add(vn_t20170, vn_t20171);
});
Val vn_ta_2 = rt_retain(v_5338);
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
if (!vn_t20161) rt_match_fail();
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
VN_OWN Val vn_t20172 = rt_retain(args[0]);
int vn_t20173 = 0;
if (!vn_t20173) {
if (rt_is_adt(vn_t20172) && rt_adt_tag(vn_t20172) == 0) {
vn_t20173 = 1;
{
{ VN_OWN Val v_5340 = ({
VN_OWN Val vn_t20174 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20174});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20175 = ({
VN_OWN Val vn_t20177 = rt_retain(v_5340);
rt_retain(rt_rec_get(vn_t20177, 165));
});
VN_OWN Val vn_t20176 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20175, vn_t20176)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20178 = ({
VN_OWN Val vn_t20180 = rt_retain(v_5340);
rt_retain(rt_rec_get(vn_t20180, 165));
});
VN_OWN Val vn_t20179 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20178, vn_t20179)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20181 = ({
VN_OWN Val vn_t20183 = rt_retain(v_5340);
rt_retain(rt_rec_get(vn_t20183, 165));
});
VN_OWN Val vn_t20182 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20181, vn_t20182)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20184 = ({
VN_OWN Val vn_t20186 = rt_retain(v_5340);
rt_retain(rt_rec_get(vn_t20186, 165));
});
VN_OWN Val vn_t20185 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20184, vn_t20185)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20187 = ({
VN_OWN Val vn_t20189 = rt_retain(v_5340);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20189});
});
VN_OWN Val vn_t20188 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t20187, vn_t20188)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5341 = ({
VN_OWN Val vn_t20190 = rt_str_new("(", 1);
VN_OWN Val vn_t20191 = rt_str_new(")", 1);
rt_call_top(fn_818_skipBalancedFromCurrent, 2, (Val[]){vn_t20190, vn_t20191});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20192 = ({
VN_OWN Val vn_t20194 = rt_retain(v_5340);
rt_retain(rt_rec_get(vn_t20194, 165));
});
VN_OWN Val vn_t20193 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20192, vn_t20193)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20195 = ({
VN_OWN Val vn_t20197 = rt_retain(v_5340);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20197});
});
VN_OWN Val vn_t20196 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20195, vn_t20196)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5342 = ({
VN_OWN Val vn_t20198 = rt_str_new("{", 1);
VN_OWN Val vn_t20199 = rt_str_new("}", 1);
rt_call_top(fn_818_skipBalancedFromCurrent, 2, (Val[]){vn_t20198, vn_t20199});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_5343 = ({
VN_OWN Val vn_t20200 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20200});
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
if (!vn_t20173) rt_match_fail();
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
VN_OWN Val vn_t20201 = rt_retain(args[0]);
int vn_t20202 = 0;
if (!vn_t20202) {
VN_OWN Val v_5344 = rt_retain(vn_t20201);
vn_t20202 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20203 = ({
VN_OWN Val vn_t20206 = ({
VN_OWN Val vn_t20205 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20205});
});
rt_retain(rt_rec_get(vn_t20206, 165));
});
VN_OWN Val vn_t20204 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20203, vn_t20204)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20207 = ({
VN_OWN Val vn_t20210 = ({
VN_OWN Val vn_t20209 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20209});
});
rt_retain(rt_rec_get(vn_t20210, 165));
});
VN_OWN Val vn_t20208 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20207, vn_t20208)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20211 = ({
VN_OWN Val vn_t20213 = rt_str_new("(", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t20213});
});
VN_OWN Val vn_t20212 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20211, vn_t20212)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5345 = ({
VN_OWN Val vn_t20214 = rt_retain(v_5344);
rt_call_top(fn_903_parseEffectParamsParen, 1, (Val[]){vn_t20214});
});
{
VN_OWN Val vn_t20215 = rt_str_new(")", 1);
vn_result = rt_tail_make(fn_740_expectSym, 1, (Val[]){vn_t20215});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20216 = ({
VN_OWN Val vn_t20219 = ({
VN_OWN Val vn_t20218 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20218});
});
rt_retain(rt_rec_get(vn_t20219, 165));
});
VN_OWN Val vn_t20217 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20216, vn_t20217)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5346 = ({
VN_OWN Val vn_t20220 = rt_retain(v_5344);
VN_OWN Val vn_t20221 = ({
VN_OWN Val vn_t20222 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t20222});
});
(rt_array_push(vn_t20220, vn_t20221), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5344);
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
if (!vn_t20202) rt_match_fail();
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
VN_OWN Val vn_t20223 = rt_retain(args[0]);
int vn_t20224 = 0;
if (!vn_t20224) {
VN_OWN Val v_5347 = rt_retain(vn_t20223);
vn_t20224 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20225 = rt_str_new(")", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t20225});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5348 = ({
VN_OWN Val vn_t20226 = rt_retain(v_5347);
VN_OWN Val vn_t20227 = ({
VN_OWN Val vn_t20228 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t20228});
});
(rt_array_push(vn_t20226, vn_t20227), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20229 = ({
VN_OWN Val vn_t20231 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t20231});
});
VN_OWN Val vn_t20230 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20229, vn_t20230)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5347);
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
if (!vn_t20224) rt_match_fail();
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
VN_OWN Val vn_t20232 = rt_retain(args[0]);
VN_OWN Val vn_t20233 = rt_retain(args[1]);
VN_OWN Val vn_t20234 = rt_retain(args[2]);
int vn_t20235 = 0;
if (!vn_t20235) {
VN_OWN Val v_5349 = rt_retain(vn_t20232);
VN_OWN Val v_5350 = rt_retain(vn_t20233);
VN_OWN Val v_5351 = rt_retain(vn_t20234);
vn_t20235 = 1;
{
{ VN_OWN Val v_5352 = ({
VN_OWN Val vn_t20236 = rt_str_new("effect", 6);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t20236});
});
{ VN_OWN Val v_5353 = ({
VN_OWN Val vn_t20237 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t20237});
});
{ VN_OWN Val v_5354 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20238 = ({
VN_OWN Val vn_t20240 = rt_retain(v_5353);
rt_call_top(fn_899_nameHasUpper, 1, (Val[]){vn_t20240});
});
VN_OWN Val vn_t20239 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20238, vn_t20239)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20241 = rt_str_new("effect name must be lowercase", 29);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20241});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5355 = ({
VN_OWN Val vn_t20242 = rt_retain(g_ctor_0);
rt_array_new(vn_t20242);
});
{ VN_OWN Val v_5356 = ({
VN_OWN Val vn_t20243 = rt_retain(v_5355);
rt_call_top(fn_902_parseEffectParams, 1, (Val[]){vn_t20243});
});
{ VN_OWN Val v_5357 = ({
VN_OWN Val vn_t20244 = rt_retain(g_ctor_0);
rt_call_top(fn_901_skipToNewline, 1, (Val[]){vn_t20244});
});
{ VN_OWN Val v_5358 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20245 = ({
VN_OWN Val vn_t20248 = ({
VN_OWN Val vn_t20247 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20247});
});
rt_retain(rt_rec_get(vn_t20248, 165));
});
VN_OWN Val vn_t20246 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20245, vn_t20246)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20249 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20249});
})) : (({
VN_OWN Val vn_t20250 = rt_str_new("expected newline after effect header", 36);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20250});
}));
});
{ VN_OWN Val v_5359 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20251 = ({
VN_OWN Val vn_t20254 = ({
VN_OWN Val vn_t20253 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20253});
});
rt_retain(rt_rec_get(vn_t20254, 165));
});
VN_OWN Val vn_t20252 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t20251, vn_t20252)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20255 = rt_str_new("expected indented operation block after effect", 46);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20255});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5360 = ({
VN_OWN Val vn_t20256 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20256});
});
{ VN_OWN Val v_5361 = ({
VN_OWN Val vn_t20257 = rt_retain(g_ctor_0);
rt_array_new(vn_t20257);
});
{ VN_OWN Val v_5362 = ({
VN_OWN Val vn_t20258 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t20258});
});
{ VN_OWN Val v_5363 = ({
VN_OWN Val vn_t20259 = rt_retain(v_5361);
rt_call_top(fn_905_parseEffectOps, 1, (Val[]){vn_t20259});
});
{ VN_OWN Val v_5364 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20260 = ({
VN_OWN Val vn_t20263 = ({
VN_OWN Val vn_t20262 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20262});
});
rt_retain(rt_rec_get(vn_t20263, 165));
});
VN_OWN Val vn_t20261 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t20260, vn_t20261)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20264 = rt_str_new("unterminated effect declaration", 31);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20264});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5365 = ({
VN_OWN Val vn_t20265 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20265});
});
vn_result = ({
VN_OWN Val vn_t20266 = rt_retain(v_5353);
VN_OWN Val vn_t20267 = rt_retain(v_5355);
VN_OWN Val vn_t20268 = rt_retain(v_5361);
VN_OWN Val vn_t20269 = ({
VN_OWN Val vn_t20270 = rt_retain(v_5349);
VN_OWN Val vn_t20271 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20270, vn_t20271)));
});
VN_OWN Val vn_t20272 = ({
VN_OWN Val vn_t20273 = rt_retain(v_5351);
VN_OWN Val vn_t20274 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20273, vn_t20274)));
});
VN_OWN Val vn_t20275 = rt_retain(v_5350);
rt_alloc_adt(123, 6, (Val[]){vn_t20266, vn_t20267, vn_t20268, vn_t20269, vn_t20272, vn_t20275});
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
if (!vn_t20235) rt_match_fail();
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
VN_OWN Val vn_t20276 = rt_retain(args[0]);
int vn_t20277 = 0;
if (!vn_t20277) {
VN_OWN Val v_5366 = rt_retain(vn_t20276);
vn_t20277 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20278 = ({
VN_OWN Val vn_t20281 = ({
VN_OWN Val vn_t20280 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20280});
});
rt_retain(rt_rec_get(vn_t20281, 165));
});
VN_OWN Val vn_t20279 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20278, vn_t20279)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20282 = ({
VN_OWN Val vn_t20285 = ({
VN_OWN Val vn_t20284 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20284});
});
rt_retain(rt_rec_get(vn_t20285, 165));
});
VN_OWN Val vn_t20283 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20282, vn_t20283)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20286 = rt_str_new("unterminated effect declaration", 31);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t20286});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5367 = ({
VN_OWN Val vn_t20288 = ({
VN_OWN Val vn_t20287 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20287});
});
rt_retain(rt_rec_get(vn_t20288, 166));
});
{ VN_OWN Val v_5368 = ({
VN_OWN Val vn_t20289 = rt_retain(g_ctor_0);
rt_call_top(fn_906_parseHandlerKind, 1, (Val[]){vn_t20289});
});
{ VN_OWN Val v_5369 = ({
VN_OWN Val vn_t20290 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t20290});
});
{ VN_OWN Val v_5370 = ({
VN_OWN Val vn_t20291 = rt_str_new(":", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t20291});
});
{ VN_OWN Val v_5371 = ({
VN_OWN Val vn_t20292 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parseType, 1, (Val[]){vn_t20292});
});
{ VN_OWN Val v_5372 = ({
VN_OWN Val vn_t20293 = rt_retain(v_5371);
rt_call_top(fn_157_arrowChainArity, 1, (Val[]){vn_t20293});
});
{ VN_OWN Val v_5373 = ({
VN_OWN Val vn_t20294 = rt_retain(v_5366);
VN_OWN Val vn_t20295 = ({
VN_OWN Val vn_t20296 = rt_retain(v_5369);
VN_OWN Val vn_t20297 = rt_retain(v_5368);
VN_OWN Val vn_t20298 = rt_retain(v_5371);
VN_OWN Val vn_t20299 = rt_retain(v_5372);
VN_OWN Val vn_t20300 = rt_retain(v_5367);
rt_alloc_adt(115, 5, (Val[]){vn_t20296, vn_t20297, vn_t20298, vn_t20299, vn_t20300});
});
(rt_array_push(vn_t20294, vn_t20295), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5374 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20301 = ({
VN_OWN Val vn_t20304 = ({
VN_OWN Val vn_t20303 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20303});
});
rt_retain(rt_rec_get(vn_t20304, 165));
});
VN_OWN Val vn_t20302 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20301, vn_t20302)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20305 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20305});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5375 = ({
VN_OWN Val vn_t20306 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t20306});
});
Val vn_ta_0 = rt_retain(v_5366);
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
if (!vn_t20277) rt_match_fail();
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
VN_OWN Val vn_t20307 = rt_retain(args[0]);
int vn_t20308 = 0;
if (!vn_t20308) {
if (rt_is_adt(vn_t20307) && rt_adt_tag(vn_t20307) == 0) {
vn_t20308 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20309 = ({
VN_OWN Val vn_t20311 = rt_str_new("fun", 3);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t20311});
});
VN_OWN Val vn_t20310 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20309, vn_t20310)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_36);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5376 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20312 = ({
VN_OWN Val vn_t20314 = rt_str_new("linear", 6);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t20314});
});
VN_OWN Val vn_t20313 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20312, vn_t20313)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5377 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20315 = ({
VN_OWN Val vn_t20317 = rt_str_new("final", 5);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t20317});
});
VN_OWN Val vn_t20316 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20315, vn_t20316)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20318 = ({
VN_OWN Val vn_t20320 = rt_str_new("ctl", 3);
rt_call_top(fn_739_acceptKw, 1, (Val[]){vn_t20320});
});
VN_OWN Val vn_t20319 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20318, vn_t20319)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20321 = rt_retain(v_5376);
VN_OWN Val vn_t20322 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20321, vn_t20322)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_38);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20323 = rt_retain(v_5377);
VN_OWN Val vn_t20324 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20323, vn_t20324)));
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
VN_OWN Val vn_t20325 = rt_str_new("expected fun or ctl operation clause", 36);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t20325});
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
if (!vn_t20308) rt_match_fail();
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
VN_OWN Val vn_t20326 = rt_retain(args[0]);
int vn_t20327 = 0;
if (!vn_t20327) {
if (rt_is_adt(vn_t20326) && rt_adt_tag(vn_t20326) == 0) {
vn_t20327 = 1;
{
{ VN_OWN Val v_5378 = ({
VN_OWN Val vn_t20328 = rt_str_new("handler", 7);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t20328});
});
{ VN_OWN Val v_5379 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20329 = ({
VN_OWN Val vn_t20332 = ({
VN_OWN Val vn_t20331 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20331});
});
rt_retain(rt_rec_get(vn_t20332, 165));
});
VN_OWN Val vn_t20330 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20329, vn_t20330)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20333 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20333});
})) : (({
VN_OWN Val vn_t20334 = rt_str_new("expected newline after 'handler'", 32);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20334});
}));
});
{ VN_OWN Val v_5380 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20335 = ({
VN_OWN Val vn_t20338 = ({
VN_OWN Val vn_t20337 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20337});
});
rt_retain(rt_rec_get(vn_t20338, 165));
});
VN_OWN Val vn_t20336 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t20335, vn_t20336)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20339 = rt_str_new("expected indented handler clauses after 'handler'", 49);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20339});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5381 = ({
VN_OWN Val vn_t20340 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20340});
});
{ VN_OWN Val v_5382 = ({
VN_OWN Val vn_t20341 = rt_retain(g_ctor_0);
rt_array_new(vn_t20341);
});
{ VN_OWN Val v_5383 = ({
VN_OWN Val vn_t20342 = rt_retain(g_ctor_0);
rt_array_new(vn_t20342);
});
{ VN_OWN Val v_5384 = ({
VN_OWN Val vn_t20343 = rt_retain(v_5383);
VN_OWN Val vn_t20344 = rt_retain(g_ctor_3);
(rt_array_push(vn_t20343, vn_t20344), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5385 = ({
VN_OWN Val vn_t20345 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t20345});
});
{ VN_OWN Val v_5386 = ({
VN_OWN Val vn_t20346 = rt_retain(v_5382);
VN_OWN Val vn_t20347 = rt_retain(v_5383);
rt_call_top(fn_918_parseHandleClauses, 2, (Val[]){vn_t20346, vn_t20347});
});
{ VN_OWN Val v_5387 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20348 = ({
VN_OWN Val vn_t20351 = ({
VN_OWN Val vn_t20350 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20350});
});
rt_retain(rt_rec_get(vn_t20351, 165));
});
VN_OWN Val vn_t20349 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t20348, vn_t20349)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20352 = rt_str_new("unterminated handler literal", 28);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20352});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5388 = ({
VN_OWN Val vn_t20353 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20353});
});
vn_result = ({
VN_OWN Val vn_t20354 = ({
VN_OWN Val vn_t20355 = rt_retain(v_5383);
VN_OWN Val vn_t20356 = rt_int((int64_t)0LL);
rt_array_get(vn_t20355, vn_t20356);
});
VN_OWN Val vn_t20357 = rt_retain(v_5382);
rt_alloc_adt(102, 2, (Val[]){vn_t20354, vn_t20357});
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
if (!vn_t20327) rt_match_fail();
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
VN_OWN Val vn_t20358 = rt_retain(args[0]);
int vn_t20359 = 0;
if (!vn_t20359) {
if (rt_is_adt(vn_t20358) && rt_adt_tag(vn_t20358) == 0) {
vn_t20359 = 1;
{
{ VN_OWN Val v_5389 = ({
VN_OWN Val vn_t20360 = rt_str_new("with", 4);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t20360});
});
{ VN_OWN Val v_5390 = ({
VN_OWN Val vn_t20361 = rt_retain(g_ctor_0);
rt_call_top(fn_779_pPostfix, 1, (Val[]){vn_t20361});
});
{ VN_OWN Val v_5391 = ({
VN_OWN Val vn_t20362 = rt_retain(g_ctor_0);
rt_call_top(fn_772_pUnary, 1, (Val[]){vn_t20362});
});
{ VN_OWN Val v_5392 = rt_str_new("__with_comp", 11);
{ VN_OWN Val v_5393 = ({
VN_OWN Val vn_t20363 = rt_retain(g_ctor_0);
rt_array_new(vn_t20363);
});
{ VN_OWN Val v_5394 = ({
VN_OWN Val vn_t20364 = rt_retain(v_5393);
VN_OWN Val vn_t20365 = ({
VN_OWN Val vn_t20366 = rt_retain(v_5392);
rt_alloc_adt(59, 1, (Val[]){vn_t20366});
});
(rt_array_push(vn_t20364, vn_t20365), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5395 = ({
VN_OWN Val vn_t20367 = rt_retain(v_5393);
VN_OWN Val vn_t20368 = rt_retain(v_5391);
rt_alloc_adt(85, 2, (Val[]){vn_t20367, vn_t20368});
});
{ VN_OWN Val v_5396 = ({
VN_OWN Val vn_t20369 = rt_retain(g_ctor_0);
rt_array_new(vn_t20369);
});
{ VN_OWN Val v_5397 = ({
VN_OWN Val vn_t20370 = rt_retain(v_5396);
VN_OWN Val vn_t20371 = rt_retain(v_5395);
(rt_array_push(vn_t20370, vn_t20371), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t20372 = rt_retain(v_5390);
VN_OWN Val vn_t20373 = rt_retain(v_5396);
rt_alloc_adt(84, 2, (Val[]){vn_t20372, vn_t20373});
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
if (!vn_t20359) rt_match_fail();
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
VN_OWN Val vn_t20374 = rt_retain(args[0]);
int vn_t20375 = 0;
if (!vn_t20375) {
VN_OWN Val v_5398 = rt_retain(vn_t20374);
vn_t20375 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20376 = ({
VN_OWN Val vn_t20378 = rt_retain(v_5398);
rt_retain(rt_rec_get(vn_t20378, 165));
});
VN_OWN Val vn_t20377 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20376, vn_t20377)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20379 = ({
VN_OWN Val vn_t20381 = rt_retain(v_5398);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20381});
});
VN_OWN Val vn_t20380 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t20379, vn_t20380)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20382 = ({
VN_OWN Val vn_t20384 = rt_retain(v_5398);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20384});
});
VN_OWN Val vn_t20383 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t20382, vn_t20383)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20385 = ({
VN_OWN Val vn_t20387 = rt_retain(v_5398);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20387});
});
VN_OWN Val vn_t20386 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t20385, vn_t20386)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20388 = ({
VN_OWN Val vn_t20390 = rt_retain(v_5398);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20390});
});
VN_OWN Val vn_t20389 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t20388, vn_t20389)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20391 = ({
VN_OWN Val vn_t20393 = rt_retain(v_5398);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20393});
});
VN_OWN Val vn_t20392 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t20391, vn_t20392)));
}));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t20375) rt_match_fail();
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
VN_OWN Val vn_t20394 = rt_retain(args[0]);
VN_OWN Val vn_t20395 = rt_retain(args[1]);
int vn_t20396 = 0;
if (!vn_t20396) {
VN_OWN Val v_5399 = rt_retain(vn_t20394);
VN_OWN Val v_5400 = rt_retain(vn_t20395);
vn_t20396 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20397 = ({
VN_OWN Val vn_t20399 = rt_retain(v_5399);
rt_retain(rt_rec_get(vn_t20399, 165));
});
VN_OWN Val vn_t20398 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_ne(vn_t20397, vn_t20398)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20400 = ({
VN_OWN Val vn_t20402 = rt_retain(v_5399);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20402});
});
VN_OWN Val vn_t20401 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t20400, vn_t20401)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20403 = ({
VN_OWN Val vn_t20405 = rt_retain(v_5399);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20405});
});
VN_OWN Val vn_t20404 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t20403, vn_t20404)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20406 = ({
VN_OWN Val vn_t20408 = rt_retain(v_5399);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20408});
});
VN_OWN Val vn_t20407 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t20406, vn_t20407)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20409 = ({
VN_OWN Val vn_t20411 = rt_retain(v_5399);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20411});
});
VN_OWN Val vn_t20410 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t20409, vn_t20410)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20412 = ({
VN_OWN Val vn_t20414 = rt_retain(v_5399);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20414});
});
VN_OWN Val vn_t20413 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t20412, vn_t20413)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20415 = ({
VN_OWN Val vn_t20417 = rt_retain(v_5400);
rt_retain(rt_rec_get(vn_t20417, 165));
});
VN_OWN Val vn_t20416 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20415, vn_t20416)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20418 = ({
VN_OWN Val vn_t20420 = rt_retain(v_5400);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20420});
});
VN_OWN Val vn_t20419 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t20418, vn_t20419)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20421 = ({
VN_OWN Val vn_t20423 = rt_retain(v_5400);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20423});
});
VN_OWN Val vn_t20422 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t20421, vn_t20422)));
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
if (!vn_t20396) rt_match_fail();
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
VN_OWN Val vn_t20424 = rt_retain(args[0]);
VN_OWN Val vn_t20425 = rt_retain(args[1]);
VN_OWN Val vn_t20426 = rt_retain(args[2]);
VN_OWN Val vn_t20427 = rt_retain(args[3]);
int vn_t20428 = 0;
if (!vn_t20428) {
VN_OWN Val v_5401 = rt_retain(vn_t20424);
VN_OWN Val v_5402 = rt_retain(vn_t20425);
VN_OWN Val v_5403 = rt_retain(vn_t20426);
VN_OWN Val v_5404 = rt_retain(vn_t20427);
vn_t20428 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20429 = rt_retain(v_5402);
VN_OWN Val vn_t20430 = rt_retain(v_5403);
rt_retain(vn_bool(rt_ge(vn_t20429, vn_t20430)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20431 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20432 = rt_int((int64_t)1LL);
rt_sub(vn_t20431, vn_t20432);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5405 = ({
VN_OWN Val vn_t20433 = rt_retain(v_5401);
VN_OWN Val vn_t20434 = rt_retain(v_5402);
rt_array_get(vn_t20433, vn_t20434);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20435 = ({
VN_OWN Val vn_t20437 = rt_retain(v_5405);
rt_retain(rt_rec_get(vn_t20437, 165));
});
VN_OWN Val vn_t20436 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20435, vn_t20436)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20438 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20439 = rt_int((int64_t)1LL);
rt_sub(vn_t20438, vn_t20439);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20440 = rt_retain(v_5404);
VN_OWN Val vn_t20441 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20440, vn_t20441)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20442 = ({
VN_OWN Val vn_t20444 = rt_retain(v_5405);
rt_retain(rt_rec_get(vn_t20444, 165));
});
VN_OWN Val vn_t20443 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20442, vn_t20443)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20445 = ({
VN_OWN Val vn_t20447 = rt_retain(v_5405);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20447});
});
VN_OWN Val vn_t20446 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20445, vn_t20446)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5406 = ({
VN_OWN Val vn_t20448 = ({
VN_OWN Val vn_t20449 = rt_retain(v_5402);
VN_OWN Val vn_t20450 = rt_int((int64_t)1LL);
rt_add(vn_t20449, vn_t20450);
});
rt_call_top(fn_856_tokenAt, 1, (Val[]){vn_t20448});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20451 = rt_retain(v_5406);
rt_call_top(fn_909_isHandleClauseKwTok, 1, (Val[]){vn_t20451});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5402);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5401);
Val vn_ta_1 = ({
VN_OWN Val vn_t20452 = rt_retain(v_5402);
VN_OWN Val vn_t20453 = rt_int((int64_t)1LL);
rt_add(vn_t20452, vn_t20453);
});
Val vn_ta_2 = rt_retain(v_5403);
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
VN_OWN Val vn_t20454 = ({
VN_OWN Val vn_t20456 = rt_retain(v_5405);
rt_retain(rt_rec_get(vn_t20456, 165));
});
VN_OWN Val vn_t20455 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20454, vn_t20455)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20457 = ({
VN_OWN Val vn_t20459 = rt_retain(v_5405);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20459});
});
VN_OWN Val vn_t20458 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t20457, vn_t20458)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20460 = ({
VN_OWN Val vn_t20462 = rt_retain(v_5405);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20462});
});
VN_OWN Val vn_t20461 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t20460, vn_t20461)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20463 = ({
VN_OWN Val vn_t20465 = rt_retain(v_5405);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20465});
});
VN_OWN Val vn_t20464 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20463, vn_t20464)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5401);
Val vn_ta_1 = ({
VN_OWN Val vn_t20466 = rt_retain(v_5402);
VN_OWN Val vn_t20467 = rt_int((int64_t)1LL);
rt_add(vn_t20466, vn_t20467);
});
Val vn_ta_2 = rt_retain(v_5403);
Val vn_ta_3 = ({
VN_OWN Val vn_t20468 = rt_retain(v_5404);
VN_OWN Val vn_t20469 = rt_int((int64_t)1LL);
rt_add(vn_t20468, vn_t20469);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20470 = ({
VN_OWN Val vn_t20472 = rt_retain(v_5405);
rt_retain(rt_rec_get(vn_t20472, 165));
});
VN_OWN Val vn_t20471 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20470, vn_t20471)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20473 = ({
VN_OWN Val vn_t20475 = rt_retain(v_5405);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20475});
});
VN_OWN Val vn_t20474 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t20473, vn_t20474)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20476 = ({
VN_OWN Val vn_t20478 = rt_retain(v_5405);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20478});
});
VN_OWN Val vn_t20477 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t20476, vn_t20477)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20479 = ({
VN_OWN Val vn_t20481 = rt_retain(v_5405);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20481});
});
VN_OWN Val vn_t20480 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t20479, vn_t20480)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5401);
Val vn_ta_1 = ({
VN_OWN Val vn_t20482 = rt_retain(v_5402);
VN_OWN Val vn_t20483 = rt_int((int64_t)1LL);
rt_add(vn_t20482, vn_t20483);
});
Val vn_ta_2 = rt_retain(v_5403);
Val vn_ta_3 = ({
VN_OWN Val vn_t20484 = rt_retain(v_5404);
VN_OWN Val vn_t20485 = rt_int((int64_t)1LL);
rt_sub(vn_t20484, vn_t20485);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_5401);
Val vn_ta_1 = ({
VN_OWN Val vn_t20486 = rt_retain(v_5402);
VN_OWN Val vn_t20487 = rt_int((int64_t)1LL);
rt_add(vn_t20486, vn_t20487);
});
Val vn_ta_2 = rt_retain(v_5403);
Val vn_ta_3 = rt_retain(v_5404);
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
if (!vn_t20428) rt_match_fail();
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
VN_OWN Val vn_t20488 = rt_retain(args[0]);
VN_OWN Val vn_t20489 = rt_retain(args[1]);
VN_OWN Val vn_t20490 = rt_retain(args[2]);
VN_OWN Val vn_t20491 = rt_retain(args[3]);
int vn_t20492 = 0;
if (!vn_t20492) {
VN_OWN Val v_5407 = rt_retain(vn_t20488);
VN_OWN Val v_5408 = rt_retain(vn_t20489);
VN_OWN Val v_5409 = rt_retain(vn_t20490);
VN_OWN Val v_5410 = rt_retain(vn_t20491);
vn_t20492 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20493 = rt_retain(v_5408);
VN_OWN Val vn_t20494 = rt_retain(v_5409);
rt_retain(vn_bool(rt_ge(vn_t20493, vn_t20494)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20495 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20496 = rt_int((int64_t)1LL);
rt_sub(vn_t20495, vn_t20496);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5411 = ({
VN_OWN Val vn_t20497 = rt_retain(v_5407);
VN_OWN Val vn_t20498 = rt_retain(v_5408);
rt_array_get(vn_t20497, vn_t20498);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20499 = ({
VN_OWN Val vn_t20501 = rt_retain(v_5411);
rt_retain(rt_rec_get(vn_t20501, 165));
});
VN_OWN Val vn_t20500 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20499, vn_t20500)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20502 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20503 = rt_int((int64_t)1LL);
rt_sub(vn_t20502, vn_t20503);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20504 = ({
VN_OWN Val vn_t20506 = rt_retain(v_5411);
rt_retain(rt_rec_get(vn_t20506, 165));
});
VN_OWN Val vn_t20505 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20504, vn_t20505)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20507 = ({
VN_OWN Val vn_t20509 = rt_retain(v_5411);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20509});
});
VN_OWN Val vn_t20508 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20507, vn_t20508)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5407);
Val vn_ta_1 = ({
VN_OWN Val vn_t20510 = rt_retain(v_5408);
VN_OWN Val vn_t20511 = rt_int((int64_t)1LL);
rt_add(vn_t20510, vn_t20511);
});
Val vn_ta_2 = rt_retain(v_5409);
Val vn_ta_3 = ({
VN_OWN Val vn_t20512 = rt_retain(v_5410);
VN_OWN Val vn_t20513 = rt_int((int64_t)1LL);
rt_add(vn_t20512, vn_t20513);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20514 = ({
VN_OWN Val vn_t20516 = rt_retain(v_5411);
rt_retain(rt_rec_get(vn_t20516, 165));
});
VN_OWN Val vn_t20515 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20514, vn_t20515)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20517 = ({
VN_OWN Val vn_t20519 = rt_retain(v_5411);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20519});
});
VN_OWN Val vn_t20518 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t20517, vn_t20518)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20520 = rt_retain(v_5410);
VN_OWN Val vn_t20521 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_le(vn_t20520, vn_t20521)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5408);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5407);
Val vn_ta_1 = ({
VN_OWN Val vn_t20522 = rt_retain(v_5408);
VN_OWN Val vn_t20523 = rt_int((int64_t)1LL);
rt_add(vn_t20522, vn_t20523);
});
Val vn_ta_2 = rt_retain(v_5409);
Val vn_ta_3 = ({
VN_OWN Val vn_t20524 = rt_retain(v_5410);
VN_OWN Val vn_t20525 = rt_int((int64_t)1LL);
rt_sub(vn_t20524, vn_t20525);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

} else {
Val vn_ta_0 = rt_retain(v_5407);
Val vn_ta_1 = ({
VN_OWN Val vn_t20526 = rt_retain(v_5408);
VN_OWN Val vn_t20527 = rt_int((int64_t)1LL);
rt_add(vn_t20526, vn_t20527);
});
Val vn_ta_2 = rt_retain(v_5409);
Val vn_ta_3 = rt_retain(v_5410);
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
if (!vn_t20492) rt_match_fail();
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
VN_OWN Val vn_t20528 = rt_retain(args[0]);
VN_OWN Val vn_t20529 = rt_retain(args[1]);
VN_OWN Val vn_t20530 = rt_retain(args[2]);
int vn_t20531 = 0;
if (!vn_t20531) {
VN_OWN Val v_5412 = rt_retain(vn_t20528);
VN_OWN Val v_5413 = rt_retain(vn_t20529);
VN_OWN Val v_5414 = rt_retain(vn_t20530);
vn_t20531 = 1;
{
{
VN_OWN Val vn_t20532 = ({
VN_OWN Val vn_t20534 = rt_retain(v_5412);
VN_OWN Val vn_t20535 = rt_int((int64_t)0LL);
rt_array_get(vn_t20534, vn_t20535);
});
int vn_t20533 = 0;
if (!vn_t20533) {
if (rt_is_adt(vn_t20532) && rt_adt_tag(vn_t20532) == 4) {
Val vn_t20537 = rt_adt_field(vn_t20532, 0);
vn_t20533 = 1;
{
{
VN_OWN Val vn_t20536 = rt_str_new("duplicate return clause in handle", 33);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t20536});
}
goto vn_loop_done;

}


}
}
if (!vn_t20533) {
if (rt_is_adt(vn_t20532) && rt_adt_tag(vn_t20532) == 3) {
vn_t20533 = 1;
{
vn_result = ({
VN_OWN Val vn_t20538 = rt_retain(v_5412);
VN_OWN Val vn_t20539 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20540 = ({
VN_OWN Val vn_t20541 = ({
VN_OWN Val vn_t20542 = rt_retain(v_5413);
VN_OWN Val vn_t20543 = rt_retain(v_5414);
rt_alloc_adt(77, 2, (Val[]){vn_t20542, vn_t20543});
});
rt_alloc_adt(4, 1, (Val[]){vn_t20541});
});
(rt_array_set(vn_t20538, vn_t20539, vn_t20540), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}


}
}
if (!vn_t20533) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t20531) rt_match_fail();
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
VN_OWN Val vn_t20544 = rt_retain(args[0]);
VN_OWN Val vn_t20545 = rt_retain(args[1]);
VN_OWN Val vn_t20546 = rt_retain(args[2]);
VN_OWN Val vn_t20547 = rt_retain(args[3]);
int vn_t20548 = 0;
if (!vn_t20548) {
VN_OWN Val v_5415 = rt_retain(vn_t20544);
VN_OWN Val v_5416 = rt_retain(vn_t20545);
VN_OWN Val v_5417 = rt_retain(vn_t20546);
VN_OWN Val v_5418 = rt_retain(vn_t20547);
vn_t20548 = 1;
{
{ VN_OWN Val v_5419 = ({
VN_OWN Val vn_t20549 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t20549});
});
{ VN_OWN Val v_5420 = ({
VN_OWN Val vn_t20550 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t20550});
});
{ VN_OWN Val v_5421 = ({
VN_OWN Val vn_t20551 = rt_int((int64_t)2LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t20551});
});
{ VN_OWN Val v_5422 = ({
VN_OWN Val vn_t20552 = rt_retain(g_ctor_0);
rt_array_new(vn_t20552);
});
{ VN_OWN Val v_5423 = ({
VN_OWN Val vn_t20553 = rt_retain(v_5419);
VN_OWN Val vn_t20554 = rt_retain(v_5415);
VN_OWN Val vn_t20555 = rt_retain(v_5416);
VN_OWN Val vn_t20556 = rt_retain(v_5422);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t20553, vn_t20554, vn_t20555, vn_t20556});
});
{ VN_OWN Val v_5424 = ({
VN_OWN Val vn_t20557 = rt_retain(g_ctor_25);
VN_OWN Val vn_t20558 = rt_retain(g_ctor_30);
VN_OWN Val vn_t20559 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20560 = rt_int((int64_t)0LL);
rt_call_top(fn_674_mkToken, 4, (Val[]){vn_t20557, vn_t20558, vn_t20559, vn_t20560});
});
{ VN_OWN Val v_5425 = ({
VN_OWN Val vn_t20561 = rt_retain(v_5422);
VN_OWN Val vn_t20562 = rt_retain(v_5424);
(rt_array_push(vn_t20561, vn_t20562), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5426 = ({
VN_OWN Val vn_t20563 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20564 = rt_retain(v_5422);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20563, vn_t20564});
});
{ VN_OWN Val v_5427 = ({
VN_OWN Val vn_t20565 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20566 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20565, vn_t20566});
});
{ VN_OWN Val v_5428 = ({
VN_OWN Val vn_t20567 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20568 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20567, vn_t20568});
});
{ VN_OWN Val v_5429 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20569 = rt_str_new("return", 6);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t20569});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5430 = ({
VN_OWN Val vn_t20570 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20570});
});
({
VN_OWN Val v_5431 = ({
VN_OWN Val vn_t20571 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t20571});
});
({
VN_OWN Val v_5432 = ({
VN_OWN Val vn_t20572 = rt_str_new("->", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t20572});
});
({
VN_OWN Val v_5433 = ({
VN_OWN Val vn_t20573 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t20573});
});
({
VN_OWN Val v_5434 = ({
VN_OWN Val vn_t20574 = rt_retain(v_5418);
VN_OWN Val vn_t20575 = rt_retain(v_5431);
VN_OWN Val vn_t20576 = rt_retain(v_5433);
rt_call_top(fn_913_setReturnClause, 3, (Val[]){vn_t20574, vn_t20575, vn_t20576});
});
rt_int((int64_t)0LL);
});
});
});
});
})) : (({
VN_OWN Val v_5435 = ({
VN_OWN Val vn_t20578 = ({
VN_OWN Val vn_t20577 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20577});
});
rt_retain(rt_rec_get(vn_t20578, 166));
});
({
VN_OWN Val v_5436 = ({
VN_OWN Val vn_t20579 = rt_retain(g_ctor_0);
rt_call_top(fn_906_parseHandlerKind, 1, (Val[]){vn_t20579});
});
({
VN_OWN Val v_5437 = ({
VN_OWN Val vn_t20580 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t20580});
});
({
VN_OWN Val v_5438 = ({
VN_OWN Val vn_t20581 = rt_retain(g_ctor_0);
rt_array_new(vn_t20581);
});
({
VN_OWN Val v_5439 = ({
VN_OWN Val vn_t20582 = rt_retain(v_5438);
rt_call_top(fn_919_parseHandleClausePats, 1, (Val[]){vn_t20582});
});
({
VN_OWN Val v_5440 = ({
VN_OWN Val vn_t20583 = rt_str_new("->", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t20583});
});
({
VN_OWN Val v_5441 = ({
VN_OWN Val vn_t20584 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t20584});
});
({
VN_OWN Val v_5442 = ({
VN_OWN Val vn_t20585 = rt_retain(v_5417);
VN_OWN Val vn_t20586 = ({
VN_OWN Val vn_t20587 = rt_retain(v_5436);
VN_OWN Val vn_t20588 = rt_retain(v_5437);
VN_OWN Val vn_t20589 = rt_retain(v_5438);
VN_OWN Val vn_t20590 = rt_retain(v_5441);
VN_OWN Val vn_t20591 = rt_retain(v_5435);
rt_alloc_adt(78, 5, (Val[]){vn_t20587, vn_t20588, vn_t20589, vn_t20590, vn_t20591});
});
(rt_array_push(vn_t20585, vn_t20586), rt_retain(g_ctor_0));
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
{ VN_OWN Val v_5443 = ({
VN_OWN Val vn_t20592 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20593 = rt_retain(v_5419);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20592, vn_t20593});
});
{ VN_OWN Val v_5444 = ({
VN_OWN Val vn_t20594 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20595 = rt_retain(v_5420);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20594, vn_t20595});
});
{
VN_OWN Val vn_t20596 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20597 = rt_retain(v_5421);
vn_result = rt_tail_make(fn_728_pset, 2, (Val[]){vn_t20596, vn_t20597});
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
if (!vn_t20548) rt_match_fail();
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
VN_OWN Val vn_t20598 = rt_retain(args[0]);
VN_OWN Val vn_t20599 = rt_retain(args[1]);
VN_OWN Val vn_t20600 = rt_retain(args[2]);
VN_OWN Val vn_t20601 = rt_retain(args[3]);
VN_OWN Val vn_t20602 = rt_retain(args[4]);
int vn_t20603 = 0;
if (!vn_t20603) {
VN_OWN Val v_5445 = rt_retain(vn_t20598);
VN_OWN Val v_5446 = rt_retain(vn_t20599);
VN_OWN Val v_5447 = rt_retain(vn_t20600);
VN_OWN Val v_5448 = rt_retain(vn_t20601);
VN_OWN Val v_5449 = rt_retain(vn_t20602);
vn_t20603 = 1;
{
{ VN_OWN Val v_5450 = ({
VN_OWN Val vn_t20604 = rt_retain(g_ctor_0);
rt_array_new(vn_t20604);
});
{ VN_OWN Val v_5451 = ({
VN_OWN Val vn_t20605 = rt_retain(v_5450);
VN_OWN Val vn_t20606 = ({
VN_OWN Val vn_t20607 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20608 = rt_int((int64_t)1LL);
rt_sub(vn_t20607, vn_t20608);
});
(rt_array_push(vn_t20605, vn_t20606), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5452 = ({
VN_OWN Val vn_t20609 = rt_retain(v_5445);
VN_OWN Val vn_t20610 = rt_retain(v_5446);
VN_OWN Val vn_t20611 = rt_retain(v_5447);
VN_OWN Val vn_t20612 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20613 = rt_retain(v_5450);
VN_OWN Val vn_t20614 = rt_retain(v_5448);
VN_OWN Val vn_t20615 = rt_retain(v_5449);
rt_call_top(fn_916_parseBraceHandleScan, 7, (Val[]){vn_t20609, vn_t20610, vn_t20611, vn_t20612, vn_t20613, vn_t20614, vn_t20615});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t20603) rt_match_fail();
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
VN_OWN Val vn_t20616 = rt_retain(args[0]);
VN_OWN Val vn_t20617 = rt_retain(args[1]);
VN_OWN Val vn_t20618 = rt_retain(args[2]);
VN_OWN Val vn_t20619 = rt_retain(args[3]);
VN_OWN Val vn_t20620 = rt_retain(args[4]);
VN_OWN Val vn_t20621 = rt_retain(args[5]);
VN_OWN Val vn_t20622 = rt_retain(args[6]);
int vn_t20623 = 0;
if (!vn_t20623) {
VN_OWN Val v_5453 = rt_retain(vn_t20616);
VN_OWN Val v_5454 = rt_retain(vn_t20617);
VN_OWN Val v_5455 = rt_retain(vn_t20618);
VN_OWN Val v_5456 = rt_retain(vn_t20619);
VN_OWN Val v_5457 = rt_retain(vn_t20620);
VN_OWN Val v_5458 = rt_retain(vn_t20621);
VN_OWN Val v_5459 = rt_retain(vn_t20622);
vn_t20623 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20624 = rt_retain(v_5454);
VN_OWN Val vn_t20625 = rt_retain(v_5455);
rt_retain(vn_bool(rt_ge(vn_t20624, vn_t20625)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5460 = ({
VN_OWN Val vn_t20626 = rt_retain(v_5457);
VN_OWN Val vn_t20627 = rt_int((int64_t)0LL);
rt_array_get(vn_t20626, vn_t20627);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20628 = rt_retain(v_5460);
VN_OWN Val vn_t20629 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t20628, vn_t20629)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20630 = rt_retain(v_5460);
VN_OWN Val vn_t20631 = rt_retain(v_5455);
VN_OWN Val vn_t20632 = rt_retain(v_5458);
VN_OWN Val vn_t20633 = rt_retain(v_5459);
vn_result = rt_tail_make(fn_914_parseHandleClauseSlice, 4, (Val[]){vn_t20630, vn_t20631, vn_t20632, vn_t20633});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_5461 = ({
VN_OWN Val vn_t20634 = rt_retain(v_5453);
VN_OWN Val vn_t20635 = rt_retain(v_5454);
rt_array_get(vn_t20634, vn_t20635);
});
{ VN_OWN Val v_5462 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20636 = rt_retain(v_5454);
VN_OWN Val vn_t20637 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t20636, vn_t20637)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20638 = rt_retain(v_5453);
VN_OWN Val vn_t20639 = ({
VN_OWN Val vn_t20640 = rt_retain(v_5454);
VN_OWN Val vn_t20641 = rt_int((int64_t)1LL);
rt_sub(vn_t20640, vn_t20641);
});
rt_array_get(vn_t20638, vn_t20639);
})) : (({
VN_OWN Val vn_t20642 = rt_retain(g_ctor_25);
VN_OWN Val vn_t20643 = rt_retain(g_ctor_30);
VN_OWN Val vn_t20644 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20645 = rt_int((int64_t)0LL);
rt_call_top(fn_674_mkToken, 4, (Val[]){vn_t20642, vn_t20643, vn_t20644, vn_t20645});
}));
});
{ VN_OWN Val v_5463 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20646 = rt_retain(v_5456);
VN_OWN Val vn_t20647 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20646, vn_t20647)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20648 = ({
VN_OWN Val vn_t20650 = rt_retain(v_5461);
VN_OWN Val vn_t20651 = rt_retain(v_5462);
rt_call_top(fn_910_isHandleClauseStartTok, 2, (Val[]){vn_t20650, vn_t20651});
});
VN_OWN Val vn_t20649 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20648, vn_t20649)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5464 = ({
VN_OWN Val vn_t20652 = rt_retain(v_5457);
VN_OWN Val vn_t20653 = rt_int((int64_t)0LL);
rt_array_get(vn_t20652, vn_t20653);
});
({
VN_OWN Val v_5465 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20654 = rt_retain(v_5464);
VN_OWN Val vn_t20655 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t20654, vn_t20655)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20656 = rt_retain(v_5464);
VN_OWN Val vn_t20657 = rt_retain(v_5454);
VN_OWN Val vn_t20658 = rt_retain(v_5458);
VN_OWN Val vn_t20659 = rt_retain(v_5459);
rt_call_top(fn_914_parseHandleClauseSlice, 4, (Val[]){vn_t20656, vn_t20657, vn_t20658, vn_t20659});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val vn_t20660 = rt_retain(v_5457);
VN_OWN Val vn_t20661 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20662 = rt_retain(v_5454);
(rt_array_set(vn_t20660, vn_t20661, vn_t20662), rt_retain(g_ctor_0));
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5466 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20663 = ({
VN_OWN Val vn_t20665 = rt_retain(v_5461);
rt_retain(rt_rec_get(vn_t20665, 165));
});
VN_OWN Val vn_t20664 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20663, vn_t20664)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20666 = ({
VN_OWN Val vn_t20668 = rt_retain(v_5461);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20668});
});
VN_OWN Val vn_t20667 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t20666, vn_t20667)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20669 = ({
VN_OWN Val vn_t20671 = rt_retain(v_5461);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20671});
});
VN_OWN Val vn_t20670 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t20669, vn_t20670)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20672 = ({
VN_OWN Val vn_t20674 = rt_retain(v_5461);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20674});
});
VN_OWN Val vn_t20673 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20672, vn_t20673)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20675 = rt_retain(v_5456);
VN_OWN Val vn_t20676 = rt_int((int64_t)1LL);
rt_add(vn_t20675, vn_t20676);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20677 = ({
VN_OWN Val vn_t20679 = rt_retain(v_5461);
rt_retain(rt_rec_get(vn_t20679, 165));
});
VN_OWN Val vn_t20678 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20677, vn_t20678)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20680 = ({
VN_OWN Val vn_t20682 = rt_retain(v_5461);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20682});
});
VN_OWN Val vn_t20681 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t20680, vn_t20681)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20683 = ({
VN_OWN Val vn_t20685 = rt_retain(v_5461);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20685});
});
VN_OWN Val vn_t20684 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t20683, vn_t20684)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20686 = ({
VN_OWN Val vn_t20688 = rt_retain(v_5461);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20688});
});
VN_OWN Val vn_t20687 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t20686, vn_t20687)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20689 = rt_retain(v_5456);
VN_OWN Val vn_t20690 = rt_int((int64_t)1LL);
rt_sub(vn_t20689, vn_t20690);
})) : (rt_retain(v_5456));
}));
});
Val vn_ta_0 = rt_retain(v_5453);
Val vn_ta_1 = ({
VN_OWN Val vn_t20691 = rt_retain(v_5454);
VN_OWN Val vn_t20692 = rt_int((int64_t)1LL);
rt_add(vn_t20691, vn_t20692);
});
Val vn_ta_2 = rt_retain(v_5455);
Val vn_ta_3 = rt_retain(v_5466);
Val vn_ta_4 = rt_retain(v_5457);
Val vn_ta_5 = rt_retain(v_5458);
Val vn_ta_6 = rt_retain(v_5459);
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
if (!vn_t20623) rt_match_fail();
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
VN_OWN Val vn_t20693 = rt_retain(args[0]);
int vn_t20694 = 0;
if (!vn_t20694) {
if (rt_is_adt(vn_t20693) && rt_adt_tag(vn_t20693) == 0) {
vn_t20694 = 1;
{
{ VN_OWN Val v_5467 = ({
VN_OWN Val vn_t20695 = rt_str_new("handle", 6);
rt_call_top(fn_741_expectKw, 1, (Val[]){vn_t20695});
});
{ VN_OWN Val v_5468 = ({
VN_OWN Val vn_t20696 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t20696});
});
{ VN_OWN Val v_5469 = ({
VN_OWN Val vn_t20697 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t20697});
});
{ VN_OWN Val v_5470 = ({
VN_OWN Val vn_t20698 = rt_retain(v_5469);
VN_OWN Val vn_t20699 = rt_retain(v_5468);
VN_OWN Val vn_t20700 = ({
VN_OWN Val vn_t20701 = rt_retain(v_5469);
rt_array_length(vn_t20701);
});
VN_OWN Val vn_t20702 = rt_int((int64_t)0LL);
rt_call_top(fn_911_findHandleBraceIdx, 4, (Val[]){vn_t20698, vn_t20699, vn_t20700, vn_t20702});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20703 = rt_retain(v_5470);
VN_OWN Val vn_t20704 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t20703, vn_t20704)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5471 = ({
VN_OWN Val vn_t20705 = rt_retain(v_5468);
VN_OWN Val vn_t20706 = rt_retain(v_5470);
rt_call_top(fn_806_parseSliceExpr, 2, (Val[]){vn_t20705, vn_t20706});
});
{ VN_OWN Val v_5472 = ({
VN_OWN Val vn_t20707 = rt_retain(v_5469);
VN_OWN Val vn_t20708 = ({
VN_OWN Val vn_t20709 = rt_retain(v_5470);
VN_OWN Val vn_t20710 = rt_int((int64_t)1LL);
rt_add(vn_t20709, vn_t20710);
});
VN_OWN Val vn_t20711 = ({
VN_OWN Val vn_t20712 = rt_retain(v_5469);
rt_array_length(vn_t20712);
});
VN_OWN Val vn_t20713 = rt_int((int64_t)1LL);
rt_call_top(fn_912_findBraceCloseFrom, 4, (Val[]){vn_t20707, vn_t20708, vn_t20711, vn_t20713});
});
{ VN_OWN Val v_5473 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20714 = rt_retain(v_5472);
VN_OWN Val vn_t20715 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t20714, vn_t20715)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20716 = rt_str_new("unterminated brace handler block", 32);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20716});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5474 = ({
VN_OWN Val vn_t20717 = rt_retain(g_ctor_0);
rt_array_new(vn_t20717);
});
{ VN_OWN Val v_5475 = ({
VN_OWN Val vn_t20718 = rt_retain(g_ctor_0);
rt_array_new(vn_t20718);
});
{ VN_OWN Val v_5476 = ({
VN_OWN Val vn_t20719 = rt_retain(v_5475);
VN_OWN Val vn_t20720 = rt_retain(g_ctor_3);
(rt_array_push(vn_t20719, vn_t20720), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5477 = ({
VN_OWN Val vn_t20721 = rt_retain(v_5469);
VN_OWN Val vn_t20722 = ({
VN_OWN Val vn_t20723 = rt_retain(v_5470);
VN_OWN Val vn_t20724 = rt_int((int64_t)1LL);
rt_add(vn_t20723, vn_t20724);
});
VN_OWN Val vn_t20725 = rt_retain(v_5472);
VN_OWN Val vn_t20726 = rt_retain(v_5474);
VN_OWN Val vn_t20727 = rt_retain(v_5475);
rt_call_top(fn_915_parseBraceHandleClauses, 5, (Val[]){vn_t20721, vn_t20722, vn_t20725, vn_t20726, vn_t20727});
});
{ VN_OWN Val v_5478 = ({
VN_OWN Val vn_t20728 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20729 = ({
VN_OWN Val vn_t20730 = rt_retain(v_5472);
VN_OWN Val vn_t20731 = rt_int((int64_t)1LL);
rt_add(vn_t20730, vn_t20731);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20728, vn_t20729});
});
vn_result = ({
VN_OWN Val vn_t20732 = rt_retain(v_5471);
VN_OWN Val vn_t20733 = ({
VN_OWN Val vn_t20734 = rt_retain(v_5475);
VN_OWN Val vn_t20735 = rt_int((int64_t)0LL);
rt_array_get(vn_t20734, vn_t20735);
});
VN_OWN Val vn_t20736 = rt_retain(v_5474);
rt_alloc_adt(98, 3, (Val[]){vn_t20732, vn_t20733, vn_t20736});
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
{ VN_OWN Val v_5479 = ({
VN_OWN Val vn_t20737 = rt_retain(g_ctor_0);
rt_call_top(fn_745_pExprStart, 1, (Val[]){vn_t20737});
});
{ VN_OWN Val v_5480 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20738 = ({
VN_OWN Val vn_t20741 = ({
VN_OWN Val vn_t20740 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20740});
});
rt_retain(rt_rec_get(vn_t20741, 165));
});
VN_OWN Val vn_t20739 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20738, vn_t20739)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20742 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20742});
})) : (({
VN_OWN Val vn_t20743 = rt_str_new("expected newline after handle expression", 40);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20743});
}));
});
{ VN_OWN Val v_5481 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20744 = ({
VN_OWN Val vn_t20747 = ({
VN_OWN Val vn_t20746 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20746});
});
rt_retain(rt_rec_get(vn_t20747, 165));
});
VN_OWN Val vn_t20745 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t20744, vn_t20745)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20748 = rt_str_new("expected indented handler clauses", 33);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20748});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5482 = ({
VN_OWN Val vn_t20749 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20749});
});
{ VN_OWN Val v_5483 = ({
VN_OWN Val vn_t20750 = rt_retain(g_ctor_0);
rt_array_new(vn_t20750);
});
{ VN_OWN Val v_5484 = ({
VN_OWN Val vn_t20751 = rt_retain(g_ctor_0);
rt_array_new(vn_t20751);
});
{ VN_OWN Val v_5485 = ({
VN_OWN Val vn_t20752 = rt_retain(v_5484);
VN_OWN Val vn_t20753 = rt_retain(g_ctor_3);
(rt_array_push(vn_t20752, vn_t20753), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5486 = ({
VN_OWN Val vn_t20754 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t20754});
});
{ VN_OWN Val v_5487 = ({
VN_OWN Val vn_t20755 = rt_retain(v_5483);
VN_OWN Val vn_t20756 = rt_retain(v_5484);
rt_call_top(fn_918_parseHandleClauses, 2, (Val[]){vn_t20755, vn_t20756});
});
{ VN_OWN Val v_5488 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20757 = ({
VN_OWN Val vn_t20760 = ({
VN_OWN Val vn_t20759 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20759});
});
rt_retain(rt_rec_get(vn_t20760, 165));
});
VN_OWN Val vn_t20758 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t20757, vn_t20758)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20761 = rt_str_new("unterminated handle expression", 30);
rt_call_top(fn_734_perr, 1, (Val[]){vn_t20761});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5489 = ({
VN_OWN Val vn_t20762 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20762});
});
vn_result = ({
VN_OWN Val vn_t20763 = rt_retain(v_5479);
VN_OWN Val vn_t20764 = ({
VN_OWN Val vn_t20765 = rt_retain(v_5484);
VN_OWN Val vn_t20766 = rt_int((int64_t)0LL);
rt_array_get(vn_t20765, vn_t20766);
});
VN_OWN Val vn_t20767 = rt_retain(v_5483);
rt_alloc_adt(98, 3, (Val[]){vn_t20763, vn_t20764, vn_t20767});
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
if (!vn_t20694) rt_match_fail();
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
VN_OWN Val vn_t20768 = rt_retain(args[0]);
VN_OWN Val vn_t20769 = rt_retain(args[1]);
int vn_t20770 = 0;
if (!vn_t20770) {
VN_OWN Val v_5490 = rt_retain(vn_t20768);
VN_OWN Val v_5491 = rt_retain(vn_t20769);
vn_t20770 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20771 = ({
VN_OWN Val vn_t20774 = ({
VN_OWN Val vn_t20773 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20773});
});
rt_retain(rt_rec_get(vn_t20774, 165));
});
VN_OWN Val vn_t20772 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20771, vn_t20772)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20775 = ({
VN_OWN Val vn_t20778 = ({
VN_OWN Val vn_t20777 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20777});
});
rt_retain(rt_rec_get(vn_t20778, 165));
});
VN_OWN Val vn_t20776 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20775, vn_t20776)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20779 = rt_str_new("unterminated handle expression", 30);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t20779});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5492 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20780 = rt_str_new("return", 6);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t20780});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5493 = ({
VN_OWN Val vn_t20781 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20781});
});
({
VN_OWN Val v_5494 = ({
VN_OWN Val vn_t20782 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t20782});
});
({
VN_OWN Val v_5495 = ({
VN_OWN Val vn_t20783 = rt_str_new("->", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t20783});
});
({
VN_OWN Val v_5496 = ({
VN_OWN Val vn_t20784 = rt_retain(g_ctor_0);
rt_call_top(fn_794_parseBranch, 1, (Val[]){vn_t20784});
});
({
VN_OWN Val v_5497 = ({
VN_OWN Val vn_t20785 = rt_retain(v_5491);
VN_OWN Val vn_t20786 = rt_retain(v_5494);
VN_OWN Val vn_t20787 = rt_retain(v_5496);
rt_call_top(fn_913_setReturnClause, 3, (Val[]){vn_t20785, vn_t20786, vn_t20787});
});
rt_int((int64_t)0LL);
});
});
});
});
})) : (({
VN_OWN Val v_5498 = ({
VN_OWN Val vn_t20789 = ({
VN_OWN Val vn_t20788 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20788});
});
rt_retain(rt_rec_get(vn_t20789, 166));
});
({
VN_OWN Val v_5499 = ({
VN_OWN Val vn_t20790 = rt_retain(g_ctor_0);
rt_call_top(fn_906_parseHandlerKind, 1, (Val[]){vn_t20790});
});
({
VN_OWN Val v_5500 = ({
VN_OWN Val vn_t20791 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t20791});
});
({
VN_OWN Val v_5501 = ({
VN_OWN Val vn_t20792 = rt_retain(g_ctor_0);
rt_array_new(vn_t20792);
});
({
VN_OWN Val v_5502 = ({
VN_OWN Val vn_t20793 = rt_retain(v_5501);
rt_call_top(fn_919_parseHandleClausePats, 1, (Val[]){vn_t20793});
});
({
VN_OWN Val v_5503 = ({
VN_OWN Val vn_t20794 = rt_str_new("->", 2);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t20794});
});
({
VN_OWN Val v_5504 = ({
VN_OWN Val vn_t20795 = rt_retain(g_ctor_0);
rt_call_top(fn_794_parseBranch, 1, (Val[]){vn_t20795});
});
({
VN_OWN Val vn_t20796 = rt_retain(v_5490);
VN_OWN Val vn_t20797 = ({
VN_OWN Val vn_t20798 = rt_retain(v_5499);
VN_OWN Val vn_t20799 = rt_retain(v_5500);
VN_OWN Val vn_t20800 = rt_retain(v_5501);
VN_OWN Val vn_t20801 = rt_retain(v_5504);
VN_OWN Val vn_t20802 = rt_retain(v_5498);
rt_alloc_adt(78, 5, (Val[]){vn_t20798, vn_t20799, vn_t20800, vn_t20801, vn_t20802});
});
(rt_array_push(vn_t20796, vn_t20797), rt_retain(g_ctor_0));
});
});
});
});
});
});
});
}));
});
{ VN_OWN Val v_5505 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20803 = ({
VN_OWN Val vn_t20806 = ({
VN_OWN Val vn_t20805 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20805});
});
rt_retain(rt_rec_get(vn_t20806, 165));
});
VN_OWN Val vn_t20804 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20803, vn_t20804)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20807 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t20807});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5506 = ({
VN_OWN Val vn_t20808 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t20808});
});
Val vn_ta_0 = rt_retain(v_5490);
Val vn_ta_1 = rt_retain(v_5491);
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
if (!vn_t20770) rt_match_fail();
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
VN_OWN Val vn_t20809 = rt_retain(args[0]);
int vn_t20810 = 0;
if (!vn_t20810) {
VN_OWN Val v_5507 = rt_retain(vn_t20809);
vn_t20810 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20811 = rt_str_new("->", 2);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t20811});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20812 = ({
VN_OWN Val vn_t20815 = ({
VN_OWN Val vn_t20814 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20814});
});
rt_retain(rt_rec_get(vn_t20815, 165));
});
VN_OWN Val vn_t20813 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20812, vn_t20813)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20816 = ({
VN_OWN Val vn_t20819 = ({
VN_OWN Val vn_t20818 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20818});
});
rt_retain(rt_rec_get(vn_t20819, 165));
});
VN_OWN Val vn_t20817 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20816, vn_t20817)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20820 = ({
VN_OWN Val vn_t20823 = ({
VN_OWN Val vn_t20822 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20822});
});
rt_retain(rt_rec_get(vn_t20823, 165));
});
VN_OWN Val vn_t20821 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20820, vn_t20821)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20824 = rt_str_new("expected '->' in handler clause", 31);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t20824});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5508 = ({
VN_OWN Val vn_t20825 = rt_retain(v_5507);
VN_OWN Val vn_t20826 = ({
VN_OWN Val vn_t20827 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t20827});
});
(rt_array_push(vn_t20825, vn_t20826), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5507);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}
}

}

}
if (!vn_t20810) rt_match_fail();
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
VN_OWN Val vn_t20828 = rt_retain(args[0]);
int vn_t20829 = 0;
if (!vn_t20829) {
VN_OWN Val v_5509 = rt_retain(vn_t20828);
vn_t20829 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20830 = rt_str_new("=", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t20830});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20831 = rt_str_new("|", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t20831});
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
VN_OWN Val vn_t20832 = ({
VN_OWN Val vn_t20835 = ({
VN_OWN Val vn_t20834 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20834});
});
rt_retain(rt_rec_get(vn_t20835, 165));
});
VN_OWN Val vn_t20833 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20832, vn_t20833)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20836 = ({
VN_OWN Val vn_t20839 = ({
VN_OWN Val vn_t20838 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t20838});
});
rt_retain(rt_rec_get(vn_t20839, 165));
});
VN_OWN Val vn_t20837 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t20836, vn_t20837)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20840 = ({
VN_OWN Val vn_t20843 = ({
VN_OWN Val vn_t20842 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t20842});
});
rt_retain(rt_rec_get(vn_t20843, 165));
});
VN_OWN Val vn_t20841 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20840, vn_t20841)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20844 = ({
VN_OWN Val vn_t20846 = ({
VN_OWN Val vn_t20847 = rt_int((int64_t)2LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t20847});
});
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20846});
});
VN_OWN Val vn_t20845 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t20844, vn_t20845)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20848 = ({
VN_OWN Val vn_t20851 = ({
VN_OWN Val vn_t20850 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20850});
});
rt_retain(rt_rec_get(vn_t20851, 165));
});
VN_OWN Val vn_t20849 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20848, vn_t20849)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20852 = ({
VN_OWN Val vn_t20855 = ({
VN_OWN Val vn_t20854 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20854});
});
rt_retain(rt_rec_get(vn_t20855, 165));
});
VN_OWN Val vn_t20853 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20852, vn_t20853)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20856 = ({
VN_OWN Val vn_t20859 = ({
VN_OWN Val vn_t20858 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20858});
});
rt_retain(rt_rec_get(vn_t20859, 165));
});
VN_OWN Val vn_t20857 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20856, vn_t20857)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20860 = rt_str_new("expected '=' in function clause", 31);
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t20860});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5510 = ({
VN_OWN Val vn_t20861 = rt_retain(v_5509);
VN_OWN Val vn_t20862 = ({
VN_OWN Val vn_t20863 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t20863});
});
(rt_array_push(vn_t20861, vn_t20862), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5509);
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
if (!vn_t20829) rt_match_fail();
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
VN_OWN Val vn_t20864 = rt_retain(args[0]);
int vn_t20865 = 0;
if (!vn_t20865) {
VN_OWN Val v_5511 = rt_retain(vn_t20864);
vn_t20865 = 1;
{
{ VN_OWN Val v_5512 = ({
VN_OWN Val vn_t20866 = rt_retain(v_5511);
rt_array_length(vn_t20866);
});
{ VN_OWN Val v_5513 = ({
VN_OWN Val vn_t20867 = rt_retain(v_5511);
VN_OWN Val vn_t20868 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20869 = rt_retain(v_5512);
rt_call_top(fn_922_prescanFixitiesGo, 3, (Val[]){vn_t20867, vn_t20868, vn_t20869});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t20865) rt_match_fail();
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
VN_OWN Val vn_t20870 = rt_retain(args[0]);
VN_OWN Val vn_t20871 = rt_retain(args[1]);
VN_OWN Val vn_t20872 = rt_retain(args[2]);
int vn_t20873 = 0;
if (!vn_t20873) {
VN_OWN Val v_5514 = rt_retain(vn_t20870);
VN_OWN Val v_5515 = rt_retain(vn_t20871);
VN_OWN Val v_5516 = rt_retain(vn_t20872);
vn_t20873 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20874 = rt_retain(v_5515);
VN_OWN Val vn_t20875 = rt_retain(v_5516);
rt_retain(vn_bool(rt_ge(vn_t20874, vn_t20875)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5517 = ({
VN_OWN Val vn_t20876 = rt_retain(v_5514);
VN_OWN Val vn_t20877 = rt_retain(v_5515);
rt_array_get(vn_t20876, vn_t20877);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20878 = ({
VN_OWN Val vn_t20880 = rt_retain(v_5517);
rt_retain(rt_rec_get(vn_t20880, 165));
});
VN_OWN Val vn_t20879 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20878, vn_t20879)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20881 = ({
VN_OWN Val vn_t20883 = rt_retain(v_5517);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20883});
});
VN_OWN Val vn_t20882 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t20881, vn_t20882)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20884 = ({
VN_OWN Val vn_t20886 = rt_retain(v_5517);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20886});
});
VN_OWN Val vn_t20885 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t20884, vn_t20885)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20887 = ({
VN_OWN Val vn_t20889 = rt_retain(v_5517);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20889});
});
VN_OWN Val vn_t20888 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t20887, vn_t20888)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5518 = ({
VN_OWN Val vn_t20890 = rt_retain(v_5514);
VN_OWN Val vn_t20891 = rt_retain(v_5515);
VN_OWN Val vn_t20892 = rt_retain(v_5516);
VN_OWN Val vn_t20893 = ({
VN_OWN Val vn_t20894 = rt_retain(v_5517);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20894});
});
rt_call_top(fn_923_prescanFixityAt, 4, (Val[]){vn_t20890, vn_t20891, vn_t20892, vn_t20893});
});
Val vn_ta_0 = rt_retain(v_5514);
Val vn_ta_1 = ({
VN_OWN Val vn_t20895 = rt_retain(v_5515);
VN_OWN Val vn_t20896 = rt_int((int64_t)1LL);
rt_add(vn_t20895, vn_t20896);
});
Val vn_ta_2 = rt_retain(v_5516);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_5514);
Val vn_ta_1 = ({
VN_OWN Val vn_t20897 = rt_retain(v_5515);
VN_OWN Val vn_t20898 = rt_int((int64_t)1LL);
rt_add(vn_t20897, vn_t20898);
});
Val vn_ta_2 = rt_retain(v_5516);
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
if (!vn_t20873) rt_match_fail();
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
VN_OWN Val vn_t20899 = rt_retain(args[0]);
VN_OWN Val vn_t20900 = rt_retain(args[1]);
VN_OWN Val vn_t20901 = rt_retain(args[2]);
VN_OWN Val vn_t20902 = rt_retain(args[3]);
int vn_t20903 = 0;
if (!vn_t20903) {
VN_OWN Val v_5519 = rt_retain(vn_t20899);
VN_OWN Val v_5520 = rt_retain(vn_t20900);
VN_OWN Val v_5521 = rt_retain(vn_t20901);
VN_OWN Val v_5522 = rt_retain(vn_t20902);
vn_t20903 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20904 = ({
VN_OWN Val vn_t20906 = rt_retain(v_5520);
VN_OWN Val vn_t20907 = rt_int((int64_t)2LL);
rt_add(vn_t20906, vn_t20907);
});
VN_OWN Val vn_t20905 = rt_retain(v_5521);
rt_retain(vn_bool(rt_lt(vn_t20904, vn_t20905)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5523 = ({
VN_OWN Val vn_t20908 = rt_retain(v_5519);
VN_OWN Val vn_t20909 = ({
VN_OWN Val vn_t20910 = rt_retain(v_5520);
VN_OWN Val vn_t20911 = rt_int((int64_t)1LL);
rt_add(vn_t20910, vn_t20911);
});
rt_array_get(vn_t20908, vn_t20909);
});
{ VN_OWN Val v_5524 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20912 = rt_retain(v_5522);
VN_OWN Val vn_t20913 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t20912, vn_t20913)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20914 = rt_retain(v_5522);
VN_OWN Val vn_t20915 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t20914, vn_t20915)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)2LL));
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20916 = ({
VN_OWN Val vn_t20918 = rt_retain(v_5523);
rt_retain(rt_rec_get(vn_t20918, 165));
});
VN_OWN Val vn_t20917 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t20916, vn_t20917)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20919 = rt_retain(v_5519);
VN_OWN Val vn_t20920 = ({
VN_OWN Val vn_t20921 = rt_retain(v_5520);
VN_OWN Val vn_t20922 = rt_int((int64_t)2LL);
rt_add(vn_t20921, vn_t20922);
});
VN_OWN Val vn_t20923 = rt_retain(v_5521);
VN_OWN Val vn_t20924 = ({
VN_OWN Val vn_t20925 = ({
VN_OWN Val vn_t20927 = ({
VN_OWN Val vn_t20929 = rt_retain(v_5523);
rt_call_top(fn_152_tokInt, 1, (Val[]){vn_t20929});
});
VN_OWN Val vn_t20928 = rt_int((int64_t)4LL);
rt_mul(vn_t20927, vn_t20928);
});
VN_OWN Val vn_t20926 = rt_retain(v_5524);
rt_add(vn_t20925, vn_t20926);
});
vn_result = rt_tail_make(fn_924_prescanFixityOps, 4, (Val[]){vn_t20919, vn_t20920, vn_t20923, vn_t20924});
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
if (!vn_t20903) rt_match_fail();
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
VN_OWN Val vn_t20930 = rt_retain(args[0]);
VN_OWN Val vn_t20931 = rt_retain(args[1]);
VN_OWN Val vn_t20932 = rt_retain(args[2]);
VN_OWN Val vn_t20933 = rt_retain(args[3]);
int vn_t20934 = 0;
if (!vn_t20934) {
VN_OWN Val v_5525 = rt_retain(vn_t20930);
VN_OWN Val v_5526 = rt_retain(vn_t20931);
VN_OWN Val v_5527 = rt_retain(vn_t20932);
VN_OWN Val v_5528 = rt_retain(vn_t20933);
vn_t20934 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20935 = rt_retain(v_5526);
VN_OWN Val vn_t20936 = rt_retain(v_5527);
rt_retain(vn_bool(rt_ge(vn_t20935, vn_t20936)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5529 = ({
VN_OWN Val vn_t20937 = rt_retain(v_5525);
VN_OWN Val vn_t20938 = rt_retain(v_5526);
rt_array_get(vn_t20937, vn_t20938);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20939 = ({
VN_OWN Val vn_t20941 = rt_retain(v_5529);
rt_retain(rt_rec_get(vn_t20941, 165));
});
VN_OWN Val vn_t20940 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20939, vn_t20940)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20942 = ({
VN_OWN Val vn_t20944 = rt_retain(v_5529);
rt_retain(rt_rec_get(vn_t20944, 165));
});
VN_OWN Val vn_t20943 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20942, vn_t20943)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5530 = ({
VN_OWN Val vn_t20945 = get_25_gFixities();
VN_OWN Val vn_t20946 = ({
VN_OWN Val vn_t20947 = rt_retain(v_5529);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20947});
});
VN_OWN Val vn_t20948 = rt_retain(v_5528);
(rt_map_set(vn_t20945, vn_t20946, vn_t20948), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20949 = ({
VN_OWN Val vn_t20951 = rt_retain(v_5526);
VN_OWN Val vn_t20952 = rt_int((int64_t)1LL);
rt_add(vn_t20951, vn_t20952);
});
VN_OWN Val vn_t20950 = rt_retain(v_5527);
rt_retain(vn_bool(rt_lt(vn_t20949, vn_t20950)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5531 = ({
VN_OWN Val vn_t20953 = rt_retain(v_5525);
VN_OWN Val vn_t20954 = ({
VN_OWN Val vn_t20955 = rt_retain(v_5526);
VN_OWN Val vn_t20956 = rt_int((int64_t)1LL);
rt_add(vn_t20955, vn_t20956);
});
rt_array_get(vn_t20953, vn_t20954);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20957 = ({
VN_OWN Val vn_t20959 = rt_retain(v_5531);
rt_retain(rt_rec_get(vn_t20959, 165));
});
VN_OWN Val vn_t20958 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20957, vn_t20958)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20960 = ({
VN_OWN Val vn_t20962 = rt_retain(v_5531);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t20962});
});
VN_OWN Val vn_t20961 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t20960, vn_t20961)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5525);
Val vn_ta_1 = ({
VN_OWN Val vn_t20963 = rt_retain(v_5526);
VN_OWN Val vn_t20964 = rt_int((int64_t)2LL);
rt_add(vn_t20963, vn_t20964);
});
Val vn_ta_2 = rt_retain(v_5527);
Val vn_ta_3 = rt_retain(v_5528);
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
if (!vn_t20934) rt_match_fail();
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
VN_OWN Val vn_t20965 = rt_retain(args[0]);
VN_OWN Val vn_t20966 = rt_retain(args[1]);
int vn_t20967 = 0;
if (!vn_t20967) {
VN_OWN Val v_5532 = rt_retain(vn_t20965);
VN_OWN Val v_5533 = rt_retain(vn_t20966);
vn_t20967 = 1;
{
{ VN_OWN Val v_5534 = ({
VN_OWN Val vn_t20968 = ({
VN_OWN Val vn_t20969 = rt_retain(v_5533);
rt_read_file(vn_t20969);
});
VN_OWN Val vn_t20970 = rt_retain(v_5533);
rt_call_top(fn_725_lexSource, 2, (Val[]){vn_t20968, vn_t20970});
});
{ VN_OWN Val v_5535 = ({
VN_OWN Val vn_t20971 = rt_retain(v_5534);
rt_call_top(fn_921_prescanFixities, 1, (Val[]){vn_t20971});
});
{ VN_OWN Val v_5536 = ({
VN_OWN Val vn_t20972 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20973 = rt_retain(v_5534);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20972, vn_t20973});
});
{ VN_OWN Val v_5537 = ({
VN_OWN Val vn_t20974 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20975 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20974, vn_t20975});
});
{ VN_OWN Val v_5538 = ({
VN_OWN Val vn_t20976 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20977 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20976, vn_t20977});
});
{ VN_OWN Val v_5539 = ({
VN_OWN Val vn_t20978 = rt_int((int64_t)3LL);
VN_OWN Val vn_t20979 = rt_retain(v_5533);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t20978, vn_t20979});
});
{ VN_OWN Val v_5540 = ({
VN_OWN Val vn_t20980 = rt_retain(g_ctor_0);
rt_array_new(vn_t20980);
});
{ VN_OWN Val v_5541 = ({
VN_OWN Val vn_t20981 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t20981});
});
{ VN_OWN Val v_5542 = ({
VN_OWN Val vn_t20982 = rt_retain(v_5540);
rt_call_top(fn_926_parseModuleDecls, 1, (Val[]){vn_t20982});
});
{
VN_OWN Val vn_t20983 = rt_retain(v_5532);
VN_OWN Val vn_t20984 = rt_retain(v_5533);
VN_OWN Val vn_t20985 = rt_retain(v_5540);
vn_result = rt_tail_make(fn_156_mkSurfaceModule, 3, (Val[]){vn_t20983, vn_t20984, vn_t20985});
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
if (!vn_t20967) rt_match_fail();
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
VN_OWN Val vn_t20986 = rt_retain(args[0]);
int vn_t20987 = 0;
if (!vn_t20987) {
VN_OWN Val v_5543 = rt_retain(vn_t20986);
vn_t20987 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20988 = ({
VN_OWN Val vn_t20991 = ({
VN_OWN Val vn_t20990 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t20990});
});
rt_retain(rt_rec_get(vn_t20991, 165));
});
VN_OWN Val vn_t20989 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20988, vn_t20989)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5544 = ({
VN_OWN Val vn_t20992 = rt_retain(v_5543);
VN_OWN Val vn_t20993 = ({
VN_OWN Val vn_t20994 = rt_retain(g_ctor_0);
rt_call_top(fn_898_parseTopDecl, 1, (Val[]){vn_t20994});
});
(rt_array_push(vn_t20992, vn_t20993), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5545 = ({
VN_OWN Val vn_t20995 = rt_retain(g_ctor_0);
rt_call_top(fn_732_pskipNewlines, 1, (Val[]){vn_t20995});
});
Val vn_ta_0 = rt_retain(v_5543);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t20987) rt_match_fail();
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
VN_OWN Val vn_t20996 = rt_retain(args[0]);
int vn_t20997 = 0;
if (!vn_t20997) {
if (rt_is_adt(vn_t20996) && rt_adt_tag(vn_t20996) == 0) {
vn_t20997 = 1;
{
vn_result = ({
VN_OWN Val vn_t20998 = rt_str_new(".", 1);
VN_OWN Val vn_t20999 = rt_str_new("prelude/Prelude.vuna", 20);
VN_OWN Val vn_t21000 = rt_str_new("__Entry", 7);
rt_alloc_rec(3, (const uint32_t[]){175, 176, 177}, (const Val[]){vn_t20998, vn_t20999, vn_t21000});
});
goto vn_loop_done;

}


}
}
if (!vn_t20997) rt_match_fail();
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
VN_OWN Val vn_t21001 = rt_retain(args[0]);
int vn_t21002 = 0;
if (!vn_t21002) {
if (rt_is_adt(vn_t21001) && rt_adt_tag(vn_t21001) == 0) {
vn_t21002 = 1;
{
vn_result = ({
VN_OWN Val vn_t21005 = ({
VN_OWN Val vn_t21003 = get_31_gRootBox();
VN_OWN Val vn_t21004 = rt_int((int64_t)0LL);
rt_array_get(vn_t21003, vn_t21004);
});
rt_retain(rt_rec_get(vn_t21005, 175));
});
goto vn_loop_done;

}


}
}
if (!vn_t21002) rt_match_fail();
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
VN_OWN Val vn_t21006 = rt_retain(args[0]);
int vn_t21007 = 0;
if (!vn_t21007) {
if (rt_is_adt(vn_t21006) && rt_adt_tag(vn_t21006) == 0) {
vn_t21007 = 1;
{
vn_result = ({
VN_OWN Val vn_t21010 = ({
VN_OWN Val vn_t21008 = get_31_gRootBox();
VN_OWN Val vn_t21009 = rt_int((int64_t)0LL);
rt_array_get(vn_t21008, vn_t21009);
});
rt_retain(rt_rec_get(vn_t21010, 176));
});
goto vn_loop_done;

}


}
}
if (!vn_t21007) rt_match_fail();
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
VN_OWN Val vn_t21011 = rt_retain(args[0]);
int vn_t21012 = 0;
if (!vn_t21012) {
if (rt_is_adt(vn_t21011) && rt_adt_tag(vn_t21011) == 0) {
vn_t21012 = 1;
{
vn_result = ({
VN_OWN Val vn_t21015 = ({
VN_OWN Val vn_t21013 = get_31_gRootBox();
VN_OWN Val vn_t21014 = rt_int((int64_t)0LL);
rt_array_get(vn_t21013, vn_t21014);
});
rt_retain(rt_rec_get(vn_t21015, 177));
});
goto vn_loop_done;

}


}
}
if (!vn_t21012) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
