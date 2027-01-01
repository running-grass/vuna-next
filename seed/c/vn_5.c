#include "vn_split.h"

Val fn_791_patTerm(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17500 = rt_retain(args[0]);
int vn_t17501 = 0;
if (!vn_t17501) {
VN_OWN Val v_4423 = rt_retain(vn_t17500);
vn_t17501 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17502 = ({
VN_OWN Val vn_t17504 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17504, 7));
});
VN_OWN Val vn_t17503 = rt_retain(g_ctor_78);
rt_retain(vn_bool(rt_eq(vn_t17502, vn_t17503)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17505 = ({
VN_OWN Val vn_t17506 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17506, 137));
});
vn_result = rt_tail_make(fn_790_tcTermVar, 1, (Val[]){vn_t17505});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17507 = ({
VN_OWN Val vn_t17509 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17509, 7));
});
VN_OWN Val vn_t17508 = rt_retain(g_ctor_77);
rt_retain(vn_bool(rt_eq(vn_t17507, vn_t17508)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17510 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_530_tyFreshVarFlag, 1, (Val[]){vn_t17510});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17511 = ({
VN_OWN Val vn_t17513 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17513, 7));
});
VN_OWN Val vn_t17512 = rt_retain(g_ctor_86);
rt_retain(vn_bool(rt_eq(vn_t17511, vn_t17512)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t17514 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17514, 11));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17515 = ({
VN_OWN Val vn_t17517 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17517, 7));
});
VN_OWN Val vn_t17516 = rt_retain(g_ctor_79);
rt_retain(vn_bool(rt_eq(vn_t17515, vn_t17516)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17518 = rt_str_new("Int", 3);
VN_OWN Val vn_t17519 = ({
VN_OWN Val vn_t17520 = ({
VN_OWN Val vn_t17521 = rt_str_new("Lit", 3);
VN_OWN Val vn_t17522 = ({
VN_OWN Val vn_t17523 = rt_retain(g_ctor_0);
rt_array_new(vn_t17523);
});
rt_call_top(fn_536_tyTermConId, 2, (Val[]){vn_t17521, vn_t17522});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t17520});
});
vn_result = rt_tail_make(fn_536_tyTermConId, 2, (Val[]){vn_t17518, vn_t17519});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17524 = ({
VN_OWN Val vn_t17526 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17526, 7));
});
VN_OWN Val vn_t17525 = rt_retain(g_ctor_89);
rt_retain(vn_bool(rt_eq(vn_t17524, vn_t17525)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17527 = rt_str_new("Char", 4);
VN_OWN Val vn_t17528 = ({
VN_OWN Val vn_t17529 = ({
VN_OWN Val vn_t17530 = rt_str_new("Lit", 3);
VN_OWN Val vn_t17531 = ({
VN_OWN Val vn_t17532 = rt_retain(g_ctor_0);
rt_array_new(vn_t17532);
});
rt_call_top(fn_536_tyTermConId, 2, (Val[]){vn_t17530, vn_t17531});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t17529});
});
vn_result = rt_tail_make(fn_536_tyTermConId, 2, (Val[]){vn_t17527, vn_t17528});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17533 = ({
VN_OWN Val vn_t17535 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17535, 7));
});
VN_OWN Val vn_t17534 = rt_retain(g_ctor_90);
rt_retain(vn_bool(rt_eq(vn_t17533, vn_t17534)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17536 = rt_str_new("Float", 5);
VN_OWN Val vn_t17537 = ({
VN_OWN Val vn_t17538 = ({
VN_OWN Val vn_t17539 = rt_str_new("Lit", 3);
VN_OWN Val vn_t17540 = ({
VN_OWN Val vn_t17541 = rt_retain(g_ctor_0);
rt_array_new(vn_t17541);
});
rt_call_top(fn_536_tyTermConId, 2, (Val[]){vn_t17539, vn_t17540});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t17538});
});
vn_result = rt_tail_make(fn_536_tyTermConId, 2, (Val[]){vn_t17536, vn_t17537});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17542 = ({
VN_OWN Val vn_t17544 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17544, 7));
});
VN_OWN Val vn_t17543 = rt_retain(g_ctor_80);
rt_retain(vn_bool(rt_eq(vn_t17542, vn_t17543)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17545 = rt_str_new("String", 6);
VN_OWN Val vn_t17546 = ({
VN_OWN Val vn_t17547 = rt_retain(g_ctor_0);
rt_array_new(vn_t17547);
});
vn_result = rt_tail_make(fn_536_tyTermConId, 2, (Val[]){vn_t17545, vn_t17546});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17548 = ({
VN_OWN Val vn_t17550 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17550, 7));
});
VN_OWN Val vn_t17549 = rt_retain(g_ctor_81);
rt_retain(vn_bool(rt_eq(vn_t17548, vn_t17549)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4424 = ({
VN_OWN Val vn_t17551 = get_2_gCtors();
VN_OWN Val vn_t17552 = ({
VN_OWN Val vn_t17553 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17553, 141));
});
rt_array_get(vn_t17551, vn_t17552);
});
{ VN_OWN Val v_4425 = ({
VN_OWN Val vn_t17554 = rt_retain(g_ctor_0);
rt_array_new(vn_t17554);
});
{ VN_OWN Val v_4426 = ({
VN_OWN Val vn_t17555 = ({
VN_OWN Val vn_t17556 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17556, 12));
});
VN_OWN Val vn_t17557 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17558 = ({
VN_OWN Val vn_t17559 = ({
VN_OWN Val vn_t17560 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17560, 12));
});
rt_array_length(vn_t17559);
});
VN_OWN Val vn_t17561 = rt_retain(v_4425);
rt_call_top(fn_792_patTermList, 4, (Val[]){vn_t17555, vn_t17557, vn_t17558, vn_t17561});
});
{
VN_OWN Val vn_t17562 = ({
VN_OWN Val vn_t17563 = rt_retain(v_4424);
rt_call_top(fn_639_ctorCanonical, 1, (Val[]){vn_t17563});
});
VN_OWN Val vn_t17564 = rt_retain(v_4425);
vn_result = rt_tail_make(fn_536_tyTermConId, 2, (Val[]){vn_t17562, vn_t17564});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17565 = ({
VN_OWN Val vn_t17567 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17567, 7));
});
VN_OWN Val vn_t17566 = rt_retain(g_ctor_82);
rt_retain(vn_bool(rt_eq(vn_t17565, vn_t17566)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4427 = ({
VN_OWN Val vn_t17568 = rt_retain(g_ctor_0);
rt_array_new(vn_t17568);
});
{ VN_OWN Val v_4428 = ({
VN_OWN Val vn_t17569 = ({
VN_OWN Val vn_t17570 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17570, 17));
});
VN_OWN Val vn_t17571 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17572 = ({
VN_OWN Val vn_t17573 = ({
VN_OWN Val vn_t17574 = rt_retain(v_4423);
rt_retain(rt_rec_get(vn_t17574, 17));
});
rt_array_length(vn_t17573);
});
VN_OWN Val vn_t17575 = rt_retain(v_4427);
rt_call_top(fn_792_patTermList, 4, (Val[]){vn_t17569, vn_t17571, vn_t17572, vn_t17575});
});
{
VN_OWN Val vn_t17576 = rt_str_new("Tuple", 5);
VN_OWN Val vn_t17577 = rt_retain(v_4427);
vn_result = rt_tail_make(fn_536_tyTermConId, 2, (Val[]){vn_t17576, vn_t17577});
}
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t17578 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_530_tyFreshVarFlag, 1, (Val[]){vn_t17578});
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
if (!vn_t17501) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_792_patTermList(Val *env, Val *args) {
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
VN_OWN Val vn_t17579 = rt_retain(args[0]);
VN_OWN Val vn_t17580 = rt_retain(args[1]);
VN_OWN Val vn_t17581 = rt_retain(args[2]);
VN_OWN Val vn_t17582 = rt_retain(args[3]);
int vn_t17583 = 0;
if (!vn_t17583) {
VN_OWN Val v_4429 = rt_retain(vn_t17579);
VN_OWN Val v_4430 = rt_retain(vn_t17580);
VN_OWN Val v_4431 = rt_retain(vn_t17581);
VN_OWN Val v_4432 = rt_retain(vn_t17582);
vn_t17583 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17584 = rt_retain(v_4430);
VN_OWN Val vn_t17585 = rt_retain(v_4431);
rt_retain(vn_bool(rt_ge(vn_t17584, vn_t17585)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4433 = ({
VN_OWN Val vn_t17586 = rt_retain(v_4432);
VN_OWN Val vn_t17587 = ({
VN_OWN Val vn_t17588 = ({
VN_OWN Val vn_t17589 = rt_retain(v_4429);
VN_OWN Val vn_t17590 = rt_retain(v_4430);
rt_array_get(vn_t17589, vn_t17590);
});
rt_call_top(fn_791_patTerm, 1, (Val[]){vn_t17588});
});
(rt_array_push(vn_t17586, vn_t17587), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4429);
Val vn_ta_1 = ({
VN_OWN Val vn_t17591 = rt_retain(v_4430);
VN_OWN Val vn_t17592 = rt_int((int64_t)1LL);
rt_add(vn_t17591, vn_t17592);
});
Val vn_ta_2 = rt_retain(v_4431);
Val vn_ta_3 = rt_retain(v_4432);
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
if (!vn_t17583) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_793_collectStrictPatVars(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17593 = rt_retain(args[0]);
VN_OWN Val vn_t17594 = rt_retain(args[1]);
int vn_t17595 = 0;
if (!vn_t17595) {
VN_OWN Val v_4434 = rt_retain(vn_t17593);
VN_OWN Val v_4435 = rt_retain(vn_t17594);
vn_t17595 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17596 = ({
VN_OWN Val vn_t17598 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17598, 7));
});
VN_OWN Val vn_t17597 = rt_retain(g_ctor_86);
rt_retain(vn_bool(rt_eq(vn_t17596, vn_t17597)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4436 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17599 = ({
VN_OWN Val vn_t17601 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17601, 137));
});
VN_OWN Val vn_t17600 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t17599, vn_t17600)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17602 = rt_retain(v_4435);
VN_OWN Val vn_t17603 = ({
VN_OWN Val vn_t17604 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17604, 137));
});
(rt_array_push(vn_t17602, vn_t17603), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t17605 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17605, 11));
});
Val vn_ta_1 = rt_retain(v_4435);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17606 = ({
VN_OWN Val vn_t17608 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17608, 7));
});
VN_OWN Val vn_t17607 = rt_retain(g_ctor_81);
rt_retain(vn_bool(rt_eq(vn_t17606, vn_t17607)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4437 = ({
VN_OWN Val vn_t17609 = ({
VN_OWN Val vn_t17610 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17610, 12));
});
VN_OWN Val vn_t17611 = rt_retain(v_4435);
VN_OWN Val vn_t17612 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17613 = ({
VN_OWN Val vn_t17614 = ({
VN_OWN Val vn_t17615 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17615, 12));
});
rt_array_length(vn_t17614);
});
rt_call_top(fn_1038_patBoundIdsList, 4, (Val[]){vn_t17609, vn_t17611, vn_t17612, vn_t17613});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17616 = ({
VN_OWN Val vn_t17618 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17618, 7));
});
VN_OWN Val vn_t17617 = rt_retain(g_ctor_82);
rt_retain(vn_bool(rt_eq(vn_t17616, vn_t17617)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4438 = ({
VN_OWN Val vn_t17619 = ({
VN_OWN Val vn_t17620 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17620, 17));
});
VN_OWN Val vn_t17621 = rt_retain(v_4435);
VN_OWN Val vn_t17622 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17623 = ({
VN_OWN Val vn_t17624 = ({
VN_OWN Val vn_t17625 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17625, 17));
});
rt_array_length(vn_t17624);
});
rt_call_top(fn_1038_patBoundIdsList, 4, (Val[]){vn_t17619, vn_t17621, vn_t17622, vn_t17623});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17626 = ({
VN_OWN Val vn_t17628 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17628, 7));
});
VN_OWN Val vn_t17627 = rt_retain(g_ctor_85);
rt_retain(vn_bool(rt_eq(vn_t17626, vn_t17627)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4439 = ({
VN_OWN Val vn_t17629 = ({
VN_OWN Val vn_t17630 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17630, 13));
});
VN_OWN Val vn_t17631 = rt_retain(v_4435);
VN_OWN Val vn_t17632 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17633 = ({
VN_OWN Val vn_t17634 = ({
VN_OWN Val vn_t17635 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17635, 13));
});
rt_array_length(vn_t17634);
});
rt_call_top(fn_1039_patBoundIdsRecord, 4, (Val[]){vn_t17629, vn_t17631, vn_t17632, vn_t17633});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17636 = ({
VN_OWN Val vn_t17638 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17638, 7));
});
VN_OWN Val vn_t17637 = rt_retain(g_ctor_83);
rt_retain(vn_bool(rt_eq(vn_t17636, vn_t17637)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4440 = ({
VN_OWN Val vn_t17639 = ({
VN_OWN Val vn_t17640 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17640, 17));
});
VN_OWN Val vn_t17641 = rt_retain(v_4435);
VN_OWN Val vn_t17642 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17643 = ({
VN_OWN Val vn_t17644 = ({
VN_OWN Val vn_t17645 = rt_retain(v_4434);
rt_retain(rt_rec_get(vn_t17645, 17));
});
rt_array_length(vn_t17644);
});
rt_call_top(fn_1038_patBoundIdsList, 4, (Val[]){vn_t17639, vn_t17641, vn_t17642, vn_t17643});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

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

}

}
if (!vn_t17595) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_794_countIdUsesExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17646 = rt_retain(args[0]);
VN_OWN Val vn_t17647 = rt_retain(args[1]);
int vn_t17648 = 0;
if (!vn_t17648) {
VN_OWN Val v_4441 = rt_retain(vn_t17646);
VN_OWN Val v_4442 = rt_retain(vn_t17647);
vn_t17648 = 1;
{
{ VN_OWN Val v_4443 = ({
VN_OWN Val vn_t17649 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17649, 7));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17650 = rt_retain(v_4443);
VN_OWN Val vn_t17651 = rt_retain(g_ctor_114);
rt_retain(vn_bool(rt_eq(vn_t17650, vn_t17651)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17652 = ({
VN_OWN Val vn_t17654 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17654, 137));
});
VN_OWN Val vn_t17653 = rt_retain(v_4441);
rt_retain(vn_bool(rt_eq(vn_t17652, vn_t17653)));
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
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17655 = rt_retain(v_4443);
VN_OWN Val vn_t17656 = rt_retain(g_ctor_113);
rt_retain(vn_bool(rt_eq(vn_t17655, vn_t17656)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17657 = rt_retain(v_4441);
VN_OWN Val vn_t17658 = ({
VN_OWN Val vn_t17659 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17659, 35));
});
VN_OWN Val vn_t17660 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17661 = ({
VN_OWN Val vn_t17662 = ({
VN_OWN Val vn_t17663 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17663, 35));
});
rt_array_length(vn_t17662);
});
vn_result = rt_tail_make(fn_795_countIdUsesInterp, 4, (Val[]){vn_t17657, vn_t17658, vn_t17660, vn_t17661});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17664 = rt_retain(v_4443);
VN_OWN Val vn_t17665 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t17664, vn_t17665)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4444 = ({
VN_OWN Val vn_t17666 = rt_retain(v_4441);
VN_OWN Val vn_t17667 = ({
VN_OWN Val vn_t17668 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17668, 18));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17666, vn_t17667});
});
vn_result = ({
VN_OWN Val vn_t17669 = rt_retain(v_4444);
VN_OWN Val vn_t17670 = ({
VN_OWN Val vn_t17671 = rt_retain(v_4441);
VN_OWN Val vn_t17672 = ({
VN_OWN Val vn_t17673 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17673, 12));
});
VN_OWN Val vn_t17674 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17675 = ({
VN_OWN Val vn_t17676 = ({
VN_OWN Val vn_t17677 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17677, 12));
});
rt_array_length(vn_t17676);
});
rt_call_top(fn_796_countIdUsesArray, 4, (Val[]){vn_t17671, vn_t17672, vn_t17674, vn_t17675});
});
rt_add(vn_t17669, vn_t17670);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17678 = rt_retain(v_4443);
VN_OWN Val vn_t17679 = rt_retain(g_ctor_121);
rt_retain(vn_bool(rt_eq(vn_t17678, vn_t17679)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4445 = ({
VN_OWN Val vn_t17680 = rt_retain(v_4441);
VN_OWN Val vn_t17681 = ({
VN_OWN Val vn_t17682 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17682, 21));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17680, vn_t17681});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17683 = ({
VN_OWN Val vn_t17685 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17685, 137));
});
VN_OWN Val vn_t17684 = rt_retain(v_4441);
rt_retain(vn_bool(rt_eq(vn_t17683, vn_t17684)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4445);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t17686 = rt_retain(v_4445);
VN_OWN Val vn_t17687 = ({
VN_OWN Val vn_t17688 = rt_retain(v_4441);
VN_OWN Val vn_t17689 = ({
VN_OWN Val vn_t17690 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17690, 33));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17688, vn_t17689});
});
rt_add(vn_t17686, vn_t17687);
});
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17691 = rt_retain(v_4443);
VN_OWN Val vn_t17692 = rt_retain(g_ctor_122);
rt_retain(vn_bool(rt_eq(vn_t17691, vn_t17692)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4446 = ({
VN_OWN Val vn_t17693 = rt_retain(v_4441);
VN_OWN Val vn_t17694 = ({
VN_OWN Val vn_t17695 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17695, 36));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17693, vn_t17694});
});
{ VN_OWN Val v_4447 = ({
VN_OWN Val vn_t17696 = rt_retain(v_4441);
VN_OWN Val vn_t17697 = ({
VN_OWN Val vn_t17698 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17698, 37));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17696, vn_t17697});
});
vn_result = ({
VN_OWN Val vn_t17699 = ({
VN_OWN Val vn_t17701 = rt_retain(v_4446);
VN_OWN Val vn_t17702 = rt_retain(v_4447);
rt_add(vn_t17701, vn_t17702);
});
VN_OWN Val vn_t17700 = ({
VN_OWN Val vn_t17703 = rt_retain(v_4441);
VN_OWN Val vn_t17704 = ({
VN_OWN Val vn_t17705 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17705, 38));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17703, vn_t17704});
});
rt_add(vn_t17699, vn_t17700);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17706 = rt_retain(v_4443);
VN_OWN Val vn_t17707 = rt_retain(g_ctor_123);
rt_retain(vn_bool(rt_eq(vn_t17706, vn_t17707)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4448 = ({
VN_OWN Val vn_t17708 = rt_retain(v_4441);
VN_OWN Val vn_t17709 = ({
VN_OWN Val vn_t17710 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17710, 39));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17708, vn_t17709});
});
vn_result = ({
VN_OWN Val vn_t17711 = rt_retain(v_4448);
VN_OWN Val vn_t17712 = ({
VN_OWN Val vn_t17713 = rt_retain(v_4441);
VN_OWN Val vn_t17714 = ({
VN_OWN Val vn_t17715 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17715, 40));
});
VN_OWN Val vn_t17716 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17717 = ({
VN_OWN Val vn_t17718 = ({
VN_OWN Val vn_t17719 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17719, 40));
});
rt_array_length(vn_t17718);
});
rt_call_top(fn_797_countIdUsesAlts, 4, (Val[]){vn_t17713, vn_t17714, vn_t17716, vn_t17717});
});
rt_add(vn_t17711, vn_t17712);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17720 = rt_retain(v_4443);
VN_OWN Val vn_t17721 = rt_retain(g_ctor_120);
rt_retain(vn_bool(rt_eq(vn_t17720, vn_t17721)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4441);
Val vn_ta_1 = ({
VN_OWN Val vn_t17722 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17722, 33));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17723 = rt_retain(v_4443);
VN_OWN Val vn_t17724 = rt_retain(g_ctor_124);
rt_retain(vn_bool(rt_eq(vn_t17723, vn_t17724)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17725 = rt_retain(v_4441);
VN_OWN Val vn_t17726 = ({
VN_OWN Val vn_t17727 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17727, 13));
});
VN_OWN Val vn_t17728 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17729 = ({
VN_OWN Val vn_t17730 = ({
VN_OWN Val vn_t17731 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17731, 13));
});
rt_array_length(vn_t17730);
});
vn_result = rt_tail_make(fn_798_countIdUsesFields, 4, (Val[]){vn_t17725, vn_t17726, vn_t17728, vn_t17729});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17732 = rt_retain(v_4443);
VN_OWN Val vn_t17733 = rt_retain(g_ctor_125);
rt_retain(vn_bool(rt_eq(vn_t17732, vn_t17733)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4449 = ({
VN_OWN Val vn_t17734 = rt_retain(v_4441);
VN_OWN Val vn_t17735 = ({
VN_OWN Val vn_t17736 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17736, 23));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17734, vn_t17735});
});
vn_result = ({
VN_OWN Val vn_t17737 = rt_retain(v_4449);
VN_OWN Val vn_t17738 = ({
VN_OWN Val vn_t17739 = rt_retain(v_4441);
VN_OWN Val vn_t17740 = ({
VN_OWN Val vn_t17741 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17741, 13));
});
VN_OWN Val vn_t17742 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17743 = ({
VN_OWN Val vn_t17744 = ({
VN_OWN Val vn_t17745 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17745, 13));
});
rt_array_length(vn_t17744);
});
rt_call_top(fn_798_countIdUsesFields, 4, (Val[]){vn_t17739, vn_t17740, vn_t17742, vn_t17743});
});
rt_add(vn_t17737, vn_t17738);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17746 = rt_retain(v_4443);
VN_OWN Val vn_t17747 = rt_retain(g_ctor_126);
rt_retain(vn_bool(rt_eq(vn_t17746, vn_t17747)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4441);
Val vn_ta_1 = ({
VN_OWN Val vn_t17748 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17748, 23));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17749 = rt_retain(v_4443);
VN_OWN Val vn_t17750 = rt_retain(g_ctor_127);
rt_retain(vn_bool(rt_eq(vn_t17749, vn_t17750)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17751 = rt_retain(v_4441);
VN_OWN Val vn_t17752 = ({
VN_OWN Val vn_t17753 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17753, 17));
});
VN_OWN Val vn_t17754 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17755 = ({
VN_OWN Val vn_t17756 = ({
VN_OWN Val vn_t17757 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17757, 17));
});
rt_array_length(vn_t17756);
});
vn_result = rt_tail_make(fn_796_countIdUsesArray, 4, (Val[]){vn_t17751, vn_t17752, vn_t17754, vn_t17755});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17758 = rt_retain(v_4443);
VN_OWN Val vn_t17759 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t17758, vn_t17759)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4450 = ({
VN_OWN Val vn_t17760 = rt_retain(v_4441);
VN_OWN Val vn_t17761 = ({
VN_OWN Val vn_t17762 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17762, 20));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17760, vn_t17761});
});
vn_result = ({
VN_OWN Val vn_t17763 = rt_retain(v_4450);
VN_OWN Val vn_t17764 = ({
VN_OWN Val vn_t17765 = rt_retain(v_4441);
VN_OWN Val vn_t17766 = ({
VN_OWN Val vn_t17767 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17767, 21));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17765, vn_t17766});
});
rt_add(vn_t17763, vn_t17764);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17768 = rt_retain(v_4443);
VN_OWN Val vn_t17769 = rt_retain(g_ctor_129);
rt_retain(vn_bool(rt_eq(vn_t17768, vn_t17769)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4441);
Val vn_ta_1 = ({
VN_OWN Val vn_t17770 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17770, 22));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17771 = rt_retain(v_4443);
VN_OWN Val vn_t17772 = rt_retain(g_ctor_134);
rt_retain(vn_bool(rt_eq(vn_t17771, vn_t17772)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4441);
Val vn_ta_1 = ({
VN_OWN Val vn_t17773 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17773, 25));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17774 = rt_retain(v_4443);
VN_OWN Val vn_t17775 = rt_retain(g_ctor_135);
rt_retain(vn_bool(rt_eq(vn_t17774, vn_t17775)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17776 = rt_retain(v_4443);
VN_OWN Val vn_t17777 = rt_retain(g_ctor_132);
rt_retain(vn_bool(rt_eq(vn_t17776, vn_t17777)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4451 = ({
VN_OWN Val vn_t17778 = rt_retain(v_4441);
VN_OWN Val vn_t17779 = ({
VN_OWN Val vn_t17780 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17780, 153));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17778, vn_t17779});
});
{ VN_OWN Val v_4452 = ({
VN_OWN Val vn_t17781 = rt_retain(v_4441);
VN_OWN Val vn_t17782 = ({
VN_OWN Val vn_t17783 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17783, 154));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17781, vn_t17782});
});
vn_result = ({
VN_OWN Val vn_t17784 = ({
VN_OWN Val vn_t17786 = rt_retain(v_4451);
VN_OWN Val vn_t17787 = rt_retain(v_4452);
rt_add(vn_t17786, vn_t17787);
});
VN_OWN Val vn_t17785 = ({
VN_OWN Val vn_t17788 = rt_retain(v_4441);
VN_OWN Val vn_t17789 = ({
VN_OWN Val vn_t17790 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17790, 109));
});
VN_OWN Val vn_t17791 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17792 = ({
VN_OWN Val vn_t17793 = ({
VN_OWN Val vn_t17794 = rt_retain(v_4442);
rt_retain(rt_rec_get(vn_t17794, 109));
});
rt_array_length(vn_t17793);
});
rt_call_top(fn_799_countIdUsesHandleClauses, 4, (Val[]){vn_t17788, vn_t17789, vn_t17791, vn_t17792});
});
rt_add(vn_t17784, vn_t17785);
});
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

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}
if (!vn_t17648) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_795_countIdUsesInterp(Val *env, Val *args) {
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
VN_OWN Val vn_t17795 = rt_retain(args[0]);
VN_OWN Val vn_t17796 = rt_retain(args[1]);
VN_OWN Val vn_t17797 = rt_retain(args[2]);
VN_OWN Val vn_t17798 = rt_retain(args[3]);
int vn_t17799 = 0;
if (!vn_t17799) {
VN_OWN Val v_4453 = rt_retain(vn_t17795);
VN_OWN Val v_4454 = rt_retain(vn_t17796);
VN_OWN Val v_4455 = rt_retain(vn_t17797);
VN_OWN Val v_4456 = rt_retain(vn_t17798);
vn_t17799 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17800 = rt_retain(v_4455);
VN_OWN Val vn_t17801 = rt_retain(v_4456);
rt_retain(vn_bool(rt_ge(vn_t17800, vn_t17801)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4457 = ({
VN_OWN Val vn_t17802 = rt_retain(v_4454);
VN_OWN Val vn_t17803 = rt_retain(v_4455);
rt_array_get(vn_t17802, vn_t17803);
});
{ VN_OWN Val v_4458 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17804 = ({
VN_OWN Val vn_t17806 = rt_retain(v_4457);
rt_retain(rt_rec_get(vn_t17806, 5));
});
VN_OWN Val vn_t17805 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17804, vn_t17805)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17807 = rt_retain(v_4453);
VN_OWN Val vn_t17808 = ({
VN_OWN Val vn_t17809 = rt_retain(v_4457);
rt_retain(rt_rec_get(vn_t17809, 6));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17807, vn_t17808});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t17810 = rt_retain(v_4458);
VN_OWN Val vn_t17811 = ({
VN_OWN Val vn_t17812 = rt_retain(v_4453);
VN_OWN Val vn_t17813 = rt_retain(v_4454);
VN_OWN Val vn_t17814 = ({
VN_OWN Val vn_t17815 = rt_retain(v_4455);
VN_OWN Val vn_t17816 = rt_int((int64_t)1LL);
rt_add(vn_t17815, vn_t17816);
});
VN_OWN Val vn_t17817 = rt_retain(v_4456);
rt_call_top(fn_795_countIdUsesInterp, 4, (Val[]){vn_t17812, vn_t17813, vn_t17814, vn_t17817});
});
rt_add(vn_t17810, vn_t17811);
});
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t17799) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_796_countIdUsesArray(Val *env, Val *args) {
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
VN_OWN Val vn_t17818 = rt_retain(args[0]);
VN_OWN Val vn_t17819 = rt_retain(args[1]);
VN_OWN Val vn_t17820 = rt_retain(args[2]);
VN_OWN Val vn_t17821 = rt_retain(args[3]);
int vn_t17822 = 0;
if (!vn_t17822) {
VN_OWN Val v_4459 = rt_retain(vn_t17818);
VN_OWN Val v_4460 = rt_retain(vn_t17819);
VN_OWN Val v_4461 = rt_retain(vn_t17820);
VN_OWN Val v_4462 = rt_retain(vn_t17821);
vn_t17822 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17823 = rt_retain(v_4461);
VN_OWN Val vn_t17824 = rt_retain(v_4462);
rt_retain(vn_bool(rt_ge(vn_t17823, vn_t17824)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4463 = ({
VN_OWN Val vn_t17825 = rt_retain(v_4459);
VN_OWN Val vn_t17826 = ({
VN_OWN Val vn_t17827 = rt_retain(v_4460);
VN_OWN Val vn_t17828 = rt_retain(v_4461);
rt_array_get(vn_t17827, vn_t17828);
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17825, vn_t17826});
});
vn_result = ({
VN_OWN Val vn_t17829 = rt_retain(v_4463);
VN_OWN Val vn_t17830 = ({
VN_OWN Val vn_t17831 = rt_retain(v_4459);
VN_OWN Val vn_t17832 = rt_retain(v_4460);
VN_OWN Val vn_t17833 = ({
VN_OWN Val vn_t17834 = rt_retain(v_4461);
VN_OWN Val vn_t17835 = rt_int((int64_t)1LL);
rt_add(vn_t17834, vn_t17835);
});
VN_OWN Val vn_t17836 = rt_retain(v_4462);
rt_call_top(fn_796_countIdUsesArray, 4, (Val[]){vn_t17831, vn_t17832, vn_t17833, vn_t17836});
});
rt_add(vn_t17829, vn_t17830);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t17822) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_797_countIdUsesAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t17837 = rt_retain(args[0]);
VN_OWN Val vn_t17838 = rt_retain(args[1]);
VN_OWN Val vn_t17839 = rt_retain(args[2]);
VN_OWN Val vn_t17840 = rt_retain(args[3]);
int vn_t17841 = 0;
if (!vn_t17841) {
VN_OWN Val v_4464 = rt_retain(vn_t17837);
VN_OWN Val v_4465 = rt_retain(vn_t17838);
VN_OWN Val v_4466 = rt_retain(vn_t17839);
VN_OWN Val v_4467 = rt_retain(vn_t17840);
vn_t17841 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17842 = rt_retain(v_4466);
VN_OWN Val vn_t17843 = rt_retain(v_4467);
rt_retain(vn_bool(rt_ge(vn_t17842, vn_t17843)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4468 = ({
VN_OWN Val vn_t17844 = rt_retain(v_4464);
VN_OWN Val vn_t17845 = ({
VN_OWN Val vn_t17848 = ({
VN_OWN Val vn_t17846 = rt_retain(v_4465);
VN_OWN Val vn_t17847 = rt_retain(v_4466);
rt_array_get(vn_t17846, vn_t17847);
});
rt_retain(rt_rec_get(vn_t17848, 168));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17844, vn_t17845});
});
vn_result = ({
VN_OWN Val vn_t17849 = rt_retain(v_4468);
VN_OWN Val vn_t17850 = ({
VN_OWN Val vn_t17851 = rt_retain(v_4464);
VN_OWN Val vn_t17852 = rt_retain(v_4465);
VN_OWN Val vn_t17853 = ({
VN_OWN Val vn_t17854 = rt_retain(v_4466);
VN_OWN Val vn_t17855 = rt_int((int64_t)1LL);
rt_add(vn_t17854, vn_t17855);
});
VN_OWN Val vn_t17856 = rt_retain(v_4467);
rt_call_top(fn_797_countIdUsesAlts, 4, (Val[]){vn_t17851, vn_t17852, vn_t17853, vn_t17856});
});
rt_add(vn_t17849, vn_t17850);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t17841) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_798_countIdUsesFields(Val *env, Val *args) {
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
VN_OWN Val vn_t17857 = rt_retain(args[0]);
VN_OWN Val vn_t17858 = rt_retain(args[1]);
VN_OWN Val vn_t17859 = rt_retain(args[2]);
VN_OWN Val vn_t17860 = rt_retain(args[3]);
int vn_t17861 = 0;
if (!vn_t17861) {
VN_OWN Val v_4469 = rt_retain(vn_t17857);
VN_OWN Val v_4470 = rt_retain(vn_t17858);
VN_OWN Val v_4471 = rt_retain(vn_t17859);
VN_OWN Val v_4472 = rt_retain(vn_t17860);
vn_t17861 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17862 = rt_retain(v_4471);
VN_OWN Val vn_t17863 = rt_retain(v_4472);
rt_retain(vn_bool(rt_ge(vn_t17862, vn_t17863)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4473 = ({
VN_OWN Val vn_t17864 = rt_retain(v_4469);
VN_OWN Val vn_t17865 = ({
VN_OWN Val vn_t17868 = ({
VN_OWN Val vn_t17866 = rt_retain(v_4470);
VN_OWN Val vn_t17867 = rt_retain(v_4471);
rt_array_get(vn_t17866, vn_t17867);
});
rt_retain(rt_rec_get(vn_t17868, 27));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17864, vn_t17865});
});
vn_result = ({
VN_OWN Val vn_t17869 = rt_retain(v_4473);
VN_OWN Val vn_t17870 = ({
VN_OWN Val vn_t17871 = rt_retain(v_4469);
VN_OWN Val vn_t17872 = rt_retain(v_4470);
VN_OWN Val vn_t17873 = ({
VN_OWN Val vn_t17874 = rt_retain(v_4471);
VN_OWN Val vn_t17875 = rt_int((int64_t)1LL);
rt_add(vn_t17874, vn_t17875);
});
VN_OWN Val vn_t17876 = rt_retain(v_4472);
rt_call_top(fn_798_countIdUsesFields, 4, (Val[]){vn_t17871, vn_t17872, vn_t17873, vn_t17876});
});
rt_add(vn_t17869, vn_t17870);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t17861) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_799_countIdUsesHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t17877 = rt_retain(args[0]);
VN_OWN Val vn_t17878 = rt_retain(args[1]);
VN_OWN Val vn_t17879 = rt_retain(args[2]);
VN_OWN Val vn_t17880 = rt_retain(args[3]);
int vn_t17881 = 0;
if (!vn_t17881) {
VN_OWN Val v_4474 = rt_retain(vn_t17877);
VN_OWN Val v_4475 = rt_retain(vn_t17878);
VN_OWN Val v_4476 = rt_retain(vn_t17879);
VN_OWN Val v_4477 = rt_retain(vn_t17880);
vn_t17881 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17882 = rt_retain(v_4476);
VN_OWN Val vn_t17883 = rt_retain(v_4477);
rt_retain(vn_bool(rt_ge(vn_t17882, vn_t17883)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4478 = ({
VN_OWN Val vn_t17884 = rt_retain(v_4474);
VN_OWN Val vn_t17885 = ({
VN_OWN Val vn_t17888 = ({
VN_OWN Val vn_t17886 = rt_retain(v_4475);
VN_OWN Val vn_t17887 = rt_retain(v_4476);
rt_array_get(vn_t17886, vn_t17887);
});
rt_retain(rt_rec_get(vn_t17888, 165));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t17884, vn_t17885});
});
vn_result = ({
VN_OWN Val vn_t17889 = rt_retain(v_4478);
VN_OWN Val vn_t17890 = ({
VN_OWN Val vn_t17891 = rt_retain(v_4474);
VN_OWN Val vn_t17892 = rt_retain(v_4475);
VN_OWN Val vn_t17893 = ({
VN_OWN Val vn_t17894 = rt_retain(v_4476);
VN_OWN Val vn_t17895 = rt_int((int64_t)1LL);
rt_add(vn_t17894, vn_t17895);
});
VN_OWN Val vn_t17896 = rt_retain(v_4477);
rt_call_top(fn_799_countIdUsesHandleClauses, 4, (Val[]){vn_t17891, vn_t17892, vn_t17893, vn_t17896});
});
rt_add(vn_t17889, vn_t17890);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t17881) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_800_collectSelfCalls(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17897 = rt_retain(args[0]);
VN_OWN Val vn_t17898 = rt_retain(args[1]);
VN_OWN Val vn_t17899 = rt_retain(args[2]);
int vn_t17900 = 0;
if (!vn_t17900) {
VN_OWN Val v_4479 = rt_retain(vn_t17897);
VN_OWN Val v_4480 = rt_retain(vn_t17898);
VN_OWN Val v_4481 = rt_retain(vn_t17899);
vn_t17900 = 1;
{
{ VN_OWN Val v_4482 = ({
VN_OWN Val vn_t17901 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17901, 7));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17902 = rt_retain(v_4482);
VN_OWN Val vn_t17903 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t17902, vn_t17903)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4483 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17904 = ({
VN_OWN Val vn_t17907 = ({
VN_OWN Val vn_t17906 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17906, 18));
});
rt_retain(rt_rec_get(vn_t17907, 7));
});
VN_OWN Val vn_t17905 = rt_retain(g_ctor_115);
rt_retain(vn_bool(rt_eq(vn_t17904, vn_t17905)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17908 = ({
VN_OWN Val vn_t17912 = ({
VN_OWN Val vn_t17911 = ({
VN_OWN Val vn_t17910 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17910, 18));
});
rt_retain(rt_rec_get(vn_t17911, 18));
});
rt_retain(rt_rec_get(vn_t17912, 205));
});
VN_OWN Val vn_t17909 = rt_retain(v_4479);
rt_retain(vn_bool(rt_eq(vn_t17908, vn_t17909)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17913 = rt_retain(v_4481);
VN_OWN Val vn_t17914 = ({
VN_OWN Val vn_t17915 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17915, 12));
});
(rt_array_push(vn_t17913, vn_t17914), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4484 = ({
VN_OWN Val vn_t17916 = rt_retain(v_4479);
VN_OWN Val vn_t17917 = ({
VN_OWN Val vn_t17918 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17918, 18));
});
VN_OWN Val vn_t17919 = rt_retain(v_4481);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t17916, vn_t17917, vn_t17919});
});
{
VN_OWN Val vn_t17920 = rt_retain(v_4479);
VN_OWN Val vn_t17921 = ({
VN_OWN Val vn_t17922 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17922, 12));
});
VN_OWN Val vn_t17923 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17924 = ({
VN_OWN Val vn_t17925 = ({
VN_OWN Val vn_t17926 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17926, 12));
});
rt_array_length(vn_t17925);
});
VN_OWN Val vn_t17927 = rt_retain(v_4481);
vn_result = rt_tail_make(fn_802_collectSelfCallsArray, 5, (Val[]){vn_t17920, vn_t17921, vn_t17923, vn_t17924, vn_t17927});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17928 = rt_retain(v_4482);
VN_OWN Val vn_t17929 = rt_retain(g_ctor_113);
rt_retain(vn_bool(rt_eq(vn_t17928, vn_t17929)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4485 = ({
VN_OWN Val vn_t17930 = rt_retain(v_4479);
VN_OWN Val vn_t17931 = ({
VN_OWN Val vn_t17932 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17932, 35));
});
VN_OWN Val vn_t17933 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17934 = ({
VN_OWN Val vn_t17935 = ({
VN_OWN Val vn_t17936 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17936, 35));
});
rt_array_length(vn_t17935);
});
VN_OWN Val vn_t17937 = rt_retain(v_4481);
rt_call_top(fn_801_collectSelfCallsInterp, 5, (Val[]){vn_t17930, vn_t17931, vn_t17933, vn_t17934, vn_t17937});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17938 = rt_retain(v_4482);
VN_OWN Val vn_t17939 = rt_retain(g_ctor_121);
rt_retain(vn_bool(rt_eq(vn_t17938, vn_t17939)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4486 = ({
VN_OWN Val vn_t17940 = rt_retain(v_4479);
VN_OWN Val vn_t17941 = ({
VN_OWN Val vn_t17942 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17942, 21));
});
VN_OWN Val vn_t17943 = rt_retain(v_4481);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t17940, vn_t17941, vn_t17943});
});
Val vn_ta_0 = rt_retain(v_4479);
Val vn_ta_1 = ({
VN_OWN Val vn_t17944 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17944, 33));
});
Val vn_ta_2 = rt_retain(v_4481);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17945 = rt_retain(v_4482);
VN_OWN Val vn_t17946 = rt_retain(g_ctor_122);
rt_retain(vn_bool(rt_eq(vn_t17945, vn_t17946)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4487 = ({
VN_OWN Val vn_t17947 = rt_retain(v_4479);
VN_OWN Val vn_t17948 = ({
VN_OWN Val vn_t17949 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17949, 36));
});
VN_OWN Val vn_t17950 = rt_retain(v_4481);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t17947, vn_t17948, vn_t17950});
});
{ VN_OWN Val v_4488 = ({
VN_OWN Val vn_t17951 = rt_retain(v_4479);
VN_OWN Val vn_t17952 = ({
VN_OWN Val vn_t17953 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17953, 37));
});
VN_OWN Val vn_t17954 = rt_retain(v_4481);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t17951, vn_t17952, vn_t17954});
});
Val vn_ta_0 = rt_retain(v_4479);
Val vn_ta_1 = ({
VN_OWN Val vn_t17955 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17955, 38));
});
Val vn_ta_2 = rt_retain(v_4481);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17956 = rt_retain(v_4482);
VN_OWN Val vn_t17957 = rt_retain(g_ctor_123);
rt_retain(vn_bool(rt_eq(vn_t17956, vn_t17957)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4489 = ({
VN_OWN Val vn_t17958 = rt_retain(v_4479);
VN_OWN Val vn_t17959 = ({
VN_OWN Val vn_t17960 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17960, 39));
});
VN_OWN Val vn_t17961 = rt_retain(v_4481);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t17958, vn_t17959, vn_t17961});
});
{
VN_OWN Val vn_t17962 = rt_retain(v_4479);
VN_OWN Val vn_t17963 = ({
VN_OWN Val vn_t17964 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17964, 40));
});
VN_OWN Val vn_t17965 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17966 = ({
VN_OWN Val vn_t17967 = ({
VN_OWN Val vn_t17968 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17968, 40));
});
rt_array_length(vn_t17967);
});
VN_OWN Val vn_t17969 = rt_retain(v_4481);
vn_result = rt_tail_make(fn_803_collectSelfCallsAlts, 5, (Val[]){vn_t17962, vn_t17963, vn_t17965, vn_t17966, vn_t17969});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17970 = rt_retain(v_4482);
VN_OWN Val vn_t17971 = rt_retain(g_ctor_120);
rt_retain(vn_bool(rt_eq(vn_t17970, vn_t17971)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4479);
Val vn_ta_1 = ({
VN_OWN Val vn_t17972 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17972, 33));
});
Val vn_ta_2 = rt_retain(v_4481);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17973 = rt_retain(v_4482);
VN_OWN Val vn_t17974 = rt_retain(g_ctor_124);
rt_retain(vn_bool(rt_eq(vn_t17973, vn_t17974)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17975 = rt_retain(v_4479);
VN_OWN Val vn_t17976 = ({
VN_OWN Val vn_t17977 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17977, 13));
});
VN_OWN Val vn_t17978 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17979 = ({
VN_OWN Val vn_t17980 = ({
VN_OWN Val vn_t17981 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17981, 13));
});
rt_array_length(vn_t17980);
});
VN_OWN Val vn_t17982 = rt_retain(v_4481);
vn_result = rt_tail_make(fn_804_collectSelfCallsFields, 5, (Val[]){vn_t17975, vn_t17976, vn_t17978, vn_t17979, vn_t17982});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17983 = rt_retain(v_4482);
VN_OWN Val vn_t17984 = rt_retain(g_ctor_125);
rt_retain(vn_bool(rt_eq(vn_t17983, vn_t17984)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4490 = ({
VN_OWN Val vn_t17985 = rt_retain(v_4479);
VN_OWN Val vn_t17986 = ({
VN_OWN Val vn_t17987 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17987, 23));
});
VN_OWN Val vn_t17988 = rt_retain(v_4481);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t17985, vn_t17986, vn_t17988});
});
{
VN_OWN Val vn_t17989 = rt_retain(v_4479);
VN_OWN Val vn_t17990 = ({
VN_OWN Val vn_t17991 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17991, 13));
});
VN_OWN Val vn_t17992 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17993 = ({
VN_OWN Val vn_t17994 = ({
VN_OWN Val vn_t17995 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17995, 13));
});
rt_array_length(vn_t17994);
});
VN_OWN Val vn_t17996 = rt_retain(v_4481);
vn_result = rt_tail_make(fn_804_collectSelfCallsFields, 5, (Val[]){vn_t17989, vn_t17990, vn_t17992, vn_t17993, vn_t17996});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17997 = rt_retain(v_4482);
VN_OWN Val vn_t17998 = rt_retain(g_ctor_126);
rt_retain(vn_bool(rt_eq(vn_t17997, vn_t17998)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4479);
Val vn_ta_1 = ({
VN_OWN Val vn_t17999 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t17999, 23));
});
Val vn_ta_2 = rt_retain(v_4481);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18000 = rt_retain(v_4482);
VN_OWN Val vn_t18001 = rt_retain(g_ctor_127);
rt_retain(vn_bool(rt_eq(vn_t18000, vn_t18001)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18002 = rt_retain(v_4479);
VN_OWN Val vn_t18003 = ({
VN_OWN Val vn_t18004 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t18004, 17));
});
VN_OWN Val vn_t18005 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18006 = ({
VN_OWN Val vn_t18007 = ({
VN_OWN Val vn_t18008 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t18008, 17));
});
rt_array_length(vn_t18007);
});
VN_OWN Val vn_t18009 = rt_retain(v_4481);
vn_result = rt_tail_make(fn_802_collectSelfCallsArray, 5, (Val[]){vn_t18002, vn_t18003, vn_t18005, vn_t18006, vn_t18009});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18010 = rt_retain(v_4482);
VN_OWN Val vn_t18011 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t18010, vn_t18011)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4491 = ({
VN_OWN Val vn_t18012 = rt_retain(v_4479);
VN_OWN Val vn_t18013 = ({
VN_OWN Val vn_t18014 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t18014, 20));
});
VN_OWN Val vn_t18015 = rt_retain(v_4481);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t18012, vn_t18013, vn_t18015});
});
Val vn_ta_0 = rt_retain(v_4479);
Val vn_ta_1 = ({
VN_OWN Val vn_t18016 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t18016, 21));
});
Val vn_ta_2 = rt_retain(v_4481);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18017 = rt_retain(v_4482);
VN_OWN Val vn_t18018 = rt_retain(g_ctor_129);
rt_retain(vn_bool(rt_eq(vn_t18017, vn_t18018)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4479);
Val vn_ta_1 = ({
VN_OWN Val vn_t18019 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t18019, 22));
});
Val vn_ta_2 = rt_retain(v_4481);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18020 = rt_retain(v_4482);
VN_OWN Val vn_t18021 = rt_retain(g_ctor_134);
rt_retain(vn_bool(rt_eq(vn_t18020, vn_t18021)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4479);
Val vn_ta_1 = ({
VN_OWN Val vn_t18022 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t18022, 25));
});
Val vn_ta_2 = rt_retain(v_4481);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18023 = rt_retain(v_4482);
VN_OWN Val vn_t18024 = rt_retain(g_ctor_135);
rt_retain(vn_bool(rt_eq(vn_t18023, vn_t18024)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18025 = rt_retain(v_4482);
VN_OWN Val vn_t18026 = rt_retain(g_ctor_132);
rt_retain(vn_bool(rt_eq(vn_t18025, vn_t18026)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4492 = ({
VN_OWN Val vn_t18027 = rt_retain(v_4479);
VN_OWN Val vn_t18028 = ({
VN_OWN Val vn_t18029 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t18029, 153));
});
VN_OWN Val vn_t18030 = rt_retain(v_4481);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t18027, vn_t18028, vn_t18030});
});
{ VN_OWN Val v_4493 = ({
VN_OWN Val vn_t18031 = rt_retain(v_4479);
VN_OWN Val vn_t18032 = ({
VN_OWN Val vn_t18033 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t18033, 154));
});
VN_OWN Val vn_t18034 = rt_retain(v_4481);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t18031, vn_t18032, vn_t18034});
});
{
VN_OWN Val vn_t18035 = rt_retain(v_4479);
VN_OWN Val vn_t18036 = ({
VN_OWN Val vn_t18037 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t18037, 109));
});
VN_OWN Val vn_t18038 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18039 = ({
VN_OWN Val vn_t18040 = ({
VN_OWN Val vn_t18041 = rt_retain(v_4480);
rt_retain(rt_rec_get(vn_t18041, 109));
});
rt_array_length(vn_t18040);
});
VN_OWN Val vn_t18042 = rt_retain(v_4481);
vn_result = rt_tail_make(fn_805_collectSelfCallsHandle, 5, (Val[]){vn_t18035, vn_t18036, vn_t18038, vn_t18039, vn_t18042});
}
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

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}
if (!vn_t17900) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_801_collectSelfCallsInterp(Val *env, Val *args) {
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
VN_OWN Val vn_t18043 = rt_retain(args[0]);
VN_OWN Val vn_t18044 = rt_retain(args[1]);
VN_OWN Val vn_t18045 = rt_retain(args[2]);
VN_OWN Val vn_t18046 = rt_retain(args[3]);
VN_OWN Val vn_t18047 = rt_retain(args[4]);
int vn_t18048 = 0;
if (!vn_t18048) {
VN_OWN Val v_4494 = rt_retain(vn_t18043);
VN_OWN Val v_4495 = rt_retain(vn_t18044);
VN_OWN Val v_4496 = rt_retain(vn_t18045);
VN_OWN Val v_4497 = rt_retain(vn_t18046);
VN_OWN Val v_4498 = rt_retain(vn_t18047);
vn_t18048 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18049 = rt_retain(v_4496);
VN_OWN Val vn_t18050 = rt_retain(v_4497);
rt_retain(vn_bool(rt_ge(vn_t18049, vn_t18050)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4499 = ({
VN_OWN Val vn_t18051 = rt_retain(v_4495);
VN_OWN Val vn_t18052 = rt_retain(v_4496);
rt_array_get(vn_t18051, vn_t18052);
});
{ VN_OWN Val v_4500 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18053 = ({
VN_OWN Val vn_t18055 = rt_retain(v_4499);
rt_retain(rt_rec_get(vn_t18055, 5));
});
VN_OWN Val vn_t18054 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18053, vn_t18054)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18056 = rt_retain(v_4494);
VN_OWN Val vn_t18057 = ({
VN_OWN Val vn_t18058 = rt_retain(v_4499);
rt_retain(rt_rec_get(vn_t18058, 6));
});
VN_OWN Val vn_t18059 = rt_retain(v_4498);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t18056, vn_t18057, vn_t18059});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4494);
Val vn_ta_1 = rt_retain(v_4495);
Val vn_ta_2 = ({
VN_OWN Val vn_t18060 = rt_retain(v_4496);
VN_OWN Val vn_t18061 = rt_int((int64_t)1LL);
rt_add(vn_t18060, vn_t18061);
});
Val vn_ta_3 = rt_retain(v_4497);
Val vn_ta_4 = rt_retain(v_4498);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t18048) rt_match_fail();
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
Val fn_802_collectSelfCallsArray(Val *env, Val *args) {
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
VN_OWN Val vn_t18062 = rt_retain(args[0]);
VN_OWN Val vn_t18063 = rt_retain(args[1]);
VN_OWN Val vn_t18064 = rt_retain(args[2]);
VN_OWN Val vn_t18065 = rt_retain(args[3]);
VN_OWN Val vn_t18066 = rt_retain(args[4]);
int vn_t18067 = 0;
if (!vn_t18067) {
VN_OWN Val v_4501 = rt_retain(vn_t18062);
VN_OWN Val v_4502 = rt_retain(vn_t18063);
VN_OWN Val v_4503 = rt_retain(vn_t18064);
VN_OWN Val v_4504 = rt_retain(vn_t18065);
VN_OWN Val v_4505 = rt_retain(vn_t18066);
vn_t18067 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18068 = rt_retain(v_4503);
VN_OWN Val vn_t18069 = rt_retain(v_4504);
rt_retain(vn_bool(rt_ge(vn_t18068, vn_t18069)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4506 = ({
VN_OWN Val vn_t18070 = rt_retain(v_4501);
VN_OWN Val vn_t18071 = ({
VN_OWN Val vn_t18072 = rt_retain(v_4502);
VN_OWN Val vn_t18073 = rt_retain(v_4503);
rt_array_get(vn_t18072, vn_t18073);
});
VN_OWN Val vn_t18074 = rt_retain(v_4505);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t18070, vn_t18071, vn_t18074});
});
Val vn_ta_0 = rt_retain(v_4501);
Val vn_ta_1 = rt_retain(v_4502);
Val vn_ta_2 = ({
VN_OWN Val vn_t18075 = rt_retain(v_4503);
VN_OWN Val vn_t18076 = rt_int((int64_t)1LL);
rt_add(vn_t18075, vn_t18076);
});
Val vn_ta_3 = rt_retain(v_4504);
Val vn_ta_4 = rt_retain(v_4505);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t18067) rt_match_fail();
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
Val fn_803_collectSelfCallsAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t18077 = rt_retain(args[0]);
VN_OWN Val vn_t18078 = rt_retain(args[1]);
VN_OWN Val vn_t18079 = rt_retain(args[2]);
VN_OWN Val vn_t18080 = rt_retain(args[3]);
VN_OWN Val vn_t18081 = rt_retain(args[4]);
int vn_t18082 = 0;
if (!vn_t18082) {
VN_OWN Val v_4507 = rt_retain(vn_t18077);
VN_OWN Val v_4508 = rt_retain(vn_t18078);
VN_OWN Val v_4509 = rt_retain(vn_t18079);
VN_OWN Val v_4510 = rt_retain(vn_t18080);
VN_OWN Val v_4511 = rt_retain(vn_t18081);
vn_t18082 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18083 = rt_retain(v_4509);
VN_OWN Val vn_t18084 = rt_retain(v_4510);
rt_retain(vn_bool(rt_ge(vn_t18083, vn_t18084)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4512 = ({
VN_OWN Val vn_t18085 = rt_retain(v_4507);
VN_OWN Val vn_t18086 = ({
VN_OWN Val vn_t18089 = ({
VN_OWN Val vn_t18087 = rt_retain(v_4508);
VN_OWN Val vn_t18088 = rt_retain(v_4509);
rt_array_get(vn_t18087, vn_t18088);
});
rt_retain(rt_rec_get(vn_t18089, 168));
});
VN_OWN Val vn_t18090 = rt_retain(v_4511);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t18085, vn_t18086, vn_t18090});
});
Val vn_ta_0 = rt_retain(v_4507);
Val vn_ta_1 = rt_retain(v_4508);
Val vn_ta_2 = ({
VN_OWN Val vn_t18091 = rt_retain(v_4509);
VN_OWN Val vn_t18092 = rt_int((int64_t)1LL);
rt_add(vn_t18091, vn_t18092);
});
Val vn_ta_3 = rt_retain(v_4510);
Val vn_ta_4 = rt_retain(v_4511);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t18082) rt_match_fail();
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
Val fn_804_collectSelfCallsFields(Val *env, Val *args) {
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
VN_OWN Val vn_t18093 = rt_retain(args[0]);
VN_OWN Val vn_t18094 = rt_retain(args[1]);
VN_OWN Val vn_t18095 = rt_retain(args[2]);
VN_OWN Val vn_t18096 = rt_retain(args[3]);
VN_OWN Val vn_t18097 = rt_retain(args[4]);
int vn_t18098 = 0;
if (!vn_t18098) {
VN_OWN Val v_4513 = rt_retain(vn_t18093);
VN_OWN Val v_4514 = rt_retain(vn_t18094);
VN_OWN Val v_4515 = rt_retain(vn_t18095);
VN_OWN Val v_4516 = rt_retain(vn_t18096);
VN_OWN Val v_4517 = rt_retain(vn_t18097);
vn_t18098 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18099 = rt_retain(v_4515);
VN_OWN Val vn_t18100 = rt_retain(v_4516);
rt_retain(vn_bool(rt_ge(vn_t18099, vn_t18100)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4518 = ({
VN_OWN Val vn_t18101 = rt_retain(v_4513);
VN_OWN Val vn_t18102 = ({
VN_OWN Val vn_t18105 = ({
VN_OWN Val vn_t18103 = rt_retain(v_4514);
VN_OWN Val vn_t18104 = rt_retain(v_4515);
rt_array_get(vn_t18103, vn_t18104);
});
rt_retain(rt_rec_get(vn_t18105, 27));
});
VN_OWN Val vn_t18106 = rt_retain(v_4517);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t18101, vn_t18102, vn_t18106});
});
Val vn_ta_0 = rt_retain(v_4513);
Val vn_ta_1 = rt_retain(v_4514);
Val vn_ta_2 = ({
VN_OWN Val vn_t18107 = rt_retain(v_4515);
VN_OWN Val vn_t18108 = rt_int((int64_t)1LL);
rt_add(vn_t18107, vn_t18108);
});
Val vn_ta_3 = rt_retain(v_4516);
Val vn_ta_4 = rt_retain(v_4517);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t18098) rt_match_fail();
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
Val fn_805_collectSelfCallsHandle(Val *env, Val *args) {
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
VN_OWN Val vn_t18109 = rt_retain(args[0]);
VN_OWN Val vn_t18110 = rt_retain(args[1]);
VN_OWN Val vn_t18111 = rt_retain(args[2]);
VN_OWN Val vn_t18112 = rt_retain(args[3]);
VN_OWN Val vn_t18113 = rt_retain(args[4]);
int vn_t18114 = 0;
if (!vn_t18114) {
VN_OWN Val v_4519 = rt_retain(vn_t18109);
VN_OWN Val v_4520 = rt_retain(vn_t18110);
VN_OWN Val v_4521 = rt_retain(vn_t18111);
VN_OWN Val v_4522 = rt_retain(vn_t18112);
VN_OWN Val v_4523 = rt_retain(vn_t18113);
vn_t18114 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18115 = rt_retain(v_4521);
VN_OWN Val vn_t18116 = rt_retain(v_4522);
rt_retain(vn_bool(rt_ge(vn_t18115, vn_t18116)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4524 = ({
VN_OWN Val vn_t18117 = rt_retain(v_4519);
VN_OWN Val vn_t18118 = ({
VN_OWN Val vn_t18121 = ({
VN_OWN Val vn_t18119 = rt_retain(v_4520);
VN_OWN Val vn_t18120 = rt_retain(v_4521);
rt_array_get(vn_t18119, vn_t18120);
});
rt_retain(rt_rec_get(vn_t18121, 165));
});
VN_OWN Val vn_t18122 = rt_retain(v_4523);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t18117, vn_t18118, vn_t18122});
});
Val vn_ta_0 = rt_retain(v_4519);
Val vn_ta_1 = rt_retain(v_4520);
Val vn_ta_2 = ({
VN_OWN Val vn_t18123 = rt_retain(v_4521);
VN_OWN Val vn_t18124 = rt_int((int64_t)1LL);
rt_add(vn_t18123, vn_t18124);
});
Val vn_ta_3 = rt_retain(v_4522);
Val vn_ta_4 = rt_retain(v_4523);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t18114) rt_match_fail();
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
Val fn_806_checkTerminationClause(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18125 = rt_retain(args[0]);
VN_OWN Val vn_t18126 = rt_retain(args[1]);
int vn_t18127 = 0;
if (!vn_t18127) {
VN_OWN Val v_4525 = rt_retain(vn_t18125);
VN_OWN Val v_4526 = rt_retain(vn_t18126);
vn_t18127 = 1;
{
{ VN_OWN Val v_4527 = ({
VN_OWN Val vn_t18128 = rt_retain(v_4526);
rt_retain(rt_rec_get(vn_t18128, 201));
});
{ VN_OWN Val v_4528 = ({
VN_OWN Val vn_t18129 = rt_retain(v_4527);
rt_array_length(vn_t18129);
});
{ VN_OWN Val v_4529 = ({
VN_OWN Val vn_t18130 = rt_retain(g_ctor_0);
rt_array_new(vn_t18130);
});
{ VN_OWN Val v_4530 = ({
VN_OWN Val vn_t18131 = rt_retain(v_4527);
VN_OWN Val vn_t18132 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18133 = rt_retain(v_4528);
VN_OWN Val vn_t18134 = rt_retain(v_4529);
rt_call_top(fn_814_buildSmallerMaps, 4, (Val[]){vn_t18131, vn_t18132, vn_t18133, vn_t18134});
});
{ VN_OWN Val v_4531 = ({
VN_OWN Val vn_t18135 = rt_retain(g_ctor_0);
rt_array_new(vn_t18135);
});
{ VN_OWN Val v_4532 = ({
VN_OWN Val vn_t18136 = rt_retain(v_4527);
VN_OWN Val vn_t18137 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18138 = rt_retain(v_4528);
VN_OWN Val vn_t18139 = rt_retain(v_4531);
rt_call_top(fn_813_buildParamMaps, 4, (Val[]){vn_t18136, vn_t18137, vn_t18138, vn_t18139});
});
{ VN_OWN Val v_4533 = ({
VN_OWN Val vn_t18140 = rt_retain(g_ctor_0);
rt_array_new(vn_t18140);
});
{ VN_OWN Val v_4534 = ({
VN_OWN Val vn_t18141 = ({
VN_OWN Val vn_t18142 = rt_retain(v_4526);
rt_retain(rt_rec_get(vn_t18142, 206));
});
VN_OWN Val vn_t18143 = rt_retain(v_4533);
rt_call_top(fn_809_collectCaseStrictVars, 2, (Val[]){vn_t18141, vn_t18143});
});
{ VN_OWN Val v_4535 = ({
VN_OWN Val vn_t18144 = rt_retain(g_ctor_0);
rt_map_new(vn_t18144);
});
{ VN_OWN Val v_4536 = ({
VN_OWN Val vn_t18145 = rt_retain(v_4533);
VN_OWN Val vn_t18146 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18147 = ({
VN_OWN Val vn_t18148 = rt_retain(v_4533);
rt_array_length(vn_t18148);
});
VN_OWN Val vn_t18149 = rt_retain(v_4535);
rt_call_top(fn_815_markSmallerVars, 4, (Val[]){vn_t18145, vn_t18146, vn_t18147, vn_t18149});
});
{ VN_OWN Val v_4537 = ({
VN_OWN Val vn_t18150 = rt_retain(v_4529);
VN_OWN Val vn_t18151 = rt_retain(v_4535);
VN_OWN Val vn_t18152 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18153 = rt_retain(v_4528);
rt_call_top(fn_807_mergeExtraStrict, 4, (Val[]){vn_t18150, vn_t18151, vn_t18152, vn_t18153});
});
{ VN_OWN Val v_4538 = ({
VN_OWN Val vn_t18154 = rt_retain(g_ctor_0);
rt_array_new(vn_t18154);
});
{ VN_OWN Val v_4539 = ({
VN_OWN Val vn_t18155 = ({
VN_OWN Val vn_t18156 = rt_retain(v_4525);
rt_retain(rt_rec_get(vn_t18156, 205));
});
VN_OWN Val vn_t18157 = ({
VN_OWN Val vn_t18158 = rt_retain(v_4526);
rt_retain(rt_rec_get(vn_t18158, 206));
});
VN_OWN Val vn_t18159 = rt_retain(v_4538);
rt_call_top(fn_800_collectSelfCalls, 3, (Val[]){vn_t18155, vn_t18157, vn_t18159});
});
{
VN_OWN Val vn_t18160 = ({
VN_OWN Val vn_t18161 = rt_retain(v_4525);
rt_retain(rt_rec_get(vn_t18161, 207));
});
VN_OWN Val vn_t18162 = rt_retain(v_4538);
VN_OWN Val vn_t18163 = rt_retain(v_4529);
VN_OWN Val vn_t18164 = rt_retain(v_4531);
VN_OWN Val vn_t18165 = ({
VN_OWN Val vn_t18166 = rt_retain(v_4525);
rt_retain(rt_rec_get(vn_t18166, 161));
});
VN_OWN Val vn_t18167 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18168 = ({
VN_OWN Val vn_t18169 = rt_retain(v_4538);
rt_array_length(vn_t18169);
});
vn_result = rt_tail_make(fn_816_checkRecursiveCalls, 7, (Val[]){vn_t18160, vn_t18162, vn_t18163, vn_t18164, vn_t18165, vn_t18167, vn_t18168});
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
if (!vn_t18127) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_807_mergeExtraStrict(Val *env, Val *args) {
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
VN_OWN Val vn_t18170 = rt_retain(args[0]);
VN_OWN Val vn_t18171 = rt_retain(args[1]);
VN_OWN Val vn_t18172 = rt_retain(args[2]);
VN_OWN Val vn_t18173 = rt_retain(args[3]);
int vn_t18174 = 0;
if (!vn_t18174) {
VN_OWN Val v_4540 = rt_retain(vn_t18170);
VN_OWN Val v_4541 = rt_retain(vn_t18171);
VN_OWN Val v_4542 = rt_retain(vn_t18172);
VN_OWN Val v_4543 = rt_retain(vn_t18173);
vn_t18174 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18175 = rt_retain(v_4542);
VN_OWN Val vn_t18176 = rt_retain(v_4543);
rt_retain(vn_bool(rt_ge(vn_t18175, vn_t18176)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4544 = ({
VN_OWN Val vn_t18177 = rt_retain(v_4540);
VN_OWN Val vn_t18178 = rt_retain(v_4542);
rt_array_get(vn_t18177, vn_t18178);
});
{ VN_OWN Val v_4545 = ({
VN_OWN Val vn_t18179 = rt_retain(v_4541);
rt_map_keys(vn_t18179);
});
{ VN_OWN Val v_4546 = ({
VN_OWN Val vn_t18180 = rt_retain(v_4545);
VN_OWN Val vn_t18181 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18182 = ({
VN_OWN Val vn_t18183 = rt_retain(v_4545);
rt_array_length(vn_t18183);
});
VN_OWN Val vn_t18184 = rt_retain(v_4544);
rt_call_top(fn_808_markKeyStrings, 4, (Val[]){vn_t18180, vn_t18181, vn_t18182, vn_t18184});
});
Val vn_ta_0 = rt_retain(v_4540);
Val vn_ta_1 = rt_retain(v_4541);
Val vn_ta_2 = ({
VN_OWN Val vn_t18185 = rt_retain(v_4542);
VN_OWN Val vn_t18186 = rt_int((int64_t)1LL);
rt_add(vn_t18185, vn_t18186);
});
Val vn_ta_3 = rt_retain(v_4543);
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
if (!vn_t18174) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_808_markKeyStrings(Val *env, Val *args) {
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
VN_OWN Val vn_t18187 = rt_retain(args[0]);
VN_OWN Val vn_t18188 = rt_retain(args[1]);
VN_OWN Val vn_t18189 = rt_retain(args[2]);
VN_OWN Val vn_t18190 = rt_retain(args[3]);
int vn_t18191 = 0;
if (!vn_t18191) {
VN_OWN Val v_4547 = rt_retain(vn_t18187);
VN_OWN Val v_4548 = rt_retain(vn_t18188);
VN_OWN Val v_4549 = rt_retain(vn_t18189);
VN_OWN Val v_4550 = rt_retain(vn_t18190);
vn_t18191 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18192 = rt_retain(v_4548);
VN_OWN Val vn_t18193 = rt_retain(v_4549);
rt_retain(vn_bool(rt_ge(vn_t18192, vn_t18193)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4551 = ({
VN_OWN Val vn_t18194 = rt_retain(v_4550);
VN_OWN Val vn_t18195 = ({
VN_OWN Val vn_t18196 = rt_retain(v_4547);
VN_OWN Val vn_t18197 = rt_retain(v_4548);
rt_array_get(vn_t18196, vn_t18197);
});
VN_OWN Val vn_t18198 = rt_int((int64_t)1LL);
(rt_map_set(vn_t18194, vn_t18195, vn_t18198), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4547);
Val vn_ta_1 = ({
VN_OWN Val vn_t18199 = rt_retain(v_4548);
VN_OWN Val vn_t18200 = rt_int((int64_t)1LL);
rt_add(vn_t18199, vn_t18200);
});
Val vn_ta_2 = rt_retain(v_4549);
Val vn_ta_3 = rt_retain(v_4550);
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
if (!vn_t18191) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_809_collectCaseStrictVars(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18201 = rt_retain(args[0]);
VN_OWN Val vn_t18202 = rt_retain(args[1]);
int vn_t18203 = 0;
if (!vn_t18203) {
VN_OWN Val v_4552 = rt_retain(vn_t18201);
VN_OWN Val v_4553 = rt_retain(vn_t18202);
vn_t18203 = 1;
{
{ VN_OWN Val v_4554 = ({
VN_OWN Val vn_t18204 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18204, 7));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18205 = rt_retain(v_4554);
VN_OWN Val vn_t18206 = rt_retain(g_ctor_123);
rt_retain(vn_bool(rt_eq(vn_t18205, vn_t18206)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4555 = ({
VN_OWN Val vn_t18207 = ({
VN_OWN Val vn_t18208 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18208, 40));
});
VN_OWN Val vn_t18209 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18210 = ({
VN_OWN Val vn_t18211 = ({
VN_OWN Val vn_t18212 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18212, 40));
});
rt_array_length(vn_t18211);
});
VN_OWN Val vn_t18213 = rt_retain(v_4553);
rt_call_top(fn_810_collectCaseAltVars, 4, (Val[]){vn_t18207, vn_t18209, vn_t18210, vn_t18213});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t18214 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18214, 39));
});
Val vn_ta_1 = rt_retain(v_4553);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18215 = rt_retain(v_4554);
VN_OWN Val vn_t18216 = rt_retain(g_ctor_121);
rt_retain(vn_bool(rt_eq(vn_t18215, vn_t18216)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4556 = ({
VN_OWN Val vn_t18217 = ({
VN_OWN Val vn_t18218 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18218, 21));
});
VN_OWN Val vn_t18219 = rt_retain(v_4553);
rt_call_top(fn_809_collectCaseStrictVars, 2, (Val[]){vn_t18217, vn_t18219});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t18220 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18220, 33));
});
Val vn_ta_1 = rt_retain(v_4553);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18221 = rt_retain(v_4554);
VN_OWN Val vn_t18222 = rt_retain(g_ctor_122);
rt_retain(vn_bool(rt_eq(vn_t18221, vn_t18222)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4557 = ({
VN_OWN Val vn_t18223 = ({
VN_OWN Val vn_t18224 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18224, 36));
});
VN_OWN Val vn_t18225 = rt_retain(v_4553);
rt_call_top(fn_809_collectCaseStrictVars, 2, (Val[]){vn_t18223, vn_t18225});
});
{ VN_OWN Val v_4558 = ({
VN_OWN Val vn_t18226 = ({
VN_OWN Val vn_t18227 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18227, 37));
});
VN_OWN Val vn_t18228 = rt_retain(v_4553);
rt_call_top(fn_809_collectCaseStrictVars, 2, (Val[]){vn_t18226, vn_t18228});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t18229 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18229, 38));
});
Val vn_ta_1 = rt_retain(v_4553);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18230 = rt_retain(v_4554);
VN_OWN Val vn_t18231 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t18230, vn_t18231)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4559 = ({
VN_OWN Val vn_t18232 = ({
VN_OWN Val vn_t18233 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18233, 18));
});
VN_OWN Val vn_t18234 = rt_retain(v_4553);
rt_call_top(fn_809_collectCaseStrictVars, 2, (Val[]){vn_t18232, vn_t18234});
});
{
VN_OWN Val vn_t18235 = ({
VN_OWN Val vn_t18236 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18236, 12));
});
VN_OWN Val vn_t18237 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18238 = ({
VN_OWN Val vn_t18239 = ({
VN_OWN Val vn_t18240 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18240, 12));
});
rt_array_length(vn_t18239);
});
VN_OWN Val vn_t18241 = rt_retain(v_4553);
vn_result = rt_tail_make(fn_811_collectCaseStrictVarsList, 4, (Val[]){vn_t18235, vn_t18237, vn_t18238, vn_t18241});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18242 = rt_retain(v_4554);
VN_OWN Val vn_t18243 = rt_retain(g_ctor_120);
rt_retain(vn_bool(rt_eq(vn_t18242, vn_t18243)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t18244 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18244, 33));
});
Val vn_ta_1 = rt_retain(v_4553);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18245 = rt_retain(v_4554);
VN_OWN Val vn_t18246 = rt_retain(g_ctor_124);
rt_retain(vn_bool(rt_eq(vn_t18245, vn_t18246)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18247 = ({
VN_OWN Val vn_t18248 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18248, 13));
});
VN_OWN Val vn_t18249 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18250 = ({
VN_OWN Val vn_t18251 = ({
VN_OWN Val vn_t18252 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18252, 13));
});
rt_array_length(vn_t18251);
});
VN_OWN Val vn_t18253 = rt_retain(v_4553);
vn_result = rt_tail_make(fn_812_collectCaseStrictVarsFields, 4, (Val[]){vn_t18247, vn_t18249, vn_t18250, vn_t18253});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18254 = rt_retain(v_4554);
VN_OWN Val vn_t18255 = rt_retain(g_ctor_125);
rt_retain(vn_bool(rt_eq(vn_t18254, vn_t18255)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4560 = ({
VN_OWN Val vn_t18256 = ({
VN_OWN Val vn_t18257 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18257, 23));
});
VN_OWN Val vn_t18258 = rt_retain(v_4553);
rt_call_top(fn_809_collectCaseStrictVars, 2, (Val[]){vn_t18256, vn_t18258});
});
{
VN_OWN Val vn_t18259 = ({
VN_OWN Val vn_t18260 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18260, 13));
});
VN_OWN Val vn_t18261 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18262 = ({
VN_OWN Val vn_t18263 = ({
VN_OWN Val vn_t18264 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18264, 13));
});
rt_array_length(vn_t18263);
});
VN_OWN Val vn_t18265 = rt_retain(v_4553);
vn_result = rt_tail_make(fn_812_collectCaseStrictVarsFields, 4, (Val[]){vn_t18259, vn_t18261, vn_t18262, vn_t18265});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18266 = rt_retain(v_4554);
VN_OWN Val vn_t18267 = rt_retain(g_ctor_126);
rt_retain(vn_bool(rt_eq(vn_t18266, vn_t18267)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t18268 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18268, 23));
});
Val vn_ta_1 = rt_retain(v_4553);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18269 = rt_retain(v_4554);
VN_OWN Val vn_t18270 = rt_retain(g_ctor_127);
rt_retain(vn_bool(rt_eq(vn_t18269, vn_t18270)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18271 = ({
VN_OWN Val vn_t18272 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18272, 17));
});
VN_OWN Val vn_t18273 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18274 = ({
VN_OWN Val vn_t18275 = ({
VN_OWN Val vn_t18276 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18276, 17));
});
rt_array_length(vn_t18275);
});
VN_OWN Val vn_t18277 = rt_retain(v_4553);
vn_result = rt_tail_make(fn_811_collectCaseStrictVarsList, 4, (Val[]){vn_t18271, vn_t18273, vn_t18274, vn_t18277});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18278 = rt_retain(v_4554);
VN_OWN Val vn_t18279 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t18278, vn_t18279)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4561 = ({
VN_OWN Val vn_t18280 = ({
VN_OWN Val vn_t18281 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18281, 20));
});
VN_OWN Val vn_t18282 = rt_retain(v_4553);
rt_call_top(fn_809_collectCaseStrictVars, 2, (Val[]){vn_t18280, vn_t18282});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t18283 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18283, 21));
});
Val vn_ta_1 = rt_retain(v_4553);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18284 = rt_retain(v_4554);
VN_OWN Val vn_t18285 = rt_retain(g_ctor_129);
rt_retain(vn_bool(rt_eq(vn_t18284, vn_t18285)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t18286 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18286, 22));
});
Val vn_ta_1 = rt_retain(v_4553);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18287 = rt_retain(v_4554);
VN_OWN Val vn_t18288 = rt_retain(g_ctor_134);
rt_retain(vn_bool(rt_eq(vn_t18287, vn_t18288)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t18289 = rt_retain(v_4552);
rt_retain(rt_rec_get(vn_t18289, 25));
});
Val vn_ta_1 = rt_retain(v_4553);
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
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}
if (!vn_t18203) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_810_collectCaseAltVars(Val *env, Val *args) {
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
VN_OWN Val vn_t18290 = rt_retain(args[0]);
VN_OWN Val vn_t18291 = rt_retain(args[1]);
VN_OWN Val vn_t18292 = rt_retain(args[2]);
VN_OWN Val vn_t18293 = rt_retain(args[3]);
int vn_t18294 = 0;
if (!vn_t18294) {
VN_OWN Val v_4562 = rt_retain(vn_t18290);
VN_OWN Val v_4563 = rt_retain(vn_t18291);
VN_OWN Val v_4564 = rt_retain(vn_t18292);
VN_OWN Val v_4565 = rt_retain(vn_t18293);
vn_t18294 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18295 = rt_retain(v_4563);
VN_OWN Val vn_t18296 = rt_retain(v_4564);
rt_retain(vn_bool(rt_ge(vn_t18295, vn_t18296)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4566 = ({
VN_OWN Val vn_t18297 = rt_retain(v_4562);
VN_OWN Val vn_t18298 = rt_retain(v_4563);
rt_array_get(vn_t18297, vn_t18298);
});
{ VN_OWN Val v_4567 = ({
VN_OWN Val vn_t18299 = ({
VN_OWN Val vn_t18300 = rt_retain(v_4566);
rt_retain(rt_rec_get(vn_t18300, 167));
});
VN_OWN Val vn_t18301 = rt_retain(v_4565);
rt_call_top(fn_793_collectStrictPatVars, 2, (Val[]){vn_t18299, vn_t18301});
});
{ VN_OWN Val v_4568 = ({
VN_OWN Val vn_t18302 = ({
VN_OWN Val vn_t18303 = rt_retain(v_4566);
rt_retain(rt_rec_get(vn_t18303, 168));
});
VN_OWN Val vn_t18304 = rt_retain(v_4565);
rt_call_top(fn_809_collectCaseStrictVars, 2, (Val[]){vn_t18302, vn_t18304});
});
Val vn_ta_0 = rt_retain(v_4562);
Val vn_ta_1 = ({
VN_OWN Val vn_t18305 = rt_retain(v_4563);
VN_OWN Val vn_t18306 = rt_int((int64_t)1LL);
rt_add(vn_t18305, vn_t18306);
});
Val vn_ta_2 = rt_retain(v_4564);
Val vn_ta_3 = rt_retain(v_4565);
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
if (!vn_t18294) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_811_collectCaseStrictVarsList(Val *env, Val *args) {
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
VN_OWN Val vn_t18307 = rt_retain(args[0]);
VN_OWN Val vn_t18308 = rt_retain(args[1]);
VN_OWN Val vn_t18309 = rt_retain(args[2]);
VN_OWN Val vn_t18310 = rt_retain(args[3]);
int vn_t18311 = 0;
if (!vn_t18311) {
VN_OWN Val v_4569 = rt_retain(vn_t18307);
VN_OWN Val v_4570 = rt_retain(vn_t18308);
VN_OWN Val v_4571 = rt_retain(vn_t18309);
VN_OWN Val v_4572 = rt_retain(vn_t18310);
vn_t18311 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18312 = rt_retain(v_4570);
VN_OWN Val vn_t18313 = rt_retain(v_4571);
rt_retain(vn_bool(rt_ge(vn_t18312, vn_t18313)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4573 = ({
VN_OWN Val vn_t18314 = ({
VN_OWN Val vn_t18315 = rt_retain(v_4569);
VN_OWN Val vn_t18316 = rt_retain(v_4570);
rt_array_get(vn_t18315, vn_t18316);
});
VN_OWN Val vn_t18317 = rt_retain(v_4572);
rt_call_top(fn_809_collectCaseStrictVars, 2, (Val[]){vn_t18314, vn_t18317});
});
Val vn_ta_0 = rt_retain(v_4569);
Val vn_ta_1 = ({
VN_OWN Val vn_t18318 = rt_retain(v_4570);
VN_OWN Val vn_t18319 = rt_int((int64_t)1LL);
rt_add(vn_t18318, vn_t18319);
});
Val vn_ta_2 = rt_retain(v_4571);
Val vn_ta_3 = rt_retain(v_4572);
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
if (!vn_t18311) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_812_collectCaseStrictVarsFields(Val *env, Val *args) {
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
VN_OWN Val vn_t18320 = rt_retain(args[0]);
VN_OWN Val vn_t18321 = rt_retain(args[1]);
VN_OWN Val vn_t18322 = rt_retain(args[2]);
VN_OWN Val vn_t18323 = rt_retain(args[3]);
int vn_t18324 = 0;
if (!vn_t18324) {
VN_OWN Val v_4574 = rt_retain(vn_t18320);
VN_OWN Val v_4575 = rt_retain(vn_t18321);
VN_OWN Val v_4576 = rt_retain(vn_t18322);
VN_OWN Val v_4577 = rt_retain(vn_t18323);
vn_t18324 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18325 = rt_retain(v_4575);
VN_OWN Val vn_t18326 = rt_retain(v_4576);
rt_retain(vn_bool(rt_ge(vn_t18325, vn_t18326)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4578 = ({
VN_OWN Val vn_t18327 = ({
VN_OWN Val vn_t18330 = ({
VN_OWN Val vn_t18328 = rt_retain(v_4574);
VN_OWN Val vn_t18329 = rt_retain(v_4575);
rt_array_get(vn_t18328, vn_t18329);
});
rt_retain(rt_rec_get(vn_t18330, 27));
});
VN_OWN Val vn_t18331 = rt_retain(v_4577);
rt_call_top(fn_809_collectCaseStrictVars, 2, (Val[]){vn_t18327, vn_t18331});
});
Val vn_ta_0 = rt_retain(v_4574);
Val vn_ta_1 = ({
VN_OWN Val vn_t18332 = rt_retain(v_4575);
VN_OWN Val vn_t18333 = rt_int((int64_t)1LL);
rt_add(vn_t18332, vn_t18333);
});
Val vn_ta_2 = rt_retain(v_4576);
Val vn_ta_3 = rt_retain(v_4577);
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
if (!vn_t18324) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_813_buildParamMaps(Val *env, Val *args) {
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
VN_OWN Val vn_t18334 = rt_retain(args[0]);
VN_OWN Val vn_t18335 = rt_retain(args[1]);
VN_OWN Val vn_t18336 = rt_retain(args[2]);
VN_OWN Val vn_t18337 = rt_retain(args[3]);
int vn_t18338 = 0;
if (!vn_t18338) {
VN_OWN Val v_4579 = rt_retain(vn_t18334);
VN_OWN Val v_4580 = rt_retain(vn_t18335);
VN_OWN Val v_4581 = rt_retain(vn_t18336);
VN_OWN Val v_4582 = rt_retain(vn_t18337);
vn_t18338 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18339 = rt_retain(v_4580);
VN_OWN Val vn_t18340 = rt_retain(v_4581);
rt_retain(vn_bool(rt_ge(vn_t18339, vn_t18340)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4583 = ({
VN_OWN Val vn_t18341 = rt_retain(g_ctor_0);
rt_map_new(vn_t18341);
});
{ VN_OWN Val v_4584 = ({
VN_OWN Val vn_t18342 = ({
VN_OWN Val vn_t18343 = rt_retain(v_4579);
VN_OWN Val vn_t18344 = rt_retain(v_4580);
rt_array_get(vn_t18343, vn_t18344);
});
rt_call_top(fn_1036_patBoundIds, 1, (Val[]){vn_t18342});
});
{ VN_OWN Val v_4585 = ({
VN_OWN Val vn_t18345 = rt_retain(v_4584);
VN_OWN Val vn_t18346 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18347 = ({
VN_OWN Val vn_t18348 = rt_retain(v_4584);
rt_array_length(vn_t18348);
});
VN_OWN Val vn_t18349 = rt_retain(v_4583);
rt_call_top(fn_815_markSmallerVars, 4, (Val[]){vn_t18345, vn_t18346, vn_t18347, vn_t18349});
});
{ VN_OWN Val v_4586 = ({
VN_OWN Val vn_t18350 = rt_retain(v_4582);
VN_OWN Val vn_t18351 = rt_retain(v_4583);
(rt_array_push(vn_t18350, vn_t18351), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4579);
Val vn_ta_1 = ({
VN_OWN Val vn_t18352 = rt_retain(v_4580);
VN_OWN Val vn_t18353 = rt_int((int64_t)1LL);
rt_add(vn_t18352, vn_t18353);
});
Val vn_ta_2 = rt_retain(v_4581);
Val vn_ta_3 = rt_retain(v_4582);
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
if (!vn_t18338) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_814_buildSmallerMaps(Val *env, Val *args) {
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
VN_OWN Val vn_t18354 = rt_retain(args[0]);
VN_OWN Val vn_t18355 = rt_retain(args[1]);
VN_OWN Val vn_t18356 = rt_retain(args[2]);
VN_OWN Val vn_t18357 = rt_retain(args[3]);
int vn_t18358 = 0;
if (!vn_t18358) {
VN_OWN Val v_4587 = rt_retain(vn_t18354);
VN_OWN Val v_4588 = rt_retain(vn_t18355);
VN_OWN Val v_4589 = rt_retain(vn_t18356);
VN_OWN Val v_4590 = rt_retain(vn_t18357);
vn_t18358 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18359 = rt_retain(v_4588);
VN_OWN Val vn_t18360 = rt_retain(v_4589);
rt_retain(vn_bool(rt_ge(vn_t18359, vn_t18360)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4591 = ({
VN_OWN Val vn_t18361 = rt_retain(g_ctor_0);
rt_map_new(vn_t18361);
});
{ VN_OWN Val v_4592 = ({
VN_OWN Val vn_t18362 = rt_retain(g_ctor_0);
rt_array_new(vn_t18362);
});
{ VN_OWN Val v_4593 = ({
VN_OWN Val vn_t18363 = ({
VN_OWN Val vn_t18364 = rt_retain(v_4587);
VN_OWN Val vn_t18365 = rt_retain(v_4588);
rt_array_get(vn_t18364, vn_t18365);
});
VN_OWN Val vn_t18366 = rt_retain(v_4592);
rt_call_top(fn_793_collectStrictPatVars, 2, (Val[]){vn_t18363, vn_t18366});
});
{ VN_OWN Val v_4594 = ({
VN_OWN Val vn_t18367 = rt_retain(v_4592);
VN_OWN Val vn_t18368 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18369 = ({
VN_OWN Val vn_t18370 = rt_retain(v_4592);
rt_array_length(vn_t18370);
});
VN_OWN Val vn_t18371 = rt_retain(v_4591);
rt_call_top(fn_815_markSmallerVars, 4, (Val[]){vn_t18367, vn_t18368, vn_t18369, vn_t18371});
});
{ VN_OWN Val v_4595 = ({
VN_OWN Val vn_t18372 = rt_retain(v_4590);
VN_OWN Val vn_t18373 = rt_retain(v_4591);
(rt_array_push(vn_t18372, vn_t18373), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4587);
Val vn_ta_1 = ({
VN_OWN Val vn_t18374 = rt_retain(v_4588);
VN_OWN Val vn_t18375 = rt_int((int64_t)1LL);
rt_add(vn_t18374, vn_t18375);
});
Val vn_ta_2 = rt_retain(v_4589);
Val vn_ta_3 = rt_retain(v_4590);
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
if (!vn_t18358) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_815_markSmallerVars(Val *env, Val *args) {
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
VN_OWN Val vn_t18376 = rt_retain(args[0]);
VN_OWN Val vn_t18377 = rt_retain(args[1]);
VN_OWN Val vn_t18378 = rt_retain(args[2]);
VN_OWN Val vn_t18379 = rt_retain(args[3]);
int vn_t18380 = 0;
if (!vn_t18380) {
VN_OWN Val v_4596 = rt_retain(vn_t18376);
VN_OWN Val v_4597 = rt_retain(vn_t18377);
VN_OWN Val v_4598 = rt_retain(vn_t18378);
VN_OWN Val v_4599 = rt_retain(vn_t18379);
vn_t18380 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18381 = rt_retain(v_4597);
VN_OWN Val vn_t18382 = rt_retain(v_4598);
rt_retain(vn_bool(rt_ge(vn_t18381, vn_t18382)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4600 = ({
VN_OWN Val vn_t18383 = rt_retain(v_4599);
VN_OWN Val vn_t18384 = ({
VN_OWN Val vn_t18385 = ({
VN_OWN Val vn_t18386 = rt_retain(v_4596);
VN_OWN Val vn_t18387 = rt_retain(v_4597);
rt_array_get(vn_t18386, vn_t18387);
});
rt_str_from_int(vn_t18385);
});
VN_OWN Val vn_t18388 = rt_int((int64_t)1LL);
(rt_map_set(vn_t18383, vn_t18384, vn_t18388), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4596);
Val vn_ta_1 = ({
VN_OWN Val vn_t18389 = rt_retain(v_4597);
VN_OWN Val vn_t18390 = rt_int((int64_t)1LL);
rt_add(vn_t18389, vn_t18390);
});
Val vn_ta_2 = rt_retain(v_4598);
Val vn_ta_3 = rt_retain(v_4599);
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
if (!vn_t18380) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_816_checkRecursiveCalls(Val *env, Val *args) {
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
VN_OWN Val vn_t18391 = rt_retain(args[0]);
VN_OWN Val vn_t18392 = rt_retain(args[1]);
VN_OWN Val vn_t18393 = rt_retain(args[2]);
VN_OWN Val vn_t18394 = rt_retain(args[3]);
VN_OWN Val vn_t18395 = rt_retain(args[4]);
VN_OWN Val vn_t18396 = rt_retain(args[5]);
VN_OWN Val vn_t18397 = rt_retain(args[6]);
int vn_t18398 = 0;
if (!vn_t18398) {
VN_OWN Val v_4601 = rt_retain(vn_t18391);
VN_OWN Val v_4602 = rt_retain(vn_t18392);
VN_OWN Val v_4603 = rt_retain(vn_t18393);
VN_OWN Val v_4604 = rt_retain(vn_t18394);
VN_OWN Val v_4605 = rt_retain(vn_t18395);
VN_OWN Val v_4606 = rt_retain(vn_t18396);
VN_OWN Val v_4607 = rt_retain(vn_t18397);
vn_t18398 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18399 = rt_retain(v_4606);
VN_OWN Val vn_t18400 = rt_retain(v_4607);
rt_retain(vn_bool(rt_ge(vn_t18399, vn_t18400)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4608 = ({
VN_OWN Val vn_t18401 = rt_retain(v_4602);
VN_OWN Val vn_t18402 = rt_retain(v_4606);
rt_array_get(vn_t18401, vn_t18402);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18403 = ({
VN_OWN Val vn_t18405 = rt_retain(v_4608);
VN_OWN Val vn_t18406 = rt_retain(v_4603);
VN_OWN Val vn_t18407 = rt_retain(v_4604);
VN_OWN Val vn_t18408 = rt_retain(v_4605);
rt_call_top(fn_817_callDecreases, 4, (Val[]){vn_t18405, vn_t18406, vn_t18407, vn_t18408});
});
VN_OWN Val vn_t18404 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18403, vn_t18404)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4601);
Val vn_ta_1 = rt_retain(v_4602);
Val vn_ta_2 = rt_retain(v_4603);
Val vn_ta_3 = rt_retain(v_4604);
Val vn_ta_4 = rt_retain(v_4605);
Val vn_ta_5 = ({
VN_OWN Val vn_t18409 = rt_retain(v_4606);
VN_OWN Val vn_t18410 = rt_int((int64_t)1LL);
rt_add(vn_t18409, vn_t18410);
});
Val vn_ta_6 = rt_retain(v_4607);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
rt_release(vn_la[6]); vn_la[6] = vn_ta_6;
goto vn_loop_top;

} else {
{
VN_OWN Val vn_t18411 = ({
VN_OWN Val vn_t18412 = ({
VN_OWN Val vn_t18414 = rt_str_new("termination check failed: recursive call to '", 45);
VN_OWN Val vn_t18415 = rt_retain(v_4601);
rt_str_concat(vn_t18414, vn_t18415);
});
VN_OWN Val vn_t18413 = rt_str_new("' does not structurally decrease", 32);
rt_str_concat(vn_t18412, vn_t18413);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t18411});
}
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t18398) rt_match_fail();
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
Val fn_817_callDecreases(Val *env, Val *args) {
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
VN_OWN Val vn_t18416 = rt_retain(args[0]);
VN_OWN Val vn_t18417 = rt_retain(args[1]);
VN_OWN Val vn_t18418 = rt_retain(args[2]);
VN_OWN Val vn_t18419 = rt_retain(args[3]);
int vn_t18420 = 0;
if (!vn_t18420) {
VN_OWN Val v_4609 = rt_retain(vn_t18416);
VN_OWN Val v_4610 = rt_retain(vn_t18417);
VN_OWN Val v_4611 = rt_retain(vn_t18418);
VN_OWN Val v_4612 = rt_retain(vn_t18419);
vn_t18420 = 1;
{
{ VN_OWN Val v_4613 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18421 = ({
VN_OWN Val vn_t18423 = rt_retain(v_4609);
rt_array_length(vn_t18423);
});
VN_OWN Val vn_t18422 = rt_retain(v_4612);
rt_retain(vn_bool(rt_lt(vn_t18421, vn_t18422)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18424 = rt_retain(v_4609);
rt_array_length(vn_t18424);
})) : (rt_retain(v_4612));
});
{
VN_OWN Val vn_t18425 = rt_retain(v_4609);
VN_OWN Val vn_t18426 = rt_retain(v_4610);
VN_OWN Val vn_t18427 = rt_retain(v_4611);
VN_OWN Val vn_t18428 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18429 = rt_retain(v_4613);
vn_result = rt_tail_make(fn_818_callDecreasesGo, 5, (Val[]){vn_t18425, vn_t18426, vn_t18427, vn_t18428, vn_t18429});
}
goto vn_loop_done;

}

}

}
if (!vn_t18420) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_818_callDecreasesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t18430 = rt_retain(args[0]);
VN_OWN Val vn_t18431 = rt_retain(args[1]);
VN_OWN Val vn_t18432 = rt_retain(args[2]);
VN_OWN Val vn_t18433 = rt_retain(args[3]);
VN_OWN Val vn_t18434 = rt_retain(args[4]);
int vn_t18435 = 0;
if (!vn_t18435) {
VN_OWN Val v_4614 = rt_retain(vn_t18430);
VN_OWN Val v_4615 = rt_retain(vn_t18431);
VN_OWN Val v_4616 = rt_retain(vn_t18432);
VN_OWN Val v_4617 = rt_retain(vn_t18433);
VN_OWN Val v_4618 = rt_retain(vn_t18434);
vn_t18435 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18436 = rt_retain(v_4617);
VN_OWN Val vn_t18437 = rt_retain(v_4618);
rt_retain(vn_bool(rt_ge(vn_t18436, vn_t18437)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4619 = ({
VN_OWN Val vn_t18438 = rt_retain(v_4614);
VN_OWN Val vn_t18439 = rt_retain(v_4617);
rt_array_get(vn_t18438, vn_t18439);
});
{ VN_OWN Val v_4620 = ({
VN_OWN Val vn_t18440 = rt_retain(v_4615);
VN_OWN Val vn_t18441 = rt_retain(v_4617);
rt_array_get(vn_t18440, vn_t18441);
});
{ VN_OWN Val v_4621 = ({
VN_OWN Val vn_t18442 = rt_retain(v_4616);
VN_OWN Val vn_t18443 = rt_retain(v_4617);
rt_array_get(vn_t18442, vn_t18443);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18444 = ({
VN_OWN Val vn_t18446 = rt_retain(v_4619);
rt_retain(rt_rec_get(vn_t18446, 7));
});
VN_OWN Val vn_t18445 = rt_retain(g_ctor_114);
rt_retain(vn_bool(rt_eq(vn_t18444, vn_t18445)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18447 = rt_retain(v_4620);
VN_OWN Val vn_t18448 = ({
VN_OWN Val vn_t18449 = ({
VN_OWN Val vn_t18450 = rt_retain(v_4619);
rt_retain(rt_rec_get(vn_t18450, 137));
});
rt_str_from_int(vn_t18449);
});
rt_retain(vn_bool(rt_map_has(vn_t18447, vn_t18448)));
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
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18451 = ({
VN_OWN Val vn_t18453 = rt_retain(v_4619);
rt_retain(rt_rec_get(vn_t18453, 7));
});
VN_OWN Val vn_t18452 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t18451, vn_t18452)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18454 = ({
VN_OWN Val vn_t18456 = rt_retain(v_4619);
rt_retain(rt_rec_get(vn_t18456, 19));
});
VN_OWN Val vn_t18455 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t18454, vn_t18455)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18457 = ({
VN_OWN Val vn_t18460 = ({
VN_OWN Val vn_t18459 = rt_retain(v_4619);
rt_retain(rt_rec_get(vn_t18459, 20));
});
rt_retain(rt_rec_get(vn_t18460, 7));
});
VN_OWN Val vn_t18458 = rt_retain(g_ctor_114);
rt_retain(vn_bool(rt_eq(vn_t18457, vn_t18458)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18461 = rt_retain(v_4621);
VN_OWN Val vn_t18462 = ({
VN_OWN Val vn_t18463 = ({
VN_OWN Val vn_t18465 = ({
VN_OWN Val vn_t18464 = rt_retain(v_4619);
rt_retain(rt_rec_get(vn_t18464, 20));
});
rt_retain(rt_rec_get(vn_t18465, 137));
});
rt_str_from_int(vn_t18463);
});
rt_retain(vn_bool(rt_map_has(vn_t18461, vn_t18462)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18466 = ({
VN_OWN Val vn_t18469 = ({
VN_OWN Val vn_t18468 = rt_retain(v_4619);
rt_retain(rt_rec_get(vn_t18468, 21));
});
rt_retain(rt_rec_get(vn_t18469, 7));
});
VN_OWN Val vn_t18467 = rt_retain(g_ctor_111);
rt_retain(vn_bool(rt_eq(vn_t18466, vn_t18467)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18470 = ({
VN_OWN Val vn_t18473 = ({
VN_OWN Val vn_t18472 = rt_retain(v_4619);
rt_retain(rt_rec_get(vn_t18472, 21));
});
rt_retain(rt_rec_get(vn_t18473, 16));
});
VN_OWN Val vn_t18471 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t18470, vn_t18471)));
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
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18474 = ({
VN_OWN Val vn_t18476 = rt_retain(v_4619);
rt_retain(rt_rec_get(vn_t18476, 7));
});
VN_OWN Val vn_t18475 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t18474, vn_t18475)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18477 = ({
VN_OWN Val vn_t18479 = rt_retain(v_4619);
rt_retain(rt_rec_get(vn_t18479, 19));
});
VN_OWN Val vn_t18478 = rt_str_new("+", 1);
rt_retain(vn_bool(rt_eq(vn_t18477, vn_t18478)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18480 = ({
VN_OWN Val vn_t18483 = ({
VN_OWN Val vn_t18482 = rt_retain(v_4619);
rt_retain(rt_rec_get(vn_t18482, 20));
});
rt_retain(rt_rec_get(vn_t18483, 7));
});
VN_OWN Val vn_t18481 = rt_retain(g_ctor_114);
rt_retain(vn_bool(rt_eq(vn_t18480, vn_t18481)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18484 = rt_retain(v_4621);
VN_OWN Val vn_t18485 = ({
VN_OWN Val vn_t18486 = ({
VN_OWN Val vn_t18488 = ({
VN_OWN Val vn_t18487 = rt_retain(v_4619);
rt_retain(rt_rec_get(vn_t18487, 20));
});
rt_retain(rt_rec_get(vn_t18488, 137));
});
rt_str_from_int(vn_t18486);
});
rt_retain(vn_bool(rt_map_has(vn_t18484, vn_t18485)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18489 = ({
VN_OWN Val vn_t18492 = ({
VN_OWN Val vn_t18491 = rt_retain(v_4619);
rt_retain(rt_rec_get(vn_t18491, 21));
});
rt_retain(rt_rec_get(vn_t18492, 7));
});
VN_OWN Val vn_t18490 = rt_retain(g_ctor_111);
rt_retain(vn_bool(rt_eq(vn_t18489, vn_t18490)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18493 = ({
VN_OWN Val vn_t18496 = ({
VN_OWN Val vn_t18495 = rt_retain(v_4619);
rt_retain(rt_rec_get(vn_t18495, 21));
});
rt_retain(rt_rec_get(vn_t18496, 16));
});
VN_OWN Val vn_t18494 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t18493, vn_t18494)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4614);
Val vn_ta_1 = rt_retain(v_4615);
Val vn_ta_2 = rt_retain(v_4616);
Val vn_ta_3 = ({
VN_OWN Val vn_t18497 = rt_retain(v_4617);
VN_OWN Val vn_t18498 = rt_int((int64_t)1LL);
rt_add(vn_t18497, vn_t18498);
});
Val vn_ta_4 = rt_retain(v_4618);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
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
if (!vn_t18435) rt_match_fail();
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
Val fn_819_checkFuncDef(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18499 = rt_retain(args[0]);
VN_OWN Val vn_t18500 = rt_retain(args[1]);
int vn_t18501 = 0;
if (!vn_t18501) {
VN_OWN Val v_4622 = rt_retain(vn_t18499);
VN_OWN Val v_4623 = rt_retain(vn_t18500);
vn_t18501 = 1;
{
{ VN_OWN Val v_4624 = ({
VN_OWN Val vn_t18502 = ({
VN_OWN Val vn_t18503 = rt_retain(v_4623);
rt_retain(rt_rec_get(vn_t18503, 188));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t18502});
});
{ VN_OWN Val v_4625 = ({
VN_OWN Val vn_t18504 = rt_retain(v_4623);
rt_retain(rt_rec_get(vn_t18504, 208));
});
{ VN_OWN Val v_4626 = ({
VN_OWN Val vn_t18505 = rt_retain(v_4625);
rt_array_length(vn_t18505);
});
{ VN_OWN Val v_4627 = ({
VN_OWN Val vn_t18506 = rt_retain(v_4622);
VN_OWN Val vn_t18507 = rt_retain(v_4623);
VN_OWN Val vn_t18508 = rt_retain(v_4624);
VN_OWN Val vn_t18509 = rt_retain(v_4625);
VN_OWN Val vn_t18510 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18511 = rt_retain(v_4626);
rt_call_top(fn_820_checkFuncClausesDep, 6, (Val[]){vn_t18506, vn_t18507, vn_t18508, vn_t18509, vn_t18510, vn_t18511});
});
{ VN_OWN Val v_4628 = ({
VN_OWN Val vn_t18512 = rt_retain(v_4624);
VN_OWN Val vn_t18513 = rt_int((int64_t)1LL);
rt_call_top(fn_619_tyInstantiate, 2, (Val[]){vn_t18512, vn_t18513});
});
{ VN_OWN Val v_4629 = ({
VN_OWN Val vn_t18514 = rt_retain(v_4628);
VN_OWN Val vn_t18515 = ({
VN_OWN Val vn_t18516 = rt_retain(v_4623);
rt_retain(rt_rec_get(vn_t18516, 161));
});
rt_call_top(fn_658_tyArrowArgs, 2, (Val[]){vn_t18514, vn_t18515});
});
{
VN_OWN Val vn_t18517 = rt_retain(v_4622);
VN_OWN Val vn_t18518 = rt_retain(v_4625);
VN_OWN Val vn_t18519 = rt_retain(v_4629);
vn_result = rt_tail_make(fn_781_checkFunctionExhaustive, 3, (Val[]){vn_t18517, vn_t18518, vn_t18519});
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
if (!vn_t18501) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_820_checkFuncClausesDep(Val *env, Val *args) {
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
VN_OWN Val vn_t18520 = rt_retain(args[0]);
VN_OWN Val vn_t18521 = rt_retain(args[1]);
VN_OWN Val vn_t18522 = rt_retain(args[2]);
VN_OWN Val vn_t18523 = rt_retain(args[3]);
VN_OWN Val vn_t18524 = rt_retain(args[4]);
VN_OWN Val vn_t18525 = rt_retain(args[5]);
int vn_t18526 = 0;
if (!vn_t18526) {
VN_OWN Val v_4630 = rt_retain(vn_t18520);
VN_OWN Val v_4631 = rt_retain(vn_t18521);
VN_OWN Val v_4632 = rt_retain(vn_t18522);
VN_OWN Val v_4633 = rt_retain(vn_t18523);
VN_OWN Val v_4634 = rt_retain(vn_t18524);
VN_OWN Val v_4635 = rt_retain(vn_t18525);
vn_t18526 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18527 = rt_retain(v_4634);
VN_OWN Val vn_t18528 = rt_retain(v_4635);
rt_retain(vn_bool(rt_ge(vn_t18527, vn_t18528)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4636 = ({
VN_OWN Val vn_t18529 = rt_retain(v_4632);
VN_OWN Val vn_t18530 = rt_int((int64_t)1LL);
rt_call_top(fn_608_tyInstantiateScheme, 2, (Val[]){vn_t18529, vn_t18530});
});
{ VN_OWN Val v_4637 = ({
VN_OWN Val vn_t18531 = rt_retain(g_ctor_0);
rt_call_top(fn_524_tcCtxGet, 1, (Val[]){vn_t18531});
});
{ VN_OWN Val v_4638 = ({
VN_OWN Val vn_t18532 = ({
VN_OWN Val vn_t18533 = rt_retain(v_4636);
rt_retain(rt_rec_get(vn_t18533, 54));
});
rt_call_top(fn_525_tcCtxSet, 1, (Val[]){vn_t18532});
});
{ VN_OWN Val v_4639 = ({
VN_OWN Val vn_t18534 = rt_retain(v_4633);
VN_OWN Val vn_t18535 = rt_retain(v_4634);
rt_array_get(vn_t18534, vn_t18535);
});
{ VN_OWN Val v_4640 = ({
VN_OWN Val vn_t18536 = rt_retain(v_4630);
VN_OWN Val vn_t18537 = rt_retain(v_4631);
VN_OWN Val vn_t18538 = rt_retain(v_4639);
VN_OWN Val vn_t18539 = ({
VN_OWN Val vn_t18540 = rt_retain(v_4636);
rt_retain(rt_rec_get(vn_t18540, 26));
});
VN_OWN Val vn_t18541 = ({
VN_OWN Val vn_t18542 = rt_retain(v_4631);
rt_retain(rt_rec_get(vn_t18542, 161));
});
rt_call_top(fn_821_checkFuncClauseDep, 5, (Val[]){vn_t18536, vn_t18537, vn_t18538, vn_t18539, vn_t18541});
});
{ VN_OWN Val v_4641 = ({
VN_OWN Val vn_t18543 = rt_retain(v_4637);
rt_call_top(fn_525_tcCtxSet, 1, (Val[]){vn_t18543});
});
Val vn_ta_0 = rt_retain(v_4630);
Val vn_ta_1 = rt_retain(v_4631);
Val vn_ta_2 = rt_retain(v_4632);
Val vn_ta_3 = rt_retain(v_4633);
Val vn_ta_4 = ({
VN_OWN Val vn_t18544 = rt_retain(v_4634);
VN_OWN Val vn_t18545 = rt_int((int64_t)1LL);
rt_add(vn_t18544, vn_t18545);
});
Val vn_ta_5 = rt_retain(v_4635);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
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
if (!vn_t18526) rt_match_fail();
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
Val fn_821_checkFuncClauseDep(Val *env, Val *args) {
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
VN_OWN Val vn_t18546 = rt_retain(args[0]);
VN_OWN Val vn_t18547 = rt_retain(args[1]);
VN_OWN Val vn_t18548 = rt_retain(args[2]);
VN_OWN Val vn_t18549 = rt_retain(args[3]);
VN_OWN Val vn_t18550 = rt_retain(args[4]);
int vn_t18551 = 0;
if (!vn_t18551) {
VN_OWN Val v_4642 = rt_retain(vn_t18546);
VN_OWN Val v_4643 = rt_retain(vn_t18547);
VN_OWN Val v_4644 = rt_retain(vn_t18548);
VN_OWN Val v_4645 = rt_retain(vn_t18549);
VN_OWN Val v_4646 = rt_retain(vn_t18550);
vn_t18551 = 1;
{
{ VN_OWN Val v_4647 = ({
VN_OWN Val vn_t18552 = rt_retain(v_4644);
rt_retain(rt_rec_get(vn_t18552, 201));
});
{ VN_OWN Val v_4648 = ({
VN_OWN Val vn_t18553 = rt_retain(v_4647);
rt_array_length(vn_t18553);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18554 = ({
VN_OWN Val vn_t18557 = ({
VN_OWN Val vn_t18556 = rt_retain(v_4644);
rt_retain(rt_rec_get(vn_t18556, 206));
});
rt_retain(rt_rec_get(vn_t18557, 7));
});
VN_OWN Val vn_t18555 = rt_retain(g_ctor_135);
rt_retain(vn_bool(rt_eq(vn_t18554, vn_t18555)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18558 = ({
VN_OWN Val vn_t18560 = rt_retain(v_4647);
VN_OWN Val vn_t18561 = rt_retain(v_4645);
VN_OWN Val vn_t18562 = rt_retain(v_4646);
VN_OWN Val vn_t18563 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18564 = rt_retain(v_4648);
rt_call_top(fn_726_clauseHasImpossiblePattern, 5, (Val[]){vn_t18560, vn_t18561, vn_t18562, vn_t18563, vn_t18564});
});
VN_OWN Val vn_t18559 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18558, vn_t18559)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t18565 = rt_str_new("impossible function branch is reachable", 39);
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t18565});
}
goto vn_loop_done;

}
}

} else {
{
VN_OWN Val vn_t18566 = rt_retain(v_4642);
VN_OWN Val vn_t18567 = rt_retain(v_4643);
VN_OWN Val vn_t18568 = rt_retain(v_4644);
VN_OWN Val vn_t18569 = rt_retain(v_4645);
VN_OWN Val vn_t18570 = rt_retain(v_4646);
VN_OWN Val vn_t18571 = rt_retain(v_4647);
VN_OWN Val vn_t18572 = rt_retain(v_4648);
vn_result = rt_tail_make(fn_822_checkFuncClauseDepBody, 7, (Val[]){vn_t18566, vn_t18567, vn_t18568, vn_t18569, vn_t18570, vn_t18571, vn_t18572});
}
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t18551) rt_match_fail();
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
Val fn_822_checkFuncClauseDepBody(Val *env, Val *args) {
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
VN_OWN Val vn_t18573 = rt_retain(args[0]);
VN_OWN Val vn_t18574 = rt_retain(args[1]);
VN_OWN Val vn_t18575 = rt_retain(args[2]);
VN_OWN Val vn_t18576 = rt_retain(args[3]);
VN_OWN Val vn_t18577 = rt_retain(args[4]);
VN_OWN Val vn_t18578 = rt_retain(args[5]);
VN_OWN Val vn_t18579 = rt_retain(args[6]);
int vn_t18580 = 0;
if (!vn_t18580) {
VN_OWN Val v_4649 = rt_retain(vn_t18573);
VN_OWN Val v_4650 = rt_retain(vn_t18574);
VN_OWN Val v_4651 = rt_retain(vn_t18575);
VN_OWN Val v_4652 = rt_retain(vn_t18576);
VN_OWN Val v_4653 = rt_retain(vn_t18577);
VN_OWN Val v_4654 = rt_retain(vn_t18578);
VN_OWN Val v_4655 = rt_retain(vn_t18579);
vn_t18580 = 1;
{
{ VN_OWN Val v_4656 = ({
VN_OWN Val vn_t18581 = rt_retain(g_ctor_0);
rt_map_new(vn_t18581);
});
{ VN_OWN Val v_4657 = ({
VN_OWN Val vn_t18582 = rt_retain(g_ctor_0);
rt_array_new(vn_t18582);
});
{ VN_OWN Val v_4658 = ({
VN_OWN Val vn_t18583 = rt_retain(v_4657);
VN_OWN Val vn_t18584 = rt_retain(v_4652);
(rt_array_push(vn_t18583, vn_t18584), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4659 = ({
VN_OWN Val vn_t18585 = rt_retain(g_ctor_0);
rt_array_new(vn_t18585);
});
{ VN_OWN Val v_4660 = ({
VN_OWN Val vn_t18586 = rt_retain(v_4659);
VN_OWN Val vn_t18587 = ({
VN_OWN Val vn_t18588 = rt_retain(g_ctor_0);
rt_call_top(fn_541_tyEmptyRowId, 1, (Val[]){vn_t18588});
});
(rt_array_push(vn_t18586, vn_t18587), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4661 = ({
VN_OWN Val vn_t18589 = rt_retain(g_ctor_0);
rt_array_new(vn_t18589);
});
{ VN_OWN Val v_4662 = ({
VN_OWN Val vn_t18590 = rt_retain(v_4649);
VN_OWN Val vn_t18591 = rt_retain(v_4654);
VN_OWN Val vn_t18592 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18593 = rt_retain(v_4655);
VN_OWN Val vn_t18594 = rt_retain(v_4657);
VN_OWN Val vn_t18595 = rt_retain(v_4656);
VN_OWN Val vn_t18596 = rt_retain(v_4661);
VN_OWN Val vn_t18597 = rt_retain(v_4659);
rt_call_top(fn_823_peelClauseParams, 8, (Val[]){vn_t18590, vn_t18591, vn_t18592, vn_t18593, vn_t18594, vn_t18595, vn_t18596, vn_t18597});
});
{ VN_OWN Val v_4663 = ({
VN_OWN Val vn_t18598 = ({
VN_OWN Val vn_t18599 = rt_retain(v_4657);
VN_OWN Val vn_t18600 = rt_int((int64_t)0LL);
rt_array_get(vn_t18599, vn_t18600);
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t18598});
});
{ VN_OWN Val v_4664 = ({
VN_OWN Val vn_t18601 = rt_retain(v_4659);
VN_OWN Val vn_t18602 = rt_int((int64_t)0LL);
rt_array_get(vn_t18601, vn_t18602);
});
{ VN_OWN Val v_4665 = ({
VN_OWN Val vn_t18603 = rt_retain(g_ctor_0);
rt_call_top(fn_626_effPush, 1, (Val[]){vn_t18603});
});
{ VN_OWN Val v_4666 = ({
VN_OWN Val vn_t18604 = ({
VN_OWN Val vn_t18605 = rt_retain(v_4651);
rt_retain(rt_rec_get(vn_t18605, 206));
});
VN_OWN Val vn_t18606 = rt_retain(v_4656);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t18604, vn_t18606});
});
{ VN_OWN Val v_4667 = ({
VN_OWN Val vn_t18607 = rt_retain(g_ctor_0);
rt_call_top(fn_627_effPop, 1, (Val[]){vn_t18607});
});
{ VN_OWN Val v_4668 = ({
VN_OWN Val vn_t18608 = rt_retain(v_4665);
rt_call_top(fn_635_effFrameToRow, 1, (Val[]){vn_t18608});
});
{ VN_OWN Val v_4669 = ({
VN_OWN Val vn_t18609 = rt_retain(v_4666);
VN_OWN Val vn_t18610 = rt_retain(v_4663);
rt_call_top(fn_588_tySubsume, 2, (Val[]){vn_t18609, vn_t18610});
});
{ VN_OWN Val v_4670 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18611 = ({
VN_OWN Val vn_t18613 = rt_retain(v_4668);
VN_OWN Val vn_t18614 = rt_retain(v_4664);
rt_call_top(fn_578_rowSubsume, 2, (Val[]){vn_t18613, vn_t18614});
});
VN_OWN Val vn_t18612 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18611, vn_t18612)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t18615 = ({
VN_OWN Val vn_t18616 = ({
VN_OWN Val vn_t18618 = ({
VN_OWN Val vn_t18620 = ({
VN_OWN Val vn_t18622 = rt_str_new("type error: effect mismatch: actual {", 37);
VN_OWN Val vn_t18623 = ({
VN_OWN Val vn_t18624 = rt_retain(v_4668);
rt_call_top(fn_559_tyRowToString, 1, (Val[]){vn_t18624});
});
rt_str_concat(vn_t18622, vn_t18623);
});
VN_OWN Val vn_t18621 = rt_str_new("}, expected {", 13);
rt_str_concat(vn_t18620, vn_t18621);
});
VN_OWN Val vn_t18619 = ({
VN_OWN Val vn_t18625 = rt_retain(v_4664);
rt_call_top(fn_559_tyRowToString, 1, (Val[]){vn_t18625});
});
rt_str_concat(vn_t18618, vn_t18619);
});
VN_OWN Val vn_t18617 = rt_str_new("}", 1);
rt_str_concat(vn_t18616, vn_t18617);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t18615});
}));
});
{ VN_OWN Val v_4671 = ({
VN_OWN Val vn_t18626 = rt_retain(v_4651);
VN_OWN Val vn_t18627 = rt_retain(v_4654);
VN_OWN Val vn_t18628 = rt_retain(v_4661);
VN_OWN Val vn_t18629 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18630 = rt_retain(v_4655);
rt_call_top(fn_824_checkClauseMultiplicities, 5, (Val[]){vn_t18626, vn_t18627, vn_t18628, vn_t18629, vn_t18630});
});
{
VN_OWN Val vn_t18631 = rt_retain(v_4650);
VN_OWN Val vn_t18632 = rt_retain(v_4651);
vn_result = rt_tail_make(fn_806_checkTerminationClause, 2, (Val[]){vn_t18631, vn_t18632});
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
if (!vn_t18580) rt_match_fail();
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
Val fn_823_peelClauseParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[8];
  Val vn_result = 0;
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
VN_OWN Val vn_t18633 = rt_retain(args[0]);
VN_OWN Val vn_t18634 = rt_retain(args[1]);
VN_OWN Val vn_t18635 = rt_retain(args[2]);
VN_OWN Val vn_t18636 = rt_retain(args[3]);
VN_OWN Val vn_t18637 = rt_retain(args[4]);
VN_OWN Val vn_t18638 = rt_retain(args[5]);
VN_OWN Val vn_t18639 = rt_retain(args[6]);
VN_OWN Val vn_t18640 = rt_retain(args[7]);
int vn_t18641 = 0;
if (!vn_t18641) {
VN_OWN Val v_4672 = rt_retain(vn_t18633);
VN_OWN Val v_4673 = rt_retain(vn_t18634);
VN_OWN Val v_4674 = rt_retain(vn_t18635);
VN_OWN Val v_4675 = rt_retain(vn_t18636);
VN_OWN Val v_4676 = rt_retain(vn_t18637);
VN_OWN Val v_4677 = rt_retain(vn_t18638);
VN_OWN Val v_4678 = rt_retain(vn_t18639);
VN_OWN Val v_4679 = rt_retain(vn_t18640);
vn_t18641 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18642 = rt_retain(v_4674);
VN_OWN Val vn_t18643 = rt_retain(v_4675);
rt_retain(vn_bool(rt_ge(vn_t18642, vn_t18643)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4680 = ({
VN_OWN Val vn_t18644 = ({
VN_OWN Val vn_t18645 = rt_retain(v_4676);
VN_OWN Val vn_t18646 = rt_int((int64_t)0LL);
rt_array_get(vn_t18645, vn_t18646);
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t18644});
});
{ VN_OWN Val v_4681 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18647 = ({
VN_OWN Val vn_t18649 = rt_retain(v_4680);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t18649});
});
VN_OWN Val vn_t18648 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_ne(vn_t18647, vn_t18648)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18650 = ({
VN_OWN Val vn_t18651 = ({
VN_OWN Val vn_t18653 = rt_str_new("function '", 10);
VN_OWN Val vn_t18654 = rt_retain(v_4672);
rt_str_concat(vn_t18653, vn_t18654);
});
VN_OWN Val vn_t18652 = rt_str_new("' has too many patterns in a clause", 35);
rt_str_concat(vn_t18651, vn_t18652);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t18650});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4682 = ({
VN_OWN Val vn_t18655 = rt_retain(v_4680);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t18655});
});
{ VN_OWN Val v_4683 = ({
VN_OWN Val vn_t18656 = rt_retain(v_4682);
VN_OWN Val vn_t18657 = rt_int((int64_t)1LL);
rt_array_get(vn_t18656, vn_t18657);
});
{ VN_OWN Val v_4684 = ({
VN_OWN Val vn_t18658 = rt_retain(v_4682);
VN_OWN Val vn_t18659 = rt_int((int64_t)2LL);
rt_array_get(vn_t18658, vn_t18659);
});
{ VN_OWN Val v_4685 = ({
VN_OWN Val vn_t18660 = rt_retain(v_4682);
VN_OWN Val vn_t18661 = rt_int((int64_t)3LL);
rt_array_get(vn_t18660, vn_t18661);
});
{ VN_OWN Val v_4686 = ({
VN_OWN Val vn_t18662 = rt_retain(v_4682);
VN_OWN Val vn_t18663 = rt_int((int64_t)4LL);
rt_array_get(vn_t18662, vn_t18663);
});
{ VN_OWN Val v_4687 = ({
VN_OWN Val vn_t18664 = rt_retain(v_4682);
VN_OWN Val vn_t18665 = rt_int((int64_t)5LL);
rt_array_get(vn_t18664, vn_t18665);
});
{ VN_OWN Val v_4688 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18666 = rt_retain(v_4674);
VN_OWN Val vn_t18667 = ({
VN_OWN Val vn_t18668 = rt_retain(v_4675);
VN_OWN Val vn_t18669 = rt_int((int64_t)1LL);
rt_sub(vn_t18668, vn_t18669);
});
rt_retain(vn_bool(rt_eq(vn_t18666, vn_t18667)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18670 = rt_retain(v_4679);
VN_OWN Val vn_t18671 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18672 = rt_retain(v_4685);
(rt_array_set(vn_t18670, vn_t18671, vn_t18672), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4689 = ({
VN_OWN Val vn_t18673 = rt_retain(v_4673);
VN_OWN Val vn_t18674 = rt_retain(v_4674);
rt_array_get(vn_t18673, vn_t18674);
});
{ VN_OWN Val v_4690 = ({
VN_OWN Val vn_t18675 = rt_retain(v_4689);
VN_OWN Val vn_t18676 = rt_retain(v_4683);
VN_OWN Val vn_t18677 = rt_retain(v_4677);
rt_call_top(fn_683_inferPat, 3, (Val[]){vn_t18675, vn_t18676, vn_t18677});
});
{ VN_OWN Val v_4691 = ({
VN_OWN Val vn_t18678 = rt_retain(v_4678);
VN_OWN Val vn_t18679 = rt_retain(v_4686);
(rt_array_push(vn_t18678, vn_t18679), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4692 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18680 = rt_retain(v_4687);
VN_OWN Val vn_t18681 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t18680, vn_t18681)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4693 = ({
VN_OWN Val vn_t18682 = rt_retain(v_4687);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t18682});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18683 = ({
VN_OWN Val vn_t18685 = rt_retain(v_4693);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t18685});
});
VN_OWN Val vn_t18684 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t18683, vn_t18684)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18686 = ({
VN_OWN Val vn_t18688 = rt_retain(v_4693);
rt_call_top(fn_613_tyVarFlag, 1, (Val[]){vn_t18688});
});
VN_OWN Val vn_t18687 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18686, vn_t18687)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4694 = ({
VN_OWN Val vn_t18689 = rt_retain(v_4689);
rt_call_top(fn_791_patTerm, 1, (Val[]){vn_t18689});
});
({
VN_OWN Val vn_t18690 = rt_retain(v_4687);
VN_OWN Val vn_t18691 = rt_retain(v_4694);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t18690, vn_t18691});
});
})) : (rt_int((int64_t)0LL));
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4695 = ({
VN_OWN Val vn_t18692 = rt_retain(v_4676);
VN_OWN Val vn_t18693 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18694 = rt_retain(v_4684);
(rt_array_set(vn_t18692, vn_t18693, vn_t18694), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4672);
Val vn_ta_1 = rt_retain(v_4673);
Val vn_ta_2 = ({
VN_OWN Val vn_t18695 = rt_retain(v_4674);
VN_OWN Val vn_t18696 = rt_int((int64_t)1LL);
rt_add(vn_t18695, vn_t18696);
});
Val vn_ta_3 = rt_retain(v_4675);
Val vn_ta_4 = rt_retain(v_4676);
Val vn_ta_5 = rt_retain(v_4677);
Val vn_ta_6 = rt_retain(v_4678);
Val vn_ta_7 = rt_retain(v_4679);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
rt_release(vn_la[6]); vn_la[6] = vn_ta_6;
rt_release(vn_la[7]); vn_la[7] = vn_ta_7;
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
if (!vn_t18641) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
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
Val fn_824_checkClauseMultiplicities(Val *env, Val *args) {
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
VN_OWN Val vn_t18697 = rt_retain(args[0]);
VN_OWN Val vn_t18698 = rt_retain(args[1]);
VN_OWN Val vn_t18699 = rt_retain(args[2]);
VN_OWN Val vn_t18700 = rt_retain(args[3]);
VN_OWN Val vn_t18701 = rt_retain(args[4]);
int vn_t18702 = 0;
if (!vn_t18702) {
VN_OWN Val v_4696 = rt_retain(vn_t18697);
VN_OWN Val v_4697 = rt_retain(vn_t18698);
VN_OWN Val v_4698 = rt_retain(vn_t18699);
VN_OWN Val v_4699 = rt_retain(vn_t18700);
VN_OWN Val v_4700 = rt_retain(vn_t18701);
vn_t18702 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18703 = rt_retain(v_4699);
VN_OWN Val vn_t18704 = rt_retain(v_4700);
rt_retain(vn_bool(rt_ge(vn_t18703, vn_t18704)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4701 = ({
VN_OWN Val vn_t18705 = rt_retain(v_4698);
VN_OWN Val vn_t18706 = rt_retain(v_4699);
rt_array_get(vn_t18705, vn_t18706);
});
{ VN_OWN Val v_4702 = ({
VN_OWN Val vn_t18707 = rt_retain(v_4697);
VN_OWN Val vn_t18708 = rt_retain(v_4699);
rt_array_get(vn_t18707, vn_t18708);
});
{ VN_OWN Val v_4703 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18709 = rt_retain(v_4701);
VN_OWN Val vn_t18710 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18709, vn_t18710)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4704 = ({
VN_OWN Val vn_t18711 = rt_retain(g_ctor_0);
rt_array_new(vn_t18711);
});
({
VN_OWN Val v_4705 = ({
VN_OWN Val vn_t18712 = rt_retain(v_4702);
VN_OWN Val vn_t18713 = rt_retain(v_4704);
rt_call_top(fn_1037_patBoundIdsGo, 2, (Val[]){vn_t18712, vn_t18713});
});
({
VN_OWN Val vn_t18714 = rt_retain(v_4704);
VN_OWN Val vn_t18715 = ({
VN_OWN Val vn_t18716 = rt_retain(v_4696);
rt_retain(rt_rec_get(vn_t18716, 206));
});
VN_OWN Val vn_t18717 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18718 = ({
VN_OWN Val vn_t18719 = rt_retain(v_4704);
rt_array_length(vn_t18719);
});
rt_call_top(fn_825_checkErasedVars, 4, (Val[]){vn_t18714, vn_t18715, vn_t18717, vn_t18718});
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18720 = rt_retain(v_4701);
VN_OWN Val vn_t18721 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18720, vn_t18721)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18722 = ({
VN_OWN Val vn_t18724 = rt_retain(v_4702);
rt_retain(rt_rec_get(vn_t18724, 7));
});
VN_OWN Val vn_t18723 = rt_retain(g_ctor_78);
rt_retain(vn_bool(rt_ne(vn_t18722, vn_t18723)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18725 = rt_str_new("linear parameter pattern must be a variable", 43);
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t18725});
})) : (({
VN_OWN Val v_4706 = ({
VN_OWN Val vn_t18726 = ({
VN_OWN Val vn_t18727 = rt_retain(v_4702);
rt_retain(rt_rec_get(vn_t18727, 137));
});
VN_OWN Val vn_t18728 = ({
VN_OWN Val vn_t18729 = rt_retain(v_4696);
rt_retain(rt_rec_get(vn_t18729, 206));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t18726, vn_t18728});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18730 = rt_retain(v_4706);
VN_OWN Val vn_t18731 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18730, vn_t18731)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t18732 = ({
VN_OWN Val vn_t18733 = ({
VN_OWN Val vn_t18735 = ({
VN_OWN Val vn_t18737 = ({
VN_OWN Val vn_t18739 = rt_str_new("type error: linear variable '", 29);
VN_OWN Val vn_t18740 = ({
VN_OWN Val vn_t18741 = rt_retain(v_4702);
rt_retain(rt_rec_get(vn_t18741, 10));
});
rt_str_concat(vn_t18739, vn_t18740);
});
VN_OWN Val vn_t18738 = rt_str_new("' used ", 7);
rt_str_concat(vn_t18737, vn_t18738);
});
VN_OWN Val vn_t18736 = ({
VN_OWN Val vn_t18742 = rt_retain(v_4706);
rt_str_from_int(vn_t18742);
});
rt_str_concat(vn_t18735, vn_t18736);
});
VN_OWN Val vn_t18734 = rt_str_new(" times (expected exactly once)", 30);
rt_str_concat(vn_t18733, vn_t18734);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t18732});
}));
});
}));
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_4696);
Val vn_ta_1 = rt_retain(v_4697);
Val vn_ta_2 = rt_retain(v_4698);
Val vn_ta_3 = ({
VN_OWN Val vn_t18743 = rt_retain(v_4699);
VN_OWN Val vn_t18744 = rt_int((int64_t)1LL);
rt_add(vn_t18743, vn_t18744);
});
Val vn_ta_4 = rt_retain(v_4700);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

}

}

}
}

}

}
if (!vn_t18702) rt_match_fail();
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
Val fn_825_checkErasedVars(Val *env, Val *args) {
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
VN_OWN Val vn_t18745 = rt_retain(args[0]);
VN_OWN Val vn_t18746 = rt_retain(args[1]);
VN_OWN Val vn_t18747 = rt_retain(args[2]);
VN_OWN Val vn_t18748 = rt_retain(args[3]);
int vn_t18749 = 0;
if (!vn_t18749) {
VN_OWN Val v_4707 = rt_retain(vn_t18745);
VN_OWN Val v_4708 = rt_retain(vn_t18746);
VN_OWN Val v_4709 = rt_retain(vn_t18747);
VN_OWN Val v_4710 = rt_retain(vn_t18748);
vn_t18749 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18750 = rt_retain(v_4709);
VN_OWN Val vn_t18751 = rt_retain(v_4710);
rt_retain(vn_bool(rt_ge(vn_t18750, vn_t18751)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4711 = ({
VN_OWN Val vn_t18752 = rt_retain(v_4707);
VN_OWN Val vn_t18753 = rt_retain(v_4709);
rt_array_get(vn_t18752, vn_t18753);
});
{ VN_OWN Val v_4712 = ({
VN_OWN Val vn_t18754 = rt_retain(v_4711);
VN_OWN Val vn_t18755 = rt_retain(v_4708);
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t18754, vn_t18755});
});
{ VN_OWN Val v_4713 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18756 = rt_retain(v_4712);
VN_OWN Val vn_t18757 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18756, vn_t18757)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t18758 = rt_str_new("type error: erased (0) variable used in runtime expression", 58);
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t18758});
}));
});
Val vn_ta_0 = rt_retain(v_4707);
Val vn_ta_1 = rt_retain(v_4708);
Val vn_ta_2 = ({
VN_OWN Val vn_t18759 = rt_retain(v_4709);
VN_OWN Val vn_t18760 = rt_int((int64_t)1LL);
rt_add(vn_t18759, vn_t18760);
});
Val vn_ta_3 = rt_retain(v_4710);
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
if (!vn_t18749) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_826_typeCheckModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18761 = rt_retain(args[0]);
VN_OWN Val vn_t18762 = rt_retain(args[1]);
int vn_t18763 = 0;
if (!vn_t18763) {
VN_OWN Val v_4714 = rt_retain(vn_t18761);
VN_OWN Val v_4715 = rt_retain(vn_t18762);
vn_t18763 = 1;
{
{ VN_OWN Val v_4716 = ({
VN_OWN Val vn_t18764 = rt_retain(g_ctor_0);
rt_map_new(vn_t18764);
});
{ VN_OWN Val v_4717 = ({
VN_OWN Val vn_t18765 = rt_retain(v_4714);
rt_retain(rt_rec_get(vn_t18765, 117));
});
{ VN_OWN Val v_4718 = ({
VN_OWN Val vn_t18766 = rt_retain(v_4717);
VN_OWN Val vn_t18767 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18768 = ({
VN_OWN Val vn_t18769 = rt_retain(v_4717);
rt_array_length(vn_t18769);
});
VN_OWN Val vn_t18770 = rt_retain(v_4716);
rt_call_top(fn_783_collectModuleSigs, 4, (Val[]){vn_t18766, vn_t18767, vn_t18768, vn_t18770});
});
{ VN_OWN Val v_4719 = ({
VN_OWN Val vn_t18771 = ({
VN_OWN Val vn_t18772 = rt_retain(v_4715);
rt_retain(rt_rec_get(vn_t18772, 202));
});
rt_map_keys(vn_t18771);
});
{ VN_OWN Val v_4720 = ({
VN_OWN Val vn_t18773 = rt_retain(v_4715);
VN_OWN Val vn_t18774 = rt_retain(v_4719);
VN_OWN Val vn_t18775 = rt_retain(v_4716);
VN_OWN Val vn_t18776 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18777 = ({
VN_OWN Val vn_t18778 = rt_retain(v_4719);
rt_array_length(vn_t18778);
});
rt_call_top(fn_785_attachModuleSchemes, 5, (Val[]){vn_t18773, vn_t18774, vn_t18775, vn_t18776, vn_t18777});
});
{
VN_OWN Val vn_t18779 = rt_retain(v_4715);
VN_OWN Val vn_t18780 = rt_retain(v_4719);
VN_OWN Val vn_t18781 = rt_retain(v_4716);
VN_OWN Val vn_t18782 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18783 = ({
VN_OWN Val vn_t18784 = rt_retain(v_4719);
rt_array_length(vn_t18784);
});
vn_result = rt_tail_make(fn_786_checkModuleBodies, 5, (Val[]){vn_t18779, vn_t18780, vn_t18781, vn_t18782, vn_t18783});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t18763) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_827_makeValInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18785 = rt_retain(args[0]);
VN_OWN Val vn_t18786 = rt_retain(args[1]);
VN_OWN Val vn_t18787 = rt_retain(args[2]);
int vn_t18788 = 0;
if (!vn_t18788) {
VN_OWN Val v_4721 = rt_retain(vn_t18785);
VN_OWN Val v_4722 = rt_retain(vn_t18786);
VN_OWN Val v_4723 = rt_retain(vn_t18787);
vn_t18788 = 1;
{
{ VN_OWN Val v_4724 = ({
VN_OWN Val vn_t18789 = rt_retain(g_ctor_0);
rt_array_new(vn_t18789);
});
{ VN_OWN Val v_4725 = ({
VN_OWN Val vn_t18790 = rt_retain(v_4724);
VN_OWN Val vn_t18791 = rt_int((int64_t)0LL);
(rt_array_push(vn_t18790, vn_t18791), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t18792 = rt_retain(v_4723);
VN_OWN Val vn_t18793 = rt_retain(v_4721);
VN_OWN Val vn_t18794 = rt_retain(v_4722);
VN_OWN Val vn_t18795 = rt_retain(v_4724);
VN_OWN Val vn_t18796 = ({
VN_OWN Val vn_t18797 = rt_retain(g_ctor_0);
rt_array_new(vn_t18797);
});
VN_OWN Val vn_t18798 = ({
VN_OWN Val vn_t18799 = ({
VN_OWN Val vn_t18801 = ({
VN_OWN Val vn_t18803 = rt_str_new("get_", 4);
VN_OWN Val vn_t18804 = ({
VN_OWN Val vn_t18805 = rt_retain(v_4723);
rt_str_from_int(vn_t18805);
});
rt_str_concat(vn_t18803, vn_t18804);
});
VN_OWN Val vn_t18802 = rt_str_new("_", 1);
rt_str_concat(vn_t18801, vn_t18802);
});
VN_OWN Val vn_t18800 = ({
VN_OWN Val vn_t18806 = rt_retain(v_4721);
rt_call_top(fn_129_sanitizeC, 1, (Val[]){vn_t18806});
});
rt_str_concat(vn_t18799, vn_t18800);
});
rt_alloc_rec(6, (const uint32_t[]){209, 210, 211, 204, 189, 212}, (const Val[]){vn_t18792, vn_t18793, vn_t18794, vn_t18795, vn_t18796, vn_t18798});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t18788) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_828_makeFuncInfo(Val *env, Val *args) {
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
VN_OWN Val vn_t18807 = rt_retain(args[0]);
VN_OWN Val vn_t18808 = rt_retain(args[1]);
VN_OWN Val vn_t18809 = rt_retain(args[2]);
VN_OWN Val vn_t18810 = rt_retain(args[3]);
int vn_t18811 = 0;
if (!vn_t18811) {
VN_OWN Val v_4726 = rt_retain(vn_t18807);
VN_OWN Val v_4727 = rt_retain(vn_t18808);
VN_OWN Val v_4728 = rt_retain(vn_t18809);
VN_OWN Val v_4729 = rt_retain(vn_t18810);
vn_t18811 = 1;
{
vn_result = ({
VN_OWN Val vn_t18812 = rt_retain(v_4729);
VN_OWN Val vn_t18813 = rt_retain(v_4726);
VN_OWN Val vn_t18814 = rt_retain(v_4727);
VN_OWN Val vn_t18815 = rt_retain(v_4728);
VN_OWN Val vn_t18816 = ({
VN_OWN Val vn_t18817 = rt_retain(g_ctor_0);
rt_array_new(vn_t18817);
});
VN_OWN Val vn_t18818 = ({
VN_OWN Val vn_t18819 = rt_retain(g_ctor_0);
rt_array_new(vn_t18819);
});
VN_OWN Val vn_t18820 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18821 = ({
VN_OWN Val vn_t18822 = ({
VN_OWN Val vn_t18824 = ({
VN_OWN Val vn_t18826 = rt_str_new("fn_", 3);
VN_OWN Val vn_t18827 = ({
VN_OWN Val vn_t18828 = rt_retain(v_4729);
rt_str_from_int(vn_t18828);
});
rt_str_concat(vn_t18826, vn_t18827);
});
VN_OWN Val vn_t18825 = rt_str_new("_", 1);
rt_str_concat(vn_t18824, vn_t18825);
});
VN_OWN Val vn_t18823 = ({
VN_OWN Val vn_t18829 = rt_retain(v_4726);
rt_call_top(fn_129_sanitizeC, 1, (Val[]){vn_t18829});
});
rt_str_concat(vn_t18822, vn_t18823);
});
rt_alloc_rec(8, (const uint32_t[]){205, 207, 213, 161, 208, 188, 203, 214}, (const Val[]){vn_t18812, vn_t18813, vn_t18814, vn_t18815, vn_t18816, vn_t18818, vn_t18820, vn_t18821});
});
goto vn_loop_done;

}

}
if (!vn_t18811) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_829_makeTemplateBox(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18830 = rt_retain(args[0]);
int vn_t18831 = 0;
if (!vn_t18831) {
if (rt_is_adt(vn_t18830) && rt_adt_tag(vn_t18830) == 0) {
vn_t18831 = 1;
{
{ VN_OWN Val v_4730 = ({
VN_OWN Val vn_t18832 = rt_retain(g_ctor_0);
rt_array_new(vn_t18832);
});
{ VN_OWN Val v_4731 = ({
VN_OWN Val vn_t18833 = rt_retain(v_4730);
VN_OWN Val vn_t18834 = rt_int((int64_t)0LL);
(rt_array_push(vn_t18833, vn_t18834), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4732 = ({
VN_OWN Val vn_t18835 = rt_retain(v_4730);
VN_OWN Val vn_t18836 = ({
VN_OWN Val vn_t18837 = rt_retain(g_ctor_0);
rt_array_new(vn_t18837);
});
(rt_array_push(vn_t18835, vn_t18836), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_4730);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t18831) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_830_makeModuleInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18838 = rt_retain(args[0]);
VN_OWN Val vn_t18839 = rt_retain(args[1]);
int vn_t18840 = 0;
if (!vn_t18840) {
VN_OWN Val v_4733 = rt_retain(vn_t18838);
VN_OWN Val v_4734 = rt_retain(vn_t18839);
vn_t18840 = 1;
{
vn_result = ({
VN_OWN Val vn_t18841 = rt_retain(v_4733);
VN_OWN Val vn_t18842 = rt_retain(v_4734);
VN_OWN Val vn_t18843 = ({
VN_OWN Val vn_t18844 = rt_retain(g_ctor_0);
rt_map_new(vn_t18844);
});
VN_OWN Val vn_t18845 = ({
VN_OWN Val vn_t18846 = rt_retain(g_ctor_0);
rt_map_new(vn_t18846);
});
VN_OWN Val vn_t18847 = ({
VN_OWN Val vn_t18848 = rt_retain(g_ctor_0);
rt_map_new(vn_t18848);
});
VN_OWN Val vn_t18849 = ({
VN_OWN Val vn_t18850 = rt_retain(g_ctor_0);
rt_map_new(vn_t18850);
});
VN_OWN Val vn_t18851 = ({
VN_OWN Val vn_t18852 = rt_retain(g_ctor_0);
rt_map_new(vn_t18852);
});
VN_OWN Val vn_t18853 = ({
VN_OWN Val vn_t18854 = rt_retain(g_ctor_0);
rt_map_new(vn_t18854);
});
VN_OWN Val vn_t18855 = ({
VN_OWN Val vn_t18856 = rt_retain(g_ctor_0);
rt_map_new(vn_t18856);
});
VN_OWN Val vn_t18857 = ({
VN_OWN Val vn_t18858 = rt_retain(g_ctor_0);
rt_map_new(vn_t18858);
});
VN_OWN Val vn_t18859 = ({
VN_OWN Val vn_t18860 = rt_retain(g_ctor_0);
rt_map_new(vn_t18860);
});
VN_OWN Val vn_t18861 = ({
VN_OWN Val vn_t18862 = rt_retain(g_ctor_0);
rt_map_new(vn_t18862);
});
VN_OWN Val vn_t18863 = ({
VN_OWN Val vn_t18864 = rt_retain(g_ctor_0);
rt_map_new(vn_t18864);
});
rt_alloc_rec(13, (const uint32_t[]){135, 215, 128, 129, 132, 130, 131, 216, 202, 186, 185, 217, 218}, (const Val[]){vn_t18841, vn_t18842, vn_t18843, vn_t18845, vn_t18847, vn_t18849, vn_t18851, vn_t18853, vn_t18855, vn_t18857, vn_t18859, vn_t18861, vn_t18863});
});
goto vn_loop_done;

}

}
if (!vn_t18840) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_831_pushClauseDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18865 = rt_retain(args[0]);
VN_OWN Val vn_t18866 = rt_retain(args[1]);
VN_OWN Val vn_t18867 = rt_retain(args[2]);
int vn_t18868 = 0;
if (!vn_t18868) {
VN_OWN Val v_4735 = rt_retain(vn_t18865);
VN_OWN Val v_4736 = rt_retain(vn_t18866);
VN_OWN Val v_4737 = rt_retain(vn_t18867);
vn_t18868 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18869 = rt_retain(v_4735);
VN_OWN Val vn_t18870 = ({
VN_OWN Val vn_t18871 = rt_retain(v_4737);
rt_retain(rt_rec_get(vn_t18871, 10));
});
rt_retain(vn_bool(rt_map_has(vn_t18869, vn_t18870)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18872 = ({
VN_OWN Val vn_t18873 = rt_retain(v_4735);
VN_OWN Val vn_t18874 = ({
VN_OWN Val vn_t18875 = rt_retain(v_4737);
rt_retain(rt_rec_get(vn_t18875, 10));
});
VN_OWN Val vn_t18876 = rt_int((int64_t)0LL);
rt_map_get(vn_t18873, vn_t18874, vn_t18876);
});
VN_OWN Val vn_t18877 = rt_retain(v_4737);
(rt_array_push(vn_t18872, vn_t18877), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4738 = ({
VN_OWN Val vn_t18878 = rt_retain(g_ctor_0);
rt_array_new(vn_t18878);
});
{ VN_OWN Val v_4739 = ({
VN_OWN Val vn_t18879 = rt_retain(v_4738);
VN_OWN Val vn_t18880 = rt_retain(v_4737);
(rt_array_push(vn_t18879, vn_t18880), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4740 = ({
VN_OWN Val vn_t18881 = rt_retain(v_4735);
VN_OWN Val vn_t18882 = ({
VN_OWN Val vn_t18883 = rt_retain(v_4737);
rt_retain(rt_rec_get(vn_t18883, 10));
});
VN_OWN Val vn_t18884 = rt_retain(v_4738);
(rt_map_set(vn_t18881, vn_t18882, vn_t18884), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t18885 = rt_retain(v_4736);
VN_OWN Val vn_t18886 = ({
VN_OWN Val vn_t18887 = rt_retain(v_4737);
rt_retain(rt_rec_get(vn_t18887, 10));
});
(rt_array_push(vn_t18885, vn_t18886), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}
}

}

}
if (!vn_t18868) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_832_dataExportCtorNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18888 = rt_retain(args[0]);
VN_OWN Val vn_t18889 = rt_retain(args[1]);
int vn_t18890 = 0;
if (!vn_t18890) {
VN_OWN Val v_4741 = rt_retain(vn_t18888);
VN_OWN Val v_4742 = rt_retain(vn_t18889);
vn_t18890 = 1;
{
{ VN_OWN Val v_4743 = ({
VN_OWN Val vn_t18891 = rt_retain(g_ctor_0);
rt_array_new(vn_t18891);
});
{ VN_OWN Val v_4744 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18892 = ({
VN_OWN Val vn_t18894 = rt_retain(v_4741);
rt_retain(rt_rec_get(vn_t18894, 64));
});
VN_OWN Val vn_t18893 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18892, vn_t18893)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18895 = ({
VN_OWN Val vn_t18897 = rt_retain(v_4741);
rt_retain(rt_rec_get(vn_t18897, 65));
});
VN_OWN Val vn_t18896 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18895, vn_t18896)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18898 = rt_retain(v_4742);
VN_OWN Val vn_t18899 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18900 = ({
VN_OWN Val vn_t18901 = rt_retain(v_4742);
rt_array_length(vn_t18901);
});
VN_OWN Val vn_t18902 = rt_retain(v_4743);
rt_call_top(fn_833_iterateCtorNames, 4, (Val[]){vn_t18898, vn_t18899, vn_t18900, vn_t18902});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18903 = ({
VN_OWN Val vn_t18905 = rt_retain(v_4741);
rt_retain(rt_rec_get(vn_t18905, 65));
});
VN_OWN Val vn_t18904 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t18903, vn_t18904)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18906 = rt_retain(v_4742);
VN_OWN Val vn_t18907 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18908 = ({
VN_OWN Val vn_t18909 = rt_retain(v_4742);
rt_array_length(vn_t18909);
});
VN_OWN Val vn_t18910 = ({
VN_OWN Val vn_t18911 = rt_retain(v_4741);
rt_retain(rt_rec_get(vn_t18911, 66));
});
VN_OWN Val vn_t18912 = rt_retain(v_4743);
rt_call_top(fn_834_iterateCtorList, 5, (Val[]){vn_t18906, vn_t18907, vn_t18908, vn_t18910, vn_t18912});
})) : (rt_int((int64_t)0LL));
}));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_4743);
goto vn_loop_done;

}

}

}

}
if (!vn_t18890) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_833_iterateCtorNames(Val *env, Val *args) {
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
VN_OWN Val vn_t18913 = rt_retain(args[0]);
VN_OWN Val vn_t18914 = rt_retain(args[1]);
VN_OWN Val vn_t18915 = rt_retain(args[2]);
VN_OWN Val vn_t18916 = rt_retain(args[3]);
int vn_t18917 = 0;
if (!vn_t18917) {
VN_OWN Val v_4745 = rt_retain(vn_t18913);
VN_OWN Val v_4746 = rt_retain(vn_t18914);
VN_OWN Val v_4747 = rt_retain(vn_t18915);
VN_OWN Val v_4748 = rt_retain(vn_t18916);
vn_t18917 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18918 = rt_retain(v_4746);
VN_OWN Val vn_t18919 = rt_retain(v_4747);
rt_retain(vn_bool(rt_ge(vn_t18918, vn_t18919)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4749 = ({
VN_OWN Val vn_t18920 = rt_retain(v_4748);
VN_OWN Val vn_t18921 = ({
VN_OWN Val vn_t18924 = ({
VN_OWN Val vn_t18922 = rt_retain(v_4745);
VN_OWN Val vn_t18923 = rt_retain(v_4746);
rt_array_get(vn_t18922, vn_t18923);
});
rt_retain(rt_rec_get(vn_t18924, 57));
});
(rt_array_push(vn_t18920, vn_t18921), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4745);
Val vn_ta_1 = ({
VN_OWN Val vn_t18925 = rt_retain(v_4746);
VN_OWN Val vn_t18926 = rt_int((int64_t)1LL);
rt_add(vn_t18925, vn_t18926);
});
Val vn_ta_2 = rt_retain(v_4747);
Val vn_ta_3 = rt_retain(v_4748);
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
if (!vn_t18917) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_834_iterateCtorList(Val *env, Val *args) {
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
VN_OWN Val vn_t18927 = rt_retain(args[0]);
VN_OWN Val vn_t18928 = rt_retain(args[1]);
VN_OWN Val vn_t18929 = rt_retain(args[2]);
VN_OWN Val vn_t18930 = rt_retain(args[3]);
VN_OWN Val vn_t18931 = rt_retain(args[4]);
int vn_t18932 = 0;
if (!vn_t18932) {
VN_OWN Val v_4750 = rt_retain(vn_t18927);
VN_OWN Val v_4751 = rt_retain(vn_t18928);
VN_OWN Val v_4752 = rt_retain(vn_t18929);
VN_OWN Val v_4753 = rt_retain(vn_t18930);
VN_OWN Val v_4754 = rt_retain(vn_t18931);
vn_t18932 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18933 = rt_retain(v_4751);
VN_OWN Val vn_t18934 = rt_retain(v_4752);
rt_retain(vn_bool(rt_ge(vn_t18933, vn_t18934)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4755 = ({
VN_OWN Val vn_t18937 = ({
VN_OWN Val vn_t18935 = rt_retain(v_4750);
VN_OWN Val vn_t18936 = rt_retain(v_4751);
rt_array_get(vn_t18935, vn_t18936);
});
rt_retain(rt_rec_get(vn_t18937, 57));
});
{ VN_OWN Val v_4756 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18938 = ({
VN_OWN Val vn_t18940 = rt_retain(v_4753);
VN_OWN Val vn_t18941 = rt_retain(v_4755);
rt_call_top(fn_117_arrayHasStr, 2, (Val[]){vn_t18940, vn_t18941});
});
VN_OWN Val vn_t18939 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18938, vn_t18939)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18942 = rt_retain(v_4754);
VN_OWN Val vn_t18943 = rt_retain(v_4755);
(rt_array_push(vn_t18942, vn_t18943), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4750);
Val vn_ta_1 = ({
VN_OWN Val vn_t18944 = rt_retain(v_4751);
VN_OWN Val vn_t18945 = rt_int((int64_t)1LL);
rt_add(vn_t18944, vn_t18945);
});
Val vn_ta_2 = rt_retain(v_4752);
Val vn_ta_3 = rt_retain(v_4753);
Val vn_ta_4 = rt_retain(v_4754);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t18932) rt_match_fail();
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
Val fn_835_makeDataParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18946 = rt_retain(args[0]);
int vn_t18947 = 0;
if (!vn_t18947) {
VN_OWN Val v_4757 = rt_retain(vn_t18946);
vn_t18947 = 1;
{
{ VN_OWN Val v_4758 = ({
VN_OWN Val vn_t18948 = rt_retain(v_4757);
rt_retain(rt_rec_get(vn_t18948, 34));
});
{ VN_OWN Val v_4759 = ({
VN_OWN Val vn_t18949 = rt_retain(v_4758);
rt_array_length(vn_t18949);
});
{ VN_OWN Val v_4760 = ({
VN_OWN Val vn_t18950 = ({
VN_OWN Val vn_t18951 = rt_retain(v_4757);
rt_retain(rt_rec_get(vn_t18951, 62));
});
rt_call_top(fn_329_arrowChainArity, 1, (Val[]){vn_t18950});
});
{ VN_OWN Val v_4761 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18952 = rt_retain(v_4760);
VN_OWN Val vn_t18953 = rt_retain(v_4759);
rt_retain(vn_bool(rt_gt(vn_t18952, vn_t18953)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_4760)) : (rt_retain(v_4759));
});
{ VN_OWN Val v_4762 = ({
VN_OWN Val vn_t18954 = rt_retain(v_4758);
rt_call_top(fn_113_arrayCopy, 1, (Val[]){vn_t18954});
});
{ VN_OWN Val v_4763 = ({
VN_OWN Val vn_t18955 = rt_retain(v_4762);
VN_OWN Val vn_t18956 = rt_retain(v_4759);
VN_OWN Val vn_t18957 = rt_retain(v_4761);
rt_call_top(fn_836_fillSyntheticParams, 3, (Val[]){vn_t18955, vn_t18956, vn_t18957});
});
vn_result = rt_retain(v_4762);
goto vn_loop_done;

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
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_836_fillSyntheticParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18958 = rt_retain(args[0]);
VN_OWN Val vn_t18959 = rt_retain(args[1]);
VN_OWN Val vn_t18960 = rt_retain(args[2]);
int vn_t18961 = 0;
if (!vn_t18961) {
VN_OWN Val v_4764 = rt_retain(vn_t18958);
VN_OWN Val v_4765 = rt_retain(vn_t18959);
VN_OWN Val v_4766 = rt_retain(vn_t18960);
vn_t18961 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18962 = rt_retain(v_4765);
VN_OWN Val vn_t18963 = rt_retain(v_4766);
rt_retain(vn_bool(rt_ge(vn_t18962, vn_t18963)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4767 = ({
VN_OWN Val vn_t18964 = rt_retain(v_4764);
VN_OWN Val vn_t18965 = ({
VN_OWN Val vn_t18966 = rt_str_new("$", 1);
VN_OWN Val vn_t18967 = ({
VN_OWN Val vn_t18968 = rt_retain(v_4765);
rt_str_from_int(vn_t18968);
});
rt_str_concat(vn_t18966, vn_t18967);
});
(rt_array_push(vn_t18964, vn_t18965), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4764);
Val vn_ta_1 = ({
VN_OWN Val vn_t18969 = rt_retain(v_4765);
VN_OWN Val vn_t18970 = rt_int((int64_t)1LL);
rt_add(vn_t18969, vn_t18970);
});
Val vn_ta_2 = rt_retain(v_4766);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t18961) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_837_resolveDataDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18971 = rt_retain(args[0]);
VN_OWN Val vn_t18972 = rt_retain(args[1]);
int vn_t18973 = 0;
if (!vn_t18973) {
VN_OWN Val v_4768 = rt_retain(vn_t18971);
VN_OWN Val v_4769 = rt_retain(vn_t18972);
vn_t18973 = 1;
{
{ VN_OWN Val v_4770 = ({
VN_OWN Val vn_t18974 = ({
VN_OWN Val vn_t18976 = ({
VN_OWN Val vn_t18978 = rt_retain(g_ctor_0);
rt_call_top(fn_421_rName, 1, (Val[]){vn_t18978});
});
VN_OWN Val vn_t18977 = rt_str_new(".", 1);
rt_str_concat(vn_t18976, vn_t18977);
});
VN_OWN Val vn_t18975 = ({
VN_OWN Val vn_t18979 = rt_retain(v_4769);
rt_retain(rt_rec_get(vn_t18979, 10));
});
rt_str_concat(vn_t18974, vn_t18975);
});
{ VN_OWN Val v_4771 = ({
VN_OWN Val vn_t18980 = ({
VN_OWN Val vn_t18981 = rt_retain(v_4769);
rt_retain(rt_rec_get(vn_t18981, 10));
});
VN_OWN Val vn_t18982 = ({
VN_OWN Val vn_t18983 = rt_retain(g_ctor_0);
rt_call_top(fn_421_rName, 1, (Val[]){vn_t18983});
});
VN_OWN Val vn_t18984 = ({
VN_OWN Val vn_t18985 = rt_retain(v_4769);
rt_retain(rt_rec_get(vn_t18985, 67));
});
VN_OWN Val vn_t18986 = ({
VN_OWN Val vn_t18987 = rt_retain(g_ctor_0);
rt_array_new(vn_t18987);
});
VN_OWN Val vn_t18988 = ({
VN_OWN Val vn_t18989 = rt_retain(g_ctor_0);
rt_array_new(vn_t18989);
});
VN_OWN Val vn_t18990 = ({
VN_OWN Val vn_t18991 = rt_retain(v_4769);
rt_call_top(fn_835_makeDataParams, 1, (Val[]){vn_t18991});
});
VN_OWN Val vn_t18992 = rt_retain(v_4770);
VN_OWN Val vn_t18993 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18994 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18995 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18996 = ({
VN_OWN Val vn_t18997 = rt_retain(g_ctor_0);
rt_call_top(fn_829_makeTemplateBox, 1, (Val[]){vn_t18997});
});
rt_alloc_rec(11, (const uint32_t[]){145, 219, 220, 221, 146, 181, 170, 144, 182, 183, 184}, (const Val[]){vn_t18980, vn_t18982, vn_t18984, vn_t18986, vn_t18988, vn_t18990, vn_t18992, vn_t18993, vn_t18994, vn_t18995, vn_t18996});
});
{ VN_OWN Val v_4772 = ({
VN_OWN Val vn_t18998 = rt_retain(v_4769);
rt_retain(rt_rec_get(vn_t18998, 63));
});
{ VN_OWN Val v_4773 = ({
VN_OWN Val vn_t18999 = rt_retain(v_4772);
rt_array_length(vn_t18999);
});
{ VN_OWN Val v_4774 = ({
VN_OWN Val vn_t19000 = rt_retain(v_4768);
VN_OWN Val vn_t19001 = rt_retain(v_4771);
VN_OWN Val vn_t19002 = rt_retain(v_4772);
VN_OWN Val vn_t19003 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19004 = rt_retain(v_4773);
rt_call_top(fn_838_resolveDataCtors, 5, (Val[]){vn_t19000, vn_t19001, vn_t19002, vn_t19003, vn_t19004});
});
{ VN_OWN Val v_4775 = ({
VN_OWN Val vn_t19005 = rt_retain(v_4769);
VN_OWN Val vn_t19006 = rt_retain(v_4772);
rt_call_top(fn_832_dataExportCtorNames, 2, (Val[]){vn_t19005, vn_t19006});
});
{ VN_OWN Val v_4776 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19007 = ({
VN_OWN Val vn_t19009 = rt_retain(v_4769);
rt_retain(rt_rec_get(vn_t19009, 64));
});
VN_OWN Val vn_t19008 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19007, vn_t19008)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4777 = ({
VN_OWN Val vn_t19010 = rt_retain(v_4768);
VN_OWN Val vn_t19011 = ({
VN_OWN Val vn_t19012 = rt_retain(v_4769);
rt_retain(rt_rec_get(vn_t19012, 10));
});
VN_OWN Val vn_t19013 = rt_retain(v_4775);
rt_call_top(fn_839_exportCtorNames, 3, (Val[]){vn_t19010, vn_t19011, vn_t19013});
});
({
VN_OWN Val vn_t19014 = rt_retain(v_4768);
VN_OWN Val vn_t19015 = ({
VN_OWN Val vn_t19016 = rt_retain(v_4769);
rt_retain(rt_rec_get(vn_t19016, 10));
});
VN_OWN Val vn_t19017 = ({
VN_OWN Val vn_t19018 = rt_retain(g_ctor_103);
VN_OWN Val vn_t19019 = rt_retain(v_4771);
VN_OWN Val vn_t19020 = ({
VN_OWN Val vn_t19021 = rt_retain(v_4769);
rt_retain(rt_rec_get(vn_t19021, 10));
});
VN_OWN Val vn_t19022 = rt_retain(v_4775);
rt_call_top(fn_429_exportEntry, 4, (Val[]){vn_t19018, vn_t19019, vn_t19020, vn_t19022});
});
rt_call_top(fn_430_addExport, 3, (Val[]){vn_t19014, vn_t19015, vn_t19017});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4778 = ({
VN_OWN Val vn_t19023 = ({
VN_OWN Val vn_t19024 = rt_retain(v_4768);
rt_retain(rt_rec_get(vn_t19024, 185));
});
VN_OWN Val vn_t19025 = ({
VN_OWN Val vn_t19026 = rt_retain(v_4769);
rt_retain(rt_rec_get(vn_t19026, 10));
});
VN_OWN Val vn_t19027 = rt_retain(v_4771);
(rt_map_set(vn_t19023, vn_t19025, vn_t19027), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4779 = ({
VN_OWN Val vn_t19028 = ({
VN_OWN Val vn_t19029 = rt_retain(g_ctor_0);
rt_call_top(fn_418_rScopeT, 1, (Val[]){vn_t19029});
});
VN_OWN Val vn_t19030 = ({
VN_OWN Val vn_t19031 = rt_retain(v_4769);
rt_retain(rt_rec_get(vn_t19031, 10));
});
VN_OWN Val vn_t19032 = rt_retain(v_4771);
(rt_map_set(vn_t19028, vn_t19030, vn_t19032), rt_retain(g_ctor_0));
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

}
if (!vn_t18973) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_838_resolveDataCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t19033 = rt_retain(args[0]);
VN_OWN Val vn_t19034 = rt_retain(args[1]);
VN_OWN Val vn_t19035 = rt_retain(args[2]);
VN_OWN Val vn_t19036 = rt_retain(args[3]);
VN_OWN Val vn_t19037 = rt_retain(args[4]);
int vn_t19038 = 0;
if (!vn_t19038) {
VN_OWN Val v_4780 = rt_retain(vn_t19033);
VN_OWN Val v_4781 = rt_retain(vn_t19034);
VN_OWN Val v_4782 = rt_retain(vn_t19035);
VN_OWN Val v_4783 = rt_retain(vn_t19036);
VN_OWN Val v_4784 = rt_retain(vn_t19037);
vn_t19038 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19039 = rt_retain(v_4783);
VN_OWN Val vn_t19040 = rt_retain(v_4784);
rt_retain(vn_bool(rt_ge(vn_t19039, vn_t19040)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4785 = ({
VN_OWN Val vn_t19041 = rt_retain(v_4782);
VN_OWN Val vn_t19042 = rt_retain(v_4783);
rt_array_get(vn_t19041, vn_t19042);
});
{ VN_OWN Val v_4786 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19043 = ({
VN_OWN Val vn_t19044 = rt_retain(v_4780);
rt_retain(rt_rec_get(vn_t19044, 186));
});
VN_OWN Val vn_t19045 = ({
VN_OWN Val vn_t19046 = rt_retain(v_4785);
rt_retain(rt_rec_get(vn_t19046, 57));
});
rt_retain(vn_bool(rt_map_has(vn_t19043, vn_t19045)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19047 = ({
VN_OWN Val vn_t19048 = ({
VN_OWN Val vn_t19050 = rt_str_new("duplicate constructor '", 23);
VN_OWN Val vn_t19051 = ({
VN_OWN Val vn_t19052 = rt_retain(v_4785);
rt_retain(rt_rec_get(vn_t19052, 57));
});
rt_str_concat(vn_t19050, vn_t19051);
});
VN_OWN Val vn_t19049 = rt_str_new("'", 1);
rt_str_concat(vn_t19048, vn_t19049);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t19047});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4787 = ({
VN_OWN Val vn_t19053 = rt_retain(g_ctor_0);
rt_call_top(fn_138_freshCtorId, 1, (Val[]){vn_t19053});
});
{ VN_OWN Val v_4788 = ({
VN_OWN Val vn_t19054 = rt_retain(v_4787);
VN_OWN Val vn_t19055 = ({
VN_OWN Val vn_t19056 = rt_retain(v_4785);
rt_retain(rt_rec_get(vn_t19056, 57));
});
VN_OWN Val vn_t19057 = ({
VN_OWN Val vn_t19058 = rt_retain(g_ctor_0);
rt_call_top(fn_421_rName, 1, (Val[]){vn_t19058});
});
VN_OWN Val vn_t19059 = ({
VN_OWN Val vn_t19060 = rt_retain(v_4785);
rt_retain(rt_rec_get(vn_t19060, 58));
});
VN_OWN Val vn_t19061 = ({
VN_OWN Val vn_t19062 = rt_retain(v_4781);
rt_retain(rt_rec_get(vn_t19062, 170));
});
VN_OWN Val vn_t19063 = ({
VN_OWN Val vn_t19064 = rt_retain(v_4785);
rt_retain(rt_rec_get(vn_t19064, 61));
});
VN_OWN Val vn_t19065 = ({
VN_OWN Val vn_t19066 = rt_retain(g_ctor_0);
rt_array_new(vn_t19066);
});
rt_alloc_rec(7, (const uint32_t[]){139, 138, 140, 142, 222, 143, 187}, (const Val[]){vn_t19054, vn_t19055, vn_t19057, vn_t19059, vn_t19061, vn_t19063, vn_t19065});
});
{ VN_OWN Val v_4789 = ({
VN_OWN Val vn_t19067 = ({
VN_OWN Val vn_t19068 = rt_retain(v_4780);
rt_retain(rt_rec_get(vn_t19068, 186));
});
VN_OWN Val vn_t19069 = ({
VN_OWN Val vn_t19070 = rt_retain(v_4785);
rt_retain(rt_rec_get(vn_t19070, 57));
});
VN_OWN Val vn_t19071 = rt_retain(v_4788);
(rt_map_set(vn_t19067, vn_t19069, vn_t19071), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4790 = ({
VN_OWN Val vn_t19072 = ({
VN_OWN Val vn_t19073 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t19073});
});
VN_OWN Val vn_t19074 = ({
VN_OWN Val vn_t19075 = rt_retain(v_4785);
rt_retain(rt_rec_get(vn_t19075, 57));
});
VN_OWN Val vn_t19076 = rt_retain(v_4788);
(rt_map_set(vn_t19072, vn_t19074, vn_t19076), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4791 = ({
VN_OWN Val vn_t19077 = get_2_gCtors();
VN_OWN Val vn_t19078 = rt_retain(v_4788);
(rt_array_push(vn_t19077, vn_t19078), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4792 = ({
VN_OWN Val vn_t19079 = ({
VN_OWN Val vn_t19080 = rt_retain(v_4781);
rt_retain(rt_rec_get(vn_t19080, 221));
});
VN_OWN Val vn_t19081 = ({
VN_OWN Val vn_t19082 = rt_retain(v_4785);
rt_retain(rt_rec_get(vn_t19082, 57));
});
(rt_array_push(vn_t19079, vn_t19081), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4780);
Val vn_ta_1 = rt_retain(v_4781);
Val vn_ta_2 = rt_retain(v_4782);
Val vn_ta_3 = ({
VN_OWN Val vn_t19083 = rt_retain(v_4783);
VN_OWN Val vn_t19084 = rt_int((int64_t)1LL);
rt_add(vn_t19083, vn_t19084);
});
Val vn_ta_4 = rt_retain(v_4784);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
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
if (!vn_t19038) rt_match_fail();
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
Val fn_839_exportCtorNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19085 = rt_retain(args[0]);
VN_OWN Val vn_t19086 = rt_retain(args[1]);
VN_OWN Val vn_t19087 = rt_retain(args[2]);
int vn_t19088 = 0;
if (!vn_t19088) {
VN_OWN Val v_4793 = rt_retain(vn_t19085);
VN_OWN Val v_4794 = rt_retain(vn_t19086);
VN_OWN Val v_4795 = rt_retain(vn_t19087);
vn_t19088 = 1;
{
{ VN_OWN Val v_4796 = ({
VN_OWN Val vn_t19089 = rt_retain(v_4793);
VN_OWN Val vn_t19090 = rt_retain(v_4794);
VN_OWN Val vn_t19091 = rt_retain(v_4795);
VN_OWN Val vn_t19092 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19093 = ({
VN_OWN Val vn_t19094 = rt_retain(v_4795);
rt_array_length(vn_t19094);
});
rt_call_top(fn_840_exportCtorNamesGo, 5, (Val[]){vn_t19089, vn_t19090, vn_t19091, vn_t19092, vn_t19093});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t19088) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_840_exportCtorNamesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t19095 = rt_retain(args[0]);
VN_OWN Val vn_t19096 = rt_retain(args[1]);
VN_OWN Val vn_t19097 = rt_retain(args[2]);
VN_OWN Val vn_t19098 = rt_retain(args[3]);
VN_OWN Val vn_t19099 = rt_retain(args[4]);
int vn_t19100 = 0;
if (!vn_t19100) {
VN_OWN Val v_4797 = rt_retain(vn_t19095);
VN_OWN Val v_4798 = rt_retain(vn_t19096);
VN_OWN Val v_4799 = rt_retain(vn_t19097);
VN_OWN Val v_4800 = rt_retain(vn_t19098);
VN_OWN Val v_4801 = rt_retain(vn_t19099);
vn_t19100 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19101 = rt_retain(v_4800);
VN_OWN Val vn_t19102 = rt_retain(v_4801);
rt_retain(vn_bool(rt_ge(vn_t19101, vn_t19102)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4802 = ({
VN_OWN Val vn_t19103 = rt_retain(v_4799);
VN_OWN Val vn_t19104 = rt_retain(v_4800);
rt_array_get(vn_t19103, vn_t19104);
});
{ VN_OWN Val v_4803 = ({
VN_OWN Val vn_t19105 = ({
VN_OWN Val vn_t19106 = rt_retain(v_4797);
rt_retain(rt_rec_get(vn_t19106, 186));
});
VN_OWN Val vn_t19107 = rt_retain(v_4802);
VN_OWN Val vn_t19108 = rt_int((int64_t)0LL);
rt_map_get(vn_t19105, vn_t19107, vn_t19108);
});
{ VN_OWN Val v_4804 = ({
VN_OWN Val vn_t19109 = rt_retain(v_4797);
VN_OWN Val vn_t19110 = rt_retain(v_4802);
VN_OWN Val vn_t19111 = ({
VN_OWN Val vn_t19112 = rt_retain(g_ctor_102);
VN_OWN Val vn_t19113 = rt_retain(v_4803);
VN_OWN Val vn_t19114 = rt_retain(v_4798);
VN_OWN Val vn_t19115 = ({
VN_OWN Val vn_t19116 = rt_retain(g_ctor_0);
rt_array_new(vn_t19116);
});
rt_call_top(fn_429_exportEntry, 4, (Val[]){vn_t19112, vn_t19113, vn_t19114, vn_t19115});
});
rt_call_top(fn_430_addExport, 3, (Val[]){vn_t19109, vn_t19110, vn_t19111});
});
Val vn_ta_0 = rt_retain(v_4797);
Val vn_ta_1 = rt_retain(v_4798);
Val vn_ta_2 = rt_retain(v_4799);
Val vn_ta_3 = ({
VN_OWN Val vn_t19117 = rt_retain(v_4800);
VN_OWN Val vn_t19118 = rt_int((int64_t)1LL);
rt_add(vn_t19117, vn_t19118);
});
Val vn_ta_4 = rt_retain(v_4801);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

}

}

}
}

}

}
if (!vn_t19100) rt_match_fail();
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
Val fn_841_resolveTypeAliasDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19119 = rt_retain(args[0]);
VN_OWN Val vn_t19120 = rt_retain(args[1]);
int vn_t19121 = 0;
if (!vn_t19121) {
VN_OWN Val v_4805 = rt_retain(vn_t19119);
VN_OWN Val v_4806 = rt_retain(vn_t19120);
vn_t19121 = 1;
{
{ VN_OWN Val v_4807 = ({
VN_OWN Val vn_t19122 = ({
VN_OWN Val vn_t19124 = ({
VN_OWN Val vn_t19126 = rt_retain(g_ctor_0);
rt_call_top(fn_421_rName, 1, (Val[]){vn_t19126});
});
VN_OWN Val vn_t19125 = rt_str_new(".", 1);
rt_str_concat(vn_t19124, vn_t19125);
});
VN_OWN Val vn_t19123 = ({
VN_OWN Val vn_t19127 = rt_retain(v_4806);
rt_retain(rt_rec_get(vn_t19127, 10));
});
rt_str_concat(vn_t19122, vn_t19123);
});
{ VN_OWN Val v_4808 = ({
VN_OWN Val vn_t19128 = ({
VN_OWN Val vn_t19129 = rt_retain(v_4806);
rt_retain(rt_rec_get(vn_t19129, 10));
});
VN_OWN Val vn_t19130 = ({
VN_OWN Val vn_t19131 = rt_retain(g_ctor_0);
rt_call_top(fn_421_rName, 1, (Val[]){vn_t19131});
});
VN_OWN Val vn_t19132 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19133 = ({
VN_OWN Val vn_t19134 = rt_retain(g_ctor_0);
rt_array_new(vn_t19134);
});
VN_OWN Val vn_t19135 = ({
VN_OWN Val vn_t19136 = rt_retain(g_ctor_0);
rt_array_new(vn_t19136);
});
VN_OWN Val vn_t19137 = ({
VN_OWN Val vn_t19138 = rt_retain(v_4806);
rt_retain(rt_rec_get(vn_t19138, 34));
});
VN_OWN Val vn_t19139 = rt_retain(v_4807);
VN_OWN Val vn_t19140 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19141 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19142 = ({
VN_OWN Val vn_t19143 = rt_retain(v_4806);
rt_retain(rt_rec_get(vn_t19143, 26));
});
VN_OWN Val vn_t19144 = ({
VN_OWN Val vn_t19145 = rt_retain(g_ctor_0);
rt_call_top(fn_829_makeTemplateBox, 1, (Val[]){vn_t19145});
});
rt_alloc_rec(11, (const uint32_t[]){145, 219, 220, 221, 146, 181, 170, 144, 182, 183, 184}, (const Val[]){vn_t19128, vn_t19130, vn_t19132, vn_t19133, vn_t19135, vn_t19137, vn_t19139, vn_t19140, vn_t19141, vn_t19142, vn_t19144});
});
{ VN_OWN Val v_4809 = ({
VN_OWN Val vn_t19146 = ({
VN_OWN Val vn_t19147 = rt_retain(v_4805);
rt_retain(rt_rec_get(vn_t19147, 185));
});
VN_OWN Val vn_t19148 = ({
VN_OWN Val vn_t19149 = rt_retain(v_4806);
rt_retain(rt_rec_get(vn_t19149, 10));
});
VN_OWN Val vn_t19150 = rt_retain(v_4808);
(rt_map_set(vn_t19146, vn_t19148, vn_t19150), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4810 = ({
VN_OWN Val vn_t19151 = ({
VN_OWN Val vn_t19152 = rt_retain(g_ctor_0);
rt_call_top(fn_418_rScopeT, 1, (Val[]){vn_t19152});
});
VN_OWN Val vn_t19153 = ({
VN_OWN Val vn_t19154 = rt_retain(v_4806);
rt_retain(rt_rec_get(vn_t19154, 10));
});
VN_OWN Val vn_t19155 = rt_retain(v_4808);
(rt_map_set(vn_t19151, vn_t19153, vn_t19155), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4811 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19156 = ({
VN_OWN Val vn_t19158 = rt_retain(v_4806);
rt_retain(rt_rec_get(vn_t19158, 64));
});
VN_OWN Val vn_t19157 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19156, vn_t19157)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19159 = rt_retain(v_4805);
VN_OWN Val vn_t19160 = ({
VN_OWN Val vn_t19161 = rt_retain(v_4806);
rt_retain(rt_rec_get(vn_t19161, 10));
});
VN_OWN Val vn_t19162 = ({
VN_OWN Val vn_t19163 = rt_retain(g_ctor_103);
VN_OWN Val vn_t19164 = rt_retain(v_4808);
VN_OWN Val vn_t19165 = ({
VN_OWN Val vn_t19166 = rt_retain(v_4806);
rt_retain(rt_rec_get(vn_t19166, 10));
});
VN_OWN Val vn_t19167 = ({
VN_OWN Val vn_t19168 = rt_retain(g_ctor_0);
rt_array_new(vn_t19168);
});
rt_call_top(fn_429_exportEntry, 4, (Val[]){vn_t19163, vn_t19164, vn_t19165, vn_t19167});
});
rt_call_top(fn_430_addExport, 3, (Val[]){vn_t19159, vn_t19160, vn_t19162});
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
if (!vn_t19121) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_842_resolveRecordDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19169 = rt_retain(args[0]);
VN_OWN Val vn_t19170 = rt_retain(args[1]);
int vn_t19171 = 0;
if (!vn_t19171) {
VN_OWN Val v_4812 = rt_retain(vn_t19169);
VN_OWN Val v_4813 = rt_retain(vn_t19170);
vn_t19171 = 1;
{
{ VN_OWN Val v_4814 = ({
VN_OWN Val vn_t19172 = ({
VN_OWN Val vn_t19174 = ({
VN_OWN Val vn_t19176 = rt_retain(g_ctor_0);
rt_call_top(fn_421_rName, 1, (Val[]){vn_t19176});
});
VN_OWN Val vn_t19175 = rt_str_new(".", 1);
rt_str_concat(vn_t19174, vn_t19175);
});
VN_OWN Val vn_t19173 = ({
VN_OWN Val vn_t19177 = rt_retain(v_4813);
rt_retain(rt_rec_get(vn_t19177, 10));
});
rt_str_concat(vn_t19172, vn_t19173);
});
{ VN_OWN Val v_4815 = ({
VN_OWN Val vn_t19178 = ({
VN_OWN Val vn_t19179 = rt_retain(v_4813);
rt_retain(rt_rec_get(vn_t19179, 10));
});
VN_OWN Val vn_t19180 = ({
VN_OWN Val vn_t19181 = rt_retain(g_ctor_0);
rt_call_top(fn_421_rName, 1, (Val[]){vn_t19181});
});
VN_OWN Val vn_t19182 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19183 = ({
VN_OWN Val vn_t19184 = rt_retain(g_ctor_0);
rt_array_new(vn_t19184);
});
VN_OWN Val vn_t19185 = ({
VN_OWN Val vn_t19186 = rt_retain(g_ctor_0);
rt_array_new(vn_t19186);
});
VN_OWN Val vn_t19187 = ({
VN_OWN Val vn_t19188 = rt_retain(v_4813);
rt_retain(rt_rec_get(vn_t19188, 34));
});
VN_OWN Val vn_t19189 = rt_retain(v_4814);
VN_OWN Val vn_t19190 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19191 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19192 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19193 = ({
VN_OWN Val vn_t19194 = rt_retain(g_ctor_0);
rt_call_top(fn_829_makeTemplateBox, 1, (Val[]){vn_t19194});
});
rt_alloc_rec(11, (const uint32_t[]){145, 219, 220, 221, 146, 181, 170, 144, 182, 183, 184}, (const Val[]){vn_t19178, vn_t19180, vn_t19182, vn_t19183, vn_t19185, vn_t19187, vn_t19189, vn_t19190, vn_t19191, vn_t19192, vn_t19193});
});
{ VN_OWN Val v_4816 = ({
VN_OWN Val vn_t19195 = rt_retain(v_4813);
rt_retain(rt_rec_get(vn_t19195, 13));
});
{ VN_OWN Val v_4817 = ({
VN_OWN Val vn_t19196 = rt_retain(v_4815);
VN_OWN Val vn_t19197 = rt_retain(v_4816);
VN_OWN Val vn_t19198 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19199 = ({
VN_OWN Val vn_t19200 = rt_retain(v_4816);
rt_array_length(vn_t19200);
});
rt_call_top(fn_843_resolveRecordDeclFields, 4, (Val[]){vn_t19196, vn_t19197, vn_t19198, vn_t19199});
});
{ VN_OWN Val v_4818 = ({
VN_OWN Val vn_t19201 = ({
VN_OWN Val vn_t19202 = rt_retain(v_4812);
rt_retain(rt_rec_get(vn_t19202, 185));
});
VN_OWN Val vn_t19203 = ({
VN_OWN Val vn_t19204 = rt_retain(v_4813);
rt_retain(rt_rec_get(vn_t19204, 10));
});
VN_OWN Val vn_t19205 = rt_retain(v_4815);
(rt_map_set(vn_t19201, vn_t19203, vn_t19205), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4819 = ({
VN_OWN Val vn_t19206 = ({
VN_OWN Val vn_t19207 = rt_retain(g_ctor_0);
rt_call_top(fn_418_rScopeT, 1, (Val[]){vn_t19207});
});
VN_OWN Val vn_t19208 = ({
VN_OWN Val vn_t19209 = rt_retain(v_4813);
rt_retain(rt_rec_get(vn_t19209, 10));
});
VN_OWN Val vn_t19210 = rt_retain(v_4815);
(rt_map_set(vn_t19206, vn_t19208, vn_t19210), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4820 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19211 = ({
VN_OWN Val vn_t19213 = rt_retain(v_4813);
rt_retain(rt_rec_get(vn_t19213, 64));
});
VN_OWN Val vn_t19212 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19211, vn_t19212)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19214 = rt_retain(v_4812);
VN_OWN Val vn_t19215 = ({
VN_OWN Val vn_t19216 = rt_retain(v_4813);
rt_retain(rt_rec_get(vn_t19216, 10));
});
VN_OWN Val vn_t19217 = ({
VN_OWN Val vn_t19218 = rt_retain(g_ctor_103);
VN_OWN Val vn_t19219 = rt_retain(v_4815);
VN_OWN Val vn_t19220 = ({
VN_OWN Val vn_t19221 = rt_retain(v_4813);
rt_retain(rt_rec_get(vn_t19221, 10));
});
VN_OWN Val vn_t19222 = ({
VN_OWN Val vn_t19223 = rt_retain(g_ctor_0);
rt_array_new(vn_t19223);
});
rt_call_top(fn_429_exportEntry, 4, (Val[]){vn_t19218, vn_t19219, vn_t19220, vn_t19222});
});
rt_call_top(fn_430_addExport, 3, (Val[]){vn_t19214, vn_t19215, vn_t19217});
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
if (!vn_t19171) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_843_resolveRecordDeclFields(Val *env, Val *args) {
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
VN_OWN Val vn_t19224 = rt_retain(args[0]);
VN_OWN Val vn_t19225 = rt_retain(args[1]);
VN_OWN Val vn_t19226 = rt_retain(args[2]);
VN_OWN Val vn_t19227 = rt_retain(args[3]);
int vn_t19228 = 0;
if (!vn_t19228) {
VN_OWN Val v_4821 = rt_retain(vn_t19224);
VN_OWN Val v_4822 = rt_retain(vn_t19225);
VN_OWN Val v_4823 = rt_retain(vn_t19226);
VN_OWN Val v_4824 = rt_retain(vn_t19227);
vn_t19228 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19229 = rt_retain(v_4823);
VN_OWN Val vn_t19230 = rt_retain(v_4824);
rt_retain(vn_bool(rt_ge(vn_t19229, vn_t19230)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4825 = ({
VN_OWN Val vn_t19231 = ({
VN_OWN Val vn_t19232 = rt_retain(v_4821);
rt_retain(rt_rec_get(vn_t19232, 146));
});
VN_OWN Val vn_t19233 = ({
VN_OWN Val vn_t19236 = ({
VN_OWN Val vn_t19234 = rt_retain(v_4822);
VN_OWN Val vn_t19235 = rt_retain(v_4823);
rt_array_get(vn_t19234, vn_t19235);
});
rt_retain(rt_rec_get(vn_t19236, 70));
});
(rt_array_push(vn_t19231, vn_t19233), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4821);
Val vn_ta_1 = rt_retain(v_4822);
Val vn_ta_2 = ({
VN_OWN Val vn_t19237 = rt_retain(v_4823);
VN_OWN Val vn_t19238 = rt_int((int64_t)1LL);
rt_add(vn_t19237, vn_t19238);
});
Val vn_ta_3 = rt_retain(v_4824);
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
if (!vn_t19228) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_844_declareEffectDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19239 = rt_retain(args[0]);
VN_OWN Val vn_t19240 = rt_retain(args[1]);
int vn_t19241 = 0;
if (!vn_t19241) {
VN_OWN Val v_4826 = rt_retain(vn_t19239);
VN_OWN Val v_4827 = rt_retain(vn_t19240);
vn_t19241 = 1;
{
{ VN_OWN Val v_4828 = ({
VN_OWN Val vn_t19242 = ({
VN_OWN Val vn_t19243 = rt_retain(v_4827);
rt_retain(rt_rec_get(vn_t19243, 10));
});
VN_OWN Val vn_t19244 = ({
VN_OWN Val vn_t19245 = rt_retain(v_4827);
rt_retain(rt_rec_get(vn_t19245, 10));
});
VN_OWN Val vn_t19246 = ({
VN_OWN Val vn_t19247 = rt_retain(v_4827);
rt_retain(rt_rec_get(vn_t19247, 34));
});
VN_OWN Val vn_t19248 = ({
VN_OWN Val vn_t19249 = rt_retain(g_ctor_0);
rt_array_new(vn_t19249);
});
rt_alloc_rec(4, (const uint32_t[]){197, 196, 223, 198}, (const Val[]){vn_t19242, vn_t19244, vn_t19246, vn_t19248});
});
{ VN_OWN Val v_4829 = ({
VN_OWN Val vn_t19250 = rt_retain(v_4827);
rt_retain(rt_rec_get(vn_t19250, 93));
});
{ VN_OWN Val v_4830 = ({
VN_OWN Val vn_t19251 = rt_retain(v_4828);
VN_OWN Val vn_t19252 = rt_retain(v_4826);
VN_OWN Val vn_t19253 = rt_retain(v_4829);
VN_OWN Val vn_t19254 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19255 = ({
VN_OWN Val vn_t19256 = rt_retain(v_4829);
rt_array_length(vn_t19256);
});
rt_call_top(fn_846_declareEffectOps, 5, (Val[]){vn_t19251, vn_t19252, vn_t19253, vn_t19254, vn_t19255});
});
{ VN_OWN Val v_4831 = ({
VN_OWN Val vn_t19257 = ({
VN_OWN Val vn_t19258 = rt_retain(v_4826);
rt_retain(rt_rec_get(vn_t19258, 217));
});
VN_OWN Val vn_t19259 = ({
VN_OWN Val vn_t19260 = rt_retain(v_4827);
rt_retain(rt_rec_get(vn_t19260, 10));
});
VN_OWN Val vn_t19261 = rt_retain(v_4828);
(rt_map_set(vn_t19257, vn_t19259, vn_t19261), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4832 = ({
VN_OWN Val vn_t19262 = ({
VN_OWN Val vn_t19263 = rt_retain(g_ctor_0);
rt_call_top(fn_423_rScopeEff, 1, (Val[]){vn_t19263});
});
VN_OWN Val vn_t19264 = ({
VN_OWN Val vn_t19265 = rt_retain(v_4827);
rt_retain(rt_rec_get(vn_t19265, 10));
});
VN_OWN Val vn_t19266 = rt_retain(v_4828);
(rt_map_set(vn_t19262, vn_t19264, vn_t19266), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4833 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19267 = ({
VN_OWN Val vn_t19269 = rt_retain(v_4827);
rt_retain(rt_rec_get(vn_t19269, 64));
});
VN_OWN Val vn_t19268 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19267, vn_t19268)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4834 = ({
VN_OWN Val vn_t19270 = rt_retain(v_4826);
VN_OWN Val vn_t19271 = ({
VN_OWN Val vn_t19272 = rt_retain(v_4827);
rt_retain(rt_rec_get(vn_t19272, 10));
});
VN_OWN Val vn_t19273 = ({
VN_OWN Val vn_t19274 = rt_retain(g_ctor_104);
VN_OWN Val vn_t19275 = rt_retain(v_4828);
VN_OWN Val vn_t19276 = rt_str_new("", 0);
VN_OWN Val vn_t19277 = ({
VN_OWN Val vn_t19278 = rt_retain(g_ctor_0);
rt_array_new(vn_t19278);
});
rt_call_top(fn_429_exportEntry, 4, (Val[]){vn_t19274, vn_t19275, vn_t19276, vn_t19277});
});
rt_call_top(fn_430_addExport, 3, (Val[]){vn_t19270, vn_t19271, vn_t19273});
});
({
VN_OWN Val vn_t19279 = rt_retain(v_4826);
VN_OWN Val vn_t19280 = ({
VN_OWN Val vn_t19281 = rt_retain(v_4828);
rt_retain(rt_rec_get(vn_t19281, 198));
});
VN_OWN Val vn_t19282 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19283 = ({
VN_OWN Val vn_t19284 = ({
VN_OWN Val vn_t19285 = rt_retain(v_4828);
rt_retain(rt_rec_get(vn_t19285, 198));
});
rt_array_length(vn_t19284);
});
rt_call_top(fn_845_exportEffectOps, 4, (Val[]){vn_t19279, vn_t19280, vn_t19282, vn_t19283});
});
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
if (!vn_t19241) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_845_exportEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t19286 = rt_retain(args[0]);
VN_OWN Val vn_t19287 = rt_retain(args[1]);
VN_OWN Val vn_t19288 = rt_retain(args[2]);
VN_OWN Val vn_t19289 = rt_retain(args[3]);
int vn_t19290 = 0;
if (!vn_t19290) {
VN_OWN Val v_4835 = rt_retain(vn_t19286);
VN_OWN Val v_4836 = rt_retain(vn_t19287);
VN_OWN Val v_4837 = rt_retain(vn_t19288);
VN_OWN Val v_4838 = rt_retain(vn_t19289);
vn_t19290 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19291 = rt_retain(v_4837);
VN_OWN Val vn_t19292 = rt_retain(v_4838);
rt_retain(vn_bool(rt_ge(vn_t19291, vn_t19292)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4839 = ({
VN_OWN Val vn_t19293 = rt_retain(v_4836);
VN_OWN Val vn_t19294 = rt_retain(v_4837);
rt_array_get(vn_t19293, vn_t19294);
});
{ VN_OWN Val v_4840 = ({
VN_OWN Val vn_t19295 = rt_retain(v_4835);
VN_OWN Val vn_t19296 = ({
VN_OWN Val vn_t19297 = rt_retain(v_4839);
rt_retain(rt_rec_get(vn_t19297, 163));
});
VN_OWN Val vn_t19298 = ({
VN_OWN Val vn_t19299 = rt_retain(g_ctor_105);
VN_OWN Val vn_t19300 = rt_retain(v_4839);
VN_OWN Val vn_t19301 = rt_str_new("", 0);
VN_OWN Val vn_t19302 = ({
VN_OWN Val vn_t19303 = rt_retain(g_ctor_0);
rt_array_new(vn_t19303);
});
rt_call_top(fn_429_exportEntry, 4, (Val[]){vn_t19299, vn_t19300, vn_t19301, vn_t19302});
});
rt_call_top(fn_430_addExport, 3, (Val[]){vn_t19295, vn_t19296, vn_t19298});
});
Val vn_ta_0 = rt_retain(v_4835);
Val vn_ta_1 = rt_retain(v_4836);
Val vn_ta_2 = ({
VN_OWN Val vn_t19304 = rt_retain(v_4837);
VN_OWN Val vn_t19305 = rt_int((int64_t)1LL);
rt_add(vn_t19304, vn_t19305);
});
Val vn_ta_3 = rt_retain(v_4838);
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
if (!vn_t19290) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_846_declareEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t19306 = rt_retain(args[0]);
VN_OWN Val vn_t19307 = rt_retain(args[1]);
VN_OWN Val vn_t19308 = rt_retain(args[2]);
VN_OWN Val vn_t19309 = rt_retain(args[3]);
VN_OWN Val vn_t19310 = rt_retain(args[4]);
int vn_t19311 = 0;
if (!vn_t19311) {
VN_OWN Val v_4841 = rt_retain(vn_t19306);
VN_OWN Val v_4842 = rt_retain(vn_t19307);
VN_OWN Val v_4843 = rt_retain(vn_t19308);
VN_OWN Val v_4844 = rt_retain(vn_t19309);
VN_OWN Val v_4845 = rt_retain(vn_t19310);
vn_t19311 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19312 = rt_retain(v_4844);
VN_OWN Val vn_t19313 = rt_retain(v_4845);
rt_retain(vn_bool(rt_ge(vn_t19312, vn_t19313)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4846 = ({
VN_OWN Val vn_t19314 = rt_retain(v_4843);
VN_OWN Val vn_t19315 = rt_retain(v_4844);
rt_array_get(vn_t19314, vn_t19315);
});
{ VN_OWN Val v_4847 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19316 = ({
VN_OWN Val vn_t19317 = rt_retain(v_4842);
rt_retain(rt_rec_get(vn_t19317, 218));
});
VN_OWN Val vn_t19318 = ({
VN_OWN Val vn_t19319 = rt_retain(v_4846);
rt_retain(rt_rec_get(vn_t19319, 103));
});
rt_retain(vn_bool(rt_map_has(vn_t19316, vn_t19318)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19320 = ({
VN_OWN Val vn_t19321 = ({
VN_OWN Val vn_t19323 = rt_str_new("duplicate effect operation '", 28);
VN_OWN Val vn_t19324 = ({
VN_OWN Val vn_t19325 = rt_retain(v_4846);
rt_retain(rt_rec_get(vn_t19325, 103));
});
rt_str_concat(vn_t19323, vn_t19324);
});
VN_OWN Val vn_t19322 = rt_str_new("'", 1);
rt_str_concat(vn_t19321, vn_t19322);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t19320});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4848 = ({
VN_OWN Val vn_t19326 = get_3_gOps();
rt_array_length(vn_t19326);
});
{ VN_OWN Val v_4849 = ({
VN_OWN Val vn_t19327 = rt_retain(v_4848);
VN_OWN Val vn_t19328 = ({
VN_OWN Val vn_t19329 = rt_retain(v_4846);
rt_retain(rt_rec_get(vn_t19329, 103));
});
VN_OWN Val vn_t19330 = ({
VN_OWN Val vn_t19331 = rt_retain(v_4841);
rt_call_top(fn_847_declEffectName, 1, (Val[]){vn_t19331});
});
VN_OWN Val vn_t19332 = ({
VN_OWN Val vn_t19333 = rt_retain(v_4846);
rt_retain(rt_rec_get(vn_t19333, 104));
});
VN_OWN Val vn_t19334 = ({
VN_OWN Val vn_t19335 = rt_retain(v_4846);
rt_retain(rt_rec_get(vn_t19335, 106));
});
VN_OWN Val vn_t19336 = rt_retain(v_4841);
VN_OWN Val vn_t19337 = ({
VN_OWN Val vn_t19338 = rt_retain(g_ctor_0);
rt_array_new(vn_t19338);
});
rt_alloc_rec(7, (const uint32_t[]){224, 163, 194, 162, 164, 195, 166}, (const Val[]){vn_t19327, vn_t19328, vn_t19330, vn_t19332, vn_t19334, vn_t19336, vn_t19337});
});
{ VN_OWN Val v_4850 = ({
VN_OWN Val vn_t19339 = get_3_gOps();
VN_OWN Val vn_t19340 = rt_retain(v_4849);
(rt_array_push(vn_t19339, vn_t19340), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4851 = ({
VN_OWN Val vn_t19341 = ({
VN_OWN Val vn_t19342 = rt_retain(v_4842);
rt_retain(rt_rec_get(vn_t19342, 218));
});
VN_OWN Val vn_t19343 = ({
VN_OWN Val vn_t19344 = rt_retain(v_4846);
rt_retain(rt_rec_get(vn_t19344, 103));
});
VN_OWN Val vn_t19345 = rt_retain(v_4849);
(rt_map_set(vn_t19341, vn_t19343, vn_t19345), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4852 = ({
VN_OWN Val vn_t19346 = ({
VN_OWN Val vn_t19347 = rt_retain(g_ctor_0);
rt_call_top(fn_422_rScopeOps, 1, (Val[]){vn_t19347});
});
VN_OWN Val vn_t19348 = ({
VN_OWN Val vn_t19349 = rt_retain(v_4846);
rt_retain(rt_rec_get(vn_t19349, 103));
});
VN_OWN Val vn_t19350 = rt_retain(v_4849);
(rt_map_set(vn_t19346, vn_t19348, vn_t19350), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4853 = ({
VN_OWN Val vn_t19351 = ({
VN_OWN Val vn_t19352 = rt_retain(v_4841);
rt_retain(rt_rec_get(vn_t19352, 198));
});
VN_OWN Val vn_t19353 = rt_retain(v_4849);
(rt_array_push(vn_t19351, vn_t19353), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4841);
Val vn_ta_1 = rt_retain(v_4842);
Val vn_ta_2 = rt_retain(v_4843);
Val vn_ta_3 = ({
VN_OWN Val vn_t19354 = rt_retain(v_4844);
VN_OWN Val vn_t19355 = rt_int((int64_t)1LL);
rt_add(vn_t19354, vn_t19355);
});
Val vn_ta_4 = rt_retain(v_4845);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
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
if (!vn_t19311) rt_match_fail();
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
Val fn_847_declEffectName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19356 = rt_retain(args[0]);
int vn_t19357 = 0;
if (!vn_t19357) {
VN_OWN Val v_4854 = rt_retain(vn_t19356);
vn_t19357 = 1;
{
vn_result = ({
VN_OWN Val vn_t19358 = rt_retain(v_4854);
rt_retain(rt_rec_get(vn_t19358, 197));
});
goto vn_loop_done;

}

}
if (!vn_t19357) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_848_finishEffectDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19359 = rt_retain(args[0]);
VN_OWN Val vn_t19360 = rt_retain(args[1]);
int vn_t19361 = 0;
if (!vn_t19361) {
VN_OWN Val v_4855 = rt_retain(vn_t19359);
VN_OWN Val v_4856 = rt_retain(vn_t19360);
vn_t19361 = 1;
{
{ VN_OWN Val v_4857 = ({
VN_OWN Val vn_t19362 = rt_retain(v_4856);
rt_retain(rt_rec_get(vn_t19362, 93));
});
{ VN_OWN Val v_4858 = ({
VN_OWN Val vn_t19363 = ({
VN_OWN Val vn_t19364 = rt_retain(v_4855);
rt_retain(rt_rec_get(vn_t19364, 217));
});
VN_OWN Val vn_t19365 = ({
VN_OWN Val vn_t19366 = rt_retain(v_4856);
rt_retain(rt_rec_get(vn_t19366, 10));
});
VN_OWN Val vn_t19367 = rt_int((int64_t)0LL);
rt_map_get(vn_t19363, vn_t19365, vn_t19367);
});
{ VN_OWN Val v_4859 = ({
VN_OWN Val vn_t19368 = rt_retain(g_ctor_0);
rt_map_new(vn_t19368);
});
{ VN_OWN Val v_4860 = ({
VN_OWN Val vn_t19369 = ({
VN_OWN Val vn_t19370 = rt_retain(v_4858);
rt_retain(rt_rec_get(vn_t19370, 223));
});
VN_OWN Val vn_t19371 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19372 = ({
VN_OWN Val vn_t19373 = ({
VN_OWN Val vn_t19374 = rt_retain(v_4858);
rt_retain(rt_rec_get(vn_t19374, 223));
});
rt_array_length(vn_t19373);
});
VN_OWN Val vn_t19375 = rt_retain(v_4859);
rt_call_top(fn_849_bindEffectParamTypes, 4, (Val[]){vn_t19369, vn_t19371, vn_t19372, vn_t19375});
});
{ VN_OWN Val v_4861 = ({
VN_OWN Val vn_t19376 = rt_retain(v_4855);
VN_OWN Val vn_t19377 = rt_retain(v_4857);
VN_OWN Val vn_t19378 = rt_retain(v_4859);
VN_OWN Val vn_t19379 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19380 = ({
VN_OWN Val vn_t19381 = rt_retain(v_4857);
rt_array_length(vn_t19381);
});
rt_call_top(fn_850_finishEffectOps, 5, (Val[]){vn_t19376, vn_t19377, vn_t19378, vn_t19379, vn_t19380});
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
if (!vn_t19361) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_849_bindEffectParamTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t19382 = rt_retain(args[0]);
VN_OWN Val vn_t19383 = rt_retain(args[1]);
VN_OWN Val vn_t19384 = rt_retain(args[2]);
VN_OWN Val vn_t19385 = rt_retain(args[3]);
int vn_t19386 = 0;
if (!vn_t19386) {
VN_OWN Val v_4862 = rt_retain(vn_t19382);
VN_OWN Val v_4863 = rt_retain(vn_t19383);
VN_OWN Val v_4864 = rt_retain(vn_t19384);
VN_OWN Val v_4865 = rt_retain(vn_t19385);
vn_t19386 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19387 = rt_retain(v_4863);
VN_OWN Val vn_t19388 = rt_retain(v_4864);
rt_retain(vn_bool(rt_ge(vn_t19387, vn_t19388)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4866 = ({
VN_OWN Val vn_t19389 = rt_retain(v_4862);
VN_OWN Val vn_t19390 = rt_retain(v_4863);
rt_array_get(vn_t19389, vn_t19390);
});
{ VN_OWN Val v_4867 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19391 = rt_retain(v_4865);
VN_OWN Val vn_t19392 = rt_retain(v_4866);
rt_retain(vn_bool(rt_map_has(vn_t19391, vn_t19392)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t19393 = rt_retain(v_4865);
VN_OWN Val vn_t19394 = rt_retain(v_4866);
VN_OWN Val vn_t19395 = ({
VN_OWN Val vn_t19396 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t19396});
});
(rt_map_set(vn_t19393, vn_t19394, vn_t19395), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_4862);
Val vn_ta_1 = ({
VN_OWN Val vn_t19397 = rt_retain(v_4863);
VN_OWN Val vn_t19398 = rt_int((int64_t)1LL);
rt_add(vn_t19397, vn_t19398);
});
Val vn_ta_2 = rt_retain(v_4864);
Val vn_ta_3 = rt_retain(v_4865);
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
if (!vn_t19386) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_850_finishEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t19399 = rt_retain(args[0]);
VN_OWN Val vn_t19400 = rt_retain(args[1]);
VN_OWN Val vn_t19401 = rt_retain(args[2]);
VN_OWN Val vn_t19402 = rt_retain(args[3]);
VN_OWN Val vn_t19403 = rt_retain(args[4]);
int vn_t19404 = 0;
if (!vn_t19404) {
VN_OWN Val v_4868 = rt_retain(vn_t19399);
VN_OWN Val v_4869 = rt_retain(vn_t19400);
VN_OWN Val v_4870 = rt_retain(vn_t19401);
VN_OWN Val v_4871 = rt_retain(vn_t19402);
VN_OWN Val v_4872 = rt_retain(vn_t19403);
vn_t19404 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19405 = rt_retain(v_4871);
VN_OWN Val vn_t19406 = rt_retain(v_4872);
rt_retain(vn_bool(rt_ge(vn_t19405, vn_t19406)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4873 = ({
VN_OWN Val vn_t19407 = rt_retain(v_4869);
VN_OWN Val vn_t19408 = rt_retain(v_4871);
rt_array_get(vn_t19407, vn_t19408);
});
{ VN_OWN Val v_4874 = ({
VN_OWN Val vn_t19409 = ({
VN_OWN Val vn_t19410 = rt_retain(v_4868);
rt_retain(rt_rec_get(vn_t19410, 218));
});
VN_OWN Val vn_t19411 = ({
VN_OWN Val vn_t19412 = rt_retain(v_4873);
rt_retain(rt_rec_get(vn_t19412, 103));
});
VN_OWN Val vn_t19413 = rt_int((int64_t)0LL);
rt_map_get(vn_t19409, vn_t19411, vn_t19413);
});
{ VN_OWN Val v_4875 = ({
VN_OWN Val vn_t19414 = ({
VN_OWN Val vn_t19415 = rt_retain(v_4873);
rt_retain(rt_rec_get(vn_t19415, 105));
});
VN_OWN Val vn_t19416 = rt_retain(v_4870);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t19414, vn_t19416});
});
{ VN_OWN Val v_4876 = ({
VN_OWN Val vn_t19417 = rt_retain(v_4875);
rt_call_top(fn_605_tyGeneralize, 1, (Val[]){vn_t19417});
});
{ VN_OWN Val v_4877 = ({
VN_OWN Val vn_t19418 = ({
VN_OWN Val vn_t19419 = rt_retain(v_4874);
rt_retain(rt_rec_get(vn_t19419, 166));
});
VN_OWN Val vn_t19420 = rt_retain(v_4876);
rt_call_top(fn_621_schemeBoxSet, 2, (Val[]){vn_t19418, vn_t19420});
});
Val vn_ta_0 = rt_retain(v_4868);
Val vn_ta_1 = rt_retain(v_4869);
Val vn_ta_2 = rt_retain(v_4870);
Val vn_ta_3 = ({
VN_OWN Val vn_t19421 = rt_retain(v_4871);
VN_OWN Val vn_t19422 = rt_int((int64_t)1LL);
rt_add(vn_t19421, vn_t19422);
});
Val vn_ta_4 = rt_retain(v_4872);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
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
if (!vn_t19404) rt_match_fail();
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
Val fn_851_sigExportMark(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19423 = rt_retain(args[0]);
VN_OWN Val vn_t19424 = rt_retain(args[1]);
VN_OWN Val vn_t19425 = rt_retain(args[2]);
int vn_t19426 = 0;
if (!vn_t19426) {
VN_OWN Val v_4878 = rt_retain(vn_t19423);
VN_OWN Val v_4879 = rt_retain(vn_t19424);
VN_OWN Val v_4880 = rt_retain(vn_t19425);
vn_t19426 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19427 = rt_retain(v_4878);
VN_OWN Val vn_t19428 = rt_retain(v_4879);
rt_retain(vn_bool(rt_map_has(vn_t19427, vn_t19428)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19429 = rt_retain(v_4880);
VN_OWN Val vn_t19430 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19429, vn_t19430)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19431 = rt_retain(v_4878);
VN_OWN Val vn_t19432 = rt_retain(v_4879);
VN_OWN Val vn_t19433 = rt_int((int64_t)1LL);
(rt_map_set(vn_t19431, vn_t19432, vn_t19433), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

} else {
vn_result = ({
VN_OWN Val vn_t19434 = rt_retain(v_4878);
VN_OWN Val vn_t19435 = rt_retain(v_4879);
VN_OWN Val vn_t19436 = rt_retain(v_4880);
(rt_map_set(vn_t19434, vn_t19435, vn_t19436), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}
if (!vn_t19426) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_852_clauseExported(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19437 = rt_retain(args[0]);
VN_OWN Val vn_t19438 = rt_retain(args[1]);
VN_OWN Val vn_t19439 = rt_retain(args[2]);
int vn_t19440 = 0;
if (!vn_t19440) {
VN_OWN Val v_4881 = rt_retain(vn_t19437);
VN_OWN Val v_4882 = rt_retain(vn_t19438);
VN_OWN Val v_4883 = rt_retain(vn_t19439);
vn_t19440 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19441 = rt_retain(v_4881);
VN_OWN Val vn_t19442 = rt_retain(v_4883);
rt_retain(vn_bool(rt_map_has(vn_t19441, vn_t19442)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19443 = ({
VN_OWN Val vn_t19445 = rt_retain(v_4881);
VN_OWN Val vn_t19446 = rt_retain(v_4883);
VN_OWN Val vn_t19447 = rt_int((int64_t)0LL);
rt_map_get(vn_t19445, vn_t19446, vn_t19447);
});
VN_OWN Val vn_t19444 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19443, vn_t19444)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t19448 = rt_retain(v_4882);
VN_OWN Val vn_t19449 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19450 = ({
VN_OWN Val vn_t19451 = rt_retain(v_4882);
rt_array_length(vn_t19451);
});
vn_result = rt_tail_make(fn_853_anyClauseExported, 3, (Val[]){vn_t19448, vn_t19449, vn_t19450});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t19440) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_853_anyClauseExported(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19452 = rt_retain(args[0]);
VN_OWN Val vn_t19453 = rt_retain(args[1]);
VN_OWN Val vn_t19454 = rt_retain(args[2]);
int vn_t19455 = 0;
if (!vn_t19455) {
VN_OWN Val v_4884 = rt_retain(vn_t19452);
VN_OWN Val v_4885 = rt_retain(vn_t19453);
VN_OWN Val v_4886 = rt_retain(vn_t19454);
vn_t19455 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19456 = rt_retain(v_4885);
VN_OWN Val vn_t19457 = rt_retain(v_4886);
rt_retain(vn_bool(rt_ge(vn_t19456, vn_t19457)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19458 = ({
VN_OWN Val vn_t19462 = ({
VN_OWN Val vn_t19460 = rt_retain(v_4884);
VN_OWN Val vn_t19461 = rt_retain(v_4885);
rt_array_get(vn_t19460, vn_t19461);
});
rt_retain(rt_rec_get(vn_t19462, 64));
});
VN_OWN Val vn_t19459 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19458, vn_t19459)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4884);
Val vn_ta_1 = ({
VN_OWN Val vn_t19463 = rt_retain(v_4885);
VN_OWN Val vn_t19464 = rt_int((int64_t)1LL);
rt_add(vn_t19463, vn_t19464);
});
Val vn_ta_2 = rt_retain(v_4886);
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
if (!vn_t19455) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_854_lookupClassInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19465 = rt_retain(args[0]);
int vn_t19466 = 0;
if (!vn_t19466) {
VN_OWN Val v_4887 = rt_retain(vn_t19465);
vn_t19466 = 1;
{
{ VN_OWN Val v_4888 = ({
VN_OWN Val vn_t19467 = rt_retain(v_4887);
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t19467});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19468 = get_13_gClasses();
VN_OWN Val vn_t19469 = rt_retain(v_4888);
rt_retain(vn_bool(rt_map_has(vn_t19468, vn_t19469)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19470 = get_13_gClasses();
VN_OWN Val vn_t19471 = rt_retain(v_4888);
VN_OWN Val vn_t19472 = rt_int((int64_t)0LL);
rt_map_get(vn_t19470, vn_t19471, vn_t19472);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t19473 = ({
VN_OWN Val vn_t19474 = ({
VN_OWN Val vn_t19476 = rt_str_new("unknown class '", 15);
VN_OWN Val vn_t19477 = rt_retain(v_4887);
rt_str_concat(vn_t19476, vn_t19477);
});
VN_OWN Val vn_t19475 = rt_str_new("'", 1);
rt_str_concat(vn_t19474, vn_t19475);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t19473});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t19466) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_855_resolveParentConstraint(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19478 = rt_retain(args[0]);
int vn_t19479 = 0;
if (!vn_t19479) {
VN_OWN Val v_4889 = rt_retain(vn_t19478);
vn_t19479 = 1;
{
{
VN_OWN Val vn_t19480 = ({
VN_OWN Val vn_t19481 = rt_retain(v_4889);
rt_retain(rt_rec_get(vn_t19481, 55));
});
vn_result = rt_tail_make(fn_854_lookupClassInfo, 1, (Val[]){vn_t19480});
}
goto vn_loop_done;

}

}
if (!vn_t19479) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_856_declareClassDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19482 = rt_retain(args[0]);
VN_OWN Val vn_t19483 = rt_retain(args[1]);
int vn_t19484 = 0;
if (!vn_t19484) {
VN_OWN Val v_4890 = rt_retain(vn_t19482);
VN_OWN Val v_4891 = rt_retain(vn_t19483);
vn_t19484 = 1;
{
{ VN_OWN Val v_4892 = ({
VN_OWN Val vn_t19485 = ({
VN_OWN Val vn_t19486 = rt_retain(v_4891);
rt_retain(rt_rec_get(vn_t19486, 34));
});
VN_OWN Val vn_t19487 = rt_int((int64_t)0LL);
rt_array_get(vn_t19485, vn_t19487);
});
{ VN_OWN Val v_4893 = ({
VN_OWN Val vn_t19488 = rt_retain(g_ctor_0);
rt_array_new(vn_t19488);
});
{ VN_OWN Val v_4894 = ({
VN_OWN Val vn_t19489 = rt_retain(v_4891);
rt_retain(rt_rec_get(vn_t19489, 77));
});
{ VN_OWN Val v_4895 = ({
VN_OWN Val vn_t19490 = rt_retain(v_4894);
VN_OWN Val vn_t19491 = rt_retain(v_4893);
VN_OWN Val vn_t19492 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19493 = ({
VN_OWN Val vn_t19494 = rt_retain(v_4894);
rt_array_length(vn_t19494);
});
rt_call_top(fn_857_resolveParentConstraintList, 4, (Val[]){vn_t19490, vn_t19491, vn_t19492, vn_t19493});
});
{ VN_OWN Val v_4896 = ({
VN_OWN Val vn_t19495 = ({
VN_OWN Val vn_t19496 = rt_retain(v_4891);
rt_retain(rt_rec_get(vn_t19496, 10));
});
VN_OWN Val vn_t19497 = rt_retain(v_4892);
VN_OWN Val vn_t19498 = ({
VN_OWN Val vn_t19499 = rt_retain(g_ctor_0);
rt_call_top(fn_421_rName, 1, (Val[]){vn_t19499});
});
VN_OWN Val vn_t19500 = ({
VN_OWN Val vn_t19501 = rt_retain(g_ctor_0);
rt_array_new(vn_t19501);
});
VN_OWN Val vn_t19502 = rt_retain(v_4893);
rt_alloc_rec(5, (const uint32_t[]){190, 225, 226, 200, 199}, (const Val[]){vn_t19495, vn_t19497, vn_t19498, vn_t19500, vn_t19502});
});
{ VN_OWN Val v_4897 = ({
VN_OWN Val vn_t19503 = rt_retain(v_4896);
VN_OWN Val vn_t19504 = rt_retain(v_4890);
VN_OWN Val vn_t19505 = ({
VN_OWN Val vn_t19506 = rt_retain(v_4891);
rt_retain(rt_rec_get(vn_t19506, 78));
});
VN_OWN Val vn_t19507 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19508 = ({
VN_OWN Val vn_t19509 = ({
VN_OWN Val vn_t19510 = rt_retain(v_4891);
rt_retain(rt_rec_get(vn_t19510, 78));
});
rt_array_length(vn_t19509);
});
VN_OWN Val vn_t19511 = ({
VN_OWN Val vn_t19512 = rt_retain(v_4891);
rt_retain(rt_rec_get(vn_t19512, 64));
});
rt_call_top(fn_858_declareClassMethods, 6, (Val[]){vn_t19503, vn_t19504, vn_t19505, vn_t19507, vn_t19508, vn_t19511});
});
{ VN_OWN Val v_4898 = ({
VN_OWN Val vn_t19513 = get_13_gClasses();
VN_OWN Val vn_t19514 = ({
VN_OWN Val vn_t19515 = rt_retain(v_4891);
rt_retain(rt_rec_get(vn_t19515, 10));
});
VN_OWN Val vn_t19516 = rt_retain(v_4896);
(rt_map_set(vn_t19513, vn_t19514, vn_t19516), rt_retain(g_ctor_0));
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
if (!vn_t19484) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_857_resolveParentConstraintList(Val *env, Val *args) {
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
VN_OWN Val vn_t19517 = rt_retain(args[0]);
VN_OWN Val vn_t19518 = rt_retain(args[1]);
VN_OWN Val vn_t19519 = rt_retain(args[2]);
VN_OWN Val vn_t19520 = rt_retain(args[3]);
int vn_t19521 = 0;
if (!vn_t19521) {
VN_OWN Val v_4899 = rt_retain(vn_t19517);
VN_OWN Val v_4900 = rt_retain(vn_t19518);
VN_OWN Val v_4901 = rt_retain(vn_t19519);
VN_OWN Val v_4902 = rt_retain(vn_t19520);
vn_t19521 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19522 = rt_retain(v_4901);
VN_OWN Val vn_t19523 = rt_retain(v_4902);
rt_retain(vn_bool(rt_ge(vn_t19522, vn_t19523)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4903 = ({
VN_OWN Val vn_t19524 = rt_retain(v_4900);
VN_OWN Val vn_t19525 = ({
VN_OWN Val vn_t19526 = ({
VN_OWN Val vn_t19527 = rt_retain(v_4899);
VN_OWN Val vn_t19528 = rt_retain(v_4901);
rt_array_get(vn_t19527, vn_t19528);
});
rt_call_top(fn_855_resolveParentConstraint, 1, (Val[]){vn_t19526});
});
(rt_array_push(vn_t19524, vn_t19525), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4899);
Val vn_ta_1 = rt_retain(v_4900);
Val vn_ta_2 = ({
VN_OWN Val vn_t19529 = rt_retain(v_4901);
VN_OWN Val vn_t19530 = rt_int((int64_t)1LL);
rt_add(vn_t19529, vn_t19530);
});
Val vn_ta_3 = rt_retain(v_4902);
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
if (!vn_t19521) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_858_declareClassMethods(Val *env, Val *args) {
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
VN_OWN Val vn_t19531 = rt_retain(args[0]);
VN_OWN Val vn_t19532 = rt_retain(args[1]);
VN_OWN Val vn_t19533 = rt_retain(args[2]);
VN_OWN Val vn_t19534 = rt_retain(args[3]);
VN_OWN Val vn_t19535 = rt_retain(args[4]);
VN_OWN Val vn_t19536 = rt_retain(args[5]);
int vn_t19537 = 0;
if (!vn_t19537) {
VN_OWN Val v_4904 = rt_retain(vn_t19531);
VN_OWN Val v_4905 = rt_retain(vn_t19532);
VN_OWN Val v_4906 = rt_retain(vn_t19533);
VN_OWN Val v_4907 = rt_retain(vn_t19534);
VN_OWN Val v_4908 = rt_retain(vn_t19535);
VN_OWN Val v_4909 = rt_retain(vn_t19536);
vn_t19537 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19538 = rt_retain(v_4907);
VN_OWN Val vn_t19539 = rt_retain(v_4908);
rt_retain(vn_bool(rt_ge(vn_t19538, vn_t19539)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4910 = ({
VN_OWN Val vn_t19540 = rt_retain(v_4906);
VN_OWN Val vn_t19541 = rt_retain(v_4907);
rt_array_get(vn_t19540, vn_t19541);
});
{ VN_OWN Val v_4911 = ({
VN_OWN Val vn_t19542 = ({
VN_OWN Val vn_t19543 = rt_retain(v_4910);
rt_retain(rt_rec_get(vn_t19543, 73));
});
VN_OWN Val vn_t19544 = rt_retain(v_4904);
VN_OWN Val vn_t19545 = ({
VN_OWN Val vn_t19546 = rt_retain(v_4910);
rt_retain(rt_rec_get(vn_t19546, 74));
});
VN_OWN Val vn_t19547 = ({
VN_OWN Val vn_t19548 = rt_retain(v_4910);
rt_retain(rt_rec_get(vn_t19548, 75));
});
VN_OWN Val vn_t19549 = ({
VN_OWN Val vn_t19550 = rt_retain(g_ctor_0);
rt_array_new(vn_t19550);
});
VN_OWN Val vn_t19551 = ({
VN_OWN Val vn_t19552 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19553 = rt_int((int64_t)1LL);
rt_sub(vn_t19552, vn_t19553);
});
rt_alloc_rec(6, (const uint32_t[]){160, 192, 227, 159, 191, 228}, (const Val[]){vn_t19542, vn_t19544, vn_t19545, vn_t19547, vn_t19549, vn_t19551});
});
{ VN_OWN Val v_4912 = ({
VN_OWN Val vn_t19554 = rt_retain(g_ctor_0);
rt_map_new(vn_t19554);
});
{ VN_OWN Val v_4913 = ({
VN_OWN Val vn_t19555 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t19555});
});
{ VN_OWN Val v_4914 = ({
VN_OWN Val vn_t19556 = rt_retain(v_4912);
VN_OWN Val vn_t19557 = ({
VN_OWN Val vn_t19558 = rt_retain(v_4904);
rt_retain(rt_rec_get(vn_t19558, 225));
});
VN_OWN Val vn_t19559 = rt_retain(v_4913);
(rt_map_set(vn_t19556, vn_t19557, vn_t19559), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4915 = ({
VN_OWN Val vn_t19560 = ({
VN_OWN Val vn_t19561 = rt_retain(v_4910);
rt_retain(rt_rec_get(vn_t19561, 74));
});
VN_OWN Val vn_t19562 = rt_retain(v_4912);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t19560, vn_t19562});
});
{ VN_OWN Val v_4916 = ({
VN_OWN Val vn_t19563 = rt_retain(v_4915);
rt_call_top(fn_605_tyGeneralize, 1, (Val[]){vn_t19563});
});
{ VN_OWN Val v_4917 = ({
VN_OWN Val vn_t19564 = rt_retain(v_4911);
VN_OWN Val vn_t19565 = rt_retain(v_4913);
VN_OWN Val vn_t19566 = rt_rec_set(vn_t19564, 228, vn_t19565);
rt_retain(vn_t19566);
});
{ VN_OWN Val v_4918 = ({
VN_OWN Val vn_t19567 = ({
VN_OWN Val vn_t19568 = rt_retain(v_4917);
rt_retain(rt_rec_get(vn_t19568, 191));
});
VN_OWN Val vn_t19569 = rt_retain(v_4916);
rt_call_top(fn_621_schemeBoxSet, 2, (Val[]){vn_t19567, vn_t19569});
});
{ VN_OWN Val v_4919 = ({
VN_OWN Val vn_t19570 = rt_retain(v_4917);
rt_call_top(fn_428_wrapMethod, 1, (Val[]){vn_t19570});
});
{ VN_OWN Val v_4920 = ({
VN_OWN Val vn_t19571 = ({
VN_OWN Val vn_t19572 = rt_retain(v_4904);
rt_retain(rt_rec_get(vn_t19572, 200));
});
VN_OWN Val vn_t19573 = rt_retain(v_4917);
(rt_array_push(vn_t19571, vn_t19573), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4921 = ({
VN_OWN Val vn_t19574 = ({
VN_OWN Val vn_t19575 = rt_retain(g_ctor_0);
rt_call_top(fn_416_rScopeV, 1, (Val[]){vn_t19575});
});
VN_OWN Val vn_t19576 = ({
VN_OWN Val vn_t19577 = rt_retain(v_4910);
rt_retain(rt_rec_get(vn_t19577, 73));
});
VN_OWN Val vn_t19578 = rt_retain(v_4919);
(rt_map_set(vn_t19574, vn_t19576, vn_t19578), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4922 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19579 = rt_retain(v_4909);
VN_OWN Val vn_t19580 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19579, vn_t19580)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19581 = rt_retain(v_4905);
VN_OWN Val vn_t19582 = ({
VN_OWN Val vn_t19583 = rt_retain(v_4910);
rt_retain(rt_rec_get(vn_t19583, 73));
});
VN_OWN Val vn_t19584 = ({
VN_OWN Val vn_t19585 = rt_retain(g_ctor_101);
VN_OWN Val vn_t19586 = rt_retain(v_4919);
VN_OWN Val vn_t19587 = rt_str_new("", 0);
VN_OWN Val vn_t19588 = ({
VN_OWN Val vn_t19589 = rt_retain(g_ctor_0);
rt_array_new(vn_t19589);
});
rt_call_top(fn_429_exportEntry, 4, (Val[]){vn_t19585, vn_t19586, vn_t19587, vn_t19588});
});
rt_call_top(fn_430_addExport, 3, (Val[]){vn_t19581, vn_t19582, vn_t19584});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4904);
Val vn_ta_1 = rt_retain(v_4905);
Val vn_ta_2 = rt_retain(v_4906);
Val vn_ta_3 = ({
VN_OWN Val vn_t19590 = rt_retain(v_4907);
VN_OWN Val vn_t19591 = rt_int((int64_t)1LL);
rt_add(vn_t19590, vn_t19591);
});
Val vn_ta_4 = rt_retain(v_4908);
Val vn_ta_5 = rt_retain(v_4909);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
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
if (!vn_t19537) rt_match_fail();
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
Val fn_859_declareLocalClasses(Val *env, Val *args) {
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
VN_OWN Val vn_t19592 = rt_retain(args[0]);
VN_OWN Val vn_t19593 = rt_retain(args[1]);
VN_OWN Val vn_t19594 = rt_retain(args[2]);
VN_OWN Val vn_t19595 = rt_retain(args[3]);
int vn_t19596 = 0;
if (!vn_t19596) {
VN_OWN Val v_4923 = rt_retain(vn_t19592);
VN_OWN Val v_4924 = rt_retain(vn_t19593);
VN_OWN Val v_4925 = rt_retain(vn_t19594);
VN_OWN Val v_4926 = rt_retain(vn_t19595);
vn_t19596 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19597 = rt_retain(v_4925);
VN_OWN Val vn_t19598 = rt_retain(v_4926);
rt_retain(vn_bool(rt_ge(vn_t19597, vn_t19598)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4927 = ({
VN_OWN Val vn_t19599 = rt_retain(v_4924);
VN_OWN Val vn_t19600 = rt_retain(v_4925);
rt_array_get(vn_t19599, vn_t19600);
});
{ VN_OWN Val v_4928 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19601 = ({
VN_OWN Val vn_t19603 = rt_retain(v_4927);
rt_retain(rt_rec_get(vn_t19603, 7));
});
VN_OWN Val vn_t19602 = rt_retain(g_ctor_98);
rt_retain(vn_bool(rt_eq(vn_t19601, vn_t19602)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19604 = rt_retain(v_4923);
VN_OWN Val vn_t19605 = rt_retain(v_4927);
rt_call_top(fn_856_declareClassDecl, 2, (Val[]){vn_t19604, vn_t19605});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4923);
Val vn_ta_1 = rt_retain(v_4924);
Val vn_ta_2 = ({
VN_OWN Val vn_t19606 = rt_retain(v_4925);
VN_OWN Val vn_t19607 = rt_int((int64_t)1LL);
rt_add(vn_t19606, vn_t19607);
});
Val vn_ta_3 = rt_retain(v_4926);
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
if (!vn_t19596) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_860_typeKeyOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19608 = rt_retain(args[0]);
int vn_t19609 = 0;
if (!vn_t19609) {
VN_OWN Val v_4929 = rt_retain(vn_t19608);
vn_t19609 = 1;
{
{ VN_OWN Val v_4930 = ({
VN_OWN Val vn_t19610 = rt_retain(v_4929);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t19610});
});
{ VN_OWN Val v_4931 = ({
VN_OWN Val vn_t19611 = rt_retain(v_4930);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t19611});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19612 = rt_retain(v_4931);
VN_OWN Val vn_t19613 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t19612, vn_t19613)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4932 = ({
VN_OWN Val vn_t19614 = ({
VN_OWN Val vn_t19615 = rt_retain(v_4930);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t19615});
});
VN_OWN Val vn_t19616 = rt_int((int64_t)1LL);
rt_array_get(vn_t19614, vn_t19616);
});
{ VN_OWN Val v_4933 = ({
VN_OWN Val vn_t19617 = ({
VN_OWN Val vn_t19618 = rt_retain(v_4930);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t19618});
});
VN_OWN Val vn_t19619 = rt_int((int64_t)2LL);
rt_array_get(vn_t19617, vn_t19619);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19620 = ({
VN_OWN Val vn_t19622 = rt_retain(v_4933);
rt_array_length(vn_t19622);
});
VN_OWN Val vn_t19621 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19620, vn_t19621)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4932);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4934 = ({
VN_OWN Val vn_t19623 = rt_retain(g_ctor_0);
rt_array_new(vn_t19623);
});
{ VN_OWN Val v_4935 = ({
VN_OWN Val vn_t19624 = rt_retain(v_4933);
VN_OWN Val vn_t19625 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19626 = ({
VN_OWN Val vn_t19627 = rt_retain(v_4933);
rt_array_length(vn_t19627);
});
VN_OWN Val vn_t19628 = rt_retain(v_4934);
rt_call_top(fn_861_typeKeyArgs, 4, (Val[]){vn_t19624, vn_t19625, vn_t19626, vn_t19628});
});
vn_result = ({
VN_OWN Val vn_t19629 = ({
VN_OWN Val vn_t19631 = ({
VN_OWN Val vn_t19633 = rt_retain(v_4932);
VN_OWN Val vn_t19634 = rt_str_new("(", 1);
rt_str_concat(vn_t19633, vn_t19634);
});
VN_OWN Val vn_t19632 = ({
VN_OWN Val vn_t19635 = ({
VN_OWN Val vn_t19636 = rt_retain(v_4934);
VN_OWN Val vn_t19637 = rt_str_new(",", 1);
rt_call_top(fn_119_joinWith, 2, (Val[]){vn_t19636, vn_t19637});
});
rt_call_top(fn_110_cat, 1, (Val[]){vn_t19635});
});
rt_str_concat(vn_t19631, vn_t19632);
});
VN_OWN Val vn_t19630 = rt_str_new(")", 1);
rt_str_concat(vn_t19629, vn_t19630);
});
goto vn_loop_done;

}

}

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19638 = rt_retain(v_4931);
VN_OWN Val vn_t19639 = rt_retain(g_ctor_66);
rt_retain(vn_bool(rt_eq(vn_t19638, vn_t19639)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4936 = ({
VN_OWN Val vn_t19640 = ({
VN_OWN Val vn_t19641 = rt_retain(v_4930);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t19641});
});
VN_OWN Val vn_t19642 = rt_int((int64_t)1LL);
rt_array_get(vn_t19640, vn_t19642);
});
{ VN_OWN Val v_4937 = ({
VN_OWN Val vn_t19643 = rt_retain(g_ctor_0);
rt_array_new(vn_t19643);
});
{ VN_OWN Val v_4938 = ({
VN_OWN Val vn_t19644 = rt_retain(v_4936);
VN_OWN Val vn_t19645 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19646 = ({
VN_OWN Val vn_t19647 = rt_retain(v_4936);
rt_array_length(vn_t19647);
});
VN_OWN Val vn_t19648 = rt_retain(v_4937);
rt_call_top(fn_861_typeKeyArgs, 4, (Val[]){vn_t19644, vn_t19645, vn_t19646, vn_t19648});
});
vn_result = ({
VN_OWN Val vn_t19649 = ({
VN_OWN Val vn_t19651 = rt_str_new("Tuple(", 6);
VN_OWN Val vn_t19652 = ({
VN_OWN Val vn_t19653 = ({
VN_OWN Val vn_t19654 = rt_retain(v_4937);
VN_OWN Val vn_t19655 = rt_str_new(",", 1);
rt_call_top(fn_119_joinWith, 2, (Val[]){vn_t19654, vn_t19655});
});
rt_call_top(fn_110_cat, 1, (Val[]){vn_t19653});
});
rt_str_concat(vn_t19651, vn_t19652);
});
VN_OWN Val vn_t19650 = rt_str_new(")", 1);
rt_str_concat(vn_t19649, vn_t19650);
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19656 = rt_retain(v_4931);
VN_OWN Val vn_t19657 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t19656, vn_t19657)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4939 = ({
VN_OWN Val vn_t19658 = ({
VN_OWN Val vn_t19659 = rt_retain(v_4930);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t19659});
});
VN_OWN Val vn_t19660 = rt_int((int64_t)1LL);
rt_array_get(vn_t19658, vn_t19660);
});
{ VN_OWN Val v_4940 = ({
VN_OWN Val vn_t19661 = ({
VN_OWN Val vn_t19662 = rt_retain(v_4930);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t19662});
});
VN_OWN Val vn_t19663 = rt_int((int64_t)2LL);
rt_array_get(vn_t19661, vn_t19663);
});
{ VN_OWN Val v_4941 = ({
VN_OWN Val vn_t19664 = rt_retain(g_ctor_0);
rt_array_new(vn_t19664);
});
{ VN_OWN Val v_4942 = ({
VN_OWN Val vn_t19665 = rt_retain(v_4940);
VN_OWN Val vn_t19666 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19667 = ({
VN_OWN Val vn_t19668 = rt_retain(v_4940);
rt_array_length(vn_t19668);
});
VN_OWN Val vn_t19669 = rt_retain(v_4941);
rt_call_top(fn_861_typeKeyArgs, 4, (Val[]){vn_t19665, vn_t19666, vn_t19667, vn_t19669});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19670 = ({
VN_OWN Val vn_t19672 = rt_retain(v_4940);
rt_array_length(vn_t19672);
});
VN_OWN Val vn_t19671 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19670, vn_t19671)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4939);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t19673 = ({
VN_OWN Val vn_t19675 = ({
VN_OWN Val vn_t19677 = rt_retain(v_4939);
VN_OWN Val vn_t19678 = rt_str_new("(", 1);
rt_str_concat(vn_t19677, vn_t19678);
});
VN_OWN Val vn_t19676 = ({
VN_OWN Val vn_t19679 = ({
VN_OWN Val vn_t19680 = rt_retain(v_4941);
VN_OWN Val vn_t19681 = rt_str_new(",", 1);
rt_call_top(fn_119_joinWith, 2, (Val[]){vn_t19680, vn_t19681});
});
rt_call_top(fn_110_cat, 1, (Val[]){vn_t19679});
});
rt_str_concat(vn_t19675, vn_t19676);
});
VN_OWN Val vn_t19674 = rt_str_new(")", 1);
rt_str_concat(vn_t19673, vn_t19674);
});
goto vn_loop_done;

}
}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19682 = rt_retain(v_4931);
VN_OWN Val vn_t19683 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t19682, vn_t19683)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19684 = ({
VN_OWN Val vn_t19686 = ({
VN_OWN Val vn_t19688 = ({
VN_OWN Val vn_t19690 = ({
VN_OWN Val vn_t19691 = ({
VN_OWN Val vn_t19692 = rt_retain(v_4930);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t19692});
});
VN_OWN Val vn_t19693 = rt_int((int64_t)1LL);
rt_array_get(vn_t19691, vn_t19693);
});
rt_call_top(fn_860_typeKeyOf, 1, (Val[]){vn_t19690});
});
VN_OWN Val vn_t19689 = rt_str_new("(", 1);
rt_str_concat(vn_t19688, vn_t19689);
});
VN_OWN Val vn_t19687 = ({
VN_OWN Val vn_t19694 = ({
VN_OWN Val vn_t19695 = ({
VN_OWN Val vn_t19696 = rt_retain(v_4930);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t19696});
});
VN_OWN Val vn_t19697 = rt_int((int64_t)2LL);
rt_array_get(vn_t19695, vn_t19697);
});
rt_call_top(fn_860_typeKeyOf, 1, (Val[]){vn_t19694});
});
rt_str_concat(vn_t19686, vn_t19687);
});
VN_OWN Val vn_t19685 = rt_str_new(")", 1);
rt_str_concat(vn_t19684, vn_t19685);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19698 = rt_retain(v_4931);
VN_OWN Val vn_t19699 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t19698, vn_t19699)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4943 = ({
VN_OWN Val vn_t19700 = ({
VN_OWN Val vn_t19701 = rt_retain(v_4930);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t19701});
});
VN_OWN Val vn_t19702 = rt_int((int64_t)1LL);
rt_array_get(vn_t19700, vn_t19702);
});
{ VN_OWN Val v_4944 = ({
VN_OWN Val vn_t19703 = rt_retain(v_4943);
rt_map_keys(vn_t19703);
});
vn_result = ({
VN_OWN Val vn_t19704 = ({
VN_OWN Val vn_t19706 = rt_str_new("Record(", 7);
VN_OWN Val vn_t19707 = ({
VN_OWN Val vn_t19708 = ({
VN_OWN Val vn_t19709 = rt_retain(v_4944);
VN_OWN Val vn_t19710 = rt_str_new(",", 1);
rt_call_top(fn_119_joinWith, 2, (Val[]){vn_t19709, vn_t19710});
});
rt_call_top(fn_110_cat, 1, (Val[]){vn_t19708});
});
rt_str_concat(vn_t19706, vn_t19707);
});
VN_OWN Val vn_t19705 = rt_str_new(")", 1);
rt_str_concat(vn_t19704, vn_t19705);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19711 = rt_retain(v_4931);
VN_OWN Val vn_t19712 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t19711, vn_t19712)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("Any", 3);
goto vn_loop_done;

} else {
vn_result = rt_str_new("?", 1);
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
if (!vn_t19609) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_861_typeKeyArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t19713 = rt_retain(args[0]);
VN_OWN Val vn_t19714 = rt_retain(args[1]);
VN_OWN Val vn_t19715 = rt_retain(args[2]);
VN_OWN Val vn_t19716 = rt_retain(args[3]);
int vn_t19717 = 0;
if (!vn_t19717) {
VN_OWN Val v_4945 = rt_retain(vn_t19713);
VN_OWN Val v_4946 = rt_retain(vn_t19714);
VN_OWN Val v_4947 = rt_retain(vn_t19715);
VN_OWN Val v_4948 = rt_retain(vn_t19716);
vn_t19717 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19718 = rt_retain(v_4946);
VN_OWN Val vn_t19719 = rt_retain(v_4947);
rt_retain(vn_bool(rt_ge(vn_t19718, vn_t19719)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4949 = ({
VN_OWN Val vn_t19720 = rt_retain(v_4948);
VN_OWN Val vn_t19721 = ({
VN_OWN Val vn_t19722 = ({
VN_OWN Val vn_t19723 = rt_retain(v_4945);
VN_OWN Val vn_t19724 = rt_retain(v_4946);
rt_array_get(vn_t19723, vn_t19724);
});
rt_call_top(fn_860_typeKeyOf, 1, (Val[]){vn_t19722});
});
(rt_array_push(vn_t19720, vn_t19721), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4945);
Val vn_ta_1 = ({
VN_OWN Val vn_t19725 = rt_retain(v_4946);
VN_OWN Val vn_t19726 = rt_int((int64_t)1LL);
rt_add(vn_t19725, vn_t19726);
});
Val vn_ta_2 = rt_retain(v_4947);
Val vn_ta_3 = rt_retain(v_4948);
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
if (!vn_t19717) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_862_instanceMethodMatch(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19727 = rt_retain(args[0]);
VN_OWN Val vn_t19728 = rt_retain(args[1]);
int vn_t19729 = 0;
if (!vn_t19729) {
VN_OWN Val v_4950 = rt_retain(vn_t19727);
VN_OWN Val v_4951 = rt_retain(vn_t19728);
vn_t19729 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19730 = rt_retain(v_4950);
VN_OWN Val vn_t19731 = rt_retain(v_4951);
rt_retain(vn_bool(rt_eq(vn_t19730, vn_t19731)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19732 = rt_retain(v_4951);
VN_OWN Val vn_t19733 = rt_str_new("eq", 2);
rt_retain(vn_bool(rt_eq(vn_t19732, vn_t19733)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19734 = rt_retain(v_4950);
VN_OWN Val vn_t19735 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t19734, vn_t19735)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19736 = rt_retain(v_4951);
VN_OWN Val vn_t19737 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t19736, vn_t19737)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19738 = rt_retain(v_4950);
VN_OWN Val vn_t19739 = rt_str_new("eq", 2);
rt_retain(vn_bool(rt_eq(vn_t19738, vn_t19739)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19740 = rt_retain(v_4951);
VN_OWN Val vn_t19741 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t19740, vn_t19741)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19742 = rt_retain(v_4950);
VN_OWN Val vn_t19743 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t19742, vn_t19743)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19744 = rt_retain(v_4951);
VN_OWN Val vn_t19745 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t19744, vn_t19745)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19746 = rt_retain(v_4950);
VN_OWN Val vn_t19747 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t19746, vn_t19747)));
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

}

}
if (!vn_t19729) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_863_filterInstanceClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t19748 = rt_retain(args[0]);
VN_OWN Val vn_t19749 = rt_retain(args[1]);
VN_OWN Val vn_t19750 = rt_retain(args[2]);
VN_OWN Val vn_t19751 = rt_retain(args[3]);
VN_OWN Val vn_t19752 = rt_retain(args[4]);
int vn_t19753 = 0;
if (!vn_t19753) {
VN_OWN Val v_4952 = rt_retain(vn_t19748);
VN_OWN Val v_4953 = rt_retain(vn_t19749);
VN_OWN Val v_4954 = rt_retain(vn_t19750);
VN_OWN Val v_4955 = rt_retain(vn_t19751);
VN_OWN Val v_4956 = rt_retain(vn_t19752);
vn_t19753 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19754 = rt_retain(v_4954);
VN_OWN Val vn_t19755 = rt_retain(v_4955);
rt_retain(vn_bool(rt_ge(vn_t19754, vn_t19755)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4957 = ({
VN_OWN Val vn_t19756 = rt_retain(v_4952);
VN_OWN Val vn_t19757 = rt_retain(v_4954);
rt_array_get(vn_t19756, vn_t19757);
});
{ VN_OWN Val v_4958 = ({
VN_OWN Val vn_t19758 = ({
VN_OWN Val vn_t19759 = rt_retain(v_4957);
rt_retain(rt_rec_get(vn_t19759, 79));
});
VN_OWN Val vn_t19760 = rt_retain(v_4953);
rt_call_top(fn_862_instanceMethodMatch, 2, (Val[]){vn_t19758, vn_t19760});
});
{ VN_OWN Val v_4959 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19761 = rt_retain(v_4958);
VN_OWN Val vn_t19762 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19761, vn_t19762)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19763 = rt_retain(v_4956);
VN_OWN Val vn_t19764 = ({
VN_OWN Val vn_t19765 = ({
VN_OWN Val vn_t19766 = rt_retain(v_4957);
rt_retain(rt_rec_get(vn_t19766, 80));
});
VN_OWN Val vn_t19767 = ({
VN_OWN Val vn_t19768 = rt_retain(v_4957);
rt_retain(rt_rec_get(vn_t19768, 81));
});
rt_alloc_rec(2, (const uint32_t[]){98, 33}, (const Val[]){vn_t19765, vn_t19767});
});
(rt_array_push(vn_t19763, vn_t19764), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4952);
Val vn_ta_1 = rt_retain(v_4953);
Val vn_ta_2 = ({
VN_OWN Val vn_t19769 = rt_retain(v_4954);
VN_OWN Val vn_t19770 = rt_int((int64_t)1LL);
rt_add(vn_t19769, vn_t19770);
});
Val vn_ta_3 = rt_retain(v_4955);
Val vn_ta_4 = rt_retain(v_4956);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

}

}

}
}

}

}
if (!vn_t19753) rt_match_fail();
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
Val fn_864_createInstanceMethod(Val *env, Val *args) {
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
VN_OWN Val vn_t19771 = rt_retain(args[0]);
VN_OWN Val vn_t19772 = rt_retain(args[1]);
VN_OWN Val vn_t19773 = rt_retain(args[2]);
VN_OWN Val vn_t19774 = rt_retain(args[3]);
VN_OWN Val vn_t19775 = rt_retain(args[4]);
VN_OWN Val vn_t19776 = rt_retain(args[5]);
int vn_t19777 = 0;
if (!vn_t19777) {
VN_OWN Val v_4960 = rt_retain(vn_t19771);
VN_OWN Val v_4961 = rt_retain(vn_t19772);
VN_OWN Val v_4962 = rt_retain(vn_t19773);
VN_OWN Val v_4963 = rt_retain(vn_t19774);
VN_OWN Val v_4964 = rt_retain(vn_t19775);
VN_OWN Val v_4965 = rt_retain(vn_t19776);
vn_t19777 = 1;
{
{ VN_OWN Val v_4966 = ({
VN_OWN Val vn_t19778 = rt_retain(g_ctor_0);
rt_array_new(vn_t19778);
});
{ VN_OWN Val v_4967 = ({
VN_OWN Val vn_t19779 = rt_retain(v_4965);
VN_OWN Val vn_t19780 = ({
VN_OWN Val vn_t19781 = rt_retain(v_4964);
rt_retain(rt_rec_get(vn_t19781, 160));
});
VN_OWN Val vn_t19782 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19783 = ({
VN_OWN Val vn_t19784 = rt_retain(v_4965);
rt_array_length(vn_t19784);
});
VN_OWN Val vn_t19785 = rt_retain(v_4966);
rt_call_top(fn_863_filterInstanceClauses, 5, (Val[]){vn_t19779, vn_t19780, vn_t19782, vn_t19783, vn_t19785});
});
{ VN_OWN Val v_4968 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19786 = ({
VN_OWN Val vn_t19788 = rt_retain(v_4966);
rt_array_length(vn_t19788);
});
VN_OWN Val vn_t19787 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19786, vn_t19787)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19789 = ({
VN_OWN Val vn_t19790 = ({
VN_OWN Val vn_t19792 = ({
VN_OWN Val vn_t19794 = ({
VN_OWN Val vn_t19796 = rt_str_new("instance for class '", 20);
VN_OWN Val vn_t19797 = ({
VN_OWN Val vn_t19798 = rt_retain(v_4961);
rt_retain(rt_rec_get(vn_t19798, 190));
});
rt_str_concat(vn_t19796, vn_t19797);
});
VN_OWN Val vn_t19795 = rt_str_new("' is missing method '", 21);
rt_str_concat(vn_t19794, vn_t19795);
});
VN_OWN Val vn_t19793 = ({
VN_OWN Val vn_t19799 = rt_retain(v_4964);
rt_retain(rt_rec_get(vn_t19799, 160));
});
rt_str_concat(vn_t19792, vn_t19793);
});
VN_OWN Val vn_t19791 = rt_str_new("'", 1);
rt_str_concat(vn_t19790, vn_t19791);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t19789});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4969 = ({
VN_OWN Val vn_t19800 = ({
VN_OWN Val vn_t19803 = ({
VN_OWN Val vn_t19801 = rt_retain(v_4966);
VN_OWN Val vn_t19802 = rt_int((int64_t)0LL);
rt_array_get(vn_t19801, vn_t19802);
});
rt_retain(rt_rec_get(vn_t19803, 98));
});
rt_array_length(vn_t19800);
});
{ VN_OWN Val v_4970 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19804 = rt_retain(v_4969);
VN_OWN Val vn_t19805 = ({
VN_OWN Val vn_t19806 = rt_retain(v_4964);
rt_retain(rt_rec_get(vn_t19806, 159));
});
rt_retain(vn_bool(rt_ne(vn_t19804, vn_t19805)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19807 = ({
VN_OWN Val vn_t19808 = ({
VN_OWN Val vn_t19810 = ({
VN_OWN Val vn_t19812 = ({
VN_OWN Val vn_t19814 = ({
VN_OWN Val vn_t19816 = rt_str_new("instance method '", 17);
VN_OWN Val vn_t19817 = ({
VN_OWN Val vn_t19818 = rt_retain(v_4964);
rt_retain(rt_rec_get(vn_t19818, 160));
});
rt_str_concat(vn_t19816, vn_t19817);
});
VN_OWN Val vn_t19815 = rt_str_new("' has arity ", 12);
rt_str_concat(vn_t19814, vn_t19815);
});
VN_OWN Val vn_t19813 = ({
VN_OWN Val vn_t19819 = rt_retain(v_4969);
rt_str_from_int(vn_t19819);
});
rt_str_concat(vn_t19812, vn_t19813);
});
VN_OWN Val vn_t19811 = rt_str_new(", expected ", 11);
rt_str_concat(vn_t19810, vn_t19811);
});
VN_OWN Val vn_t19809 = ({
VN_OWN Val vn_t19820 = ({
VN_OWN Val vn_t19821 = rt_retain(v_4964);
rt_retain(rt_rec_get(vn_t19821, 159));
});
rt_str_from_int(vn_t19820);
});
rt_str_concat(vn_t19808, vn_t19809);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t19807});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4971 = ({
VN_OWN Val vn_t19822 = rt_retain(v_4966);
VN_OWN Val vn_t19823 = ({
VN_OWN Val vn_t19824 = rt_retain(v_4964);
rt_retain(rt_rec_get(vn_t19824, 160));
});
VN_OWN Val vn_t19825 = rt_retain(v_4969);
VN_OWN Val vn_t19826 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19827 = ({
VN_OWN Val vn_t19828 = rt_retain(v_4966);
rt_array_length(vn_t19828);
});
rt_call_top(fn_865_checkInstanceClauseArity, 5, (Val[]){vn_t19822, vn_t19823, vn_t19825, vn_t19826, vn_t19827});
});
{ VN_OWN Val v_4972 = ({
VN_OWN Val vn_t19829 = ({
VN_OWN Val vn_t19830 = ({
VN_OWN Val vn_t19832 = ({
VN_OWN Val vn_t19834 = ({
VN_OWN Val vn_t19836 = ({
VN_OWN Val vn_t19838 = rt_str_new("$inst_", 6);
VN_OWN Val vn_t19839 = ({
VN_OWN Val vn_t19840 = rt_retain(v_4961);
rt_retain(rt_rec_get(vn_t19840, 190));
});
rt_str_concat(vn_t19838, vn_t19839);
});
VN_OWN Val vn_t19837 = rt_str_new("_", 1);
rt_str_concat(vn_t19836, vn_t19837);
});
VN_OWN Val vn_t19835 = ({
VN_OWN Val vn_t19841 = ({
VN_OWN Val vn_t19842 = rt_retain(v_4963);
rt_call_top(fn_860_typeKeyOf, 1, (Val[]){vn_t19842});
});
rt_call_top(fn_129_sanitizeC, 1, (Val[]){vn_t19841});
});
rt_str_concat(vn_t19834, vn_t19835);
});
VN_OWN Val vn_t19833 = rt_str_new("_", 1);
rt_str_concat(vn_t19832, vn_t19833);
});
VN_OWN Val vn_t19831 = ({
VN_OWN Val vn_t19843 = rt_retain(v_4964);
rt_retain(rt_rec_get(vn_t19843, 160));
});
rt_str_concat(vn_t19830, vn_t19831);
});
VN_OWN Val vn_t19844 = ({
VN_OWN Val vn_t19845 = rt_retain(g_ctor_0);
rt_call_top(fn_421_rName, 1, (Val[]){vn_t19845});
});
VN_OWN Val vn_t19846 = rt_retain(v_4969);
VN_OWN Val vn_t19847 = ({
VN_OWN Val vn_t19848 = rt_retain(g_ctor_0);
rt_call_top(fn_139_freshFnId, 1, (Val[]){vn_t19848});
});
rt_call_top(fn_828_makeFuncInfo, 4, (Val[]){vn_t19829, vn_t19844, vn_t19846, vn_t19847});
});
{ VN_OWN Val v_4973 = ({
VN_OWN Val vn_t19849 = rt_retain(v_4972);
VN_OWN Val vn_t19850 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19851 = rt_rec_set(vn_t19849, 203, vn_t19850);
rt_retain(vn_t19851);
});
{ VN_OWN Val v_4974 = ({
VN_OWN Val vn_t19852 = rt_retain(g_ctor_0);
rt_map_new(vn_t19852);
});
{ VN_OWN Val v_4975 = ({
VN_OWN Val vn_t19853 = rt_retain(v_4974);
VN_OWN Val vn_t19854 = ({
VN_OWN Val vn_t19855 = rt_retain(v_4961);
rt_retain(rt_rec_get(vn_t19855, 225));
});
VN_OWN Val vn_t19856 = rt_retain(v_4963);
(rt_map_set(vn_t19853, vn_t19854, vn_t19856), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4976 = ({
VN_OWN Val vn_t19857 = ({
VN_OWN Val vn_t19858 = rt_retain(v_4964);
rt_retain(rt_rec_get(vn_t19858, 227));
});
VN_OWN Val vn_t19859 = rt_retain(v_4974);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t19857, vn_t19859});
});
{ VN_OWN Val v_4977 = ({
VN_OWN Val vn_t19860 = rt_retain(v_4976);
rt_call_top(fn_605_tyGeneralize, 1, (Val[]){vn_t19860});
});
{ VN_OWN Val v_4978 = ({
VN_OWN Val vn_t19861 = ({
VN_OWN Val vn_t19862 = rt_retain(v_4973);
rt_retain(rt_rec_get(vn_t19862, 188));
});
VN_OWN Val vn_t19863 = rt_retain(v_4977);
rt_call_top(fn_621_schemeBoxSet, 2, (Val[]){vn_t19861, vn_t19863});
});
{ VN_OWN Val v_4979 = ({
VN_OWN Val vn_t19864 = rt_retain(v_4973);
rt_call_top(fn_426_wrapFunc, 1, (Val[]){vn_t19864});
});
{ VN_OWN Val v_4980 = ({
VN_OWN Val vn_t19865 = ({
VN_OWN Val vn_t19866 = rt_retain(v_4962);
rt_retain(rt_rec_get(vn_t19866, 193));
});
VN_OWN Val vn_t19867 = ({
VN_OWN Val vn_t19868 = rt_retain(v_4964);
rt_retain(rt_rec_get(vn_t19868, 160));
});
VN_OWN Val vn_t19869 = rt_retain(v_4979);
(rt_map_set(vn_t19865, vn_t19867, vn_t19869), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4981 = ({
VN_OWN Val vn_t19870 = get_4_gFuncs();
VN_OWN Val vn_t19871 = rt_retain(v_4973);
(rt_array_push(vn_t19870, vn_t19871), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4982 = ({
VN_OWN Val vn_t19872 = ({
VN_OWN Val vn_t19873 = rt_retain(v_4960);
rt_retain(rt_rec_get(vn_t19873, 202));
});
VN_OWN Val vn_t19874 = ({
VN_OWN Val vn_t19875 = rt_retain(v_4973);
rt_retain(rt_rec_get(vn_t19875, 207));
});
VN_OWN Val vn_t19876 = rt_retain(v_4979);
(rt_map_set(vn_t19872, vn_t19874, vn_t19876), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4983 = ({
VN_OWN Val vn_t19877 = rt_retain(v_4973);
VN_OWN Val vn_t19878 = rt_retain(v_4966);
VN_OWN Val vn_t19879 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19880 = ({
VN_OWN Val vn_t19881 = rt_retain(v_4966);
rt_array_length(vn_t19881);
});
rt_call_top(fn_886_resolveFuncClauses, 4, (Val[]){vn_t19877, vn_t19878, vn_t19879, vn_t19880});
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

}

}

}

}

}

}

}

}

}

}
if (!vn_t19777) rt_match_fail();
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
Val fn_865_checkInstanceClauseArity(Val *env, Val *args) {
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
VN_OWN Val vn_t19882 = rt_retain(args[0]);
VN_OWN Val vn_t19883 = rt_retain(args[1]);
VN_OWN Val vn_t19884 = rt_retain(args[2]);
VN_OWN Val vn_t19885 = rt_retain(args[3]);
VN_OWN Val vn_t19886 = rt_retain(args[4]);
int vn_t19887 = 0;
if (!vn_t19887) {
VN_OWN Val v_4984 = rt_retain(vn_t19882);
VN_OWN Val v_4985 = rt_retain(vn_t19883);
VN_OWN Val v_4986 = rt_retain(vn_t19884);
VN_OWN Val v_4987 = rt_retain(vn_t19885);
VN_OWN Val v_4988 = rt_retain(vn_t19886);
vn_t19887 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19888 = rt_retain(v_4987);
VN_OWN Val vn_t19889 = rt_retain(v_4988);
rt_retain(vn_bool(rt_ge(vn_t19888, vn_t19889)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4989 = ({
VN_OWN Val vn_t19890 = rt_retain(v_4984);
VN_OWN Val vn_t19891 = rt_retain(v_4987);
rt_array_get(vn_t19890, vn_t19891);
});
{ VN_OWN Val v_4990 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19892 = ({
VN_OWN Val vn_t19894 = ({
VN_OWN Val vn_t19895 = rt_retain(v_4989);
rt_retain(rt_rec_get(vn_t19895, 98));
});
rt_array_length(vn_t19894);
});
VN_OWN Val vn_t19893 = rt_retain(v_4986);
rt_retain(vn_bool(rt_ne(vn_t19892, vn_t19893)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19896 = ({
VN_OWN Val vn_t19897 = ({
VN_OWN Val vn_t19899 = rt_str_new("clauses of instance method '", 28);
VN_OWN Val vn_t19900 = rt_retain(v_4985);
rt_str_concat(vn_t19899, vn_t19900);
});
VN_OWN Val vn_t19898 = rt_str_new("' have different arity", 22);
rt_str_concat(vn_t19897, vn_t19898);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t19896});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4984);
Val vn_ta_1 = rt_retain(v_4985);
Val vn_ta_2 = rt_retain(v_4986);
Val vn_ta_3 = ({
VN_OWN Val vn_t19901 = rt_retain(v_4987);
VN_OWN Val vn_t19902 = rt_int((int64_t)1LL);
rt_add(vn_t19901, vn_t19902);
});
Val vn_ta_4 = rt_retain(v_4988);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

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
  rt_release(vn_la[4]);
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_866_createInstanceMethods(Val *env, Val *args) {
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
VN_OWN Val vn_t19903 = rt_retain(args[0]);
VN_OWN Val vn_t19904 = rt_retain(args[1]);
VN_OWN Val vn_t19905 = rt_retain(args[2]);
VN_OWN Val vn_t19906 = rt_retain(args[3]);
VN_OWN Val vn_t19907 = rt_retain(args[4]);
VN_OWN Val vn_t19908 = rt_retain(args[5]);
VN_OWN Val vn_t19909 = rt_retain(args[6]);
int vn_t19910 = 0;
if (!vn_t19910) {
VN_OWN Val v_4991 = rt_retain(vn_t19903);
VN_OWN Val v_4992 = rt_retain(vn_t19904);
VN_OWN Val v_4993 = rt_retain(vn_t19905);
VN_OWN Val v_4994 = rt_retain(vn_t19906);
VN_OWN Val v_4995 = rt_retain(vn_t19907);
VN_OWN Val v_4996 = rt_retain(vn_t19908);
VN_OWN Val v_4997 = rt_retain(vn_t19909);
vn_t19910 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19911 = rt_retain(v_4996);
VN_OWN Val vn_t19912 = rt_retain(v_4997);
rt_retain(vn_bool(rt_ge(vn_t19911, vn_t19912)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4998 = ({
VN_OWN Val vn_t19913 = rt_retain(v_4991);
VN_OWN Val vn_t19914 = rt_retain(v_4992);
VN_OWN Val vn_t19915 = rt_retain(v_4993);
VN_OWN Val vn_t19916 = rt_retain(v_4994);
VN_OWN Val vn_t19917 = ({
VN_OWN Val vn_t19918 = ({
VN_OWN Val vn_t19919 = rt_retain(v_4992);
rt_retain(rt_rec_get(vn_t19919, 200));
});
VN_OWN Val vn_t19920 = rt_retain(v_4996);
rt_array_get(vn_t19918, vn_t19920);
});
VN_OWN Val vn_t19921 = rt_retain(v_4995);
rt_call_top(fn_864_createInstanceMethod, 6, (Val[]){vn_t19913, vn_t19914, vn_t19915, vn_t19916, vn_t19917, vn_t19921});
});
Val vn_ta_0 = rt_retain(v_4991);
Val vn_ta_1 = rt_retain(v_4992);
Val vn_ta_2 = rt_retain(v_4993);
Val vn_ta_3 = rt_retain(v_4994);
Val vn_ta_4 = rt_retain(v_4995);
Val vn_ta_5 = ({
VN_OWN Val vn_t19922 = rt_retain(v_4996);
VN_OWN Val vn_t19923 = rt_int((int64_t)1LL);
rt_add(vn_t19922, vn_t19923);
});
Val vn_ta_6 = rt_retain(v_4997);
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
if (!vn_t19910) rt_match_fail();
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
Val fn_867_createInstanceFromEntries(Val *env, Val *args) {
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
VN_OWN Val vn_t19924 = rt_retain(args[0]);
VN_OWN Val vn_t19925 = rt_retain(args[1]);
VN_OWN Val vn_t19926 = rt_retain(args[2]);
VN_OWN Val vn_t19927 = rt_retain(args[3]);
int vn_t19928 = 0;
if (!vn_t19928) {
VN_OWN Val v_4999 = rt_retain(vn_t19924);
VN_OWN Val v_5000 = rt_retain(vn_t19925);
VN_OWN Val v_5001 = rt_retain(vn_t19926);
VN_OWN Val v_5002 = rt_retain(vn_t19927);
vn_t19928 = 1;
{
{ VN_OWN Val v_5003 = ({
VN_OWN Val vn_t19929 = ({
VN_OWN Val vn_t19931 = ({
VN_OWN Val vn_t19933 = rt_retain(v_5000);
rt_retain(rt_rec_get(vn_t19933, 190));
});
VN_OWN Val vn_t19932 = rt_str_new("|", 1);
rt_str_concat(vn_t19931, vn_t19932);
});
VN_OWN Val vn_t19930 = ({
VN_OWN Val vn_t19934 = rt_retain(v_5001);
rt_call_top(fn_860_typeKeyOf, 1, (Val[]){vn_t19934});
});
rt_str_concat(vn_t19929, vn_t19930);
});
{ VN_OWN Val v_5004 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19935 = ({
VN_OWN Val vn_t19937 = rt_retain(v_5003);
VN_OWN Val vn_t19938 = rt_int((int64_t)63LL);
rt_call_top(fn_124_charInString, 2, (Val[]){vn_t19937, vn_t19938});
});
VN_OWN Val vn_t19936 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19935, vn_t19936)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19939 = ({
VN_OWN Val vn_t19940 = ({
VN_OWN Val vn_t19942 = ({
VN_OWN Val vn_t19944 = rt_str_new("instance head for class '", 25);
VN_OWN Val vn_t19945 = ({
VN_OWN Val vn_t19946 = rt_retain(v_5000);
rt_retain(rt_rec_get(vn_t19946, 190));
});
rt_str_concat(vn_t19944, vn_t19945);
});
VN_OWN Val vn_t19943 = rt_str_new("' must be a concrete type, got ", 31);
rt_str_concat(vn_t19942, vn_t19943);
});
VN_OWN Val vn_t19941 = ({
VN_OWN Val vn_t19947 = rt_retain(v_5001);
rt_call_top(fn_860_typeKeyOf, 1, (Val[]){vn_t19947});
});
rt_str_concat(vn_t19940, vn_t19941);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t19939});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5005 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19948 = get_14_gInstances();
VN_OWN Val vn_t19949 = rt_retain(v_5003);
rt_retain(vn_bool(rt_map_has(vn_t19948, vn_t19949)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19950 = ({
VN_OWN Val vn_t19951 = ({
VN_OWN Val vn_t19953 = ({
VN_OWN Val vn_t19955 = ({
VN_OWN Val vn_t19957 = rt_str_new("duplicate instance for class '", 30);
VN_OWN Val vn_t19958 = ({
VN_OWN Val vn_t19959 = rt_retain(v_5000);
rt_retain(rt_rec_get(vn_t19959, 190));
});
rt_str_concat(vn_t19957, vn_t19958);
});
VN_OWN Val vn_t19956 = rt_str_new("' and type '", 12);
rt_str_concat(vn_t19955, vn_t19956);
});
VN_OWN Val vn_t19954 = ({
VN_OWN Val vn_t19960 = rt_retain(v_5001);
rt_call_top(fn_860_typeKeyOf, 1, (Val[]){vn_t19960});
});
rt_str_concat(vn_t19953, vn_t19954);
});
VN_OWN Val vn_t19952 = rt_str_new("'", 1);
rt_str_concat(vn_t19951, vn_t19952);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t19950});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5006 = ({
VN_OWN Val vn_t19961 = rt_retain(v_5000);
VN_OWN Val vn_t19962 = rt_retain(v_5003);
VN_OWN Val vn_t19963 = ({
VN_OWN Val vn_t19964 = rt_retain(g_ctor_0);
rt_map_new(vn_t19964);
});
VN_OWN Val vn_t19965 = rt_retain(v_5001);
rt_alloc_rec(4, (const uint32_t[]){229, 230, 193, 231}, (const Val[]){vn_t19961, vn_t19962, vn_t19963, vn_t19965});
});
{ VN_OWN Val v_5007 = ({
VN_OWN Val vn_t19966 = rt_retain(v_4999);
VN_OWN Val vn_t19967 = rt_retain(v_5000);
VN_OWN Val vn_t19968 = rt_retain(v_5006);
VN_OWN Val vn_t19969 = rt_retain(v_5001);
VN_OWN Val vn_t19970 = rt_retain(v_5002);
VN_OWN Val vn_t19971 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19972 = ({
VN_OWN Val vn_t19973 = ({
VN_OWN Val vn_t19974 = rt_retain(v_5000);
rt_retain(rt_rec_get(vn_t19974, 200));
});
rt_array_length(vn_t19973);
});
rt_call_top(fn_866_createInstanceMethods, 7, (Val[]){vn_t19966, vn_t19967, vn_t19968, vn_t19969, vn_t19970, vn_t19971, vn_t19972});
});
vn_result = ({
VN_OWN Val vn_t19975 = get_14_gInstances();
VN_OWN Val vn_t19976 = rt_retain(v_5003);
VN_OWN Val vn_t19977 = rt_retain(v_5006);
(rt_map_set(vn_t19975, vn_t19976, vn_t19977), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t19928) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_868_createInstanceDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19978 = rt_retain(args[0]);
VN_OWN Val vn_t19979 = rt_retain(args[1]);
int vn_t19980 = 0;
if (!vn_t19980) {
VN_OWN Val v_5008 = rt_retain(vn_t19978);
VN_OWN Val v_5009 = rt_retain(vn_t19979);
vn_t19980 = 1;
{
{ VN_OWN Val v_5010 = ({
VN_OWN Val vn_t19981 = ({
VN_OWN Val vn_t19982 = rt_retain(v_5009);
rt_retain(rt_rec_get(vn_t19982, 83));
});
rt_call_top(fn_854_lookupClassInfo, 1, (Val[]){vn_t19981});
});
{ VN_OWN Val v_5011 = ({
VN_OWN Val vn_t19983 = ({
VN_OWN Val vn_t19984 = rt_retain(v_5009);
rt_retain(rt_rec_get(vn_t19984, 84));
});
VN_OWN Val vn_t19985 = ({
VN_OWN Val vn_t19986 = rt_retain(g_ctor_0);
rt_map_new(vn_t19986);
});
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t19983, vn_t19985});
});
{
VN_OWN Val vn_t19987 = rt_retain(v_5008);
VN_OWN Val vn_t19988 = rt_retain(v_5010);
VN_OWN Val vn_t19989 = rt_retain(v_5011);
VN_OWN Val vn_t19990 = ({
VN_OWN Val vn_t19991 = rt_retain(v_5009);
rt_retain(rt_rec_get(vn_t19991, 78));
});
vn_result = rt_tail_make(fn_867_createInstanceFromEntries, 4, (Val[]){vn_t19987, vn_t19988, vn_t19989, vn_t19990});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t19980) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_869_createDerivingList(Val *env, Val *args) {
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
VN_OWN Val vn_t19992 = rt_retain(args[0]);
VN_OWN Val vn_t19993 = rt_retain(args[1]);
VN_OWN Val vn_t19994 = rt_retain(args[2]);
VN_OWN Val vn_t19995 = rt_retain(args[3]);
VN_OWN Val vn_t19996 = rt_retain(args[4]);
VN_OWN Val vn_t19997 = rt_retain(args[5]);
int vn_t19998 = 0;
if (!vn_t19998) {
VN_OWN Val v_5012 = rt_retain(vn_t19992);
VN_OWN Val v_5013 = rt_retain(vn_t19993);
VN_OWN Val v_5014 = rt_retain(vn_t19994);
VN_OWN Val v_5015 = rt_retain(vn_t19995);
VN_OWN Val v_5016 = rt_retain(vn_t19996);
VN_OWN Val v_5017 = rt_retain(vn_t19997);
vn_t19998 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19999 = rt_retain(v_5016);
VN_OWN Val vn_t20000 = rt_retain(v_5017);
rt_retain(vn_bool(rt_ge(vn_t19999, vn_t20000)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5018 = ({
VN_OWN Val vn_t20001 = rt_retain(v_5015);
VN_OWN Val vn_t20002 = rt_retain(v_5016);
rt_array_get(vn_t20001, vn_t20002);
});
{ VN_OWN Val v_5019 = ({
VN_OWN Val vn_t20003 = rt_retain(v_5018);
rt_call_top(fn_854_lookupClassInfo, 1, (Val[]){vn_t20003});
});
{ VN_OWN Val v_5020 = ({
VN_OWN Val vn_t20004 = rt_retain(g_ctor_0);
rt_array_new(vn_t20004);
});
{ VN_OWN Val v_5021 = ({
VN_OWN Val vn_t20005 = rt_retain(g_ctor_78);
VN_OWN Val vn_t20006 = rt_str_new("x", 1);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t20005, vn_t20006});
});
{ VN_OWN Val v_5022 = ({
VN_OWN Val vn_t20007 = rt_retain(g_ctor_78);
VN_OWN Val vn_t20008 = rt_str_new("y", 1);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t20007, vn_t20008});
});
{ VN_OWN Val v_5023 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20009 = rt_retain(v_5018);
VN_OWN Val vn_t20010 = rt_str_new("Eq", 2);
rt_retain(vn_bool(rt_eq(vn_t20009, vn_t20010)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5024 = ({
VN_OWN Val vn_t20011 = rt_retain(g_ctor_43);
VN_OWN Val vn_t20012 = rt_str_new("==", 2);
VN_OWN Val vn_t20013 = ({
VN_OWN Val vn_t20014 = rt_retain(g_ctor_30);
VN_OWN Val vn_t20015 = rt_str_new("x", 1);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t20014, vn_t20015});
});
VN_OWN Val vn_t20016 = ({
VN_OWN Val vn_t20017 = rt_retain(g_ctor_30);
VN_OWN Val vn_t20018 = rt_str_new("y", 1);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t20017, vn_t20018});
});
rt_alloc_rec(4, (const uint32_t[]){7, 19, 20, 21}, (const Val[]){vn_t20011, vn_t20012, vn_t20013, vn_t20016});
});
({
VN_OWN Val v_5025 = ({
VN_OWN Val vn_t20019 = rt_retain(g_ctor_43);
VN_OWN Val vn_t20020 = rt_str_new("!=", 2);
VN_OWN Val vn_t20021 = ({
VN_OWN Val vn_t20022 = rt_retain(g_ctor_30);
VN_OWN Val vn_t20023 = rt_str_new("x", 1);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t20022, vn_t20023});
});
VN_OWN Val vn_t20024 = ({
VN_OWN Val vn_t20025 = rt_retain(g_ctor_30);
VN_OWN Val vn_t20026 = rt_str_new("y", 1);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t20025, vn_t20026});
});
rt_alloc_rec(4, (const uint32_t[]){7, 19, 20, 21}, (const Val[]){vn_t20019, vn_t20020, vn_t20021, vn_t20024});
});
({
VN_OWN Val v_5026 = ({
VN_OWN Val vn_t20027 = rt_retain(v_5020);
VN_OWN Val vn_t20028 = ({
VN_OWN Val vn_t20029 = rt_str_new("eq", 2);
VN_OWN Val vn_t20030 = ({
VN_OWN Val vn_t20031 = rt_retain(v_5021);
VN_OWN Val vn_t20032 = rt_retain(v_5022);
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t20031, vn_t20032});
});
VN_OWN Val vn_t20033 = rt_retain(v_5024);
VN_OWN Val vn_t20034 = ({
VN_OWN Val vn_t20035 = rt_retain(v_5013);
rt_retain(rt_rec_get(vn_t20035, 69));
});
rt_alloc_rec(4, (const uint32_t[]){79, 80, 81, 82}, (const Val[]){vn_t20029, vn_t20030, vn_t20033, vn_t20034});
});
(rt_array_push(vn_t20027, vn_t20028), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t20036 = rt_retain(v_5020);
VN_OWN Val vn_t20037 = ({
VN_OWN Val vn_t20038 = rt_str_new("/=", 2);
VN_OWN Val vn_t20039 = ({
VN_OWN Val vn_t20040 = rt_retain(v_5021);
VN_OWN Val vn_t20041 = rt_retain(v_5022);
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t20040, vn_t20041});
});
VN_OWN Val vn_t20042 = rt_retain(v_5025);
VN_OWN Val vn_t20043 = ({
VN_OWN Val vn_t20044 = rt_retain(v_5013);
rt_retain(rt_rec_get(vn_t20044, 69));
});
rt_alloc_rec(4, (const uint32_t[]){79, 80, 81, 82}, (const Val[]){vn_t20038, vn_t20039, vn_t20042, vn_t20043});
});
(rt_array_push(vn_t20036, vn_t20037), rt_retain(g_ctor_0));
});
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20045 = rt_retain(v_5018);
VN_OWN Val vn_t20046 = rt_str_new("Show", 4);
rt_retain(vn_bool(rt_eq(vn_t20045, vn_t20046)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5027 = ({
VN_OWN Val vn_t20047 = rt_retain(g_ctor_31);
VN_OWN Val vn_t20048 = ({
VN_OWN Val vn_t20049 = rt_retain(g_ctor_30);
VN_OWN Val vn_t20050 = rt_str_new("showValue", 9);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t20049, vn_t20050});
});
VN_OWN Val vn_t20051 = ({
VN_OWN Val vn_t20052 = ({
VN_OWN Val vn_t20053 = rt_retain(g_ctor_30);
VN_OWN Val vn_t20054 = rt_str_new("x", 1);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t20053, vn_t20054});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t20052});
});
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t20047, vn_t20048, vn_t20051});
});
({
VN_OWN Val vn_t20055 = rt_retain(v_5020);
VN_OWN Val vn_t20056 = ({
VN_OWN Val vn_t20057 = rt_str_new("show", 4);
VN_OWN Val vn_t20058 = ({
VN_OWN Val vn_t20059 = rt_retain(v_5021);
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t20059});
});
VN_OWN Val vn_t20060 = rt_retain(v_5027);
VN_OWN Val vn_t20061 = ({
VN_OWN Val vn_t20062 = rt_retain(v_5013);
rt_retain(rt_rec_get(vn_t20062, 69));
});
rt_alloc_rec(4, (const uint32_t[]){79, 80, 81, 82}, (const Val[]){vn_t20057, vn_t20058, vn_t20060, vn_t20061});
});
(rt_array_push(vn_t20055, vn_t20056), rt_retain(g_ctor_0));
});
})) : (({
VN_OWN Val vn_t20063 = ({
VN_OWN Val vn_t20064 = ({
VN_OWN Val vn_t20066 = rt_str_new("deriving '", 10);
VN_OWN Val vn_t20067 = rt_retain(v_5018);
rt_str_concat(vn_t20066, vn_t20067);
});
VN_OWN Val vn_t20065 = rt_str_new("' is not supported", 18);
rt_str_concat(vn_t20064, vn_t20065);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t20063});
}));
}));
});
{ VN_OWN Val v_5028 = ({
VN_OWN Val vn_t20068 = rt_retain(v_5012);
VN_OWN Val vn_t20069 = rt_retain(v_5019);
VN_OWN Val vn_t20070 = rt_retain(v_5014);
VN_OWN Val vn_t20071 = rt_retain(v_5020);
rt_call_top(fn_867_createInstanceFromEntries, 4, (Val[]){vn_t20068, vn_t20069, vn_t20070, vn_t20071});
});
Val vn_ta_0 = rt_retain(v_5012);
Val vn_ta_1 = rt_retain(v_5013);
Val vn_ta_2 = rt_retain(v_5014);
Val vn_ta_3 = rt_retain(v_5015);
Val vn_ta_4 = ({
VN_OWN Val vn_t20072 = rt_retain(v_5016);
VN_OWN Val vn_t20073 = rt_int((int64_t)1LL);
rt_add(vn_t20072, vn_t20073);
});
Val vn_ta_5 = rt_retain(v_5017);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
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
if (!vn_t19998) rt_match_fail();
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
Val fn_870_createDerivingInstances(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20074 = rt_retain(args[0]);
VN_OWN Val vn_t20075 = rt_retain(args[1]);
int vn_t20076 = 0;
if (!vn_t20076) {
VN_OWN Val v_5029 = rt_retain(vn_t20074);
VN_OWN Val v_5030 = rt_retain(vn_t20075);
vn_t20076 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20077 = ({
VN_OWN Val vn_t20079 = ({
VN_OWN Val vn_t20080 = rt_retain(v_5030);
rt_retain(rt_rec_get(vn_t20080, 68));
});
rt_array_length(vn_t20079);
});
VN_OWN Val vn_t20078 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20077, vn_t20078)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5031 = ({
VN_OWN Val vn_t20081 = ({
VN_OWN Val vn_t20082 = rt_retain(g_ctor_52);
VN_OWN Val vn_t20083 = ({
VN_OWN Val vn_t20084 = rt_retain(v_5030);
rt_retain(rt_rec_get(vn_t20084, 10));
});
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t20082, vn_t20083});
});
VN_OWN Val vn_t20085 = ({
VN_OWN Val vn_t20086 = rt_retain(g_ctor_0);
rt_map_new(vn_t20086);
});
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t20081, vn_t20085});
});
{
VN_OWN Val vn_t20087 = rt_retain(v_5029);
VN_OWN Val vn_t20088 = rt_retain(v_5030);
VN_OWN Val vn_t20089 = rt_retain(v_5031);
VN_OWN Val vn_t20090 = ({
VN_OWN Val vn_t20091 = rt_retain(v_5030);
rt_retain(rt_rec_get(vn_t20091, 68));
});
VN_OWN Val vn_t20092 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20093 = ({
VN_OWN Val vn_t20094 = ({
VN_OWN Val vn_t20095 = rt_retain(v_5030);
rt_retain(rt_rec_get(vn_t20095, 68));
});
rt_array_length(vn_t20094);
});
vn_result = rt_tail_make(fn_869_createDerivingList, 6, (Val[]){vn_t20087, vn_t20088, vn_t20089, vn_t20090, vn_t20092, vn_t20093});
}
goto vn_loop_done;

}

}
}

}

}
if (!vn_t20076) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_871_createAllInstances(Val *env, Val *args) {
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
VN_OWN Val vn_t20096 = rt_retain(args[0]);
VN_OWN Val vn_t20097 = rt_retain(args[1]);
VN_OWN Val vn_t20098 = rt_retain(args[2]);
VN_OWN Val vn_t20099 = rt_retain(args[3]);
int vn_t20100 = 0;
if (!vn_t20100) {
VN_OWN Val v_5032 = rt_retain(vn_t20096);
VN_OWN Val v_5033 = rt_retain(vn_t20097);
VN_OWN Val v_5034 = rt_retain(vn_t20098);
VN_OWN Val v_5035 = rt_retain(vn_t20099);
vn_t20100 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20101 = rt_retain(v_5034);
VN_OWN Val vn_t20102 = rt_retain(v_5035);
rt_retain(vn_bool(rt_ge(vn_t20101, vn_t20102)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5036 = ({
VN_OWN Val vn_t20103 = rt_retain(v_5033);
VN_OWN Val vn_t20104 = rt_retain(v_5034);
rt_array_get(vn_t20103, vn_t20104);
});
{ VN_OWN Val v_5037 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20105 = ({
VN_OWN Val vn_t20107 = rt_retain(v_5036);
rt_retain(rt_rec_get(vn_t20107, 7));
});
VN_OWN Val vn_t20106 = rt_retain(g_ctor_99);
rt_retain(vn_bool(rt_eq(vn_t20105, vn_t20106)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20108 = rt_retain(v_5032);
VN_OWN Val vn_t20109 = rt_retain(v_5036);
rt_call_top(fn_868_createInstanceDecl, 2, (Val[]){vn_t20108, vn_t20109});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20110 = ({
VN_OWN Val vn_t20112 = rt_retain(v_5036);
rt_retain(rt_rec_get(vn_t20112, 7));
});
VN_OWN Val vn_t20111 = rt_retain(g_ctor_92);
rt_retain(vn_bool(rt_eq(vn_t20110, vn_t20111)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20113 = rt_retain(v_5032);
VN_OWN Val vn_t20114 = rt_retain(v_5036);
rt_call_top(fn_870_createDerivingInstances, 2, (Val[]){vn_t20113, vn_t20114});
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_5032);
Val vn_ta_1 = rt_retain(v_5033);
Val vn_ta_2 = ({
VN_OWN Val vn_t20115 = rt_retain(v_5034);
VN_OWN Val vn_t20116 = rt_int((int64_t)1LL);
rt_add(vn_t20115, vn_t20116);
});
Val vn_ta_3 = rt_retain(v_5035);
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
if (!vn_t20100) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_872_resolveModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20117 = rt_retain(args[0]);
int vn_t20118 = 0;
if (!vn_t20118) {
VN_OWN Val v_5038 = rt_retain(vn_t20117);
vn_t20118 = 1;
{
{ VN_OWN Val v_5039 = ({
VN_OWN Val vn_t20119 = ({
VN_OWN Val vn_t20120 = rt_retain(v_5038);
rt_retain(rt_rec_get(vn_t20120, 73));
});
VN_OWN Val vn_t20121 = ({
VN_OWN Val vn_t20122 = rt_retain(v_5038);
rt_retain(rt_rec_get(vn_t20122, 116));
});
rt_call_top(fn_424_setRModule, 2, (Val[]){vn_t20119, vn_t20121});
});
{ VN_OWN Val v_5040 = ({
VN_OWN Val vn_t20123 = ({
VN_OWN Val vn_t20124 = rt_retain(v_5038);
rt_retain(rt_rec_get(vn_t20124, 73));
});
VN_OWN Val vn_t20125 = ({
VN_OWN Val vn_t20126 = rt_retain(v_5038);
rt_retain(rt_rec_get(vn_t20126, 116));
});
rt_call_top(fn_830_makeModuleInfo, 2, (Val[]){vn_t20123, vn_t20125});
});
{ VN_OWN Val v_5041 = ({
VN_OWN Val vn_t20127 = rt_retain(g_ctor_0);
rt_array_new(vn_t20127);
});
{ VN_OWN Val v_5042 = ({
VN_OWN Val vn_t20128 = rt_retain(v_5041);
VN_OWN Val vn_t20129 = rt_int((int64_t)0LL);
(rt_array_push(vn_t20128, vn_t20129), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5043 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20130 = ({
VN_OWN Val vn_t20132 = rt_retain(v_5038);
rt_retain(rt_rec_get(vn_t20132, 73));
});
VN_OWN Val vn_t20131 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_ne(vn_t20130, vn_t20131)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5044 = ({
VN_OWN Val vn_t20133 = get_8_gModulesInfo();
VN_OWN Val vn_t20134 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t20135 = rt_int((int64_t)0LL);
rt_map_get(vn_t20133, vn_t20134, vn_t20135);
});
({
VN_OWN Val v_5045 = ({
VN_OWN Val vn_t20136 = rt_retain(v_5044);
rt_call_top(fn_435_bindAllExports, 1, (Val[]){vn_t20136});
});
({
VN_OWN Val v_5046 = ({
VN_OWN Val vn_t20137 = ({
VN_OWN Val vn_t20138 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t20138});
});
VN_OWN Val vn_t20139 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t20140 = rt_retain(v_5044);
(rt_map_set(vn_t20137, vn_t20139, vn_t20140), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t20141 = rt_retain(v_5041);
VN_OWN Val vn_t20142 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20143 = rt_int((int64_t)1LL);
(rt_array_set(vn_t20141, vn_t20142, vn_t20143), rt_retain(g_ctor_0));
});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5047 = ({
VN_OWN Val vn_t20144 = rt_retain(v_5038);
rt_retain(rt_rec_get(vn_t20144, 117));
});
{ VN_OWN Val v_5048 = ({
VN_OWN Val vn_t20145 = rt_retain(v_5038);
VN_OWN Val vn_t20146 = rt_retain(v_5047);
VN_OWN Val vn_t20147 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20148 = ({
VN_OWN Val vn_t20149 = rt_retain(v_5047);
rt_array_length(vn_t20149);
});
VN_OWN Val vn_t20150 = rt_retain(v_5040);
VN_OWN Val vn_t20151 = ({
VN_OWN Val vn_t20152 = rt_retain(v_5041);
VN_OWN Val vn_t20153 = rt_int((int64_t)0LL);
rt_array_get(vn_t20152, vn_t20153);
});
rt_call_top(fn_873_processImports, 6, (Val[]){vn_t20145, vn_t20146, vn_t20147, vn_t20148, vn_t20150, vn_t20151});
});
{ VN_OWN Val v_5049 = ({
VN_OWN Val vn_t20154 = rt_retain(g_ctor_0);
rt_map_new(vn_t20154);
});
{ VN_OWN Val v_5050 = ({
VN_OWN Val vn_t20155 = rt_retain(g_ctor_0);
rt_array_new(vn_t20155);
});
{ VN_OWN Val v_5051 = ({
VN_OWN Val vn_t20156 = rt_retain(g_ctor_0);
rt_map_new(vn_t20156);
});
{ VN_OWN Val v_5052 = ({
VN_OWN Val vn_t20157 = rt_retain(v_5047);
VN_OWN Val vn_t20158 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20159 = ({
VN_OWN Val vn_t20160 = rt_retain(v_5047);
rt_array_length(vn_t20160);
});
VN_OWN Val vn_t20161 = rt_retain(v_5040);
VN_OWN Val vn_t20162 = rt_retain(v_5049);
VN_OWN Val vn_t20163 = rt_retain(v_5050);
VN_OWN Val vn_t20164 = rt_retain(v_5051);
rt_call_top(fn_877_collectLocalDecls, 7, (Val[]){vn_t20157, vn_t20158, vn_t20159, vn_t20161, vn_t20162, vn_t20163, vn_t20164});
});
{ VN_OWN Val v_5053 = ({
VN_OWN Val vn_t20165 = rt_retain(v_5040);
VN_OWN Val vn_t20166 = rt_retain(v_5047);
rt_call_top(fn_666_finishLocalTypeDecls, 2, (Val[]){vn_t20165, vn_t20166});
});
{ VN_OWN Val v_5054 = ({
VN_OWN Val vn_t20167 = rt_retain(v_5040);
VN_OWN Val vn_t20168 = rt_retain(v_5047);
VN_OWN Val vn_t20169 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20170 = ({
VN_OWN Val vn_t20171 = rt_retain(v_5047);
rt_array_length(vn_t20171);
});
rt_call_top(fn_859_declareLocalClasses, 4, (Val[]){vn_t20167, vn_t20168, vn_t20169, vn_t20170});
});
{ VN_OWN Val v_5055 = ({
VN_OWN Val vn_t20172 = rt_retain(g_ctor_0);
rt_map_new(vn_t20172);
});
{ VN_OWN Val v_5056 = ({
VN_OWN Val vn_t20173 = rt_retain(g_ctor_0);
rt_array_new(vn_t20173);
});
{ VN_OWN Val v_5057 = ({
VN_OWN Val vn_t20174 = rt_retain(g_ctor_0);
rt_map_new(vn_t20174);
});
{ VN_OWN Val v_5058 = ({
VN_OWN Val vn_t20175 = rt_retain(v_5047);
VN_OWN Val vn_t20176 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20177 = ({
VN_OWN Val vn_t20178 = rt_retain(v_5047);
rt_array_length(vn_t20178);
});
VN_OWN Val vn_t20179 = rt_retain(v_5057);
rt_call_top(fn_783_collectModuleSigs, 4, (Val[]){vn_t20175, vn_t20176, vn_t20177, vn_t20179});
});
{ VN_OWN Val v_5059 = ({
VN_OWN Val vn_t20180 = rt_retain(v_5040);
VN_OWN Val vn_t20181 = rt_retain(v_5050);
VN_OWN Val vn_t20182 = rt_retain(v_5049);
VN_OWN Val vn_t20183 = rt_retain(v_5051);
VN_OWN Val vn_t20184 = rt_retain(v_5057);
VN_OWN Val vn_t20185 = rt_retain(v_5055);
VN_OWN Val vn_t20186 = rt_retain(v_5056);
rt_call_top(fn_881_createLocalValues, 7, (Val[]){vn_t20180, vn_t20181, vn_t20182, vn_t20183, vn_t20184, vn_t20185, vn_t20186});
});
{ VN_OWN Val v_5060 = ({
VN_OWN Val vn_t20187 = rt_retain(v_5040);
VN_OWN Val vn_t20188 = rt_retain(v_5047);
VN_OWN Val vn_t20189 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20190 = ({
VN_OWN Val vn_t20191 = rt_retain(v_5047);
rt_array_length(vn_t20191);
});
rt_call_top(fn_871_createAllInstances, 4, (Val[]){vn_t20187, vn_t20188, vn_t20189, vn_t20190});
});
{ VN_OWN Val v_5061 = ({
VN_OWN Val vn_t20192 = rt_retain(v_5056);
VN_OWN Val vn_t20193 = rt_retain(v_5055);
rt_call_top(fn_884_resolveLocalBodies, 2, (Val[]){vn_t20192, vn_t20193});
});
{ VN_OWN Val v_5062 = ({
VN_OWN Val vn_t20194 = rt_retain(v_5038);
VN_OWN Val vn_t20195 = rt_retain(v_5040);
rt_call_top(fn_826_typeCheckModule, 2, (Val[]){vn_t20194, vn_t20195});
});
{ VN_OWN Val v_5063 = ({
VN_OWN Val vn_t20196 = get_8_gModulesInfo();
VN_OWN Val vn_t20197 = ({
VN_OWN Val vn_t20198 = rt_retain(v_5038);
rt_retain(rt_rec_get(vn_t20198, 73));
});
VN_OWN Val vn_t20199 = rt_retain(v_5040);
(rt_map_set(vn_t20196, vn_t20197, vn_t20199), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t20200 = get_6_gModules();
VN_OWN Val vn_t20201 = rt_retain(v_5038);
(rt_array_push(vn_t20200, vn_t20201), rt_retain(g_ctor_0));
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

}
if (!vn_t20118) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_873_processImports(Val *env, Val *args) {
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
VN_OWN Val vn_t20202 = rt_retain(args[0]);
VN_OWN Val vn_t20203 = rt_retain(args[1]);
VN_OWN Val vn_t20204 = rt_retain(args[2]);
VN_OWN Val vn_t20205 = rt_retain(args[3]);
VN_OWN Val vn_t20206 = rt_retain(args[4]);
VN_OWN Val vn_t20207 = rt_retain(args[5]);
int vn_t20208 = 0;
if (!vn_t20208) {
VN_OWN Val v_5064 = rt_retain(vn_t20202);
VN_OWN Val v_5065 = rt_retain(vn_t20203);
VN_OWN Val v_5066 = rt_retain(vn_t20204);
VN_OWN Val v_5067 = rt_retain(vn_t20205);
VN_OWN Val v_5068 = rt_retain(vn_t20206);
VN_OWN Val v_5069 = rt_retain(vn_t20207);
vn_t20208 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20209 = rt_retain(v_5066);
VN_OWN Val vn_t20210 = rt_retain(v_5067);
rt_retain(vn_bool(rt_ge(vn_t20209, vn_t20210)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5070 = ({
VN_OWN Val vn_t20211 = rt_retain(v_5065);
VN_OWN Val vn_t20212 = rt_retain(v_5066);
rt_array_get(vn_t20211, vn_t20212);
});
{ VN_OWN Val v_5071 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20213 = ({
VN_OWN Val vn_t20215 = rt_retain(v_5070);
rt_retain(rt_rec_get(vn_t20215, 7));
});
VN_OWN Val vn_t20214 = rt_retain(g_ctor_91);
rt_retain(vn_bool(rt_eq(vn_t20213, vn_t20214)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20216 = rt_retain(v_5064);
VN_OWN Val vn_t20217 = rt_retain(v_5070);
VN_OWN Val vn_t20218 = rt_retain(v_5068);
VN_OWN Val vn_t20219 = rt_retain(v_5069);
rt_call_top(fn_874_handleOneImport, 4, (Val[]){vn_t20216, vn_t20217, vn_t20218, vn_t20219});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5064);
Val vn_ta_1 = rt_retain(v_5065);
Val vn_ta_2 = ({
VN_OWN Val vn_t20220 = rt_retain(v_5066);
VN_OWN Val vn_t20221 = rt_int((int64_t)1LL);
rt_add(vn_t20220, vn_t20221);
});
Val vn_ta_3 = rt_retain(v_5067);
Val vn_ta_4 = rt_retain(v_5068);
Val vn_ta_5 = rt_retain(v_5069);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t20208) rt_match_fail();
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
Val fn_874_handleOneImport(Val *env, Val *args) {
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
VN_OWN Val vn_t20222 = rt_retain(args[0]);
VN_OWN Val vn_t20223 = rt_retain(args[1]);
VN_OWN Val vn_t20224 = rt_retain(args[2]);
VN_OWN Val vn_t20225 = rt_retain(args[3]);
int vn_t20226 = 0;
if (!vn_t20226) {
VN_OWN Val v_5072 = rt_retain(vn_t20222);
VN_OWN Val v_5073 = rt_retain(vn_t20223);
VN_OWN Val v_5074 = rt_retain(vn_t20224);
VN_OWN Val v_5075 = rt_retain(vn_t20225);
vn_t20226 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20227 = ({
VN_OWN Val vn_t20229 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20229, 85));
});
VN_OWN Val vn_t20228 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t20227, vn_t20228)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20230 = rt_retain(v_5075);
VN_OWN Val vn_t20231 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20230, vn_t20231)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5076 = ({
VN_OWN Val vn_t20232 = get_8_gModulesInfo();
VN_OWN Val vn_t20233 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t20234 = rt_int((int64_t)0LL);
rt_map_get(vn_t20232, vn_t20233, vn_t20234);
});
{ VN_OWN Val v_5077 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20235 = ({
VN_OWN Val vn_t20237 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20237, 86));
});
VN_OWN Val vn_t20236 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t20235, vn_t20236)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20238 = ({
VN_OWN Val vn_t20239 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t20239});
});
VN_OWN Val vn_t20240 = ({
VN_OWN Val vn_t20241 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20241, 86));
});
VN_OWN Val vn_t20242 = rt_retain(v_5076);
(rt_map_set(vn_t20238, vn_t20240, vn_t20242), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5078 = ({
VN_OWN Val vn_t20243 = ({
VN_OWN Val vn_t20244 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t20244});
});
VN_OWN Val vn_t20245 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t20246 = rt_retain(v_5076);
(rt_map_set(vn_t20243, vn_t20245, vn_t20246), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5079 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20247 = ({
VN_OWN Val vn_t20249 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20249, 64));
});
VN_OWN Val vn_t20248 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20247, vn_t20248)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5080 = ({
VN_OWN Val vn_t20250 = rt_retain(v_5076);
VN_OWN Val vn_t20251 = ({
VN_OWN Val vn_t20252 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20252, 88));
});
VN_OWN Val vn_t20253 = ({
VN_OWN Val vn_t20254 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20254, 17));
});
rt_call_top(fn_444_selectEntries, 3, (Val[]){vn_t20250, vn_t20251, vn_t20253});
});
({
VN_OWN Val vn_t20255 = rt_retain(v_5074);
VN_OWN Val vn_t20256 = rt_retain(v_5080);
rt_call_top(fn_433_addExportEntries, 2, (Val[]){vn_t20255, vn_t20256});
});
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_5081 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20257 = get_8_gModulesInfo();
VN_OWN Val vn_t20258 = ({
VN_OWN Val vn_t20259 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20259, 85));
});
rt_retain(vn_bool(rt_map_has(vn_t20257, vn_t20258)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20260 = get_8_gModulesInfo();
VN_OWN Val vn_t20261 = ({
VN_OWN Val vn_t20262 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20262, 85));
});
VN_OWN Val vn_t20263 = rt_int((int64_t)0LL);
rt_map_get(vn_t20260, vn_t20261, vn_t20263);
})) : (({
VN_OWN Val vn_t20264 = ({
VN_OWN Val vn_t20265 = ({
VN_OWN Val vn_t20267 = rt_str_new("module '", 8);
VN_OWN Val vn_t20268 = ({
VN_OWN Val vn_t20269 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20269, 85));
});
rt_str_concat(vn_t20267, vn_t20268);
});
VN_OWN Val vn_t20266 = rt_str_new("' was not loaded", 16);
rt_str_concat(vn_t20265, vn_t20266);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t20264});
}));
});
{ VN_OWN Val v_5082 = ({
VN_OWN Val vn_t20270 = rt_retain(v_5081);
VN_OWN Val vn_t20271 = ({
VN_OWN Val vn_t20272 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20272, 88));
});
VN_OWN Val vn_t20273 = ({
VN_OWN Val vn_t20274 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20274, 17));
});
rt_call_top(fn_444_selectEntries, 3, (Val[]){vn_t20270, vn_t20271, vn_t20273});
});
{ VN_OWN Val v_5083 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20275 = ({
VN_OWN Val vn_t20277 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20277, 64));
});
VN_OWN Val vn_t20276 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20275, vn_t20276)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20278 = ({
VN_OWN Val vn_t20280 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20280, 89));
});
VN_OWN Val vn_t20279 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20278, vn_t20279)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20281 = ({
VN_OWN Val vn_t20283 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20283, 86));
});
VN_OWN Val vn_t20282 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t20281, vn_t20282)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20284 = ({
VN_OWN Val vn_t20285 = rt_retain(v_5074);
rt_retain(rt_rec_get(vn_t20285, 216));
});
VN_OWN Val vn_t20286 = ({
VN_OWN Val vn_t20287 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20287, 86));
});
VN_OWN Val vn_t20288 = rt_retain(v_5081);
(rt_map_set(vn_t20284, vn_t20286, vn_t20288), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20289 = ({
VN_OWN Val vn_t20291 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20291, 64));
});
VN_OWN Val vn_t20290 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20289, vn_t20290)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20292 = rt_retain(v_5074);
VN_OWN Val vn_t20293 = rt_retain(v_5082);
rt_call_top(fn_433_addExportEntries, 2, (Val[]){vn_t20292, vn_t20293});
})) : (rt_int((int64_t)0LL));
}));
});
{ VN_OWN Val v_5084 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20294 = ({
VN_OWN Val vn_t20296 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20296, 87));
});
VN_OWN Val vn_t20295 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20294, vn_t20295)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20297 = rt_retain(v_5082);
rt_call_top(fn_431_bindEntries, 1, (Val[]){vn_t20297});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5085 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20298 = ({
VN_OWN Val vn_t20300 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20300, 86));
});
VN_OWN Val vn_t20299 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t20298, vn_t20299)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20301 = ({
VN_OWN Val vn_t20302 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t20302});
});
VN_OWN Val vn_t20303 = ({
VN_OWN Val vn_t20304 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20304, 86));
});
VN_OWN Val vn_t20305 = rt_retain(v_5081);
(rt_map_set(vn_t20301, vn_t20303, vn_t20305), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5086 = ({
VN_OWN Val vn_t20306 = ({
VN_OWN Val vn_t20307 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t20307});
});
VN_OWN Val vn_t20308 = ({
VN_OWN Val vn_t20309 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20309, 85));
});
VN_OWN Val vn_t20310 = rt_retain(v_5081);
(rt_map_set(vn_t20306, vn_t20308, vn_t20310), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5087 = ({
VN_OWN Val vn_t20311 = ({
VN_OWN Val vn_t20312 = rt_retain(v_5073);
rt_retain(rt_rec_get(vn_t20312, 85));
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t20311});
});
{ VN_OWN Val v_5088 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20313 = ({
VN_OWN Val vn_t20314 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t20314});
});
VN_OWN Val vn_t20315 = rt_retain(v_5087);
rt_retain(vn_bool(rt_map_has(vn_t20313, vn_t20315)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t20316 = ({
VN_OWN Val vn_t20317 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t20317});
});
VN_OWN Val vn_t20318 = rt_retain(v_5087);
VN_OWN Val vn_t20319 = rt_retain(v_5081);
(rt_map_set(vn_t20316, vn_t20318, vn_t20319), rt_retain(g_ctor_0));
}));
});
{ VN_OWN Val v_5089 = ({
VN_OWN Val vn_t20320 = rt_retain(v_5081);
rt_call_top(fn_875_bindSubmoduleQuals, 1, (Val[]){vn_t20320});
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
}

}

}
if (!vn_t20226) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_875_bindSubmoduleQuals(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20321 = rt_retain(args[0]);
int vn_t20322 = 0;
if (!vn_t20322) {
VN_OWN Val v_5090 = rt_retain(vn_t20321);
vn_t20322 = 1;
{
{ VN_OWN Val v_5091 = ({
VN_OWN Val vn_t20323 = ({
VN_OWN Val vn_t20324 = rt_retain(v_5090);
rt_retain(rt_rec_get(vn_t20324, 216));
});
rt_map_keys(vn_t20323);
});
{ VN_OWN Val v_5092 = ({
VN_OWN Val vn_t20325 = rt_retain(v_5091);
VN_OWN Val vn_t20326 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20327 = ({
VN_OWN Val vn_t20328 = rt_retain(v_5091);
rt_array_length(vn_t20328);
});
VN_OWN Val vn_t20329 = rt_retain(v_5090);
rt_call_top(fn_876_bindSubmoduleQualsGo, 4, (Val[]){vn_t20325, vn_t20326, vn_t20327, vn_t20329});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t20322) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_876_bindSubmoduleQualsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t20330 = rt_retain(args[0]);
VN_OWN Val vn_t20331 = rt_retain(args[1]);
VN_OWN Val vn_t20332 = rt_retain(args[2]);
VN_OWN Val vn_t20333 = rt_retain(args[3]);
int vn_t20334 = 0;
if (!vn_t20334) {
VN_OWN Val v_5093 = rt_retain(vn_t20330);
VN_OWN Val v_5094 = rt_retain(vn_t20331);
VN_OWN Val v_5095 = rt_retain(vn_t20332);
VN_OWN Val v_5096 = rt_retain(vn_t20333);
vn_t20334 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20335 = rt_retain(v_5094);
VN_OWN Val vn_t20336 = rt_retain(v_5095);
rt_retain(vn_bool(rt_ge(vn_t20335, vn_t20336)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5097 = ({
VN_OWN Val vn_t20337 = rt_retain(v_5093);
VN_OWN Val vn_t20338 = rt_retain(v_5094);
rt_array_get(vn_t20337, vn_t20338);
});
{ VN_OWN Val v_5098 = ({
VN_OWN Val vn_t20339 = ({
VN_OWN Val vn_t20340 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t20340});
});
VN_OWN Val vn_t20341 = rt_retain(v_5097);
VN_OWN Val vn_t20342 = ({
VN_OWN Val vn_t20343 = ({
VN_OWN Val vn_t20344 = rt_retain(v_5096);
rt_retain(rt_rec_get(vn_t20344, 216));
});
VN_OWN Val vn_t20345 = rt_retain(v_5097);
VN_OWN Val vn_t20346 = rt_int((int64_t)0LL);
rt_map_get(vn_t20343, vn_t20345, vn_t20346);
});
(rt_map_set(vn_t20339, vn_t20341, vn_t20342), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5093);
Val vn_ta_1 = ({
VN_OWN Val vn_t20347 = rt_retain(v_5094);
VN_OWN Val vn_t20348 = rt_int((int64_t)1LL);
rt_add(vn_t20347, vn_t20348);
});
Val vn_ta_2 = rt_retain(v_5095);
Val vn_ta_3 = rt_retain(v_5096);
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
if (!vn_t20334) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_877_collectLocalDecls(Val *env, Val *args) {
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
VN_OWN Val vn_t20349 = rt_retain(args[0]);
VN_OWN Val vn_t20350 = rt_retain(args[1]);
VN_OWN Val vn_t20351 = rt_retain(args[2]);
VN_OWN Val vn_t20352 = rt_retain(args[3]);
VN_OWN Val vn_t20353 = rt_retain(args[4]);
VN_OWN Val vn_t20354 = rt_retain(args[5]);
VN_OWN Val vn_t20355 = rt_retain(args[6]);
int vn_t20356 = 0;
if (!vn_t20356) {
VN_OWN Val v_5099 = rt_retain(vn_t20349);
VN_OWN Val v_5100 = rt_retain(vn_t20350);
VN_OWN Val v_5101 = rt_retain(vn_t20351);
VN_OWN Val v_5102 = rt_retain(vn_t20352);
VN_OWN Val v_5103 = rt_retain(vn_t20353);
VN_OWN Val v_5104 = rt_retain(vn_t20354);
VN_OWN Val v_5105 = rt_retain(vn_t20355);
vn_t20356 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20357 = rt_retain(v_5100);
VN_OWN Val vn_t20358 = rt_retain(v_5101);
rt_retain(vn_bool(rt_ge(vn_t20357, vn_t20358)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5106 = ({
VN_OWN Val vn_t20359 = rt_retain(v_5099);
VN_OWN Val vn_t20360 = rt_retain(v_5100);
rt_array_get(vn_t20359, vn_t20360);
});
{ VN_OWN Val v_5107 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20361 = ({
VN_OWN Val vn_t20363 = rt_retain(v_5106);
rt_retain(rt_rec_get(vn_t20363, 7));
});
VN_OWN Val vn_t20362 = rt_retain(g_ctor_92);
rt_retain(vn_bool(rt_eq(vn_t20361, vn_t20362)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20364 = rt_retain(v_5102);
VN_OWN Val vn_t20365 = rt_retain(v_5106);
rt_call_top(fn_837_resolveDataDecl, 2, (Val[]){vn_t20364, vn_t20365});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20366 = ({
VN_OWN Val vn_t20368 = rt_retain(v_5106);
rt_retain(rt_rec_get(vn_t20368, 7));
});
VN_OWN Val vn_t20367 = rt_retain(g_ctor_93);
rt_retain(vn_bool(rt_eq(vn_t20366, vn_t20367)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20369 = rt_retain(v_5102);
VN_OWN Val vn_t20370 = rt_retain(v_5106);
rt_call_top(fn_842_resolveRecordDecl, 2, (Val[]){vn_t20369, vn_t20370});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20371 = ({
VN_OWN Val vn_t20373 = rt_retain(v_5106);
rt_retain(rt_rec_get(vn_t20373, 7));
});
VN_OWN Val vn_t20372 = rt_retain(g_ctor_100);
rt_retain(vn_bool(rt_eq(vn_t20371, vn_t20372)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20374 = rt_retain(v_5102);
VN_OWN Val vn_t20375 = rt_retain(v_5106);
rt_call_top(fn_841_resolveTypeAliasDecl, 2, (Val[]){vn_t20374, vn_t20375});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20376 = ({
VN_OWN Val vn_t20378 = rt_retain(v_5106);
rt_retain(rt_rec_get(vn_t20378, 7));
});
VN_OWN Val vn_t20377 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t20376, vn_t20377)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20379 = rt_retain(v_5102);
VN_OWN Val vn_t20380 = rt_retain(v_5106);
rt_call_top(fn_844_declareEffectDecl, 2, (Val[]){vn_t20379, vn_t20380});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20381 = ({
VN_OWN Val vn_t20383 = rt_retain(v_5106);
rt_retain(rt_rec_get(vn_t20383, 7));
});
VN_OWN Val vn_t20382 = rt_retain(g_ctor_94);
rt_retain(vn_bool(rt_eq(vn_t20381, vn_t20382)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20384 = rt_retain(v_5105);
VN_OWN Val vn_t20385 = ({
VN_OWN Val vn_t20386 = rt_retain(v_5106);
rt_retain(rt_rec_get(vn_t20386, 10));
});
VN_OWN Val vn_t20387 = ({
VN_OWN Val vn_t20388 = rt_retain(v_5106);
rt_retain(rt_rec_get(vn_t20388, 64));
});
rt_call_top(fn_851_sigExportMark, 3, (Val[]){vn_t20384, vn_t20385, vn_t20387});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20389 = ({
VN_OWN Val vn_t20391 = rt_retain(v_5106);
rt_retain(rt_rec_get(vn_t20391, 7));
});
VN_OWN Val vn_t20390 = rt_retain(g_ctor_95);
rt_retain(vn_bool(rt_eq(vn_t20389, vn_t20390)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20392 = rt_retain(v_5103);
VN_OWN Val vn_t20393 = rt_retain(v_5104);
VN_OWN Val vn_t20394 = rt_retain(v_5106);
rt_call_top(fn_831_pushClauseDecl, 3, (Val[]){vn_t20392, vn_t20393, vn_t20394});
})) : (rt_int((int64_t)0LL));
}));
}));
}));
}));
}));
});
Val vn_ta_0 = rt_retain(v_5099);
Val vn_ta_1 = ({
VN_OWN Val vn_t20395 = rt_retain(v_5100);
VN_OWN Val vn_t20396 = rt_int((int64_t)1LL);
rt_add(vn_t20395, vn_t20396);
});
Val vn_ta_2 = rt_retain(v_5101);
Val vn_ta_3 = rt_retain(v_5102);
Val vn_ta_4 = rt_retain(v_5103);
Val vn_ta_5 = rt_retain(v_5104);
Val vn_ta_6 = rt_retain(v_5105);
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
if (!vn_t20356) rt_match_fail();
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
Val fn_881_createLocalValues(Val *env, Val *args) {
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
VN_OWN Val vn_t20397 = rt_retain(args[0]);
VN_OWN Val vn_t20398 = rt_retain(args[1]);
VN_OWN Val vn_t20399 = rt_retain(args[2]);
VN_OWN Val vn_t20400 = rt_retain(args[3]);
VN_OWN Val vn_t20401 = rt_retain(args[4]);
VN_OWN Val vn_t20402 = rt_retain(args[5]);
VN_OWN Val vn_t20403 = rt_retain(args[6]);
int vn_t20404 = 0;
if (!vn_t20404) {
VN_OWN Val v_5120 = rt_retain(vn_t20397);
VN_OWN Val v_5121 = rt_retain(vn_t20398);
VN_OWN Val v_5122 = rt_retain(vn_t20399);
VN_OWN Val v_5123 = rt_retain(vn_t20400);
VN_OWN Val v_5124 = rt_retain(vn_t20401);
VN_OWN Val v_5125 = rt_retain(vn_t20402);
VN_OWN Val v_5126 = rt_retain(vn_t20403);
vn_t20404 = 1;
{
{ VN_OWN Val v_5127 = ({
VN_OWN Val vn_t20405 = rt_retain(v_5120);
VN_OWN Val vn_t20406 = rt_retain(v_5121);
VN_OWN Val vn_t20407 = rt_retain(v_5122);
VN_OWN Val vn_t20408 = rt_retain(v_5123);
VN_OWN Val vn_t20409 = rt_retain(v_5124);
VN_OWN Val vn_t20410 = rt_retain(v_5125);
VN_OWN Val vn_t20411 = rt_retain(v_5126);
VN_OWN Val vn_t20412 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20413 = ({
VN_OWN Val vn_t20414 = rt_retain(v_5121);
rt_array_length(vn_t20414);
});
rt_call_top(fn_882_createLocalValuesGo, 9, (Val[]){vn_t20405, vn_t20406, vn_t20407, vn_t20408, vn_t20409, vn_t20410, vn_t20411, vn_t20412, vn_t20413});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t20404) rt_match_fail();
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
Val fn_882_createLocalValuesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t20415 = rt_retain(args[0]);
VN_OWN Val vn_t20416 = rt_retain(args[1]);
VN_OWN Val vn_t20417 = rt_retain(args[2]);
VN_OWN Val vn_t20418 = rt_retain(args[3]);
VN_OWN Val vn_t20419 = rt_retain(args[4]);
VN_OWN Val vn_t20420 = rt_retain(args[5]);
VN_OWN Val vn_t20421 = rt_retain(args[6]);
VN_OWN Val vn_t20422 = rt_retain(args[7]);
VN_OWN Val vn_t20423 = rt_retain(args[8]);
int vn_t20424 = 0;
if (!vn_t20424) {
VN_OWN Val v_5128 = rt_retain(vn_t20415);
VN_OWN Val v_5129 = rt_retain(vn_t20416);
VN_OWN Val v_5130 = rt_retain(vn_t20417);
VN_OWN Val v_5131 = rt_retain(vn_t20418);
VN_OWN Val v_5132 = rt_retain(vn_t20419);
VN_OWN Val v_5133 = rt_retain(vn_t20420);
VN_OWN Val v_5134 = rt_retain(vn_t20421);
VN_OWN Val v_5135 = rt_retain(vn_t20422);
VN_OWN Val v_5136 = rt_retain(vn_t20423);
vn_t20424 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20425 = rt_retain(v_5135);
VN_OWN Val vn_t20426 = rt_retain(v_5136);
rt_retain(vn_bool(rt_ge(vn_t20425, vn_t20426)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5137 = ({
VN_OWN Val vn_t20427 = rt_retain(v_5129);
VN_OWN Val vn_t20428 = rt_retain(v_5135);
rt_array_get(vn_t20427, vn_t20428);
});
{ VN_OWN Val v_5138 = ({
VN_OWN Val vn_t20429 = rt_retain(v_5130);
VN_OWN Val vn_t20430 = rt_retain(v_5137);
VN_OWN Val vn_t20431 = rt_int((int64_t)0LL);
rt_map_get(vn_t20429, vn_t20430, vn_t20431);
});
{ VN_OWN Val v_5139 = ({
VN_OWN Val vn_t20432 = rt_retain(v_5138);
VN_OWN Val vn_t20433 = rt_int((int64_t)0LL);
rt_array_get(vn_t20432, vn_t20433);
});
{ VN_OWN Val v_5140 = ({
VN_OWN Val vn_t20434 = ({
VN_OWN Val vn_t20435 = rt_retain(v_5139);
rt_retain(rt_rec_get(vn_t20435, 98));
});
rt_array_length(vn_t20434);
});
{ VN_OWN Val v_5141 = ({
VN_OWN Val vn_t20436 = rt_retain(v_5137);
VN_OWN Val vn_t20437 = rt_retain(v_5138);
VN_OWN Val vn_t20438 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20439 = ({
VN_OWN Val vn_t20440 = rt_retain(v_5138);
rt_array_length(vn_t20440);
});
VN_OWN Val vn_t20441 = rt_retain(v_5140);
rt_call_top(fn_883_checkClauseArity, 5, (Val[]){vn_t20436, vn_t20437, vn_t20438, vn_t20439, vn_t20441});
});
{ VN_OWN Val v_5142 = ({
VN_OWN Val vn_t20442 = rt_retain(v_5131);
VN_OWN Val vn_t20443 = rt_retain(v_5138);
VN_OWN Val vn_t20444 = rt_retain(v_5137);
rt_call_top(fn_852_clauseExported, 3, (Val[]){vn_t20442, vn_t20443, vn_t20444});
});
{ VN_OWN Val v_5143 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20445 = rt_retain(v_5140);
VN_OWN Val vn_t20446 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20445, vn_t20446)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5144 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20447 = ({
VN_OWN Val vn_t20449 = rt_retain(v_5138);
rt_array_length(vn_t20449);
});
VN_OWN Val vn_t20448 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t20447, vn_t20448)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20450 = ({
VN_OWN Val vn_t20451 = ({
VN_OWN Val vn_t20453 = rt_str_new("value '", 7);
VN_OWN Val vn_t20454 = rt_retain(v_5137);
rt_str_concat(vn_t20453, vn_t20454);
});
VN_OWN Val vn_t20452 = rt_str_new("' has multiple defining clauses", 31);
rt_str_concat(vn_t20451, vn_t20452);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t20450});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_5145 = ({
VN_OWN Val vn_t20455 = rt_retain(v_5137);
VN_OWN Val vn_t20456 = ({
VN_OWN Val vn_t20457 = rt_retain(g_ctor_0);
rt_call_top(fn_421_rName, 1, (Val[]){vn_t20457});
});
VN_OWN Val vn_t20458 = ({
VN_OWN Val vn_t20459 = rt_retain(g_ctor_0);
rt_call_top(fn_140_freshValId, 1, (Val[]){vn_t20459});
});
rt_call_top(fn_827_makeValInfo, 3, (Val[]){vn_t20455, vn_t20456, vn_t20458});
});
({
VN_OWN Val v_5146 = ({
VN_OWN Val vn_t20460 = rt_retain(v_5145);
rt_call_top(fn_427_wrapVal, 1, (Val[]){vn_t20460});
});
({
VN_OWN Val v_5147 = ({
VN_OWN Val vn_t20461 = ({
VN_OWN Val vn_t20462 = rt_retain(v_5128);
rt_retain(rt_rec_get(vn_t20462, 202));
});
VN_OWN Val vn_t20463 = rt_retain(v_5137);
VN_OWN Val vn_t20464 = rt_retain(v_5146);
(rt_map_set(vn_t20461, vn_t20463, vn_t20464), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5148 = ({
VN_OWN Val vn_t20465 = ({
VN_OWN Val vn_t20466 = rt_retain(g_ctor_0);
rt_call_top(fn_416_rScopeV, 1, (Val[]){vn_t20466});
});
VN_OWN Val vn_t20467 = rt_retain(v_5137);
VN_OWN Val vn_t20468 = rt_retain(v_5146);
(rt_map_set(vn_t20465, vn_t20467, vn_t20468), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5149 = ({
VN_OWN Val vn_t20469 = get_5_gVals();
VN_OWN Val vn_t20470 = rt_retain(v_5145);
(rt_array_push(vn_t20469, vn_t20470), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5150 = ({
VN_OWN Val vn_t20471 = rt_retain(v_5133);
VN_OWN Val vn_t20472 = rt_retain(v_5137);
VN_OWN Val vn_t20473 = ({
VN_OWN Val vn_t20474 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20475 = rt_retain(v_5145);
VN_OWN Val vn_t20476 = rt_retain(v_5138);
rt_alloc_rec(3, (const uint32_t[]){232, 233, 234}, (const Val[]){vn_t20474, vn_t20475, vn_t20476});
});
(rt_map_set(vn_t20471, vn_t20472, vn_t20473), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5151 = ({
VN_OWN Val vn_t20477 = rt_retain(v_5134);
VN_OWN Val vn_t20478 = rt_retain(v_5137);
(rt_array_push(vn_t20477, vn_t20478), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5152 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20479 = rt_retain(v_5142);
VN_OWN Val vn_t20480 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20479, vn_t20480)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20481 = rt_retain(v_5128);
VN_OWN Val vn_t20482 = rt_retain(v_5137);
VN_OWN Val vn_t20483 = ({
VN_OWN Val vn_t20484 = rt_retain(g_ctor_101);
VN_OWN Val vn_t20485 = rt_retain(v_5146);
VN_OWN Val vn_t20486 = rt_str_new("", 0);
VN_OWN Val vn_t20487 = ({
VN_OWN Val vn_t20488 = rt_retain(g_ctor_0);
rt_array_new(vn_t20488);
});
rt_call_top(fn_429_exportEntry, 4, (Val[]){vn_t20484, vn_t20485, vn_t20486, vn_t20487});
});
rt_call_top(fn_430_addExport, 3, (Val[]){vn_t20481, vn_t20482, vn_t20483});
})) : (rt_int((int64_t)0LL));
});
rt_int((int64_t)0LL);
});
});
});
});
});
});
});
});
})) : (({
VN_OWN Val v_5153 = ({
VN_OWN Val vn_t20489 = rt_retain(v_5137);
VN_OWN Val vn_t20490 = ({
VN_OWN Val vn_t20491 = rt_retain(g_ctor_0);
rt_call_top(fn_421_rName, 1, (Val[]){vn_t20491});
});
VN_OWN Val vn_t20492 = rt_retain(v_5140);
VN_OWN Val vn_t20493 = ({
VN_OWN Val vn_t20494 = rt_retain(g_ctor_0);
rt_call_top(fn_139_freshFnId, 1, (Val[]){vn_t20494});
});
rt_call_top(fn_828_makeFuncInfo, 4, (Val[]){vn_t20489, vn_t20490, vn_t20492, vn_t20493});
});
({
VN_OWN Val v_5154 = ({
VN_OWN Val vn_t20495 = rt_retain(v_5153);
rt_call_top(fn_426_wrapFunc, 1, (Val[]){vn_t20495});
});
({
VN_OWN Val v_5155 = ({
VN_OWN Val vn_t20496 = ({
VN_OWN Val vn_t20497 = rt_retain(v_5128);
rt_retain(rt_rec_get(vn_t20497, 202));
});
VN_OWN Val vn_t20498 = rt_retain(v_5137);
VN_OWN Val vn_t20499 = rt_retain(v_5154);
(rt_map_set(vn_t20496, vn_t20498, vn_t20499), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5156 = ({
VN_OWN Val vn_t20500 = ({
VN_OWN Val vn_t20501 = rt_retain(g_ctor_0);
rt_call_top(fn_416_rScopeV, 1, (Val[]){vn_t20501});
});
VN_OWN Val vn_t20502 = rt_retain(v_5137);
VN_OWN Val vn_t20503 = rt_retain(v_5154);
(rt_map_set(vn_t20500, vn_t20502, vn_t20503), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5157 = ({
VN_OWN Val vn_t20504 = get_4_gFuncs();
VN_OWN Val vn_t20505 = rt_retain(v_5153);
(rt_array_push(vn_t20504, vn_t20505), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5158 = ({
VN_OWN Val vn_t20506 = rt_retain(v_5133);
VN_OWN Val vn_t20507 = rt_retain(v_5137);
VN_OWN Val vn_t20508 = ({
VN_OWN Val vn_t20509 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20510 = rt_retain(v_5153);
VN_OWN Val vn_t20511 = rt_retain(v_5138);
rt_alloc_rec(3, (const uint32_t[]){232, 233, 234}, (const Val[]){vn_t20509, vn_t20510, vn_t20511});
});
(rt_map_set(vn_t20506, vn_t20507, vn_t20508), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5159 = ({
VN_OWN Val vn_t20512 = rt_retain(v_5134);
VN_OWN Val vn_t20513 = rt_retain(v_5137);
(rt_array_push(vn_t20512, vn_t20513), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5160 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20514 = rt_retain(v_5142);
VN_OWN Val vn_t20515 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20514, vn_t20515)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20516 = rt_retain(v_5128);
VN_OWN Val vn_t20517 = rt_retain(v_5137);
VN_OWN Val vn_t20518 = ({
VN_OWN Val vn_t20519 = rt_retain(g_ctor_101);
VN_OWN Val vn_t20520 = rt_retain(v_5154);
VN_OWN Val vn_t20521 = rt_str_new("", 0);
VN_OWN Val vn_t20522 = ({
VN_OWN Val vn_t20523 = rt_retain(g_ctor_0);
rt_array_new(vn_t20523);
});
rt_call_top(fn_429_exportEntry, 4, (Val[]){vn_t20519, vn_t20520, vn_t20521, vn_t20522});
});
rt_call_top(fn_430_addExport, 3, (Val[]){vn_t20516, vn_t20517, vn_t20518});
})) : (rt_int((int64_t)0LL));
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
Val vn_ta_0 = rt_retain(v_5128);
Val vn_ta_1 = rt_retain(v_5129);
Val vn_ta_2 = rt_retain(v_5130);
Val vn_ta_3 = rt_retain(v_5131);
Val vn_ta_4 = rt_retain(v_5132);
Val vn_ta_5 = rt_retain(v_5133);
Val vn_ta_6 = rt_retain(v_5134);
Val vn_ta_7 = ({
VN_OWN Val vn_t20524 = rt_retain(v_5135);
VN_OWN Val vn_t20525 = rt_int((int64_t)1LL);
rt_add(vn_t20524, vn_t20525);
});
Val vn_ta_8 = rt_retain(v_5136);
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
if (!vn_t20424) rt_match_fail();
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
Val fn_883_checkClauseArity(Val *env, Val *args) {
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
VN_OWN Val vn_t20526 = rt_retain(args[0]);
VN_OWN Val vn_t20527 = rt_retain(args[1]);
VN_OWN Val vn_t20528 = rt_retain(args[2]);
VN_OWN Val vn_t20529 = rt_retain(args[3]);
VN_OWN Val vn_t20530 = rt_retain(args[4]);
int vn_t20531 = 0;
if (!vn_t20531) {
VN_OWN Val v_5161 = rt_retain(vn_t20526);
VN_OWN Val v_5162 = rt_retain(vn_t20527);
VN_OWN Val v_5163 = rt_retain(vn_t20528);
VN_OWN Val v_5164 = rt_retain(vn_t20529);
VN_OWN Val v_5165 = rt_retain(vn_t20530);
vn_t20531 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20532 = rt_retain(v_5163);
VN_OWN Val vn_t20533 = rt_retain(v_5164);
rt_retain(vn_bool(rt_ge(vn_t20532, vn_t20533)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5166 = ({
VN_OWN Val vn_t20534 = rt_retain(v_5162);
VN_OWN Val vn_t20535 = rt_retain(v_5163);
rt_array_get(vn_t20534, vn_t20535);
});
{ VN_OWN Val v_5167 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20536 = ({
VN_OWN Val vn_t20538 = ({
VN_OWN Val vn_t20539 = rt_retain(v_5166);
rt_retain(rt_rec_get(vn_t20539, 98));
});
rt_array_length(vn_t20538);
});
VN_OWN Val vn_t20537 = rt_retain(v_5165);
rt_retain(vn_bool(rt_ne(vn_t20536, vn_t20537)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20540 = ({
VN_OWN Val vn_t20541 = ({
VN_OWN Val vn_t20543 = rt_str_new("clauses of '", 12);
VN_OWN Val vn_t20544 = rt_retain(v_5161);
rt_str_concat(vn_t20543, vn_t20544);
});
VN_OWN Val vn_t20542 = rt_str_new("' have different arity", 22);
rt_str_concat(vn_t20541, vn_t20542);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t20540});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5161);
Val vn_ta_1 = rt_retain(v_5162);
Val vn_ta_2 = ({
VN_OWN Val vn_t20545 = rt_retain(v_5163);
VN_OWN Val vn_t20546 = rt_int((int64_t)1LL);
rt_add(vn_t20545, vn_t20546);
});
Val vn_ta_3 = rt_retain(v_5164);
Val vn_ta_4 = rt_retain(v_5165);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t20531) rt_match_fail();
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
Val fn_884_resolveLocalBodies(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20547 = rt_retain(args[0]);
VN_OWN Val vn_t20548 = rt_retain(args[1]);
int vn_t20549 = 0;
if (!vn_t20549) {
VN_OWN Val v_5168 = rt_retain(vn_t20547);
VN_OWN Val v_5169 = rt_retain(vn_t20548);
vn_t20549 = 1;
{
{ VN_OWN Val v_5170 = ({
VN_OWN Val vn_t20550 = rt_retain(v_5168);
VN_OWN Val vn_t20551 = rt_retain(v_5169);
VN_OWN Val vn_t20552 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20553 = ({
VN_OWN Val vn_t20554 = rt_retain(v_5168);
rt_array_length(vn_t20554);
});
rt_call_top(fn_885_resolveLocalBodiesGo, 4, (Val[]){vn_t20550, vn_t20551, vn_t20552, vn_t20553});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t20549) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_885_resolveLocalBodiesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t20555 = rt_retain(args[0]);
VN_OWN Val vn_t20556 = rt_retain(args[1]);
VN_OWN Val vn_t20557 = rt_retain(args[2]);
VN_OWN Val vn_t20558 = rt_retain(args[3]);
int vn_t20559 = 0;
if (!vn_t20559) {
VN_OWN Val v_5171 = rt_retain(vn_t20555);
VN_OWN Val v_5172 = rt_retain(vn_t20556);
VN_OWN Val v_5173 = rt_retain(vn_t20557);
VN_OWN Val v_5174 = rt_retain(vn_t20558);
vn_t20559 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20560 = rt_retain(v_5173);
VN_OWN Val vn_t20561 = rt_retain(v_5174);
rt_retain(vn_bool(rt_ge(vn_t20560, vn_t20561)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5175 = ({
VN_OWN Val vn_t20562 = rt_retain(v_5171);
VN_OWN Val vn_t20563 = rt_retain(v_5173);
rt_array_get(vn_t20562, vn_t20563);
});
{ VN_OWN Val v_5176 = ({
VN_OWN Val vn_t20564 = rt_retain(v_5172);
VN_OWN Val vn_t20565 = rt_retain(v_5175);
VN_OWN Val vn_t20566 = rt_int((int64_t)0LL);
rt_map_get(vn_t20564, vn_t20565, vn_t20566);
});
{ VN_OWN Val v_5177 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20567 = ({
VN_OWN Val vn_t20569 = rt_retain(v_5176);
rt_retain(rt_rec_get(vn_t20569, 232));
});
VN_OWN Val vn_t20568 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20567, vn_t20568)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5178 = ({
VN_OWN Val vn_t20570 = rt_retain(v_5176);
rt_retain(rt_rec_get(vn_t20570, 233));
});
({
VN_OWN Val v_5179 = ({
VN_OWN Val vn_t20571 = rt_retain(v_5176);
rt_retain(rt_rec_get(vn_t20571, 234));
});
({
VN_OWN Val v_5180 = ({
VN_OWN Val vn_t20572 = ({
VN_OWN Val vn_t20575 = ({
VN_OWN Val vn_t20573 = rt_retain(v_5179);
VN_OWN Val vn_t20574 = rt_int((int64_t)0LL);
rt_array_get(vn_t20573, vn_t20574);
});
rt_retain(rt_rec_get(vn_t20575, 33));
});
VN_OWN Val vn_t20576 = ({
VN_OWN Val vn_t20577 = rt_retain(g_ctor_0);
rt_map_new(vn_t20577);
});
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t20572, vn_t20576});
});
({
VN_OWN Val vn_t20578 = ({
VN_OWN Val vn_t20579 = rt_retain(v_5178);
rt_retain(rt_rec_get(vn_t20579, 204));
});
VN_OWN Val vn_t20580 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20581 = rt_retain(v_5180);
(rt_array_set(vn_t20578, vn_t20580, vn_t20581), rt_retain(g_ctor_0));
});
});
});
})) : (({
VN_OWN Val vn_t20582 = ({
VN_OWN Val vn_t20583 = rt_retain(v_5176);
rt_retain(rt_rec_get(vn_t20583, 233));
});
VN_OWN Val vn_t20584 = ({
VN_OWN Val vn_t20585 = rt_retain(v_5176);
rt_retain(rt_rec_get(vn_t20585, 234));
});
VN_OWN Val vn_t20586 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20587 = ({
VN_OWN Val vn_t20588 = ({
VN_OWN Val vn_t20589 = rt_retain(v_5176);
rt_retain(rt_rec_get(vn_t20589, 234));
});
rt_array_length(vn_t20588);
});
rt_call_top(fn_886_resolveFuncClauses, 4, (Val[]){vn_t20582, vn_t20584, vn_t20586, vn_t20587});
}));
});
Val vn_ta_0 = rt_retain(v_5171);
Val vn_ta_1 = rt_retain(v_5172);
Val vn_ta_2 = ({
VN_OWN Val vn_t20590 = rt_retain(v_5173);
VN_OWN Val vn_t20591 = rt_int((int64_t)1LL);
rt_add(vn_t20590, vn_t20591);
});
Val vn_ta_3 = rt_retain(v_5174);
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
if (!vn_t20559) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_886_resolveFuncClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t20592 = rt_retain(args[0]);
VN_OWN Val vn_t20593 = rt_retain(args[1]);
VN_OWN Val vn_t20594 = rt_retain(args[2]);
VN_OWN Val vn_t20595 = rt_retain(args[3]);
int vn_t20596 = 0;
if (!vn_t20596) {
VN_OWN Val v_5181 = rt_retain(vn_t20592);
VN_OWN Val v_5182 = rt_retain(vn_t20593);
VN_OWN Val v_5183 = rt_retain(vn_t20594);
VN_OWN Val v_5184 = rt_retain(vn_t20595);
vn_t20596 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20597 = rt_retain(v_5183);
VN_OWN Val vn_t20598 = rt_retain(v_5184);
rt_retain(vn_bool(rt_ge(vn_t20597, vn_t20598)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5185 = ({
VN_OWN Val vn_t20599 = rt_retain(v_5182);
VN_OWN Val vn_t20600 = rt_retain(v_5183);
rt_array_get(vn_t20599, vn_t20600);
});
{ VN_OWN Val v_5186 = ({
VN_OWN Val vn_t20601 = rt_retain(g_ctor_0);
rt_map_new(vn_t20601);
});
{ VN_OWN Val v_5187 = ({
VN_OWN Val vn_t20602 = rt_retain(g_ctor_0);
rt_map_new(vn_t20602);
});
{ VN_OWN Val v_5188 = ({
VN_OWN Val vn_t20603 = rt_retain(g_ctor_0);
rt_array_new(vn_t20603);
});
{ VN_OWN Val v_5189 = ({
VN_OWN Val vn_t20604 = ({
VN_OWN Val vn_t20605 = rt_retain(v_5185);
rt_retain(rt_rec_get(vn_t20605, 98));
});
VN_OWN Val vn_t20606 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20607 = ({
VN_OWN Val vn_t20608 = ({
VN_OWN Val vn_t20609 = rt_retain(v_5185);
rt_retain(rt_rec_get(vn_t20609, 98));
});
rt_array_length(vn_t20608);
});
VN_OWN Val vn_t20610 = rt_retain(v_5186);
VN_OWN Val vn_t20611 = rt_retain(v_5187);
VN_OWN Val vn_t20612 = rt_retain(v_5188);
rt_call_top(fn_476_resolvePatList, 6, (Val[]){vn_t20604, vn_t20606, vn_t20607, vn_t20610, vn_t20611, vn_t20612});
});
{ VN_OWN Val v_5190 = ({
VN_OWN Val vn_t20613 = ({
VN_OWN Val vn_t20614 = rt_retain(v_5185);
rt_retain(rt_rec_get(vn_t20614, 33));
});
VN_OWN Val vn_t20615 = rt_retain(v_5186);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t20613, vn_t20615});
});
{ VN_OWN Val v_5191 = ({
VN_OWN Val vn_t20616 = ({
VN_OWN Val vn_t20617 = rt_retain(v_5181);
rt_retain(rt_rec_get(vn_t20617, 208));
});
VN_OWN Val vn_t20618 = ({
VN_OWN Val vn_t20619 = rt_retain(v_5188);
VN_OWN Val vn_t20620 = rt_retain(v_5190);
rt_alloc_rec(2, (const uint32_t[]){201, 206}, (const Val[]){vn_t20619, vn_t20620});
});
(rt_array_push(vn_t20616, vn_t20618), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5181);
Val vn_ta_1 = rt_retain(v_5182);
Val vn_ta_2 = ({
VN_OWN Val vn_t20621 = rt_retain(v_5183);
VN_OWN Val vn_t20622 = rt_int((int64_t)1LL);
rt_add(vn_t20621, vn_t20622);
});
Val vn_ta_3 = rt_retain(v_5184);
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
if (!vn_t20596) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_887_checkMainRowLabels(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20623 = rt_retain(args[0]);
VN_OWN Val vn_t20624 = rt_retain(args[1]);
VN_OWN Val vn_t20625 = rt_retain(args[2]);
int vn_t20626 = 0;
if (!vn_t20626) {
VN_OWN Val v_5192 = rt_retain(vn_t20623);
VN_OWN Val v_5193 = rt_retain(vn_t20624);
VN_OWN Val v_5194 = rt_retain(vn_t20625);
vn_t20626 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20627 = rt_retain(v_5193);
VN_OWN Val vn_t20628 = rt_retain(v_5194);
rt_retain(vn_bool(rt_ge(vn_t20627, vn_t20628)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5195 = ({
VN_OWN Val vn_t20629 = rt_retain(v_5192);
VN_OWN Val vn_t20630 = rt_retain(v_5193);
rt_array_get(vn_t20629, vn_t20630);
});
{ VN_OWN Val v_5196 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20631 = rt_retain(v_5195);
VN_OWN Val vn_t20632 = rt_str_new("io", 2);
rt_retain(vn_bool(rt_eq(vn_t20631, vn_t20632)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t20633 = ({
VN_OWN Val vn_t20634 = rt_str_new("unhandled effect at main: ", 26);
VN_OWN Val vn_t20635 = rt_retain(v_5195);
rt_str_concat(vn_t20634, vn_t20635);
});
rt_call_top(fn_109_fail, 1, (Val[]){vn_t20633});
}));
});
Val vn_ta_0 = rt_retain(v_5192);
Val vn_ta_1 = ({
VN_OWN Val vn_t20636 = rt_retain(v_5193);
VN_OWN Val vn_t20637 = rt_int((int64_t)1LL);
rt_add(vn_t20636, vn_t20637);
});
Val vn_ta_2 = rt_retain(v_5194);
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
if (!vn_t20626) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_888_checkMainProgramEffects(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20638 = rt_retain(args[0]);
int vn_t20639 = 0;
if (!vn_t20639) {
VN_OWN Val v_5197 = rt_retain(vn_t20638);
vn_t20639 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20640 = ({
VN_OWN Val vn_t20642 = rt_retain(v_5197);
rt_retain(rt_rec_get(vn_t20642, 122));
});
VN_OWN Val vn_t20641 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20640, vn_t20641)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5198 = ({
VN_OWN Val vn_t20643 = rt_retain(v_5197);
rt_retain(rt_rec_get(vn_t20643, 123));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20644 = ({
VN_OWN Val vn_t20646 = ({
VN_OWN Val vn_t20647 = rt_retain(v_5198);
rt_retain(rt_rec_get(vn_t20647, 188));
});
rt_call_top(fn_623_schemeBoxHas, 1, (Val[]){vn_t20646});
});
VN_OWN Val vn_t20645 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20644, vn_t20645)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5199 = ({
VN_OWN Val vn_t20648 = ({
VN_OWN Val vn_t20649 = rt_retain(v_5198);
rt_retain(rt_rec_get(vn_t20649, 188));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t20648});
});
{ VN_OWN Val v_5200 = ({
VN_OWN Val vn_t20650 = ({
VN_OWN Val vn_t20651 = rt_retain(v_5199);
rt_retain(rt_rec_get(vn_t20651, 174));
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t20650});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20652 = ({
VN_OWN Val vn_t20654 = rt_retain(v_5200);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t20654});
});
VN_OWN Val vn_t20653 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t20652, vn_t20653)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20655 = ({
VN_OWN Val vn_t20657 = rt_retain(v_5200);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t20657});
});
VN_OWN Val vn_t20656 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t20655, vn_t20656)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5201 = ({
VN_OWN Val vn_t20658 = ({
VN_OWN Val vn_t20659 = rt_retain(v_5200);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t20659});
});
VN_OWN Val vn_t20660 = rt_int((int64_t)3LL);
rt_array_get(vn_t20658, vn_t20660);
});
{ VN_OWN Val v_5202 = ({
VN_OWN Val vn_t20661 = rt_retain(v_5201);
rt_call_top(fn_572_rowFlatten, 1, (Val[]){vn_t20661});
});
{ VN_OWN Val v_5203 = ({
VN_OWN Val vn_t20662 = ({
VN_OWN Val vn_t20663 = rt_retain(v_5202);
rt_retain(rt_rec_get(vn_t20663, 171));
});
rt_map_keys(vn_t20662);
});
{ VN_OWN Val v_5204 = ({
VN_OWN Val vn_t20664 = rt_retain(v_5203);
VN_OWN Val vn_t20665 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20666 = ({
VN_OWN Val vn_t20667 = rt_retain(v_5203);
rt_array_length(vn_t20667);
});
rt_call_top(fn_887_checkMainRowLabels, 3, (Val[]){vn_t20664, vn_t20665, vn_t20666});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20668 = ({
VN_OWN Val vn_t20670 = ({
VN_OWN Val vn_t20671 = rt_retain(v_5202);
rt_retain(rt_rec_get(vn_t20671, 172));
});
rt_array_length(vn_t20670);
});
VN_OWN Val vn_t20669 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t20668, vn_t20669)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20672 = rt_str_new("main has unresolved effect row", 30);
vn_result = rt_tail_make(fn_109_fail, 1, (Val[]){vn_t20672});
}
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
if (!vn_t20639) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_889_mainValueFnFlag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20673 = rt_retain(args[0]);
int vn_t20674 = 0;
if (!vn_t20674) {
VN_OWN Val v_5205 = rt_retain(vn_t20673);
vn_t20674 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20675 = ({
VN_OWN Val vn_t20677 = rt_retain(v_5205);
rt_retain(rt_rec_get(vn_t20677, 122));
});
VN_OWN Val vn_t20676 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t20675, vn_t20676)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5206 = ({
VN_OWN Val vn_t20678 = rt_retain(v_5205);
rt_retain(rt_rec_get(vn_t20678, 123));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20679 = ({
VN_OWN Val vn_t20681 = ({
VN_OWN Val vn_t20682 = rt_retain(v_5206);
rt_retain(rt_rec_get(vn_t20682, 189));
});
rt_call_top(fn_623_schemeBoxHas, 1, (Val[]){vn_t20681});
});
VN_OWN Val vn_t20680 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20679, vn_t20680)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5207 = ({
VN_OWN Val vn_t20683 = ({
VN_OWN Val vn_t20684 = rt_retain(v_5206);
rt_retain(rt_rec_get(vn_t20684, 189));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t20683});
});
{ VN_OWN Val v_5208 = ({
VN_OWN Val vn_t20685 = ({
VN_OWN Val vn_t20686 = rt_retain(v_5207);
rt_retain(rt_rec_get(vn_t20686, 174));
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t20685});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20687 = ({
VN_OWN Val vn_t20689 = rt_retain(v_5208);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t20689});
});
VN_OWN Val vn_t20688 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t20687, vn_t20688)));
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
if (!vn_t20674) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_890_mainPrintFlag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20690 = rt_retain(args[0]);
int vn_t20691 = 0;
if (!vn_t20691) {
VN_OWN Val v_5209 = rt_retain(vn_t20690);
vn_t20691 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20692 = ({
VN_OWN Val vn_t20694 = rt_retain(v_5209);
rt_retain(rt_rec_get(vn_t20694, 122));
});
VN_OWN Val vn_t20693 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20692, vn_t20693)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5210 = ({
VN_OWN Val vn_t20695 = rt_retain(v_5209);
rt_retain(rt_rec_get(vn_t20695, 123));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20696 = ({
VN_OWN Val vn_t20698 = ({
VN_OWN Val vn_t20699 = rt_retain(v_5210);
rt_retain(rt_rec_get(vn_t20699, 188));
});
rt_call_top(fn_623_schemeBoxHas, 1, (Val[]){vn_t20698});
});
VN_OWN Val vn_t20697 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20696, vn_t20697)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20700 = ({
VN_OWN Val vn_t20701 = ({
VN_OWN Val vn_t20702 = rt_retain(v_5210);
rt_retain(rt_rec_get(vn_t20702, 188));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t20701});
});
vn_result = rt_tail_make(fn_891_mainSchemePrintsInt, 1, (Val[]){vn_t20700});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_5211 = ({
VN_OWN Val vn_t20703 = rt_retain(v_5209);
rt_retain(rt_rec_get(vn_t20703, 123));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20704 = ({
VN_OWN Val vn_t20706 = ({
VN_OWN Val vn_t20707 = rt_retain(v_5211);
rt_retain(rt_rec_get(vn_t20707, 189));
});
rt_call_top(fn_623_schemeBoxHas, 1, (Val[]){vn_t20706});
});
VN_OWN Val vn_t20705 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20704, vn_t20705)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20708 = ({
VN_OWN Val vn_t20709 = ({
VN_OWN Val vn_t20710 = rt_retain(v_5211);
rt_retain(rt_rec_get(vn_t20710, 189));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t20709});
});
vn_result = rt_tail_make(fn_891_mainSchemePrintsInt, 1, (Val[]){vn_t20708});
}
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
if (!vn_t20691) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_891_mainSchemePrintsInt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20711 = rt_retain(args[0]);
int vn_t20712 = 0;
if (!vn_t20712) {
VN_OWN Val v_5212 = rt_retain(vn_t20711);
vn_t20712 = 1;
{
{ VN_OWN Val v_5213 = ({
VN_OWN Val vn_t20713 = ({
VN_OWN Val vn_t20714 = rt_retain(v_5212);
rt_retain(rt_rec_get(vn_t20714, 174));
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t20713});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20715 = ({
VN_OWN Val vn_t20717 = rt_retain(v_5213);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t20717});
});
VN_OWN Val vn_t20716 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t20715, vn_t20716)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20718 = ({
VN_OWN Val vn_t20720 = ({
VN_OWN Val vn_t20721 = ({
VN_OWN Val vn_t20722 = rt_retain(v_5213);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t20722});
});
VN_OWN Val vn_t20723 = rt_int((int64_t)1LL);
rt_array_get(vn_t20721, vn_t20723);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t20720});
});
VN_OWN Val vn_t20719 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t20718, vn_t20719)));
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
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20724 = ({
VN_OWN Val vn_t20726 = rt_retain(v_5213);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t20726});
});
VN_OWN Val vn_t20725 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t20724, vn_t20725)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5214 = ({
VN_OWN Val vn_t20727 = ({
VN_OWN Val vn_t20728 = ({
VN_OWN Val vn_t20729 = rt_retain(v_5213);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t20729});
});
VN_OWN Val vn_t20730 = rt_int((int64_t)2LL);
rt_array_get(vn_t20728, vn_t20730);
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t20727});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20731 = ({
VN_OWN Val vn_t20733 = rt_retain(v_5214);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t20733});
});
VN_OWN Val vn_t20732 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t20731, vn_t20732)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20734 = ({
VN_OWN Val vn_t20736 = ({
VN_OWN Val vn_t20737 = ({
VN_OWN Val vn_t20738 = rt_retain(v_5214);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t20738});
});
VN_OWN Val vn_t20739 = rt_int((int64_t)1LL);
rt_array_get(vn_t20737, vn_t20739);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t20736});
});
VN_OWN Val vn_t20735 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t20734, vn_t20735)));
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
if (!vn_t20712) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_892_finalizeProgram(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20740 = rt_retain(args[0]);
int vn_t20741 = 0;
if (!vn_t20741) {
if (rt_is_adt(vn_t20740) && rt_adt_tag(vn_t20740) == 0) {
vn_t20741 = 1;
{
{ VN_OWN Val v_5215 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20742 = get_8_gModulesInfo();
VN_OWN Val vn_t20743 = ({
VN_OWN Val vn_t20744 = rt_retain(g_ctor_0);
rt_call_top(fn_409_entryModuleName, 1, (Val[]){vn_t20744});
});
rt_retain(vn_bool(rt_map_has(vn_t20742, vn_t20743)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20745 = get_8_gModulesInfo();
VN_OWN Val vn_t20746 = ({
VN_OWN Val vn_t20747 = rt_retain(g_ctor_0);
rt_call_top(fn_409_entryModuleName, 1, (Val[]){vn_t20747});
});
VN_OWN Val vn_t20748 = rt_int((int64_t)0LL);
rt_map_get(vn_t20745, vn_t20746, vn_t20748);
})) : (({
VN_OWN Val vn_t20749 = rt_str_new("entry module not resolved", 25);
rt_call_top(fn_109_fail, 1, (Val[]){vn_t20749});
}));
});
{ VN_OWN Val v_5216 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20750 = ({
VN_OWN Val vn_t20751 = rt_retain(v_5215);
rt_retain(rt_rec_get(vn_t20751, 202));
});
VN_OWN Val vn_t20752 = rt_str_new("main", 4);
rt_retain(vn_bool(rt_map_has(vn_t20750, vn_t20752)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t20753 = rt_str_new("entry module has no 'main'", 26);
rt_call_top(fn_109_fail, 1, (Val[]){vn_t20753});
}));
});
{ VN_OWN Val v_5217 = ({
VN_OWN Val vn_t20754 = ({
VN_OWN Val vn_t20755 = rt_retain(v_5215);
rt_retain(rt_rec_get(vn_t20755, 202));
});
VN_OWN Val vn_t20756 = rt_str_new("main", 4);
VN_OWN Val vn_t20757 = rt_int((int64_t)0LL);
rt_map_get(vn_t20754, vn_t20756, vn_t20757);
});
{ VN_OWN Val v_5218 = ({
VN_OWN Val vn_t20758 = rt_retain(v_5217);
rt_call_top(fn_888_checkMainProgramEffects, 1, (Val[]){vn_t20758});
});
{ VN_OWN Val v_5219 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20759 = ({
VN_OWN Val vn_t20761 = rt_retain(v_5217);
rt_retain(rt_rec_get(vn_t20761, 122));
});
VN_OWN Val vn_t20760 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20759, vn_t20760)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5220 = ({
VN_OWN Val vn_t20762 = rt_retain(v_5217);
rt_retain(rt_rec_get(vn_t20762, 123));
});
({
VN_OWN Val v_5221 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20763 = ({
VN_OWN Val vn_t20765 = rt_retain(v_5220);
rt_retain(rt_rec_get(vn_t20765, 161));
});
VN_OWN Val vn_t20764 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t20763, vn_t20764)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20766 = rt_str_new("main must be a value or unary function", 38);
rt_call_top(fn_109_fail, 1, (Val[]){vn_t20766});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_5222 = ({
VN_OWN Val vn_t20767 = get_31_gProgMeta();
VN_OWN Val vn_t20768 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20769 = rt_int((int64_t)1LL);
rt_call_top(fn_111_arrayEnsureSet, 3, (Val[]){vn_t20767, vn_t20768, vn_t20769});
});
({
VN_OWN Val vn_t20770 = get_31_gProgMeta();
VN_OWN Val vn_t20771 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20772 = rt_retain(v_5220);
rt_call_top(fn_111_arrayEnsureSet, 3, (Val[]){vn_t20770, vn_t20771, vn_t20772});
});
});
});
})) : (({
VN_OWN Val v_5223 = ({
VN_OWN Val vn_t20773 = rt_retain(v_5217);
rt_retain(rt_rec_get(vn_t20773, 123));
});
({
VN_OWN Val v_5224 = ({
VN_OWN Val vn_t20774 = get_31_gProgMeta();
VN_OWN Val vn_t20775 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20776 = rt_int((int64_t)2LL);
rt_call_top(fn_111_arrayEnsureSet, 3, (Val[]){vn_t20774, vn_t20775, vn_t20776});
});
({
VN_OWN Val vn_t20777 = get_31_gProgMeta();
VN_OWN Val vn_t20778 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20779 = rt_retain(v_5223);
rt_call_top(fn_111_arrayEnsureSet, 3, (Val[]){vn_t20777, vn_t20778, vn_t20779});
});
});
}));
});
{ VN_OWN Val v_5225 = ({
VN_OWN Val vn_t20780 = get_31_gProgMeta();
VN_OWN Val vn_t20781 = rt_int((int64_t)5LL);
VN_OWN Val vn_t20782 = ({
VN_OWN Val vn_t20783 = rt_retain(v_5217);
rt_call_top(fn_890_mainPrintFlag, 1, (Val[]){vn_t20783});
});
rt_call_top(fn_111_arrayEnsureSet, 3, (Val[]){vn_t20780, vn_t20781, vn_t20782});
});
{ VN_OWN Val v_5226 = ({
VN_OWN Val vn_t20784 = get_31_gProgMeta();
VN_OWN Val vn_t20785 = rt_int((int64_t)6LL);
VN_OWN Val vn_t20786 = ({
VN_OWN Val vn_t20787 = rt_retain(v_5217);
rt_call_top(fn_889_mainValueFnFlag, 1, (Val[]){vn_t20787});
});
rt_call_top(fn_111_arrayEnsureSet, 3, (Val[]){vn_t20784, vn_t20785, vn_t20786});
});
{ VN_OWN Val v_5227 = ({
VN_OWN Val vn_t20788 = get_8_gModulesInfo();
VN_OWN Val vn_t20789 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t20790 = rt_int((int64_t)0LL);
rt_map_get(vn_t20788, vn_t20789, vn_t20790);
});
{ VN_OWN Val v_5228 = ({
VN_OWN Val vn_t20791 = rt_retain(v_5227);
rt_retain(rt_rec_get(vn_t20791, 186));
});
{ VN_OWN Val v_5229 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20792 = rt_retain(v_5228);
VN_OWN Val vn_t20793 = rt_str_new("True", 4);
rt_retain(vn_bool(rt_map_has(vn_t20792, vn_t20793)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20794 = rt_retain(v_5228);
VN_OWN Val vn_t20795 = rt_str_new("False", 5);
rt_retain(vn_bool(rt_map_has(vn_t20794, vn_t20795)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20796 = rt_retain(v_5228);
VN_OWN Val vn_t20797 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_map_has(vn_t20796, vn_t20797)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t20798 = rt_str_new("prelude must define Unit, True, and False constructors", 54);
rt_call_top(fn_109_fail, 1, (Val[]){vn_t20798});
}));
});
{ VN_OWN Val v_5230 = ({
VN_OWN Val vn_t20799 = get_31_gProgMeta();
VN_OWN Val vn_t20800 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20801 = ({
VN_OWN Val vn_t20805 = ({
VN_OWN Val vn_t20802 = rt_retain(v_5228);
VN_OWN Val vn_t20803 = rt_str_new("True", 4);
VN_OWN Val vn_t20804 = rt_int((int64_t)0LL);
rt_map_get(vn_t20802, vn_t20803, vn_t20804);
});
rt_retain(rt_rec_get(vn_t20805, 139));
});
rt_call_top(fn_111_arrayEnsureSet, 3, (Val[]){vn_t20799, vn_t20800, vn_t20801});
});
{ VN_OWN Val v_5231 = ({
VN_OWN Val vn_t20806 = get_31_gProgMeta();
VN_OWN Val vn_t20807 = rt_int((int64_t)3LL);
VN_OWN Val vn_t20808 = ({
VN_OWN Val vn_t20812 = ({
VN_OWN Val vn_t20809 = rt_retain(v_5228);
VN_OWN Val vn_t20810 = rt_str_new("False", 5);
VN_OWN Val vn_t20811 = rt_int((int64_t)0LL);
rt_map_get(vn_t20809, vn_t20810, vn_t20811);
});
rt_retain(rt_rec_get(vn_t20812, 139));
});
rt_call_top(fn_111_arrayEnsureSet, 3, (Val[]){vn_t20806, vn_t20807, vn_t20808});
});
{
VN_OWN Val vn_t20813 = get_31_gProgMeta();
VN_OWN Val vn_t20814 = rt_int((int64_t)4LL);
VN_OWN Val vn_t20815 = ({
VN_OWN Val vn_t20819 = ({
VN_OWN Val vn_t20816 = rt_retain(v_5228);
VN_OWN Val vn_t20817 = rt_str_new("Unit", 4);
VN_OWN Val vn_t20818 = rt_int((int64_t)0LL);
rt_map_get(vn_t20816, vn_t20817, vn_t20818);
});
rt_retain(rt_rec_get(vn_t20819, 139));
});
vn_result = rt_tail_make(fn_111_arrayEnsureSet, 3, (Val[]){vn_t20813, vn_t20814, vn_t20815});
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
if (!vn_t20741) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_893_resolveProject(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20820 = rt_retain(args[0]);
int vn_t20821 = 0;
if (!vn_t20821) {
if (rt_is_adt(vn_t20820) && rt_adt_tag(vn_t20820) == 0) {
vn_t20821 = 1;
{
{ VN_OWN Val v_5232 = ({
VN_OWN Val vn_t20822 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20823 = ({
VN_OWN Val vn_t20824 = get_9_gLoadOrder();
rt_array_length(vn_t20824);
});
rt_call_top(fn_894_resolveAllModules, 2, (Val[]){vn_t20822, vn_t20823});
});
{
VN_OWN Val vn_t20825 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_892_finalizeProgram, 1, (Val[]){vn_t20825});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t20821) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_894_resolveAllModules(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20826 = rt_retain(args[0]);
VN_OWN Val vn_t20827 = rt_retain(args[1]);
int vn_t20828 = 0;
if (!vn_t20828) {
VN_OWN Val v_5233 = rt_retain(vn_t20826);
VN_OWN Val v_5234 = rt_retain(vn_t20827);
vn_t20828 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20829 = rt_retain(v_5233);
VN_OWN Val vn_t20830 = rt_retain(v_5234);
rt_retain(vn_bool(rt_ge(vn_t20829, vn_t20830)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5235 = ({
VN_OWN Val vn_t20831 = ({
VN_OWN Val vn_t20832 = get_9_gLoadOrder();
VN_OWN Val vn_t20833 = rt_retain(v_5233);
rt_array_get(vn_t20832, vn_t20833);
});
rt_call_top(fn_872_resolveModule, 1, (Val[]){vn_t20831});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t20834 = rt_retain(v_5233);
VN_OWN Val vn_t20835 = rt_int((int64_t)1LL);
rt_add(vn_t20834, vn_t20835);
});
Val vn_ta_1 = rt_retain(v_5234);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t20828) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_895_makeSpecReg(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20836 = rt_retain(args[0]);
int vn_t20837 = 0;
if (!vn_t20837) {
if (rt_is_adt(vn_t20836) && rt_adt_tag(vn_t20836) == 0) {
vn_t20837 = 1;
{
vn_result = ({
VN_OWN Val vn_t20838 = rt_retain(g_ctor_0);
rt_map_new(vn_t20838);
});
goto vn_loop_done;

}


}
}
if (!vn_t20837) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_896_defaultSpecLitType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20839 = rt_retain(args[0]);
int vn_t20840 = 0;
if (!vn_t20840) {
VN_OWN Val v_5236 = rt_retain(vn_t20839);
vn_t20840 = 1;
{
{ VN_OWN Val v_5237 = ({
VN_OWN Val vn_t20841 = rt_retain(v_5236);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t20841});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20842 = ({
VN_OWN Val vn_t20844 = rt_retain(v_5237);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t20844});
});
VN_OWN Val vn_t20843 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t20842, vn_t20843)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5238 = ({
VN_OWN Val vn_t20845 = rt_retain(v_5237);
rt_str_from_int(vn_t20845);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20846 = get_33_gSpecLitVars();
VN_OWN Val vn_t20847 = rt_retain(v_5238);
rt_retain(vn_bool(rt_map_has(vn_t20846, vn_t20847)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5239 = ({
VN_OWN Val vn_t20848 = rt_retain(v_5237);
VN_OWN Val vn_t20849 = ({
VN_OWN Val vn_t20850 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t20850});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t20848, vn_t20849});
});
{
VN_OWN Val vn_t20851 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_545_primInt, 1, (Val[]){vn_t20851});
}
goto vn_loop_done;

}

} else {
vn_result = rt_retain(v_5237);
goto vn_loop_done;

}
}

}

} else {
vn_result = rt_retain(v_5237);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t20840) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_897_schemeHasConstraints(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20852 = rt_retain(args[0]);
int vn_t20853 = 0;
if (!vn_t20853) {
VN_OWN Val v_5240 = rt_retain(vn_t20852);
vn_t20853 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20854 = ({
VN_OWN Val vn_t20856 = rt_retain(v_5240);
rt_array_length(vn_t20856);
});
VN_OWN Val vn_t20855 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20854, vn_t20855)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20857 = ({
VN_OWN Val vn_t20859 = ({
VN_OWN Val vn_t20862 = ({
VN_OWN Val vn_t20860 = rt_retain(v_5240);
VN_OWN Val vn_t20861 = rt_int((int64_t)0LL);
rt_array_get(vn_t20860, vn_t20861);
});
rt_retain(rt_rec_get(vn_t20862, 175));
});
rt_array_length(vn_t20859);
});
VN_OWN Val vn_t20858 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t20857, vn_t20858)));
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
if (!vn_t20853) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_898_fiHasConstraints(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20863 = rt_retain(args[0]);
int vn_t20864 = 0;
if (!vn_t20864) {
VN_OWN Val v_5241 = rt_retain(vn_t20863);
vn_t20864 = 1;
{
{
VN_OWN Val vn_t20865 = ({
VN_OWN Val vn_t20866 = rt_retain(v_5241);
rt_retain(rt_rec_get(vn_t20866, 188));
});
vn_result = rt_tail_make(fn_897_schemeHasConstraints, 1, (Val[]){vn_t20865});
}
goto vn_loop_done;

}

}
if (!vn_t20864) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_899_viHasConstraints(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20867 = rt_retain(args[0]);
int vn_t20868 = 0;
if (!vn_t20868) {
VN_OWN Val v_5242 = rt_retain(vn_t20867);
vn_t20868 = 1;
{
{
VN_OWN Val vn_t20869 = ({
VN_OWN Val vn_t20870 = rt_retain(v_5242);
rt_retain(rt_rec_get(vn_t20870, 189));
});
vn_result = rt_tail_make(fn_897_schemeHasConstraints, 1, (Val[]){vn_t20869});
}
goto vn_loop_done;

}

}
if (!vn_t20868) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_900_lookupInstanceRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20871 = rt_retain(args[0]);
VN_OWN Val vn_t20872 = rt_retain(args[1]);
int vn_t20873 = 0;
if (!vn_t20873) {
VN_OWN Val v_5243 = rt_retain(vn_t20871);
VN_OWN Val v_5244 = rt_retain(vn_t20872);
vn_t20873 = 1;
{
{ VN_OWN Val v_5245 = ({
VN_OWN Val vn_t20874 = rt_retain(v_5244);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t20874});
});
{ VN_OWN Val v_5246 = ({
VN_OWN Val vn_t20875 = ({
VN_OWN Val vn_t20877 = ({
VN_OWN Val vn_t20879 = rt_retain(v_5243);
rt_retain(rt_rec_get(vn_t20879, 190));
});
VN_OWN Val vn_t20878 = rt_str_new("|", 1);
rt_str_concat(vn_t20877, vn_t20878);
});
VN_OWN Val vn_t20876 = ({
VN_OWN Val vn_t20880 = rt_retain(v_5245);
rt_call_top(fn_860_typeKeyOf, 1, (Val[]){vn_t20880});
});
rt_str_concat(vn_t20875, vn_t20876);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20881 = get_14_gInstances();
VN_OWN Val vn_t20882 = rt_retain(v_5246);
rt_retain(vn_bool(rt_map_has(vn_t20881, vn_t20882)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20883 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20884 = ({
VN_OWN Val vn_t20885 = get_14_gInstances();
VN_OWN Val vn_t20886 = rt_retain(v_5246);
VN_OWN Val vn_t20887 = rt_int((int64_t)0LL);
rt_map_get(vn_t20885, vn_t20886, vn_t20887);
});
rt_alloc_rec(2, (const uint32_t[]){136, 235}, (const Val[]){vn_t20883, vn_t20884});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20888 = ({
VN_OWN Val vn_t20890 = rt_retain(v_5245);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t20890});
});
VN_OWN Val vn_t20889 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t20888, vn_t20889)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5247 = ({
VN_OWN Val vn_t20891 = ({
VN_OWN Val vn_t20892 = rt_retain(v_5245);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t20892});
});
VN_OWN Val vn_t20893 = rt_int((int64_t)1LL);
rt_array_get(vn_t20891, vn_t20893);
});
{ VN_OWN Val v_5248 = ({
VN_OWN Val vn_t20894 = ({
VN_OWN Val vn_t20896 = ({
VN_OWN Val vn_t20898 = rt_retain(v_5243);
rt_retain(rt_rec_get(vn_t20898, 190));
});
VN_OWN Val vn_t20897 = rt_str_new("|", 1);
rt_str_concat(vn_t20896, vn_t20897);
});
VN_OWN Val vn_t20895 = rt_retain(v_5247);
rt_str_concat(vn_t20894, vn_t20895);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20899 = get_14_gInstances();
VN_OWN Val vn_t20900 = rt_retain(v_5248);
rt_retain(vn_bool(rt_map_has(vn_t20899, vn_t20900)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20901 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20902 = ({
VN_OWN Val vn_t20903 = get_14_gInstances();
VN_OWN Val vn_t20904 = rt_retain(v_5248);
VN_OWN Val vn_t20905 = rt_int((int64_t)0LL);
rt_map_get(vn_t20903, vn_t20904, vn_t20905);
});
rt_alloc_rec(2, (const uint32_t[]){136, 235}, (const Val[]){vn_t20901, vn_t20902});
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t20906 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20907 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){136, 235}, (const Val[]){vn_t20906, vn_t20907});
});
goto vn_loop_done;

}
}

}

}

} else {
vn_result = ({
VN_OWN Val vn_t20908 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20909 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){136, 235}, (const Val[]){vn_t20908, vn_t20909});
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
if (!vn_t20873) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_901_lookupInstanceMethod(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20910 = rt_retain(args[0]);
VN_OWN Val vn_t20911 = rt_retain(args[1]);
VN_OWN Val vn_t20912 = rt_retain(args[2]);
int vn_t20913 = 0;
if (!vn_t20913) {
VN_OWN Val v_5249 = rt_retain(vn_t20910);
VN_OWN Val v_5250 = rt_retain(vn_t20911);
VN_OWN Val v_5251 = rt_retain(vn_t20912);
vn_t20913 = 1;
{
{ VN_OWN Val v_5252 = ({
VN_OWN Val vn_t20914 = rt_retain(v_5249);
VN_OWN Val vn_t20915 = rt_retain(v_5250);
rt_call_top(fn_900_lookupInstanceRecord, 2, (Val[]){vn_t20914, vn_t20915});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20916 = ({
VN_OWN Val vn_t20918 = rt_retain(v_5252);
rt_retain(rt_rec_get(vn_t20918, 136));
});
VN_OWN Val vn_t20917 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20916, vn_t20917)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20919 = ({
VN_OWN Val vn_t20920 = ({
VN_OWN Val vn_t20922 = ({
VN_OWN Val vn_t20924 = ({
VN_OWN Val vn_t20926 = rt_str_new("no instance for class '", 23);
VN_OWN Val vn_t20927 = ({
VN_OWN Val vn_t20928 = rt_retain(v_5249);
rt_retain(rt_rec_get(vn_t20928, 190));
});
rt_str_concat(vn_t20926, vn_t20927);
});
VN_OWN Val vn_t20925 = rt_str_new("' at type '", 11);
rt_str_concat(vn_t20924, vn_t20925);
});
VN_OWN Val vn_t20923 = ({
VN_OWN Val vn_t20929 = ({
VN_OWN Val vn_t20930 = rt_retain(v_5250);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t20930});
});
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t20929});
});
rt_str_concat(vn_t20922, vn_t20923);
});
VN_OWN Val vn_t20921 = rt_str_new("'", 1);
rt_str_concat(vn_t20920, vn_t20921);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t20919});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20931 = ({
VN_OWN Val vn_t20933 = ({
VN_OWN Val vn_t20932 = rt_retain(v_5252);
rt_retain(rt_rec_get(vn_t20932, 235));
});
rt_retain(rt_rec_get(vn_t20933, 193));
});
VN_OWN Val vn_t20934 = rt_retain(v_5251);
rt_retain(vn_bool(rt_map_has(vn_t20931, vn_t20934)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20935 = ({
VN_OWN Val vn_t20937 = ({
VN_OWN Val vn_t20936 = rt_retain(v_5252);
rt_retain(rt_rec_get(vn_t20936, 235));
});
rt_retain(rt_rec_get(vn_t20937, 193));
});
VN_OWN Val vn_t20938 = rt_retain(v_5251);
VN_OWN Val vn_t20939 = rt_int((int64_t)0LL);
rt_map_get(vn_t20935, vn_t20938, vn_t20939);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t20940 = ({
VN_OWN Val vn_t20941 = ({
VN_OWN Val vn_t20943 = ({
VN_OWN Val vn_t20945 = ({
VN_OWN Val vn_t20947 = ({
VN_OWN Val vn_t20949 = ({
VN_OWN Val vn_t20951 = rt_str_new("instance for class '", 20);
VN_OWN Val vn_t20952 = ({
VN_OWN Val vn_t20953 = rt_retain(v_5249);
rt_retain(rt_rec_get(vn_t20953, 190));
});
rt_str_concat(vn_t20951, vn_t20952);
});
VN_OWN Val vn_t20950 = rt_str_new("' at type '", 11);
rt_str_concat(vn_t20949, vn_t20950);
});
VN_OWN Val vn_t20948 = ({
VN_OWN Val vn_t20954 = ({
VN_OWN Val vn_t20955 = rt_retain(v_5250);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t20955});
});
rt_call_top(fn_860_typeKeyOf, 1, (Val[]){vn_t20954});
});
rt_str_concat(vn_t20947, vn_t20948);
});
VN_OWN Val vn_t20946 = rt_str_new("' is missing method '", 21);
rt_str_concat(vn_t20945, vn_t20946);
});
VN_OWN Val vn_t20944 = rt_retain(v_5251);
rt_str_concat(vn_t20943, vn_t20944);
});
VN_OWN Val vn_t20942 = rt_str_new("'", 1);
rt_str_concat(vn_t20941, vn_t20942);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t20940});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t20913) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_904_findClassMethodInSafe(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20956 = rt_retain(args[0]);
VN_OWN Val vn_t20957 = rt_retain(args[1]);
int vn_t20958 = 0;
if (!vn_t20958) {
VN_OWN Val v_5261 = rt_retain(vn_t20956);
VN_OWN Val v_5262 = rt_retain(vn_t20957);
vn_t20958 = 1;
{
{ VN_OWN Val v_5263 = ({
VN_OWN Val vn_t20959 = rt_retain(v_5261);
rt_retain(rt_rec_get(vn_t20959, 200));
});
{
VN_OWN Val vn_t20960 = rt_retain(v_5263);
VN_OWN Val vn_t20961 = rt_retain(v_5262);
VN_OWN Val vn_t20962 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20963 = ({
VN_OWN Val vn_t20964 = rt_retain(v_5263);
rt_array_length(vn_t20964);
});
vn_result = rt_tail_make(fn_905_findClassMethodInSafeLoop, 4, (Val[]){vn_t20960, vn_t20961, vn_t20962, vn_t20963});
}
goto vn_loop_done;

}

}

}
if (!vn_t20958) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_905_findClassMethodInSafeLoop(Val *env, Val *args) {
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
VN_OWN Val vn_t20965 = rt_retain(args[0]);
VN_OWN Val vn_t20966 = rt_retain(args[1]);
VN_OWN Val vn_t20967 = rt_retain(args[2]);
VN_OWN Val vn_t20968 = rt_retain(args[3]);
int vn_t20969 = 0;
if (!vn_t20969) {
VN_OWN Val v_5264 = rt_retain(vn_t20965);
VN_OWN Val v_5265 = rt_retain(vn_t20966);
VN_OWN Val v_5266 = rt_retain(vn_t20967);
VN_OWN Val v_5267 = rt_retain(vn_t20968);
vn_t20969 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20970 = rt_retain(v_5266);
VN_OWN Val vn_t20971 = rt_retain(v_5267);
rt_retain(vn_bool(rt_ge(vn_t20970, vn_t20971)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5268 = ({
VN_OWN Val vn_t20972 = rt_retain(v_5264);
VN_OWN Val vn_t20973 = rt_retain(v_5266);
rt_array_get(vn_t20972, vn_t20973);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20974 = ({
VN_OWN Val vn_t20976 = rt_retain(v_5268);
rt_retain(rt_rec_get(vn_t20976, 160));
});
VN_OWN Val vn_t20975 = rt_retain(v_5265);
rt_retain(vn_bool(rt_eq(vn_t20974, vn_t20975)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5268);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5264);
Val vn_ta_1 = rt_retain(v_5265);
Val vn_ta_2 = ({
VN_OWN Val vn_t20977 = rt_retain(v_5266);
VN_OWN Val vn_t20978 = rt_int((int64_t)1LL);
rt_add(vn_t20977, vn_t20978);
});
Val vn_ta_3 = rt_retain(v_5267);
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
if (!vn_t20969) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_906_ctxFindClassType(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20979 = rt_retain(args[0]);
VN_OWN Val vn_t20980 = rt_retain(args[1]);
int vn_t20981 = 0;
if (!vn_t20981) {
VN_OWN Val v_5269 = rt_retain(vn_t20979);
VN_OWN Val v_5270 = rt_retain(vn_t20980);
vn_t20981 = 1;
{
{
VN_OWN Val vn_t20982 = rt_retain(v_5269);
VN_OWN Val vn_t20983 = rt_retain(v_5270);
VN_OWN Val vn_t20984 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20985 = ({
VN_OWN Val vn_t20986 = rt_retain(v_5269);
rt_array_length(vn_t20986);
});
vn_result = rt_tail_make(fn_907_ctxFindClassTypeLoop, 4, (Val[]){vn_t20982, vn_t20983, vn_t20984, vn_t20985});
}
goto vn_loop_done;

}

}
if (!vn_t20981) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_907_ctxFindClassTypeLoop(Val *env, Val *args) {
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
VN_OWN Val vn_t20987 = rt_retain(args[0]);
VN_OWN Val vn_t20988 = rt_retain(args[1]);
VN_OWN Val vn_t20989 = rt_retain(args[2]);
VN_OWN Val vn_t20990 = rt_retain(args[3]);
int vn_t20991 = 0;
if (!vn_t20991) {
VN_OWN Val v_5271 = rt_retain(vn_t20987);
VN_OWN Val v_5272 = rt_retain(vn_t20988);
VN_OWN Val v_5273 = rt_retain(vn_t20989);
VN_OWN Val v_5274 = rt_retain(vn_t20990);
vn_t20991 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20992 = rt_retain(v_5273);
VN_OWN Val vn_t20993 = rt_retain(v_5274);
rt_retain(vn_bool(rt_ge(vn_t20992, vn_t20993)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20994 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20995 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){136, 26}, (const Val[]){vn_t20994, vn_t20995});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5275 = ({
VN_OWN Val vn_t20996 = rt_retain(v_5271);
VN_OWN Val vn_t20997 = rt_retain(v_5273);
rt_array_get(vn_t20996, vn_t20997);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20998 = ({
VN_OWN Val vn_t21000 = ({
VN_OWN Val vn_t21001 = rt_retain(v_5275);
rt_retain(rt_rec_get(vn_t21001, 178));
});
VN_OWN Val vn_t21002 = rt_retain(v_5272);
rt_call_top(fn_736_classIsSubclassOf, 2, (Val[]){vn_t21000, vn_t21002});
});
VN_OWN Val vn_t20999 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20998, vn_t20999)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t21003 = rt_int((int64_t)1LL);
VN_OWN Val vn_t21004 = ({
VN_OWN Val vn_t21005 = ({
VN_OWN Val vn_t21006 = rt_retain(v_5275);
rt_retain(rt_rec_get(vn_t21006, 176));
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t21005});
});
rt_alloc_rec(2, (const uint32_t[]){136, 26}, (const Val[]){vn_t21003, vn_t21004});
});
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5271);
Val vn_ta_1 = rt_retain(v_5272);
Val vn_ta_2 = ({
VN_OWN Val vn_t21007 = rt_retain(v_5273);
VN_OWN Val vn_t21008 = rt_int((int64_t)1LL);
rt_add(vn_t21007, vn_t21008);
});
Val vn_ta_3 = rt_retain(v_5274);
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
if (!vn_t20991) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_908_ctxSatisfiesMethodClass(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21009 = rt_retain(args[0]);
VN_OWN Val vn_t21010 = rt_retain(args[1]);
int vn_t21011 = 0;
if (!vn_t21011) {
VN_OWN Val v_5276 = rt_retain(vn_t21009);
VN_OWN Val v_5277 = rt_retain(vn_t21010);
vn_t21011 = 1;
{
{
VN_OWN Val vn_t21012 = rt_retain(v_5276);
VN_OWN Val vn_t21013 = rt_retain(v_5277);
vn_result = rt_tail_make(fn_906_ctxFindClassType, 2, (Val[]){vn_t21012, vn_t21013});
}
goto vn_loop_done;

}

}
if (!vn_t21011) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_909_specInstantiateMethod(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21014 = rt_retain(args[0]);
int vn_t21015 = 0;
if (!vn_t21015) {
VN_OWN Val v_5278 = rt_retain(vn_t21014);
vn_t21015 = 1;
{
{ VN_OWN Val v_5279 = ({
VN_OWN Val vn_t21016 = ({
VN_OWN Val vn_t21017 = ({
VN_OWN Val vn_t21018 = rt_retain(v_5278);
rt_retain(rt_rec_get(vn_t21018, 191));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t21017});
});
VN_OWN Val vn_t21019 = rt_int((int64_t)0LL);
rt_call_top(fn_608_tyInstantiateScheme, 2, (Val[]){vn_t21016, vn_t21019});
});
{ VN_OWN Val v_5280 = ({
VN_OWN Val vn_t21020 = ({
VN_OWN Val vn_t21021 = rt_retain(v_5278);
rt_retain(rt_rec_get(vn_t21021, 228));
});
rt_str_from_int(vn_t21020);
});
{ VN_OWN Val v_5281 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21022 = ({
VN_OWN Val vn_t21023 = rt_retain(v_5279);
rt_retain(rt_rec_get(vn_t21023, 177));
});
VN_OWN Val vn_t21024 = rt_retain(v_5280);
rt_retain(vn_bool(rt_map_has(vn_t21022, vn_t21024)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21025 = ({
VN_OWN Val vn_t21026 = rt_retain(v_5279);
rt_retain(rt_rec_get(vn_t21026, 177));
});
VN_OWN Val vn_t21027 = rt_retain(v_5280);
VN_OWN Val vn_t21028 = rt_int((int64_t)0LL);
rt_map_get(vn_t21025, vn_t21027, vn_t21028);
})) : (({
VN_OWN Val vn_t21029 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t21029});
}));
});
vn_result = ({
VN_OWN Val vn_t21030 = ({
VN_OWN Val vn_t21031 = rt_retain(v_5279);
rt_retain(rt_rec_get(vn_t21031, 26));
});
VN_OWN Val vn_t21032 = rt_retain(v_5281);
VN_OWN Val vn_t21033 = ({
VN_OWN Val vn_t21034 = rt_retain(v_5279);
rt_retain(rt_rec_get(vn_t21034, 177));
});
rt_alloc_rec(3, (const uint32_t[]){26, 236, 177}, (const Val[]){vn_t21030, vn_t21032, vn_t21033});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t21015) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_910_applySpecArgTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t21035 = rt_retain(args[0]);
VN_OWN Val vn_t21036 = rt_retain(args[1]);
VN_OWN Val vn_t21037 = rt_retain(args[2]);
VN_OWN Val vn_t21038 = rt_retain(args[3]);
int vn_t21039 = 0;
if (!vn_t21039) {
VN_OWN Val v_5282 = rt_retain(vn_t21035);
VN_OWN Val v_5283 = rt_retain(vn_t21036);
VN_OWN Val v_5284 = rt_retain(vn_t21037);
VN_OWN Val v_5285 = rt_retain(vn_t21038);
vn_t21039 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21040 = rt_retain(v_5284);
VN_OWN Val vn_t21041 = rt_retain(v_5285);
rt_retain(vn_bool(rt_ge(vn_t21040, vn_t21041)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5282);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5286 = ({
VN_OWN Val vn_t21042 = rt_retain(v_5282);
VN_OWN Val vn_t21043 = ({
VN_OWN Val vn_t21044 = rt_retain(v_5283);
VN_OWN Val vn_t21045 = rt_retain(v_5284);
rt_array_get(vn_t21044, vn_t21045);
});
rt_call_top(fn_599_tyApplyTypeInfo, 2, (Val[]){vn_t21042, vn_t21043});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t21046 = rt_retain(v_5286);
rt_retain(rt_rec_get(vn_t21046, 47));
});
Val vn_ta_1 = rt_retain(v_5283);
Val vn_ta_2 = ({
VN_OWN Val vn_t21047 = rt_retain(v_5284);
VN_OWN Val vn_t21048 = rt_int((int64_t)1LL);
rt_add(vn_t21047, vn_t21048);
});
Val vn_ta_3 = rt_retain(v_5285);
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
if (!vn_t21039) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_911_specMethodApply(Val *env, Val *args) {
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
VN_OWN Val vn_t21049 = rt_retain(args[0]);
VN_OWN Val vn_t21050 = rt_retain(args[1]);
VN_OWN Val vn_t21051 = rt_retain(args[2]);
VN_OWN Val vn_t21052 = rt_retain(args[3]);
int vn_t21053 = 0;
if (!vn_t21053) {
VN_OWN Val v_5287 = rt_retain(vn_t21049);
VN_OWN Val v_5288 = rt_retain(vn_t21050);
VN_OWN Val v_5289 = rt_retain(vn_t21051);
VN_OWN Val v_5290 = rt_retain(vn_t21052);
vn_t21053 = 1;
{
{ VN_OWN Val v_5291 = ({
VN_OWN Val vn_t21054 = rt_retain(v_5287);
rt_call_top(fn_909_specInstantiateMethod, 1, (Val[]){vn_t21054});
});
{ VN_OWN Val v_5292 = ({
VN_OWN Val vn_t21055 = ({
VN_OWN Val vn_t21056 = rt_retain(v_5291);
rt_retain(rt_rec_get(vn_t21056, 26));
});
VN_OWN Val vn_t21057 = rt_retain(v_5288);
VN_OWN Val vn_t21058 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21059 = ({
VN_OWN Val vn_t21060 = rt_retain(v_5288);
rt_array_length(vn_t21060);
});
rt_call_top(fn_910_applySpecArgTypes, 4, (Val[]){vn_t21055, vn_t21057, vn_t21058, vn_t21059});
});
vn_result = ({
VN_OWN Val vn_t21061 = ({
VN_OWN Val vn_t21062 = rt_retain(v_5292);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t21062});
});
VN_OWN Val vn_t21063 = ({
VN_OWN Val vn_t21064 = rt_retain(g_ctor_139);
VN_OWN Val vn_t21065 = rt_retain(v_5287);
VN_OWN Val vn_t21066 = rt_retain(v_5289);
VN_OWN Val vn_t21067 = ({
VN_OWN Val vn_t21068 = rt_retain(v_5291);
rt_retain(rt_rec_get(vn_t21068, 236));
});
rt_alloc_rec(4, (const uint32_t[]){7, 156, 12, 237}, (const Val[]){vn_t21064, vn_t21065, vn_t21066, vn_t21067});
});
rt_alloc_rec(2, (const uint32_t[]){26, 25}, (const Val[]){vn_t21061, vn_t21063});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t21053) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_912_specKeyParts(Val *env, Val *args) {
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
VN_OWN Val vn_t21069 = rt_retain(args[0]);
VN_OWN Val vn_t21070 = rt_retain(args[1]);
VN_OWN Val vn_t21071 = rt_retain(args[2]);
VN_OWN Val vn_t21072 = rt_retain(args[3]);
VN_OWN Val vn_t21073 = rt_retain(args[4]);
int vn_t21074 = 0;
if (!vn_t21074) {
VN_OWN Val v_5293 = rt_retain(vn_t21069);
VN_OWN Val v_5294 = rt_retain(vn_t21070);
VN_OWN Val v_5295 = rt_retain(vn_t21071);
VN_OWN Val v_5296 = rt_retain(vn_t21072);
VN_OWN Val v_5297 = rt_retain(vn_t21073);
vn_t21074 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21075 = rt_retain(v_5296);
VN_OWN Val vn_t21076 = rt_retain(v_5297);
rt_retain(vn_bool(rt_ge(vn_t21075, vn_t21076)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5298 = ({
VN_OWN Val vn_t21077 = rt_retain(v_5293);
VN_OWN Val vn_t21078 = rt_retain(v_5296);
rt_array_get(vn_t21077, vn_t21078);
});
{ VN_OWN Val v_5299 = ({
VN_OWN Val vn_t21079 = rt_retain(v_5298);
rt_str_from_int(vn_t21079);
});
{ VN_OWN Val v_5300 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21080 = rt_retain(v_5294);
VN_OWN Val vn_t21081 = rt_retain(v_5299);
rt_retain(vn_bool(rt_map_has(vn_t21080, vn_t21081)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21082 = rt_retain(v_5294);
VN_OWN Val vn_t21083 = rt_retain(v_5299);
VN_OWN Val vn_t21084 = rt_int((int64_t)0LL);
rt_map_get(vn_t21082, vn_t21083, vn_t21084);
})) : (rt_retain(v_5298));
});
{ VN_OWN Val v_5301 = ({
VN_OWN Val vn_t21085 = ({
VN_OWN Val vn_t21086 = ({
VN_OWN Val vn_t21087 = rt_retain(v_5300);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t21087});
});
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t21086});
});
rt_call_top(fn_896_defaultSpecLitType, 1, (Val[]){vn_t21085});
});
{ VN_OWN Val v_5302 = ({
VN_OWN Val vn_t21088 = rt_retain(v_5295);
VN_OWN Val vn_t21089 = ({
VN_OWN Val vn_t21090 = rt_retain(v_5301);
rt_call_top(fn_860_typeKeyOf, 1, (Val[]){vn_t21090});
});
(rt_array_push(vn_t21088, vn_t21089), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5293);
Val vn_ta_1 = rt_retain(v_5294);
Val vn_ta_2 = rt_retain(v_5295);
Val vn_ta_3 = ({
VN_OWN Val vn_t21091 = rt_retain(v_5296);
VN_OWN Val vn_t21092 = rt_int((int64_t)1LL);
rt_add(vn_t21091, vn_t21092);
});
Val vn_ta_4 = rt_retain(v_5297);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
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
if (!vn_t21074) rt_match_fail();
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
Val fn_913_specKeyFor(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21093 = rt_retain(args[0]);
VN_OWN Val vn_t21094 = rt_retain(args[1]);
int vn_t21095 = 0;
if (!vn_t21095) {
VN_OWN Val v_5303 = rt_retain(vn_t21093);
VN_OWN Val v_5304 = rt_retain(vn_t21094);
vn_t21095 = 1;
{
{ VN_OWN Val v_5305 = ({
VN_OWN Val vn_t21096 = ({
VN_OWN Val vn_t21097 = rt_retain(v_5303);
rt_retain(rt_rec_get(vn_t21097, 188));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t21096});
});
{ VN_OWN Val v_5306 = ({
VN_OWN Val vn_t21098 = rt_retain(g_ctor_0);
rt_array_new(vn_t21098);
});
{ VN_OWN Val v_5307 = ({
VN_OWN Val vn_t21099 = ({
VN_OWN Val vn_t21100 = rt_retain(v_5305);
rt_retain(rt_rec_get(vn_t21100, 173));
});
VN_OWN Val vn_t21101 = ({
VN_OWN Val vn_t21102 = rt_retain(v_5304);
rt_retain(rt_rec_get(vn_t21102, 177));
});
VN_OWN Val vn_t21103 = rt_retain(v_5306);
VN_OWN Val vn_t21104 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21105 = ({
VN_OWN Val vn_t21106 = ({
VN_OWN Val vn_t21107 = rt_retain(v_5305);
rt_retain(rt_rec_get(vn_t21107, 173));
});
rt_array_length(vn_t21106);
});
rt_call_top(fn_912_specKeyParts, 5, (Val[]){vn_t21099, vn_t21101, vn_t21103, vn_t21104, vn_t21105});
});
vn_result = ({
VN_OWN Val vn_t21108 = ({
VN_OWN Val vn_t21110 = ({
VN_OWN Val vn_t21112 = ({
VN_OWN Val vn_t21113 = rt_retain(v_5303);
rt_retain(rt_rec_get(vn_t21113, 205));
});
rt_str_from_int(vn_t21112);
});
VN_OWN Val vn_t21111 = rt_str_new("#", 1);
rt_str_concat(vn_t21110, vn_t21111);
});
VN_OWN Val vn_t21109 = ({
VN_OWN Val vn_t21114 = ({
VN_OWN Val vn_t21115 = rt_retain(v_5306);
VN_OWN Val vn_t21116 = rt_str_new("|", 1);
rt_call_top(fn_119_joinWith, 2, (Val[]){vn_t21115, vn_t21116});
});
rt_call_top(fn_110_cat, 1, (Val[]){vn_t21114});
});
rt_str_concat(vn_t21108, vn_t21109);
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t21095) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_914_buildCloneSubst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21117 = rt_retain(args[0]);
VN_OWN Val vn_t21118 = rt_retain(args[1]);
int vn_t21119 = 0;
if (!vn_t21119) {
VN_OWN Val v_5308 = rt_retain(vn_t21117);
VN_OWN Val v_5309 = rt_retain(vn_t21118);
vn_t21119 = 1;
{
{ VN_OWN Val v_5310 = ({
VN_OWN Val vn_t21120 = rt_retain(g_ctor_0);
rt_map_new(vn_t21120);
});
{ VN_OWN Val v_5311 = ({
VN_OWN Val vn_t21121 = rt_retain(v_5308);
VN_OWN Val vn_t21122 = rt_retain(v_5309);
VN_OWN Val vn_t21123 = rt_retain(v_5310);
VN_OWN Val vn_t21124 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21125 = ({
VN_OWN Val vn_t21126 = rt_retain(v_5308);
rt_array_length(vn_t21126);
});
rt_call_top(fn_915_buildCloneSubstLoop, 5, (Val[]){vn_t21121, vn_t21122, vn_t21123, vn_t21124, vn_t21125});
});
vn_result = rt_retain(v_5310);
goto vn_loop_done;

}

}

}

}
if (!vn_t21119) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_915_buildCloneSubstLoop(Val *env, Val *args) {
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
VN_OWN Val vn_t21127 = rt_retain(args[0]);
VN_OWN Val vn_t21128 = rt_retain(args[1]);
VN_OWN Val vn_t21129 = rt_retain(args[2]);
VN_OWN Val vn_t21130 = rt_retain(args[3]);
VN_OWN Val vn_t21131 = rt_retain(args[4]);
int vn_t21132 = 0;
if (!vn_t21132) {
VN_OWN Val v_5312 = rt_retain(vn_t21127);
VN_OWN Val v_5313 = rt_retain(vn_t21128);
VN_OWN Val v_5314 = rt_retain(vn_t21129);
VN_OWN Val v_5315 = rt_retain(vn_t21130);
VN_OWN Val v_5316 = rt_retain(vn_t21131);
vn_t21132 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21133 = rt_retain(v_5315);
VN_OWN Val vn_t21134 = rt_retain(v_5316);
rt_retain(vn_bool(rt_ge(vn_t21133, vn_t21134)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5317 = ({
VN_OWN Val vn_t21135 = rt_retain(v_5312);
VN_OWN Val vn_t21136 = rt_retain(v_5315);
rt_array_get(vn_t21135, vn_t21136);
});
{ VN_OWN Val v_5318 = ({
VN_OWN Val vn_t21137 = rt_retain(v_5317);
rt_str_from_int(vn_t21137);
});
{ VN_OWN Val v_5319 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21138 = rt_retain(v_5313);
VN_OWN Val vn_t21139 = rt_retain(v_5318);
rt_retain(vn_bool(rt_map_has(vn_t21138, vn_t21139)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21140 = rt_retain(v_5313);
VN_OWN Val vn_t21141 = rt_retain(v_5318);
VN_OWN Val vn_t21142 = rt_int((int64_t)0LL);
rt_map_get(vn_t21140, vn_t21141, vn_t21142);
})) : (rt_retain(v_5317));
});
{ VN_OWN Val v_5320 = ({
VN_OWN Val vn_t21143 = ({
VN_OWN Val vn_t21144 = ({
VN_OWN Val vn_t21145 = rt_retain(v_5319);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t21145});
});
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t21144});
});
rt_call_top(fn_896_defaultSpecLitType, 1, (Val[]){vn_t21143});
});
{ VN_OWN Val v_5321 = ({
VN_OWN Val vn_t21146 = rt_retain(v_5314);
VN_OWN Val vn_t21147 = rt_retain(v_5318);
VN_OWN Val vn_t21148 = rt_retain(v_5320);
(rt_map_set(vn_t21146, vn_t21147, vn_t21148), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5312);
Val vn_ta_1 = rt_retain(v_5313);
Val vn_ta_2 = rt_retain(v_5314);
Val vn_ta_3 = ({
VN_OWN Val vn_t21149 = rt_retain(v_5315);
VN_OWN Val vn_t21150 = rt_int((int64_t)1LL);
rt_add(vn_t21149, vn_t21150);
});
Val vn_ta_4 = rt_retain(v_5316);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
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
if (!vn_t21132) rt_match_fail();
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
Val fn_916_cloneSpecConstraints(Val *env, Val *args) {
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
VN_OWN Val vn_t21151 = rt_retain(args[0]);
VN_OWN Val vn_t21152 = rt_retain(args[1]);
VN_OWN Val vn_t21153 = rt_retain(args[2]);
VN_OWN Val vn_t21154 = rt_retain(args[3]);
VN_OWN Val vn_t21155 = rt_retain(args[4]);
int vn_t21156 = 0;
if (!vn_t21156) {
VN_OWN Val v_5322 = rt_retain(vn_t21151);
VN_OWN Val v_5323 = rt_retain(vn_t21152);
VN_OWN Val v_5324 = rt_retain(vn_t21153);
VN_OWN Val v_5325 = rt_retain(vn_t21154);
VN_OWN Val v_5326 = rt_retain(vn_t21155);
vn_t21156 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21157 = rt_retain(v_5325);
VN_OWN Val vn_t21158 = rt_retain(v_5326);
rt_retain(vn_bool(rt_ge(vn_t21157, vn_t21158)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5327 = ({
VN_OWN Val vn_t21159 = rt_retain(v_5322);
VN_OWN Val vn_t21160 = rt_retain(v_5325);
rt_array_get(vn_t21159, vn_t21160);
});
{ VN_OWN Val v_5328 = ({
VN_OWN Val vn_t21161 = ({
VN_OWN Val vn_t21162 = ({
VN_OWN Val vn_t21163 = rt_retain(v_5327);
rt_retain(rt_rec_get(vn_t21163, 176));
});
VN_OWN Val vn_t21164 = rt_retain(v_5324);
rt_call_top(fn_610_tyCloneSubst, 2, (Val[]){vn_t21162, vn_t21164});
});
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t21161});
});
{ VN_OWN Val v_5329 = ({
VN_OWN Val vn_t21165 = rt_retain(v_5323);
VN_OWN Val vn_t21166 = ({
VN_OWN Val vn_t21167 = ({
VN_OWN Val vn_t21168 = rt_retain(v_5327);
rt_retain(rt_rec_get(vn_t21168, 178));
});
VN_OWN Val vn_t21169 = rt_retain(v_5328);
rt_alloc_rec(2, (const uint32_t[]){178, 176}, (const Val[]){vn_t21167, vn_t21169});
});
(rt_array_push(vn_t21165, vn_t21166), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5322);
Val vn_ta_1 = rt_retain(v_5323);
Val vn_ta_2 = rt_retain(v_5324);
Val vn_ta_3 = ({
VN_OWN Val vn_t21170 = rt_retain(v_5325);
VN_OWN Val vn_t21171 = rt_int((int64_t)1LL);
rt_add(vn_t21170, vn_t21171);
});
Val vn_ta_4 = rt_retain(v_5326);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

}

}

}
}

}

}
if (!vn_t21156) rt_match_fail();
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
Val fn_917_getOrCreateSpecClone(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21172 = rt_retain(args[0]);
VN_OWN Val vn_t21173 = rt_retain(args[1]);
int vn_t21174 = 0;
if (!vn_t21174) {
VN_OWN Val v_5330 = rt_retain(vn_t21172);
VN_OWN Val v_5331 = rt_retain(vn_t21173);
vn_t21174 = 1;
{
{ VN_OWN Val v_5332 = ({
VN_OWN Val vn_t21175 = rt_retain(v_5330);
VN_OWN Val vn_t21176 = rt_retain(v_5331);
rt_call_top(fn_913_specKeyFor, 2, (Val[]){vn_t21175, vn_t21176});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21177 = get_32_gSpecReg();
VN_OWN Val vn_t21178 = rt_retain(v_5332);
rt_retain(vn_bool(rt_map_has(vn_t21177, vn_t21178)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t21179 = get_32_gSpecReg();
VN_OWN Val vn_t21180 = rt_retain(v_5332);
VN_OWN Val vn_t21181 = rt_int((int64_t)0LL);
rt_map_get(vn_t21179, vn_t21180, vn_t21181);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5333 = ({
VN_OWN Val vn_t21182 = ({
VN_OWN Val vn_t21183 = rt_retain(v_5330);
rt_retain(rt_rec_get(vn_t21183, 188));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t21182});
});
{ VN_OWN Val v_5334 = ({
VN_OWN Val vn_t21184 = ({
VN_OWN Val vn_t21185 = rt_retain(v_5333);
rt_retain(rt_rec_get(vn_t21185, 173));
});
VN_OWN Val vn_t21186 = ({
VN_OWN Val vn_t21187 = rt_retain(v_5331);
rt_retain(rt_rec_get(vn_t21187, 177));
});
rt_call_top(fn_914_buildCloneSubst, 2, (Val[]){vn_t21184, vn_t21186});
});
{ VN_OWN Val v_5335 = ({
VN_OWN Val vn_t21188 = ({
VN_OWN Val vn_t21189 = ({
VN_OWN Val vn_t21190 = rt_retain(v_5333);
rt_retain(rt_rec_get(vn_t21190, 174));
});
VN_OWN Val vn_t21191 = rt_retain(v_5334);
rt_call_top(fn_610_tyCloneSubst, 2, (Val[]){vn_t21189, vn_t21191});
});
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t21188});
});
{ VN_OWN Val v_5336 = ({
VN_OWN Val vn_t21192 = rt_retain(g_ctor_0);
rt_array_new(vn_t21192);
});
{ VN_OWN Val v_5337 = ({
VN_OWN Val vn_t21193 = ({
VN_OWN Val vn_t21194 = rt_retain(v_5333);
rt_retain(rt_rec_get(vn_t21194, 175));
});
VN_OWN Val vn_t21195 = rt_retain(v_5336);
VN_OWN Val vn_t21196 = rt_retain(v_5334);
VN_OWN Val vn_t21197 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21198 = ({
VN_OWN Val vn_t21199 = ({
VN_OWN Val vn_t21200 = rt_retain(v_5333);
rt_retain(rt_rec_get(vn_t21200, 175));
});
rt_array_length(vn_t21199);
});
rt_call_top(fn_916_cloneSpecConstraints, 5, (Val[]){vn_t21193, vn_t21195, vn_t21196, vn_t21197, vn_t21198});
});
{ VN_OWN Val v_5338 = ({
VN_OWN Val vn_t21201 = ({
VN_OWN Val vn_t21202 = ({
VN_OWN Val vn_t21204 = rt_retain(v_5330);
rt_retain(rt_rec_get(vn_t21204, 207));
});
VN_OWN Val vn_t21203 = rt_str_new("$spec", 5);
rt_str_concat(vn_t21202, vn_t21203);
});
VN_OWN Val vn_t21205 = ({
VN_OWN Val vn_t21206 = rt_retain(v_5330);
rt_retain(rt_rec_get(vn_t21206, 213));
});
VN_OWN Val vn_t21207 = ({
VN_OWN Val vn_t21208 = rt_retain(v_5330);
rt_retain(rt_rec_get(vn_t21208, 161));
});
VN_OWN Val vn_t21209 = ({
VN_OWN Val vn_t21210 = rt_retain(g_ctor_0);
rt_call_top(fn_139_freshFnId, 1, (Val[]){vn_t21210});
});
rt_call_top(fn_828_makeFuncInfo, 4, (Val[]){vn_t21201, vn_t21205, vn_t21207, vn_t21209});
});
{ VN_OWN Val v_5339 = ({
VN_OWN Val vn_t21211 = ({
VN_OWN Val vn_t21212 = rt_retain(g_ctor_0);
rt_array_new(vn_t21212);
});
VN_OWN Val vn_t21213 = rt_retain(v_5335);
rt_call_top(fn_600_makeScheme, 2, (Val[]){vn_t21211, vn_t21213});
});
{ VN_OWN Val v_5340 = ({
VN_OWN Val vn_t21214 = ({
VN_OWN Val vn_t21215 = rt_retain(v_5338);
rt_retain(rt_rec_get(vn_t21215, 188));
});
VN_OWN Val vn_t21216 = rt_retain(v_5339);
rt_call_top(fn_621_schemeBoxSet, 2, (Val[]){vn_t21214, vn_t21216});
});
{ VN_OWN Val v_5341 = ({
VN_OWN Val vn_t21217 = get_32_gSpecReg();
VN_OWN Val vn_t21218 = rt_retain(v_5332);
VN_OWN Val vn_t21219 = rt_retain(v_5338);
(rt_map_set(vn_t21217, vn_t21218, vn_t21219), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5342 = ({
VN_OWN Val vn_t21220 = get_4_gFuncs();
VN_OWN Val vn_t21221 = rt_retain(v_5338);
(rt_array_push(vn_t21220, vn_t21221), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5343 = ({
VN_OWN Val vn_t21222 = rt_retain(v_5330);
VN_OWN Val vn_t21223 = rt_retain(v_5338);
VN_OWN Val vn_t21224 = rt_retain(v_5335);
VN_OWN Val vn_t21225 = rt_retain(v_5336);
rt_call_top(fn_918_specializeCloneClauses, 4, (Val[]){vn_t21222, vn_t21223, vn_t21224, vn_t21225});
});
vn_result = rt_retain(v_5338);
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
if (!vn_t21174) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_918_specializeCloneClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t21226 = rt_retain(args[0]);
VN_OWN Val vn_t21227 = rt_retain(args[1]);
VN_OWN Val vn_t21228 = rt_retain(args[2]);
VN_OWN Val vn_t21229 = rt_retain(args[3]);
int vn_t21230 = 0;
if (!vn_t21230) {
VN_OWN Val v_5344 = rt_retain(vn_t21226);
VN_OWN Val v_5345 = rt_retain(vn_t21227);
VN_OWN Val v_5346 = rt_retain(vn_t21228);
VN_OWN Val v_5347 = rt_retain(vn_t21229);
vn_t21230 = 1;
{
{ VN_OWN Val v_5348 = ({
VN_OWN Val vn_t21231 = rt_retain(v_5344);
rt_retain(rt_rec_get(vn_t21231, 208));
});
{ VN_OWN Val v_5349 = ({
VN_OWN Val vn_t21232 = rt_retain(v_5348);
VN_OWN Val vn_t21233 = rt_retain(v_5345);
VN_OWN Val vn_t21234 = rt_retain(v_5346);
VN_OWN Val vn_t21235 = rt_retain(v_5347);
VN_OWN Val vn_t21236 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21237 = ({
VN_OWN Val vn_t21238 = rt_retain(v_5348);
rt_array_length(vn_t21238);
});
rt_call_top(fn_919_specializeCloneClauseLoop, 6, (Val[]){vn_t21232, vn_t21233, vn_t21234, vn_t21235, vn_t21236, vn_t21237});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t21230) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_919_specializeCloneClauseLoop(Val *env, Val *args) {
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
VN_OWN Val vn_t21239 = rt_retain(args[0]);
VN_OWN Val vn_t21240 = rt_retain(args[1]);
VN_OWN Val vn_t21241 = rt_retain(args[2]);
VN_OWN Val vn_t21242 = rt_retain(args[3]);
VN_OWN Val vn_t21243 = rt_retain(args[4]);
VN_OWN Val vn_t21244 = rt_retain(args[5]);
int vn_t21245 = 0;
if (!vn_t21245) {
VN_OWN Val v_5350 = rt_retain(vn_t21239);
VN_OWN Val v_5351 = rt_retain(vn_t21240);
VN_OWN Val v_5352 = rt_retain(vn_t21241);
VN_OWN Val v_5353 = rt_retain(vn_t21242);
VN_OWN Val v_5354 = rt_retain(vn_t21243);
VN_OWN Val v_5355 = rt_retain(vn_t21244);
vn_t21245 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21246 = rt_retain(v_5354);
VN_OWN Val vn_t21247 = rt_retain(v_5355);
rt_retain(vn_bool(rt_ge(vn_t21246, vn_t21247)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5356 = ({
VN_OWN Val vn_t21248 = rt_retain(v_5350);
VN_OWN Val vn_t21249 = rt_retain(v_5354);
rt_array_get(vn_t21248, vn_t21249);
});
{ VN_OWN Val v_5357 = ({
VN_OWN Val vn_t21250 = rt_retain(v_5352);
VN_OWN Val vn_t21251 = ({
VN_OWN Val vn_t21252 = rt_retain(v_5351);
rt_retain(rt_rec_get(vn_t21252, 161));
});
rt_call_top(fn_658_tyArrowArgs, 2, (Val[]){vn_t21250, vn_t21251});
});
{ VN_OWN Val v_5358 = ({
VN_OWN Val vn_t21253 = rt_retain(g_ctor_0);
rt_map_new(vn_t21253);
});
{ VN_OWN Val v_5359 = ({
VN_OWN Val vn_t21254 = ({
VN_OWN Val vn_t21255 = rt_retain(v_5356);
rt_retain(rt_rec_get(vn_t21255, 201));
});
VN_OWN Val vn_t21256 = rt_retain(v_5357);
VN_OWN Val vn_t21257 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21258 = ({
VN_OWN Val vn_t21259 = ({
VN_OWN Val vn_t21260 = rt_retain(v_5356);
rt_retain(rt_rec_get(vn_t21260, 201));
});
rt_array_length(vn_t21259);
});
VN_OWN Val vn_t21261 = rt_retain(v_5358);
rt_call_top(fn_693_inferPatList, 5, (Val[]){vn_t21254, vn_t21256, vn_t21257, vn_t21258, vn_t21261});
});
{ VN_OWN Val v_5360 = ({
VN_OWN Val vn_t21262 = ({
VN_OWN Val vn_t21263 = rt_retain(v_5356);
rt_retain(rt_rec_get(vn_t21263, 206));
});
VN_OWN Val vn_t21264 = rt_retain(v_5358);
VN_OWN Val vn_t21265 = rt_retain(v_5353);
rt_call_top(fn_933_specExpr, 3, (Val[]){vn_t21262, vn_t21264, vn_t21265});
});
{ VN_OWN Val v_5361 = ({
VN_OWN Val vn_t21266 = rt_retain(v_5352);
rt_call_top(fn_657_tyArrowResult, 1, (Val[]){vn_t21266});
});
{ VN_OWN Val v_5362 = ({
VN_OWN Val vn_t21267 = ({
VN_OWN Val vn_t21268 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t21268, 26));
});
VN_OWN Val vn_t21269 = rt_retain(v_5361);
rt_call_top(fn_588_tySubsume, 2, (Val[]){vn_t21267, vn_t21269});
});
{ VN_OWN Val v_5363 = ({
VN_OWN Val vn_t21270 = ({
VN_OWN Val vn_t21271 = rt_retain(v_5360);
rt_retain(rt_rec_get(vn_t21271, 25));
});
VN_OWN Val vn_t21272 = rt_retain(v_5353);
rt_call_top(fn_944_finalizeExpr, 2, (Val[]){vn_t21270, vn_t21272});
});
{ VN_OWN Val v_5364 = ({
VN_OWN Val vn_t21273 = ({
VN_OWN Val vn_t21274 = rt_retain(v_5351);
rt_retain(rt_rec_get(vn_t21274, 208));
});
VN_OWN Val vn_t21275 = ({
VN_OWN Val vn_t21276 = ({
VN_OWN Val vn_t21277 = rt_retain(v_5356);
rt_retain(rt_rec_get(vn_t21277, 201));
});
VN_OWN Val vn_t21278 = rt_retain(v_5363);
rt_alloc_rec(2, (const uint32_t[]){201, 206}, (const Val[]){vn_t21276, vn_t21278});
});
(rt_array_push(vn_t21273, vn_t21275), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5350);
Val vn_ta_1 = rt_retain(v_5351);
Val vn_ta_2 = rt_retain(v_5352);
Val vn_ta_3 = rt_retain(v_5353);
Val vn_ta_4 = ({
VN_OWN Val vn_t21279 = rt_retain(v_5354);
VN_OWN Val vn_t21280 = rt_int((int64_t)1LL);
rt_add(vn_t21279, vn_t21280);
});
Val vn_ta_5 = rt_retain(v_5355);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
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
if (!vn_t21245) rt_match_fail();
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
Val fn_920_specConstrainedCall(Val *env, Val *args) {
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
VN_OWN Val vn_t21281 = rt_retain(args[0]);
VN_OWN Val vn_t21282 = rt_retain(args[1]);
VN_OWN Val vn_t21283 = rt_retain(args[2]);
VN_OWN Val vn_t21284 = rt_retain(args[3]);
int vn_t21285 = 0;
if (!vn_t21285) {
VN_OWN Val v_5365 = rt_retain(vn_t21281);
VN_OWN Val v_5366 = rt_retain(vn_t21282);
VN_OWN Val v_5367 = rt_retain(vn_t21283);
VN_OWN Val v_5368 = rt_retain(vn_t21284);
vn_t21285 = 1;
{
{ VN_OWN Val v_5369 = ({
VN_OWN Val vn_t21286 = rt_retain(v_5366);
rt_array_length(vn_t21286);
});
{ VN_OWN Val v_5370 = ({
VN_OWN Val vn_t21287 = rt_retain(g_ctor_0);
rt_array_new(vn_t21287);
});
{ VN_OWN Val v_5371 = ({
VN_OWN Val vn_t21288 = rt_retain(g_ctor_0);
rt_array_new(vn_t21288);
});
{ VN_OWN Val v_5372 = ({
VN_OWN Val vn_t21289 = rt_retain(v_5366);
VN_OWN Val vn_t21290 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21291 = rt_retain(v_5369);
VN_OWN Val vn_t21292 = rt_retain(v_5367);
VN_OWN Val vn_t21293 = rt_retain(v_5368);
VN_OWN Val vn_t21294 = rt_retain(v_5370);
VN_OWN Val vn_t21295 = rt_retain(v_5371);
rt_call_top(fn_921_specExprList, 7, (Val[]){vn_t21289, vn_t21290, vn_t21291, vn_t21292, vn_t21293, vn_t21294, vn_t21295});
});
{ VN_OWN Val v_5373 = ({
VN_OWN Val vn_t21296 = ({
VN_OWN Val vn_t21297 = rt_retain(v_5365);
rt_retain(rt_rec_get(vn_t21297, 188));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t21296});
});
{ VN_OWN Val v_5374 = ({
VN_OWN Val vn_t21298 = rt_retain(v_5373);
VN_OWN Val vn_t21299 = rt_int((int64_t)0LL);
rt_call_top(fn_608_tyInstantiateScheme, 2, (Val[]){vn_t21298, vn_t21299});
});
{ VN_OWN Val v_5375 = ({
VN_OWN Val vn_t21300 = ({
VN_OWN Val vn_t21301 = rt_retain(v_5374);
rt_retain(rt_rec_get(vn_t21301, 26));
});
VN_OWN Val vn_t21302 = rt_retain(v_5370);
VN_OWN Val vn_t21303 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21304 = rt_retain(v_5369);
rt_call_top(fn_910_applySpecArgTypes, 4, (Val[]){vn_t21300, vn_t21302, vn_t21303, vn_t21304});
});
{ VN_OWN Val v_5376 = ({
VN_OWN Val vn_t21305 = rt_retain(v_5365);
VN_OWN Val vn_t21306 = rt_retain(v_5374);
rt_call_top(fn_917_getOrCreateSpecClone, 2, (Val[]){vn_t21305, vn_t21306});
});
{ VN_OWN Val v_5377 = ({
VN_OWN Val vn_t21307 = ({
VN_OWN Val vn_t21308 = rt_retain(v_5375);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t21308});
});
rt_call_top(fn_896_defaultSpecLitType, 1, (Val[]){vn_t21307});
});
vn_result = ({
VN_OWN Val vn_t21309 = rt_retain(v_5377);
VN_OWN Val vn_t21310 = ({
VN_OWN Val vn_t21311 = rt_retain(g_ctor_119);
VN_OWN Val vn_t21312 = ({
VN_OWN Val vn_t21313 = rt_retain(g_ctor_115);
VN_OWN Val vn_t21314 = rt_retain(v_5376);
rt_alloc_rec(2, (const uint32_t[]){7, 18}, (const Val[]){vn_t21313, vn_t21314});
});
VN_OWN Val vn_t21315 = rt_retain(v_5371);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t21311, vn_t21312, vn_t21315});
});
rt_alloc_rec(2, (const uint32_t[]){26, 25}, (const Val[]){vn_t21309, vn_t21310});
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
if (!vn_t21285) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_921_specExprList(Val *env, Val *args) {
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
VN_OWN Val vn_t21316 = rt_retain(args[0]);
VN_OWN Val vn_t21317 = rt_retain(args[1]);
VN_OWN Val vn_t21318 = rt_retain(args[2]);
VN_OWN Val vn_t21319 = rt_retain(args[3]);
VN_OWN Val vn_t21320 = rt_retain(args[4]);
VN_OWN Val vn_t21321 = rt_retain(args[5]);
VN_OWN Val vn_t21322 = rt_retain(args[6]);
int vn_t21323 = 0;
if (!vn_t21323) {
VN_OWN Val v_5378 = rt_retain(vn_t21316);
VN_OWN Val v_5379 = rt_retain(vn_t21317);
VN_OWN Val v_5380 = rt_retain(vn_t21318);
VN_OWN Val v_5381 = rt_retain(vn_t21319);
VN_OWN Val v_5382 = rt_retain(vn_t21320);
VN_OWN Val v_5383 = rt_retain(vn_t21321);
VN_OWN Val v_5384 = rt_retain(vn_t21322);
vn_t21323 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21324 = rt_retain(v_5379);
VN_OWN Val vn_t21325 = rt_retain(v_5380);
rt_retain(vn_bool(rt_ge(vn_t21324, vn_t21325)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5385 = ({
VN_OWN Val vn_t21326 = ({
VN_OWN Val vn_t21327 = rt_retain(v_5378);
VN_OWN Val vn_t21328 = rt_retain(v_5379);
rt_array_get(vn_t21327, vn_t21328);
});
VN_OWN Val vn_t21329 = rt_retain(v_5381);
VN_OWN Val vn_t21330 = rt_retain(v_5382);
rt_call_top(fn_933_specExpr, 3, (Val[]){vn_t21326, vn_t21329, vn_t21330});
});
{ VN_OWN Val v_5386 = ({
VN_OWN Val vn_t21331 = rt_retain(v_5383);
VN_OWN Val vn_t21332 = ({
VN_OWN Val vn_t21333 = rt_retain(v_5385);
rt_retain(rt_rec_get(vn_t21333, 26));
});
(rt_array_push(vn_t21331, vn_t21332), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5387 = ({
VN_OWN Val vn_t21334 = rt_retain(v_5384);
VN_OWN Val vn_t21335 = ({
VN_OWN Val vn_t21336 = rt_retain(v_5385);
rt_retain(rt_rec_get(vn_t21336, 25));
});
(rt_array_push(vn_t21334, vn_t21335), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5378);
Val vn_ta_1 = ({
VN_OWN Val vn_t21337 = rt_retain(v_5379);
VN_OWN Val vn_t21338 = rt_int((int64_t)1LL);
rt_add(vn_t21337, vn_t21338);
});
Val vn_ta_2 = rt_retain(v_5380);
Val vn_ta_3 = rt_retain(v_5381);
Val vn_ta_4 = rt_retain(v_5382);
Val vn_ta_5 = rt_retain(v_5383);
Val vn_ta_6 = rt_retain(v_5384);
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
if (!vn_t21323) rt_match_fail();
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
Val fn_922_specMethodCallNode(Val *env, Val *args) {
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
VN_OWN Val vn_t21339 = rt_retain(args[0]);
VN_OWN Val vn_t21340 = rt_retain(args[1]);
VN_OWN Val vn_t21341 = rt_retain(args[2]);
VN_OWN Val vn_t21342 = rt_retain(args[3]);
int vn_t21343 = 0;
if (!vn_t21343) {
VN_OWN Val v_5388 = rt_retain(vn_t21339);
VN_OWN Val v_5389 = rt_retain(vn_t21340);
VN_OWN Val v_5390 = rt_retain(vn_t21341);
VN_OWN Val v_5391 = rt_retain(vn_t21342);
vn_t21343 = 1;
{
{ VN_OWN Val v_5392 = ({
VN_OWN Val vn_t21344 = rt_retain(v_5389);
rt_array_length(vn_t21344);
});
{ VN_OWN Val v_5393 = ({
VN_OWN Val vn_t21345 = rt_retain(g_ctor_0);
rt_array_new(vn_t21345);
});
{ VN_OWN Val v_5394 = ({
VN_OWN Val vn_t21346 = rt_retain(g_ctor_0);
rt_array_new(vn_t21346);
});
{ VN_OWN Val v_5395 = ({
VN_OWN Val vn_t21347 = rt_retain(v_5389);
VN_OWN Val vn_t21348 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21349 = rt_retain(v_5392);
VN_OWN Val vn_t21350 = rt_retain(v_5390);
VN_OWN Val vn_t21351 = rt_retain(v_5391);
VN_OWN Val vn_t21352 = rt_retain(v_5393);
VN_OWN Val vn_t21353 = rt_retain(v_5394);
rt_call_top(fn_921_specExprList, 7, (Val[]){vn_t21347, vn_t21348, vn_t21349, vn_t21350, vn_t21351, vn_t21352, vn_t21353});
});
{
VN_OWN Val vn_t21354 = rt_retain(v_5388);
VN_OWN Val vn_t21355 = rt_retain(v_5393);
VN_OWN Val vn_t21356 = rt_retain(v_5394);
VN_OWN Val vn_t21357 = rt_retain(v_5391);
vn_result = rt_tail_make(fn_911_specMethodApply, 4, (Val[]){vn_t21354, vn_t21355, vn_t21356, vn_t21357});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t21343) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_923_specAppNode(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21358 = rt_retain(args[0]);
VN_OWN Val vn_t21359 = rt_retain(args[1]);
VN_OWN Val vn_t21360 = rt_retain(args[2]);
int vn_t21361 = 0;
if (!vn_t21361) {
VN_OWN Val v_5396 = rt_retain(vn_t21358);
VN_OWN Val v_5397 = rt_retain(vn_t21359);
VN_OWN Val v_5398 = rt_retain(vn_t21360);
vn_t21361 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21362 = ({
VN_OWN Val vn_t21365 = ({
VN_OWN Val vn_t21364 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21364, 18));
});
rt_retain(rt_rec_get(vn_t21365, 7));
});
VN_OWN Val vn_t21363 = rt_retain(g_ctor_133);
rt_retain(vn_bool(rt_eq(vn_t21362, vn_t21363)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21366 = ({
VN_OWN Val vn_t21368 = ({
VN_OWN Val vn_t21367 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21367, 18));
});
rt_retain(rt_rec_get(vn_t21368, 156));
});
VN_OWN Val vn_t21369 = ({
VN_OWN Val vn_t21370 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21370, 12));
});
VN_OWN Val vn_t21371 = rt_retain(v_5397);
VN_OWN Val vn_t21372 = rt_retain(v_5398);
vn_result = rt_tail_make(fn_922_specMethodCallNode, 4, (Val[]){vn_t21366, vn_t21369, vn_t21371, vn_t21372});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21373 = ({
VN_OWN Val vn_t21376 = ({
VN_OWN Val vn_t21375 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21375, 18));
});
rt_retain(rt_rec_get(vn_t21376, 7));
});
VN_OWN Val vn_t21374 = rt_retain(g_ctor_115);
rt_retain(vn_bool(rt_eq(vn_t21373, vn_t21374)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21377 = ({
VN_OWN Val vn_t21379 = ({
VN_OWN Val vn_t21381 = ({
VN_OWN Val vn_t21380 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21380, 18));
});
rt_retain(rt_rec_get(vn_t21381, 18));
});
rt_call_top(fn_898_fiHasConstraints, 1, (Val[]){vn_t21379});
});
VN_OWN Val vn_t21378 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21377, vn_t21378)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21382 = ({
VN_OWN Val vn_t21384 = ({
VN_OWN Val vn_t21383 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21383, 18));
});
rt_retain(rt_rec_get(vn_t21384, 18));
});
VN_OWN Val vn_t21385 = ({
VN_OWN Val vn_t21386 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21386, 12));
});
VN_OWN Val vn_t21387 = rt_retain(v_5397);
VN_OWN Val vn_t21388 = rt_retain(v_5398);
vn_result = rt_tail_make(fn_920_specConstrainedCall, 4, (Val[]){vn_t21382, vn_t21385, vn_t21387, vn_t21388});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21389 = ({
VN_OWN Val vn_t21392 = ({
VN_OWN Val vn_t21391 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21391, 18));
});
rt_retain(rt_rec_get(vn_t21392, 7));
});
VN_OWN Val vn_t21390 = rt_retain(g_ctor_131);
rt_retain(vn_bool(rt_eq(vn_t21389, vn_t21390)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5399 = ({
VN_OWN Val vn_t21393 = ({
VN_OWN Val vn_t21394 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21394, 12));
});
rt_array_length(vn_t21393);
});
{ VN_OWN Val v_5400 = ({
VN_OWN Val vn_t21395 = rt_retain(g_ctor_0);
rt_array_new(vn_t21395);
});
{ VN_OWN Val v_5401 = ({
VN_OWN Val vn_t21396 = rt_retain(g_ctor_0);
rt_array_new(vn_t21396);
});
{ VN_OWN Val v_5402 = ({
VN_OWN Val vn_t21397 = ({
VN_OWN Val vn_t21398 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21398, 12));
});
VN_OWN Val vn_t21399 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21400 = rt_retain(v_5399);
VN_OWN Val vn_t21401 = rt_retain(v_5397);
VN_OWN Val vn_t21402 = rt_retain(v_5398);
VN_OWN Val vn_t21403 = rt_retain(v_5400);
VN_OWN Val vn_t21404 = rt_retain(v_5401);
rt_call_top(fn_921_specExprList, 7, (Val[]){vn_t21397, vn_t21399, vn_t21400, vn_t21401, vn_t21402, vn_t21403, vn_t21404});
});
{ VN_OWN Val v_5403 = ({
VN_OWN Val vn_t21405 = ({
VN_OWN Val vn_t21406 = ({
VN_OWN Val vn_t21409 = ({
VN_OWN Val vn_t21408 = ({
VN_OWN Val vn_t21407 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21407, 18));
});
rt_retain(rt_rec_get(vn_t21408, 19));
});
rt_retain(rt_rec_get(vn_t21409, 166));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t21406});
});
VN_OWN Val vn_t21410 = rt_int((int64_t)0LL);
rt_call_top(fn_619_tyInstantiate, 2, (Val[]){vn_t21405, vn_t21410});
});
{ VN_OWN Val v_5404 = ({
VN_OWN Val vn_t21411 = rt_retain(v_5403);
VN_OWN Val vn_t21412 = rt_retain(v_5400);
VN_OWN Val vn_t21413 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21414 = rt_retain(v_5399);
rt_call_top(fn_910_applySpecArgTypes, 4, (Val[]){vn_t21411, vn_t21412, vn_t21413, vn_t21414});
});
vn_result = ({
VN_OWN Val vn_t21415 = ({
VN_OWN Val vn_t21416 = rt_retain(v_5404);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t21416});
});
VN_OWN Val vn_t21417 = ({
VN_OWN Val vn_t21418 = rt_retain(g_ctor_119);
VN_OWN Val vn_t21419 = ({
VN_OWN Val vn_t21420 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21420, 18));
});
VN_OWN Val vn_t21421 = rt_retain(v_5401);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t21418, vn_t21419, vn_t21421});
});
rt_alloc_rec(2, (const uint32_t[]){26, 25}, (const Val[]){vn_t21415, vn_t21417});
});
goto vn_loop_done;

}

}

}

}

}

}

} else {
{ VN_OWN Val v_5405 = ({
VN_OWN Val vn_t21422 = ({
VN_OWN Val vn_t21423 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21423, 18));
});
VN_OWN Val vn_t21424 = rt_retain(v_5397);
VN_OWN Val vn_t21425 = rt_retain(v_5398);
rt_call_top(fn_933_specExpr, 3, (Val[]){vn_t21422, vn_t21424, vn_t21425});
});
{ VN_OWN Val v_5406 = ({
VN_OWN Val vn_t21426 = ({
VN_OWN Val vn_t21427 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21427, 12));
});
rt_array_length(vn_t21426);
});
{ VN_OWN Val v_5407 = ({
VN_OWN Val vn_t21428 = rt_retain(g_ctor_0);
rt_array_new(vn_t21428);
});
{ VN_OWN Val v_5408 = ({
VN_OWN Val vn_t21429 = rt_retain(g_ctor_0);
rt_array_new(vn_t21429);
});
{ VN_OWN Val v_5409 = ({
VN_OWN Val vn_t21430 = ({
VN_OWN Val vn_t21431 = rt_retain(v_5396);
rt_retain(rt_rec_get(vn_t21431, 12));
});
VN_OWN Val vn_t21432 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21433 = rt_retain(v_5406);
VN_OWN Val vn_t21434 = rt_retain(v_5397);
VN_OWN Val vn_t21435 = rt_retain(v_5398);
VN_OWN Val vn_t21436 = rt_retain(v_5407);
VN_OWN Val vn_t21437 = rt_retain(v_5408);
rt_call_top(fn_921_specExprList, 7, (Val[]){vn_t21430, vn_t21432, vn_t21433, vn_t21434, vn_t21435, vn_t21436, vn_t21437});
});
{ VN_OWN Val v_5410 = ({
VN_OWN Val vn_t21438 = ({
VN_OWN Val vn_t21439 = rt_retain(v_5405);
rt_retain(rt_rec_get(vn_t21439, 26));
});
VN_OWN Val vn_t21440 = rt_retain(v_5407);
VN_OWN Val vn_t21441 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21442 = rt_retain(v_5406);
rt_call_top(fn_910_applySpecArgTypes, 4, (Val[]){vn_t21438, vn_t21440, vn_t21441, vn_t21442});
});
vn_result = ({
VN_OWN Val vn_t21443 = ({
VN_OWN Val vn_t21444 = rt_retain(v_5410);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t21444});
});
VN_OWN Val vn_t21445 = ({
VN_OWN Val vn_t21446 = rt_retain(g_ctor_119);
VN_OWN Val vn_t21447 = ({
VN_OWN Val vn_t21448 = rt_retain(v_5405);
rt_retain(rt_rec_get(vn_t21448, 25));
});
VN_OWN Val vn_t21449 = rt_retain(v_5408);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t21446, vn_t21447, vn_t21449});
});
rt_alloc_rec(2, (const uint32_t[]){26, 25}, (const Val[]){vn_t21443, vn_t21445});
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
if (!vn_t21361) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_924_tySpecShortName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21450 = rt_retain(args[0]);
int vn_t21451 = 0;
if (!vn_t21451) {
VN_OWN Val v_5411 = rt_retain(vn_t21450);
vn_t21451 = 1;
{
{
VN_OWN Val vn_t21452 = rt_retain(v_5411);
vn_result = rt_tail_make(fn_747_tyConShortName, 1, (Val[]){vn_t21452});
}
goto vn_loop_done;

}

}
if (!vn_t21451) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_926_isBuiltinEqType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21453 = rt_retain(args[0]);
int vn_t21454 = 0;
if (!vn_t21454) {
VN_OWN Val v_5414 = rt_retain(vn_t21453);
vn_t21454 = 1;
{
{ VN_OWN Val v_5415 = ({
VN_OWN Val vn_t21455 = rt_retain(v_5414);
rt_call_top(fn_924_tySpecShortName, 1, (Val[]){vn_t21455});
});
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21456 = rt_retain(v_5415);
VN_OWN Val vn_t21457 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t21456, vn_t21457)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21458 = rt_retain(v_5415);
VN_OWN Val vn_t21459 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t21458, vn_t21459)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21460 = rt_retain(v_5415);
VN_OWN Val vn_t21461 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t21460, vn_t21461)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21462 = rt_retain(v_5415);
VN_OWN Val vn_t21463 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t21462, vn_t21463)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21464 = rt_retain(v_5415);
VN_OWN Val vn_t21465 = rt_str_new("Bool", 4);
rt_retain(vn_bool(rt_eq(vn_t21464, vn_t21465)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21466 = rt_retain(v_5415);
VN_OWN Val vn_t21467 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t21466, vn_t21467)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21468 = rt_retain(v_5415);
VN_OWN Val vn_t21469 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t21468, vn_t21469)));
}));
});
goto vn_loop_done;

}

}

}
if (!vn_t21454) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_927_isBuiltinOrdType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21470 = rt_retain(args[0]);
int vn_t21471 = 0;
if (!vn_t21471) {
VN_OWN Val v_5416 = rt_retain(vn_t21470);
vn_t21471 = 1;
{
{ VN_OWN Val v_5417 = ({
VN_OWN Val vn_t21472 = rt_retain(v_5416);
rt_call_top(fn_924_tySpecShortName, 1, (Val[]){vn_t21472});
});
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21473 = rt_retain(v_5417);
VN_OWN Val vn_t21474 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t21473, vn_t21474)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21475 = rt_retain(v_5417);
VN_OWN Val vn_t21476 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t21475, vn_t21476)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21477 = rt_retain(v_5417);
VN_OWN Val vn_t21478 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t21477, vn_t21478)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21479 = rt_retain(v_5417);
VN_OWN Val vn_t21480 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t21479, vn_t21480)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21481 = rt_retain(v_5417);
VN_OWN Val vn_t21482 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t21481, vn_t21482)));
}));
});
goto vn_loop_done;

}

}

}
if (!vn_t21471) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_929_specBinOpNode(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21483 = rt_retain(args[0]);
VN_OWN Val vn_t21484 = rt_retain(args[1]);
VN_OWN Val vn_t21485 = rt_retain(args[2]);
int vn_t21486 = 0;
if (!vn_t21486) {
VN_OWN Val v_5426 = rt_retain(vn_t21483);
VN_OWN Val v_5427 = rt_retain(vn_t21484);
VN_OWN Val v_5428 = rt_retain(vn_t21485);
vn_t21486 = 1;
{
{ VN_OWN Val v_5429 = ({
VN_OWN Val vn_t21487 = rt_retain(v_5426);
rt_retain(rt_rec_get(vn_t21487, 19));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21488 = rt_retain(v_5429);
VN_OWN Val vn_t21489 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t21488, vn_t21489)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5430 = ({
VN_OWN Val vn_t21490 = ({
VN_OWN Val vn_t21491 = rt_retain(v_5426);
rt_retain(rt_rec_get(vn_t21491, 20));
});
VN_OWN Val vn_t21492 = rt_retain(v_5427);
VN_OWN Val vn_t21493 = rt_retain(v_5428);
rt_call_top(fn_933_specExpr, 3, (Val[]){vn_t21490, vn_t21492, vn_t21493});
});
{ VN_OWN Val v_5431 = ({
VN_OWN Val vn_t21494 = ({
VN_OWN Val vn_t21495 = rt_retain(v_5426);
rt_retain(rt_rec_get(vn_t21495, 21));
});
VN_OWN Val vn_t21496 = rt_retain(v_5427);
VN_OWN Val vn_t21497 = rt_retain(v_5428);
rt_call_top(fn_933_specExpr, 3, (Val[]){vn_t21494, vn_t21496, vn_t21497});
});
{ VN_OWN Val v_5432 = ({
VN_OWN Val vn_t21498 = rt_str_new("Monad", 5);
VN_OWN Val vn_t21499 = rt_str_new(">>=", 3);
rt_call_top(fn_742_findClassMethodByName, 2, (Val[]){vn_t21498, vn_t21499});
});
{
VN_OWN Val vn_t21500 = rt_retain(v_5432);
VN_OWN Val vn_t21501 = ({
VN_OWN Val vn_t21502 = ({
VN_OWN Val vn_t21503 = rt_retain(v_5430);
rt_retain(rt_rec_get(vn_t21503, 26));
});
VN_OWN Val vn_t21504 = ({
VN_OWN Val vn_t21505 = rt_retain(v_5431);
rt_retain(rt_rec_get(vn_t21505, 26));
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t21502, vn_t21504});
});
VN_OWN Val vn_t21506 = ({
VN_OWN Val vn_t21507 = ({
VN_OWN Val vn_t21508 = rt_retain(v_5430);
rt_retain(rt_rec_get(vn_t21508, 25));
});
VN_OWN Val vn_t21509 = ({
VN_OWN Val vn_t21510 = rt_retain(v_5431);
rt_retain(rt_rec_get(vn_t21510, 25));
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t21507, vn_t21509});
});
VN_OWN Val vn_t21511 = rt_retain(v_5428);
vn_result = rt_tail_make(fn_911_specMethodApply, 4, (Val[]){vn_t21500, vn_t21501, vn_t21506, vn_t21511});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21512 = rt_retain(v_5429);
VN_OWN Val vn_t21513 = rt_str_new("&&", 2);
rt_retain(vn_bool(rt_eq(vn_t21512, vn_t21513)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21514 = rt_retain(v_5429);
VN_OWN Val vn_t21515 = rt_str_new("||", 2);
rt_retain(vn_bool(rt_eq(vn_t21514, vn_t21515)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5433 = ({
VN_OWN Val vn_t21516 = ({
VN_OWN Val vn_t21517 = rt_retain(v_5426);
rt_retain(rt_rec_get(vn_t21517, 20));
});
VN_OWN Val vn_t21518 = rt_retain(v_5427);
VN_OWN Val vn_t21519 = rt_retain(v_5428);
rt_call_top(fn_933_specExpr, 3, (Val[]){vn_t21516, vn_t21518, vn_t21519});
});
{ VN_OWN Val v_5434 = ({
VN_OWN Val vn_t21520 = ({
VN_OWN Val vn_t21521 = rt_retain(v_5426);
rt_retain(rt_rec_get(vn_t21521, 21));
});
VN_OWN Val vn_t21522 = rt_retain(v_5427);
VN_OWN Val vn_t21523 = rt_retain(v_5428);
rt_call_top(fn_933_specExpr, 3, (Val[]){vn_t21520, vn_t21522, vn_t21523});
});
{ VN_OWN Val v_5435 = ({
VN_OWN Val vn_t21524 = ({
VN_OWN Val vn_t21525 = rt_retain(v_5433);
rt_retain(rt_rec_get(vn_t21525, 26));
});
VN_OWN Val vn_t21526 = ({
VN_OWN Val vn_t21527 = rt_retain(g_ctor_0);
rt_call_top(fn_547_primBool, 1, (Val[]){vn_t21527});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t21524, vn_t21526});
});
{ VN_OWN Val v_5436 = ({
VN_OWN Val vn_t21528 = ({
VN_OWN Val vn_t21529 = rt_retain(v_5434);
rt_retain(rt_rec_get(vn_t21529, 26));
});
VN_OWN Val vn_t21530 = ({
VN_OWN Val vn_t21531 = rt_retain(g_ctor_0);
rt_call_top(fn_547_primBool, 1, (Val[]){vn_t21531});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t21528, vn_t21530});
});
vn_result = ({
VN_OWN Val vn_t21532 = ({
VN_OWN Val vn_t21533 = rt_retain(g_ctor_0);
rt_call_top(fn_547_primBool, 1, (Val[]){vn_t21533});
});
VN_OWN Val vn_t21534 = ({
VN_OWN Val vn_t21535 = rt_retain(g_ctor_128);
VN_OWN Val vn_t21536 = rt_retain(v_5429);
VN_OWN Val vn_t21537 = ({
VN_OWN Val vn_t21538 = rt_retain(v_5433);
rt_retain(rt_rec_get(vn_t21538, 25));
});
VN_OWN Val vn_t21539 = ({
VN_OWN Val vn_t21540 = rt_retain(v_5434);
rt_retain(rt_rec_get(vn_t21540, 25));
});
rt_alloc_rec(4, (const uint32_t[]){7, 19, 20, 21}, (const Val[]){vn_t21535, vn_t21536, vn_t21537, vn_t21539});
});
rt_alloc_rec(2, (const uint32_t[]){26, 25}, (const Val[]){vn_t21532, vn_t21534});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21541 = rt_retain(v_5429);
VN_OWN Val vn_t21542 = rt_str_new("++", 2);
rt_retain(vn_bool(rt_eq(vn_t21541, vn_t21542)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5437 = ({
VN_OWN Val vn_t21543 = ({
VN_OWN Val vn_t21544 = rt_retain(v_5426);
rt_retain(rt_rec_get(vn_t21544, 20));
});
VN_OWN Val vn_t21545 = rt_retain(v_5427);
VN_OWN Val vn_t21546 = rt_retain(v_5428);
rt_call_top(fn_933_specExpr, 3, (Val[]){vn_t21543, vn_t21545, vn_t21546});
});
{ VN_OWN Val v_5438 = ({
VN_OWN Val vn_t21547 = ({
VN_OWN Val vn_t21548 = rt_retain(v_5426);
rt_retain(rt_rec_get(vn_t21548, 21));
});
VN_OWN Val vn_t21549 = rt_retain(v_5427);
VN_OWN Val vn_t21550 = rt_retain(v_5428);
rt_call_top(fn_933_specExpr, 3, (Val[]){vn_t21547, vn_t21549, vn_t21550});
});
{ VN_OWN Val v_5439 = ({
VN_OWN Val vn_t21551 = ({
VN_OWN Val vn_t21552 = rt_retain(v_5437);
rt_retain(rt_rec_get(vn_t21552, 26));
});
VN_OWN Val vn_t21553 = ({
VN_OWN Val vn_t21554 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t21554});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t21551, vn_t21553});
});
{ VN_OWN Val v_5440 = ({
VN_OWN Val vn_t21555 = ({
VN_OWN Val vn_t21556 = rt_retain(v_5438);
rt_retain(rt_rec_get(vn_t21556, 26));
});
VN_OWN Val vn_t21557 = ({
VN_OWN Val vn_t21558 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t21558});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t21555, vn_t21557});
});
vn_result = ({
VN_OWN Val vn_t21559 = ({
VN_OWN Val vn_t21560 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t21560});
});
VN_OWN Val vn_t21561 = ({
VN_OWN Val vn_t21562 = rt_retain(g_ctor_128);
VN_OWN Val vn_t21563 = rt_retain(v_5429);
VN_OWN Val vn_t21564 = ({
VN_OWN Val vn_t21565 = rt_retain(v_5437);
rt_retain(rt_rec_get(vn_t21565, 25));
});
VN_OWN Val vn_t21566 = ({
VN_OWN Val vn_t21567 = rt_retain(v_5438);
rt_retain(rt_rec_get(vn_t21567, 25));
});
rt_alloc_rec(4, (const uint32_t[]){7, 19, 20, 21}, (const Val[]){vn_t21562, vn_t21563, vn_t21564, vn_t21566});
});
rt_alloc_rec(2, (const uint32_t[]){26, 25}, (const Val[]){vn_t21559, vn_t21561});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21568 = rt_retain(v_5429);
VN_OWN Val vn_t21569 = rt_str_new("%", 1);
rt_retain(vn_bool(rt_eq(vn_t21568, vn_t21569)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5441 = ({
VN_OWN Val vn_t21570 = ({
VN_OWN Val vn_t21571 = rt_retain(v_5426);
rt_retain(rt_rec_get(vn_t21571, 20));
});
VN_OWN Val vn_t21572 = rt_retain(v_5427);
VN_OWN Val vn_t21573 = rt_retain(v_5428);
rt_call_top(fn_933_specExpr, 3, (Val[]){vn_t21570, vn_t21572, vn_t21573});
});
{ VN_OWN Val v_5442 = ({
VN_OWN Val vn_t21574 = ({
VN_OWN Val vn_t21575 = rt_retain(v_5426);
rt_retain(rt_rec_get(vn_t21575, 21));
});
VN_OWN Val vn_t21576 = rt_retain(v_5427);
VN_OWN Val vn_t21577 = rt_retain(v_5428);
rt_call_top(fn_933_specExpr, 3, (Val[]){vn_t21574, vn_t21576, vn_t21577});
});
{ VN_OWN Val v_5443 = ({
VN_OWN Val vn_t21578 = ({
VN_OWN Val vn_t21579 = rt_retain(v_5441);
rt_retain(rt_rec_get(vn_t21579, 26));
});
VN_OWN Val vn_t21580 = ({
VN_OWN Val vn_t21581 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t21581});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t21578, vn_t21580});
});
{ VN_OWN Val v_5444 = ({
VN_OWN Val vn_t21582 = ({
VN_OWN Val vn_t21583 = rt_retain(v_5442);
rt_retain(rt_rec_get(vn_t21583, 26));
});
VN_OWN Val vn_t21584 = ({
VN_OWN Val vn_t21585 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t21585});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t21582, vn_t21584});
});
vn_result = ({
VN_OWN Val vn_t21586 = ({
VN_OWN Val vn_t21587 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t21587});
});
VN_OWN Val vn_t21588 = ({
VN_OWN Val vn_t21589 = rt_retain(g_ctor_128);
VN_OWN Val vn_t21590 = rt_retain(v_5429);
VN_OWN Val vn_t21591 = ({
VN_OWN Val vn_t21592 = rt_retain(v_5441);
rt_retain(rt_rec_get(vn_t21592, 25));
});
VN_OWN Val vn_t21593 = ({
VN_OWN Val vn_t21594 = rt_retain(v_5442);
rt_retain(rt_rec_get(vn_t21594, 25));
});
rt_alloc_rec(4, (const uint32_t[]){7, 19, 20, 21}, (const Val[]){vn_t21589, vn_t21590, vn_t21591, vn_t21593});
});
rt_alloc_rec(2, (const uint32_t[]){26, 25}, (const Val[]){vn_t21586, vn_t21588});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21595 = rt_retain(v_5429);
VN_OWN Val vn_t21596 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t21595, vn_t21596)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21597 = rt_retain(v_5429);
VN_OWN Val vn_t21598 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t21597, vn_t21598)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21599 = rt_retain(v_5426);
VN_OWN Val vn_t21600 = rt_retain(v_5427);
VN_OWN Val vn_t21601 = rt_retain(v_5428);
vn_result = rt_tail_make(fn_930_specEqBinOp, 3, (Val[]){vn_t21599, vn_t21600, vn_t21601});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21602 = rt_retain(v_5429);
VN_OWN Val vn_t21603 = rt_str_new("<", 1);
rt_retain(vn_bool(rt_eq(vn_t21602, vn_t21603)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21604 = rt_retain(v_5429);
VN_OWN Val vn_t21605 = rt_str_new("<=", 2);
rt_retain(vn_bool(rt_eq(vn_t21604, vn_t21605)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21606 = rt_retain(v_5429);
VN_OWN Val vn_t21607 = rt_str_new(">", 1);
rt_retain(vn_bool(rt_eq(vn_t21606, vn_t21607)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21608 = rt_retain(v_5429);
VN_OWN Val vn_t21609 = rt_str_new(">=", 2);
rt_retain(vn_bool(rt_eq(vn_t21608, vn_t21609)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21610 = rt_retain(v_5426);
VN_OWN Val vn_t21611 = rt_retain(v_5427);
VN_OWN Val vn_t21612 = rt_retain(v_5428);
vn_result = rt_tail_make(fn_931_specOrdBinOp, 3, (Val[]){vn_t21610, vn_t21611, vn_t21612});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21613 = rt_retain(v_5429);
VN_OWN Val vn_t21614 = rt_str_new("+", 1);
rt_retain(vn_bool(rt_eq(vn_t21613, vn_t21614)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21615 = rt_retain(v_5429);
VN_OWN Val vn_t21616 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t21615, vn_t21616)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21617 = rt_retain(v_5429);
VN_OWN Val vn_t21618 = rt_str_new("*", 1);
rt_retain(vn_bool(rt_eq(vn_t21617, vn_t21618)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21619 = rt_retain(v_5429);
VN_OWN Val vn_t21620 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t21619, vn_t21620)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21621 = rt_retain(v_5426);
VN_OWN Val vn_t21622 = rt_retain(v_5427);
VN_OWN Val vn_t21623 = rt_retain(v_5428);
vn_result = rt_tail_make(fn_932_specNumBinOp, 3, (Val[]){vn_t21621, vn_t21622, vn_t21623});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t21624 = ({
VN_OWN Val vn_t21625 = ({
VN_OWN Val vn_t21627 = rt_str_new("unsupported operator '", 22);
VN_OWN Val vn_t21628 = rt_retain(v_5429);
rt_str_concat(vn_t21627, vn_t21628);
});
VN_OWN Val vn_t21626 = rt_str_new("'", 1);
rt_str_concat(vn_t21625, vn_t21626);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t21624});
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
if (!vn_t21486) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_930_specEqBinOp(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21629 = rt_retain(args[0]);
VN_OWN Val vn_t21630 = rt_retain(args[1]);
VN_OWN Val vn_t21631 = rt_retain(args[2]);
int vn_t21632 = 0;
if (!vn_t21632) {
VN_OWN Val v_5445 = rt_retain(vn_t21629);
VN_OWN Val v_5446 = rt_retain(vn_t21630);
VN_OWN Val v_5447 = rt_retain(vn_t21631);
vn_t21632 = 1;
{
{ VN_OWN Val v_5448 = ({
VN_OWN Val vn_t21633 = ({
VN_OWN Val vn_t21634 = rt_retain(v_5445);
rt_retain(rt_rec_get(vn_t21634, 20));
});
VN_OWN Val vn_t21635 = rt_retain(v_5446);
VN_OWN Val vn_t21636 = rt_retain(v_5447);
rt_call_top(fn_933_specExpr, 3, (Val[]){vn_t21633, vn_t21635, vn_t21636});
});
{ VN_OWN Val v_5449 = ({
VN_OWN Val vn_t21637 = ({
VN_OWN Val vn_t21638 = rt_retain(v_5445);
rt_retain(rt_rec_get(vn_t21638, 21));
});
VN_OWN Val vn_t21639 = rt_retain(v_5446);
VN_OWN Val vn_t21640 = rt_retain(v_5447);
rt_call_top(fn_933_specExpr, 3, (Val[]){vn_t21637, vn_t21639, vn_t21640});
});
{ VN_OWN Val v_5450 = ({
VN_OWN Val vn_t21641 = ({
VN_OWN Val vn_t21642 = rt_retain(v_5448);
rt_retain(rt_rec_get(vn_t21642, 26));
});
VN_OWN Val vn_t21643 = ({
VN_OWN Val vn_t21644 = rt_retain(v_5449);
rt_retain(rt_rec_get(vn_t21644, 26));
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t21641, vn_t21643});
});
{ VN_OWN Val v_5451 = ({
VN_OWN Val vn_t21645 = ({
VN_OWN Val vn_t21646 = rt_retain(v_5448);
rt_retain(rt_rec_get(vn_t21646, 26));
});
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t21645});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21647 = rt_retain(v_5451);
rt_call_top(fn_926_isBuiltinEqType, 1, (Val[]){vn_t21647});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t21648 = ({
VN_OWN Val vn_t21649 = rt_retain(g_ctor_0);
rt_call_top(fn_547_primBool, 1, (Val[]){vn_t21649});
});
VN_OWN Val vn_t21650 = ({
VN_OWN Val vn_t21651 = rt_retain(g_ctor_128);
VN_OWN Val vn_t21652 = ({
VN_OWN Val vn_t21653 = rt_retain(v_5445);
rt_retain(rt_rec_get(vn_t21653, 19));
});
VN_OWN Val vn_t21654 = ({
VN_OWN Val vn_t21655 = rt_retain(v_5448);
rt_retain(rt_rec_get(vn_t21655, 25));
});
VN_OWN Val vn_t21656 = ({
VN_OWN Val vn_t21657 = rt_retain(v_5449);
rt_retain(rt_rec_get(vn_t21657, 25));
});
rt_alloc_rec(4, (const uint32_t[]){7, 19, 20, 21}, (const Val[]){vn_t21651, vn_t21652, vn_t21654, vn_t21656});
});
rt_alloc_rec(2, (const uint32_t[]){26, 25}, (const Val[]){vn_t21648, vn_t21650});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5452 = ({
VN_OWN Val vn_t21658 = rt_str_new("Eq", 2);
rt_call_top(fn_739_lookupClassClass, 1, (Val[]){vn_t21658});
});
{ VN_OWN Val v_5453 = ({
VN_OWN Val vn_t21659 = rt_retain(v_5452);
VN_OWN Val vn_t21660 = rt_retain(v_5451);
rt_call_top(fn_900_lookupInstanceRecord, 2, (Val[]){vn_t21659, vn_t21660});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21661 = ({
VN_OWN Val vn_t21663 = rt_retain(v_5453);
rt_retain(rt_rec_get(vn_t21663, 136));
});
VN_OWN Val vn_t21662 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t21661, vn_t21662)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t21664 = ({
VN_OWN Val vn_t21665 = rt_retain(g_ctor_0);
rt_call_top(fn_547_primBool, 1, (Val[]){vn_t21665});
});
VN_OWN Val vn_t21666 = ({
VN_OWN Val vn_t21667 = rt_retain(g_ctor_128);
VN_OWN Val vn_t21668 = ({
VN_OWN Val vn_t21669 = rt_retain(v_5445);
rt_retain(rt_rec_get(vn_t21669, 19));
});
VN_OWN Val vn_t21670 = ({
VN_OWN Val vn_t21671 = rt_retain(v_5448);
rt_retain(rt_rec_get(vn_t21671, 25));
});
VN_OWN Val vn_t21672 = ({
VN_OWN Val vn_t21673 = rt_retain(v_5449);
rt_retain(rt_rec_get(vn_t21673, 25));
});
rt_alloc_rec(4, (const uint32_t[]){7, 19, 20, 21}, (const Val[]){vn_t21667, vn_t21668, vn_t21670, vn_t21672});
});
rt_alloc_rec(2, (const uint32_t[]){26, 25}, (const Val[]){vn_t21664, vn_t21666});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5454 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21674 = ({
VN_OWN Val vn_t21676 = rt_retain(v_5445);
rt_retain(rt_rec_get(vn_t21676, 19));
});
VN_OWN Val vn_t21675 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t21674, vn_t21675)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/=", 2)) : (({
VN_OWN Val vn_t21677 = rt_retain(v_5445);
rt_retain(rt_rec_get(vn_t21677, 19));
}));
});
{ VN_OWN Val v_5455 = ({
VN_OWN Val vn_t21678 = rt_retain(v_5452);
VN_OWN Val vn_t21679 = rt_retain(v_5454);
rt_call_top(fn_904_findClassMethodInSafe, 2, (Val[]){vn_t21678, vn_t21679});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21680 = rt_retain(v_5455);
VN_OWN Val vn_t21681 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t21680, vn_t21681)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t21682 = ({
VN_OWN Val vn_t21683 = rt_retain(g_ctor_0);
rt_call_top(fn_547_primBool, 1, (Val[]){vn_t21683});
});
VN_OWN Val vn_t21684 = ({
VN_OWN Val vn_t21685 = rt_retain(g_ctor_128);
VN_OWN Val vn_t21686 = ({
VN_OWN Val vn_t21687 = rt_retain(v_5445);
rt_retain(rt_rec_get(vn_t21687, 19));
});
VN_OWN Val vn_t21688 = ({
VN_OWN Val vn_t21689 = rt_retain(v_5448);
rt_retain(rt_rec_get(vn_t21689, 25));
});
VN_OWN Val vn_t21690 = ({
VN_OWN Val vn_t21691 = rt_retain(v_5449);
rt_retain(rt_rec_get(vn_t21691, 25));
});
rt_alloc_rec(4, (const uint32_t[]){7, 19, 20, 21}, (const Val[]){vn_t21685, vn_t21686, vn_t21688, vn_t21690});
});
rt_alloc_rec(2, (const uint32_t[]){26, 25}, (const Val[]){vn_t21682, vn_t21684});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5456 = ({
VN_OWN Val vn_t21692 = rt_retain(v_5455);
VN_OWN Val vn_t21693 = ({
VN_OWN Val vn_t21694 = ({
VN_OWN Val vn_t21695 = rt_retain(v_5448);
rt_retain(rt_rec_get(vn_t21695, 26));
});
VN_OWN Val vn_t21696 = ({
VN_OWN Val vn_t21697 = rt_retain(v_5449);
rt_retain(rt_rec_get(vn_t21697, 26));
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t21694, vn_t21696});
});
VN_OWN Val vn_t21698 = ({
VN_OWN Val vn_t21699 = ({
VN_OWN Val vn_t21700 = rt_retain(v_5448);
rt_retain(rt_rec_get(vn_t21700, 25));
});
VN_OWN Val vn_t21701 = ({
VN_OWN Val vn_t21702 = rt_retain(v_5449);
rt_retain(rt_rec_get(vn_t21702, 25));
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t21699, vn_t21701});
});
VN_OWN Val vn_t21703 = rt_retain(v_5447);
rt_call_top(fn_911_specMethodApply, 4, (Val[]){vn_t21692, vn_t21693, vn_t21698, vn_t21703});
});
vn_result = ({
VN_OWN Val vn_t21704 = ({
VN_OWN Val vn_t21705 = rt_retain(g_ctor_0);
rt_call_top(fn_547_primBool, 1, (Val[]){vn_t21705});
});
VN_OWN Val vn_t21706 = ({
VN_OWN Val vn_t21707 = rt_retain(v_5456);
rt_retain(rt_rec_get(vn_t21707, 25));
});
rt_alloc_rec(2, (const uint32_t[]){26, 25}, (const Val[]){vn_t21704, vn_t21706});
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
if (!vn_t21632) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
