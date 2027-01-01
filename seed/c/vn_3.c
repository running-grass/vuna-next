#include "vn_split.h"

Val fn_586_opArgIsUnit(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12545 = rt_retain(args[0]);
int vn_t12546 = 0;
if (!vn_t12546) {
VN_OWN Val v_3258 = rt_retain(vn_t12545);
vn_t12546 = 1;
{
{ VN_OWN Val v_3259 = ({
VN_OWN Val vn_t12547 = ({
VN_OWN Val vn_t12548 = ({
VN_OWN Val vn_t12549 = rt_retain(v_3258);
rt_retain(rt_rec_get(vn_t12549, 96));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t12548});
});
VN_OWN Val vn_t12550 = rt_int((int64_t)0LL);
rt_call_top(fn_341_tyInstantiate, 2, (Val[]){vn_t12547, vn_t12550});
});
{ VN_OWN Val v_3260 = ({
VN_OWN Val vn_t12551 = rt_retain(v_3259);
rt_call_top(fn_306_tySplitArrows, 1, (Val[]){vn_t12551});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12552 = ({
VN_OWN Val vn_t12554 = ({
VN_OWN Val vn_t12555 = rt_retain(v_3260);
rt_retain(rt_rec_get(vn_t12555, 43));
});
rt_array_length(vn_t12554);
});
VN_OWN Val vn_t12553 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t12552, vn_t12553)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3261 = ({
VN_OWN Val vn_t12556 = ({
VN_OWN Val vn_t12557 = ({
VN_OWN Val vn_t12558 = rt_retain(v_3260);
rt_retain(rt_rec_get(vn_t12558, 43));
});
VN_OWN Val vn_t12559 = rt_int((int64_t)0LL);
rt_array_get(vn_t12557, vn_t12559);
});
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t12556});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12560 = ({
VN_OWN Val vn_t12562 = rt_retain(v_3261);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t12562});
});
VN_OWN Val vn_t12561 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t12560, vn_t12561)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3262 = ({
VN_OWN Val vn_t12563 = ({
VN_OWN Val vn_t12564 = ({
VN_OWN Val vn_t12565 = rt_retain(v_3261);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t12565});
});
VN_OWN Val vn_t12566 = rt_int((int64_t)1LL);
rt_array_get(vn_t12564, vn_t12566);
});
rt_call_top(fn_193_lastDottedSegment, 1, (Val[]){vn_t12563});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12567 = rt_retain(v_3262);
VN_OWN Val vn_t12568 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t12567, vn_t12568)));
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
if (!vn_t12546) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_587_lookupOpForHandler(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12569 = rt_retain(args[0]);
int vn_t12570 = 0;
if (!vn_t12570) {
VN_OWN Val v_3263 = rt_retain(vn_t12569);
vn_t12570 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12571 = rt_retain(v_3263);
rt_call_top(fn_188_stringContainsDot, 1, (Val[]){vn_t12571});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3264 = ({
VN_OWN Val vn_t12572 = rt_retain(v_3263);
rt_call_top(fn_189_splitDots, 1, (Val[]){vn_t12572});
});
{ VN_OWN Val v_3265 = ({
VN_OWN Val vn_t12573 = rt_retain(v_3264);
rt_array_length(vn_t12573);
});
{ VN_OWN Val v_3266 = ({
VN_OWN Val vn_t12574 = rt_retain(v_3264);
VN_OWN Val vn_t12575 = ({
VN_OWN Val vn_t12576 = rt_retain(v_3265);
VN_OWN Val vn_t12577 = rt_int((int64_t)1LL);
rt_sub(vn_t12576, vn_t12577);
});
rt_call_top(fn_191_joinSegs, 2, (Val[]){vn_t12574, vn_t12575});
});
{ VN_OWN Val v_3267 = ({
VN_OWN Val vn_t12578 = rt_retain(v_3264);
VN_OWN Val vn_t12579 = ({
VN_OWN Val vn_t12580 = rt_retain(v_3265);
VN_OWN Val vn_t12581 = rt_int((int64_t)1LL);
rt_sub(vn_t12580, vn_t12581);
});
rt_array_get(vn_t12578, vn_t12579);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12582 = ({
VN_OWN Val vn_t12583 = rt_retain(g_ctor_0);
rt_call_top(fn_156_rQuals, 1, (Val[]){vn_t12583});
});
VN_OWN Val vn_t12584 = rt_retain(v_3266);
rt_retain(vn_bool(rt_map_has(vn_t12582, vn_t12584)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3268 = ({
VN_OWN Val vn_t12585 = ({
VN_OWN Val vn_t12586 = rt_retain(g_ctor_0);
rt_call_top(fn_156_rQuals, 1, (Val[]){vn_t12586});
});
VN_OWN Val vn_t12587 = rt_retain(v_3266);
VN_OWN Val vn_t12588 = rt_int((int64_t)0LL);
rt_map_get(vn_t12585, vn_t12587, vn_t12588);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12589 = ({
VN_OWN Val vn_t12590 = rt_retain(v_3268);
rt_retain(rt_rec_get(vn_t12590, 20));
});
VN_OWN Val vn_t12591 = rt_retain(v_3267);
rt_retain(vn_bool(rt_map_has(vn_t12589, vn_t12591)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12596 = ({
VN_OWN Val vn_t12592 = ({
VN_OWN Val vn_t12593 = rt_retain(v_3268);
rt_retain(rt_rec_get(vn_t12593, 20));
});
VN_OWN Val vn_t12594 = rt_retain(v_3267);
VN_OWN Val vn_t12595 = rt_int((int64_t)0LL);
rt_map_get(vn_t12592, vn_t12594, vn_t12595);
});
rt_retain(rt_rec_get(vn_t12596, 14));
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12597 = ({
VN_OWN Val vn_t12598 = ({
VN_OWN Val vn_t12600 = ({
VN_OWN Val vn_t12602 = ({
VN_OWN Val vn_t12604 = rt_str_new("module '", 8);
VN_OWN Val vn_t12605 = ({
VN_OWN Val vn_t12606 = rt_retain(v_3268);
rt_retain(rt_rec_get(vn_t12606, 24));
});
rt_str_concat(vn_t12604, vn_t12605);
});
VN_OWN Val vn_t12603 = rt_str_new("' does not export effect operation '", 36);
rt_str_concat(vn_t12602, vn_t12603);
});
VN_OWN Val vn_t12601 = rt_retain(v_3267);
rt_str_concat(vn_t12600, vn_t12601);
});
VN_OWN Val vn_t12599 = rt_str_new("'", 1);
rt_str_concat(vn_t12598, vn_t12599);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t12597});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t12607 = ({
VN_OWN Val vn_t12608 = ({
VN_OWN Val vn_t12610 = rt_str_new("unknown module qualifier '", 26);
VN_OWN Val vn_t12611 = rt_retain(v_3266);
rt_str_concat(vn_t12610, vn_t12611);
});
VN_OWN Val vn_t12609 = rt_str_new("' in handler", 12);
rt_str_concat(vn_t12608, vn_t12609);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t12607});
}
goto vn_loop_done;

}
}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12612 = ({
VN_OWN Val vn_t12613 = rt_retain(g_ctor_0);
rt_call_top(fn_159_rScopeOps, 1, (Val[]){vn_t12613});
});
VN_OWN Val vn_t12614 = rt_retain(v_3263);
rt_retain(vn_bool(rt_map_has(vn_t12612, vn_t12614)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12615 = ({
VN_OWN Val vn_t12616 = rt_retain(g_ctor_0);
rt_call_top(fn_159_rScopeOps, 1, (Val[]){vn_t12616});
});
VN_OWN Val vn_t12617 = rt_retain(v_3263);
VN_OWN Val vn_t12618 = rt_int((int64_t)0LL);
rt_map_get(vn_t12615, vn_t12617, vn_t12618);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12619 = ({
VN_OWN Val vn_t12620 = ({
VN_OWN Val vn_t12622 = rt_str_new("unknown effect operation '", 26);
VN_OWN Val vn_t12623 = rt_retain(v_3263);
rt_str_concat(vn_t12622, vn_t12623);
});
VN_OWN Val vn_t12621 = rt_str_new("'", 1);
rt_str_concat(vn_t12620, vn_t12621);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t12619});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t12570) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_588_resolveCaseEx(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12624 = rt_retain(args[0]);
VN_OWN Val vn_t12625 = rt_retain(args[1]);
int vn_t12626 = 0;
if (!vn_t12626) {
VN_OWN Val v_3269 = rt_retain(vn_t12624);
VN_OWN Val v_3270 = rt_retain(vn_t12625);
vn_t12626 = 1;
{
{ VN_OWN Val v_3271 = ({
VN_OWN Val vn_t12627 = ({
VN_OWN Val vn_t12628 = rt_retain(v_3269);
rt_retain(rt_rec_get(vn_t12628, 131));
});
VN_OWN Val vn_t12629 = rt_retain(v_3270);
rt_call_top(fn_553_resolveExpr, 2, (Val[]){vn_t12627, vn_t12629});
});
{ VN_OWN Val v_3272 = ({
VN_OWN Val vn_t12630 = rt_retain(v_3269);
rt_retain(rt_rec_get(vn_t12630, 132));
});
{ VN_OWN Val v_3273 = ({
VN_OWN Val vn_t12631 = rt_retain(g_ctor_0);
rt_array_new(vn_t12631);
});
{ VN_OWN Val v_3274 = ({
VN_OWN Val vn_t12632 = rt_retain(v_3272);
VN_OWN Val vn_t12633 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12634 = ({
VN_OWN Val vn_t12635 = rt_retain(v_3272);
rt_array_length(vn_t12635);
});
VN_OWN Val vn_t12636 = rt_retain(v_3270);
VN_OWN Val vn_t12637 = rt_retain(v_3273);
rt_call_top(fn_589_resolveCaseAlts, 5, (Val[]){vn_t12632, vn_t12633, vn_t12634, vn_t12636, vn_t12637});
});
vn_result = ({
VN_OWN Val vn_t12638 = rt_retain(g_ctor_123);
VN_OWN Val vn_t12639 = rt_retain(v_3271);
VN_OWN Val vn_t12640 = rt_retain(v_3273);
rt_alloc_rec(3, (const uint32_t[]){7, 131, 132}, (const Val[]){vn_t12638, vn_t12639, vn_t12640});
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t12626) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_589_resolveCaseAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t12641 = rt_retain(args[0]);
VN_OWN Val vn_t12642 = rt_retain(args[1]);
VN_OWN Val vn_t12643 = rt_retain(args[2]);
VN_OWN Val vn_t12644 = rt_retain(args[3]);
VN_OWN Val vn_t12645 = rt_retain(args[4]);
int vn_t12646 = 0;
if (!vn_t12646) {
VN_OWN Val v_3275 = rt_retain(vn_t12641);
VN_OWN Val v_3276 = rt_retain(vn_t12642);
VN_OWN Val v_3277 = rt_retain(vn_t12643);
VN_OWN Val v_3278 = rt_retain(vn_t12644);
VN_OWN Val v_3279 = rt_retain(vn_t12645);
vn_t12646 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12647 = rt_retain(v_3276);
VN_OWN Val vn_t12648 = rt_retain(v_3277);
rt_retain(vn_bool(rt_ge(vn_t12647, vn_t12648)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3280 = ({
VN_OWN Val vn_t12649 = rt_retain(v_3275);
VN_OWN Val vn_t12650 = rt_retain(v_3276);
rt_array_get(vn_t12649, vn_t12650);
});
{ VN_OWN Val v_3281 = ({
VN_OWN Val vn_t12651 = rt_retain(v_3278);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12651});
});
{ VN_OWN Val v_3282 = ({
VN_OWN Val vn_t12652 = rt_retain(g_ctor_0);
rt_map_new(vn_t12652);
});
{ VN_OWN Val v_3283 = ({
VN_OWN Val vn_t12653 = ({
VN_OWN Val vn_t12654 = rt_retain(v_3280);
rt_retain(rt_rec_get(vn_t12654, 165));
});
VN_OWN Val vn_t12655 = rt_retain(v_3281);
VN_OWN Val vn_t12656 = rt_retain(v_3282);
rt_call_top(fn_543_resolvePat, 3, (Val[]){vn_t12653, vn_t12655, vn_t12656});
});
{ VN_OWN Val v_3284 = ({
VN_OWN Val vn_t12657 = ({
VN_OWN Val vn_t12658 = rt_retain(v_3280);
rt_retain(rt_rec_get(vn_t12658, 166));
});
VN_OWN Val vn_t12659 = rt_retain(v_3281);
rt_call_top(fn_553_resolveExpr, 2, (Val[]){vn_t12657, vn_t12659});
});
{ VN_OWN Val v_3285 = ({
VN_OWN Val vn_t12660 = rt_retain(v_3279);
VN_OWN Val vn_t12661 = ({
VN_OWN Val vn_t12662 = rt_retain(v_3283);
VN_OWN Val vn_t12663 = rt_retain(v_3284);
rt_alloc_rec(2, (const uint32_t[]){59, 133}, (const Val[]){vn_t12662, vn_t12663});
});
(rt_array_push(vn_t12660, vn_t12661), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3275);
Val vn_ta_1 = ({
VN_OWN Val vn_t12664 = rt_retain(v_3276);
VN_OWN Val vn_t12665 = rt_int((int64_t)1LL);
rt_add(vn_t12664, vn_t12665);
});
Val vn_ta_2 = rt_retain(v_3277);
Val vn_ta_3 = rt_retain(v_3278);
Val vn_ta_4 = rt_retain(v_3279);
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
if (!vn_t12646) rt_match_fail();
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
Val fn_590_resolveLetCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12666 = rt_retain(args[0]);
VN_OWN Val vn_t12667 = rt_retain(args[1]);
VN_OWN Val vn_t12668 = rt_retain(args[2]);
int vn_t12669 = 0;
if (!vn_t12669) {
VN_OWN Val v_3286 = rt_retain(vn_t12666);
VN_OWN Val v_3287 = rt_retain(vn_t12667);
VN_OWN Val v_3288 = rt_retain(vn_t12668);
vn_t12669 = 1;
{
{
VN_OWN Val vn_t12670 = rt_retain(v_3286);
VN_OWN Val vn_t12671 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12672 = ({
VN_OWN Val vn_t12673 = rt_retain(v_3286);
rt_array_length(vn_t12673);
});
VN_OWN Val vn_t12674 = rt_retain(v_3287);
VN_OWN Val vn_t12675 = rt_retain(v_3288);
vn_result = rt_tail_make(fn_591_resolveLet, 5, (Val[]){vn_t12670, vn_t12671, vn_t12672, vn_t12674, vn_t12675});
}
goto vn_loop_done;

}

}
if (!vn_t12669) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_591_resolveLet(Val *env, Val *args) {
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
VN_OWN Val vn_t12676 = rt_retain(args[0]);
VN_OWN Val vn_t12677 = rt_retain(args[1]);
VN_OWN Val vn_t12678 = rt_retain(args[2]);
VN_OWN Val vn_t12679 = rt_retain(args[3]);
VN_OWN Val vn_t12680 = rt_retain(args[4]);
int vn_t12681 = 0;
if (!vn_t12681) {
VN_OWN Val v_3289 = rt_retain(vn_t12676);
VN_OWN Val v_3290 = rt_retain(vn_t12677);
VN_OWN Val v_3291 = rt_retain(vn_t12678);
VN_OWN Val v_3292 = rt_retain(vn_t12679);
VN_OWN Val v_3293 = rt_retain(vn_t12680);
vn_t12681 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12682 = rt_retain(v_3290);
VN_OWN Val vn_t12683 = rt_retain(v_3291);
rt_retain(vn_bool(rt_ge(vn_t12682, vn_t12683)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12684 = rt_retain(v_3292);
VN_OWN Val vn_t12685 = rt_retain(v_3293);
vn_result = rt_tail_make(fn_553_resolveExpr, 2, (Val[]){vn_t12684, vn_t12685});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_3294 = ({
VN_OWN Val vn_t12686 = rt_retain(v_3289);
VN_OWN Val vn_t12687 = rt_retain(v_3290);
rt_array_get(vn_t12686, vn_t12687);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12688 = ({
VN_OWN Val vn_t12690 = ({
VN_OWN Val vn_t12691 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t12691, 167));
});
rt_array_length(vn_t12690);
});
VN_OWN Val vn_t12689 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t12688, vn_t12689)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3295 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12692 = ({
VN_OWN Val vn_t12695 = ({
VN_OWN Val vn_t12694 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t12694, 168));
});
rt_retain(rt_rec_get(vn_t12695, 7));
});
VN_OWN Val vn_t12693 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_ne(vn_t12692, vn_t12693)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12696 = rt_str_new("local function binding must name a variable", 43);
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t12696});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3296 = ({
VN_OWN Val vn_t12697 = ({
VN_OWN Val vn_t12698 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t12698, 167));
});
VN_OWN Val vn_t12699 = ({
VN_OWN Val vn_t12700 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t12700, 169));
});
VN_OWN Val vn_t12701 = rt_retain(v_3293);
rt_call_top(fn_592_resolveLambda, 3, (Val[]){vn_t12697, vn_t12699, vn_t12701});
});
{ VN_OWN Val v_3297 = ({
VN_OWN Val vn_t12702 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t12702});
});
{ VN_OWN Val v_3298 = ({
VN_OWN Val vn_t12703 = rt_retain(v_3293);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12703});
});
{ VN_OWN Val v_3299 = ({
VN_OWN Val vn_t12704 = rt_retain(v_3298);
VN_OWN Val vn_t12705 = ({
VN_OWN Val vn_t12707 = ({
VN_OWN Val vn_t12706 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t12706, 168));
});
rt_retain(rt_rec_get(vn_t12707, 63));
});
VN_OWN Val vn_t12708 = rt_retain(v_3297);
(rt_map_set(vn_t12704, vn_t12705, vn_t12708), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3300 = ({
VN_OWN Val vn_t12709 = rt_retain(v_3289);
VN_OWN Val vn_t12710 = ({
VN_OWN Val vn_t12711 = rt_retain(v_3290);
VN_OWN Val vn_t12712 = rt_int((int64_t)1LL);
rt_add(vn_t12711, vn_t12712);
});
VN_OWN Val vn_t12713 = rt_retain(v_3291);
VN_OWN Val vn_t12714 = rt_retain(v_3292);
VN_OWN Val vn_t12715 = rt_retain(v_3298);
rt_call_top(fn_591_resolveLet, 5, (Val[]){vn_t12709, vn_t12710, vn_t12713, vn_t12714, vn_t12715});
});
vn_result = ({
VN_OWN Val vn_t12716 = rt_retain(g_ctor_121);
VN_OWN Val vn_t12717 = rt_retain(v_3297);
VN_OWN Val vn_t12718 = rt_retain(v_3296);
VN_OWN Val vn_t12719 = rt_retain(v_3300);
rt_alloc_rec(4, (const uint32_t[]){7, 29, 74, 8}, (const Val[]){vn_t12716, vn_t12717, vn_t12718, vn_t12719});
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
VN_OWN Val vn_t12720 = ({
VN_OWN Val vn_t12723 = ({
VN_OWN Val vn_t12722 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t12722, 168));
});
rt_retain(rt_rec_get(vn_t12723, 7));
});
VN_OWN Val vn_t12721 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t12720, vn_t12721)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3301 = ({
VN_OWN Val vn_t12724 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t12724});
});
{ VN_OWN Val v_3302 = ({
VN_OWN Val vn_t12725 = ({
VN_OWN Val vn_t12726 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t12726, 169));
});
VN_OWN Val vn_t12727 = rt_retain(v_3293);
rt_call_top(fn_553_resolveExpr, 2, (Val[]){vn_t12725, vn_t12727});
});
{ VN_OWN Val v_3303 = ({
VN_OWN Val vn_t12728 = rt_retain(v_3293);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12728});
});
{ VN_OWN Val v_3304 = ({
VN_OWN Val vn_t12729 = rt_retain(v_3303);
VN_OWN Val vn_t12730 = ({
VN_OWN Val vn_t12732 = ({
VN_OWN Val vn_t12731 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t12731, 168));
});
rt_retain(rt_rec_get(vn_t12732, 63));
});
VN_OWN Val vn_t12733 = rt_retain(v_3301);
(rt_map_set(vn_t12729, vn_t12730, vn_t12733), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3305 = ({
VN_OWN Val vn_t12734 = rt_retain(v_3289);
VN_OWN Val vn_t12735 = ({
VN_OWN Val vn_t12736 = rt_retain(v_3290);
VN_OWN Val vn_t12737 = rt_int((int64_t)1LL);
rt_add(vn_t12736, vn_t12737);
});
VN_OWN Val vn_t12738 = rt_retain(v_3291);
VN_OWN Val vn_t12739 = rt_retain(v_3292);
VN_OWN Val vn_t12740 = rt_retain(v_3303);
rt_call_top(fn_591_resolveLet, 5, (Val[]){vn_t12734, vn_t12735, vn_t12738, vn_t12739, vn_t12740});
});
vn_result = ({
VN_OWN Val vn_t12741 = rt_retain(g_ctor_121);
VN_OWN Val vn_t12742 = rt_retain(v_3301);
VN_OWN Val vn_t12743 = rt_retain(v_3302);
VN_OWN Val vn_t12744 = rt_retain(v_3305);
rt_alloc_rec(4, (const uint32_t[]){7, 29, 74, 8}, (const Val[]){vn_t12741, vn_t12742, vn_t12743, vn_t12744});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12745 = ({
VN_OWN Val vn_t12748 = ({
VN_OWN Val vn_t12747 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t12747, 168));
});
rt_retain(rt_rec_get(vn_t12748, 7));
});
VN_OWN Val vn_t12746 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t12745, vn_t12746)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3306 = ({
VN_OWN Val vn_t12749 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t12749});
});
{ VN_OWN Val v_3307 = ({
VN_OWN Val vn_t12750 = ({
VN_OWN Val vn_t12751 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t12751, 169));
});
VN_OWN Val vn_t12752 = rt_retain(v_3293);
rt_call_top(fn_553_resolveExpr, 2, (Val[]){vn_t12750, vn_t12752});
});
{ VN_OWN Val v_3308 = ({
VN_OWN Val vn_t12753 = rt_retain(v_3289);
VN_OWN Val vn_t12754 = ({
VN_OWN Val vn_t12755 = rt_retain(v_3290);
VN_OWN Val vn_t12756 = rt_int((int64_t)1LL);
rt_add(vn_t12755, vn_t12756);
});
VN_OWN Val vn_t12757 = rt_retain(v_3291);
VN_OWN Val vn_t12758 = rt_retain(v_3292);
VN_OWN Val vn_t12759 = rt_retain(v_3293);
rt_call_top(fn_591_resolveLet, 5, (Val[]){vn_t12753, vn_t12754, vn_t12757, vn_t12758, vn_t12759});
});
vn_result = ({
VN_OWN Val vn_t12760 = rt_retain(g_ctor_121);
VN_OWN Val vn_t12761 = rt_retain(v_3306);
VN_OWN Val vn_t12762 = rt_retain(v_3307);
VN_OWN Val vn_t12763 = rt_retain(v_3308);
rt_alloc_rec(4, (const uint32_t[]){7, 29, 74, 8}, (const Val[]){vn_t12760, vn_t12761, vn_t12762, vn_t12763});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_3309 = ({
VN_OWN Val vn_t12764 = ({
VN_OWN Val vn_t12765 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t12765, 169));
});
VN_OWN Val vn_t12766 = rt_retain(v_3293);
rt_call_top(fn_553_resolveExpr, 2, (Val[]){vn_t12764, vn_t12766});
});
{ VN_OWN Val v_3310 = ({
VN_OWN Val vn_t12767 = rt_retain(v_3293);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12767});
});
{ VN_OWN Val v_3311 = ({
VN_OWN Val vn_t12768 = rt_retain(g_ctor_0);
rt_map_new(vn_t12768);
});
{ VN_OWN Val v_3312 = ({
VN_OWN Val vn_t12769 = ({
VN_OWN Val vn_t12770 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t12770, 168));
});
VN_OWN Val vn_t12771 = rt_retain(v_3310);
VN_OWN Val vn_t12772 = rt_retain(v_3311);
rt_call_top(fn_543_resolvePat, 3, (Val[]){vn_t12769, vn_t12771, vn_t12772});
});
{ VN_OWN Val v_3313 = ({
VN_OWN Val vn_t12773 = rt_retain(v_3289);
VN_OWN Val vn_t12774 = ({
VN_OWN Val vn_t12775 = rt_retain(v_3290);
VN_OWN Val vn_t12776 = rt_int((int64_t)1LL);
rt_add(vn_t12775, vn_t12776);
});
VN_OWN Val vn_t12777 = rt_retain(v_3291);
VN_OWN Val vn_t12778 = rt_retain(v_3292);
VN_OWN Val vn_t12779 = rt_retain(v_3310);
rt_call_top(fn_591_resolveLet, 5, (Val[]){vn_t12773, vn_t12774, vn_t12777, vn_t12778, vn_t12779});
});
vn_result = ({
VN_OWN Val vn_t12780 = rt_retain(g_ctor_123);
VN_OWN Val vn_t12781 = rt_retain(v_3309);
VN_OWN Val vn_t12782 = ({
VN_OWN Val vn_t12783 = ({
VN_OWN Val vn_t12784 = rt_retain(v_3312);
VN_OWN Val vn_t12785 = rt_retain(v_3313);
rt_alloc_rec(2, (const uint32_t[]){59, 133}, (const Val[]){vn_t12784, vn_t12785});
});
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t12783});
});
rt_alloc_rec(3, (const uint32_t[]){7, 131, 132}, (const Val[]){vn_t12780, vn_t12781, vn_t12782});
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
if (!vn_t12681) rt_match_fail();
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
Val fn_592_resolveLambda(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12786 = rt_retain(args[0]);
VN_OWN Val vn_t12787 = rt_retain(args[1]);
VN_OWN Val vn_t12788 = rt_retain(args[2]);
int vn_t12789 = 0;
if (!vn_t12789) {
VN_OWN Val v_3314 = rt_retain(vn_t12786);
VN_OWN Val v_3315 = rt_retain(vn_t12787);
VN_OWN Val v_3316 = rt_retain(vn_t12788);
vn_t12789 = 1;
{
{ VN_OWN Val v_3317 = ({
VN_OWN Val vn_t12790 = rt_retain(v_3316);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12790});
});
{ VN_OWN Val v_3318 = ({
VN_OWN Val vn_t12791 = rt_retain(g_ctor_0);
rt_map_new(vn_t12791);
});
{ VN_OWN Val v_3319 = ({
VN_OWN Val vn_t12792 = rt_retain(g_ctor_0);
rt_array_new(vn_t12792);
});
{ VN_OWN Val v_3320 = ({
VN_OWN Val vn_t12793 = rt_retain(g_ctor_0);
rt_array_new(vn_t12793);
});
{ VN_OWN Val v_3321 = ({
VN_OWN Val vn_t12794 = rt_retain(v_3314);
VN_OWN Val vn_t12795 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12796 = ({
VN_OWN Val vn_t12797 = rt_retain(v_3314);
rt_array_length(vn_t12797);
});
VN_OWN Val vn_t12798 = rt_retain(v_3317);
VN_OWN Val vn_t12799 = rt_retain(v_3318);
VN_OWN Val vn_t12800 = rt_retain(v_3319);
VN_OWN Val vn_t12801 = rt_retain(v_3320);
rt_call_top(fn_593_resolveLambdaParams, 7, (Val[]){vn_t12794, vn_t12795, vn_t12796, vn_t12798, vn_t12799, vn_t12800, vn_t12801});
});
{ VN_OWN Val v_3322 = ({
VN_OWN Val vn_t12802 = rt_retain(v_3315);
VN_OWN Val vn_t12803 = rt_retain(v_3317);
rt_call_top(fn_553_resolveExpr, 2, (Val[]){vn_t12802, vn_t12803});
});
{ VN_OWN Val v_3323 = ({
VN_OWN Val vn_t12804 = rt_retain(g_ctor_0);
rt_call_top(fn_147_freshLamId, 1, (Val[]){vn_t12804});
});
{ VN_OWN Val v_3324 = ({
VN_OWN Val vn_t12805 = rt_retain(v_3320);
VN_OWN Val vn_t12806 = ({
VN_OWN Val vn_t12807 = ({
VN_OWN Val vn_t12809 = rt_retain(v_3320);
rt_array_length(vn_t12809);
});
VN_OWN Val vn_t12808 = rt_int((int64_t)1LL);
rt_sub(vn_t12807, vn_t12808);
});
VN_OWN Val vn_t12810 = rt_retain(v_3319);
VN_OWN Val vn_t12811 = rt_retain(v_3322);
rt_call_top(fn_594_wrapLambdaCases, 4, (Val[]){vn_t12805, vn_t12806, vn_t12810, vn_t12811});
});
vn_result = ({
VN_OWN Val vn_t12812 = rt_retain(g_ctor_120);
VN_OWN Val vn_t12813 = rt_retain(v_3319);
VN_OWN Val vn_t12814 = rt_retain(v_3324);
VN_OWN Val vn_t12815 = rt_retain(v_3323);
VN_OWN Val vn_t12816 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){7, 117, 8, 140, 106}, (const Val[]){vn_t12812, vn_t12813, vn_t12814, vn_t12815, vn_t12816});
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
if (!vn_t12789) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_593_resolveLambdaParams(Val *env, Val *args) {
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
VN_OWN Val vn_t12817 = rt_retain(args[0]);
VN_OWN Val vn_t12818 = rt_retain(args[1]);
VN_OWN Val vn_t12819 = rt_retain(args[2]);
VN_OWN Val vn_t12820 = rt_retain(args[3]);
VN_OWN Val vn_t12821 = rt_retain(args[4]);
VN_OWN Val vn_t12822 = rt_retain(args[5]);
VN_OWN Val vn_t12823 = rt_retain(args[6]);
int vn_t12824 = 0;
if (!vn_t12824) {
VN_OWN Val v_3325 = rt_retain(vn_t12817);
VN_OWN Val v_3326 = rt_retain(vn_t12818);
VN_OWN Val v_3327 = rt_retain(vn_t12819);
VN_OWN Val v_3328 = rt_retain(vn_t12820);
VN_OWN Val v_3329 = rt_retain(vn_t12821);
VN_OWN Val v_3330 = rt_retain(vn_t12822);
VN_OWN Val v_3331 = rt_retain(vn_t12823);
vn_t12824 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12825 = rt_retain(v_3326);
VN_OWN Val vn_t12826 = rt_retain(v_3327);
rt_retain(vn_bool(rt_ge(vn_t12825, vn_t12826)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3332 = ({
VN_OWN Val vn_t12827 = rt_retain(v_3325);
VN_OWN Val vn_t12828 = rt_retain(v_3326);
rt_array_get(vn_t12827, vn_t12828);
});
{ VN_OWN Val v_3333 = ({
VN_OWN Val vn_t12829 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t12829});
});
{ VN_OWN Val v_3334 = ({
VN_OWN Val vn_t12830 = rt_retain(v_3330);
VN_OWN Val vn_t12831 = rt_retain(v_3333);
(rt_array_push(vn_t12830, vn_t12831), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3335 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12832 = ({
VN_OWN Val vn_t12834 = rt_retain(v_3332);
rt_retain(rt_rec_get(vn_t12834, 7));
});
VN_OWN Val vn_t12833 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t12832, vn_t12833)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3336 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12835 = rt_retain(v_3329);
VN_OWN Val vn_t12836 = ({
VN_OWN Val vn_t12837 = rt_retain(v_3332);
rt_retain(rt_rec_get(vn_t12837, 63));
});
rt_retain(vn_bool(rt_map_has(vn_t12835, vn_t12836)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12838 = ({
VN_OWN Val vn_t12839 = ({
VN_OWN Val vn_t12841 = rt_str_new("duplicate parameter '", 21);
VN_OWN Val vn_t12842 = ({
VN_OWN Val vn_t12843 = rt_retain(v_3332);
rt_retain(rt_rec_get(vn_t12843, 63));
});
rt_str_concat(vn_t12841, vn_t12842);
});
VN_OWN Val vn_t12840 = rt_str_new("'", 1);
rt_str_concat(vn_t12839, vn_t12840);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t12838});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_3337 = ({
VN_OWN Val vn_t12844 = rt_retain(v_3329);
VN_OWN Val vn_t12845 = ({
VN_OWN Val vn_t12846 = rt_retain(v_3332);
rt_retain(rt_rec_get(vn_t12846, 63));
});
VN_OWN Val vn_t12847 = rt_int((int64_t)1LL);
(rt_map_set(vn_t12844, vn_t12845, vn_t12847), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t12848 = rt_retain(v_3328);
VN_OWN Val vn_t12849 = ({
VN_OWN Val vn_t12850 = rt_retain(v_3332);
rt_retain(rt_rec_get(vn_t12850, 63));
});
VN_OWN Val vn_t12851 = rt_retain(v_3333);
(rt_map_set(vn_t12848, vn_t12849, vn_t12851), rt_retain(g_ctor_0));
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12852 = ({
VN_OWN Val vn_t12854 = rt_retain(v_3332);
rt_retain(rt_rec_get(vn_t12854, 7));
});
VN_OWN Val vn_t12853 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t12852, vn_t12853)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_3338 = ({
VN_OWN Val vn_t12855 = rt_retain(v_3332);
VN_OWN Val vn_t12856 = rt_retain(v_3328);
VN_OWN Val vn_t12857 = rt_retain(v_3329);
rt_call_top(fn_543_resolvePat, 3, (Val[]){vn_t12855, vn_t12856, vn_t12857});
});
({
VN_OWN Val vn_t12858 = rt_retain(v_3331);
VN_OWN Val vn_t12859 = ({
VN_OWN Val vn_t12860 = rt_retain(v_3333);
VN_OWN Val vn_t12861 = rt_retain(v_3338);
rt_alloc_rec(2, (const uint32_t[]){170, 59}, (const Val[]){vn_t12860, vn_t12861});
});
(rt_array_push(vn_t12858, vn_t12859), rt_retain(g_ctor_0));
});
}));
}));
});
Val vn_ta_0 = rt_retain(v_3325);
Val vn_ta_1 = ({
VN_OWN Val vn_t12862 = rt_retain(v_3326);
VN_OWN Val vn_t12863 = rt_int((int64_t)1LL);
rt_add(vn_t12862, vn_t12863);
});
Val vn_ta_2 = rt_retain(v_3327);
Val vn_ta_3 = rt_retain(v_3328);
Val vn_ta_4 = rt_retain(v_3329);
Val vn_ta_5 = rt_retain(v_3330);
Val vn_ta_6 = rt_retain(v_3331);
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
if (!vn_t12824) rt_match_fail();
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
Val fn_594_wrapLambdaCases(Val *env, Val *args) {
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
VN_OWN Val vn_t12864 = rt_retain(args[0]);
VN_OWN Val vn_t12865 = rt_retain(args[1]);
VN_OWN Val vn_t12866 = rt_retain(args[2]);
VN_OWN Val vn_t12867 = rt_retain(args[3]);
int vn_t12868 = 0;
if (!vn_t12868) {
VN_OWN Val v_3339 = rt_retain(vn_t12864);
VN_OWN Val v_3340 = rt_retain(vn_t12865);
VN_OWN Val v_3341 = rt_retain(vn_t12866);
VN_OWN Val v_3342 = rt_retain(vn_t12867);
vn_t12868 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12869 = rt_retain(v_3340);
VN_OWN Val vn_t12870 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t12869, vn_t12870)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3342);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3343 = ({
VN_OWN Val vn_t12871 = rt_retain(v_3339);
VN_OWN Val vn_t12872 = rt_retain(v_3340);
rt_array_get(vn_t12871, vn_t12872);
});
{ VN_OWN Val v_3344 = ({
VN_OWN Val vn_t12873 = rt_retain(g_ctor_114);
VN_OWN Val vn_t12874 = ({
VN_OWN Val vn_t12875 = rt_retain(v_3343);
rt_retain(rt_rec_get(vn_t12875, 170));
});
VN_OWN Val vn_t12876 = rt_str_new("_param", 6);
rt_alloc_rec(3, (const uint32_t[]){7, 29, 63}, (const Val[]){vn_t12873, vn_t12874, vn_t12876});
});
{ VN_OWN Val v_3345 = ({
VN_OWN Val vn_t12877 = ({
VN_OWN Val vn_t12878 = rt_retain(v_3343);
rt_retain(rt_rec_get(vn_t12878, 59));
});
VN_OWN Val vn_t12879 = rt_retain(v_3342);
rt_alloc_rec(2, (const uint32_t[]){59, 133}, (const Val[]){vn_t12877, vn_t12879});
});
Val vn_ta_0 = rt_retain(v_3339);
Val vn_ta_1 = ({
VN_OWN Val vn_t12880 = rt_retain(v_3340);
VN_OWN Val vn_t12881 = rt_int((int64_t)1LL);
rt_sub(vn_t12880, vn_t12881);
});
Val vn_ta_2 = rt_retain(v_3341);
Val vn_ta_3 = ({
VN_OWN Val vn_t12882 = rt_retain(g_ctor_123);
VN_OWN Val vn_t12883 = rt_retain(v_3344);
VN_OWN Val vn_t12884 = ({
VN_OWN Val vn_t12885 = rt_retain(v_3345);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t12885});
});
rt_alloc_rec(3, (const uint32_t[]){7, 131, 132}, (const Val[]){vn_t12882, vn_t12883, vn_t12884});
});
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
if (!vn_t12868) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_595_makeValInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12886 = rt_retain(args[0]);
VN_OWN Val vn_t12887 = rt_retain(args[1]);
VN_OWN Val vn_t12888 = rt_retain(args[2]);
int vn_t12889 = 0;
if (!vn_t12889) {
VN_OWN Val v_3346 = rt_retain(vn_t12886);
VN_OWN Val v_3347 = rt_retain(vn_t12887);
VN_OWN Val v_3348 = rt_retain(vn_t12888);
vn_t12889 = 1;
{
{ VN_OWN Val v_3349 = ({
VN_OWN Val vn_t12890 = rt_retain(g_ctor_0);
rt_array_new(vn_t12890);
});
{ VN_OWN Val v_3350 = ({
VN_OWN Val vn_t12891 = rt_retain(v_3349);
VN_OWN Val vn_t12892 = rt_int((int64_t)0LL);
(rt_array_push(vn_t12891, vn_t12892), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t12893 = rt_retain(v_3348);
VN_OWN Val vn_t12894 = rt_retain(v_3346);
VN_OWN Val vn_t12895 = rt_retain(v_3347);
VN_OWN Val vn_t12896 = rt_retain(v_3349);
VN_OWN Val vn_t12897 = ({
VN_OWN Val vn_t12898 = rt_retain(g_ctor_0);
rt_array_new(vn_t12898);
});
VN_OWN Val vn_t12899 = ({
VN_OWN Val vn_t12900 = ({
VN_OWN Val vn_t12902 = ({
VN_OWN Val vn_t12904 = rt_str_new("get_", 4);
VN_OWN Val vn_t12905 = ({
VN_OWN Val vn_t12906 = rt_retain(v_3348);
rt_str_from_int(vn_t12906);
});
rt_str_concat(vn_t12904, vn_t12905);
});
VN_OWN Val vn_t12903 = rt_str_new("_", 1);
rt_str_concat(vn_t12902, vn_t12903);
});
VN_OWN Val vn_t12901 = ({
VN_OWN Val vn_t12907 = rt_retain(v_3346);
rt_call_top(fn_128_sanitizeC, 1, (Val[]){vn_t12907});
});
rt_str_concat(vn_t12900, vn_t12901);
});
rt_alloc_rec(6, (const uint32_t[]){171, 172, 173, 139, 100, 174}, (const Val[]){vn_t12893, vn_t12894, vn_t12895, vn_t12896, vn_t12897, vn_t12899});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t12889) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_596_makeFuncInfo(Val *env, Val *args) {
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
VN_OWN Val vn_t12908 = rt_retain(args[0]);
VN_OWN Val vn_t12909 = rt_retain(args[1]);
VN_OWN Val vn_t12910 = rt_retain(args[2]);
VN_OWN Val vn_t12911 = rt_retain(args[3]);
int vn_t12912 = 0;
if (!vn_t12912) {
VN_OWN Val v_3351 = rt_retain(vn_t12908);
VN_OWN Val v_3352 = rt_retain(vn_t12909);
VN_OWN Val v_3353 = rt_retain(vn_t12910);
VN_OWN Val v_3354 = rt_retain(vn_t12911);
vn_t12912 = 1;
{
vn_result = ({
VN_OWN Val vn_t12913 = rt_retain(v_3354);
VN_OWN Val vn_t12914 = rt_retain(v_3351);
VN_OWN Val vn_t12915 = rt_retain(v_3352);
VN_OWN Val vn_t12916 = rt_retain(v_3353);
VN_OWN Val vn_t12917 = ({
VN_OWN Val vn_t12918 = rt_retain(g_ctor_0);
rt_array_new(vn_t12918);
});
VN_OWN Val vn_t12919 = ({
VN_OWN Val vn_t12920 = rt_retain(g_ctor_0);
rt_array_new(vn_t12920);
});
VN_OWN Val vn_t12921 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12922 = ({
VN_OWN Val vn_t12923 = ({
VN_OWN Val vn_t12925 = ({
VN_OWN Val vn_t12927 = rt_str_new("fn_", 3);
VN_OWN Val vn_t12928 = ({
VN_OWN Val vn_t12929 = rt_retain(v_3354);
rt_str_from_int(vn_t12929);
});
rt_str_concat(vn_t12927, vn_t12928);
});
VN_OWN Val vn_t12926 = rt_str_new("_", 1);
rt_str_concat(vn_t12925, vn_t12926);
});
VN_OWN Val vn_t12924 = ({
VN_OWN Val vn_t12930 = rt_retain(v_3351);
rt_call_top(fn_128_sanitizeC, 1, (Val[]){vn_t12930});
});
rt_str_concat(vn_t12923, vn_t12924);
});
rt_alloc_rec(8, (const uint32_t[]){142, 145, 175, 146, 144, 98, 138, 176}, (const Val[]){vn_t12913, vn_t12914, vn_t12915, vn_t12916, vn_t12917, vn_t12919, vn_t12921, vn_t12922});
});
goto vn_loop_done;

}

}
if (!vn_t12912) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_597_makeTemplateBox(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12931 = rt_retain(args[0]);
int vn_t12932 = 0;
if (!vn_t12932) {
if (rt_is_adt(vn_t12931) && rt_adt_tag(vn_t12931) == 0) {
vn_t12932 = 1;
{
{ VN_OWN Val v_3355 = ({
VN_OWN Val vn_t12933 = rt_retain(g_ctor_0);
rt_array_new(vn_t12933);
});
{ VN_OWN Val v_3356 = ({
VN_OWN Val vn_t12934 = rt_retain(v_3355);
VN_OWN Val vn_t12935 = rt_int((int64_t)0LL);
(rt_array_push(vn_t12934, vn_t12935), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3357 = ({
VN_OWN Val vn_t12936 = rt_retain(v_3355);
VN_OWN Val vn_t12937 = ({
VN_OWN Val vn_t12938 = rt_retain(g_ctor_0);
rt_array_new(vn_t12938);
});
(rt_array_push(vn_t12936, vn_t12937), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3355);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t12932) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_598_makeModuleInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12939 = rt_retain(args[0]);
VN_OWN Val vn_t12940 = rt_retain(args[1]);
int vn_t12941 = 0;
if (!vn_t12941) {
VN_OWN Val v_3358 = rt_retain(vn_t12939);
VN_OWN Val v_3359 = rt_retain(vn_t12940);
vn_t12941 = 1;
{
vn_result = ({
VN_OWN Val vn_t12942 = rt_retain(v_3358);
VN_OWN Val vn_t12943 = rt_retain(v_3359);
VN_OWN Val vn_t12944 = ({
VN_OWN Val vn_t12945 = rt_retain(g_ctor_0);
rt_map_new(vn_t12945);
});
VN_OWN Val vn_t12946 = ({
VN_OWN Val vn_t12947 = rt_retain(g_ctor_0);
rt_map_new(vn_t12947);
});
VN_OWN Val vn_t12948 = ({
VN_OWN Val vn_t12949 = rt_retain(g_ctor_0);
rt_map_new(vn_t12949);
});
VN_OWN Val vn_t12950 = ({
VN_OWN Val vn_t12951 = rt_retain(g_ctor_0);
rt_map_new(vn_t12951);
});
VN_OWN Val vn_t12952 = ({
VN_OWN Val vn_t12953 = rt_retain(g_ctor_0);
rt_map_new(vn_t12953);
});
VN_OWN Val vn_t12954 = ({
VN_OWN Val vn_t12955 = rt_retain(g_ctor_0);
rt_map_new(vn_t12955);
});
VN_OWN Val vn_t12956 = ({
VN_OWN Val vn_t12957 = rt_retain(g_ctor_0);
rt_map_new(vn_t12957);
});
VN_OWN Val vn_t12958 = ({
VN_OWN Val vn_t12959 = rt_retain(g_ctor_0);
rt_map_new(vn_t12959);
});
VN_OWN Val vn_t12960 = ({
VN_OWN Val vn_t12961 = rt_retain(g_ctor_0);
rt_map_new(vn_t12961);
});
VN_OWN Val vn_t12962 = ({
VN_OWN Val vn_t12963 = rt_retain(g_ctor_0);
rt_map_new(vn_t12963);
});
VN_OWN Val vn_t12964 = ({
VN_OWN Val vn_t12965 = rt_retain(g_ctor_0);
rt_map_new(vn_t12965);
});
rt_alloc_rec(13, (const uint32_t[]){24, 177, 17, 18, 21, 19, 20, 178, 137, 85, 83, 91, 93}, (const Val[]){vn_t12942, vn_t12943, vn_t12944, vn_t12946, vn_t12948, vn_t12950, vn_t12952, vn_t12954, vn_t12956, vn_t12958, vn_t12960, vn_t12962, vn_t12964});
});
goto vn_loop_done;

}

}
if (!vn_t12941) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_599_pushClauseDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12966 = rt_retain(args[0]);
VN_OWN Val vn_t12967 = rt_retain(args[1]);
VN_OWN Val vn_t12968 = rt_retain(args[2]);
int vn_t12969 = 0;
if (!vn_t12969) {
VN_OWN Val v_3360 = rt_retain(vn_t12966);
VN_OWN Val v_3361 = rt_retain(vn_t12967);
VN_OWN Val v_3362 = rt_retain(vn_t12968);
vn_t12969 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12970 = rt_retain(v_3360);
VN_OWN Val vn_t12971 = ({
VN_OWN Val vn_t12972 = rt_retain(v_3362);
rt_retain(rt_rec_get(vn_t12972, 63));
});
rt_retain(vn_bool(rt_map_has(vn_t12970, vn_t12971)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12973 = ({
VN_OWN Val vn_t12974 = rt_retain(v_3360);
VN_OWN Val vn_t12975 = ({
VN_OWN Val vn_t12976 = rt_retain(v_3362);
rt_retain(rt_rec_get(vn_t12976, 63));
});
VN_OWN Val vn_t12977 = rt_int((int64_t)0LL);
rt_map_get(vn_t12974, vn_t12975, vn_t12977);
});
VN_OWN Val vn_t12978 = rt_retain(v_3362);
(rt_array_push(vn_t12973, vn_t12978), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_3363 = ({
VN_OWN Val vn_t12979 = rt_retain(g_ctor_0);
rt_array_new(vn_t12979);
});
{ VN_OWN Val v_3364 = ({
VN_OWN Val vn_t12980 = rt_retain(v_3363);
VN_OWN Val vn_t12981 = rt_retain(v_3362);
(rt_array_push(vn_t12980, vn_t12981), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3365 = ({
VN_OWN Val vn_t12982 = rt_retain(v_3360);
VN_OWN Val vn_t12983 = ({
VN_OWN Val vn_t12984 = rt_retain(v_3362);
rt_retain(rt_rec_get(vn_t12984, 63));
});
VN_OWN Val vn_t12985 = rt_retain(v_3363);
(rt_map_set(vn_t12982, vn_t12983, vn_t12985), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t12986 = rt_retain(v_3361);
VN_OWN Val vn_t12987 = ({
VN_OWN Val vn_t12988 = rt_retain(v_3362);
rt_retain(rt_rec_get(vn_t12988, 63));
});
(rt_array_push(vn_t12986, vn_t12987), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}
}

}

}
if (!vn_t12969) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_600_dataExportCtorNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12989 = rt_retain(args[0]);
VN_OWN Val vn_t12990 = rt_retain(args[1]);
int vn_t12991 = 0;
if (!vn_t12991) {
VN_OWN Val v_3366 = rt_retain(vn_t12989);
VN_OWN Val v_3367 = rt_retain(vn_t12990);
vn_t12991 = 1;
{
{ VN_OWN Val v_3368 = ({
VN_OWN Val vn_t12992 = rt_retain(g_ctor_0);
rt_array_new(vn_t12992);
});
{ VN_OWN Val v_3369 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12993 = ({
VN_OWN Val vn_t12995 = rt_retain(v_3366);
rt_retain(rt_rec_get(vn_t12995, 179));
});
VN_OWN Val vn_t12994 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12993, vn_t12994)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12996 = ({
VN_OWN Val vn_t12998 = rt_retain(v_3366);
rt_retain(rt_rec_get(vn_t12998, 180));
});
VN_OWN Val vn_t12997 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12996, vn_t12997)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12999 = rt_retain(v_3367);
VN_OWN Val vn_t13000 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13001 = ({
VN_OWN Val vn_t13002 = rt_retain(v_3367);
rt_array_length(vn_t13002);
});
VN_OWN Val vn_t13003 = rt_retain(v_3368);
rt_call_top(fn_601_iterateCtorNames, 4, (Val[]){vn_t12999, vn_t13000, vn_t13001, vn_t13003});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13004 = ({
VN_OWN Val vn_t13006 = rt_retain(v_3366);
rt_retain(rt_rec_get(vn_t13006, 180));
});
VN_OWN Val vn_t13005 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t13004, vn_t13005)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13007 = rt_retain(v_3367);
VN_OWN Val vn_t13008 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13009 = ({
VN_OWN Val vn_t13010 = rt_retain(v_3367);
rt_array_length(vn_t13010);
});
VN_OWN Val vn_t13011 = ({
VN_OWN Val vn_t13012 = rt_retain(v_3366);
rt_retain(rt_rec_get(vn_t13012, 181));
});
VN_OWN Val vn_t13013 = rt_retain(v_3368);
rt_call_top(fn_602_iterateCtorList, 5, (Val[]){vn_t13007, vn_t13008, vn_t13009, vn_t13011, vn_t13013});
})) : (rt_int((int64_t)0LL));
}));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_3368);
goto vn_loop_done;

}

}

}

}
if (!vn_t12991) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_601_iterateCtorNames(Val *env, Val *args) {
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
VN_OWN Val vn_t13014 = rt_retain(args[0]);
VN_OWN Val vn_t13015 = rt_retain(args[1]);
VN_OWN Val vn_t13016 = rt_retain(args[2]);
VN_OWN Val vn_t13017 = rt_retain(args[3]);
int vn_t13018 = 0;
if (!vn_t13018) {
VN_OWN Val v_3370 = rt_retain(vn_t13014);
VN_OWN Val v_3371 = rt_retain(vn_t13015);
VN_OWN Val v_3372 = rt_retain(vn_t13016);
VN_OWN Val v_3373 = rt_retain(vn_t13017);
vn_t13018 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13019 = rt_retain(v_3371);
VN_OWN Val vn_t13020 = rt_retain(v_3372);
rt_retain(vn_bool(rt_ge(vn_t13019, vn_t13020)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3374 = ({
VN_OWN Val vn_t13021 = rt_retain(v_3373);
VN_OWN Val vn_t13022 = ({
VN_OWN Val vn_t13025 = ({
VN_OWN Val vn_t13023 = rt_retain(v_3370);
VN_OWN Val vn_t13024 = rt_retain(v_3371);
rt_array_get(vn_t13023, vn_t13024);
});
rt_retain(rt_rec_get(vn_t13025, 86));
});
(rt_array_push(vn_t13021, vn_t13022), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3370);
Val vn_ta_1 = ({
VN_OWN Val vn_t13026 = rt_retain(v_3371);
VN_OWN Val vn_t13027 = rt_int((int64_t)1LL);
rt_add(vn_t13026, vn_t13027);
});
Val vn_ta_2 = rt_retain(v_3372);
Val vn_ta_3 = rt_retain(v_3373);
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
if (!vn_t13018) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_602_iterateCtorList(Val *env, Val *args) {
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
VN_OWN Val vn_t13028 = rt_retain(args[0]);
VN_OWN Val vn_t13029 = rt_retain(args[1]);
VN_OWN Val vn_t13030 = rt_retain(args[2]);
VN_OWN Val vn_t13031 = rt_retain(args[3]);
VN_OWN Val vn_t13032 = rt_retain(args[4]);
int vn_t13033 = 0;
if (!vn_t13033) {
VN_OWN Val v_3375 = rt_retain(vn_t13028);
VN_OWN Val v_3376 = rt_retain(vn_t13029);
VN_OWN Val v_3377 = rt_retain(vn_t13030);
VN_OWN Val v_3378 = rt_retain(vn_t13031);
VN_OWN Val v_3379 = rt_retain(vn_t13032);
vn_t13033 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13034 = rt_retain(v_3376);
VN_OWN Val vn_t13035 = rt_retain(v_3377);
rt_retain(vn_bool(rt_ge(vn_t13034, vn_t13035)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3380 = ({
VN_OWN Val vn_t13038 = ({
VN_OWN Val vn_t13036 = rt_retain(v_3375);
VN_OWN Val vn_t13037 = rt_retain(v_3376);
rt_array_get(vn_t13036, vn_t13037);
});
rt_retain(rt_rec_get(vn_t13038, 86));
});
{ VN_OWN Val v_3381 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13039 = ({
VN_OWN Val vn_t13041 = rt_retain(v_3378);
VN_OWN Val vn_t13042 = rt_retain(v_3380);
rt_call_top(fn_116_arrayHasStr, 2, (Val[]){vn_t13041, vn_t13042});
});
VN_OWN Val vn_t13040 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13039, vn_t13040)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13043 = rt_retain(v_3379);
VN_OWN Val vn_t13044 = rt_retain(v_3380);
(rt_array_push(vn_t13043, vn_t13044), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3375);
Val vn_ta_1 = ({
VN_OWN Val vn_t13045 = rt_retain(v_3376);
VN_OWN Val vn_t13046 = rt_int((int64_t)1LL);
rt_add(vn_t13045, vn_t13046);
});
Val vn_ta_2 = rt_retain(v_3377);
Val vn_ta_3 = rt_retain(v_3378);
Val vn_ta_4 = rt_retain(v_3379);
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
if (!vn_t13033) rt_match_fail();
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
Val fn_603_makeDataParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13047 = rt_retain(args[0]);
int vn_t13048 = 0;
if (!vn_t13048) {
VN_OWN Val v_3382 = rt_retain(vn_t13047);
vn_t13048 = 1;
{
{ VN_OWN Val v_3383 = ({
VN_OWN Val vn_t13049 = rt_retain(v_3382);
rt_retain(rt_rec_get(vn_t13049, 155));
});
{ VN_OWN Val v_3384 = ({
VN_OWN Val vn_t13050 = rt_retain(v_3383);
rt_array_length(vn_t13050);
});
{ VN_OWN Val v_3385 = ({
VN_OWN Val vn_t13051 = ({
VN_OWN Val vn_t13052 = rt_retain(v_3382);
rt_retain(rt_rec_get(vn_t13052, 182));
});
rt_call_top(fn_151_arrowChainArity, 1, (Val[]){vn_t13051});
});
{ VN_OWN Val v_3386 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13053 = rt_retain(v_3385);
VN_OWN Val vn_t13054 = rt_retain(v_3384);
rt_retain(vn_bool(rt_gt(vn_t13053, vn_t13054)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_3385)) : (rt_retain(v_3384));
});
{ VN_OWN Val v_3387 = ({
VN_OWN Val vn_t13055 = rt_retain(v_3383);
rt_call_top(fn_112_arrayCopy, 1, (Val[]){vn_t13055});
});
{ VN_OWN Val v_3388 = ({
VN_OWN Val vn_t13056 = rt_retain(v_3387);
VN_OWN Val vn_t13057 = rt_retain(v_3384);
VN_OWN Val vn_t13058 = rt_retain(v_3386);
rt_call_top(fn_604_fillSyntheticParams, 3, (Val[]){vn_t13056, vn_t13057, vn_t13058});
});
vn_result = rt_retain(v_3387);
goto vn_loop_done;

}

}

}

}

}

}

}

}
if (!vn_t13048) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_604_fillSyntheticParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13059 = rt_retain(args[0]);
VN_OWN Val vn_t13060 = rt_retain(args[1]);
VN_OWN Val vn_t13061 = rt_retain(args[2]);
int vn_t13062 = 0;
if (!vn_t13062) {
VN_OWN Val v_3389 = rt_retain(vn_t13059);
VN_OWN Val v_3390 = rt_retain(vn_t13060);
VN_OWN Val v_3391 = rt_retain(vn_t13061);
vn_t13062 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13063 = rt_retain(v_3390);
VN_OWN Val vn_t13064 = rt_retain(v_3391);
rt_retain(vn_bool(rt_ge(vn_t13063, vn_t13064)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3392 = ({
VN_OWN Val vn_t13065 = rt_retain(v_3389);
VN_OWN Val vn_t13066 = ({
VN_OWN Val vn_t13067 = rt_str_new("$", 1);
VN_OWN Val vn_t13068 = ({
VN_OWN Val vn_t13069 = rt_retain(v_3390);
rt_str_from_int(vn_t13069);
});
rt_str_concat(vn_t13067, vn_t13068);
});
(rt_array_push(vn_t13065, vn_t13066), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3389);
Val vn_ta_1 = ({
VN_OWN Val vn_t13070 = rt_retain(v_3390);
VN_OWN Val vn_t13071 = rt_int((int64_t)1LL);
rt_add(vn_t13070, vn_t13071);
});
Val vn_ta_2 = rt_retain(v_3391);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t13062) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_605_resolveDataDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13072 = rt_retain(args[0]);
VN_OWN Val vn_t13073 = rt_retain(args[1]);
int vn_t13074 = 0;
if (!vn_t13074) {
VN_OWN Val v_3393 = rt_retain(vn_t13072);
VN_OWN Val v_3394 = rt_retain(vn_t13073);
vn_t13074 = 1;
{
{ VN_OWN Val v_3395 = ({
VN_OWN Val vn_t13075 = ({
VN_OWN Val vn_t13077 = ({
VN_OWN Val vn_t13079 = rt_retain(g_ctor_0);
rt_call_top(fn_158_rName, 1, (Val[]){vn_t13079});
});
VN_OWN Val vn_t13078 = rt_str_new(".", 1);
rt_str_concat(vn_t13077, vn_t13078);
});
VN_OWN Val vn_t13076 = ({
VN_OWN Val vn_t13080 = rt_retain(v_3394);
rt_retain(rt_rec_get(vn_t13080, 63));
});
rt_str_concat(vn_t13075, vn_t13076);
});
{ VN_OWN Val v_3396 = ({
VN_OWN Val vn_t13081 = ({
VN_OWN Val vn_t13082 = rt_retain(v_3394);
rt_retain(rt_rec_get(vn_t13082, 63));
});
VN_OWN Val vn_t13083 = ({
VN_OWN Val vn_t13084 = rt_retain(g_ctor_0);
rt_call_top(fn_158_rName, 1, (Val[]){vn_t13084});
});
VN_OWN Val vn_t13085 = ({
VN_OWN Val vn_t13086 = rt_retain(v_3394);
rt_retain(rt_rec_get(vn_t13086, 185));
});
VN_OWN Val vn_t13087 = ({
VN_OWN Val vn_t13088 = rt_retain(g_ctor_0);
rt_array_new(vn_t13088);
});
VN_OWN Val vn_t13089 = ({
VN_OWN Val vn_t13090 = rt_retain(g_ctor_0);
rt_array_new(vn_t13090);
});
VN_OWN Val vn_t13091 = ({
VN_OWN Val vn_t13092 = rt_retain(v_3394);
rt_call_top(fn_603_makeDataParams, 1, (Val[]){vn_t13092});
});
VN_OWN Val vn_t13093 = rt_retain(v_3395);
VN_OWN Val vn_t13094 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13095 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13096 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13097 = ({
VN_OWN Val vn_t13098 = rt_retain(g_ctor_0);
rt_call_top(fn_597_makeTemplateBox, 1, (Val[]){vn_t13098});
});
rt_alloc_rec(11, (const uint32_t[]){80, 183, 184, 186, 152, 77, 33, 79, 78, 81, 82}, (const Val[]){vn_t13081, vn_t13083, vn_t13085, vn_t13087, vn_t13089, vn_t13091, vn_t13093, vn_t13094, vn_t13095, vn_t13096, vn_t13097});
});
{ VN_OWN Val v_3397 = ({
VN_OWN Val vn_t13099 = rt_retain(v_3394);
rt_retain(rt_rec_get(vn_t13099, 84));
});
{ VN_OWN Val v_3398 = ({
VN_OWN Val vn_t13100 = rt_retain(v_3397);
rt_array_length(vn_t13100);
});
{ VN_OWN Val v_3399 = ({
VN_OWN Val vn_t13101 = rt_retain(v_3393);
VN_OWN Val vn_t13102 = rt_retain(v_3396);
VN_OWN Val vn_t13103 = rt_retain(v_3397);
VN_OWN Val vn_t13104 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13105 = rt_retain(v_3398);
rt_call_top(fn_606_resolveDataCtors, 5, (Val[]){vn_t13101, vn_t13102, vn_t13103, vn_t13104, vn_t13105});
});
{ VN_OWN Val v_3400 = ({
VN_OWN Val vn_t13106 = rt_retain(v_3394);
VN_OWN Val vn_t13107 = rt_retain(v_3397);
rt_call_top(fn_600_dataExportCtorNames, 2, (Val[]){vn_t13106, vn_t13107});
});
{ VN_OWN Val v_3401 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13108 = ({
VN_OWN Val vn_t13110 = rt_retain(v_3394);
rt_retain(rt_rec_get(vn_t13110, 179));
});
VN_OWN Val vn_t13109 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13108, vn_t13109)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3402 = ({
VN_OWN Val vn_t13111 = rt_retain(v_3393);
VN_OWN Val vn_t13112 = ({
VN_OWN Val vn_t13113 = rt_retain(v_3394);
rt_retain(rt_rec_get(vn_t13113, 63));
});
VN_OWN Val vn_t13114 = rt_retain(v_3400);
rt_call_top(fn_607_exportCtorNames, 3, (Val[]){vn_t13111, vn_t13112, vn_t13114});
});
({
VN_OWN Val vn_t13115 = rt_retain(v_3393);
VN_OWN Val vn_t13116 = ({
VN_OWN Val vn_t13117 = rt_retain(v_3394);
rt_retain(rt_rec_get(vn_t13117, 63));
});
VN_OWN Val vn_t13118 = ({
VN_OWN Val vn_t13119 = rt_retain(g_ctor_93);
VN_OWN Val vn_t13120 = rt_retain(v_3396);
VN_OWN Val vn_t13121 = ({
VN_OWN Val vn_t13122 = rt_retain(v_3394);
rt_retain(rt_rec_get(vn_t13122, 63));
});
VN_OWN Val vn_t13123 = rt_retain(v_3400);
rt_call_top(fn_166_exportEntry, 4, (Val[]){vn_t13119, vn_t13120, vn_t13121, vn_t13123});
});
rt_call_top(fn_167_addExport, 3, (Val[]){vn_t13115, vn_t13116, vn_t13118});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3403 = ({
VN_OWN Val vn_t13124 = ({
VN_OWN Val vn_t13125 = rt_retain(v_3393);
rt_retain(rt_rec_get(vn_t13125, 83));
});
VN_OWN Val vn_t13126 = ({
VN_OWN Val vn_t13127 = rt_retain(v_3394);
rt_retain(rt_rec_get(vn_t13127, 63));
});
VN_OWN Val vn_t13128 = rt_retain(v_3396);
(rt_map_set(vn_t13124, vn_t13126, vn_t13128), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3404 = ({
VN_OWN Val vn_t13129 = ({
VN_OWN Val vn_t13130 = rt_retain(g_ctor_0);
rt_call_top(fn_155_rScopeT, 1, (Val[]){vn_t13130});
});
VN_OWN Val vn_t13131 = ({
VN_OWN Val vn_t13132 = rt_retain(v_3394);
rt_retain(rt_rec_get(vn_t13132, 63));
});
VN_OWN Val vn_t13133 = rt_retain(v_3396);
(rt_map_set(vn_t13129, vn_t13131, vn_t13133), rt_retain(g_ctor_0));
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
if (!vn_t13074) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_606_resolveDataCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t13134 = rt_retain(args[0]);
VN_OWN Val vn_t13135 = rt_retain(args[1]);
VN_OWN Val vn_t13136 = rt_retain(args[2]);
VN_OWN Val vn_t13137 = rt_retain(args[3]);
VN_OWN Val vn_t13138 = rt_retain(args[4]);
int vn_t13139 = 0;
if (!vn_t13139) {
VN_OWN Val v_3405 = rt_retain(vn_t13134);
VN_OWN Val v_3406 = rt_retain(vn_t13135);
VN_OWN Val v_3407 = rt_retain(vn_t13136);
VN_OWN Val v_3408 = rt_retain(vn_t13137);
VN_OWN Val v_3409 = rt_retain(vn_t13138);
vn_t13139 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13140 = rt_retain(v_3408);
VN_OWN Val vn_t13141 = rt_retain(v_3409);
rt_retain(vn_bool(rt_ge(vn_t13140, vn_t13141)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3410 = ({
VN_OWN Val vn_t13142 = rt_retain(v_3407);
VN_OWN Val vn_t13143 = rt_retain(v_3408);
rt_array_get(vn_t13142, vn_t13143);
});
{ VN_OWN Val v_3411 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13144 = ({
VN_OWN Val vn_t13145 = rt_retain(v_3405);
rt_retain(rt_rec_get(vn_t13145, 85));
});
VN_OWN Val vn_t13146 = ({
VN_OWN Val vn_t13147 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13147, 86));
});
rt_retain(vn_bool(rt_map_has(vn_t13144, vn_t13146)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13148 = ({
VN_OWN Val vn_t13149 = ({
VN_OWN Val vn_t13151 = rt_str_new("duplicate constructor '", 23);
VN_OWN Val vn_t13152 = ({
VN_OWN Val vn_t13153 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13153, 86));
});
rt_str_concat(vn_t13151, vn_t13152);
});
VN_OWN Val vn_t13150 = rt_str_new("'", 1);
rt_str_concat(vn_t13149, vn_t13150);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t13148});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3412 = ({
VN_OWN Val vn_t13154 = rt_retain(g_ctor_0);
rt_call_top(fn_143_freshCtorId, 1, (Val[]){vn_t13154});
});
{ VN_OWN Val v_3413 = ({
VN_OWN Val vn_t13155 = rt_retain(v_3412);
VN_OWN Val vn_t13156 = ({
VN_OWN Val vn_t13157 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13157, 86));
});
VN_OWN Val vn_t13158 = ({
VN_OWN Val vn_t13159 = rt_retain(g_ctor_0);
rt_call_top(fn_158_rName, 1, (Val[]){vn_t13159});
});
VN_OWN Val vn_t13160 = ({
VN_OWN Val vn_t13161 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13161, 187));
});
VN_OWN Val vn_t13162 = ({
VN_OWN Val vn_t13163 = rt_retain(v_3406);
rt_retain(rt_rec_get(vn_t13163, 33));
});
VN_OWN Val vn_t13164 = ({
VN_OWN Val vn_t13165 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13165, 189));
});
VN_OWN Val vn_t13166 = ({
VN_OWN Val vn_t13167 = rt_retain(g_ctor_0);
rt_array_new(vn_t13167);
});
rt_alloc_rec(7, (const uint32_t[]){31, 30, 32, 64, 188, 151, 56}, (const Val[]){vn_t13155, vn_t13156, vn_t13158, vn_t13160, vn_t13162, vn_t13164, vn_t13166});
});
{ VN_OWN Val v_3414 = ({
VN_OWN Val vn_t13168 = ({
VN_OWN Val vn_t13169 = rt_retain(v_3405);
rt_retain(rt_rec_get(vn_t13169, 85));
});
VN_OWN Val vn_t13170 = ({
VN_OWN Val vn_t13171 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13171, 86));
});
VN_OWN Val vn_t13172 = rt_retain(v_3413);
(rt_map_set(vn_t13168, vn_t13170, vn_t13172), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3415 = ({
VN_OWN Val vn_t13173 = ({
VN_OWN Val vn_t13174 = rt_retain(g_ctor_0);
rt_call_top(fn_154_rScopeC, 1, (Val[]){vn_t13174});
});
VN_OWN Val vn_t13175 = ({
VN_OWN Val vn_t13176 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13176, 86));
});
VN_OWN Val vn_t13177 = rt_retain(v_3413);
(rt_map_set(vn_t13173, vn_t13175, vn_t13177), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3416 = ({
VN_OWN Val vn_t13178 = get_3_gCtors();
VN_OWN Val vn_t13179 = rt_retain(v_3413);
(rt_array_push(vn_t13178, vn_t13179), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3417 = ({
VN_OWN Val vn_t13180 = ({
VN_OWN Val vn_t13181 = rt_retain(v_3406);
rt_retain(rt_rec_get(vn_t13181, 186));
});
VN_OWN Val vn_t13182 = ({
VN_OWN Val vn_t13183 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13183, 86));
});
(rt_array_push(vn_t13180, vn_t13182), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3405);
Val vn_ta_1 = rt_retain(v_3406);
Val vn_ta_2 = rt_retain(v_3407);
Val vn_ta_3 = ({
VN_OWN Val vn_t13184 = rt_retain(v_3408);
VN_OWN Val vn_t13185 = rt_int((int64_t)1LL);
rt_add(vn_t13184, vn_t13185);
});
Val vn_ta_4 = rt_retain(v_3409);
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
if (!vn_t13139) rt_match_fail();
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
Val fn_607_exportCtorNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13186 = rt_retain(args[0]);
VN_OWN Val vn_t13187 = rt_retain(args[1]);
VN_OWN Val vn_t13188 = rt_retain(args[2]);
int vn_t13189 = 0;
if (!vn_t13189) {
VN_OWN Val v_3418 = rt_retain(vn_t13186);
VN_OWN Val v_3419 = rt_retain(vn_t13187);
VN_OWN Val v_3420 = rt_retain(vn_t13188);
vn_t13189 = 1;
{
{ VN_OWN Val v_3421 = ({
VN_OWN Val vn_t13190 = rt_retain(v_3418);
VN_OWN Val vn_t13191 = rt_retain(v_3419);
VN_OWN Val vn_t13192 = rt_retain(v_3420);
VN_OWN Val vn_t13193 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13194 = ({
VN_OWN Val vn_t13195 = rt_retain(v_3420);
rt_array_length(vn_t13195);
});
rt_call_top(fn_608_exportCtorNamesGo, 5, (Val[]){vn_t13190, vn_t13191, vn_t13192, vn_t13193, vn_t13194});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t13189) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_608_exportCtorNamesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t13196 = rt_retain(args[0]);
VN_OWN Val vn_t13197 = rt_retain(args[1]);
VN_OWN Val vn_t13198 = rt_retain(args[2]);
VN_OWN Val vn_t13199 = rt_retain(args[3]);
VN_OWN Val vn_t13200 = rt_retain(args[4]);
int vn_t13201 = 0;
if (!vn_t13201) {
VN_OWN Val v_3422 = rt_retain(vn_t13196);
VN_OWN Val v_3423 = rt_retain(vn_t13197);
VN_OWN Val v_3424 = rt_retain(vn_t13198);
VN_OWN Val v_3425 = rt_retain(vn_t13199);
VN_OWN Val v_3426 = rt_retain(vn_t13200);
vn_t13201 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13202 = rt_retain(v_3425);
VN_OWN Val vn_t13203 = rt_retain(v_3426);
rt_retain(vn_bool(rt_ge(vn_t13202, vn_t13203)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3427 = ({
VN_OWN Val vn_t13204 = rt_retain(v_3424);
VN_OWN Val vn_t13205 = rt_retain(v_3425);
rt_array_get(vn_t13204, vn_t13205);
});
{ VN_OWN Val v_3428 = ({
VN_OWN Val vn_t13206 = ({
VN_OWN Val vn_t13207 = rt_retain(v_3422);
rt_retain(rt_rec_get(vn_t13207, 85));
});
VN_OWN Val vn_t13208 = rt_retain(v_3427);
VN_OWN Val vn_t13209 = rt_int((int64_t)0LL);
rt_map_get(vn_t13206, vn_t13208, vn_t13209);
});
{ VN_OWN Val v_3429 = ({
VN_OWN Val vn_t13210 = rt_retain(v_3422);
VN_OWN Val vn_t13211 = rt_retain(v_3427);
VN_OWN Val vn_t13212 = ({
VN_OWN Val vn_t13213 = rt_retain(g_ctor_92);
VN_OWN Val vn_t13214 = rt_retain(v_3428);
VN_OWN Val vn_t13215 = rt_retain(v_3423);
VN_OWN Val vn_t13216 = ({
VN_OWN Val vn_t13217 = rt_retain(g_ctor_0);
rt_array_new(vn_t13217);
});
rt_call_top(fn_166_exportEntry, 4, (Val[]){vn_t13213, vn_t13214, vn_t13215, vn_t13216});
});
rt_call_top(fn_167_addExport, 3, (Val[]){vn_t13210, vn_t13211, vn_t13212});
});
Val vn_ta_0 = rt_retain(v_3422);
Val vn_ta_1 = rt_retain(v_3423);
Val vn_ta_2 = rt_retain(v_3424);
Val vn_ta_3 = ({
VN_OWN Val vn_t13218 = rt_retain(v_3425);
VN_OWN Val vn_t13219 = rt_int((int64_t)1LL);
rt_add(vn_t13218, vn_t13219);
});
Val vn_ta_4 = rt_retain(v_3426);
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
if (!vn_t13201) rt_match_fail();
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
Val fn_609_resolveTypeAliasDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13220 = rt_retain(args[0]);
VN_OWN Val vn_t13221 = rt_retain(args[1]);
int vn_t13222 = 0;
if (!vn_t13222) {
VN_OWN Val v_3430 = rt_retain(vn_t13220);
VN_OWN Val v_3431 = rt_retain(vn_t13221);
vn_t13222 = 1;
{
{ VN_OWN Val v_3432 = ({
VN_OWN Val vn_t13223 = ({
VN_OWN Val vn_t13225 = ({
VN_OWN Val vn_t13227 = rt_retain(g_ctor_0);
rt_call_top(fn_158_rName, 1, (Val[]){vn_t13227});
});
VN_OWN Val vn_t13226 = rt_str_new(".", 1);
rt_str_concat(vn_t13225, vn_t13226);
});
VN_OWN Val vn_t13224 = ({
VN_OWN Val vn_t13228 = rt_retain(v_3431);
rt_retain(rt_rec_get(vn_t13228, 63));
});
rt_str_concat(vn_t13223, vn_t13224);
});
{ VN_OWN Val v_3433 = ({
VN_OWN Val vn_t13229 = ({
VN_OWN Val vn_t13230 = rt_retain(v_3431);
rt_retain(rt_rec_get(vn_t13230, 63));
});
VN_OWN Val vn_t13231 = ({
VN_OWN Val vn_t13232 = rt_retain(g_ctor_0);
rt_call_top(fn_158_rName, 1, (Val[]){vn_t13232});
});
VN_OWN Val vn_t13233 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13234 = ({
VN_OWN Val vn_t13235 = rt_retain(g_ctor_0);
rt_array_new(vn_t13235);
});
VN_OWN Val vn_t13236 = ({
VN_OWN Val vn_t13237 = rt_retain(g_ctor_0);
rt_array_new(vn_t13237);
});
VN_OWN Val vn_t13238 = ({
VN_OWN Val vn_t13239 = rt_retain(v_3431);
rt_retain(rt_rec_get(vn_t13239, 155));
});
VN_OWN Val vn_t13240 = rt_retain(v_3432);
VN_OWN Val vn_t13241 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13242 = rt_int((int64_t)1LL);
VN_OWN Val vn_t13243 = ({
VN_OWN Val vn_t13244 = rt_retain(v_3431);
rt_retain(rt_rec_get(vn_t13244, 49));
});
VN_OWN Val vn_t13245 = ({
VN_OWN Val vn_t13246 = rt_retain(g_ctor_0);
rt_call_top(fn_597_makeTemplateBox, 1, (Val[]){vn_t13246});
});
rt_alloc_rec(11, (const uint32_t[]){80, 183, 184, 186, 152, 77, 33, 79, 78, 81, 82}, (const Val[]){vn_t13229, vn_t13231, vn_t13233, vn_t13234, vn_t13236, vn_t13238, vn_t13240, vn_t13241, vn_t13242, vn_t13243, vn_t13245});
});
{ VN_OWN Val v_3434 = ({
VN_OWN Val vn_t13247 = ({
VN_OWN Val vn_t13248 = rt_retain(v_3430);
rt_retain(rt_rec_get(vn_t13248, 83));
});
VN_OWN Val vn_t13249 = ({
VN_OWN Val vn_t13250 = rt_retain(v_3431);
rt_retain(rt_rec_get(vn_t13250, 63));
});
VN_OWN Val vn_t13251 = rt_retain(v_3433);
(rt_map_set(vn_t13247, vn_t13249, vn_t13251), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3435 = ({
VN_OWN Val vn_t13252 = ({
VN_OWN Val vn_t13253 = rt_retain(g_ctor_0);
rt_call_top(fn_155_rScopeT, 1, (Val[]){vn_t13253});
});
VN_OWN Val vn_t13254 = ({
VN_OWN Val vn_t13255 = rt_retain(v_3431);
rt_retain(rt_rec_get(vn_t13255, 63));
});
VN_OWN Val vn_t13256 = rt_retain(v_3433);
(rt_map_set(vn_t13252, vn_t13254, vn_t13256), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3436 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13257 = ({
VN_OWN Val vn_t13259 = rt_retain(v_3431);
rt_retain(rt_rec_get(vn_t13259, 179));
});
VN_OWN Val vn_t13258 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13257, vn_t13258)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13260 = rt_retain(v_3430);
VN_OWN Val vn_t13261 = ({
VN_OWN Val vn_t13262 = rt_retain(v_3431);
rt_retain(rt_rec_get(vn_t13262, 63));
});
VN_OWN Val vn_t13263 = ({
VN_OWN Val vn_t13264 = rt_retain(g_ctor_93);
VN_OWN Val vn_t13265 = rt_retain(v_3433);
VN_OWN Val vn_t13266 = ({
VN_OWN Val vn_t13267 = rt_retain(v_3431);
rt_retain(rt_rec_get(vn_t13267, 63));
});
VN_OWN Val vn_t13268 = ({
VN_OWN Val vn_t13269 = rt_retain(g_ctor_0);
rt_array_new(vn_t13269);
});
rt_call_top(fn_166_exportEntry, 4, (Val[]){vn_t13264, vn_t13265, vn_t13266, vn_t13268});
});
rt_call_top(fn_167_addExport, 3, (Val[]){vn_t13260, vn_t13261, vn_t13263});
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
if (!vn_t13222) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_610_resolveRecordDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13270 = rt_retain(args[0]);
VN_OWN Val vn_t13271 = rt_retain(args[1]);
int vn_t13272 = 0;
if (!vn_t13272) {
VN_OWN Val v_3437 = rt_retain(vn_t13270);
VN_OWN Val v_3438 = rt_retain(vn_t13271);
vn_t13272 = 1;
{
{ VN_OWN Val v_3439 = ({
VN_OWN Val vn_t13273 = ({
VN_OWN Val vn_t13275 = ({
VN_OWN Val vn_t13277 = rt_retain(g_ctor_0);
rt_call_top(fn_158_rName, 1, (Val[]){vn_t13277});
});
VN_OWN Val vn_t13276 = rt_str_new(".", 1);
rt_str_concat(vn_t13275, vn_t13276);
});
VN_OWN Val vn_t13274 = ({
VN_OWN Val vn_t13278 = rt_retain(v_3438);
rt_retain(rt_rec_get(vn_t13278, 63));
});
rt_str_concat(vn_t13273, vn_t13274);
});
{ VN_OWN Val v_3440 = ({
VN_OWN Val vn_t13279 = ({
VN_OWN Val vn_t13280 = rt_retain(v_3438);
rt_retain(rt_rec_get(vn_t13280, 63));
});
VN_OWN Val vn_t13281 = ({
VN_OWN Val vn_t13282 = rt_retain(g_ctor_0);
rt_call_top(fn_158_rName, 1, (Val[]){vn_t13282});
});
VN_OWN Val vn_t13283 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13284 = ({
VN_OWN Val vn_t13285 = rt_retain(g_ctor_0);
rt_array_new(vn_t13285);
});
VN_OWN Val vn_t13286 = ({
VN_OWN Val vn_t13287 = rt_retain(g_ctor_0);
rt_array_new(vn_t13287);
});
VN_OWN Val vn_t13288 = ({
VN_OWN Val vn_t13289 = rt_retain(v_3438);
rt_retain(rt_rec_get(vn_t13289, 155));
});
VN_OWN Val vn_t13290 = rt_retain(v_3439);
VN_OWN Val vn_t13291 = rt_int((int64_t)1LL);
VN_OWN Val vn_t13292 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13293 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13294 = ({
VN_OWN Val vn_t13295 = rt_retain(g_ctor_0);
rt_call_top(fn_597_makeTemplateBox, 1, (Val[]){vn_t13295});
});
rt_alloc_rec(11, (const uint32_t[]){80, 183, 184, 186, 152, 77, 33, 79, 78, 81, 82}, (const Val[]){vn_t13279, vn_t13281, vn_t13283, vn_t13284, vn_t13286, vn_t13288, vn_t13290, vn_t13291, vn_t13292, vn_t13293, vn_t13294});
});
{ VN_OWN Val v_3441 = ({
VN_OWN Val vn_t13296 = rt_retain(v_3438);
rt_retain(rt_rec_get(vn_t13296, 53));
});
{ VN_OWN Val v_3442 = ({
VN_OWN Val vn_t13297 = rt_retain(v_3440);
VN_OWN Val vn_t13298 = rt_retain(v_3441);
VN_OWN Val vn_t13299 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13300 = ({
VN_OWN Val vn_t13301 = rt_retain(v_3441);
rt_array_length(vn_t13301);
});
rt_call_top(fn_611_resolveRecordDeclFields, 4, (Val[]){vn_t13297, vn_t13298, vn_t13299, vn_t13300});
});
{ VN_OWN Val v_3443 = ({
VN_OWN Val vn_t13302 = ({
VN_OWN Val vn_t13303 = rt_retain(v_3437);
rt_retain(rt_rec_get(vn_t13303, 83));
});
VN_OWN Val vn_t13304 = ({
VN_OWN Val vn_t13305 = rt_retain(v_3438);
rt_retain(rt_rec_get(vn_t13305, 63));
});
VN_OWN Val vn_t13306 = rt_retain(v_3440);
(rt_map_set(vn_t13302, vn_t13304, vn_t13306), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3444 = ({
VN_OWN Val vn_t13307 = ({
VN_OWN Val vn_t13308 = rt_retain(g_ctor_0);
rt_call_top(fn_155_rScopeT, 1, (Val[]){vn_t13308});
});
VN_OWN Val vn_t13309 = ({
VN_OWN Val vn_t13310 = rt_retain(v_3438);
rt_retain(rt_rec_get(vn_t13310, 63));
});
VN_OWN Val vn_t13311 = rt_retain(v_3440);
(rt_map_set(vn_t13307, vn_t13309, vn_t13311), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3445 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13312 = ({
VN_OWN Val vn_t13314 = rt_retain(v_3438);
rt_retain(rt_rec_get(vn_t13314, 179));
});
VN_OWN Val vn_t13313 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13312, vn_t13313)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13315 = rt_retain(v_3437);
VN_OWN Val vn_t13316 = ({
VN_OWN Val vn_t13317 = rt_retain(v_3438);
rt_retain(rt_rec_get(vn_t13317, 63));
});
VN_OWN Val vn_t13318 = ({
VN_OWN Val vn_t13319 = rt_retain(g_ctor_93);
VN_OWN Val vn_t13320 = rt_retain(v_3440);
VN_OWN Val vn_t13321 = ({
VN_OWN Val vn_t13322 = rt_retain(v_3438);
rt_retain(rt_rec_get(vn_t13322, 63));
});
VN_OWN Val vn_t13323 = ({
VN_OWN Val vn_t13324 = rt_retain(g_ctor_0);
rt_array_new(vn_t13324);
});
rt_call_top(fn_166_exportEntry, 4, (Val[]){vn_t13319, vn_t13320, vn_t13321, vn_t13323});
});
rt_call_top(fn_167_addExport, 3, (Val[]){vn_t13315, vn_t13316, vn_t13318});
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
if (!vn_t13272) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_611_resolveRecordDeclFields(Val *env, Val *args) {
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
VN_OWN Val vn_t13325 = rt_retain(args[0]);
VN_OWN Val vn_t13326 = rt_retain(args[1]);
VN_OWN Val vn_t13327 = rt_retain(args[2]);
VN_OWN Val vn_t13328 = rt_retain(args[3]);
int vn_t13329 = 0;
if (!vn_t13329) {
VN_OWN Val v_3446 = rt_retain(vn_t13325);
VN_OWN Val v_3447 = rt_retain(vn_t13326);
VN_OWN Val v_3448 = rt_retain(vn_t13327);
VN_OWN Val v_3449 = rt_retain(vn_t13328);
vn_t13329 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13330 = rt_retain(v_3448);
VN_OWN Val vn_t13331 = rt_retain(v_3449);
rt_retain(vn_bool(rt_ge(vn_t13330, vn_t13331)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3450 = ({
VN_OWN Val vn_t13332 = ({
VN_OWN Val vn_t13333 = rt_retain(v_3446);
rt_retain(rt_rec_get(vn_t13333, 152));
});
VN_OWN Val vn_t13334 = ({
VN_OWN Val vn_t13337 = ({
VN_OWN Val vn_t13335 = rt_retain(v_3447);
VN_OWN Val vn_t13336 = rt_retain(v_3448);
rt_array_get(vn_t13335, vn_t13336);
});
rt_retain(rt_rec_get(vn_t13337, 88));
});
(rt_array_push(vn_t13332, vn_t13334), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3446);
Val vn_ta_1 = rt_retain(v_3447);
Val vn_ta_2 = ({
VN_OWN Val vn_t13338 = rt_retain(v_3448);
VN_OWN Val vn_t13339 = rt_int((int64_t)1LL);
rt_add(vn_t13338, vn_t13339);
});
Val vn_ta_3 = rt_retain(v_3449);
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
if (!vn_t13329) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_612_declareEffectDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13340 = rt_retain(args[0]);
VN_OWN Val vn_t13341 = rt_retain(args[1]);
int vn_t13342 = 0;
if (!vn_t13342) {
VN_OWN Val v_3451 = rt_retain(vn_t13340);
VN_OWN Val v_3452 = rt_retain(vn_t13341);
vn_t13342 = 1;
{
{ VN_OWN Val v_3453 = ({
VN_OWN Val vn_t13343 = ({
VN_OWN Val vn_t13344 = rt_retain(v_3452);
rt_retain(rt_rec_get(vn_t13344, 63));
});
VN_OWN Val vn_t13345 = ({
VN_OWN Val vn_t13346 = rt_retain(v_3452);
rt_retain(rt_rec_get(vn_t13346, 63));
});
VN_OWN Val vn_t13347 = ({
VN_OWN Val vn_t13348 = rt_retain(v_3452);
rt_retain(rt_rec_get(vn_t13348, 155));
});
VN_OWN Val vn_t13349 = ({
VN_OWN Val vn_t13350 = rt_retain(g_ctor_0);
rt_array_new(vn_t13350);
});
rt_alloc_rec(4, (const uint32_t[]){129, 121, 92, 130}, (const Val[]){vn_t13343, vn_t13345, vn_t13347, vn_t13349});
});
{ VN_OWN Val v_3454 = ({
VN_OWN Val vn_t13351 = rt_retain(v_3452);
rt_retain(rt_rec_get(vn_t13351, 90));
});
{ VN_OWN Val v_3455 = ({
VN_OWN Val vn_t13352 = rt_retain(v_3453);
VN_OWN Val vn_t13353 = rt_retain(v_3451);
VN_OWN Val vn_t13354 = rt_retain(v_3454);
VN_OWN Val vn_t13355 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13356 = ({
VN_OWN Val vn_t13357 = rt_retain(v_3454);
rt_array_length(vn_t13357);
});
rt_call_top(fn_614_declareEffectOps, 5, (Val[]){vn_t13352, vn_t13353, vn_t13354, vn_t13355, vn_t13356});
});
{ VN_OWN Val v_3456 = ({
VN_OWN Val vn_t13358 = ({
VN_OWN Val vn_t13359 = rt_retain(v_3451);
rt_retain(rt_rec_get(vn_t13359, 91));
});
VN_OWN Val vn_t13360 = ({
VN_OWN Val vn_t13361 = rt_retain(v_3452);
rt_retain(rt_rec_get(vn_t13361, 63));
});
VN_OWN Val vn_t13362 = rt_retain(v_3453);
(rt_map_set(vn_t13358, vn_t13360, vn_t13362), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3457 = ({
VN_OWN Val vn_t13363 = ({
VN_OWN Val vn_t13364 = rt_retain(g_ctor_0);
rt_call_top(fn_160_rScopeEff, 1, (Val[]){vn_t13364});
});
VN_OWN Val vn_t13365 = ({
VN_OWN Val vn_t13366 = rt_retain(v_3452);
rt_retain(rt_rec_get(vn_t13366, 63));
});
VN_OWN Val vn_t13367 = rt_retain(v_3453);
(rt_map_set(vn_t13363, vn_t13365, vn_t13367), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3458 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13368 = ({
VN_OWN Val vn_t13370 = rt_retain(v_3452);
rt_retain(rt_rec_get(vn_t13370, 179));
});
VN_OWN Val vn_t13369 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13368, vn_t13369)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3459 = ({
VN_OWN Val vn_t13371 = rt_retain(v_3451);
VN_OWN Val vn_t13372 = ({
VN_OWN Val vn_t13373 = rt_retain(v_3452);
rt_retain(rt_rec_get(vn_t13373, 63));
});
VN_OWN Val vn_t13374 = ({
VN_OWN Val vn_t13375 = rt_retain(g_ctor_94);
VN_OWN Val vn_t13376 = rt_retain(v_3453);
VN_OWN Val vn_t13377 = rt_str_new("", 0);
VN_OWN Val vn_t13378 = ({
VN_OWN Val vn_t13379 = rt_retain(g_ctor_0);
rt_array_new(vn_t13379);
});
rt_call_top(fn_166_exportEntry, 4, (Val[]){vn_t13375, vn_t13376, vn_t13377, vn_t13378});
});
rt_call_top(fn_167_addExport, 3, (Val[]){vn_t13371, vn_t13372, vn_t13374});
});
({
VN_OWN Val vn_t13380 = rt_retain(v_3451);
VN_OWN Val vn_t13381 = ({
VN_OWN Val vn_t13382 = rt_retain(v_3453);
rt_retain(rt_rec_get(vn_t13382, 130));
});
VN_OWN Val vn_t13383 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13384 = ({
VN_OWN Val vn_t13385 = ({
VN_OWN Val vn_t13386 = rt_retain(v_3453);
rt_retain(rt_rec_get(vn_t13386, 130));
});
rt_array_length(vn_t13385);
});
rt_call_top(fn_613_exportEffectOps, 4, (Val[]){vn_t13380, vn_t13381, vn_t13383, vn_t13384});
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
if (!vn_t13342) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_613_exportEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t13387 = rt_retain(args[0]);
VN_OWN Val vn_t13388 = rt_retain(args[1]);
VN_OWN Val vn_t13389 = rt_retain(args[2]);
VN_OWN Val vn_t13390 = rt_retain(args[3]);
int vn_t13391 = 0;
if (!vn_t13391) {
VN_OWN Val v_3460 = rt_retain(vn_t13387);
VN_OWN Val v_3461 = rt_retain(vn_t13388);
VN_OWN Val v_3462 = rt_retain(vn_t13389);
VN_OWN Val v_3463 = rt_retain(vn_t13390);
vn_t13391 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13392 = rt_retain(v_3462);
VN_OWN Val vn_t13393 = rt_retain(v_3463);
rt_retain(vn_bool(rt_ge(vn_t13392, vn_t13393)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3464 = ({
VN_OWN Val vn_t13394 = rt_retain(v_3461);
VN_OWN Val vn_t13395 = rt_retain(v_3462);
rt_array_get(vn_t13394, vn_t13395);
});
{ VN_OWN Val v_3465 = ({
VN_OWN Val vn_t13396 = rt_retain(v_3460);
VN_OWN Val vn_t13397 = ({
VN_OWN Val vn_t13398 = rt_retain(v_3464);
rt_retain(rt_rec_get(vn_t13398, 105));
});
VN_OWN Val vn_t13399 = ({
VN_OWN Val vn_t13400 = rt_retain(g_ctor_95);
VN_OWN Val vn_t13401 = rt_retain(v_3464);
VN_OWN Val vn_t13402 = rt_str_new("", 0);
VN_OWN Val vn_t13403 = ({
VN_OWN Val vn_t13404 = rt_retain(g_ctor_0);
rt_array_new(vn_t13404);
});
rt_call_top(fn_166_exportEntry, 4, (Val[]){vn_t13400, vn_t13401, vn_t13402, vn_t13403});
});
rt_call_top(fn_167_addExport, 3, (Val[]){vn_t13396, vn_t13397, vn_t13399});
});
Val vn_ta_0 = rt_retain(v_3460);
Val vn_ta_1 = rt_retain(v_3461);
Val vn_ta_2 = ({
VN_OWN Val vn_t13405 = rt_retain(v_3462);
VN_OWN Val vn_t13406 = rt_int((int64_t)1LL);
rt_add(vn_t13405, vn_t13406);
});
Val vn_ta_3 = rt_retain(v_3463);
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
if (!vn_t13391) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_614_declareEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t13407 = rt_retain(args[0]);
VN_OWN Val vn_t13408 = rt_retain(args[1]);
VN_OWN Val vn_t13409 = rt_retain(args[2]);
VN_OWN Val vn_t13410 = rt_retain(args[3]);
VN_OWN Val vn_t13411 = rt_retain(args[4]);
int vn_t13412 = 0;
if (!vn_t13412) {
VN_OWN Val v_3466 = rt_retain(vn_t13407);
VN_OWN Val v_3467 = rt_retain(vn_t13408);
VN_OWN Val v_3468 = rt_retain(vn_t13409);
VN_OWN Val v_3469 = rt_retain(vn_t13410);
VN_OWN Val v_3470 = rt_retain(vn_t13411);
vn_t13412 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13413 = rt_retain(v_3469);
VN_OWN Val vn_t13414 = rt_retain(v_3470);
rt_retain(vn_bool(rt_ge(vn_t13413, vn_t13414)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3471 = ({
VN_OWN Val vn_t13415 = rt_retain(v_3468);
VN_OWN Val vn_t13416 = rt_retain(v_3469);
rt_array_get(vn_t13415, vn_t13416);
});
{ VN_OWN Val v_3472 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13417 = ({
VN_OWN Val vn_t13418 = rt_retain(v_3467);
rt_retain(rt_rec_get(vn_t13418, 93));
});
VN_OWN Val vn_t13419 = ({
VN_OWN Val vn_t13420 = rt_retain(v_3471);
rt_retain(rt_rec_get(vn_t13420, 94));
});
rt_retain(vn_bool(rt_map_has(vn_t13417, vn_t13419)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13421 = ({
VN_OWN Val vn_t13422 = ({
VN_OWN Val vn_t13424 = rt_str_new("duplicate effect operation '", 28);
VN_OWN Val vn_t13425 = ({
VN_OWN Val vn_t13426 = rt_retain(v_3471);
rt_retain(rt_rec_get(vn_t13426, 94));
});
rt_str_concat(vn_t13424, vn_t13425);
});
VN_OWN Val vn_t13423 = rt_str_new("'", 1);
rt_str_concat(vn_t13422, vn_t13423);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t13421});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3473 = ({
VN_OWN Val vn_t13427 = get_4_gOps();
rt_array_length(vn_t13427);
});
{ VN_OWN Val v_3474 = ({
VN_OWN Val vn_t13428 = rt_retain(v_3473);
VN_OWN Val vn_t13429 = ({
VN_OWN Val vn_t13430 = rt_retain(v_3471);
rt_retain(rt_rec_get(vn_t13430, 94));
});
VN_OWN Val vn_t13431 = ({
VN_OWN Val vn_t13432 = rt_retain(v_3466);
rt_call_top(fn_615_declEffectName, 1, (Val[]){vn_t13432});
});
VN_OWN Val vn_t13433 = ({
VN_OWN Val vn_t13434 = rt_retain(v_3471);
rt_retain(rt_rec_get(vn_t13434, 191));
});
VN_OWN Val vn_t13435 = ({
VN_OWN Val vn_t13436 = rt_retain(v_3471);
rt_retain(rt_rec_get(vn_t13436, 192));
});
VN_OWN Val vn_t13437 = rt_retain(v_3466);
VN_OWN Val vn_t13438 = ({
VN_OWN Val vn_t13439 = rt_retain(g_ctor_0);
rt_array_new(vn_t13439);
});
rt_alloc_rec(7, (const uint32_t[]){190, 105, 116, 161, 162, 120, 96}, (const Val[]){vn_t13428, vn_t13429, vn_t13431, vn_t13433, vn_t13435, vn_t13437, vn_t13438});
});
{ VN_OWN Val v_3475 = ({
VN_OWN Val vn_t13440 = get_4_gOps();
VN_OWN Val vn_t13441 = rt_retain(v_3474);
(rt_array_push(vn_t13440, vn_t13441), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3476 = ({
VN_OWN Val vn_t13442 = ({
VN_OWN Val vn_t13443 = rt_retain(v_3467);
rt_retain(rt_rec_get(vn_t13443, 93));
});
VN_OWN Val vn_t13444 = ({
VN_OWN Val vn_t13445 = rt_retain(v_3471);
rt_retain(rt_rec_get(vn_t13445, 94));
});
VN_OWN Val vn_t13446 = rt_retain(v_3474);
(rt_map_set(vn_t13442, vn_t13444, vn_t13446), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3477 = ({
VN_OWN Val vn_t13447 = ({
VN_OWN Val vn_t13448 = rt_retain(g_ctor_0);
rt_call_top(fn_159_rScopeOps, 1, (Val[]){vn_t13448});
});
VN_OWN Val vn_t13449 = ({
VN_OWN Val vn_t13450 = rt_retain(v_3471);
rt_retain(rt_rec_get(vn_t13450, 94));
});
VN_OWN Val vn_t13451 = rt_retain(v_3474);
(rt_map_set(vn_t13447, vn_t13449, vn_t13451), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3478 = ({
VN_OWN Val vn_t13452 = ({
VN_OWN Val vn_t13453 = rt_retain(v_3466);
rt_retain(rt_rec_get(vn_t13453, 130));
});
VN_OWN Val vn_t13454 = rt_retain(v_3474);
(rt_array_push(vn_t13452, vn_t13454), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3466);
Val vn_ta_1 = rt_retain(v_3467);
Val vn_ta_2 = rt_retain(v_3468);
Val vn_ta_3 = ({
VN_OWN Val vn_t13455 = rt_retain(v_3469);
VN_OWN Val vn_t13456 = rt_int((int64_t)1LL);
rt_add(vn_t13455, vn_t13456);
});
Val vn_ta_4 = rt_retain(v_3470);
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
if (!vn_t13412) rt_match_fail();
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
Val fn_615_declEffectName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13457 = rt_retain(args[0]);
int vn_t13458 = 0;
if (!vn_t13458) {
VN_OWN Val v_3479 = rt_retain(vn_t13457);
vn_t13458 = 1;
{
vn_result = ({
VN_OWN Val vn_t13459 = rt_retain(v_3479);
rt_retain(rt_rec_get(vn_t13459, 129));
});
goto vn_loop_done;

}

}
if (!vn_t13458) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_616_sigExportMark(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13460 = rt_retain(args[0]);
VN_OWN Val vn_t13461 = rt_retain(args[1]);
VN_OWN Val vn_t13462 = rt_retain(args[2]);
int vn_t13463 = 0;
if (!vn_t13463) {
VN_OWN Val v_3480 = rt_retain(vn_t13460);
VN_OWN Val v_3481 = rt_retain(vn_t13461);
VN_OWN Val v_3482 = rt_retain(vn_t13462);
vn_t13463 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13464 = rt_retain(v_3480);
VN_OWN Val vn_t13465 = rt_retain(v_3481);
rt_retain(vn_bool(rt_map_has(vn_t13464, vn_t13465)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13466 = rt_retain(v_3482);
VN_OWN Val vn_t13467 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13466, vn_t13467)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t13468 = rt_retain(v_3480);
VN_OWN Val vn_t13469 = rt_retain(v_3481);
VN_OWN Val vn_t13470 = rt_int((int64_t)1LL);
(rt_map_set(vn_t13468, vn_t13469, vn_t13470), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

} else {
vn_result = ({
VN_OWN Val vn_t13471 = rt_retain(v_3480);
VN_OWN Val vn_t13472 = rt_retain(v_3481);
VN_OWN Val vn_t13473 = rt_retain(v_3482);
(rt_map_set(vn_t13471, vn_t13472, vn_t13473), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}
if (!vn_t13463) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_617_clauseExported(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13474 = rt_retain(args[0]);
VN_OWN Val vn_t13475 = rt_retain(args[1]);
VN_OWN Val vn_t13476 = rt_retain(args[2]);
int vn_t13477 = 0;
if (!vn_t13477) {
VN_OWN Val v_3483 = rt_retain(vn_t13474);
VN_OWN Val v_3484 = rt_retain(vn_t13475);
VN_OWN Val v_3485 = rt_retain(vn_t13476);
vn_t13477 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13478 = rt_retain(v_3483);
VN_OWN Val vn_t13479 = rt_retain(v_3485);
rt_retain(vn_bool(rt_map_has(vn_t13478, vn_t13479)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13480 = ({
VN_OWN Val vn_t13482 = rt_retain(v_3483);
VN_OWN Val vn_t13483 = rt_retain(v_3485);
VN_OWN Val vn_t13484 = rt_int((int64_t)0LL);
rt_map_get(vn_t13482, vn_t13483, vn_t13484);
});
VN_OWN Val vn_t13481 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13480, vn_t13481)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13485 = rt_retain(v_3484);
VN_OWN Val vn_t13486 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13487 = ({
VN_OWN Val vn_t13488 = rt_retain(v_3484);
rt_array_length(vn_t13488);
});
vn_result = rt_tail_make(fn_618_anyClauseExported, 3, (Val[]){vn_t13485, vn_t13486, vn_t13487});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t13477) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_618_anyClauseExported(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13489 = rt_retain(args[0]);
VN_OWN Val vn_t13490 = rt_retain(args[1]);
VN_OWN Val vn_t13491 = rt_retain(args[2]);
int vn_t13492 = 0;
if (!vn_t13492) {
VN_OWN Val v_3486 = rt_retain(vn_t13489);
VN_OWN Val v_3487 = rt_retain(vn_t13490);
VN_OWN Val v_3488 = rt_retain(vn_t13491);
vn_t13492 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13493 = rt_retain(v_3487);
VN_OWN Val vn_t13494 = rt_retain(v_3488);
rt_retain(vn_bool(rt_ge(vn_t13493, vn_t13494)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13495 = ({
VN_OWN Val vn_t13499 = ({
VN_OWN Val vn_t13497 = rt_retain(v_3486);
VN_OWN Val vn_t13498 = rt_retain(v_3487);
rt_array_get(vn_t13497, vn_t13498);
});
rt_retain(rt_rec_get(vn_t13499, 179));
});
VN_OWN Val vn_t13496 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13495, vn_t13496)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_3486);
Val vn_ta_1 = ({
VN_OWN Val vn_t13500 = rt_retain(v_3487);
VN_OWN Val vn_t13501 = rt_int((int64_t)1LL);
rt_add(vn_t13500, vn_t13501);
});
Val vn_ta_2 = rt_retain(v_3488);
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
if (!vn_t13492) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_619_resolveParentConstraint(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13502 = rt_retain(args[0]);
int vn_t13503 = 0;
if (!vn_t13503) {
VN_OWN Val v_3489 = rt_retain(vn_t13502);
vn_t13503 = 1;
{
{
VN_OWN Val vn_t13504 = ({
VN_OWN Val vn_t13505 = rt_retain(v_3489);
rt_retain(rt_rec_get(vn_t13505, 75));
});
vn_result = rt_tail_make(fn_308_lookupClassInfo, 1, (Val[]){vn_t13504});
}
goto vn_loop_done;

}

}
if (!vn_t13503) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_620_declareClassDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13506 = rt_retain(args[0]);
VN_OWN Val vn_t13507 = rt_retain(args[1]);
int vn_t13508 = 0;
if (!vn_t13508) {
VN_OWN Val v_3490 = rt_retain(vn_t13506);
VN_OWN Val v_3491 = rt_retain(vn_t13507);
vn_t13508 = 1;
{
{ VN_OWN Val v_3492 = ({
VN_OWN Val vn_t13509 = ({
VN_OWN Val vn_t13510 = rt_retain(v_3491);
rt_retain(rt_rec_get(vn_t13510, 155));
});
VN_OWN Val vn_t13511 = rt_int((int64_t)0LL);
rt_array_get(vn_t13509, vn_t13511);
});
{ VN_OWN Val v_3493 = ({
VN_OWN Val vn_t13512 = rt_retain(g_ctor_0);
rt_array_new(vn_t13512);
});
{ VN_OWN Val v_3494 = ({
VN_OWN Val vn_t13513 = rt_retain(v_3491);
rt_retain(rt_rec_get(vn_t13513, 193));
});
{ VN_OWN Val v_3495 = ({
VN_OWN Val vn_t13514 = rt_retain(v_3494);
VN_OWN Val vn_t13515 = rt_retain(v_3493);
VN_OWN Val vn_t13516 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13517 = ({
VN_OWN Val vn_t13518 = rt_retain(v_3494);
rt_array_length(vn_t13518);
});
rt_call_top(fn_621_resolveParentConstraintList, 4, (Val[]){vn_t13514, vn_t13515, vn_t13516, vn_t13517});
});
{ VN_OWN Val v_3496 = ({
VN_OWN Val vn_t13519 = ({
VN_OWN Val vn_t13520 = rt_retain(v_3491);
rt_retain(rt_rec_get(vn_t13520, 63));
});
VN_OWN Val vn_t13521 = rt_retain(v_3492);
VN_OWN Val vn_t13522 = ({
VN_OWN Val vn_t13523 = rt_retain(g_ctor_0);
rt_call_top(fn_158_rName, 1, (Val[]){vn_t13523});
});
VN_OWN Val vn_t13524 = ({
VN_OWN Val vn_t13525 = rt_retain(g_ctor_0);
rt_array_new(vn_t13525);
});
VN_OWN Val vn_t13526 = rt_retain(v_3493);
rt_alloc_rec(5, (const uint32_t[]){37, 194, 195, 41, 38}, (const Val[]){vn_t13519, vn_t13521, vn_t13522, vn_t13524, vn_t13526});
});
{ VN_OWN Val v_3497 = ({
VN_OWN Val vn_t13527 = rt_retain(v_3496);
VN_OWN Val vn_t13528 = rt_retain(v_3490);
VN_OWN Val vn_t13529 = ({
VN_OWN Val vn_t13530 = rt_retain(v_3491);
rt_retain(rt_rec_get(vn_t13530, 196));
});
VN_OWN Val vn_t13531 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13532 = ({
VN_OWN Val vn_t13533 = ({
VN_OWN Val vn_t13534 = rt_retain(v_3491);
rt_retain(rt_rec_get(vn_t13534, 196));
});
rt_array_length(vn_t13533);
});
VN_OWN Val vn_t13535 = ({
VN_OWN Val vn_t13536 = rt_retain(v_3491);
rt_retain(rt_rec_get(vn_t13536, 179));
});
rt_call_top(fn_622_declareClassMethods, 6, (Val[]){vn_t13527, vn_t13528, vn_t13529, vn_t13531, vn_t13532, vn_t13535});
});
{ VN_OWN Val v_3498 = ({
VN_OWN Val vn_t13537 = get_10_gClasses();
VN_OWN Val vn_t13538 = ({
VN_OWN Val vn_t13539 = rt_retain(v_3491);
rt_retain(rt_rec_get(vn_t13539, 63));
});
VN_OWN Val vn_t13540 = rt_retain(v_3496);
(rt_map_set(vn_t13537, vn_t13538, vn_t13540), rt_retain(g_ctor_0));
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
if (!vn_t13508) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_621_resolveParentConstraintList(Val *env, Val *args) {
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
VN_OWN Val vn_t13541 = rt_retain(args[0]);
VN_OWN Val vn_t13542 = rt_retain(args[1]);
VN_OWN Val vn_t13543 = rt_retain(args[2]);
VN_OWN Val vn_t13544 = rt_retain(args[3]);
int vn_t13545 = 0;
if (!vn_t13545) {
VN_OWN Val v_3499 = rt_retain(vn_t13541);
VN_OWN Val v_3500 = rt_retain(vn_t13542);
VN_OWN Val v_3501 = rt_retain(vn_t13543);
VN_OWN Val v_3502 = rt_retain(vn_t13544);
vn_t13545 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13546 = rt_retain(v_3501);
VN_OWN Val vn_t13547 = rt_retain(v_3502);
rt_retain(vn_bool(rt_ge(vn_t13546, vn_t13547)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3503 = ({
VN_OWN Val vn_t13548 = rt_retain(v_3500);
VN_OWN Val vn_t13549 = ({
VN_OWN Val vn_t13550 = ({
VN_OWN Val vn_t13551 = rt_retain(v_3499);
VN_OWN Val vn_t13552 = rt_retain(v_3501);
rt_array_get(vn_t13551, vn_t13552);
});
rt_call_top(fn_619_resolveParentConstraint, 1, (Val[]){vn_t13550});
});
(rt_array_push(vn_t13548, vn_t13549), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3499);
Val vn_ta_1 = rt_retain(v_3500);
Val vn_ta_2 = ({
VN_OWN Val vn_t13553 = rt_retain(v_3501);
VN_OWN Val vn_t13554 = rt_int((int64_t)1LL);
rt_add(vn_t13553, vn_t13554);
});
Val vn_ta_3 = rt_retain(v_3502);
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
if (!vn_t13545) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_622_declareClassMethods(Val *env, Val *args) {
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
VN_OWN Val vn_t13555 = rt_retain(args[0]);
VN_OWN Val vn_t13556 = rt_retain(args[1]);
VN_OWN Val vn_t13557 = rt_retain(args[2]);
VN_OWN Val vn_t13558 = rt_retain(args[3]);
VN_OWN Val vn_t13559 = rt_retain(args[4]);
VN_OWN Val vn_t13560 = rt_retain(args[5]);
int vn_t13561 = 0;
if (!vn_t13561) {
VN_OWN Val v_3504 = rt_retain(vn_t13555);
VN_OWN Val v_3505 = rt_retain(vn_t13556);
VN_OWN Val v_3506 = rt_retain(vn_t13557);
VN_OWN Val v_3507 = rt_retain(vn_t13558);
VN_OWN Val v_3508 = rt_retain(vn_t13559);
VN_OWN Val v_3509 = rt_retain(vn_t13560);
vn_t13561 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13562 = rt_retain(v_3507);
VN_OWN Val vn_t13563 = rt_retain(v_3508);
rt_retain(vn_bool(rt_ge(vn_t13562, vn_t13563)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3510 = ({
VN_OWN Val vn_t13564 = rt_retain(v_3506);
VN_OWN Val vn_t13565 = rt_retain(v_3507);
rt_array_get(vn_t13564, vn_t13565);
});
{ VN_OWN Val v_3511 = ({
VN_OWN Val vn_t13566 = ({
VN_OWN Val vn_t13567 = rt_retain(v_3510);
rt_retain(rt_rec_get(vn_t13567, 197));
});
VN_OWN Val vn_t13568 = rt_retain(v_3504);
VN_OWN Val vn_t13569 = ({
VN_OWN Val vn_t13570 = rt_retain(v_3510);
rt_retain(rt_rec_get(vn_t13570, 199));
});
VN_OWN Val vn_t13571 = ({
VN_OWN Val vn_t13572 = rt_retain(v_3510);
rt_retain(rt_rec_get(vn_t13572, 200));
});
VN_OWN Val vn_t13573 = ({
VN_OWN Val vn_t13574 = rt_retain(g_ctor_0);
rt_array_new(vn_t13574);
});
VN_OWN Val vn_t13575 = ({
VN_OWN Val vn_t13576 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13577 = rt_int((int64_t)1LL);
rt_sub(vn_t13576, vn_t13577);
});
rt_alloc_rec(6, (const uint32_t[]){42, 113, 198, 159, 112, 201}, (const Val[]){vn_t13566, vn_t13568, vn_t13569, vn_t13571, vn_t13573, vn_t13575});
});
{ VN_OWN Val v_3512 = ({
VN_OWN Val vn_t13578 = rt_retain(g_ctor_0);
rt_map_new(vn_t13578);
});
{ VN_OWN Val v_3513 = ({
VN_OWN Val vn_t13579 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t13579});
});
{ VN_OWN Val v_3514 = ({
VN_OWN Val vn_t13580 = rt_retain(v_3512);
VN_OWN Val vn_t13581 = ({
VN_OWN Val vn_t13582 = rt_retain(v_3504);
rt_retain(rt_rec_get(vn_t13582, 194));
});
VN_OWN Val vn_t13583 = rt_retain(v_3513);
(rt_map_set(vn_t13580, vn_t13581, vn_t13583), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3515 = ({
VN_OWN Val vn_t13584 = ({
VN_OWN Val vn_t13585 = rt_retain(v_3510);
rt_retain(rt_rec_get(vn_t13585, 199));
});
VN_OWN Val vn_t13586 = rt_retain(v_3512);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t13584, vn_t13586});
});
{ VN_OWN Val v_3516 = ({
VN_OWN Val vn_t13587 = rt_retain(v_3515);
rt_call_top(fn_327_tyGeneralize, 1, (Val[]){vn_t13587});
});
{ VN_OWN Val v_3517 = ({
VN_OWN Val vn_t13588 = rt_retain(v_3511);
VN_OWN Val vn_t13589 = rt_retain(v_3513);
VN_OWN Val vn_t13590 = rt_rec_set(vn_t13588, 201, vn_t13589);
rt_retain(vn_t13590);
});
{ VN_OWN Val v_3518 = ({
VN_OWN Val vn_t13591 = ({
VN_OWN Val vn_t13592 = rt_retain(v_3517);
rt_retain(rt_rec_get(vn_t13592, 112));
});
VN_OWN Val vn_t13593 = rt_retain(v_3516);
rt_call_top(fn_343_schemeBoxSet, 2, (Val[]){vn_t13591, vn_t13593});
});
{ VN_OWN Val v_3519 = ({
VN_OWN Val vn_t13594 = rt_retain(v_3517);
rt_call_top(fn_165_wrapMethod, 1, (Val[]){vn_t13594});
});
{ VN_OWN Val v_3520 = ({
VN_OWN Val vn_t13595 = ({
VN_OWN Val vn_t13596 = rt_retain(v_3504);
rt_retain(rt_rec_get(vn_t13596, 41));
});
VN_OWN Val vn_t13597 = rt_retain(v_3517);
(rt_array_push(vn_t13595, vn_t13597), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3521 = ({
VN_OWN Val vn_t13598 = ({
VN_OWN Val vn_t13599 = rt_retain(g_ctor_0);
rt_call_top(fn_153_rScopeV, 1, (Val[]){vn_t13599});
});
VN_OWN Val vn_t13600 = ({
VN_OWN Val vn_t13601 = rt_retain(v_3510);
rt_retain(rt_rec_get(vn_t13601, 197));
});
VN_OWN Val vn_t13602 = rt_retain(v_3519);
(rt_map_set(vn_t13598, vn_t13600, vn_t13602), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3522 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13603 = rt_retain(v_3509);
VN_OWN Val vn_t13604 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13603, vn_t13604)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13605 = rt_retain(v_3505);
VN_OWN Val vn_t13606 = ({
VN_OWN Val vn_t13607 = rt_retain(v_3510);
rt_retain(rt_rec_get(vn_t13607, 197));
});
VN_OWN Val vn_t13608 = ({
VN_OWN Val vn_t13609 = rt_retain(g_ctor_91);
VN_OWN Val vn_t13610 = rt_retain(v_3519);
VN_OWN Val vn_t13611 = rt_str_new("", 0);
VN_OWN Val vn_t13612 = ({
VN_OWN Val vn_t13613 = rt_retain(g_ctor_0);
rt_array_new(vn_t13613);
});
rt_call_top(fn_166_exportEntry, 4, (Val[]){vn_t13609, vn_t13610, vn_t13611, vn_t13612});
});
rt_call_top(fn_167_addExport, 3, (Val[]){vn_t13605, vn_t13606, vn_t13608});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3504);
Val vn_ta_1 = rt_retain(v_3505);
Val vn_ta_2 = rt_retain(v_3506);
Val vn_ta_3 = ({
VN_OWN Val vn_t13614 = rt_retain(v_3507);
VN_OWN Val vn_t13615 = rt_int((int64_t)1LL);
rt_add(vn_t13614, vn_t13615);
});
Val vn_ta_4 = rt_retain(v_3508);
Val vn_ta_5 = rt_retain(v_3509);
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
if (!vn_t13561) rt_match_fail();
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
Val fn_623_declareLocalClasses(Val *env, Val *args) {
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
VN_OWN Val vn_t13616 = rt_retain(args[0]);
VN_OWN Val vn_t13617 = rt_retain(args[1]);
VN_OWN Val vn_t13618 = rt_retain(args[2]);
VN_OWN Val vn_t13619 = rt_retain(args[3]);
int vn_t13620 = 0;
if (!vn_t13620) {
VN_OWN Val v_3523 = rt_retain(vn_t13616);
VN_OWN Val v_3524 = rt_retain(vn_t13617);
VN_OWN Val v_3525 = rt_retain(vn_t13618);
VN_OWN Val v_3526 = rt_retain(vn_t13619);
vn_t13620 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13621 = rt_retain(v_3525);
VN_OWN Val vn_t13622 = rt_retain(v_3526);
rt_retain(vn_bool(rt_ge(vn_t13621, vn_t13622)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3527 = ({
VN_OWN Val vn_t13623 = rt_retain(v_3524);
VN_OWN Val vn_t13624 = rt_retain(v_3525);
rt_array_get(vn_t13623, vn_t13624);
});
{ VN_OWN Val v_3528 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13625 = ({
VN_OWN Val vn_t13627 = rt_retain(v_3527);
rt_retain(rt_rec_get(vn_t13627, 7));
});
VN_OWN Val vn_t13626 = rt_retain(g_ctor_88);
rt_retain(vn_bool(rt_eq(vn_t13625, vn_t13626)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13628 = rt_retain(v_3523);
VN_OWN Val vn_t13629 = rt_retain(v_3527);
rt_call_top(fn_620_declareClassDecl, 2, (Val[]){vn_t13628, vn_t13629});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3523);
Val vn_ta_1 = rt_retain(v_3524);
Val vn_ta_2 = ({
VN_OWN Val vn_t13630 = rt_retain(v_3525);
VN_OWN Val vn_t13631 = rt_int((int64_t)1LL);
rt_add(vn_t13630, vn_t13631);
});
Val vn_ta_3 = rt_retain(v_3526);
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
if (!vn_t13620) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_624_instanceMethodMatch(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13632 = rt_retain(args[0]);
VN_OWN Val vn_t13633 = rt_retain(args[1]);
int vn_t13634 = 0;
if (!vn_t13634) {
VN_OWN Val v_3529 = rt_retain(vn_t13632);
VN_OWN Val v_3530 = rt_retain(vn_t13633);
vn_t13634 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13635 = rt_retain(v_3529);
VN_OWN Val vn_t13636 = rt_retain(v_3530);
rt_retain(vn_bool(rt_eq(vn_t13635, vn_t13636)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13637 = rt_retain(v_3530);
VN_OWN Val vn_t13638 = rt_str_new("eq", 2);
rt_retain(vn_bool(rt_eq(vn_t13637, vn_t13638)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13639 = rt_retain(v_3529);
VN_OWN Val vn_t13640 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t13639, vn_t13640)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13641 = rt_retain(v_3530);
VN_OWN Val vn_t13642 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t13641, vn_t13642)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13643 = rt_retain(v_3529);
VN_OWN Val vn_t13644 = rt_str_new("eq", 2);
rt_retain(vn_bool(rt_eq(vn_t13643, vn_t13644)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13645 = rt_retain(v_3530);
VN_OWN Val vn_t13646 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t13645, vn_t13646)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13647 = rt_retain(v_3529);
VN_OWN Val vn_t13648 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t13647, vn_t13648)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13649 = rt_retain(v_3530);
VN_OWN Val vn_t13650 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t13649, vn_t13650)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13651 = rt_retain(v_3529);
VN_OWN Val vn_t13652 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t13651, vn_t13652)));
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
if (!vn_t13634) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_625_filterInstanceClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t13653 = rt_retain(args[0]);
VN_OWN Val vn_t13654 = rt_retain(args[1]);
VN_OWN Val vn_t13655 = rt_retain(args[2]);
VN_OWN Val vn_t13656 = rt_retain(args[3]);
VN_OWN Val vn_t13657 = rt_retain(args[4]);
int vn_t13658 = 0;
if (!vn_t13658) {
VN_OWN Val v_3531 = rt_retain(vn_t13653);
VN_OWN Val v_3532 = rt_retain(vn_t13654);
VN_OWN Val v_3533 = rt_retain(vn_t13655);
VN_OWN Val v_3534 = rt_retain(vn_t13656);
VN_OWN Val v_3535 = rt_retain(vn_t13657);
vn_t13658 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13659 = rt_retain(v_3533);
VN_OWN Val vn_t13660 = rt_retain(v_3534);
rt_retain(vn_bool(rt_ge(vn_t13659, vn_t13660)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3536 = ({
VN_OWN Val vn_t13661 = rt_retain(v_3531);
VN_OWN Val vn_t13662 = rt_retain(v_3533);
rt_array_get(vn_t13661, vn_t13662);
});
{ VN_OWN Val v_3537 = ({
VN_OWN Val vn_t13663 = ({
VN_OWN Val vn_t13664 = rt_retain(v_3536);
rt_retain(rt_rec_get(vn_t13664, 202));
});
VN_OWN Val vn_t13665 = rt_retain(v_3532);
rt_call_top(fn_624_instanceMethodMatch, 2, (Val[]){vn_t13663, vn_t13665});
});
{ VN_OWN Val v_3538 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13666 = rt_retain(v_3537);
VN_OWN Val vn_t13667 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13666, vn_t13667)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13668 = rt_retain(v_3535);
VN_OWN Val vn_t13669 = ({
VN_OWN Val vn_t13670 = ({
VN_OWN Val vn_t13671 = rt_retain(v_3536);
rt_retain(rt_rec_get(vn_t13671, 204));
});
VN_OWN Val vn_t13672 = ({
VN_OWN Val vn_t13673 = rt_retain(v_3536);
rt_retain(rt_rec_get(vn_t13673, 205));
});
rt_alloc_rec(2, (const uint32_t[]){203, 8}, (const Val[]){vn_t13670, vn_t13672});
});
(rt_array_push(vn_t13668, vn_t13669), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3531);
Val vn_ta_1 = rt_retain(v_3532);
Val vn_ta_2 = ({
VN_OWN Val vn_t13674 = rt_retain(v_3533);
VN_OWN Val vn_t13675 = rt_int((int64_t)1LL);
rt_add(vn_t13674, vn_t13675);
});
Val vn_ta_3 = rt_retain(v_3534);
Val vn_ta_4 = rt_retain(v_3535);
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
if (!vn_t13658) rt_match_fail();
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
Val fn_626_createInstanceMethod(Val *env, Val *args) {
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
VN_OWN Val vn_t13676 = rt_retain(args[0]);
VN_OWN Val vn_t13677 = rt_retain(args[1]);
VN_OWN Val vn_t13678 = rt_retain(args[2]);
VN_OWN Val vn_t13679 = rt_retain(args[3]);
VN_OWN Val vn_t13680 = rt_retain(args[4]);
VN_OWN Val vn_t13681 = rt_retain(args[5]);
int vn_t13682 = 0;
if (!vn_t13682) {
VN_OWN Val v_3539 = rt_retain(vn_t13676);
VN_OWN Val v_3540 = rt_retain(vn_t13677);
VN_OWN Val v_3541 = rt_retain(vn_t13678);
VN_OWN Val v_3542 = rt_retain(vn_t13679);
VN_OWN Val v_3543 = rt_retain(vn_t13680);
VN_OWN Val v_3544 = rt_retain(vn_t13681);
vn_t13682 = 1;
{
{ VN_OWN Val v_3545 = ({
VN_OWN Val vn_t13683 = rt_retain(g_ctor_0);
rt_array_new(vn_t13683);
});
{ VN_OWN Val v_3546 = ({
VN_OWN Val vn_t13684 = rt_retain(v_3544);
VN_OWN Val vn_t13685 = ({
VN_OWN Val vn_t13686 = rt_retain(v_3543);
rt_retain(rt_rec_get(vn_t13686, 42));
});
VN_OWN Val vn_t13687 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13688 = ({
VN_OWN Val vn_t13689 = rt_retain(v_3544);
rt_array_length(vn_t13689);
});
VN_OWN Val vn_t13690 = rt_retain(v_3545);
rt_call_top(fn_625_filterInstanceClauses, 5, (Val[]){vn_t13684, vn_t13685, vn_t13687, vn_t13688, vn_t13690});
});
{ VN_OWN Val v_3547 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13691 = ({
VN_OWN Val vn_t13693 = rt_retain(v_3545);
rt_array_length(vn_t13693);
});
VN_OWN Val vn_t13692 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t13691, vn_t13692)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13694 = ({
VN_OWN Val vn_t13695 = ({
VN_OWN Val vn_t13697 = ({
VN_OWN Val vn_t13699 = ({
VN_OWN Val vn_t13701 = rt_str_new("instance for class '", 20);
VN_OWN Val vn_t13702 = ({
VN_OWN Val vn_t13703 = rt_retain(v_3540);
rt_retain(rt_rec_get(vn_t13703, 37));
});
rt_str_concat(vn_t13701, vn_t13702);
});
VN_OWN Val vn_t13700 = rt_str_new("' is missing method '", 21);
rt_str_concat(vn_t13699, vn_t13700);
});
VN_OWN Val vn_t13698 = ({
VN_OWN Val vn_t13704 = rt_retain(v_3543);
rt_retain(rt_rec_get(vn_t13704, 42));
});
rt_str_concat(vn_t13697, vn_t13698);
});
VN_OWN Val vn_t13696 = rt_str_new("'", 1);
rt_str_concat(vn_t13695, vn_t13696);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t13694});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3548 = ({
VN_OWN Val vn_t13705 = ({
VN_OWN Val vn_t13708 = ({
VN_OWN Val vn_t13706 = rt_retain(v_3545);
VN_OWN Val vn_t13707 = rt_int((int64_t)0LL);
rt_array_get(vn_t13706, vn_t13707);
});
rt_retain(rt_rec_get(vn_t13708, 203));
});
rt_array_length(vn_t13705);
});
{ VN_OWN Val v_3549 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13709 = rt_retain(v_3548);
VN_OWN Val vn_t13710 = ({
VN_OWN Val vn_t13711 = rt_retain(v_3543);
rt_retain(rt_rec_get(vn_t13711, 159));
});
rt_retain(vn_bool(rt_ne(vn_t13709, vn_t13710)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13712 = ({
VN_OWN Val vn_t13713 = ({
VN_OWN Val vn_t13715 = ({
VN_OWN Val vn_t13717 = ({
VN_OWN Val vn_t13719 = ({
VN_OWN Val vn_t13721 = rt_str_new("instance method '", 17);
VN_OWN Val vn_t13722 = ({
VN_OWN Val vn_t13723 = rt_retain(v_3543);
rt_retain(rt_rec_get(vn_t13723, 42));
});
rt_str_concat(vn_t13721, vn_t13722);
});
VN_OWN Val vn_t13720 = rt_str_new("' has arity ", 12);
rt_str_concat(vn_t13719, vn_t13720);
});
VN_OWN Val vn_t13718 = ({
VN_OWN Val vn_t13724 = rt_retain(v_3548);
rt_str_from_int(vn_t13724);
});
rt_str_concat(vn_t13717, vn_t13718);
});
VN_OWN Val vn_t13716 = rt_str_new(", expected ", 11);
rt_str_concat(vn_t13715, vn_t13716);
});
VN_OWN Val vn_t13714 = ({
VN_OWN Val vn_t13725 = ({
VN_OWN Val vn_t13726 = rt_retain(v_3543);
rt_retain(rt_rec_get(vn_t13726, 159));
});
rt_str_from_int(vn_t13725);
});
rt_str_concat(vn_t13713, vn_t13714);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t13712});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3550 = ({
VN_OWN Val vn_t13727 = rt_retain(v_3545);
VN_OWN Val vn_t13728 = ({
VN_OWN Val vn_t13729 = rt_retain(v_3543);
rt_retain(rt_rec_get(vn_t13729, 42));
});
VN_OWN Val vn_t13730 = rt_retain(v_3548);
VN_OWN Val vn_t13731 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13732 = ({
VN_OWN Val vn_t13733 = rt_retain(v_3545);
rt_array_length(vn_t13733);
});
rt_call_top(fn_627_checkInstanceClauseArity, 5, (Val[]){vn_t13727, vn_t13728, vn_t13730, vn_t13731, vn_t13732});
});
{ VN_OWN Val v_3551 = ({
VN_OWN Val vn_t13734 = ({
VN_OWN Val vn_t13735 = ({
VN_OWN Val vn_t13737 = ({
VN_OWN Val vn_t13739 = ({
VN_OWN Val vn_t13741 = ({
VN_OWN Val vn_t13743 = rt_str_new("$inst_", 6);
VN_OWN Val vn_t13744 = ({
VN_OWN Val vn_t13745 = rt_retain(v_3540);
rt_retain(rt_rec_get(vn_t13745, 37));
});
rt_str_concat(vn_t13743, vn_t13744);
});
VN_OWN Val vn_t13742 = rt_str_new("_", 1);
rt_str_concat(vn_t13741, vn_t13742);
});
VN_OWN Val vn_t13740 = ({
VN_OWN Val vn_t13746 = ({
VN_OWN Val vn_t13747 = rt_retain(v_3542);
rt_call_top(fn_309_typeKeyOf, 1, (Val[]){vn_t13747});
});
rt_call_top(fn_128_sanitizeC, 1, (Val[]){vn_t13746});
});
rt_str_concat(vn_t13739, vn_t13740);
});
VN_OWN Val vn_t13738 = rt_str_new("_", 1);
rt_str_concat(vn_t13737, vn_t13738);
});
VN_OWN Val vn_t13736 = ({
VN_OWN Val vn_t13748 = rt_retain(v_3543);
rt_retain(rt_rec_get(vn_t13748, 42));
});
rt_str_concat(vn_t13735, vn_t13736);
});
VN_OWN Val vn_t13749 = ({
VN_OWN Val vn_t13750 = rt_retain(g_ctor_0);
rt_call_top(fn_158_rName, 1, (Val[]){vn_t13750});
});
VN_OWN Val vn_t13751 = rt_retain(v_3548);
VN_OWN Val vn_t13752 = ({
VN_OWN Val vn_t13753 = rt_retain(g_ctor_0);
rt_call_top(fn_144_freshFnId, 1, (Val[]){vn_t13753});
});
rt_call_top(fn_596_makeFuncInfo, 4, (Val[]){vn_t13734, vn_t13749, vn_t13751, vn_t13752});
});
{ VN_OWN Val v_3552 = ({
VN_OWN Val vn_t13754 = rt_retain(v_3551);
VN_OWN Val vn_t13755 = rt_int((int64_t)1LL);
VN_OWN Val vn_t13756 = rt_rec_set(vn_t13754, 138, vn_t13755);
rt_retain(vn_t13756);
});
{ VN_OWN Val v_3553 = ({
VN_OWN Val vn_t13757 = rt_retain(g_ctor_0);
rt_map_new(vn_t13757);
});
{ VN_OWN Val v_3554 = ({
VN_OWN Val vn_t13758 = rt_retain(v_3553);
VN_OWN Val vn_t13759 = ({
VN_OWN Val vn_t13760 = rt_retain(v_3540);
rt_retain(rt_rec_get(vn_t13760, 194));
});
VN_OWN Val vn_t13761 = rt_retain(v_3542);
(rt_map_set(vn_t13758, vn_t13759, vn_t13761), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3555 = ({
VN_OWN Val vn_t13762 = ({
VN_OWN Val vn_t13763 = rt_retain(v_3543);
rt_retain(rt_rec_get(vn_t13763, 198));
});
VN_OWN Val vn_t13764 = rt_retain(v_3553);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t13762, vn_t13764});
});
{ VN_OWN Val v_3556 = ({
VN_OWN Val vn_t13765 = rt_retain(v_3555);
rt_call_top(fn_327_tyGeneralize, 1, (Val[]){vn_t13765});
});
{ VN_OWN Val v_3557 = ({
VN_OWN Val vn_t13766 = ({
VN_OWN Val vn_t13767 = rt_retain(v_3552);
rt_retain(rt_rec_get(vn_t13767, 98));
});
VN_OWN Val vn_t13768 = rt_retain(v_3556);
rt_call_top(fn_343_schemeBoxSet, 2, (Val[]){vn_t13766, vn_t13768});
});
{ VN_OWN Val v_3558 = ({
VN_OWN Val vn_t13769 = rt_retain(v_3552);
rt_call_top(fn_163_wrapFunc, 1, (Val[]){vn_t13769});
});
{ VN_OWN Val v_3559 = ({
VN_OWN Val vn_t13770 = ({
VN_OWN Val vn_t13771 = rt_retain(v_3541);
rt_retain(rt_rec_get(vn_t13771, 114));
});
VN_OWN Val vn_t13772 = ({
VN_OWN Val vn_t13773 = rt_retain(v_3543);
rt_retain(rt_rec_get(vn_t13773, 42));
});
VN_OWN Val vn_t13774 = rt_retain(v_3558);
(rt_map_set(vn_t13770, vn_t13772, vn_t13774), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3560 = ({
VN_OWN Val vn_t13775 = get_5_gFuncs();
VN_OWN Val vn_t13776 = rt_retain(v_3552);
(rt_array_push(vn_t13775, vn_t13776), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3561 = ({
VN_OWN Val vn_t13777 = ({
VN_OWN Val vn_t13778 = rt_retain(v_3539);
rt_retain(rt_rec_get(vn_t13778, 137));
});
VN_OWN Val vn_t13779 = ({
VN_OWN Val vn_t13780 = rt_retain(v_3552);
rt_retain(rt_rec_get(vn_t13780, 145));
});
VN_OWN Val vn_t13781 = rt_retain(v_3558);
(rt_map_set(vn_t13777, vn_t13779, vn_t13781), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3562 = ({
VN_OWN Val vn_t13782 = rt_retain(v_3552);
VN_OWN Val vn_t13783 = rt_retain(v_3545);
VN_OWN Val vn_t13784 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13785 = ({
VN_OWN Val vn_t13786 = rt_retain(v_3545);
rt_array_length(vn_t13786);
});
rt_call_top(fn_648_resolveFuncClauses, 4, (Val[]){vn_t13782, vn_t13783, vn_t13784, vn_t13785});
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
if (!vn_t13682) rt_match_fail();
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
Val fn_627_checkInstanceClauseArity(Val *env, Val *args) {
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
VN_OWN Val vn_t13787 = rt_retain(args[0]);
VN_OWN Val vn_t13788 = rt_retain(args[1]);
VN_OWN Val vn_t13789 = rt_retain(args[2]);
VN_OWN Val vn_t13790 = rt_retain(args[3]);
VN_OWN Val vn_t13791 = rt_retain(args[4]);
int vn_t13792 = 0;
if (!vn_t13792) {
VN_OWN Val v_3563 = rt_retain(vn_t13787);
VN_OWN Val v_3564 = rt_retain(vn_t13788);
VN_OWN Val v_3565 = rt_retain(vn_t13789);
VN_OWN Val v_3566 = rt_retain(vn_t13790);
VN_OWN Val v_3567 = rt_retain(vn_t13791);
vn_t13792 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13793 = rt_retain(v_3566);
VN_OWN Val vn_t13794 = rt_retain(v_3567);
rt_retain(vn_bool(rt_ge(vn_t13793, vn_t13794)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3568 = ({
VN_OWN Val vn_t13795 = rt_retain(v_3563);
VN_OWN Val vn_t13796 = rt_retain(v_3566);
rt_array_get(vn_t13795, vn_t13796);
});
{ VN_OWN Val v_3569 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13797 = ({
VN_OWN Val vn_t13799 = ({
VN_OWN Val vn_t13800 = rt_retain(v_3568);
rt_retain(rt_rec_get(vn_t13800, 203));
});
rt_array_length(vn_t13799);
});
VN_OWN Val vn_t13798 = rt_retain(v_3565);
rt_retain(vn_bool(rt_ne(vn_t13797, vn_t13798)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13801 = ({
VN_OWN Val vn_t13802 = ({
VN_OWN Val vn_t13804 = rt_str_new("clauses of instance method '", 28);
VN_OWN Val vn_t13805 = rt_retain(v_3564);
rt_str_concat(vn_t13804, vn_t13805);
});
VN_OWN Val vn_t13803 = rt_str_new("' have different arity", 22);
rt_str_concat(vn_t13802, vn_t13803);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t13801});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3563);
Val vn_ta_1 = rt_retain(v_3564);
Val vn_ta_2 = rt_retain(v_3565);
Val vn_ta_3 = ({
VN_OWN Val vn_t13806 = rt_retain(v_3566);
VN_OWN Val vn_t13807 = rt_int((int64_t)1LL);
rt_add(vn_t13806, vn_t13807);
});
Val vn_ta_4 = rt_retain(v_3567);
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
if (!vn_t13792) rt_match_fail();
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
Val fn_628_createInstanceMethods(Val *env, Val *args) {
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
VN_OWN Val vn_t13808 = rt_retain(args[0]);
VN_OWN Val vn_t13809 = rt_retain(args[1]);
VN_OWN Val vn_t13810 = rt_retain(args[2]);
VN_OWN Val vn_t13811 = rt_retain(args[3]);
VN_OWN Val vn_t13812 = rt_retain(args[4]);
VN_OWN Val vn_t13813 = rt_retain(args[5]);
VN_OWN Val vn_t13814 = rt_retain(args[6]);
int vn_t13815 = 0;
if (!vn_t13815) {
VN_OWN Val v_3570 = rt_retain(vn_t13808);
VN_OWN Val v_3571 = rt_retain(vn_t13809);
VN_OWN Val v_3572 = rt_retain(vn_t13810);
VN_OWN Val v_3573 = rt_retain(vn_t13811);
VN_OWN Val v_3574 = rt_retain(vn_t13812);
VN_OWN Val v_3575 = rt_retain(vn_t13813);
VN_OWN Val v_3576 = rt_retain(vn_t13814);
vn_t13815 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13816 = rt_retain(v_3575);
VN_OWN Val vn_t13817 = rt_retain(v_3576);
rt_retain(vn_bool(rt_ge(vn_t13816, vn_t13817)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3577 = ({
VN_OWN Val vn_t13818 = rt_retain(v_3570);
VN_OWN Val vn_t13819 = rt_retain(v_3571);
VN_OWN Val vn_t13820 = rt_retain(v_3572);
VN_OWN Val vn_t13821 = rt_retain(v_3573);
VN_OWN Val vn_t13822 = ({
VN_OWN Val vn_t13823 = ({
VN_OWN Val vn_t13824 = rt_retain(v_3571);
rt_retain(rt_rec_get(vn_t13824, 41));
});
VN_OWN Val vn_t13825 = rt_retain(v_3575);
rt_array_get(vn_t13823, vn_t13825);
});
VN_OWN Val vn_t13826 = rt_retain(v_3574);
rt_call_top(fn_626_createInstanceMethod, 6, (Val[]){vn_t13818, vn_t13819, vn_t13820, vn_t13821, vn_t13822, vn_t13826});
});
Val vn_ta_0 = rt_retain(v_3570);
Val vn_ta_1 = rt_retain(v_3571);
Val vn_ta_2 = rt_retain(v_3572);
Val vn_ta_3 = rt_retain(v_3573);
Val vn_ta_4 = rt_retain(v_3574);
Val vn_ta_5 = ({
VN_OWN Val vn_t13827 = rt_retain(v_3575);
VN_OWN Val vn_t13828 = rt_int((int64_t)1LL);
rt_add(vn_t13827, vn_t13828);
});
Val vn_ta_6 = rt_retain(v_3576);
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
if (!vn_t13815) rt_match_fail();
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
Val fn_629_createInstanceFromEntries(Val *env, Val *args) {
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
VN_OWN Val vn_t13829 = rt_retain(args[0]);
VN_OWN Val vn_t13830 = rt_retain(args[1]);
VN_OWN Val vn_t13831 = rt_retain(args[2]);
VN_OWN Val vn_t13832 = rt_retain(args[3]);
int vn_t13833 = 0;
if (!vn_t13833) {
VN_OWN Val v_3578 = rt_retain(vn_t13829);
VN_OWN Val v_3579 = rt_retain(vn_t13830);
VN_OWN Val v_3580 = rt_retain(vn_t13831);
VN_OWN Val v_3581 = rt_retain(vn_t13832);
vn_t13833 = 1;
{
{ VN_OWN Val v_3582 = ({
VN_OWN Val vn_t13834 = ({
VN_OWN Val vn_t13836 = ({
VN_OWN Val vn_t13838 = rt_retain(v_3579);
rt_retain(rt_rec_get(vn_t13838, 37));
});
VN_OWN Val vn_t13837 = rt_str_new("|", 1);
rt_str_concat(vn_t13836, vn_t13837);
});
VN_OWN Val vn_t13835 = ({
VN_OWN Val vn_t13839 = rt_retain(v_3580);
rt_call_top(fn_309_typeKeyOf, 1, (Val[]){vn_t13839});
});
rt_str_concat(vn_t13834, vn_t13835);
});
{ VN_OWN Val v_3583 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13840 = ({
VN_OWN Val vn_t13842 = rt_retain(v_3582);
VN_OWN Val vn_t13843 = rt_int((int64_t)63LL);
rt_call_top(fn_123_charInString, 2, (Val[]){vn_t13842, vn_t13843});
});
VN_OWN Val vn_t13841 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13840, vn_t13841)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13844 = ({
VN_OWN Val vn_t13845 = ({
VN_OWN Val vn_t13847 = ({
VN_OWN Val vn_t13849 = rt_str_new("instance head for class '", 25);
VN_OWN Val vn_t13850 = ({
VN_OWN Val vn_t13851 = rt_retain(v_3579);
rt_retain(rt_rec_get(vn_t13851, 37));
});
rt_str_concat(vn_t13849, vn_t13850);
});
VN_OWN Val vn_t13848 = rt_str_new("' must be a concrete type, got ", 31);
rt_str_concat(vn_t13847, vn_t13848);
});
VN_OWN Val vn_t13846 = ({
VN_OWN Val vn_t13852 = rt_retain(v_3580);
rt_call_top(fn_309_typeKeyOf, 1, (Val[]){vn_t13852});
});
rt_str_concat(vn_t13845, vn_t13846);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t13844});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3584 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13853 = get_11_gInstances();
VN_OWN Val vn_t13854 = rt_retain(v_3582);
rt_retain(vn_bool(rt_map_has(vn_t13853, vn_t13854)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13855 = ({
VN_OWN Val vn_t13856 = ({
VN_OWN Val vn_t13858 = ({
VN_OWN Val vn_t13860 = ({
VN_OWN Val vn_t13862 = rt_str_new("duplicate instance for class '", 30);
VN_OWN Val vn_t13863 = ({
VN_OWN Val vn_t13864 = rt_retain(v_3579);
rt_retain(rt_rec_get(vn_t13864, 37));
});
rt_str_concat(vn_t13862, vn_t13863);
});
VN_OWN Val vn_t13861 = rt_str_new("' and type '", 12);
rt_str_concat(vn_t13860, vn_t13861);
});
VN_OWN Val vn_t13859 = ({
VN_OWN Val vn_t13865 = rt_retain(v_3580);
rt_call_top(fn_309_typeKeyOf, 1, (Val[]){vn_t13865});
});
rt_str_concat(vn_t13858, vn_t13859);
});
VN_OWN Val vn_t13857 = rt_str_new("'", 1);
rt_str_concat(vn_t13856, vn_t13857);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t13855});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3585 = ({
VN_OWN Val vn_t13866 = rt_retain(v_3579);
VN_OWN Val vn_t13867 = rt_retain(v_3582);
VN_OWN Val vn_t13868 = ({
VN_OWN Val vn_t13869 = rt_retain(g_ctor_0);
rt_map_new(vn_t13869);
});
VN_OWN Val vn_t13870 = rt_retain(v_3580);
rt_alloc_rec(4, (const uint32_t[]){206, 207, 114, 208}, (const Val[]){vn_t13866, vn_t13867, vn_t13868, vn_t13870});
});
{ VN_OWN Val v_3586 = ({
VN_OWN Val vn_t13871 = rt_retain(v_3578);
VN_OWN Val vn_t13872 = rt_retain(v_3579);
VN_OWN Val vn_t13873 = rt_retain(v_3585);
VN_OWN Val vn_t13874 = rt_retain(v_3580);
VN_OWN Val vn_t13875 = rt_retain(v_3581);
VN_OWN Val vn_t13876 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13877 = ({
VN_OWN Val vn_t13878 = ({
VN_OWN Val vn_t13879 = rt_retain(v_3579);
rt_retain(rt_rec_get(vn_t13879, 41));
});
rt_array_length(vn_t13878);
});
rt_call_top(fn_628_createInstanceMethods, 7, (Val[]){vn_t13871, vn_t13872, vn_t13873, vn_t13874, vn_t13875, vn_t13876, vn_t13877});
});
vn_result = ({
VN_OWN Val vn_t13880 = get_11_gInstances();
VN_OWN Val vn_t13881 = rt_retain(v_3582);
VN_OWN Val vn_t13882 = rt_retain(v_3585);
(rt_map_set(vn_t13880, vn_t13881, vn_t13882), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t13833) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_630_createInstanceDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13883 = rt_retain(args[0]);
VN_OWN Val vn_t13884 = rt_retain(args[1]);
int vn_t13885 = 0;
if (!vn_t13885) {
VN_OWN Val v_3587 = rt_retain(vn_t13883);
VN_OWN Val v_3588 = rt_retain(vn_t13884);
vn_t13885 = 1;
{
{ VN_OWN Val v_3589 = ({
VN_OWN Val vn_t13886 = ({
VN_OWN Val vn_t13887 = rt_retain(v_3588);
rt_retain(rt_rec_get(vn_t13887, 209));
});
rt_call_top(fn_308_lookupClassInfo, 1, (Val[]){vn_t13886});
});
{ VN_OWN Val v_3590 = ({
VN_OWN Val vn_t13888 = ({
VN_OWN Val vn_t13889 = rt_retain(v_3588);
rt_retain(rt_rec_get(vn_t13889, 210));
});
VN_OWN Val vn_t13890 = ({
VN_OWN Val vn_t13891 = rt_retain(g_ctor_0);
rt_map_new(vn_t13891);
});
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t13888, vn_t13890});
});
{
VN_OWN Val vn_t13892 = rt_retain(v_3587);
VN_OWN Val vn_t13893 = rt_retain(v_3589);
VN_OWN Val vn_t13894 = rt_retain(v_3590);
VN_OWN Val vn_t13895 = ({
VN_OWN Val vn_t13896 = rt_retain(v_3588);
rt_retain(rt_rec_get(vn_t13896, 196));
});
vn_result = rt_tail_make(fn_629_createInstanceFromEntries, 4, (Val[]){vn_t13892, vn_t13893, vn_t13894, vn_t13895});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t13885) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_631_createDerivingList(Val *env, Val *args) {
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
VN_OWN Val vn_t13897 = rt_retain(args[0]);
VN_OWN Val vn_t13898 = rt_retain(args[1]);
VN_OWN Val vn_t13899 = rt_retain(args[2]);
VN_OWN Val vn_t13900 = rt_retain(args[3]);
VN_OWN Val vn_t13901 = rt_retain(args[4]);
VN_OWN Val vn_t13902 = rt_retain(args[5]);
int vn_t13903 = 0;
if (!vn_t13903) {
VN_OWN Val v_3591 = rt_retain(vn_t13897);
VN_OWN Val v_3592 = rt_retain(vn_t13898);
VN_OWN Val v_3593 = rt_retain(vn_t13899);
VN_OWN Val v_3594 = rt_retain(vn_t13900);
VN_OWN Val v_3595 = rt_retain(vn_t13901);
VN_OWN Val v_3596 = rt_retain(vn_t13902);
vn_t13903 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13904 = rt_retain(v_3595);
VN_OWN Val vn_t13905 = rt_retain(v_3596);
rt_retain(vn_bool(rt_ge(vn_t13904, vn_t13905)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3597 = ({
VN_OWN Val vn_t13906 = rt_retain(v_3594);
VN_OWN Val vn_t13907 = rt_retain(v_3595);
rt_array_get(vn_t13906, vn_t13907);
});
{ VN_OWN Val v_3598 = ({
VN_OWN Val vn_t13908 = rt_retain(v_3597);
rt_call_top(fn_308_lookupClassInfo, 1, (Val[]){vn_t13908});
});
{ VN_OWN Val v_3599 = ({
VN_OWN Val vn_t13909 = rt_retain(g_ctor_0);
rt_array_new(vn_t13909);
});
{ VN_OWN Val v_3600 = ({
VN_OWN Val vn_t13910 = rt_retain(g_ctor_68);
VN_OWN Val vn_t13911 = rt_str_new("x", 1);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t13910, vn_t13911});
});
{ VN_OWN Val v_3601 = ({
VN_OWN Val vn_t13912 = rt_retain(g_ctor_68);
VN_OWN Val vn_t13913 = rt_str_new("y", 1);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t13912, vn_t13913});
});
{ VN_OWN Val v_3602 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13914 = rt_retain(v_3597);
VN_OWN Val vn_t13915 = rt_str_new("Eq", 2);
rt_retain(vn_bool(rt_eq(vn_t13914, vn_t13915)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3603 = ({
VN_OWN Val vn_t13916 = rt_retain(g_ctor_43);
VN_OWN Val vn_t13917 = rt_str_new("==", 2);
VN_OWN Val vn_t13918 = ({
VN_OWN Val vn_t13919 = rt_retain(g_ctor_30);
VN_OWN Val vn_t13920 = rt_str_new("x", 1);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t13919, vn_t13920});
});
VN_OWN Val vn_t13921 = ({
VN_OWN Val vn_t13922 = rt_retain(g_ctor_30);
VN_OWN Val vn_t13923 = rt_str_new("y", 1);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t13922, vn_t13923});
});
rt_alloc_rec(4, (const uint32_t[]){7, 104, 73, 74}, (const Val[]){vn_t13916, vn_t13917, vn_t13918, vn_t13921});
});
({
VN_OWN Val v_3604 = ({
VN_OWN Val vn_t13924 = rt_retain(g_ctor_43);
VN_OWN Val vn_t13925 = rt_str_new("!=", 2);
VN_OWN Val vn_t13926 = ({
VN_OWN Val vn_t13927 = rt_retain(g_ctor_30);
VN_OWN Val vn_t13928 = rt_str_new("x", 1);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t13927, vn_t13928});
});
VN_OWN Val vn_t13929 = ({
VN_OWN Val vn_t13930 = rt_retain(g_ctor_30);
VN_OWN Val vn_t13931 = rt_str_new("y", 1);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t13930, vn_t13931});
});
rt_alloc_rec(4, (const uint32_t[]){7, 104, 73, 74}, (const Val[]){vn_t13924, vn_t13925, vn_t13926, vn_t13929});
});
({
VN_OWN Val v_3605 = ({
VN_OWN Val vn_t13932 = rt_retain(v_3599);
VN_OWN Val vn_t13933 = ({
VN_OWN Val vn_t13934 = rt_str_new("eq", 2);
VN_OWN Val vn_t13935 = ({
VN_OWN Val vn_t13936 = rt_retain(v_3600);
VN_OWN Val vn_t13937 = rt_retain(v_3601);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t13936, vn_t13937});
});
VN_OWN Val vn_t13938 = rt_retain(v_3603);
VN_OWN Val vn_t13939 = ({
VN_OWN Val vn_t13940 = rt_retain(v_3592);
rt_retain(rt_rec_get(vn_t13940, 212));
});
rt_alloc_rec(4, (const uint32_t[]){202, 204, 205, 211}, (const Val[]){vn_t13934, vn_t13935, vn_t13938, vn_t13939});
});
(rt_array_push(vn_t13932, vn_t13933), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t13941 = rt_retain(v_3599);
VN_OWN Val vn_t13942 = ({
VN_OWN Val vn_t13943 = rt_str_new("/=", 2);
VN_OWN Val vn_t13944 = ({
VN_OWN Val vn_t13945 = rt_retain(v_3600);
VN_OWN Val vn_t13946 = rt_retain(v_3601);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t13945, vn_t13946});
});
VN_OWN Val vn_t13947 = rt_retain(v_3604);
VN_OWN Val vn_t13948 = ({
VN_OWN Val vn_t13949 = rt_retain(v_3592);
rt_retain(rt_rec_get(vn_t13949, 212));
});
rt_alloc_rec(4, (const uint32_t[]){202, 204, 205, 211}, (const Val[]){vn_t13943, vn_t13944, vn_t13947, vn_t13948});
});
(rt_array_push(vn_t13941, vn_t13942), rt_retain(g_ctor_0));
});
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13950 = rt_retain(v_3597);
VN_OWN Val vn_t13951 = rt_str_new("Show", 4);
rt_retain(vn_bool(rt_eq(vn_t13950, vn_t13951)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3606 = ({
VN_OWN Val vn_t13952 = rt_retain(g_ctor_31);
VN_OWN Val vn_t13953 = ({
VN_OWN Val vn_t13954 = rt_retain(g_ctor_30);
VN_OWN Val vn_t13955 = rt_str_new("showValue", 9);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t13954, vn_t13955});
});
VN_OWN Val vn_t13956 = ({
VN_OWN Val vn_t13957 = ({
VN_OWN Val vn_t13958 = rt_retain(g_ctor_30);
VN_OWN Val vn_t13959 = rt_str_new("x", 1);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t13958, vn_t13959});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t13957});
});
rt_alloc_rec(3, (const uint32_t[]){7, 72, 43}, (const Val[]){vn_t13952, vn_t13953, vn_t13956});
});
({
VN_OWN Val vn_t13960 = rt_retain(v_3599);
VN_OWN Val vn_t13961 = ({
VN_OWN Val vn_t13962 = rt_str_new("show", 4);
VN_OWN Val vn_t13963 = ({
VN_OWN Val vn_t13964 = rt_retain(v_3600);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t13964});
});
VN_OWN Val vn_t13965 = rt_retain(v_3606);
VN_OWN Val vn_t13966 = ({
VN_OWN Val vn_t13967 = rt_retain(v_3592);
rt_retain(rt_rec_get(vn_t13967, 212));
});
rt_alloc_rec(4, (const uint32_t[]){202, 204, 205, 211}, (const Val[]){vn_t13962, vn_t13963, vn_t13965, vn_t13966});
});
(rt_array_push(vn_t13960, vn_t13961), rt_retain(g_ctor_0));
});
})) : (({
VN_OWN Val vn_t13968 = ({
VN_OWN Val vn_t13969 = ({
VN_OWN Val vn_t13971 = rt_str_new("deriving '", 10);
VN_OWN Val vn_t13972 = rt_retain(v_3597);
rt_str_concat(vn_t13971, vn_t13972);
});
VN_OWN Val vn_t13970 = rt_str_new("' is not supported", 18);
rt_str_concat(vn_t13969, vn_t13970);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t13968});
}));
}));
});
{ VN_OWN Val v_3607 = ({
VN_OWN Val vn_t13973 = rt_retain(v_3591);
VN_OWN Val vn_t13974 = rt_retain(v_3598);
VN_OWN Val vn_t13975 = rt_retain(v_3593);
VN_OWN Val vn_t13976 = rt_retain(v_3599);
rt_call_top(fn_629_createInstanceFromEntries, 4, (Val[]){vn_t13973, vn_t13974, vn_t13975, vn_t13976});
});
Val vn_ta_0 = rt_retain(v_3591);
Val vn_ta_1 = rt_retain(v_3592);
Val vn_ta_2 = rt_retain(v_3593);
Val vn_ta_3 = rt_retain(v_3594);
Val vn_ta_4 = ({
VN_OWN Val vn_t13977 = rt_retain(v_3595);
VN_OWN Val vn_t13978 = rt_int((int64_t)1LL);
rt_add(vn_t13977, vn_t13978);
});
Val vn_ta_5 = rt_retain(v_3596);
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
if (!vn_t13903) rt_match_fail();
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
Val fn_632_createDerivingInstances(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13979 = rt_retain(args[0]);
VN_OWN Val vn_t13980 = rt_retain(args[1]);
int vn_t13981 = 0;
if (!vn_t13981) {
VN_OWN Val v_3608 = rt_retain(vn_t13979);
VN_OWN Val v_3609 = rt_retain(vn_t13980);
vn_t13981 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13982 = ({
VN_OWN Val vn_t13984 = ({
VN_OWN Val vn_t13985 = rt_retain(v_3609);
rt_retain(rt_rec_get(vn_t13985, 213));
});
rt_array_length(vn_t13984);
});
VN_OWN Val vn_t13983 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t13982, vn_t13983)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3610 = ({
VN_OWN Val vn_t13986 = ({
VN_OWN Val vn_t13987 = rt_retain(g_ctor_52);
VN_OWN Val vn_t13988 = ({
VN_OWN Val vn_t13989 = rt_retain(v_3609);
rt_retain(rt_rec_get(vn_t13989, 63));
});
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t13987, vn_t13988});
});
VN_OWN Val vn_t13990 = ({
VN_OWN Val vn_t13991 = rt_retain(g_ctor_0);
rt_map_new(vn_t13991);
});
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t13986, vn_t13990});
});
{
VN_OWN Val vn_t13992 = rt_retain(v_3608);
VN_OWN Val vn_t13993 = rt_retain(v_3609);
VN_OWN Val vn_t13994 = rt_retain(v_3610);
VN_OWN Val vn_t13995 = ({
VN_OWN Val vn_t13996 = rt_retain(v_3609);
rt_retain(rt_rec_get(vn_t13996, 213));
});
VN_OWN Val vn_t13997 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13998 = ({
VN_OWN Val vn_t13999 = ({
VN_OWN Val vn_t14000 = rt_retain(v_3609);
rt_retain(rt_rec_get(vn_t14000, 213));
});
rt_array_length(vn_t13999);
});
vn_result = rt_tail_make(fn_631_createDerivingList, 6, (Val[]){vn_t13992, vn_t13993, vn_t13994, vn_t13995, vn_t13997, vn_t13998});
}
goto vn_loop_done;

}

}
}

}

}
if (!vn_t13981) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_633_createAllInstances(Val *env, Val *args) {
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
VN_OWN Val vn_t14001 = rt_retain(args[0]);
VN_OWN Val vn_t14002 = rt_retain(args[1]);
VN_OWN Val vn_t14003 = rt_retain(args[2]);
VN_OWN Val vn_t14004 = rt_retain(args[3]);
int vn_t14005 = 0;
if (!vn_t14005) {
VN_OWN Val v_3611 = rt_retain(vn_t14001);
VN_OWN Val v_3612 = rt_retain(vn_t14002);
VN_OWN Val v_3613 = rt_retain(vn_t14003);
VN_OWN Val v_3614 = rt_retain(vn_t14004);
vn_t14005 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14006 = rt_retain(v_3613);
VN_OWN Val vn_t14007 = rt_retain(v_3614);
rt_retain(vn_bool(rt_ge(vn_t14006, vn_t14007)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3615 = ({
VN_OWN Val vn_t14008 = rt_retain(v_3612);
VN_OWN Val vn_t14009 = rt_retain(v_3613);
rt_array_get(vn_t14008, vn_t14009);
});
{ VN_OWN Val v_3616 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14010 = ({
VN_OWN Val vn_t14012 = rt_retain(v_3615);
rt_retain(rt_rec_get(vn_t14012, 7));
});
VN_OWN Val vn_t14011 = rt_retain(g_ctor_89);
rt_retain(vn_bool(rt_eq(vn_t14010, vn_t14011)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14013 = rt_retain(v_3611);
VN_OWN Val vn_t14014 = rt_retain(v_3615);
rt_call_top(fn_630_createInstanceDecl, 2, (Val[]){vn_t14013, vn_t14014});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14015 = ({
VN_OWN Val vn_t14017 = rt_retain(v_3615);
rt_retain(rt_rec_get(vn_t14017, 7));
});
VN_OWN Val vn_t14016 = rt_retain(g_ctor_82);
rt_retain(vn_bool(rt_eq(vn_t14015, vn_t14016)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14018 = rt_retain(v_3611);
VN_OWN Val vn_t14019 = rt_retain(v_3615);
rt_call_top(fn_632_createDerivingInstances, 2, (Val[]){vn_t14018, vn_t14019});
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_3611);
Val vn_ta_1 = rt_retain(v_3612);
Val vn_ta_2 = ({
VN_OWN Val vn_t14020 = rt_retain(v_3613);
VN_OWN Val vn_t14021 = rt_int((int64_t)1LL);
rt_add(vn_t14020, vn_t14021);
});
Val vn_ta_3 = rt_retain(v_3614);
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
if (!vn_t14005) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_634_resolveModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14022 = rt_retain(args[0]);
int vn_t14023 = 0;
if (!vn_t14023) {
VN_OWN Val v_3617 = rt_retain(vn_t14022);
vn_t14023 = 1;
{
{ VN_OWN Val v_3618 = ({
VN_OWN Val vn_t14024 = ({
VN_OWN Val vn_t14025 = rt_retain(v_3617);
rt_retain(rt_rec_get(vn_t14025, 197));
});
VN_OWN Val vn_t14026 = ({
VN_OWN Val vn_t14027 = rt_retain(v_3617);
rt_retain(rt_rec_get(vn_t14027, 214));
});
rt_call_top(fn_161_setRModule, 2, (Val[]){vn_t14024, vn_t14026});
});
{ VN_OWN Val v_3619 = ({
VN_OWN Val vn_t14028 = ({
VN_OWN Val vn_t14029 = rt_retain(v_3617);
rt_retain(rt_rec_get(vn_t14029, 197));
});
VN_OWN Val vn_t14030 = ({
VN_OWN Val vn_t14031 = rt_retain(v_3617);
rt_retain(rt_rec_get(vn_t14031, 214));
});
rt_call_top(fn_598_makeModuleInfo, 2, (Val[]){vn_t14028, vn_t14030});
});
{ VN_OWN Val v_3620 = ({
VN_OWN Val vn_t14032 = rt_retain(g_ctor_0);
rt_array_new(vn_t14032);
});
{ VN_OWN Val v_3621 = ({
VN_OWN Val vn_t14033 = rt_retain(v_3620);
VN_OWN Val vn_t14034 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14033, vn_t14034), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3622 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14035 = ({
VN_OWN Val vn_t14037 = rt_retain(v_3617);
rt_retain(rt_rec_get(vn_t14037, 197));
});
VN_OWN Val vn_t14036 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_ne(vn_t14035, vn_t14036)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3623 = ({
VN_OWN Val vn_t14038 = get_9_gModulesInfo();
VN_OWN Val vn_t14039 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14040 = rt_int((int64_t)0LL);
rt_map_get(vn_t14038, vn_t14039, vn_t14040);
});
({
VN_OWN Val v_3624 = ({
VN_OWN Val vn_t14041 = rt_retain(v_3623);
rt_call_top(fn_172_bindAllExports, 1, (Val[]){vn_t14041});
});
({
VN_OWN Val v_3625 = ({
VN_OWN Val vn_t14042 = ({
VN_OWN Val vn_t14043 = rt_retain(g_ctor_0);
rt_call_top(fn_156_rQuals, 1, (Val[]){vn_t14043});
});
VN_OWN Val vn_t14044 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14045 = rt_retain(v_3623);
(rt_map_set(vn_t14042, vn_t14044, vn_t14045), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t14046 = rt_retain(v_3620);
VN_OWN Val vn_t14047 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14048 = rt_int((int64_t)1LL);
(rt_array_set(vn_t14046, vn_t14047, vn_t14048), rt_retain(g_ctor_0));
});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3626 = ({
VN_OWN Val vn_t14049 = rt_retain(v_3617);
rt_retain(rt_rec_get(vn_t14049, 147));
});
{ VN_OWN Val v_3627 = ({
VN_OWN Val vn_t14050 = rt_retain(v_3617);
VN_OWN Val vn_t14051 = rt_retain(v_3626);
VN_OWN Val vn_t14052 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14053 = ({
VN_OWN Val vn_t14054 = rt_retain(v_3626);
rt_array_length(vn_t14054);
});
VN_OWN Val vn_t14055 = rt_retain(v_3619);
VN_OWN Val vn_t14056 = ({
VN_OWN Val vn_t14057 = rt_retain(v_3620);
VN_OWN Val vn_t14058 = rt_int((int64_t)0LL);
rt_array_get(vn_t14057, vn_t14058);
});
rt_call_top(fn_635_processImports, 6, (Val[]){vn_t14050, vn_t14051, vn_t14052, vn_t14053, vn_t14055, vn_t14056});
});
{ VN_OWN Val v_3628 = ({
VN_OWN Val vn_t14059 = rt_retain(g_ctor_0);
rt_map_new(vn_t14059);
});
{ VN_OWN Val v_3629 = ({
VN_OWN Val vn_t14060 = rt_retain(g_ctor_0);
rt_array_new(vn_t14060);
});
{ VN_OWN Val v_3630 = ({
VN_OWN Val vn_t14061 = rt_retain(g_ctor_0);
rt_map_new(vn_t14061);
});
{ VN_OWN Val v_3631 = ({
VN_OWN Val vn_t14062 = rt_retain(v_3626);
VN_OWN Val vn_t14063 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14064 = ({
VN_OWN Val vn_t14065 = rt_retain(v_3626);
rt_array_length(vn_t14065);
});
VN_OWN Val vn_t14066 = rt_retain(v_3619);
VN_OWN Val vn_t14067 = rt_retain(v_3628);
VN_OWN Val vn_t14068 = rt_retain(v_3629);
VN_OWN Val vn_t14069 = rt_retain(v_3630);
rt_call_top(fn_639_collectLocalDecls, 7, (Val[]){vn_t14062, vn_t14063, vn_t14064, vn_t14066, vn_t14067, vn_t14068, vn_t14069});
});
{ VN_OWN Val v_3632 = ({
VN_OWN Val vn_t14070 = rt_retain(v_3619);
VN_OWN Val vn_t14071 = rt_retain(v_3626);
rt_call_top(fn_418_finishLocalTypeDecls, 2, (Val[]){vn_t14070, vn_t14071});
});
{ VN_OWN Val v_3633 = ({
VN_OWN Val vn_t14072 = rt_retain(v_3619);
VN_OWN Val vn_t14073 = rt_retain(v_3626);
VN_OWN Val vn_t14074 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14075 = ({
VN_OWN Val vn_t14076 = rt_retain(v_3626);
rt_array_length(vn_t14076);
});
rt_call_top(fn_623_declareLocalClasses, 4, (Val[]){vn_t14072, vn_t14073, vn_t14074, vn_t14075});
});
{ VN_OWN Val v_3634 = ({
VN_OWN Val vn_t14077 = rt_retain(g_ctor_0);
rt_map_new(vn_t14077);
});
{ VN_OWN Val v_3635 = ({
VN_OWN Val vn_t14078 = rt_retain(g_ctor_0);
rt_array_new(vn_t14078);
});
{ VN_OWN Val v_3636 = ({
VN_OWN Val vn_t14079 = rt_retain(g_ctor_0);
rt_map_new(vn_t14079);
});
{ VN_OWN Val v_3637 = ({
VN_OWN Val vn_t14080 = rt_retain(v_3626);
VN_OWN Val vn_t14081 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14082 = ({
VN_OWN Val vn_t14083 = rt_retain(v_3626);
rt_array_length(vn_t14083);
});
VN_OWN Val vn_t14084 = rt_retain(v_3636);
rt_call_top(fn_493_collectModuleSigs, 4, (Val[]){vn_t14080, vn_t14081, vn_t14082, vn_t14084});
});
{ VN_OWN Val v_3638 = ({
VN_OWN Val vn_t14085 = rt_retain(v_3619);
VN_OWN Val vn_t14086 = rt_retain(v_3629);
VN_OWN Val vn_t14087 = rt_retain(v_3628);
VN_OWN Val vn_t14088 = rt_retain(v_3630);
VN_OWN Val vn_t14089 = rt_retain(v_3636);
VN_OWN Val vn_t14090 = rt_retain(v_3634);
VN_OWN Val vn_t14091 = rt_retain(v_3635);
rt_call_top(fn_643_createLocalValues, 7, (Val[]){vn_t14085, vn_t14086, vn_t14087, vn_t14088, vn_t14089, vn_t14090, vn_t14091});
});
{ VN_OWN Val v_3639 = ({
VN_OWN Val vn_t14092 = rt_retain(v_3619);
VN_OWN Val vn_t14093 = rt_retain(v_3626);
VN_OWN Val vn_t14094 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14095 = ({
VN_OWN Val vn_t14096 = rt_retain(v_3626);
rt_array_length(vn_t14096);
});
rt_call_top(fn_633_createAllInstances, 4, (Val[]){vn_t14092, vn_t14093, vn_t14094, vn_t14095});
});
{ VN_OWN Val v_3640 = ({
VN_OWN Val vn_t14097 = rt_retain(v_3635);
VN_OWN Val vn_t14098 = rt_retain(v_3634);
rt_call_top(fn_646_resolveLocalBodies, 2, (Val[]){vn_t14097, vn_t14098});
});
{ VN_OWN Val v_3641 = ({
VN_OWN Val vn_t14099 = rt_retain(v_3617);
VN_OWN Val vn_t14100 = rt_retain(v_3619);
rt_call_top(fn_540_typeCheckModule, 2, (Val[]){vn_t14099, vn_t14100});
});
{ VN_OWN Val v_3642 = ({
VN_OWN Val vn_t14101 = get_9_gModulesInfo();
VN_OWN Val vn_t14102 = ({
VN_OWN Val vn_t14103 = rt_retain(v_3617);
rt_retain(rt_rec_get(vn_t14103, 197));
});
VN_OWN Val vn_t14104 = rt_retain(v_3619);
(rt_map_set(vn_t14101, vn_t14102, vn_t14104), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t14105 = get_7_gModules();
VN_OWN Val vn_t14106 = rt_retain(v_3617);
(rt_array_push(vn_t14105, vn_t14106), rt_retain(g_ctor_0));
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
if (!vn_t14023) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_635_processImports(Val *env, Val *args) {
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
VN_OWN Val vn_t14107 = rt_retain(args[0]);
VN_OWN Val vn_t14108 = rt_retain(args[1]);
VN_OWN Val vn_t14109 = rt_retain(args[2]);
VN_OWN Val vn_t14110 = rt_retain(args[3]);
VN_OWN Val vn_t14111 = rt_retain(args[4]);
VN_OWN Val vn_t14112 = rt_retain(args[5]);
int vn_t14113 = 0;
if (!vn_t14113) {
VN_OWN Val v_3643 = rt_retain(vn_t14107);
VN_OWN Val v_3644 = rt_retain(vn_t14108);
VN_OWN Val v_3645 = rt_retain(vn_t14109);
VN_OWN Val v_3646 = rt_retain(vn_t14110);
VN_OWN Val v_3647 = rt_retain(vn_t14111);
VN_OWN Val v_3648 = rt_retain(vn_t14112);
vn_t14113 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14114 = rt_retain(v_3645);
VN_OWN Val vn_t14115 = rt_retain(v_3646);
rt_retain(vn_bool(rt_ge(vn_t14114, vn_t14115)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3649 = ({
VN_OWN Val vn_t14116 = rt_retain(v_3644);
VN_OWN Val vn_t14117 = rt_retain(v_3645);
rt_array_get(vn_t14116, vn_t14117);
});
{ VN_OWN Val v_3650 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14118 = ({
VN_OWN Val vn_t14120 = rt_retain(v_3649);
rt_retain(rt_rec_get(vn_t14120, 7));
});
VN_OWN Val vn_t14119 = rt_retain(g_ctor_81);
rt_retain(vn_bool(rt_eq(vn_t14118, vn_t14119)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14121 = rt_retain(v_3643);
VN_OWN Val vn_t14122 = rt_retain(v_3649);
VN_OWN Val vn_t14123 = rt_retain(v_3647);
VN_OWN Val vn_t14124 = rt_retain(v_3648);
rt_call_top(fn_636_handleOneImport, 4, (Val[]){vn_t14121, vn_t14122, vn_t14123, vn_t14124});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3643);
Val vn_ta_1 = rt_retain(v_3644);
Val vn_ta_2 = ({
VN_OWN Val vn_t14125 = rt_retain(v_3645);
VN_OWN Val vn_t14126 = rt_int((int64_t)1LL);
rt_add(vn_t14125, vn_t14126);
});
Val vn_ta_3 = rt_retain(v_3646);
Val vn_ta_4 = rt_retain(v_3647);
Val vn_ta_5 = rt_retain(v_3648);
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
if (!vn_t14113) rt_match_fail();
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
Val fn_636_handleOneImport(Val *env, Val *args) {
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
VN_OWN Val vn_t14127 = rt_retain(args[0]);
VN_OWN Val vn_t14128 = rt_retain(args[1]);
VN_OWN Val vn_t14129 = rt_retain(args[2]);
VN_OWN Val vn_t14130 = rt_retain(args[3]);
int vn_t14131 = 0;
if (!vn_t14131) {
VN_OWN Val v_3651 = rt_retain(vn_t14127);
VN_OWN Val v_3652 = rt_retain(vn_t14128);
VN_OWN Val v_3653 = rt_retain(vn_t14129);
VN_OWN Val v_3654 = rt_retain(vn_t14130);
vn_t14131 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14132 = ({
VN_OWN Val vn_t14134 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14134, 215));
});
VN_OWN Val vn_t14133 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t14132, vn_t14133)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14135 = rt_retain(v_3654);
VN_OWN Val vn_t14136 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14135, vn_t14136)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3655 = ({
VN_OWN Val vn_t14137 = get_9_gModulesInfo();
VN_OWN Val vn_t14138 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14139 = rt_int((int64_t)0LL);
rt_map_get(vn_t14137, vn_t14138, vn_t14139);
});
{ VN_OWN Val v_3656 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14140 = ({
VN_OWN Val vn_t14142 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14142, 216));
});
VN_OWN Val vn_t14141 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t14140, vn_t14141)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14143 = ({
VN_OWN Val vn_t14144 = rt_retain(g_ctor_0);
rt_call_top(fn_156_rQuals, 1, (Val[]){vn_t14144});
});
VN_OWN Val vn_t14145 = ({
VN_OWN Val vn_t14146 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14146, 216));
});
VN_OWN Val vn_t14147 = rt_retain(v_3655);
(rt_map_set(vn_t14143, vn_t14145, vn_t14147), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3657 = ({
VN_OWN Val vn_t14148 = ({
VN_OWN Val vn_t14149 = rt_retain(g_ctor_0);
rt_call_top(fn_156_rQuals, 1, (Val[]){vn_t14149});
});
VN_OWN Val vn_t14150 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14151 = rt_retain(v_3655);
(rt_map_set(vn_t14148, vn_t14150, vn_t14151), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3658 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14152 = ({
VN_OWN Val vn_t14154 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14154, 179));
});
VN_OWN Val vn_t14153 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14152, vn_t14153)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3659 = ({
VN_OWN Val vn_t14155 = rt_retain(v_3655);
VN_OWN Val vn_t14156 = ({
VN_OWN Val vn_t14157 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14157, 217));
});
VN_OWN Val vn_t14158 = ({
VN_OWN Val vn_t14159 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14159, 55));
});
rt_call_top(fn_181_selectEntries, 3, (Val[]){vn_t14155, vn_t14156, vn_t14158});
});
({
VN_OWN Val vn_t14160 = rt_retain(v_3653);
VN_OWN Val vn_t14161 = rt_retain(v_3659);
rt_call_top(fn_170_addExportEntries, 2, (Val[]){vn_t14160, vn_t14161});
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
{ VN_OWN Val v_3660 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14162 = get_9_gModulesInfo();
VN_OWN Val vn_t14163 = ({
VN_OWN Val vn_t14164 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14164, 215));
});
rt_retain(vn_bool(rt_map_has(vn_t14162, vn_t14163)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14165 = get_9_gModulesInfo();
VN_OWN Val vn_t14166 = ({
VN_OWN Val vn_t14167 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14167, 215));
});
VN_OWN Val vn_t14168 = rt_int((int64_t)0LL);
rt_map_get(vn_t14165, vn_t14166, vn_t14168);
})) : (({
VN_OWN Val vn_t14169 = ({
VN_OWN Val vn_t14170 = ({
VN_OWN Val vn_t14172 = rt_str_new("module '", 8);
VN_OWN Val vn_t14173 = ({
VN_OWN Val vn_t14174 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14174, 215));
});
rt_str_concat(vn_t14172, vn_t14173);
});
VN_OWN Val vn_t14171 = rt_str_new("' was not loaded", 16);
rt_str_concat(vn_t14170, vn_t14171);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t14169});
}));
});
{ VN_OWN Val v_3661 = ({
VN_OWN Val vn_t14175 = rt_retain(v_3660);
VN_OWN Val vn_t14176 = ({
VN_OWN Val vn_t14177 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14177, 217));
});
VN_OWN Val vn_t14178 = ({
VN_OWN Val vn_t14179 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14179, 55));
});
rt_call_top(fn_181_selectEntries, 3, (Val[]){vn_t14175, vn_t14176, vn_t14178});
});
{ VN_OWN Val v_3662 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14180 = ({
VN_OWN Val vn_t14182 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14182, 179));
});
VN_OWN Val vn_t14181 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14180, vn_t14181)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14183 = ({
VN_OWN Val vn_t14185 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14185, 218));
});
VN_OWN Val vn_t14184 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14183, vn_t14184)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14186 = ({
VN_OWN Val vn_t14188 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14188, 216));
});
VN_OWN Val vn_t14187 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t14186, vn_t14187)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14189 = ({
VN_OWN Val vn_t14190 = rt_retain(v_3653);
rt_retain(rt_rec_get(vn_t14190, 178));
});
VN_OWN Val vn_t14191 = ({
VN_OWN Val vn_t14192 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14192, 216));
});
VN_OWN Val vn_t14193 = rt_retain(v_3660);
(rt_map_set(vn_t14189, vn_t14191, vn_t14193), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14194 = ({
VN_OWN Val vn_t14196 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14196, 179));
});
VN_OWN Val vn_t14195 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14194, vn_t14195)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14197 = rt_retain(v_3653);
VN_OWN Val vn_t14198 = rt_retain(v_3661);
rt_call_top(fn_170_addExportEntries, 2, (Val[]){vn_t14197, vn_t14198});
})) : (rt_int((int64_t)0LL));
}));
});
{ VN_OWN Val v_3663 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14199 = ({
VN_OWN Val vn_t14201 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14201, 219));
});
VN_OWN Val vn_t14200 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t14199, vn_t14200)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14202 = rt_retain(v_3661);
rt_call_top(fn_168_bindEntries, 1, (Val[]){vn_t14202});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3664 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14203 = ({
VN_OWN Val vn_t14205 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14205, 216));
});
VN_OWN Val vn_t14204 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t14203, vn_t14204)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14206 = ({
VN_OWN Val vn_t14207 = rt_retain(g_ctor_0);
rt_call_top(fn_156_rQuals, 1, (Val[]){vn_t14207});
});
VN_OWN Val vn_t14208 = ({
VN_OWN Val vn_t14209 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14209, 216));
});
VN_OWN Val vn_t14210 = rt_retain(v_3660);
(rt_map_set(vn_t14206, vn_t14208, vn_t14210), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3665 = ({
VN_OWN Val vn_t14211 = ({
VN_OWN Val vn_t14212 = rt_retain(g_ctor_0);
rt_call_top(fn_156_rQuals, 1, (Val[]){vn_t14212});
});
VN_OWN Val vn_t14213 = ({
VN_OWN Val vn_t14214 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14214, 215));
});
VN_OWN Val vn_t14215 = rt_retain(v_3660);
(rt_map_set(vn_t14211, vn_t14213, vn_t14215), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3666 = ({
VN_OWN Val vn_t14216 = ({
VN_OWN Val vn_t14217 = rt_retain(v_3652);
rt_retain(rt_rec_get(vn_t14217, 215));
});
rt_call_top(fn_193_lastDottedSegment, 1, (Val[]){vn_t14216});
});
{ VN_OWN Val v_3667 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14218 = ({
VN_OWN Val vn_t14219 = rt_retain(g_ctor_0);
rt_call_top(fn_156_rQuals, 1, (Val[]){vn_t14219});
});
VN_OWN Val vn_t14220 = rt_retain(v_3666);
rt_retain(vn_bool(rt_map_has(vn_t14218, vn_t14220)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t14221 = ({
VN_OWN Val vn_t14222 = rt_retain(g_ctor_0);
rt_call_top(fn_156_rQuals, 1, (Val[]){vn_t14222});
});
VN_OWN Val vn_t14223 = rt_retain(v_3666);
VN_OWN Val vn_t14224 = rt_retain(v_3660);
(rt_map_set(vn_t14221, vn_t14223, vn_t14224), rt_retain(g_ctor_0));
}));
});
{ VN_OWN Val v_3668 = ({
VN_OWN Val vn_t14225 = rt_retain(v_3660);
rt_call_top(fn_637_bindSubmoduleQuals, 1, (Val[]){vn_t14225});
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
if (!vn_t14131) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_637_bindSubmoduleQuals(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14226 = rt_retain(args[0]);
int vn_t14227 = 0;
if (!vn_t14227) {
VN_OWN Val v_3669 = rt_retain(vn_t14226);
vn_t14227 = 1;
{
{ VN_OWN Val v_3670 = ({
VN_OWN Val vn_t14228 = ({
VN_OWN Val vn_t14229 = rt_retain(v_3669);
rt_retain(rt_rec_get(vn_t14229, 178));
});
rt_map_keys(vn_t14228);
});
{ VN_OWN Val v_3671 = ({
VN_OWN Val vn_t14230 = rt_retain(v_3670);
VN_OWN Val vn_t14231 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14232 = ({
VN_OWN Val vn_t14233 = rt_retain(v_3670);
rt_array_length(vn_t14233);
});
VN_OWN Val vn_t14234 = rt_retain(v_3669);
rt_call_top(fn_638_bindSubmoduleQualsGo, 4, (Val[]){vn_t14230, vn_t14231, vn_t14232, vn_t14234});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t14227) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_638_bindSubmoduleQualsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14235 = rt_retain(args[0]);
VN_OWN Val vn_t14236 = rt_retain(args[1]);
VN_OWN Val vn_t14237 = rt_retain(args[2]);
VN_OWN Val vn_t14238 = rt_retain(args[3]);
int vn_t14239 = 0;
if (!vn_t14239) {
VN_OWN Val v_3672 = rt_retain(vn_t14235);
VN_OWN Val v_3673 = rt_retain(vn_t14236);
VN_OWN Val v_3674 = rt_retain(vn_t14237);
VN_OWN Val v_3675 = rt_retain(vn_t14238);
vn_t14239 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14240 = rt_retain(v_3673);
VN_OWN Val vn_t14241 = rt_retain(v_3674);
rt_retain(vn_bool(rt_ge(vn_t14240, vn_t14241)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3676 = ({
VN_OWN Val vn_t14242 = rt_retain(v_3672);
VN_OWN Val vn_t14243 = rt_retain(v_3673);
rt_array_get(vn_t14242, vn_t14243);
});
{ VN_OWN Val v_3677 = ({
VN_OWN Val vn_t14244 = ({
VN_OWN Val vn_t14245 = rt_retain(g_ctor_0);
rt_call_top(fn_156_rQuals, 1, (Val[]){vn_t14245});
});
VN_OWN Val vn_t14246 = rt_retain(v_3676);
VN_OWN Val vn_t14247 = ({
VN_OWN Val vn_t14248 = ({
VN_OWN Val vn_t14249 = rt_retain(v_3675);
rt_retain(rt_rec_get(vn_t14249, 178));
});
VN_OWN Val vn_t14250 = rt_retain(v_3676);
VN_OWN Val vn_t14251 = rt_int((int64_t)0LL);
rt_map_get(vn_t14248, vn_t14250, vn_t14251);
});
(rt_map_set(vn_t14244, vn_t14246, vn_t14247), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3672);
Val vn_ta_1 = ({
VN_OWN Val vn_t14252 = rt_retain(v_3673);
VN_OWN Val vn_t14253 = rt_int((int64_t)1LL);
rt_add(vn_t14252, vn_t14253);
});
Val vn_ta_2 = rt_retain(v_3674);
Val vn_ta_3 = rt_retain(v_3675);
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
if (!vn_t14239) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_639_collectLocalDecls(Val *env, Val *args) {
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
VN_OWN Val vn_t14254 = rt_retain(args[0]);
VN_OWN Val vn_t14255 = rt_retain(args[1]);
VN_OWN Val vn_t14256 = rt_retain(args[2]);
VN_OWN Val vn_t14257 = rt_retain(args[3]);
VN_OWN Val vn_t14258 = rt_retain(args[4]);
VN_OWN Val vn_t14259 = rt_retain(args[5]);
VN_OWN Val vn_t14260 = rt_retain(args[6]);
int vn_t14261 = 0;
if (!vn_t14261) {
VN_OWN Val v_3678 = rt_retain(vn_t14254);
VN_OWN Val v_3679 = rt_retain(vn_t14255);
VN_OWN Val v_3680 = rt_retain(vn_t14256);
VN_OWN Val v_3681 = rt_retain(vn_t14257);
VN_OWN Val v_3682 = rt_retain(vn_t14258);
VN_OWN Val v_3683 = rt_retain(vn_t14259);
VN_OWN Val v_3684 = rt_retain(vn_t14260);
vn_t14261 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14262 = rt_retain(v_3679);
VN_OWN Val vn_t14263 = rt_retain(v_3680);
rt_retain(vn_bool(rt_ge(vn_t14262, vn_t14263)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3685 = ({
VN_OWN Val vn_t14264 = rt_retain(v_3678);
VN_OWN Val vn_t14265 = rt_retain(v_3679);
rt_array_get(vn_t14264, vn_t14265);
});
{ VN_OWN Val v_3686 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14266 = ({
VN_OWN Val vn_t14268 = rt_retain(v_3685);
rt_retain(rt_rec_get(vn_t14268, 7));
});
VN_OWN Val vn_t14267 = rt_retain(g_ctor_82);
rt_retain(vn_bool(rt_eq(vn_t14266, vn_t14267)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14269 = rt_retain(v_3681);
VN_OWN Val vn_t14270 = rt_retain(v_3685);
rt_call_top(fn_605_resolveDataDecl, 2, (Val[]){vn_t14269, vn_t14270});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14271 = ({
VN_OWN Val vn_t14273 = rt_retain(v_3685);
rt_retain(rt_rec_get(vn_t14273, 7));
});
VN_OWN Val vn_t14272 = rt_retain(g_ctor_83);
rt_retain(vn_bool(rt_eq(vn_t14271, vn_t14272)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14274 = rt_retain(v_3681);
VN_OWN Val vn_t14275 = rt_retain(v_3685);
rt_call_top(fn_610_resolveRecordDecl, 2, (Val[]){vn_t14274, vn_t14275});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14276 = ({
VN_OWN Val vn_t14278 = rt_retain(v_3685);
rt_retain(rt_rec_get(vn_t14278, 7));
});
VN_OWN Val vn_t14277 = rt_retain(g_ctor_90);
rt_retain(vn_bool(rt_eq(vn_t14276, vn_t14277)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14279 = rt_retain(v_3681);
VN_OWN Val vn_t14280 = rt_retain(v_3685);
rt_call_top(fn_609_resolveTypeAliasDecl, 2, (Val[]){vn_t14279, vn_t14280});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14281 = ({
VN_OWN Val vn_t14283 = rt_retain(v_3685);
rt_retain(rt_rec_get(vn_t14283, 7));
});
VN_OWN Val vn_t14282 = rt_retain(g_ctor_86);
rt_retain(vn_bool(rt_eq(vn_t14281, vn_t14282)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14284 = rt_retain(v_3681);
VN_OWN Val vn_t14285 = rt_retain(v_3685);
rt_call_top(fn_612_declareEffectDecl, 2, (Val[]){vn_t14284, vn_t14285});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14286 = ({
VN_OWN Val vn_t14288 = rt_retain(v_3685);
rt_retain(rt_rec_get(vn_t14288, 7));
});
VN_OWN Val vn_t14287 = rt_retain(g_ctor_84);
rt_retain(vn_bool(rt_eq(vn_t14286, vn_t14287)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14289 = rt_retain(v_3684);
VN_OWN Val vn_t14290 = ({
VN_OWN Val vn_t14291 = rt_retain(v_3685);
rt_retain(rt_rec_get(vn_t14291, 63));
});
VN_OWN Val vn_t14292 = ({
VN_OWN Val vn_t14293 = rt_retain(v_3685);
rt_retain(rt_rec_get(vn_t14293, 179));
});
rt_call_top(fn_616_sigExportMark, 3, (Val[]){vn_t14289, vn_t14290, vn_t14292});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14294 = ({
VN_OWN Val vn_t14296 = rt_retain(v_3685);
rt_retain(rt_rec_get(vn_t14296, 7));
});
VN_OWN Val vn_t14295 = rt_retain(g_ctor_85);
rt_retain(vn_bool(rt_eq(vn_t14294, vn_t14295)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14297 = rt_retain(v_3682);
VN_OWN Val vn_t14298 = rt_retain(v_3683);
VN_OWN Val vn_t14299 = rt_retain(v_3685);
rt_call_top(fn_599_pushClauseDecl, 3, (Val[]){vn_t14297, vn_t14298, vn_t14299});
})) : (rt_int((int64_t)0LL));
}));
}));
}));
}));
}));
});
Val vn_ta_0 = rt_retain(v_3678);
Val vn_ta_1 = ({
VN_OWN Val vn_t14300 = rt_retain(v_3679);
VN_OWN Val vn_t14301 = rt_int((int64_t)1LL);
rt_add(vn_t14300, vn_t14301);
});
Val vn_ta_2 = rt_retain(v_3680);
Val vn_ta_3 = rt_retain(v_3681);
Val vn_ta_4 = rt_retain(v_3682);
Val vn_ta_5 = rt_retain(v_3683);
Val vn_ta_6 = rt_retain(v_3684);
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
if (!vn_t14261) rt_match_fail();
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
Val fn_643_createLocalValues(Val *env, Val *args) {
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
VN_OWN Val vn_t14302 = rt_retain(args[0]);
VN_OWN Val vn_t14303 = rt_retain(args[1]);
VN_OWN Val vn_t14304 = rt_retain(args[2]);
VN_OWN Val vn_t14305 = rt_retain(args[3]);
VN_OWN Val vn_t14306 = rt_retain(args[4]);
VN_OWN Val vn_t14307 = rt_retain(args[5]);
VN_OWN Val vn_t14308 = rt_retain(args[6]);
int vn_t14309 = 0;
if (!vn_t14309) {
VN_OWN Val v_3699 = rt_retain(vn_t14302);
VN_OWN Val v_3700 = rt_retain(vn_t14303);
VN_OWN Val v_3701 = rt_retain(vn_t14304);
VN_OWN Val v_3702 = rt_retain(vn_t14305);
VN_OWN Val v_3703 = rt_retain(vn_t14306);
VN_OWN Val v_3704 = rt_retain(vn_t14307);
VN_OWN Val v_3705 = rt_retain(vn_t14308);
vn_t14309 = 1;
{
{ VN_OWN Val v_3706 = ({
VN_OWN Val vn_t14310 = rt_retain(v_3699);
VN_OWN Val vn_t14311 = rt_retain(v_3700);
VN_OWN Val vn_t14312 = rt_retain(v_3701);
VN_OWN Val vn_t14313 = rt_retain(v_3702);
VN_OWN Val vn_t14314 = rt_retain(v_3703);
VN_OWN Val vn_t14315 = rt_retain(v_3704);
VN_OWN Val vn_t14316 = rt_retain(v_3705);
VN_OWN Val vn_t14317 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14318 = ({
VN_OWN Val vn_t14319 = rt_retain(v_3700);
rt_array_length(vn_t14319);
});
rt_call_top(fn_644_createLocalValuesGo, 9, (Val[]){vn_t14310, vn_t14311, vn_t14312, vn_t14313, vn_t14314, vn_t14315, vn_t14316, vn_t14317, vn_t14318});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t14309) rt_match_fail();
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
Val fn_644_createLocalValuesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14320 = rt_retain(args[0]);
VN_OWN Val vn_t14321 = rt_retain(args[1]);
VN_OWN Val vn_t14322 = rt_retain(args[2]);
VN_OWN Val vn_t14323 = rt_retain(args[3]);
VN_OWN Val vn_t14324 = rt_retain(args[4]);
VN_OWN Val vn_t14325 = rt_retain(args[5]);
VN_OWN Val vn_t14326 = rt_retain(args[6]);
VN_OWN Val vn_t14327 = rt_retain(args[7]);
VN_OWN Val vn_t14328 = rt_retain(args[8]);
int vn_t14329 = 0;
if (!vn_t14329) {
VN_OWN Val v_3707 = rt_retain(vn_t14320);
VN_OWN Val v_3708 = rt_retain(vn_t14321);
VN_OWN Val v_3709 = rt_retain(vn_t14322);
VN_OWN Val v_3710 = rt_retain(vn_t14323);
VN_OWN Val v_3711 = rt_retain(vn_t14324);
VN_OWN Val v_3712 = rt_retain(vn_t14325);
VN_OWN Val v_3713 = rt_retain(vn_t14326);
VN_OWN Val v_3714 = rt_retain(vn_t14327);
VN_OWN Val v_3715 = rt_retain(vn_t14328);
vn_t14329 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14330 = rt_retain(v_3714);
VN_OWN Val vn_t14331 = rt_retain(v_3715);
rt_retain(vn_bool(rt_ge(vn_t14330, vn_t14331)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3716 = ({
VN_OWN Val vn_t14332 = rt_retain(v_3708);
VN_OWN Val vn_t14333 = rt_retain(v_3714);
rt_array_get(vn_t14332, vn_t14333);
});
{ VN_OWN Val v_3717 = ({
VN_OWN Val vn_t14334 = rt_retain(v_3709);
VN_OWN Val vn_t14335 = rt_retain(v_3716);
VN_OWN Val vn_t14336 = rt_int((int64_t)0LL);
rt_map_get(vn_t14334, vn_t14335, vn_t14336);
});
{ VN_OWN Val v_3718 = ({
VN_OWN Val vn_t14337 = rt_retain(v_3717);
VN_OWN Val vn_t14338 = rt_int((int64_t)0LL);
rt_array_get(vn_t14337, vn_t14338);
});
{ VN_OWN Val v_3719 = ({
VN_OWN Val vn_t14339 = ({
VN_OWN Val vn_t14340 = rt_retain(v_3718);
rt_retain(rt_rec_get(vn_t14340, 203));
});
rt_array_length(vn_t14339);
});
{ VN_OWN Val v_3720 = ({
VN_OWN Val vn_t14341 = rt_retain(v_3716);
VN_OWN Val vn_t14342 = rt_retain(v_3717);
VN_OWN Val vn_t14343 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14344 = ({
VN_OWN Val vn_t14345 = rt_retain(v_3717);
rt_array_length(vn_t14345);
});
VN_OWN Val vn_t14346 = rt_retain(v_3719);
rt_call_top(fn_645_checkClauseArity, 5, (Val[]){vn_t14341, vn_t14342, vn_t14343, vn_t14344, vn_t14346});
});
{ VN_OWN Val v_3721 = ({
VN_OWN Val vn_t14347 = rt_retain(v_3710);
VN_OWN Val vn_t14348 = rt_retain(v_3717);
VN_OWN Val vn_t14349 = rt_retain(v_3716);
rt_call_top(fn_617_clauseExported, 3, (Val[]){vn_t14347, vn_t14348, vn_t14349});
});
{ VN_OWN Val v_3722 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14350 = rt_retain(v_3719);
VN_OWN Val vn_t14351 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t14350, vn_t14351)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3723 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14352 = ({
VN_OWN Val vn_t14354 = rt_retain(v_3717);
rt_array_length(vn_t14354);
});
VN_OWN Val vn_t14353 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t14352, vn_t14353)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14355 = ({
VN_OWN Val vn_t14356 = ({
VN_OWN Val vn_t14358 = rt_str_new("value '", 7);
VN_OWN Val vn_t14359 = rt_retain(v_3716);
rt_str_concat(vn_t14358, vn_t14359);
});
VN_OWN Val vn_t14357 = rt_str_new("' has multiple defining clauses", 31);
rt_str_concat(vn_t14356, vn_t14357);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t14355});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_3724 = ({
VN_OWN Val vn_t14360 = rt_retain(v_3716);
VN_OWN Val vn_t14361 = ({
VN_OWN Val vn_t14362 = rt_retain(g_ctor_0);
rt_call_top(fn_158_rName, 1, (Val[]){vn_t14362});
});
VN_OWN Val vn_t14363 = ({
VN_OWN Val vn_t14364 = rt_retain(g_ctor_0);
rt_call_top(fn_145_freshValId, 1, (Val[]){vn_t14364});
});
rt_call_top(fn_595_makeValInfo, 3, (Val[]){vn_t14360, vn_t14361, vn_t14363});
});
({
VN_OWN Val v_3725 = ({
VN_OWN Val vn_t14365 = rt_retain(v_3724);
rt_call_top(fn_164_wrapVal, 1, (Val[]){vn_t14365});
});
({
VN_OWN Val v_3726 = ({
VN_OWN Val vn_t14366 = ({
VN_OWN Val vn_t14367 = rt_retain(v_3707);
rt_retain(rt_rec_get(vn_t14367, 137));
});
VN_OWN Val vn_t14368 = rt_retain(v_3716);
VN_OWN Val vn_t14369 = rt_retain(v_3725);
(rt_map_set(vn_t14366, vn_t14368, vn_t14369), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3727 = ({
VN_OWN Val vn_t14370 = ({
VN_OWN Val vn_t14371 = rt_retain(g_ctor_0);
rt_call_top(fn_153_rScopeV, 1, (Val[]){vn_t14371});
});
VN_OWN Val vn_t14372 = rt_retain(v_3716);
VN_OWN Val vn_t14373 = rt_retain(v_3725);
(rt_map_set(vn_t14370, vn_t14372, vn_t14373), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3728 = ({
VN_OWN Val vn_t14374 = get_6_gVals();
VN_OWN Val vn_t14375 = rt_retain(v_3724);
(rt_array_push(vn_t14374, vn_t14375), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3729 = ({
VN_OWN Val vn_t14376 = rt_retain(v_3712);
VN_OWN Val vn_t14377 = rt_retain(v_3716);
VN_OWN Val vn_t14378 = ({
VN_OWN Val vn_t14379 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14380 = rt_retain(v_3724);
VN_OWN Val vn_t14381 = rt_retain(v_3717);
rt_alloc_rec(3, (const uint32_t[]){220, 221, 222}, (const Val[]){vn_t14379, vn_t14380, vn_t14381});
});
(rt_map_set(vn_t14376, vn_t14377, vn_t14378), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3730 = ({
VN_OWN Val vn_t14382 = rt_retain(v_3713);
VN_OWN Val vn_t14383 = rt_retain(v_3716);
(rt_array_push(vn_t14382, vn_t14383), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3731 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14384 = rt_retain(v_3721);
VN_OWN Val vn_t14385 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14384, vn_t14385)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14386 = rt_retain(v_3707);
VN_OWN Val vn_t14387 = rt_retain(v_3716);
VN_OWN Val vn_t14388 = ({
VN_OWN Val vn_t14389 = rt_retain(g_ctor_91);
VN_OWN Val vn_t14390 = rt_retain(v_3725);
VN_OWN Val vn_t14391 = rt_str_new("", 0);
VN_OWN Val vn_t14392 = ({
VN_OWN Val vn_t14393 = rt_retain(g_ctor_0);
rt_array_new(vn_t14393);
});
rt_call_top(fn_166_exportEntry, 4, (Val[]){vn_t14389, vn_t14390, vn_t14391, vn_t14392});
});
rt_call_top(fn_167_addExport, 3, (Val[]){vn_t14386, vn_t14387, vn_t14388});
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
VN_OWN Val v_3732 = ({
VN_OWN Val vn_t14394 = rt_retain(v_3716);
VN_OWN Val vn_t14395 = ({
VN_OWN Val vn_t14396 = rt_retain(g_ctor_0);
rt_call_top(fn_158_rName, 1, (Val[]){vn_t14396});
});
VN_OWN Val vn_t14397 = rt_retain(v_3719);
VN_OWN Val vn_t14398 = ({
VN_OWN Val vn_t14399 = rt_retain(g_ctor_0);
rt_call_top(fn_144_freshFnId, 1, (Val[]){vn_t14399});
});
rt_call_top(fn_596_makeFuncInfo, 4, (Val[]){vn_t14394, vn_t14395, vn_t14397, vn_t14398});
});
({
VN_OWN Val v_3733 = ({
VN_OWN Val vn_t14400 = rt_retain(v_3732);
rt_call_top(fn_163_wrapFunc, 1, (Val[]){vn_t14400});
});
({
VN_OWN Val v_3734 = ({
VN_OWN Val vn_t14401 = ({
VN_OWN Val vn_t14402 = rt_retain(v_3707);
rt_retain(rt_rec_get(vn_t14402, 137));
});
VN_OWN Val vn_t14403 = rt_retain(v_3716);
VN_OWN Val vn_t14404 = rt_retain(v_3733);
(rt_map_set(vn_t14401, vn_t14403, vn_t14404), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3735 = ({
VN_OWN Val vn_t14405 = ({
VN_OWN Val vn_t14406 = rt_retain(g_ctor_0);
rt_call_top(fn_153_rScopeV, 1, (Val[]){vn_t14406});
});
VN_OWN Val vn_t14407 = rt_retain(v_3716);
VN_OWN Val vn_t14408 = rt_retain(v_3733);
(rt_map_set(vn_t14405, vn_t14407, vn_t14408), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3736 = ({
VN_OWN Val vn_t14409 = get_5_gFuncs();
VN_OWN Val vn_t14410 = rt_retain(v_3732);
(rt_array_push(vn_t14409, vn_t14410), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3737 = ({
VN_OWN Val vn_t14411 = rt_retain(v_3712);
VN_OWN Val vn_t14412 = rt_retain(v_3716);
VN_OWN Val vn_t14413 = ({
VN_OWN Val vn_t14414 = rt_int((int64_t)1LL);
VN_OWN Val vn_t14415 = rt_retain(v_3732);
VN_OWN Val vn_t14416 = rt_retain(v_3717);
rt_alloc_rec(3, (const uint32_t[]){220, 221, 222}, (const Val[]){vn_t14414, vn_t14415, vn_t14416});
});
(rt_map_set(vn_t14411, vn_t14412, vn_t14413), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3738 = ({
VN_OWN Val vn_t14417 = rt_retain(v_3713);
VN_OWN Val vn_t14418 = rt_retain(v_3716);
(rt_array_push(vn_t14417, vn_t14418), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3739 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14419 = rt_retain(v_3721);
VN_OWN Val vn_t14420 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14419, vn_t14420)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14421 = rt_retain(v_3707);
VN_OWN Val vn_t14422 = rt_retain(v_3716);
VN_OWN Val vn_t14423 = ({
VN_OWN Val vn_t14424 = rt_retain(g_ctor_91);
VN_OWN Val vn_t14425 = rt_retain(v_3733);
VN_OWN Val vn_t14426 = rt_str_new("", 0);
VN_OWN Val vn_t14427 = ({
VN_OWN Val vn_t14428 = rt_retain(g_ctor_0);
rt_array_new(vn_t14428);
});
rt_call_top(fn_166_exportEntry, 4, (Val[]){vn_t14424, vn_t14425, vn_t14426, vn_t14427});
});
rt_call_top(fn_167_addExport, 3, (Val[]){vn_t14421, vn_t14422, vn_t14423});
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
Val vn_ta_0 = rt_retain(v_3707);
Val vn_ta_1 = rt_retain(v_3708);
Val vn_ta_2 = rt_retain(v_3709);
Val vn_ta_3 = rt_retain(v_3710);
Val vn_ta_4 = rt_retain(v_3711);
Val vn_ta_5 = rt_retain(v_3712);
Val vn_ta_6 = rt_retain(v_3713);
Val vn_ta_7 = ({
VN_OWN Val vn_t14429 = rt_retain(v_3714);
VN_OWN Val vn_t14430 = rt_int((int64_t)1LL);
rt_add(vn_t14429, vn_t14430);
});
Val vn_ta_8 = rt_retain(v_3715);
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
if (!vn_t14329) rt_match_fail();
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
Val fn_645_checkClauseArity(Val *env, Val *args) {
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
VN_OWN Val vn_t14431 = rt_retain(args[0]);
VN_OWN Val vn_t14432 = rt_retain(args[1]);
VN_OWN Val vn_t14433 = rt_retain(args[2]);
VN_OWN Val vn_t14434 = rt_retain(args[3]);
VN_OWN Val vn_t14435 = rt_retain(args[4]);
int vn_t14436 = 0;
if (!vn_t14436) {
VN_OWN Val v_3740 = rt_retain(vn_t14431);
VN_OWN Val v_3741 = rt_retain(vn_t14432);
VN_OWN Val v_3742 = rt_retain(vn_t14433);
VN_OWN Val v_3743 = rt_retain(vn_t14434);
VN_OWN Val v_3744 = rt_retain(vn_t14435);
vn_t14436 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14437 = rt_retain(v_3742);
VN_OWN Val vn_t14438 = rt_retain(v_3743);
rt_retain(vn_bool(rt_ge(vn_t14437, vn_t14438)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3745 = ({
VN_OWN Val vn_t14439 = rt_retain(v_3741);
VN_OWN Val vn_t14440 = rt_retain(v_3742);
rt_array_get(vn_t14439, vn_t14440);
});
{ VN_OWN Val v_3746 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14441 = ({
VN_OWN Val vn_t14443 = ({
VN_OWN Val vn_t14444 = rt_retain(v_3745);
rt_retain(rt_rec_get(vn_t14444, 203));
});
rt_array_length(vn_t14443);
});
VN_OWN Val vn_t14442 = rt_retain(v_3744);
rt_retain(vn_bool(rt_ne(vn_t14441, vn_t14442)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14445 = ({
VN_OWN Val vn_t14446 = ({
VN_OWN Val vn_t14448 = rt_str_new("clauses of '", 12);
VN_OWN Val vn_t14449 = rt_retain(v_3740);
rt_str_concat(vn_t14448, vn_t14449);
});
VN_OWN Val vn_t14447 = rt_str_new("' have different arity", 22);
rt_str_concat(vn_t14446, vn_t14447);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t14445});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3740);
Val vn_ta_1 = rt_retain(v_3741);
Val vn_ta_2 = ({
VN_OWN Val vn_t14450 = rt_retain(v_3742);
VN_OWN Val vn_t14451 = rt_int((int64_t)1LL);
rt_add(vn_t14450, vn_t14451);
});
Val vn_ta_3 = rt_retain(v_3743);
Val vn_ta_4 = rt_retain(v_3744);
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
if (!vn_t14436) rt_match_fail();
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
Val fn_646_resolveLocalBodies(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14452 = rt_retain(args[0]);
VN_OWN Val vn_t14453 = rt_retain(args[1]);
int vn_t14454 = 0;
if (!vn_t14454) {
VN_OWN Val v_3747 = rt_retain(vn_t14452);
VN_OWN Val v_3748 = rt_retain(vn_t14453);
vn_t14454 = 1;
{
{ VN_OWN Val v_3749 = ({
VN_OWN Val vn_t14455 = rt_retain(v_3747);
VN_OWN Val vn_t14456 = rt_retain(v_3748);
VN_OWN Val vn_t14457 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14458 = ({
VN_OWN Val vn_t14459 = rt_retain(v_3747);
rt_array_length(vn_t14459);
});
rt_call_top(fn_647_resolveLocalBodiesGo, 4, (Val[]){vn_t14455, vn_t14456, vn_t14457, vn_t14458});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t14454) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_647_resolveLocalBodiesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14460 = rt_retain(args[0]);
VN_OWN Val vn_t14461 = rt_retain(args[1]);
VN_OWN Val vn_t14462 = rt_retain(args[2]);
VN_OWN Val vn_t14463 = rt_retain(args[3]);
int vn_t14464 = 0;
if (!vn_t14464) {
VN_OWN Val v_3750 = rt_retain(vn_t14460);
VN_OWN Val v_3751 = rt_retain(vn_t14461);
VN_OWN Val v_3752 = rt_retain(vn_t14462);
VN_OWN Val v_3753 = rt_retain(vn_t14463);
vn_t14464 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14465 = rt_retain(v_3752);
VN_OWN Val vn_t14466 = rt_retain(v_3753);
rt_retain(vn_bool(rt_ge(vn_t14465, vn_t14466)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3754 = ({
VN_OWN Val vn_t14467 = rt_retain(v_3750);
VN_OWN Val vn_t14468 = rt_retain(v_3752);
rt_array_get(vn_t14467, vn_t14468);
});
{ VN_OWN Val v_3755 = ({
VN_OWN Val vn_t14469 = rt_retain(v_3751);
VN_OWN Val vn_t14470 = rt_retain(v_3754);
VN_OWN Val vn_t14471 = rt_int((int64_t)0LL);
rt_map_get(vn_t14469, vn_t14470, vn_t14471);
});
{ VN_OWN Val v_3756 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14472 = ({
VN_OWN Val vn_t14474 = rt_retain(v_3755);
rt_retain(rt_rec_get(vn_t14474, 220));
});
VN_OWN Val vn_t14473 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t14472, vn_t14473)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3757 = ({
VN_OWN Val vn_t14475 = rt_retain(v_3755);
rt_retain(rt_rec_get(vn_t14475, 221));
});
({
VN_OWN Val v_3758 = ({
VN_OWN Val vn_t14476 = rt_retain(v_3755);
rt_retain(rt_rec_get(vn_t14476, 222));
});
({
VN_OWN Val v_3759 = ({
VN_OWN Val vn_t14477 = ({
VN_OWN Val vn_t14480 = ({
VN_OWN Val vn_t14478 = rt_retain(v_3758);
VN_OWN Val vn_t14479 = rt_int((int64_t)0LL);
rt_array_get(vn_t14478, vn_t14479);
});
rt_retain(rt_rec_get(vn_t14480, 8));
});
VN_OWN Val vn_t14481 = ({
VN_OWN Val vn_t14482 = rt_retain(g_ctor_0);
rt_map_new(vn_t14482);
});
rt_call_top(fn_553_resolveExpr, 2, (Val[]){vn_t14477, vn_t14481});
});
({
VN_OWN Val vn_t14483 = ({
VN_OWN Val vn_t14484 = rt_retain(v_3757);
rt_retain(rt_rec_get(vn_t14484, 139));
});
VN_OWN Val vn_t14485 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14486 = rt_retain(v_3759);
(rt_array_set(vn_t14483, vn_t14485, vn_t14486), rt_retain(g_ctor_0));
});
});
});
})) : (({
VN_OWN Val vn_t14487 = ({
VN_OWN Val vn_t14488 = rt_retain(v_3755);
rt_retain(rt_rec_get(vn_t14488, 221));
});
VN_OWN Val vn_t14489 = ({
VN_OWN Val vn_t14490 = rt_retain(v_3755);
rt_retain(rt_rec_get(vn_t14490, 222));
});
VN_OWN Val vn_t14491 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14492 = ({
VN_OWN Val vn_t14493 = ({
VN_OWN Val vn_t14494 = rt_retain(v_3755);
rt_retain(rt_rec_get(vn_t14494, 222));
});
rt_array_length(vn_t14493);
});
rt_call_top(fn_648_resolveFuncClauses, 4, (Val[]){vn_t14487, vn_t14489, vn_t14491, vn_t14492});
}));
});
Val vn_ta_0 = rt_retain(v_3750);
Val vn_ta_1 = rt_retain(v_3751);
Val vn_ta_2 = ({
VN_OWN Val vn_t14495 = rt_retain(v_3752);
VN_OWN Val vn_t14496 = rt_int((int64_t)1LL);
rt_add(vn_t14495, vn_t14496);
});
Val vn_ta_3 = rt_retain(v_3753);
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
if (!vn_t14464) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_648_resolveFuncClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t14497 = rt_retain(args[0]);
VN_OWN Val vn_t14498 = rt_retain(args[1]);
VN_OWN Val vn_t14499 = rt_retain(args[2]);
VN_OWN Val vn_t14500 = rt_retain(args[3]);
int vn_t14501 = 0;
if (!vn_t14501) {
VN_OWN Val v_3760 = rt_retain(vn_t14497);
VN_OWN Val v_3761 = rt_retain(vn_t14498);
VN_OWN Val v_3762 = rt_retain(vn_t14499);
VN_OWN Val v_3763 = rt_retain(vn_t14500);
vn_t14501 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14502 = rt_retain(v_3762);
VN_OWN Val vn_t14503 = rt_retain(v_3763);
rt_retain(vn_bool(rt_ge(vn_t14502, vn_t14503)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3764 = ({
VN_OWN Val vn_t14504 = rt_retain(v_3761);
VN_OWN Val vn_t14505 = rt_retain(v_3762);
rt_array_get(vn_t14504, vn_t14505);
});
{ VN_OWN Val v_3765 = ({
VN_OWN Val vn_t14506 = rt_retain(g_ctor_0);
rt_map_new(vn_t14506);
});
{ VN_OWN Val v_3766 = ({
VN_OWN Val vn_t14507 = rt_retain(g_ctor_0);
rt_map_new(vn_t14507);
});
{ VN_OWN Val v_3767 = ({
VN_OWN Val vn_t14508 = rt_retain(g_ctor_0);
rt_array_new(vn_t14508);
});
{ VN_OWN Val v_3768 = ({
VN_OWN Val vn_t14509 = ({
VN_OWN Val vn_t14510 = rt_retain(v_3764);
rt_retain(rt_rec_get(vn_t14510, 203));
});
VN_OWN Val vn_t14511 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14512 = ({
VN_OWN Val vn_t14513 = ({
VN_OWN Val vn_t14514 = rt_retain(v_3764);
rt_retain(rt_rec_get(vn_t14514, 203));
});
rt_array_length(vn_t14513);
});
VN_OWN Val vn_t14515 = rt_retain(v_3765);
VN_OWN Val vn_t14516 = rt_retain(v_3766);
VN_OWN Val vn_t14517 = rt_retain(v_3767);
rt_call_top(fn_550_resolvePatList, 6, (Val[]){vn_t14509, vn_t14511, vn_t14512, vn_t14515, vn_t14516, vn_t14517});
});
{ VN_OWN Val v_3769 = ({
VN_OWN Val vn_t14518 = ({
VN_OWN Val vn_t14519 = rt_retain(v_3764);
rt_retain(rt_rec_get(vn_t14519, 8));
});
VN_OWN Val vn_t14520 = rt_retain(v_3765);
rt_call_top(fn_553_resolveExpr, 2, (Val[]){vn_t14518, vn_t14520});
});
{ VN_OWN Val v_3770 = ({
VN_OWN Val vn_t14521 = ({
VN_OWN Val vn_t14522 = rt_retain(v_3760);
rt_retain(rt_rec_get(vn_t14522, 144));
});
VN_OWN Val vn_t14523 = ({
VN_OWN Val vn_t14524 = rt_retain(v_3767);
VN_OWN Val vn_t14525 = rt_retain(v_3769);
rt_alloc_rec(2, (const uint32_t[]){60, 143}, (const Val[]){vn_t14524, vn_t14525});
});
(rt_array_push(vn_t14521, vn_t14523), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3760);
Val vn_ta_1 = rt_retain(v_3761);
Val vn_ta_2 = ({
VN_OWN Val vn_t14526 = rt_retain(v_3762);
VN_OWN Val vn_t14527 = rt_int((int64_t)1LL);
rt_add(vn_t14526, vn_t14527);
});
Val vn_ta_3 = rt_retain(v_3763);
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
if (!vn_t14501) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_649_makeLex(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14528 = rt_retain(args[0]);
int vn_t14529 = 0;
if (!vn_t14529) {
if (rt_is_adt(vn_t14528) && rt_adt_tag(vn_t14528) == 0) {
vn_t14529 = 1;
{
{ VN_OWN Val v_3771 = ({
VN_OWN Val vn_t14530 = rt_retain(g_ctor_0);
rt_array_new(vn_t14530);
});
{ VN_OWN Val v_3772 = ({
VN_OWN Val vn_t14531 = rt_retain(v_3771);
VN_OWN Val vn_t14532 = rt_str_new("", 0);
(rt_array_push(vn_t14531, vn_t14532), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3773 = ({
VN_OWN Val vn_t14533 = rt_retain(v_3771);
VN_OWN Val vn_t14534 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14533, vn_t14534), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3774 = ({
VN_OWN Val vn_t14535 = rt_retain(v_3771);
VN_OWN Val vn_t14536 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14535, vn_t14536), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3775 = ({
VN_OWN Val vn_t14537 = rt_retain(v_3771);
VN_OWN Val vn_t14538 = rt_int((int64_t)1LL);
(rt_array_push(vn_t14537, vn_t14538), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3776 = ({
VN_OWN Val vn_t14539 = rt_retain(v_3771);
VN_OWN Val vn_t14540 = rt_int((int64_t)1LL);
(rt_array_push(vn_t14539, vn_t14540), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3777 = ({
VN_OWN Val vn_t14541 = rt_retain(v_3771);
VN_OWN Val vn_t14542 = ({
VN_OWN Val vn_t14543 = rt_retain(g_ctor_0);
rt_array_new(vn_t14543);
});
(rt_array_push(vn_t14541, vn_t14542), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3778 = ({
VN_OWN Val vn_t14544 = rt_retain(g_ctor_0);
rt_array_new(vn_t14544);
});
{ VN_OWN Val v_3779 = ({
VN_OWN Val vn_t14545 = rt_retain(v_3778);
VN_OWN Val vn_t14546 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14547 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t14545, vn_t14546, vn_t14547});
});
{ VN_OWN Val v_3780 = ({
VN_OWN Val vn_t14548 = rt_retain(v_3771);
VN_OWN Val vn_t14549 = rt_retain(v_3778);
(rt_array_push(vn_t14548, vn_t14549), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3781 = ({
VN_OWN Val vn_t14550 = rt_retain(v_3771);
VN_OWN Val vn_t14551 = rt_int((int64_t)1LL);
(rt_array_push(vn_t14550, vn_t14551), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3782 = ({
VN_OWN Val vn_t14552 = rt_retain(v_3771);
VN_OWN Val vn_t14553 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14552, vn_t14553), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3783 = ({
VN_OWN Val vn_t14554 = rt_retain(v_3771);
VN_OWN Val vn_t14555 = rt_int((int64_t)1LL);
(rt_array_push(vn_t14554, vn_t14555), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3784 = ({
VN_OWN Val vn_t14556 = rt_retain(v_3771);
VN_OWN Val vn_t14557 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14556, vn_t14557), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3785 = ({
VN_OWN Val vn_t14558 = rt_retain(v_3771);
VN_OWN Val vn_t14559 = rt_str_new("", 0);
(rt_array_push(vn_t14558, vn_t14559), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3771);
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
if (!vn_t14529) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_650_lget(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14560 = rt_retain(args[0]);
int vn_t14561 = 0;
if (!vn_t14561) {
VN_OWN Val v_3786 = rt_retain(vn_t14560);
vn_t14561 = 1;
{
vn_result = ({
VN_OWN Val vn_t14562 = get_26_gLex();
VN_OWN Val vn_t14563 = rt_retain(v_3786);
rt_array_get(vn_t14562, vn_t14563);
});
goto vn_loop_done;

}

}
if (!vn_t14561) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_651_lset(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14564 = rt_retain(args[0]);
VN_OWN Val vn_t14565 = rt_retain(args[1]);
int vn_t14566 = 0;
if (!vn_t14566) {
VN_OWN Val v_3787 = rt_retain(vn_t14564);
VN_OWN Val v_3788 = rt_retain(vn_t14565);
vn_t14566 = 1;
{
vn_result = ({
VN_OWN Val vn_t14567 = get_26_gLex();
VN_OWN Val vn_t14568 = rt_retain(v_3787);
VN_OWN Val vn_t14569 = rt_retain(v_3788);
(rt_array_set(vn_t14567, vn_t14568, vn_t14569), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t14566) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_652_lpeek(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14570 = rt_retain(args[0]);
int vn_t14571 = 0;
if (!vn_t14571) {
VN_OWN Val v_3789 = rt_retain(vn_t14570);
vn_t14571 = 1;
{
{ VN_OWN Val v_3790 = ({
VN_OWN Val vn_t14572 = ({
VN_OWN Val vn_t14574 = rt_int((int64_t)1LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14574});
});
VN_OWN Val vn_t14573 = rt_retain(v_3789);
rt_add(vn_t14572, vn_t14573);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14575 = rt_retain(v_3790);
VN_OWN Val vn_t14576 = ({
VN_OWN Val vn_t14577 = rt_int((int64_t)2LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14577});
});
rt_retain(vn_bool(rt_ge(vn_t14575, vn_t14576)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t14578 = rt_int((int64_t)1LL);
rt_neg(vn_t14578);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t14579 = ({
VN_OWN Val vn_t14580 = rt_int((int64_t)0LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14580});
});
VN_OWN Val vn_t14581 = rt_retain(v_3790);
rt_str_at(vn_t14579, vn_t14581);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t14571) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_653_ladvanceOne(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14582 = rt_retain(args[0]);
int vn_t14583 = 0;
if (!vn_t14583) {
if (rt_is_adt(vn_t14582) && rt_adt_tag(vn_t14582) == 0) {
vn_t14583 = 1;
{
{ VN_OWN Val v_3791 = ({
VN_OWN Val vn_t14584 = rt_int((int64_t)1LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14584});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14585 = rt_retain(v_3791);
VN_OWN Val vn_t14586 = ({
VN_OWN Val vn_t14587 = rt_int((int64_t)2LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14587});
});
rt_retain(vn_bool(rt_lt(vn_t14585, vn_t14586)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3792 = ({
VN_OWN Val vn_t14588 = ({
VN_OWN Val vn_t14589 = rt_int((int64_t)0LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14589});
});
VN_OWN Val vn_t14590 = rt_retain(v_3791);
rt_str_at(vn_t14588, vn_t14590);
});
{ VN_OWN Val v_3793 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14591 = rt_retain(v_3792);
VN_OWN Val vn_t14592 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14591, vn_t14592)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3794 = ({
VN_OWN Val vn_t14593 = rt_int((int64_t)3LL);
VN_OWN Val vn_t14594 = ({
VN_OWN Val vn_t14595 = ({
VN_OWN Val vn_t14597 = rt_int((int64_t)3LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14597});
});
VN_OWN Val vn_t14596 = rt_int((int64_t)1LL);
rt_add(vn_t14595, vn_t14596);
});
rt_call_top(fn_651_lset, 2, (Val[]){vn_t14593, vn_t14594});
});
({
VN_OWN Val vn_t14598 = rt_int((int64_t)4LL);
VN_OWN Val vn_t14599 = rt_int((int64_t)1LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t14598, vn_t14599});
});
})) : (({
VN_OWN Val vn_t14600 = rt_int((int64_t)4LL);
VN_OWN Val vn_t14601 = ({
VN_OWN Val vn_t14602 = ({
VN_OWN Val vn_t14604 = rt_int((int64_t)4LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14604});
});
VN_OWN Val vn_t14603 = rt_int((int64_t)1LL);
rt_add(vn_t14602, vn_t14603);
});
rt_call_top(fn_651_lset, 2, (Val[]){vn_t14600, vn_t14601});
}));
});
{
VN_OWN Val vn_t14605 = rt_int((int64_t)1LL);
VN_OWN Val vn_t14606 = ({
VN_OWN Val vn_t14607 = rt_retain(v_3791);
VN_OWN Val vn_t14608 = rt_int((int64_t)1LL);
rt_add(vn_t14607, vn_t14608);
});
vn_result = rt_tail_make(fn_651_lset, 2, (Val[]){vn_t14605, vn_t14606});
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
if (!vn_t14583) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_654_ladvanceN(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14609 = rt_retain(args[0]);
int vn_t14610 = 0;
if (!vn_t14610) {
VN_OWN Val v_3795 = rt_retain(vn_t14609);
vn_t14610 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14611 = rt_retain(v_3795);
VN_OWN Val vn_t14612 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t14611, vn_t14612)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3796 = ({
VN_OWN Val vn_t14613 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t14613});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t14614 = rt_retain(v_3795);
VN_OWN Val vn_t14615 = rt_int((int64_t)1LL);
rt_sub(vn_t14614, vn_t14615);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t14610) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_655_mkToken(Val *env, Val *args) {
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
VN_OWN Val vn_t14616 = rt_retain(args[0]);
VN_OWN Val vn_t14617 = rt_retain(args[1]);
VN_OWN Val vn_t14618 = rt_retain(args[2]);
VN_OWN Val vn_t14619 = rt_retain(args[3]);
int vn_t14620 = 0;
if (!vn_t14620) {
VN_OWN Val v_3797 = rt_retain(vn_t14616);
VN_OWN Val v_3798 = rt_retain(vn_t14617);
VN_OWN Val v_3799 = rt_retain(vn_t14618);
VN_OWN Val v_3800 = rt_retain(vn_t14619);
vn_t14620 = 1;
{
vn_result = ({
VN_OWN Val vn_t14621 = rt_retain(v_3797);
VN_OWN Val vn_t14622 = rt_retain(v_3798);
VN_OWN Val vn_t14623 = rt_retain(v_3799);
VN_OWN Val vn_t14624 = rt_retain(v_3800);
rt_alloc_rec(4, (const uint32_t[]){223, 224, 225, 226}, (const Val[]){vn_t14621, vn_t14622, vn_t14623, vn_t14624});
});
goto vn_loop_done;

}

}
if (!vn_t14620) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_656_lpushTok(Val *env, Val *args) {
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
VN_OWN Val vn_t14625 = rt_retain(args[0]);
VN_OWN Val vn_t14626 = rt_retain(args[1]);
VN_OWN Val vn_t14627 = rt_retain(args[2]);
VN_OWN Val vn_t14628 = rt_retain(args[3]);
int vn_t14629 = 0;
if (!vn_t14629) {
VN_OWN Val v_3801 = rt_retain(vn_t14625);
VN_OWN Val v_3802 = rt_retain(vn_t14626);
VN_OWN Val v_3803 = rt_retain(vn_t14627);
VN_OWN Val v_3804 = rt_retain(vn_t14628);
vn_t14629 = 1;
{
{ VN_OWN Val v_3805 = ({
VN_OWN Val vn_t14630 = rt_int((int64_t)5LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14630});
});
vn_result = ({
VN_OWN Val vn_t14631 = rt_retain(v_3805);
VN_OWN Val vn_t14632 = ({
VN_OWN Val vn_t14633 = rt_retain(v_3801);
VN_OWN Val vn_t14634 = rt_retain(v_3802);
VN_OWN Val vn_t14635 = rt_retain(v_3803);
VN_OWN Val vn_t14636 = rt_retain(v_3804);
rt_call_top(fn_655_mkToken, 4, (Val[]){vn_t14633, vn_t14634, vn_t14635, vn_t14636});
});
(rt_array_push(vn_t14631, vn_t14632), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
if (!vn_t14629) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_657_isContentTokenKind(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14637 = rt_retain(args[0]);
int vn_t14638 = 0;
if (!vn_t14638) {
VN_OWN Val v_3806 = rt_retain(vn_t14637);
vn_t14638 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14639 = rt_retain(v_3806);
VN_OWN Val vn_t14640 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t14639, vn_t14640)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14641 = rt_retain(v_3806);
VN_OWN Val vn_t14642 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t14641, vn_t14642)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14643 = rt_retain(v_3806);
VN_OWN Val vn_t14644 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t14643, vn_t14644)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14645 = rt_retain(v_3806);
VN_OWN Val vn_t14646 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t14645, vn_t14646)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14647 = rt_retain(v_3806);
VN_OWN Val vn_t14648 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t14647, vn_t14648)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14649 = rt_retain(v_3806);
VN_OWN Val vn_t14650 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t14649, vn_t14650)));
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

}

}
if (!vn_t14638) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_658_lemit(Val *env, Val *args) {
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
VN_OWN Val vn_t14651 = rt_retain(args[0]);
VN_OWN Val vn_t14652 = rt_retain(args[1]);
VN_OWN Val vn_t14653 = rt_retain(args[2]);
VN_OWN Val vn_t14654 = rt_retain(args[3]);
int vn_t14655 = 0;
if (!vn_t14655) {
VN_OWN Val v_3807 = rt_retain(vn_t14651);
VN_OWN Val v_3808 = rt_retain(vn_t14652);
VN_OWN Val v_3809 = rt_retain(vn_t14653);
VN_OWN Val v_3810 = rt_retain(vn_t14654);
vn_t14655 = 1;
{
{ VN_OWN Val v_3811 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14656 = ({
VN_OWN Val vn_t14658 = rt_retain(v_3807);
rt_call_top(fn_657_isContentTokenKind, 1, (Val[]){vn_t14658});
});
VN_OWN Val vn_t14657 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14656, vn_t14657)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14659 = rt_int((int64_t)10LL);
VN_OWN Val vn_t14660 = rt_int((int64_t)1LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t14659, vn_t14660});
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t14661 = rt_retain(v_3807);
VN_OWN Val vn_t14662 = rt_retain(v_3808);
VN_OWN Val vn_t14663 = rt_retain(v_3809);
VN_OWN Val vn_t14664 = rt_retain(v_3810);
vn_result = rt_tail_make(fn_656_lpushTok, 4, (Val[]){vn_t14661, vn_t14662, vn_t14663, vn_t14664});
}
goto vn_loop_done;

}

}

}
if (!vn_t14655) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_659_lindentTopLevel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14665 = rt_retain(args[0]);
int vn_t14666 = 0;
if (!vn_t14666) {
if (rt_is_adt(vn_t14665) && rt_adt_tag(vn_t14665) == 0) {
vn_t14666 = 1;
{
vn_result = ({
VN_OWN Val vn_t14667 = ({
VN_OWN Val vn_t14668 = rt_int((int64_t)6LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14668});
});
VN_OWN Val vn_t14669 = ({
VN_OWN Val vn_t14670 = ({
VN_OWN Val vn_t14672 = rt_int((int64_t)7LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14672});
});
VN_OWN Val vn_t14671 = rt_int((int64_t)1LL);
rt_sub(vn_t14670, vn_t14671);
});
rt_array_get(vn_t14667, vn_t14669);
});
goto vn_loop_done;

}


}
}
if (!vn_t14666) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_660_lindentPush(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14673 = rt_retain(args[0]);
int vn_t14674 = 0;
if (!vn_t14674) {
VN_OWN Val v_3812 = rt_retain(vn_t14673);
vn_t14674 = 1;
{
{ VN_OWN Val v_3813 = ({
VN_OWN Val vn_t14675 = ({
VN_OWN Val vn_t14676 = rt_int((int64_t)6LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14676});
});
VN_OWN Val vn_t14677 = ({
VN_OWN Val vn_t14678 = rt_int((int64_t)7LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14678});
});
VN_OWN Val vn_t14679 = rt_retain(v_3812);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t14675, vn_t14677, vn_t14679});
});
{
VN_OWN Val vn_t14680 = rt_int((int64_t)7LL);
VN_OWN Val vn_t14681 = ({
VN_OWN Val vn_t14682 = ({
VN_OWN Val vn_t14684 = rt_int((int64_t)7LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14684});
});
VN_OWN Val vn_t14683 = rt_int((int64_t)1LL);
rt_add(vn_t14682, vn_t14683);
});
vn_result = rt_tail_make(fn_651_lset, 2, (Val[]){vn_t14680, vn_t14681});
}
goto vn_loop_done;

}

}

}
if (!vn_t14674) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_661_lindentPop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14685 = rt_retain(args[0]);
int vn_t14686 = 0;
if (!vn_t14686) {
if (rt_is_adt(vn_t14685) && rt_adt_tag(vn_t14685) == 0) {
vn_t14686 = 1;
{
{
VN_OWN Val vn_t14687 = rt_int((int64_t)7LL);
VN_OWN Val vn_t14688 = ({
VN_OWN Val vn_t14689 = ({
VN_OWN Val vn_t14691 = rt_int((int64_t)7LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14691});
});
VN_OWN Val vn_t14690 = rt_int((int64_t)1LL);
rt_sub(vn_t14689, vn_t14690);
});
vn_result = rt_tail_make(fn_651_lset, 2, (Val[]){vn_t14687, vn_t14688});
}
goto vn_loop_done;

}


}
}
if (!vn_t14686) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_662_lpopIndents(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14692 = rt_retain(args[0]);
int vn_t14693 = 0;
if (!vn_t14693) {
VN_OWN Val v_3814 = rt_retain(vn_t14692);
vn_t14693 = 1;
{
{ VN_OWN Val v_3815 = ({
VN_OWN Val vn_t14694 = rt_int((int64_t)7LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14694});
});
{ VN_OWN Val v_3816 = ({
VN_OWN Val vn_t14695 = rt_retain(g_ctor_0);
rt_call_top(fn_659_lindentTopLevel, 1, (Val[]){vn_t14695});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14696 = rt_retain(v_3815);
VN_OWN Val vn_t14697 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t14696, vn_t14697)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14698 = rt_retain(v_3814);
VN_OWN Val vn_t14699 = rt_retain(v_3816);
rt_retain(vn_bool(rt_lt(vn_t14698, vn_t14699)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3817 = ({
VN_OWN Val vn_t14700 = rt_retain(g_ctor_0);
rt_call_top(fn_661_lindentPop, 1, (Val[]){vn_t14700});
});
{ VN_OWN Val v_3818 = ({
VN_OWN Val vn_t14701 = rt_retain(g_ctor_24);
VN_OWN Val vn_t14702 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14703 = ({
VN_OWN Val vn_t14704 = rt_int((int64_t)3LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14704});
});
VN_OWN Val vn_t14705 = ({
VN_OWN Val vn_t14706 = rt_retain(v_3814);
VN_OWN Val vn_t14707 = rt_int((int64_t)1LL);
rt_add(vn_t14706, vn_t14707);
});
rt_call_top(fn_656_lpushTok, 4, (Val[]){vn_t14701, vn_t14702, vn_t14703, vn_t14705});
});
Val vn_ta_0 = rt_retain(v_3814);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14708 = rt_retain(v_3814);
VN_OWN Val vn_t14709 = rt_retain(v_3816);
rt_retain(vn_bool(rt_ne(vn_t14708, vn_t14709)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14710 = rt_str_new("inconsistent indentation", 24);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t14710});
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

}
if (!vn_t14693) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_663_lapplyIndent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14711 = rt_retain(args[0]);
int vn_t14712 = 0;
if (!vn_t14712) {
VN_OWN Val v_3819 = rt_retain(vn_t14711);
vn_t14712 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14713 = ({
VN_OWN Val vn_t14715 = rt_int((int64_t)8LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14715});
});
VN_OWN Val vn_t14714 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t14713, vn_t14714)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3820 = ({
VN_OWN Val vn_t14716 = rt_retain(g_ctor_0);
rt_call_top(fn_659_lindentTopLevel, 1, (Val[]){vn_t14716});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14717 = rt_retain(v_3819);
VN_OWN Val vn_t14718 = rt_retain(v_3820);
rt_retain(vn_bool(rt_gt(vn_t14717, vn_t14718)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3821 = ({
VN_OWN Val vn_t14719 = rt_retain(v_3819);
rt_call_top(fn_660_lindentPush, 1, (Val[]){vn_t14719});
});
{
VN_OWN Val vn_t14720 = rt_retain(g_ctor_23);
VN_OWN Val vn_t14721 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14722 = ({
VN_OWN Val vn_t14723 = rt_int((int64_t)3LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14723});
});
VN_OWN Val vn_t14724 = ({
VN_OWN Val vn_t14725 = rt_retain(v_3819);
VN_OWN Val vn_t14726 = rt_int((int64_t)1LL);
rt_add(vn_t14725, vn_t14726);
});
vn_result = rt_tail_make(fn_656_lpushTok, 4, (Val[]){vn_t14720, vn_t14721, vn_t14722, vn_t14724});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14727 = rt_retain(v_3819);
VN_OWN Val vn_t14728 = rt_retain(v_3820);
rt_retain(vn_bool(rt_lt(vn_t14727, vn_t14728)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14729 = rt_retain(v_3819);
vn_result = rt_tail_make(fn_662_lpopIndents, 1, (Val[]){vn_t14729});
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

}

}
if (!vn_t14712) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_664_lcountIndent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14730 = rt_retain(args[0]);
int vn_t14731 = 0;
if (!vn_t14731) {
VN_OWN Val v_3822 = rt_retain(vn_t14730);
vn_t14731 = 1;
{
{ VN_OWN Val v_3823 = ({
VN_OWN Val vn_t14732 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14732});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14733 = rt_retain(v_3823);
VN_OWN Val vn_t14734 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t14733, vn_t14734)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3824 = ({
VN_OWN Val vn_t14735 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t14735});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t14736 = rt_retain(v_3822);
VN_OWN Val vn_t14737 = rt_int((int64_t)1LL);
rt_add(vn_t14736, vn_t14737);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14738 = rt_retain(v_3823);
VN_OWN Val vn_t14739 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t14738, vn_t14739)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14740 = rt_str_new("tabs are not allowed for indentation", 36);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t14740});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_3822);
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t14731) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_665_lskipComment(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14741 = rt_retain(args[0]);
int vn_t14742 = 0;
if (!vn_t14742) {
if (rt_is_adt(vn_t14741) && rt_adt_tag(vn_t14741) == 0) {
vn_t14742 = 1;
{
{ VN_OWN Val v_3825 = ({
VN_OWN Val vn_t14743 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14743});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14744 = rt_retain(v_3825);
VN_OWN Val vn_t14745 = ({
VN_OWN Val vn_t14746 = rt_int((int64_t)1LL);
rt_neg(vn_t14746);
});
rt_retain(vn_bool(rt_eq(vn_t14744, vn_t14745)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14747 = rt_retain(v_3825);
VN_OWN Val vn_t14748 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14747, vn_t14748)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3826 = ({
VN_OWN Val vn_t14749 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t14749});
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
if (!vn_t14742) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_666_lskipBlockComment(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14750 = rt_retain(args[0]);
int vn_t14751 = 0;
if (!vn_t14751) {
VN_OWN Val v_3827 = rt_retain(vn_t14750);
vn_t14751 = 1;
{
{
VN_OWN Val vn_t14752 = ({
VN_OWN Val vn_t14753 = rt_retain(v_3827);
VN_OWN Val vn_t14754 = rt_int((int64_t)1LL);
rt_sub(vn_t14753, vn_t14754);
});
VN_OWN Val vn_t14755 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_667_lskipBlockCommentGo, 2, (Val[]){vn_t14752, vn_t14755});
}
goto vn_loop_done;

}

}
if (!vn_t14751) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_667_lskipBlockCommentGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14756 = rt_retain(args[0]);
VN_OWN Val vn_t14757 = rt_retain(args[1]);
int vn_t14758 = 0;
if (!vn_t14758) {
VN_OWN Val v_3828 = rt_retain(vn_t14756);
VN_OWN Val v_3829 = rt_retain(vn_t14757);
vn_t14758 = 1;
{
{ VN_OWN Val v_3830 = ({
VN_OWN Val vn_t14759 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14759});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14760 = rt_retain(v_3830);
VN_OWN Val vn_t14761 = ({
VN_OWN Val vn_t14762 = rt_int((int64_t)1LL);
rt_neg(vn_t14762);
});
rt_retain(vn_bool(rt_eq(vn_t14760, vn_t14761)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14763 = rt_str_new("unterminated block comment", 26);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t14763});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14764 = rt_retain(v_3830);
VN_OWN Val vn_t14765 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t14764, vn_t14765)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14766 = ({
VN_OWN Val vn_t14768 = rt_int((int64_t)1LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14768});
});
VN_OWN Val vn_t14767 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t14766, vn_t14767)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3831 = ({
VN_OWN Val vn_t14769 = rt_int((int64_t)2LL);
rt_call_top(fn_654_ladvanceN, 1, (Val[]){vn_t14769});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t14770 = rt_retain(v_3828);
VN_OWN Val vn_t14771 = rt_int((int64_t)1LL);
rt_add(vn_t14770, vn_t14771);
});
Val vn_ta_1 = rt_retain(v_3829);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14772 = rt_retain(v_3830);
VN_OWN Val vn_t14773 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t14772, vn_t14773)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14774 = ({
VN_OWN Val vn_t14776 = rt_int((int64_t)1LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14776});
});
VN_OWN Val vn_t14775 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t14774, vn_t14775)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3832 = ({
VN_OWN Val vn_t14777 = rt_int((int64_t)2LL);
rt_call_top(fn_654_ladvanceN, 1, (Val[]){vn_t14777});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14778 = rt_retain(v_3828);
VN_OWN Val vn_t14779 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14778, vn_t14779)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3829);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t14780 = rt_retain(v_3828);
VN_OWN Val vn_t14781 = rt_int((int64_t)1LL);
rt_sub(vn_t14780, vn_t14781);
});
Val vn_ta_1 = rt_retain(v_3829);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}
}

}

} else {
{ VN_OWN Val v_3833 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14782 = rt_retain(v_3830);
VN_OWN Val vn_t14783 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14782, vn_t14783)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_retain(v_3829));
});
{ VN_OWN Val v_3834 = ({
VN_OWN Val vn_t14784 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t14784});
});
Val vn_ta_0 = rt_retain(v_3828);
Val vn_ta_1 = rt_retain(v_3833);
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
if (!vn_t14758) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_668_lhandleLineStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14785 = rt_retain(args[0]);
int vn_t14786 = 0;
if (!vn_t14786) {
if (rt_is_adt(vn_t14785) && rt_adt_tag(vn_t14785) == 0) {
vn_t14786 = 1;
{
{ VN_OWN Val v_3835 = ({
VN_OWN Val vn_t14787 = rt_int((int64_t)0LL);
rt_call_top(fn_664_lcountIndent, 1, (Val[]){vn_t14787});
});
{ VN_OWN Val v_3836 = ({
VN_OWN Val vn_t14788 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14788});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14789 = rt_retain(v_3836);
VN_OWN Val vn_t14790 = ({
VN_OWN Val vn_t14791 = rt_int((int64_t)1LL);
rt_neg(vn_t14791);
});
rt_retain(vn_bool(rt_eq(vn_t14789, vn_t14790)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3837 = ({
VN_OWN Val vn_t14792 = rt_int((int64_t)9LL);
VN_OWN Val vn_t14793 = rt_int((int64_t)0LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t14792, vn_t14793});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14794 = rt_retain(v_3836);
VN_OWN Val vn_t14795 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14794, vn_t14795)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3838 = ({
VN_OWN Val vn_t14796 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t14796});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14797 = rt_retain(v_3836);
VN_OWN Val vn_t14798 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t14797, vn_t14798)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14799 = ({
VN_OWN Val vn_t14801 = rt_int((int64_t)1LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14801});
});
VN_OWN Val vn_t14800 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t14799, vn_t14800)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3839 = ({
VN_OWN Val vn_t14802 = rt_retain(g_ctor_0);
rt_call_top(fn_665_lskipComment, 1, (Val[]){vn_t14802});
});
{ VN_OWN Val v_3840 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14803 = ({
VN_OWN Val vn_t14805 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14805});
});
VN_OWN Val vn_t14804 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14803, vn_t14804)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14806 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t14806});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14807 = rt_retain(v_3836);
VN_OWN Val vn_t14808 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t14807, vn_t14808)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14809 = ({
VN_OWN Val vn_t14811 = rt_int((int64_t)1LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14811});
});
VN_OWN Val vn_t14810 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t14809, vn_t14810)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3841 = ({
VN_OWN Val vn_t14812 = rt_int((int64_t)1LL);
rt_call_top(fn_666_lskipBlockComment, 1, (Val[]){vn_t14812});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14813 = rt_retain(v_3841);
VN_OWN Val vn_t14814 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14813, vn_t14814)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val v_3842 = ({
VN_OWN Val vn_t14815 = rt_retain(v_3835);
rt_call_top(fn_663_lapplyIndent, 1, (Val[]){vn_t14815});
});
{ VN_OWN Val v_3843 = ({
VN_OWN Val vn_t14816 = rt_int((int64_t)9LL);
VN_OWN Val vn_t14817 = rt_int((int64_t)0LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t14816, vn_t14817});
});
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

}

}

}
}

}

} else {
{ VN_OWN Val v_3844 = ({
VN_OWN Val vn_t14818 = rt_retain(v_3835);
rt_call_top(fn_663_lapplyIndent, 1, (Val[]){vn_t14818});
});
{ VN_OWN Val v_3845 = ({
VN_OWN Val vn_t14819 = rt_int((int64_t)9LL);
VN_OWN Val vn_t14820 = rt_int((int64_t)0LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t14819, vn_t14820});
});
vn_result = rt_int((int64_t)1LL);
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
if (!vn_t14786) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_669_lscanIdent(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14821 = rt_retain(args[0]);
VN_OWN Val vn_t14822 = rt_retain(args[1]);
int vn_t14823 = 0;
if (!vn_t14823) {
VN_OWN Val v_3846 = rt_retain(vn_t14821);
VN_OWN Val v_3847 = rt_retain(vn_t14822);
vn_t14823 = 1;
{
{ VN_OWN Val v_3848 = ({
VN_OWN Val vn_t14824 = rt_int((int64_t)1LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14824});
});
{ VN_OWN Val v_3849 = ({
VN_OWN Val vn_t14825 = rt_retain(g_ctor_0);
rt_call_top(fn_670_lscanIdentLoop, 1, (Val[]){vn_t14825});
});
{ VN_OWN Val v_3850 = ({
VN_OWN Val vn_t14826 = rt_retain(v_3848);
VN_OWN Val vn_t14827 = ({
VN_OWN Val vn_t14828 = ({
VN_OWN Val vn_t14830 = rt_int((int64_t)1LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14830});
});
VN_OWN Val vn_t14829 = rt_retain(v_3848);
rt_sub(vn_t14828, vn_t14829);
});
VN_OWN Val vn_t14831 = ({
VN_OWN Val vn_t14832 = rt_int((int64_t)0LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14832});
});
rt_str_substring(vn_t14826, vn_t14827, vn_t14831);
});
{
VN_OWN Val vn_t14833 = rt_retain(g_ctor_18);
VN_OWN Val vn_t14834 = rt_retain(v_3850);
VN_OWN Val vn_t14835 = rt_retain(v_3846);
VN_OWN Val vn_t14836 = rt_retain(v_3847);
vn_result = rt_tail_make(fn_658_lemit, 4, (Val[]){vn_t14833, vn_t14834, vn_t14835, vn_t14836});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t14823) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_670_lscanIdentLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14837 = rt_retain(args[0]);
int vn_t14838 = 0;
if (!vn_t14838) {
if (rt_is_adt(vn_t14837) && rt_adt_tag(vn_t14837) == 0) {
vn_t14838 = 1;
{
{ VN_OWN Val v_3851 = ({
VN_OWN Val vn_t14839 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14839});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14840 = rt_retain(v_3851);
rt_call_top(fn_672_isIdentChar, 1, (Val[]){vn_t14840});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3852 = ({
VN_OWN Val vn_t14841 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t14841});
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
if (!vn_t14838) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_671_isIdentStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14842 = rt_retain(args[0]);
int vn_t14843 = 0;
if (!vn_t14843) {
VN_OWN Val v_3853 = rt_retain(vn_t14842);
vn_t14843 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14844 = rt_retain(v_3853);
VN_OWN Val vn_t14845 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t14844, vn_t14845)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14846 = rt_retain(v_3853);
VN_OWN Val vn_t14847 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t14846, vn_t14847)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14848 = rt_retain(v_3853);
VN_OWN Val vn_t14849 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_ge(vn_t14848, vn_t14849)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14850 = rt_retain(v_3853);
VN_OWN Val vn_t14851 = rt_int((int64_t)122LL);
rt_retain(vn_bool(rt_le(vn_t14850, vn_t14851)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14852 = rt_retain(v_3853);
VN_OWN Val vn_t14853 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t14852, vn_t14853)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t14843) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_672_isIdentChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14854 = rt_retain(args[0]);
int vn_t14855 = 0;
if (!vn_t14855) {
VN_OWN Val v_3854 = rt_retain(vn_t14854);
vn_t14855 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14856 = rt_retain(v_3854);
rt_call_top(fn_671_isIdentStart, 1, (Val[]){vn_t14856});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14857 = rt_retain(v_3854);
VN_OWN Val vn_t14858 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t14857, vn_t14858)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14859 = rt_retain(v_3854);
VN_OWN Val vn_t14860 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t14859, vn_t14860)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14861 = rt_retain(v_3854);
VN_OWN Val vn_t14862 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t14861, vn_t14862)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t14855) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_673_stripUnderscores(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14863 = rt_retain(args[0]);
int vn_t14864 = 0;
if (!vn_t14864) {
VN_OWN Val v_3855 = rt_retain(vn_t14863);
vn_t14864 = 1;
{
{ VN_OWN Val v_3856 = ({
VN_OWN Val vn_t14865 = rt_retain(g_ctor_0);
rt_array_new(vn_t14865);
});
{ VN_OWN Val v_3857 = ({
VN_OWN Val vn_t14866 = rt_retain(v_3855);
VN_OWN Val vn_t14867 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14868 = ({
VN_OWN Val vn_t14869 = rt_retain(v_3855);
rt_str_length(vn_t14869);
});
VN_OWN Val vn_t14870 = rt_retain(v_3856);
rt_call_top(fn_674_stripUnderscoresGo, 4, (Val[]){vn_t14866, vn_t14867, vn_t14868, vn_t14870});
});
{
VN_OWN Val vn_t14871 = rt_retain(v_3856);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t14871});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t14864) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_674_stripUnderscoresGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14872 = rt_retain(args[0]);
VN_OWN Val vn_t14873 = rt_retain(args[1]);
VN_OWN Val vn_t14874 = rt_retain(args[2]);
VN_OWN Val vn_t14875 = rt_retain(args[3]);
int vn_t14876 = 0;
if (!vn_t14876) {
VN_OWN Val v_3858 = rt_retain(vn_t14872);
VN_OWN Val v_3859 = rt_retain(vn_t14873);
VN_OWN Val v_3860 = rt_retain(vn_t14874);
VN_OWN Val v_3861 = rt_retain(vn_t14875);
vn_t14876 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14877 = rt_retain(v_3859);
VN_OWN Val vn_t14878 = rt_retain(v_3860);
rt_retain(vn_bool(rt_ge(vn_t14877, vn_t14878)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3862 = ({
VN_OWN Val vn_t14879 = rt_retain(v_3858);
VN_OWN Val vn_t14880 = rt_retain(v_3859);
rt_str_at(vn_t14879, vn_t14880);
});
{ VN_OWN Val v_3863 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14881 = rt_retain(v_3862);
VN_OWN Val vn_t14882 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t14881, vn_t14882)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t14883 = rt_retain(v_3861);
VN_OWN Val vn_t14884 = ({
VN_OWN Val vn_t14885 = rt_retain(v_3862);
rt_str_from_code(vn_t14885);
});
(rt_array_push(vn_t14883, vn_t14884), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_3858);
Val vn_ta_1 = ({
VN_OWN Val vn_t14886 = rt_retain(v_3859);
VN_OWN Val vn_t14887 = rt_int((int64_t)1LL);
rt_add(vn_t14886, vn_t14887);
});
Val vn_ta_2 = rt_retain(v_3860);
Val vn_ta_3 = rt_retain(v_3861);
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
if (!vn_t14876) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_675_isDigitCh(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14888 = rt_retain(args[0]);
int vn_t14889 = 0;
if (!vn_t14889) {
VN_OWN Val v_3864 = rt_retain(vn_t14888);
vn_t14889 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14890 = rt_retain(v_3864);
VN_OWN Val vn_t14891 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t14890, vn_t14891)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14892 = rt_retain(v_3864);
VN_OWN Val vn_t14893 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t14892, vn_t14893)));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t14889) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_676_lscanDigitsUnder(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14894 = rt_retain(args[0]);
int vn_t14895 = 0;
if (!vn_t14895) {
if (rt_is_adt(vn_t14894) && rt_adt_tag(vn_t14894) == 0) {
vn_t14895 = 1;
{
{ VN_OWN Val v_3865 = ({
VN_OWN Val vn_t14896 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14896});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14897 = rt_retain(v_3865);
rt_call_top(fn_675_isDigitCh, 1, (Val[]){vn_t14897});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14898 = rt_retain(v_3865);
VN_OWN Val vn_t14899 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t14898, vn_t14899)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3866 = ({
VN_OWN Val vn_t14900 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t14900});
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
if (!vn_t14895) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_677_lscanIntLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14901 = rt_retain(args[0]);
int vn_t14902 = 0;
if (!vn_t14902) {
if (rt_is_adt(vn_t14901) && rt_adt_tag(vn_t14901) == 0) {
vn_t14902 = 1;
{
{ VN_OWN Val v_3867 = ({
VN_OWN Val vn_t14903 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14903});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14904 = rt_retain(v_3867);
VN_OWN Val vn_t14905 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t14904, vn_t14905)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14906 = rt_retain(v_3867);
VN_OWN Val vn_t14907 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t14906, vn_t14907)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14908 = rt_retain(v_3867);
VN_OWN Val vn_t14909 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t14908, vn_t14909)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14910 = rt_retain(v_3867);
VN_OWN Val vn_t14911 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t14910, vn_t14911)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14912 = rt_retain(v_3867);
VN_OWN Val vn_t14913 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_ge(vn_t14912, vn_t14913)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14914 = rt_retain(v_3867);
VN_OWN Val vn_t14915 = rt_int((int64_t)122LL);
rt_retain(vn_bool(rt_le(vn_t14914, vn_t14915)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14916 = rt_retain(v_3867);
VN_OWN Val vn_t14917 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t14916, vn_t14917)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3868 = ({
VN_OWN Val vn_t14918 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t14918});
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
if (!vn_t14902) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_678_lscanExponent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14919 = rt_retain(args[0]);
int vn_t14920 = 0;
if (!vn_t14920) {
if (rt_is_adt(vn_t14919) && rt_adt_tag(vn_t14919) == 0) {
vn_t14920 = 1;
{
{ VN_OWN Val v_3869 = ({
VN_OWN Val vn_t14921 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14921});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14922 = rt_retain(v_3869);
VN_OWN Val vn_t14923 = rt_int((int64_t)101LL);
rt_retain(vn_bool(rt_eq(vn_t14922, vn_t14923)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14924 = rt_retain(v_3869);
VN_OWN Val vn_t14925 = rt_int((int64_t)69LL);
rt_retain(vn_bool(rt_eq(vn_t14924, vn_t14925)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3870 = ({
VN_OWN Val vn_t14926 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t14926});
});
{ VN_OWN Val v_3871 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14927 = ({
VN_OWN Val vn_t14929 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14929});
});
VN_OWN Val vn_t14928 = rt_int((int64_t)43LL);
rt_retain(vn_bool(rt_eq(vn_t14927, vn_t14928)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14930 = ({
VN_OWN Val vn_t14932 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14932});
});
VN_OWN Val vn_t14931 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t14930, vn_t14931)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14933 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t14933});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3872 = ({
VN_OWN Val vn_t14934 = rt_int((int64_t)1LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14934});
});
{ VN_OWN Val v_3873 = ({
VN_OWN Val vn_t14935 = rt_retain(g_ctor_0);
rt_call_top(fn_676_lscanDigitsUnder, 1, (Val[]){vn_t14935});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14936 = ({
VN_OWN Val vn_t14938 = rt_int((int64_t)1LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14938});
});
VN_OWN Val vn_t14937 = rt_retain(v_3872);
rt_retain(vn_bool(rt_eq(vn_t14936, vn_t14937)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14939 = rt_str_new("invalid float literal exponent", 30);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t14939});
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
if (!vn_t14920) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_679_lscanIntLit(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14940 = rt_retain(args[0]);
VN_OWN Val vn_t14941 = rt_retain(args[1]);
int vn_t14942 = 0;
if (!vn_t14942) {
VN_OWN Val v_3874 = rt_retain(vn_t14940);
VN_OWN Val v_3875 = rt_retain(vn_t14941);
vn_t14942 = 1;
{
{ VN_OWN Val v_3876 = ({
VN_OWN Val vn_t14943 = rt_int((int64_t)1LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14943});
});
{ VN_OWN Val v_3877 = ({
VN_OWN Val vn_t14944 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14944});
});
{ VN_OWN Val v_3878 = ({
VN_OWN Val vn_t14945 = rt_int((int64_t)1LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14945});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14946 = rt_retain(v_3877);
VN_OWN Val vn_t14947 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_eq(vn_t14946, vn_t14947)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14948 = rt_retain(v_3878);
VN_OWN Val vn_t14949 = rt_int((int64_t)120LL);
rt_retain(vn_bool(rt_eq(vn_t14948, vn_t14949)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14950 = rt_retain(v_3878);
VN_OWN Val vn_t14951 = rt_int((int64_t)88LL);
rt_retain(vn_bool(rt_eq(vn_t14950, vn_t14951)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14952 = rt_retain(v_3878);
VN_OWN Val vn_t14953 = rt_int((int64_t)98LL);
rt_retain(vn_bool(rt_eq(vn_t14952, vn_t14953)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14954 = rt_retain(v_3878);
VN_OWN Val vn_t14955 = rt_int((int64_t)66LL);
rt_retain(vn_bool(rt_eq(vn_t14954, vn_t14955)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14956 = rt_retain(v_3878);
VN_OWN Val vn_t14957 = rt_int((int64_t)111LL);
rt_retain(vn_bool(rt_eq(vn_t14956, vn_t14957)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14958 = rt_retain(v_3878);
VN_OWN Val vn_t14959 = rt_int((int64_t)79LL);
rt_retain(vn_bool(rt_eq(vn_t14958, vn_t14959)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3879 = ({
VN_OWN Val vn_t14960 = rt_retain(g_ctor_0);
rt_call_top(fn_677_lscanIntLoop, 1, (Val[]){vn_t14960});
});
{ VN_OWN Val v_3880 = ({
VN_OWN Val vn_t14961 = rt_retain(v_3876);
VN_OWN Val vn_t14962 = ({
VN_OWN Val vn_t14963 = ({
VN_OWN Val vn_t14965 = rt_int((int64_t)1LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14965});
});
VN_OWN Val vn_t14964 = rt_retain(v_3876);
rt_sub(vn_t14963, vn_t14964);
});
VN_OWN Val vn_t14966 = ({
VN_OWN Val vn_t14967 = rt_int((int64_t)0LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14967});
});
rt_str_substring(vn_t14961, vn_t14962, vn_t14966);
});
{
VN_OWN Val vn_t14968 = rt_retain(g_ctor_19);
VN_OWN Val vn_t14969 = ({
VN_OWN Val vn_t14970 = rt_retain(v_3880);
rt_call_top(fn_682_parseIntLiteral, 1, (Val[]){vn_t14970});
});
VN_OWN Val vn_t14971 = rt_retain(v_3874);
VN_OWN Val vn_t14972 = rt_retain(v_3875);
vn_result = rt_tail_make(fn_658_lemit, 4, (Val[]){vn_t14968, vn_t14969, vn_t14971, vn_t14972});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_3881 = ({
VN_OWN Val vn_t14973 = rt_retain(g_ctor_0);
rt_call_top(fn_676_lscanDigitsUnder, 1, (Val[]){vn_t14973});
});
{ VN_OWN Val v_3882 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14974 = ({
VN_OWN Val vn_t14976 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14976});
});
VN_OWN Val vn_t14975 = rt_int((int64_t)46LL);
rt_retain(vn_bool(rt_eq(vn_t14974, vn_t14975)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14977 = ({
VN_OWN Val vn_t14979 = rt_int((int64_t)1LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14979});
});
VN_OWN Val vn_t14978 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t14977, vn_t14978)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14980 = ({
VN_OWN Val vn_t14982 = rt_int((int64_t)1LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14982});
});
VN_OWN Val vn_t14981 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t14980, vn_t14981)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3883 = ({
VN_OWN Val vn_t14983 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t14983});
});
({
VN_OWN Val v_3884 = ({
VN_OWN Val vn_t14984 = rt_retain(g_ctor_0);
rt_call_top(fn_676_lscanDigitsUnder, 1, (Val[]){vn_t14984});
});
({
VN_OWN Val v_3885 = ({
VN_OWN Val vn_t14985 = rt_retain(g_ctor_0);
rt_call_top(fn_678_lscanExponent, 1, (Val[]){vn_t14985});
});
rt_int((int64_t)1LL);
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14986 = ({
VN_OWN Val vn_t14988 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14988});
});
VN_OWN Val vn_t14987 = rt_int((int64_t)101LL);
rt_retain(vn_bool(rt_eq(vn_t14986, vn_t14987)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14989 = ({
VN_OWN Val vn_t14991 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t14991});
});
VN_OWN Val vn_t14990 = rt_int((int64_t)69LL);
rt_retain(vn_bool(rt_eq(vn_t14989, vn_t14990)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3886 = ({
VN_OWN Val vn_t14992 = rt_retain(g_ctor_0);
rt_call_top(fn_678_lscanExponent, 1, (Val[]){vn_t14992});
});
rt_int((int64_t)1LL);
})) : (rt_int((int64_t)0LL));
}));
});
{ VN_OWN Val v_3887 = ({
VN_OWN Val vn_t14993 = rt_retain(v_3876);
VN_OWN Val vn_t14994 = ({
VN_OWN Val vn_t14995 = ({
VN_OWN Val vn_t14997 = rt_int((int64_t)1LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14997});
});
VN_OWN Val vn_t14996 = rt_retain(v_3876);
rt_sub(vn_t14995, vn_t14996);
});
VN_OWN Val vn_t14998 = ({
VN_OWN Val vn_t14999 = rt_int((int64_t)0LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t14999});
});
rt_str_substring(vn_t14993, vn_t14994, vn_t14998);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15000 = rt_retain(v_3882);
VN_OWN Val vn_t15001 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15000, vn_t15001)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15002 = rt_retain(g_ctor_27);
VN_OWN Val vn_t15003 = ({
VN_OWN Val vn_t15004 = rt_retain(v_3887);
rt_call_top(fn_673_stripUnderscores, 1, (Val[]){vn_t15004});
});
VN_OWN Val vn_t15005 = rt_retain(v_3874);
VN_OWN Val vn_t15006 = rt_retain(v_3875);
vn_result = rt_tail_make(fn_658_lemit, 4, (Val[]){vn_t15002, vn_t15003, vn_t15005, vn_t15006});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15007 = rt_retain(g_ctor_19);
VN_OWN Val vn_t15008 = ({
VN_OWN Val vn_t15009 = rt_retain(v_3887);
rt_call_top(fn_682_parseIntLiteral, 1, (Val[]){vn_t15009});
});
VN_OWN Val vn_t15010 = rt_retain(v_3874);
VN_OWN Val vn_t15011 = rt_retain(v_3875);
vn_result = rt_tail_make(fn_658_lemit, 4, (Val[]){vn_t15007, vn_t15008, vn_t15010, vn_t15011});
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
if (!vn_t14942) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_680_hexDigitVal(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15012 = rt_retain(args[0]);
int vn_t15013 = 0;
if (!vn_t15013) {
VN_OWN Val v_3888 = rt_retain(vn_t15012);
vn_t15013 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15014 = rt_retain(v_3888);
VN_OWN Val vn_t15015 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t15014, vn_t15015)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15016 = rt_retain(v_3888);
VN_OWN Val vn_t15017 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15016, vn_t15017)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15018 = rt_retain(v_3888);
VN_OWN Val vn_t15019 = rt_int((int64_t)48LL);
rt_sub(vn_t15018, vn_t15019);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15020 = rt_retain(v_3888);
VN_OWN Val vn_t15021 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t15020, vn_t15021)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15022 = rt_retain(v_3888);
VN_OWN Val vn_t15023 = rt_int((int64_t)70LL);
rt_retain(vn_bool(rt_le(vn_t15022, vn_t15023)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15024 = ({
VN_OWN Val vn_t15026 = rt_retain(v_3888);
VN_OWN Val vn_t15027 = rt_int((int64_t)65LL);
rt_sub(vn_t15026, vn_t15027);
});
VN_OWN Val vn_t15025 = rt_int((int64_t)10LL);
rt_add(vn_t15024, vn_t15025);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15028 = rt_retain(v_3888);
VN_OWN Val vn_t15029 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_ge(vn_t15028, vn_t15029)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15030 = rt_retain(v_3888);
VN_OWN Val vn_t15031 = rt_int((int64_t)102LL);
rt_retain(vn_bool(rt_le(vn_t15030, vn_t15031)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15032 = ({
VN_OWN Val vn_t15034 = rt_retain(v_3888);
VN_OWN Val vn_t15035 = rt_int((int64_t)97LL);
rt_sub(vn_t15034, vn_t15035);
});
VN_OWN Val vn_t15033 = rt_int((int64_t)10LL);
rt_add(vn_t15032, vn_t15033);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t15036 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15037 = rt_int((int64_t)1LL);
rt_sub(vn_t15036, vn_t15037);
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
if (!vn_t15013) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_681_digitsVal(Val *env, Val *args) {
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
VN_OWN Val vn_t15038 = rt_retain(args[0]);
VN_OWN Val vn_t15039 = rt_retain(args[1]);
VN_OWN Val vn_t15040 = rt_retain(args[2]);
VN_OWN Val vn_t15041 = rt_retain(args[3]);
VN_OWN Val vn_t15042 = rt_retain(args[4]);
int vn_t15043 = 0;
if (!vn_t15043) {
VN_OWN Val v_3889 = rt_retain(vn_t15038);
VN_OWN Val v_3890 = rt_retain(vn_t15039);
VN_OWN Val v_3891 = rt_retain(vn_t15040);
VN_OWN Val v_3892 = rt_retain(vn_t15041);
VN_OWN Val v_3893 = rt_retain(vn_t15042);
vn_t15043 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15044 = rt_retain(v_3891);
VN_OWN Val vn_t15045 = rt_retain(v_3892);
rt_retain(vn_bool(rt_ge(vn_t15044, vn_t15045)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3893);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3894 = ({
VN_OWN Val vn_t15046 = rt_retain(v_3890);
VN_OWN Val vn_t15047 = rt_retain(v_3891);
rt_str_at(vn_t15046, vn_t15047);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15048 = rt_retain(v_3894);
VN_OWN Val vn_t15049 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t15048, vn_t15049)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_3889);
Val vn_ta_1 = rt_retain(v_3890);
Val vn_ta_2 = ({
VN_OWN Val vn_t15050 = rt_retain(v_3891);
VN_OWN Val vn_t15051 = rt_int((int64_t)1LL);
rt_add(vn_t15050, vn_t15051);
});
Val vn_ta_3 = rt_retain(v_3892);
Val vn_ta_4 = rt_retain(v_3893);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val v_3895 = ({
VN_OWN Val vn_t15052 = rt_retain(v_3894);
rt_call_top(fn_680_hexDigitVal, 1, (Val[]){vn_t15052});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15053 = rt_retain(v_3895);
VN_OWN Val vn_t15054 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t15053, vn_t15054)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15055 = rt_retain(v_3895);
VN_OWN Val vn_t15056 = rt_retain(v_3889);
rt_retain(vn_bool(rt_ge(vn_t15055, vn_t15056)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15057 = ({
VN_OWN Val vn_t15058 = rt_str_new("invalid integer literal: ", 25);
VN_OWN Val vn_t15059 = rt_retain(v_3890);
rt_str_concat(vn_t15058, vn_t15059);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15057});
}
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_3889);
Val vn_ta_1 = rt_retain(v_3890);
Val vn_ta_2 = ({
VN_OWN Val vn_t15060 = rt_retain(v_3891);
VN_OWN Val vn_t15061 = rt_int((int64_t)1LL);
rt_add(vn_t15060, vn_t15061);
});
Val vn_ta_3 = rt_retain(v_3892);
Val vn_ta_4 = ({
VN_OWN Val vn_t15062 = ({
VN_OWN Val vn_t15064 = rt_retain(v_3893);
VN_OWN Val vn_t15065 = rt_retain(v_3889);
rt_mul(vn_t15064, vn_t15065);
});
VN_OWN Val vn_t15063 = rt_retain(v_3895);
rt_add(vn_t15062, vn_t15063);
});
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
if (!vn_t15043) rt_match_fail();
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
Val fn_682_parseIntLiteral(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15066 = rt_retain(args[0]);
int vn_t15067 = 0;
if (!vn_t15067) {
VN_OWN Val v_3896 = rt_retain(vn_t15066);
vn_t15067 = 1;
{
{ VN_OWN Val v_3897 = ({
VN_OWN Val vn_t15068 = rt_retain(v_3896);
rt_str_length(vn_t15068);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15069 = rt_retain(v_3897);
VN_OWN Val vn_t15070 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ge(vn_t15069, vn_t15070)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15071 = ({
VN_OWN Val vn_t15073 = rt_retain(v_3896);
VN_OWN Val vn_t15074 = rt_int((int64_t)0LL);
rt_str_at(vn_t15073, vn_t15074);
});
VN_OWN Val vn_t15072 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_eq(vn_t15071, vn_t15072)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3898 = ({
VN_OWN Val vn_t15075 = rt_retain(v_3896);
VN_OWN Val vn_t15076 = rt_int((int64_t)1LL);
rt_str_at(vn_t15075, vn_t15076);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15077 = rt_retain(v_3898);
VN_OWN Val vn_t15078 = rt_int((int64_t)120LL);
rt_retain(vn_bool(rt_eq(vn_t15077, vn_t15078)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15079 = rt_retain(v_3898);
VN_OWN Val vn_t15080 = rt_int((int64_t)88LL);
rt_retain(vn_bool(rt_eq(vn_t15079, vn_t15080)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15081 = rt_int((int64_t)16LL);
VN_OWN Val vn_t15082 = rt_retain(v_3896);
VN_OWN Val vn_t15083 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15084 = rt_retain(v_3897);
VN_OWN Val vn_t15085 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_681_digitsVal, 5, (Val[]){vn_t15081, vn_t15082, vn_t15083, vn_t15084, vn_t15085});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15086 = rt_retain(v_3898);
VN_OWN Val vn_t15087 = rt_int((int64_t)98LL);
rt_retain(vn_bool(rt_eq(vn_t15086, vn_t15087)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15088 = rt_retain(v_3898);
VN_OWN Val vn_t15089 = rt_int((int64_t)66LL);
rt_retain(vn_bool(rt_eq(vn_t15088, vn_t15089)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15090 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15091 = rt_retain(v_3896);
VN_OWN Val vn_t15092 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15093 = rt_retain(v_3897);
VN_OWN Val vn_t15094 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_681_digitsVal, 5, (Val[]){vn_t15090, vn_t15091, vn_t15092, vn_t15093, vn_t15094});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15095 = rt_retain(v_3898);
VN_OWN Val vn_t15096 = rt_int((int64_t)111LL);
rt_retain(vn_bool(rt_eq(vn_t15095, vn_t15096)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15097 = rt_retain(v_3898);
VN_OWN Val vn_t15098 = rt_int((int64_t)79LL);
rt_retain(vn_bool(rt_eq(vn_t15097, vn_t15098)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15099 = rt_int((int64_t)8LL);
VN_OWN Val vn_t15100 = rt_retain(v_3896);
VN_OWN Val vn_t15101 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15102 = rt_retain(v_3897);
VN_OWN Val vn_t15103 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_681_digitsVal, 5, (Val[]){vn_t15099, vn_t15100, vn_t15101, vn_t15102, vn_t15103});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15104 = rt_int((int64_t)10LL);
VN_OWN Val vn_t15105 = rt_retain(v_3896);
VN_OWN Val vn_t15106 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15107 = rt_retain(v_3897);
VN_OWN Val vn_t15108 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_681_digitsVal, 5, (Val[]){vn_t15104, vn_t15105, vn_t15106, vn_t15107, vn_t15108});
}
goto vn_loop_done;

}
}

}
}

}
}

}

} else {
{
VN_OWN Val vn_t15109 = rt_int((int64_t)10LL);
VN_OWN Val vn_t15110 = rt_retain(v_3896);
VN_OWN Val vn_t15111 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15112 = rt_retain(v_3897);
VN_OWN Val vn_t15113 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_681_digitsVal, 5, (Val[]){vn_t15109, vn_t15110, vn_t15111, vn_t15112, vn_t15113});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t15067) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_683_lscanHexCode(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15114 = rt_retain(args[0]);
VN_OWN Val vn_t15115 = rt_retain(args[1]);
int vn_t15116 = 0;
if (!vn_t15116) {
VN_OWN Val v_3899 = rt_retain(vn_t15114);
VN_OWN Val v_3900 = rt_retain(vn_t15115);
vn_t15116 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15117 = rt_retain(v_3899);
VN_OWN Val vn_t15118 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t15117, vn_t15118)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3900);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3901 = ({
VN_OWN Val vn_t15119 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15119});
});
{ VN_OWN Val v_3902 = ({
VN_OWN Val vn_t15120 = rt_retain(v_3901);
rt_call_top(fn_680_hexDigitVal, 1, (Val[]){vn_t15120});
});
{ VN_OWN Val v_3903 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15121 = rt_retain(v_3902);
VN_OWN Val vn_t15122 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t15121, vn_t15122)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15123 = rt_str_new("invalid hex escape", 18);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15123});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3904 = ({
VN_OWN Val vn_t15124 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15124});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t15125 = rt_retain(v_3899);
VN_OWN Val vn_t15126 = rt_int((int64_t)1LL);
rt_sub(vn_t15125, vn_t15126);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t15127 = ({
VN_OWN Val vn_t15129 = rt_retain(v_3900);
VN_OWN Val vn_t15130 = rt_int((int64_t)16LL);
rt_mul(vn_t15129, vn_t15130);
});
VN_OWN Val vn_t15128 = rt_retain(v_3902);
rt_add(vn_t15127, vn_t15128);
});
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
if (!vn_t15116) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_684_utf8FromCode(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15131 = rt_retain(args[0]);
int vn_t15132 = 0;
if (!vn_t15132) {
VN_OWN Val v_3905 = rt_retain(vn_t15131);
vn_t15132 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15133 = rt_retain(v_3905);
VN_OWN Val vn_t15134 = rt_int((int64_t)128LL);
rt_retain(vn_bool(rt_lt(vn_t15133, vn_t15134)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15135 = rt_retain(v_3905);
rt_str_from_code(vn_t15135);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15136 = rt_retain(v_3905);
VN_OWN Val vn_t15137 = rt_int((int64_t)2048LL);
rt_retain(vn_bool(rt_lt(vn_t15136, vn_t15137)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15138 = ({
VN_OWN Val vn_t15140 = ({
VN_OWN Val vn_t15141 = rt_int((int64_t)192LL);
VN_OWN Val vn_t15142 = ({
VN_OWN Val vn_t15143 = rt_retain(v_3905);
VN_OWN Val vn_t15144 = rt_int((int64_t)64LL);
rt_div(vn_t15143, vn_t15144);
});
rt_add(vn_t15141, vn_t15142);
});
rt_str_from_code(vn_t15140);
});
VN_OWN Val vn_t15139 = ({
VN_OWN Val vn_t15145 = ({
VN_OWN Val vn_t15146 = rt_int((int64_t)128LL);
VN_OWN Val vn_t15147 = ({
VN_OWN Val vn_t15148 = rt_retain(v_3905);
VN_OWN Val vn_t15149 = rt_int((int64_t)64LL);
rt_mod(vn_t15148, vn_t15149);
});
rt_add(vn_t15146, vn_t15147);
});
rt_str_from_code(vn_t15145);
});
rt_str_concat(vn_t15138, vn_t15139);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t15150 = ({
VN_OWN Val vn_t15152 = ({
VN_OWN Val vn_t15154 = ({
VN_OWN Val vn_t15155 = rt_int((int64_t)224LL);
VN_OWN Val vn_t15156 = ({
VN_OWN Val vn_t15157 = rt_retain(v_3905);
VN_OWN Val vn_t15158 = rt_int((int64_t)4096LL);
rt_div(vn_t15157, vn_t15158);
});
rt_add(vn_t15155, vn_t15156);
});
rt_str_from_code(vn_t15154);
});
VN_OWN Val vn_t15153 = ({
VN_OWN Val vn_t15159 = ({
VN_OWN Val vn_t15160 = rt_int((int64_t)128LL);
VN_OWN Val vn_t15161 = ({
VN_OWN Val vn_t15162 = ({
VN_OWN Val vn_t15164 = rt_retain(v_3905);
VN_OWN Val vn_t15165 = rt_int((int64_t)64LL);
rt_div(vn_t15164, vn_t15165);
});
VN_OWN Val vn_t15163 = rt_int((int64_t)64LL);
rt_mod(vn_t15162, vn_t15163);
});
rt_add(vn_t15160, vn_t15161);
});
rt_str_from_code(vn_t15159);
});
rt_str_concat(vn_t15152, vn_t15153);
});
VN_OWN Val vn_t15151 = ({
VN_OWN Val vn_t15166 = ({
VN_OWN Val vn_t15167 = rt_int((int64_t)128LL);
VN_OWN Val vn_t15168 = ({
VN_OWN Val vn_t15169 = rt_retain(v_3905);
VN_OWN Val vn_t15170 = rt_int((int64_t)64LL);
rt_mod(vn_t15169, vn_t15170);
});
rt_add(vn_t15167, vn_t15168);
});
rt_str_from_code(vn_t15166);
});
rt_str_concat(vn_t15150, vn_t15151);
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t15132) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_685_escapeChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15171 = rt_retain(args[0]);
int vn_t15172 = 0;
if (!vn_t15172) {
VN_OWN Val v_3906 = rt_retain(vn_t15171);
vn_t15172 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15173 = rt_retain(v_3906);
VN_OWN Val vn_t15174 = rt_int((int64_t)110LL);
rt_retain(vn_bool(rt_eq(vn_t15173, vn_t15174)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\n", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15175 = rt_retain(v_3906);
VN_OWN Val vn_t15176 = rt_int((int64_t)116LL);
rt_retain(vn_bool(rt_eq(vn_t15175, vn_t15176)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\t", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15177 = rt_retain(v_3906);
VN_OWN Val vn_t15178 = rt_int((int64_t)114LL);
rt_retain(vn_bool(rt_eq(vn_t15177, vn_t15178)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\r", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15179 = rt_retain(v_3906);
VN_OWN Val vn_t15180 = rt_int((int64_t)98LL);
rt_retain(vn_bool(rt_eq(vn_t15179, vn_t15180)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15181 = rt_int((int64_t)8LL);
rt_str_from_code(vn_t15181);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15182 = rt_retain(v_3906);
VN_OWN Val vn_t15183 = rt_int((int64_t)102LL);
rt_retain(vn_bool(rt_eq(vn_t15182, vn_t15183)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15184 = rt_int((int64_t)12LL);
rt_str_from_code(vn_t15184);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15185 = rt_retain(v_3906);
VN_OWN Val vn_t15186 = rt_int((int64_t)118LL);
rt_retain(vn_bool(rt_eq(vn_t15185, vn_t15186)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15187 = rt_int((int64_t)11LL);
rt_str_from_code(vn_t15187);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15188 = rt_retain(v_3906);
VN_OWN Val vn_t15189 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_eq(vn_t15188, vn_t15189)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15190 = rt_int((int64_t)7LL);
rt_str_from_code(vn_t15190);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15191 = rt_retain(v_3906);
VN_OWN Val vn_t15192 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15191, vn_t15192)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\\", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15193 = rt_retain(v_3906);
VN_OWN Val vn_t15194 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15193, vn_t15194)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\"", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15195 = rt_retain(v_3906);
VN_OWN Val vn_t15196 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15195, vn_t15196)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("'", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15197 = rt_retain(v_3906);
VN_OWN Val vn_t15198 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_eq(vn_t15197, vn_t15198)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15199 = rt_int((int64_t)0LL);
rt_str_from_code(vn_t15199);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15200 = ({
VN_OWN Val vn_t15201 = rt_str_new("unsupported escape \\", 20);
VN_OWN Val vn_t15202 = ({
VN_OWN Val vn_t15203 = rt_retain(v_3906);
rt_str_from_code(vn_t15203);
});
rt_str_concat(vn_t15201, vn_t15202);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15200});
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
if (!vn_t15172) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_686_lscanStringEscapePiece(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15204 = rt_retain(args[0]);
int vn_t15205 = 0;
if (!vn_t15205) {
if (rt_is_adt(vn_t15204) && rt_adt_tag(vn_t15204) == 0) {
vn_t15205 = 1;
{
{ VN_OWN Val v_3907 = ({
VN_OWN Val vn_t15206 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15206});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15207 = rt_retain(v_3907);
VN_OWN Val vn_t15208 = ({
VN_OWN Val vn_t15209 = rt_int((int64_t)1LL);
rt_neg(vn_t15209);
});
rt_retain(vn_bool(rt_eq(vn_t15207, vn_t15208)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15210 = rt_str_new("unterminated escape", 19);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15210});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15211 = rt_retain(v_3907);
VN_OWN Val vn_t15212 = rt_int((int64_t)120LL);
rt_retain(vn_bool(rt_eq(vn_t15211, vn_t15212)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3908 = ({
VN_OWN Val vn_t15213 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15213});
});
{ VN_OWN Val v_3909 = ({
VN_OWN Val vn_t15214 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15215 = rt_int((int64_t)0LL);
rt_call_top(fn_683_lscanHexCode, 2, (Val[]){vn_t15214, vn_t15215});
});
vn_result = ({
VN_OWN Val vn_t15216 = rt_retain(v_3909);
rt_str_from_code(vn_t15216);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15217 = rt_retain(v_3907);
VN_OWN Val vn_t15218 = rt_int((int64_t)117LL);
rt_retain(vn_bool(rt_eq(vn_t15217, vn_t15218)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3910 = ({
VN_OWN Val vn_t15219 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15219});
});
{ VN_OWN Val v_3911 = ({
VN_OWN Val vn_t15220 = rt_int((int64_t)4LL);
VN_OWN Val vn_t15221 = rt_int((int64_t)0LL);
rt_call_top(fn_683_lscanHexCode, 2, (Val[]){vn_t15220, vn_t15221});
});
{
VN_OWN Val vn_t15222 = rt_retain(v_3911);
vn_result = rt_tail_make(fn_684_utf8FromCode, 1, (Val[]){vn_t15222});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_3912 = ({
VN_OWN Val vn_t15223 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15223});
});
{
VN_OWN Val vn_t15224 = rt_retain(v_3907);
vn_result = rt_tail_make(fn_685_escapeChar, 1, (Val[]){vn_t15224});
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
if (!vn_t15205) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_687_escapeCharCode(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15225 = rt_retain(args[0]);
int vn_t15226 = 0;
if (!vn_t15226) {
VN_OWN Val v_3913 = rt_retain(vn_t15225);
vn_t15226 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15227 = rt_retain(v_3913);
VN_OWN Val vn_t15228 = rt_int((int64_t)110LL);
rt_retain(vn_bool(rt_eq(vn_t15227, vn_t15228)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)10LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15229 = rt_retain(v_3913);
VN_OWN Val vn_t15230 = rt_int((int64_t)116LL);
rt_retain(vn_bool(rt_eq(vn_t15229, vn_t15230)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)9LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15231 = rt_retain(v_3913);
VN_OWN Val vn_t15232 = rt_int((int64_t)114LL);
rt_retain(vn_bool(rt_eq(vn_t15231, vn_t15232)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)13LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15233 = rt_retain(v_3913);
VN_OWN Val vn_t15234 = rt_int((int64_t)98LL);
rt_retain(vn_bool(rt_eq(vn_t15233, vn_t15234)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)8LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15235 = rt_retain(v_3913);
VN_OWN Val vn_t15236 = rt_int((int64_t)102LL);
rt_retain(vn_bool(rt_eq(vn_t15235, vn_t15236)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)12LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15237 = rt_retain(v_3913);
VN_OWN Val vn_t15238 = rt_int((int64_t)118LL);
rt_retain(vn_bool(rt_eq(vn_t15237, vn_t15238)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)11LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15239 = rt_retain(v_3913);
VN_OWN Val vn_t15240 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_eq(vn_t15239, vn_t15240)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)7LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15241 = rt_retain(v_3913);
VN_OWN Val vn_t15242 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15241, vn_t15242)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)92LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15243 = rt_retain(v_3913);
VN_OWN Val vn_t15244 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15243, vn_t15244)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)34LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15245 = rt_retain(v_3913);
VN_OWN Val vn_t15246 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15245, vn_t15246)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)39LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15247 = rt_retain(v_3913);
VN_OWN Val vn_t15248 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_eq(vn_t15247, vn_t15248)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15249 = ({
VN_OWN Val vn_t15250 = rt_str_new("unsupported escape \\", 20);
VN_OWN Val vn_t15251 = ({
VN_OWN Val vn_t15252 = rt_retain(v_3913);
rt_str_from_code(vn_t15252);
});
rt_str_concat(vn_t15250, vn_t15251);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15249});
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
if (!vn_t15226) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_688_lscanCharLit(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15253 = rt_retain(args[0]);
VN_OWN Val vn_t15254 = rt_retain(args[1]);
int vn_t15255 = 0;
if (!vn_t15255) {
VN_OWN Val v_3914 = rt_retain(vn_t15253);
VN_OWN Val v_3915 = rt_retain(vn_t15254);
vn_t15255 = 1;
{
{ VN_OWN Val v_3916 = ({
VN_OWN Val vn_t15256 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15256});
});
{ VN_OWN Val v_3917 = ({
VN_OWN Val vn_t15257 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15257});
});
{ VN_OWN Val v_3918 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15258 = rt_retain(v_3917);
VN_OWN Val vn_t15259 = ({
VN_OWN Val vn_t15260 = rt_int((int64_t)1LL);
rt_neg(vn_t15260);
});
rt_retain(vn_bool(rt_eq(vn_t15258, vn_t15259)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15261 = rt_retain(v_3917);
VN_OWN Val vn_t15262 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15261, vn_t15262)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15263 = rt_retain(v_3917);
VN_OWN Val vn_t15264 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15263, vn_t15264)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15265 = rt_str_new("invalid character literal", 25);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15265});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3919 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15266 = rt_retain(v_3917);
VN_OWN Val vn_t15267 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15266, vn_t15267)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3920 = ({
VN_OWN Val vn_t15268 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15268});
});
({
VN_OWN Val v_3921 = ({
VN_OWN Val vn_t15269 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15269});
});
({
VN_OWN Val v_3922 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15270 = rt_retain(v_3921);
VN_OWN Val vn_t15271 = ({
VN_OWN Val vn_t15272 = rt_int((int64_t)1LL);
rt_neg(vn_t15272);
});
rt_retain(vn_bool(rt_eq(vn_t15270, vn_t15271)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15273 = rt_str_new("unterminated character escape", 29);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15273});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15274 = rt_retain(v_3921);
VN_OWN Val vn_t15275 = rt_int((int64_t)120LL);
rt_retain(vn_bool(rt_eq(vn_t15274, vn_t15275)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3923 = ({
VN_OWN Val vn_t15276 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15276});
});
({
VN_OWN Val vn_t15277 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15278 = rt_int((int64_t)0LL);
rt_call_top(fn_683_lscanHexCode, 2, (Val[]){vn_t15277, vn_t15278});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15279 = rt_retain(v_3921);
VN_OWN Val vn_t15280 = rt_int((int64_t)117LL);
rt_retain(vn_bool(rt_eq(vn_t15279, vn_t15280)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3924 = ({
VN_OWN Val vn_t15281 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15281});
});
({
VN_OWN Val vn_t15282 = rt_int((int64_t)4LL);
VN_OWN Val vn_t15283 = rt_int((int64_t)0LL);
rt_call_top(fn_683_lscanHexCode, 2, (Val[]){vn_t15282, vn_t15283});
});
})) : (({
VN_OWN Val v_3925 = ({
VN_OWN Val vn_t15284 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15284});
});
({
VN_OWN Val vn_t15285 = rt_retain(v_3921);
rt_call_top(fn_687_escapeCharCode, 1, (Val[]){vn_t15285});
});
}));
}));
});
});
});
})) : (({
VN_OWN Val v_3926 = ({
VN_OWN Val vn_t15286 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15286});
});
rt_retain(v_3917);
}));
});
{ VN_OWN Val v_3927 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15287 = ({
VN_OWN Val vn_t15289 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15289});
});
VN_OWN Val vn_t15288 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_ne(vn_t15287, vn_t15288)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15290 = rt_str_new("unterminated character literal", 30);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15290});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3928 = ({
VN_OWN Val vn_t15291 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15291});
});
{
VN_OWN Val vn_t15292 = rt_retain(g_ctor_26);
VN_OWN Val vn_t15293 = rt_retain(v_3919);
VN_OWN Val vn_t15294 = rt_retain(v_3914);
VN_OWN Val vn_t15295 = rt_retain(v_3915);
vn_result = rt_tail_make(fn_658_lemit, 4, (Val[]){vn_t15292, vn_t15293, vn_t15294, vn_t15295});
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
if (!vn_t15255) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_689_lscanString(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15296 = rt_retain(args[0]);
VN_OWN Val vn_t15297 = rt_retain(args[1]);
int vn_t15298 = 0;
if (!vn_t15298) {
VN_OWN Val v_3929 = rt_retain(vn_t15296);
VN_OWN Val v_3930 = rt_retain(vn_t15297);
vn_t15298 = 1;
{
{ VN_OWN Val v_3931 = ({
VN_OWN Val vn_t15299 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15299});
});
{ VN_OWN Val v_3932 = ({
VN_OWN Val vn_t15300 = rt_retain(g_ctor_0);
rt_array_new(vn_t15300);
});
{ VN_OWN Val v_3933 = ({
VN_OWN Val vn_t15301 = rt_retain(g_ctor_0);
rt_array_new(vn_t15301);
});
{
VN_OWN Val vn_t15302 = rt_retain(v_3929);
VN_OWN Val vn_t15303 = rt_retain(v_3930);
VN_OWN Val vn_t15304 = rt_retain(v_3932);
VN_OWN Val vn_t15305 = rt_retain(v_3933);
vn_result = rt_tail_make(fn_692_lscanStringLoop, 4, (Val[]){vn_t15302, vn_t15303, vn_t15304, vn_t15305});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t15298) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_690_lscanTripleString(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15306 = rt_retain(args[0]);
VN_OWN Val vn_t15307 = rt_retain(args[1]);
int vn_t15308 = 0;
if (!vn_t15308) {
VN_OWN Val v_3934 = rt_retain(vn_t15306);
VN_OWN Val v_3935 = rt_retain(vn_t15307);
vn_t15308 = 1;
{
{ VN_OWN Val v_3936 = ({
VN_OWN Val vn_t15309 = rt_int((int64_t)3LL);
rt_call_top(fn_654_ladvanceN, 1, (Val[]){vn_t15309});
});
{ VN_OWN Val v_3937 = ({
VN_OWN Val vn_t15310 = rt_retain(g_ctor_0);
rt_array_new(vn_t15310);
});
{ VN_OWN Val v_3938 = ({
VN_OWN Val vn_t15311 = rt_retain(g_ctor_0);
rt_array_new(vn_t15311);
});
{
VN_OWN Val vn_t15312 = rt_retain(v_3934);
VN_OWN Val vn_t15313 = rt_retain(v_3935);
VN_OWN Val vn_t15314 = rt_retain(v_3937);
VN_OWN Val vn_t15315 = rt_retain(v_3938);
vn_result = rt_tail_make(fn_691_lscanTripleStringLoop, 4, (Val[]){vn_t15312, vn_t15313, vn_t15314, vn_t15315});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t15308) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_691_lscanTripleStringLoop(Val *env, Val *args) {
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
VN_OWN Val vn_t15316 = rt_retain(args[0]);
VN_OWN Val vn_t15317 = rt_retain(args[1]);
VN_OWN Val vn_t15318 = rt_retain(args[2]);
VN_OWN Val vn_t15319 = rt_retain(args[3]);
int vn_t15320 = 0;
if (!vn_t15320) {
VN_OWN Val v_3939 = rt_retain(vn_t15316);
VN_OWN Val v_3940 = rt_retain(vn_t15317);
VN_OWN Val v_3941 = rt_retain(vn_t15318);
VN_OWN Val v_3942 = rt_retain(vn_t15319);
vn_t15320 = 1;
{
{ VN_OWN Val v_3943 = ({
VN_OWN Val vn_t15321 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15321});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15322 = rt_retain(v_3943);
VN_OWN Val vn_t15323 = ({
VN_OWN Val vn_t15324 = rt_int((int64_t)1LL);
rt_neg(vn_t15324);
});
rt_retain(vn_bool(rt_eq(vn_t15322, vn_t15323)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15325 = rt_str_new("unterminated triple-quoted string literal", 41);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15325});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15326 = rt_retain(v_3943);
VN_OWN Val vn_t15327 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15326, vn_t15327)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15328 = ({
VN_OWN Val vn_t15330 = rt_int((int64_t)1LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15330});
});
VN_OWN Val vn_t15329 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15328, vn_t15329)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15331 = ({
VN_OWN Val vn_t15333 = rt_int((int64_t)2LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15333});
});
VN_OWN Val vn_t15332 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15331, vn_t15332)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3944 = ({
VN_OWN Val vn_t15334 = rt_int((int64_t)3LL);
rt_call_top(fn_654_ladvanceN, 1, (Val[]){vn_t15334});
});
{ VN_OWN Val v_3945 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15335 = ({
VN_OWN Val vn_t15337 = rt_retain(v_3942);
rt_array_length(vn_t15337);
});
VN_OWN Val vn_t15336 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t15335, vn_t15336)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15338 = rt_retain(v_3941);
VN_OWN Val vn_t15339 = ({
VN_OWN Val vn_t15340 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15341 = ({
VN_OWN Val vn_t15342 = rt_retain(v_3942);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t15342});
});
rt_alloc_rec(2, (const uint32_t[]){110, 111}, (const Val[]){vn_t15340, vn_t15341});
});
(rt_array_push(vn_t15338, vn_t15339), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3946 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15343 = ({
VN_OWN Val vn_t15345 = rt_retain(v_3941);
rt_array_length(vn_t15345);
});
VN_OWN Val vn_t15344 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15343, vn_t15344)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15346 = rt_retain(v_3941);
VN_OWN Val vn_t15347 = ({
VN_OWN Val vn_t15348 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15349 = rt_str_new("", 0);
rt_alloc_rec(2, (const uint32_t[]){110, 111}, (const Val[]){vn_t15348, vn_t15349});
});
(rt_array_push(vn_t15346, vn_t15347), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t15350 = rt_retain(g_ctor_20);
VN_OWN Val vn_t15351 = rt_retain(v_3941);
VN_OWN Val vn_t15352 = rt_retain(v_3939);
VN_OWN Val vn_t15353 = rt_retain(v_3940);
vn_result = rt_tail_make(fn_658_lemit, 4, (Val[]){vn_t15350, vn_t15351, vn_t15352, vn_t15353});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15354 = rt_retain(v_3943);
VN_OWN Val vn_t15355 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15354, vn_t15355)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3947 = ({
VN_OWN Val vn_t15356 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15356});
});
{ VN_OWN Val v_3948 = ({
VN_OWN Val vn_t15357 = rt_retain(v_3942);
VN_OWN Val vn_t15358 = ({
VN_OWN Val vn_t15359 = rt_retain(g_ctor_0);
rt_call_top(fn_686_lscanStringEscapePiece, 1, (Val[]){vn_t15359});
});
(rt_array_push(vn_t15357, vn_t15358), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3939);
Val vn_ta_1 = rt_retain(v_3940);
Val vn_ta_2 = rt_retain(v_3941);
Val vn_ta_3 = rt_retain(v_3942);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15360 = rt_retain(v_3943);
VN_OWN Val vn_t15361 = rt_int((int64_t)36LL);
rt_retain(vn_bool(rt_eq(vn_t15360, vn_t15361)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15362 = ({
VN_OWN Val vn_t15364 = rt_int((int64_t)1LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15364});
});
VN_OWN Val vn_t15363 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t15362, vn_t15363)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3949 = ({
VN_OWN Val vn_t15365 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15365});
});
{ VN_OWN Val v_3950 = ({
VN_OWN Val vn_t15366 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15366});
});
{ VN_OWN Val v_3951 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15367 = ({
VN_OWN Val vn_t15369 = rt_retain(v_3942);
rt_array_length(vn_t15369);
});
VN_OWN Val vn_t15368 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t15367, vn_t15368)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15370 = rt_retain(v_3941);
VN_OWN Val vn_t15371 = ({
VN_OWN Val vn_t15372 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15373 = ({
VN_OWN Val vn_t15374 = rt_retain(v_3942);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t15374});
});
rt_alloc_rec(2, (const uint32_t[]){110, 111}, (const Val[]){vn_t15372, vn_t15373});
});
(rt_array_push(vn_t15370, vn_t15371), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3952 = ({
VN_OWN Val vn_t15375 = rt_retain(g_ctor_0);
rt_call_top(fn_693_lscanInterpBody, 1, (Val[]){vn_t15375});
});
{ VN_OWN Val v_3953 = ({
VN_OWN Val vn_t15376 = rt_retain(v_3941);
VN_OWN Val vn_t15377 = ({
VN_OWN Val vn_t15378 = rt_int((int64_t)1LL);
VN_OWN Val vn_t15379 = rt_retain(v_3952);
rt_alloc_rec(2, (const uint32_t[]){110, 111}, (const Val[]){vn_t15378, vn_t15379});
});
(rt_array_push(vn_t15376, vn_t15377), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3939);
Val vn_ta_1 = rt_retain(v_3940);
Val vn_ta_2 = rt_retain(v_3941);
Val vn_ta_3 = ({
VN_OWN Val vn_t15380 = rt_retain(g_ctor_0);
rt_array_new(vn_t15380);
});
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

} else {
{ VN_OWN Val v_3954 = ({
VN_OWN Val vn_t15381 = rt_retain(v_3942);
VN_OWN Val vn_t15382 = ({
VN_OWN Val vn_t15383 = rt_retain(v_3943);
rt_str_from_code(vn_t15383);
});
(rt_array_push(vn_t15381, vn_t15382), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3955 = ({
VN_OWN Val vn_t15384 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15384});
});
Val vn_ta_0 = rt_retain(v_3939);
Val vn_ta_1 = rt_retain(v_3940);
Val vn_ta_2 = rt_retain(v_3941);
Val vn_ta_3 = rt_retain(v_3942);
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
if (!vn_t15320) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_692_lscanStringLoop(Val *env, Val *args) {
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
VN_OWN Val vn_t15385 = rt_retain(args[0]);
VN_OWN Val vn_t15386 = rt_retain(args[1]);
VN_OWN Val vn_t15387 = rt_retain(args[2]);
VN_OWN Val vn_t15388 = rt_retain(args[3]);
int vn_t15389 = 0;
if (!vn_t15389) {
VN_OWN Val v_3956 = rt_retain(vn_t15385);
VN_OWN Val v_3957 = rt_retain(vn_t15386);
VN_OWN Val v_3958 = rt_retain(vn_t15387);
VN_OWN Val v_3959 = rt_retain(vn_t15388);
vn_t15389 = 1;
{
{ VN_OWN Val v_3960 = ({
VN_OWN Val vn_t15390 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15390});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15391 = rt_retain(v_3960);
VN_OWN Val vn_t15392 = ({
VN_OWN Val vn_t15393 = rt_int((int64_t)1LL);
rt_neg(vn_t15393);
});
rt_retain(vn_bool(rt_eq(vn_t15391, vn_t15392)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15394 = rt_retain(v_3960);
VN_OWN Val vn_t15395 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15394, vn_t15395)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15396 = rt_str_new("unterminated string literal", 27);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15396});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15397 = rt_retain(v_3960);
VN_OWN Val vn_t15398 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15397, vn_t15398)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3961 = ({
VN_OWN Val vn_t15399 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15399});
});
{ VN_OWN Val v_3962 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15400 = ({
VN_OWN Val vn_t15402 = rt_retain(v_3959);
rt_array_length(vn_t15402);
});
VN_OWN Val vn_t15401 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t15400, vn_t15401)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15403 = rt_retain(v_3958);
VN_OWN Val vn_t15404 = ({
VN_OWN Val vn_t15405 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15406 = ({
VN_OWN Val vn_t15407 = rt_retain(v_3959);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t15407});
});
rt_alloc_rec(2, (const uint32_t[]){110, 111}, (const Val[]){vn_t15405, vn_t15406});
});
(rt_array_push(vn_t15403, vn_t15404), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3963 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15408 = ({
VN_OWN Val vn_t15410 = rt_retain(v_3958);
rt_array_length(vn_t15410);
});
VN_OWN Val vn_t15409 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15408, vn_t15409)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15411 = rt_retain(v_3958);
VN_OWN Val vn_t15412 = ({
VN_OWN Val vn_t15413 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15414 = rt_str_new("", 0);
rt_alloc_rec(2, (const uint32_t[]){110, 111}, (const Val[]){vn_t15413, vn_t15414});
});
(rt_array_push(vn_t15411, vn_t15412), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t15415 = rt_retain(g_ctor_20);
VN_OWN Val vn_t15416 = rt_retain(v_3958);
VN_OWN Val vn_t15417 = rt_retain(v_3956);
VN_OWN Val vn_t15418 = rt_retain(v_3957);
vn_result = rt_tail_make(fn_658_lemit, 4, (Val[]){vn_t15415, vn_t15416, vn_t15417, vn_t15418});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15419 = rt_retain(v_3960);
VN_OWN Val vn_t15420 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15419, vn_t15420)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3964 = ({
VN_OWN Val vn_t15421 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15421});
});
{ VN_OWN Val v_3965 = ({
VN_OWN Val vn_t15422 = rt_retain(v_3959);
VN_OWN Val vn_t15423 = ({
VN_OWN Val vn_t15424 = rt_retain(g_ctor_0);
rt_call_top(fn_686_lscanStringEscapePiece, 1, (Val[]){vn_t15424});
});
(rt_array_push(vn_t15422, vn_t15423), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3956);
Val vn_ta_1 = rt_retain(v_3957);
Val vn_ta_2 = rt_retain(v_3958);
Val vn_ta_3 = rt_retain(v_3959);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15425 = rt_retain(v_3960);
VN_OWN Val vn_t15426 = rt_int((int64_t)36LL);
rt_retain(vn_bool(rt_eq(vn_t15425, vn_t15426)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15427 = ({
VN_OWN Val vn_t15429 = rt_int((int64_t)1LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15429});
});
VN_OWN Val vn_t15428 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t15427, vn_t15428)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3966 = ({
VN_OWN Val vn_t15430 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15430});
});
{ VN_OWN Val v_3967 = ({
VN_OWN Val vn_t15431 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15431});
});
{ VN_OWN Val v_3968 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15432 = ({
VN_OWN Val vn_t15434 = rt_retain(v_3959);
rt_array_length(vn_t15434);
});
VN_OWN Val vn_t15433 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t15432, vn_t15433)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15435 = rt_retain(v_3958);
VN_OWN Val vn_t15436 = ({
VN_OWN Val vn_t15437 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15438 = ({
VN_OWN Val vn_t15439 = rt_retain(v_3959);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t15439});
});
rt_alloc_rec(2, (const uint32_t[]){110, 111}, (const Val[]){vn_t15437, vn_t15438});
});
(rt_array_push(vn_t15435, vn_t15436), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3969 = ({
VN_OWN Val vn_t15440 = rt_retain(g_ctor_0);
rt_call_top(fn_693_lscanInterpBody, 1, (Val[]){vn_t15440});
});
{ VN_OWN Val v_3970 = ({
VN_OWN Val vn_t15441 = rt_retain(v_3958);
VN_OWN Val vn_t15442 = ({
VN_OWN Val vn_t15443 = rt_int((int64_t)1LL);
VN_OWN Val vn_t15444 = rt_retain(v_3969);
rt_alloc_rec(2, (const uint32_t[]){110, 111}, (const Val[]){vn_t15443, vn_t15444});
});
(rt_array_push(vn_t15441, vn_t15442), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3956);
Val vn_ta_1 = rt_retain(v_3957);
Val vn_ta_2 = rt_retain(v_3958);
Val vn_ta_3 = ({
VN_OWN Val vn_t15445 = rt_retain(g_ctor_0);
rt_array_new(vn_t15445);
});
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

} else {
{ VN_OWN Val v_3971 = ({
VN_OWN Val vn_t15446 = rt_retain(v_3959);
VN_OWN Val vn_t15447 = ({
VN_OWN Val vn_t15448 = rt_retain(v_3960);
rt_str_from_code(vn_t15448);
});
(rt_array_push(vn_t15446, vn_t15447), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3972 = ({
VN_OWN Val vn_t15449 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15449});
});
Val vn_ta_0 = rt_retain(v_3956);
Val vn_ta_1 = rt_retain(v_3957);
Val vn_ta_2 = rt_retain(v_3958);
Val vn_ta_3 = rt_retain(v_3959);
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
if (!vn_t15389) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_693_lscanInterpBody(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15450 = rt_retain(args[0]);
int vn_t15451 = 0;
if (!vn_t15451) {
if (rt_is_adt(vn_t15450) && rt_adt_tag(vn_t15450) == 0) {
vn_t15451 = 1;
{
{ VN_OWN Val v_3973 = ({
VN_OWN Val vn_t15452 = rt_int((int64_t)1LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15452});
});
{ VN_OWN Val v_3974 = ({
VN_OWN Val vn_t15453 = rt_retain(v_3973);
VN_OWN Val vn_t15454 = rt_int((int64_t)1LL);
VN_OWN Val vn_t15455 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15456 = rt_int((int64_t)0LL);
rt_call_top(fn_694_lscanInterpGo, 4, (Val[]){vn_t15453, vn_t15454, vn_t15455, vn_t15456});
});
vn_result = rt_retain(v_3974);
goto vn_loop_done;

}

}

}


}
}
if (!vn_t15451) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_694_lscanInterpGo(Val *env, Val *args) {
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
VN_OWN Val vn_t15457 = rt_retain(args[0]);
VN_OWN Val vn_t15458 = rt_retain(args[1]);
VN_OWN Val vn_t15459 = rt_retain(args[2]);
VN_OWN Val vn_t15460 = rt_retain(args[3]);
int vn_t15461 = 0;
if (!vn_t15461) {
VN_OWN Val v_3975 = rt_retain(vn_t15457);
VN_OWN Val v_3976 = rt_retain(vn_t15458);
VN_OWN Val v_3977 = rt_retain(vn_t15459);
VN_OWN Val v_3978 = rt_retain(vn_t15460);
vn_t15461 = 1;
{
{ VN_OWN Val v_3979 = ({
VN_OWN Val vn_t15462 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15462});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15463 = rt_retain(v_3979);
VN_OWN Val vn_t15464 = ({
VN_OWN Val vn_t15465 = rt_int((int64_t)1LL);
rt_neg(vn_t15465);
});
rt_retain(vn_bool(rt_eq(vn_t15463, vn_t15464)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15466 = rt_str_new("unterminated string interpolation", 33);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15466});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15467 = rt_retain(v_3977);
VN_OWN Val vn_t15468 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15467, vn_t15468)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15469 = rt_retain(v_3978);
VN_OWN Val vn_t15470 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15469, vn_t15470)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3980 = ({
VN_OWN Val vn_t15471 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15471});
});
Val vn_ta_0 = rt_retain(v_3975);
Val vn_ta_1 = rt_retain(v_3976);
Val vn_ta_2 = rt_retain(v_3977);
Val vn_ta_3 = rt_int((int64_t)0LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15472 = rt_retain(v_3979);
VN_OWN Val vn_t15473 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15472, vn_t15473)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3981 = ({
VN_OWN Val vn_t15474 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15474});
});
Val vn_ta_0 = rt_retain(v_3975);
Val vn_ta_1 = rt_retain(v_3976);
Val vn_ta_2 = rt_retain(v_3977);
Val vn_ta_3 = rt_int((int64_t)1LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15475 = rt_retain(v_3979);
VN_OWN Val vn_t15476 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15475, vn_t15476)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3982 = ({
VN_OWN Val vn_t15477 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15477});
});
Val vn_ta_0 = rt_retain(v_3975);
Val vn_ta_1 = rt_retain(v_3976);
Val vn_ta_2 = rt_int((int64_t)0LL);
Val vn_ta_3 = rt_int((int64_t)0LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15478 = rt_retain(v_3979);
VN_OWN Val vn_t15479 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15478, vn_t15479)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15480 = rt_str_new("newline in interpolation string", 31);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15480});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_3983 = ({
VN_OWN Val vn_t15481 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15481});
});
Val vn_ta_0 = rt_retain(v_3975);
Val vn_ta_1 = rt_retain(v_3976);
Val vn_ta_2 = rt_retain(v_3977);
Val vn_ta_3 = rt_int((int64_t)0LL);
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

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15482 = rt_retain(v_3979);
VN_OWN Val vn_t15483 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15482, vn_t15483)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3984 = ({
VN_OWN Val vn_t15484 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15484});
});
Val vn_ta_0 = rt_retain(v_3975);
Val vn_ta_1 = rt_retain(v_3976);
Val vn_ta_2 = rt_int((int64_t)1LL);
Val vn_ta_3 = rt_int((int64_t)0LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15485 = rt_retain(v_3979);
VN_OWN Val vn_t15486 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15485, vn_t15486)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15487 = rt_str_new("newline in string interpolation", 31);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15487});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15488 = rt_retain(v_3979);
VN_OWN Val vn_t15489 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t15488, vn_t15489)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3985 = ({
VN_OWN Val vn_t15490 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15490});
});
Val vn_ta_0 = rt_retain(v_3975);
Val vn_ta_1 = ({
VN_OWN Val vn_t15491 = rt_retain(v_3976);
VN_OWN Val vn_t15492 = rt_int((int64_t)1LL);
rt_add(vn_t15491, vn_t15492);
});
Val vn_ta_2 = rt_int((int64_t)0LL);
Val vn_ta_3 = rt_int((int64_t)0LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15493 = rt_retain(v_3979);
VN_OWN Val vn_t15494 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t15493, vn_t15494)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15495 = rt_retain(v_3976);
VN_OWN Val vn_t15496 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15495, vn_t15496)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3986 = ({
VN_OWN Val vn_t15497 = rt_retain(v_3975);
VN_OWN Val vn_t15498 = ({
VN_OWN Val vn_t15499 = ({
VN_OWN Val vn_t15501 = rt_int((int64_t)1LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15501});
});
VN_OWN Val vn_t15500 = rt_retain(v_3975);
rt_sub(vn_t15499, vn_t15500);
});
VN_OWN Val vn_t15502 = ({
VN_OWN Val vn_t15503 = rt_int((int64_t)0LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15503});
});
rt_str_substring(vn_t15497, vn_t15498, vn_t15502);
});
{ VN_OWN Val v_3987 = ({
VN_OWN Val vn_t15504 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15504});
});
vn_result = rt_retain(v_3986);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_3988 = ({
VN_OWN Val vn_t15505 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15505});
});
Val vn_ta_0 = rt_retain(v_3975);
Val vn_ta_1 = ({
VN_OWN Val vn_t15506 = rt_retain(v_3976);
VN_OWN Val vn_t15507 = rt_int((int64_t)1LL);
rt_sub(vn_t15506, vn_t15507);
});
Val vn_ta_2 = rt_int((int64_t)0LL);
Val vn_ta_3 = rt_int((int64_t)0LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}
}

} else {
{ VN_OWN Val v_3989 = ({
VN_OWN Val vn_t15508 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15508});
});
Val vn_ta_0 = rt_retain(v_3975);
Val vn_ta_1 = rt_retain(v_3976);
Val vn_ta_2 = rt_int((int64_t)0LL);
Val vn_ta_3 = rt_int((int64_t)0LL);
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
if (!vn_t15461) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_696_isOperatorChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15509 = rt_retain(args[0]);
int vn_t15510 = 0;
if (!vn_t15510) {
VN_OWN Val v_4002 = rt_retain(vn_t15509);
vn_t15510 = 1;
{
vn_result = ({
VN_OWN Val vn_t15511 = ({
VN_OWN Val vn_t15513 = rt_str_new("!$%&*+-./:<=>?@^|~", 18);
VN_OWN Val vn_t15514 = rt_retain(v_4002);
rt_call_top(fn_123_charInString, 2, (Val[]){vn_t15513, vn_t15514});
});
VN_OWN Val vn_t15512 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15511, vn_t15512)));
});
goto vn_loop_done;

}

}
if (!vn_t15510) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_697_lscanOperatorChars(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15515 = rt_retain(args[0]);
int vn_t15516 = 0;
if (!vn_t15516) {
if (rt_is_adt(vn_t15515) && rt_adt_tag(vn_t15515) == 0) {
vn_t15516 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15517 = ({
VN_OWN Val vn_t15518 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15518});
});
rt_call_top(fn_696_isOperatorChar, 1, (Val[]){vn_t15517});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4003 = ({
VN_OWN Val vn_t15519 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15519});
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
if (!vn_t15516) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_700_lscanSymbol(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15520 = rt_retain(args[0]);
VN_OWN Val vn_t15521 = rt_retain(args[1]);
int vn_t15522 = 0;
if (!vn_t15522) {
VN_OWN Val v_4010 = rt_retain(vn_t15520);
VN_OWN Val v_4011 = rt_retain(vn_t15521);
vn_t15522 = 1;
{
{ VN_OWN Val v_4012 = ({
VN_OWN Val vn_t15523 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15523});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15524 = rt_retain(v_4012);
rt_call_top(fn_696_isOperatorChar, 1, (Val[]){vn_t15524});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4013 = ({
VN_OWN Val vn_t15525 = rt_int((int64_t)1LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15525});
});
{ VN_OWN Val v_4014 = ({
VN_OWN Val vn_t15526 = rt_retain(g_ctor_0);
rt_call_top(fn_697_lscanOperatorChars, 1, (Val[]){vn_t15526});
});
{ VN_OWN Val v_4015 = ({
VN_OWN Val vn_t15527 = rt_retain(v_4013);
VN_OWN Val vn_t15528 = ({
VN_OWN Val vn_t15529 = ({
VN_OWN Val vn_t15531 = rt_int((int64_t)1LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15531});
});
VN_OWN Val vn_t15530 = rt_retain(v_4013);
rt_sub(vn_t15529, vn_t15530);
});
VN_OWN Val vn_t15532 = ({
VN_OWN Val vn_t15533 = rt_int((int64_t)0LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15533});
});
rt_str_substring(vn_t15527, vn_t15528, vn_t15532);
});
{
VN_OWN Val vn_t15534 = rt_retain(g_ctor_21);
VN_OWN Val vn_t15535 = rt_retain(v_4015);
VN_OWN Val vn_t15536 = rt_retain(v_4010);
VN_OWN Val vn_t15537 = rt_retain(v_4011);
vn_result = rt_tail_make(fn_658_lemit, 4, (Val[]){vn_t15534, vn_t15535, vn_t15536, vn_t15537});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15538 = ({
VN_OWN Val vn_t15540 = get_28_singleSyms();
VN_OWN Val vn_t15541 = rt_retain(v_4012);
rt_call_top(fn_123_charInString, 2, (Val[]){vn_t15540, vn_t15541});
});
VN_OWN Val vn_t15539 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15538, vn_t15539)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4016 = ({
VN_OWN Val vn_t15542 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15542});
});
{ VN_OWN Val v_4017 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15543 = rt_retain(v_4012);
VN_OWN Val vn_t15544 = rt_int((int64_t)40LL);
rt_retain(vn_bool(rt_eq(vn_t15543, vn_t15544)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15545 = rt_retain(v_4012);
VN_OWN Val vn_t15546 = rt_int((int64_t)91LL);
rt_retain(vn_bool(rt_eq(vn_t15545, vn_t15546)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15547 = rt_retain(v_4012);
VN_OWN Val vn_t15548 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t15547, vn_t15548)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15549 = rt_int((int64_t)8LL);
VN_OWN Val vn_t15550 = ({
VN_OWN Val vn_t15551 = ({
VN_OWN Val vn_t15553 = rt_int((int64_t)8LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15553});
});
VN_OWN Val vn_t15552 = rt_int((int64_t)1LL);
rt_add(vn_t15551, vn_t15552);
});
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15549, vn_t15550});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15554 = rt_retain(v_4012);
VN_OWN Val vn_t15555 = rt_int((int64_t)41LL);
rt_retain(vn_bool(rt_eq(vn_t15554, vn_t15555)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15556 = rt_retain(v_4012);
VN_OWN Val vn_t15557 = rt_int((int64_t)93LL);
rt_retain(vn_bool(rt_eq(vn_t15556, vn_t15557)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15558 = rt_retain(v_4012);
VN_OWN Val vn_t15559 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t15558, vn_t15559)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4018 = ({
VN_OWN Val vn_t15560 = ({
VN_OWN Val vn_t15562 = rt_int((int64_t)8LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15562});
});
VN_OWN Val vn_t15561 = rt_int((int64_t)1LL);
rt_sub(vn_t15560, vn_t15561);
});
({
VN_OWN Val v_4019 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15563 = rt_retain(v_4018);
VN_OWN Val vn_t15564 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t15563, vn_t15564)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15565 = rt_str_new("unmatched bracket", 17);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15565});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val vn_t15566 = rt_int((int64_t)8LL);
VN_OWN Val vn_t15567 = rt_retain(v_4018);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15566, vn_t15567});
});
});
})) : (rt_int((int64_t)0LL));
}));
});
{
VN_OWN Val vn_t15568 = rt_retain(g_ctor_21);
VN_OWN Val vn_t15569 = ({
VN_OWN Val vn_t15570 = rt_retain(v_4012);
rt_str_from_code(vn_t15570);
});
VN_OWN Val vn_t15571 = rt_retain(v_4010);
VN_OWN Val vn_t15572 = rt_retain(v_4011);
vn_result = rt_tail_make(fn_658_lemit, 4, (Val[]){vn_t15568, vn_t15569, vn_t15571, vn_t15572});
}
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t15573 = ({
VN_OWN Val vn_t15574 = rt_str_new("unexpected character ", 21);
VN_OWN Val vn_t15575 = ({
VN_OWN Val vn_t15576 = rt_retain(v_4012);
rt_str_from_code(vn_t15576);
});
rt_str_concat(vn_t15574, vn_t15575);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15573});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t15522) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_701_lscanToken(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15577 = rt_retain(args[0]);
int vn_t15578 = 0;
if (!vn_t15578) {
if (rt_is_adt(vn_t15577) && rt_adt_tag(vn_t15577) == 0) {
vn_t15578 = 1;
{
{ VN_OWN Val v_4020 = ({
VN_OWN Val vn_t15579 = rt_int((int64_t)3LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15579});
});
{ VN_OWN Val v_4021 = ({
VN_OWN Val vn_t15580 = rt_int((int64_t)4LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15580});
});
{ VN_OWN Val v_4022 = ({
VN_OWN Val vn_t15581 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15581});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15582 = rt_retain(v_4022);
rt_call_top(fn_671_isIdentStart, 1, (Val[]){vn_t15582});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15583 = rt_retain(v_4020);
VN_OWN Val vn_t15584 = rt_retain(v_4021);
vn_result = rt_tail_make(fn_669_lscanIdent, 2, (Val[]){vn_t15583, vn_t15584});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15585 = rt_retain(v_4022);
VN_OWN Val vn_t15586 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t15585, vn_t15586)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15587 = rt_retain(v_4022);
VN_OWN Val vn_t15588 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15587, vn_t15588)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15589 = rt_retain(v_4020);
VN_OWN Val vn_t15590 = rt_retain(v_4021);
vn_result = rt_tail_make(fn_679_lscanIntLit, 2, (Val[]){vn_t15589, vn_t15590});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15591 = rt_retain(v_4022);
VN_OWN Val vn_t15592 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15591, vn_t15592)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15593 = rt_retain(v_4020);
VN_OWN Val vn_t15594 = rt_retain(v_4021);
vn_result = rt_tail_make(fn_688_lscanCharLit, 2, (Val[]){vn_t15593, vn_t15594});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15595 = rt_retain(v_4022);
VN_OWN Val vn_t15596 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15595, vn_t15596)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15597 = ({
VN_OWN Val vn_t15599 = rt_int((int64_t)1LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15599});
});
VN_OWN Val vn_t15598 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15597, vn_t15598)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15600 = ({
VN_OWN Val vn_t15602 = rt_int((int64_t)2LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15602});
});
VN_OWN Val vn_t15601 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15600, vn_t15601)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15603 = rt_retain(v_4020);
VN_OWN Val vn_t15604 = rt_retain(v_4021);
vn_result = rt_tail_make(fn_690_lscanTripleString, 2, (Val[]){vn_t15603, vn_t15604});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15605 = rt_retain(v_4022);
VN_OWN Val vn_t15606 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15605, vn_t15606)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15607 = rt_retain(v_4020);
VN_OWN Val vn_t15608 = rt_retain(v_4021);
vn_result = rt_tail_make(fn_689_lscanString, 2, (Val[]){vn_t15607, vn_t15608});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15609 = rt_retain(v_4020);
VN_OWN Val vn_t15610 = rt_retain(v_4021);
vn_result = rt_tail_make(fn_700_lscanSymbol, 2, (Val[]){vn_t15609, vn_t15610});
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
if (!vn_t15578) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_702_lpopAllIndents(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15611 = rt_retain(args[0]);
int vn_t15612 = 0;
if (!vn_t15612) {
if (rt_is_adt(vn_t15611) && rt_adt_tag(vn_t15611) == 0) {
vn_t15612 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15613 = ({
VN_OWN Val vn_t15615 = rt_int((int64_t)7LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15615});
});
VN_OWN Val vn_t15614 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t15613, vn_t15614)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4023 = ({
VN_OWN Val vn_t15616 = rt_retain(g_ctor_0);
rt_call_top(fn_661_lindentPop, 1, (Val[]){vn_t15616});
});
{ VN_OWN Val v_4024 = ({
VN_OWN Val vn_t15617 = rt_retain(g_ctor_24);
VN_OWN Val vn_t15618 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15619 = ({
VN_OWN Val vn_t15620 = rt_int((int64_t)3LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15620});
});
VN_OWN Val vn_t15621 = ({
VN_OWN Val vn_t15622 = rt_int((int64_t)4LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15622});
});
rt_call_top(fn_656_lpushTok, 4, (Val[]){vn_t15617, vn_t15618, vn_t15619, vn_t15621});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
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
}
if (!vn_t15612) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_703_lexFinish(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15623 = rt_retain(args[0]);
int vn_t15624 = 0;
if (!vn_t15624) {
if (rt_is_adt(vn_t15623) && rt_adt_tag(vn_t15623) == 0) {
vn_t15624 = 1;
{
{ VN_OWN Val v_4025 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15625 = ({
VN_OWN Val vn_t15627 = rt_int((int64_t)10LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15627});
});
VN_OWN Val vn_t15626 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15625, vn_t15626)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15628 = ({
VN_OWN Val vn_t15630 = rt_int((int64_t)8LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15630});
});
VN_OWN Val vn_t15629 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15628, vn_t15629)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4026 = ({
VN_OWN Val vn_t15631 = rt_retain(g_ctor_22);
VN_OWN Val vn_t15632 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15633 = ({
VN_OWN Val vn_t15634 = rt_int((int64_t)3LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15634});
});
VN_OWN Val vn_t15635 = ({
VN_OWN Val vn_t15636 = rt_int((int64_t)4LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15636});
});
rt_call_top(fn_656_lpushTok, 4, (Val[]){vn_t15631, vn_t15632, vn_t15633, vn_t15635});
});
({
VN_OWN Val vn_t15637 = rt_int((int64_t)10LL);
VN_OWN Val vn_t15638 = rt_int((int64_t)0LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15637, vn_t15638});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4027 = ({
VN_OWN Val vn_t15639 = rt_retain(g_ctor_0);
rt_call_top(fn_702_lpopAllIndents, 1, (Val[]){vn_t15639});
});
{ VN_OWN Val v_4028 = ({
VN_OWN Val vn_t15640 = rt_retain(g_ctor_25);
VN_OWN Val vn_t15641 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15642 = ({
VN_OWN Val vn_t15643 = rt_int((int64_t)3LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15643});
});
VN_OWN Val vn_t15644 = ({
VN_OWN Val vn_t15645 = rt_int((int64_t)4LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15645});
});
rt_call_top(fn_656_lpushTok, 4, (Val[]){vn_t15640, vn_t15641, vn_t15642, vn_t15644});
});
{
VN_OWN Val vn_t15646 = rt_int((int64_t)5LL);
vn_result = rt_tail_make(fn_650_lget, 1, (Val[]){vn_t15646});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t15624) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_704_lexLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15647 = rt_retain(args[0]);
int vn_t15648 = 0;
if (!vn_t15648) {
if (rt_is_adt(vn_t15647) && rt_adt_tag(vn_t15647) == 0) {
vn_t15648 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15649 = ({
VN_OWN Val vn_t15651 = rt_int((int64_t)1LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15651});
});
VN_OWN Val vn_t15650 = ({
VN_OWN Val vn_t15652 = rt_int((int64_t)2LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15652});
});
rt_retain(vn_bool(rt_ge(vn_t15649, vn_t15650)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15653 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_703_lexFinish, 1, (Val[]){vn_t15653});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15654 = ({
VN_OWN Val vn_t15656 = rt_int((int64_t)9LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15656});
});
VN_OWN Val vn_t15655 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15654, vn_t15655)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4029 = ({
VN_OWN Val vn_t15657 = rt_retain(g_ctor_0);
rt_call_top(fn_668_lhandleLineStart, 1, (Val[]){vn_t15657});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15658 = rt_retain(v_4029);
VN_OWN Val vn_t15659 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15658, vn_t15659)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15660 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_703_lexFinish, 1, (Val[]){vn_t15660});
}
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}
}

}

} else {
{
VN_OWN Val vn_t15661 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_705_lexLoopInner, 1, (Val[]){vn_t15661});
}
goto vn_loop_done;

}
}

}
}

}


}
}
if (!vn_t15648) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_705_lexLoopInner(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15662 = rt_retain(args[0]);
int vn_t15663 = 0;
if (!vn_t15663) {
if (rt_is_adt(vn_t15662) && rt_adt_tag(vn_t15662) == 0) {
vn_t15663 = 1;
{
{ VN_OWN Val v_4030 = ({
VN_OWN Val vn_t15664 = rt_int((int64_t)0LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15664});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15665 = rt_retain(v_4030);
VN_OWN Val vn_t15666 = ({
VN_OWN Val vn_t15667 = rt_int((int64_t)1LL);
rt_neg(vn_t15667);
});
rt_retain(vn_bool(rt_eq(vn_t15665, vn_t15666)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15668 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_703_lexFinish, 1, (Val[]){vn_t15668});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15669 = rt_retain(v_4030);
VN_OWN Val vn_t15670 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t15669, vn_t15670)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15671 = rt_retain(v_4030);
VN_OWN Val vn_t15672 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t15671, vn_t15672)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4031 = ({
VN_OWN Val vn_t15673 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15673});
});
{
VN_OWN Val vn_t15674 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_704_lexLoop, 1, (Val[]){vn_t15674});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15675 = rt_retain(v_4030);
VN_OWN Val vn_t15676 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15675, vn_t15676)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15677 = ({
VN_OWN Val vn_t15679 = rt_int((int64_t)1LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15679});
});
VN_OWN Val vn_t15678 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15677, vn_t15678)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4032 = ({
VN_OWN Val vn_t15680 = rt_retain(g_ctor_0);
rt_call_top(fn_665_lskipComment, 1, (Val[]){vn_t15680});
});
{
VN_OWN Val vn_t15681 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_704_lexLoop, 1, (Val[]){vn_t15681});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15682 = rt_retain(v_4030);
VN_OWN Val vn_t15683 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t15682, vn_t15683)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15684 = ({
VN_OWN Val vn_t15686 = rt_int((int64_t)1LL);
rt_call_top(fn_652_lpeek, 1, (Val[]){vn_t15686});
});
VN_OWN Val vn_t15685 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15684, vn_t15685)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4033 = ({
VN_OWN Val vn_t15687 = rt_int((int64_t)1LL);
rt_call_top(fn_666_lskipBlockComment, 1, (Val[]){vn_t15687});
});
{
VN_OWN Val vn_t15688 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_704_lexLoop, 1, (Val[]){vn_t15688});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15689 = rt_retain(v_4030);
VN_OWN Val vn_t15690 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15689, vn_t15690)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4034 = ({
VN_OWN Val vn_t15691 = rt_int((int64_t)3LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15691});
});
{ VN_OWN Val v_4035 = ({
VN_OWN Val vn_t15692 = rt_int((int64_t)4LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15692});
});
{ VN_OWN Val v_4036 = ({
VN_OWN Val vn_t15693 = rt_retain(g_ctor_0);
rt_call_top(fn_653_ladvanceOne, 1, (Val[]){vn_t15693});
});
{ VN_OWN Val v_4037 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15694 = ({
VN_OWN Val vn_t15696 = rt_int((int64_t)8LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15696});
});
VN_OWN Val vn_t15695 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15694, vn_t15695)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15697 = ({
VN_OWN Val vn_t15699 = rt_int((int64_t)10LL);
rt_call_top(fn_650_lget, 1, (Val[]){vn_t15699});
});
VN_OWN Val vn_t15698 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15697, vn_t15698)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4038 = ({
VN_OWN Val vn_t15700 = rt_retain(g_ctor_22);
VN_OWN Val vn_t15701 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15702 = rt_retain(v_4034);
VN_OWN Val vn_t15703 = rt_retain(v_4035);
rt_call_top(fn_656_lpushTok, 4, (Val[]){vn_t15700, vn_t15701, vn_t15702, vn_t15703});
});
({
VN_OWN Val vn_t15704 = rt_int((int64_t)10LL);
VN_OWN Val vn_t15705 = rt_int((int64_t)0LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15704, vn_t15705});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4039 = ({
VN_OWN Val vn_t15706 = rt_int((int64_t)9LL);
VN_OWN Val vn_t15707 = rt_int((int64_t)1LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15706, vn_t15707});
});
{
VN_OWN Val vn_t15708 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_704_lexLoop, 1, (Val[]){vn_t15708});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val v_4040 = ({
VN_OWN Val vn_t15709 = rt_retain(g_ctor_0);
rt_call_top(fn_701_lscanToken, 1, (Val[]){vn_t15709});
});
{
VN_OWN Val vn_t15710 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_704_lexLoop, 1, (Val[]){vn_t15710});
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
if (!vn_t15663) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_706_lexSource(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15711 = rt_retain(args[0]);
VN_OWN Val vn_t15712 = rt_retain(args[1]);
int vn_t15713 = 0;
if (!vn_t15713) {
VN_OWN Val v_4041 = rt_retain(vn_t15711);
VN_OWN Val v_4042 = rt_retain(vn_t15712);
vn_t15713 = 1;
{
{ VN_OWN Val v_4043 = ({
VN_OWN Val vn_t15714 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15715 = rt_retain(v_4041);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15714, vn_t15715});
});
{ VN_OWN Val v_4044 = ({
VN_OWN Val vn_t15716 = rt_int((int64_t)1LL);
VN_OWN Val vn_t15717 = rt_int((int64_t)0LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15716, vn_t15717});
});
{ VN_OWN Val v_4045 = ({
VN_OWN Val vn_t15718 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15719 = ({
VN_OWN Val vn_t15720 = rt_retain(v_4041);
rt_str_length(vn_t15720);
});
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15718, vn_t15719});
});
{ VN_OWN Val v_4046 = ({
VN_OWN Val vn_t15721 = rt_int((int64_t)3LL);
VN_OWN Val vn_t15722 = rt_int((int64_t)1LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15721, vn_t15722});
});
{ VN_OWN Val v_4047 = ({
VN_OWN Val vn_t15723 = rt_int((int64_t)4LL);
VN_OWN Val vn_t15724 = rt_int((int64_t)1LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15723, vn_t15724});
});
{ VN_OWN Val v_4048 = ({
VN_OWN Val vn_t15725 = rt_int((int64_t)5LL);
VN_OWN Val vn_t15726 = ({
VN_OWN Val vn_t15727 = rt_retain(g_ctor_0);
rt_array_new(vn_t15727);
});
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15725, vn_t15726});
});
{ VN_OWN Val v_4049 = ({
VN_OWN Val vn_t15728 = rt_retain(g_ctor_0);
rt_array_new(vn_t15728);
});
{ VN_OWN Val v_4050 = ({
VN_OWN Val vn_t15729 = rt_retain(v_4049);
VN_OWN Val vn_t15730 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15731 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t15729, vn_t15730, vn_t15731});
});
{ VN_OWN Val v_4051 = ({
VN_OWN Val vn_t15732 = rt_int((int64_t)6LL);
VN_OWN Val vn_t15733 = rt_retain(v_4049);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15732, vn_t15733});
});
{ VN_OWN Val v_4052 = ({
VN_OWN Val vn_t15734 = rt_int((int64_t)7LL);
VN_OWN Val vn_t15735 = rt_int((int64_t)1LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15734, vn_t15735});
});
{ VN_OWN Val v_4053 = ({
VN_OWN Val vn_t15736 = rt_int((int64_t)8LL);
VN_OWN Val vn_t15737 = rt_int((int64_t)0LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15736, vn_t15737});
});
{ VN_OWN Val v_4054 = ({
VN_OWN Val vn_t15738 = rt_int((int64_t)9LL);
VN_OWN Val vn_t15739 = rt_int((int64_t)1LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15738, vn_t15739});
});
{ VN_OWN Val v_4055 = ({
VN_OWN Val vn_t15740 = rt_int((int64_t)10LL);
VN_OWN Val vn_t15741 = rt_int((int64_t)0LL);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15740, vn_t15741});
});
{ VN_OWN Val v_4056 = ({
VN_OWN Val vn_t15742 = rt_int((int64_t)11LL);
VN_OWN Val vn_t15743 = rt_retain(v_4042);
rt_call_top(fn_651_lset, 2, (Val[]){vn_t15742, vn_t15743});
});
{
VN_OWN Val vn_t15744 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_704_lexLoop, 1, (Val[]){vn_t15744});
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
if (!vn_t15713) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_707_makePs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15745 = rt_retain(args[0]);
int vn_t15746 = 0;
if (!vn_t15746) {
if (rt_is_adt(vn_t15745) && rt_adt_tag(vn_t15745) == 0) {
vn_t15746 = 1;
{
{ VN_OWN Val v_4057 = ({
VN_OWN Val vn_t15747 = rt_retain(g_ctor_0);
rt_array_new(vn_t15747);
});
{ VN_OWN Val v_4058 = ({
VN_OWN Val vn_t15748 = rt_retain(v_4057);
VN_OWN Val vn_t15749 = ({
VN_OWN Val vn_t15750 = rt_retain(g_ctor_0);
rt_array_new(vn_t15750);
});
(rt_array_push(vn_t15748, vn_t15749), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4059 = ({
VN_OWN Val vn_t15751 = rt_retain(v_4057);
VN_OWN Val vn_t15752 = rt_int((int64_t)0LL);
(rt_array_push(vn_t15751, vn_t15752), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4060 = ({
VN_OWN Val vn_t15753 = rt_retain(v_4057);
VN_OWN Val vn_t15754 = rt_int((int64_t)0LL);
(rt_array_push(vn_t15753, vn_t15754), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4061 = ({
VN_OWN Val vn_t15755 = rt_retain(v_4057);
VN_OWN Val vn_t15756 = rt_str_new("", 0);
(rt_array_push(vn_t15755, vn_t15756), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4062 = ({
VN_OWN Val vn_t15757 = rt_retain(v_4057);
VN_OWN Val vn_t15758 = rt_int((int64_t)0LL);
(rt_array_push(vn_t15757, vn_t15758), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_4057);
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
if (!vn_t15746) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_708_pget(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15759 = rt_retain(args[0]);
int vn_t15760 = 0;
if (!vn_t15760) {
VN_OWN Val v_4063 = rt_retain(vn_t15759);
vn_t15760 = 1;
{
vn_result = ({
VN_OWN Val vn_t15761 = get_29_gPs();
VN_OWN Val vn_t15762 = rt_retain(v_4063);
rt_array_get(vn_t15761, vn_t15762);
});
goto vn_loop_done;

}

}
if (!vn_t15760) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_709_pset(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15763 = rt_retain(args[0]);
VN_OWN Val vn_t15764 = rt_retain(args[1]);
int vn_t15765 = 0;
if (!vn_t15765) {
VN_OWN Val v_4064 = rt_retain(vn_t15763);
VN_OWN Val v_4065 = rt_retain(vn_t15764);
vn_t15765 = 1;
{
vn_result = ({
VN_OWN Val vn_t15766 = get_29_gPs();
VN_OWN Val vn_t15767 = rt_retain(v_4064);
VN_OWN Val vn_t15768 = rt_retain(v_4065);
(rt_array_set(vn_t15766, vn_t15767, vn_t15768), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t15765) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_710_pcur(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15769 = rt_retain(args[0]);
int vn_t15770 = 0;
if (!vn_t15770) {
if (rt_is_adt(vn_t15769) && rt_adt_tag(vn_t15769) == 0) {
vn_t15770 = 1;
{
vn_result = ({
VN_OWN Val vn_t15771 = ({
VN_OWN Val vn_t15772 = rt_int((int64_t)0LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t15772});
});
VN_OWN Val vn_t15773 = ({
VN_OWN Val vn_t15774 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t15774});
});
rt_array_get(vn_t15771, vn_t15773);
});
goto vn_loop_done;

}


}
}
if (!vn_t15770) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_711_ppeek(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15775 = rt_retain(args[0]);
int vn_t15776 = 0;
if (!vn_t15776) {
VN_OWN Val v_4066 = rt_retain(vn_t15775);
vn_t15776 = 1;
{
{ VN_OWN Val v_4067 = ({
VN_OWN Val vn_t15777 = rt_int((int64_t)0LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t15777});
});
{ VN_OWN Val v_4068 = ({
VN_OWN Val vn_t15778 = ({
VN_OWN Val vn_t15780 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t15780});
});
VN_OWN Val vn_t15779 = rt_retain(v_4066);
rt_add(vn_t15778, vn_t15779);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15781 = rt_retain(v_4068);
VN_OWN Val vn_t15782 = ({
VN_OWN Val vn_t15783 = rt_retain(v_4067);
rt_array_length(vn_t15783);
});
rt_retain(vn_bool(rt_ge(vn_t15781, vn_t15782)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15784 = rt_retain(v_4067);
VN_OWN Val vn_t15785 = ({
VN_OWN Val vn_t15786 = ({
VN_OWN Val vn_t15788 = rt_retain(v_4067);
rt_array_length(vn_t15788);
});
VN_OWN Val vn_t15787 = rt_int((int64_t)1LL);
rt_sub(vn_t15786, vn_t15787);
});
rt_array_get(vn_t15784, vn_t15785);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t15789 = rt_retain(v_4067);
VN_OWN Val vn_t15790 = rt_retain(v_4068);
rt_array_get(vn_t15789, vn_t15790);
});
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t15776) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_712_padvance(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15791 = rt_retain(args[0]);
int vn_t15792 = 0;
if (!vn_t15792) {
if (rt_is_adt(vn_t15791) && rt_adt_tag(vn_t15791) == 0) {
vn_t15792 = 1;
{
{ VN_OWN Val v_4069 = ({
VN_OWN Val vn_t15793 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t15793});
});
{ VN_OWN Val v_4070 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15794 = ({
VN_OWN Val vn_t15796 = rt_retain(v_4069);
rt_retain(rt_rec_get(vn_t15796, 223));
});
VN_OWN Val vn_t15795 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t15794, vn_t15795)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15797 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15798 = rt_int((int64_t)1LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t15797, vn_t15798});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4071 = ({
VN_OWN Val vn_t15799 = rt_int((int64_t)1LL);
VN_OWN Val vn_t15800 = ({
VN_OWN Val vn_t15801 = ({
VN_OWN Val vn_t15803 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t15803});
});
VN_OWN Val vn_t15802 = rt_int((int64_t)1LL);
rt_add(vn_t15801, vn_t15802);
});
rt_call_top(fn_709_pset, 2, (Val[]){vn_t15799, vn_t15800});
});
vn_result = rt_retain(v_4069);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t15792) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_713_pskipNewlines(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15804 = rt_retain(args[0]);
int vn_t15805 = 0;
if (!vn_t15805) {
if (rt_is_adt(vn_t15804) && rt_adt_tag(vn_t15804) == 0) {
vn_t15805 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15806 = ({
VN_OWN Val vn_t15809 = ({
VN_OWN Val vn_t15808 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t15808});
});
rt_retain(rt_rec_get(vn_t15809, 223));
});
VN_OWN Val vn_t15807 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t15806, vn_t15807)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4072 = ({
VN_OWN Val vn_t15810 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t15810});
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
if (!vn_t15805) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_715_perr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15811 = rt_retain(args[0]);
int vn_t15812 = 0;
if (!vn_t15812) {
VN_OWN Val v_4074 = rt_retain(vn_t15811);
vn_t15812 = 1;
{
{ VN_OWN Val v_4075 = ({
VN_OWN Val vn_t15813 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t15813});
});
{
VN_OWN Val vn_t15814 = ({
VN_OWN Val vn_t15815 = ({
VN_OWN Val vn_t15817 = ({
VN_OWN Val vn_t15819 = ({
VN_OWN Val vn_t15821 = ({
VN_OWN Val vn_t15823 = ({
VN_OWN Val vn_t15825 = ({
VN_OWN Val vn_t15827 = rt_int((int64_t)3LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t15827});
});
VN_OWN Val vn_t15826 = rt_str_new(":", 1);
rt_str_concat(vn_t15825, vn_t15826);
});
VN_OWN Val vn_t15824 = ({
VN_OWN Val vn_t15828 = ({
VN_OWN Val vn_t15829 = rt_retain(v_4075);
rt_retain(rt_rec_get(vn_t15829, 225));
});
rt_str_from_int(vn_t15828);
});
rt_str_concat(vn_t15823, vn_t15824);
});
VN_OWN Val vn_t15822 = rt_str_new(":", 1);
rt_str_concat(vn_t15821, vn_t15822);
});
VN_OWN Val vn_t15820 = ({
VN_OWN Val vn_t15830 = ({
VN_OWN Val vn_t15831 = rt_retain(v_4075);
rt_retain(rt_rec_get(vn_t15831, 226));
});
rt_str_from_int(vn_t15830);
});
rt_str_concat(vn_t15819, vn_t15820);
});
VN_OWN Val vn_t15818 = rt_str_new(": ", 2);
rt_str_concat(vn_t15817, vn_t15818);
});
VN_OWN Val vn_t15816 = rt_retain(v_4074);
rt_str_concat(vn_t15815, vn_t15816);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15814});
}
goto vn_loop_done;

}

}

}
if (!vn_t15812) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_716_describeTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15832 = rt_retain(args[0]);
int vn_t15833 = 0;
if (!vn_t15833) {
VN_OWN Val v_4076 = rt_retain(vn_t15832);
vn_t15833 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15834 = ({
VN_OWN Val vn_t15836 = rt_retain(v_4076);
rt_retain(rt_rec_get(vn_t15836, 223));
});
VN_OWN Val vn_t15835 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t15834, vn_t15835)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("end of file", 11);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15837 = ({
VN_OWN Val vn_t15839 = rt_retain(v_4076);
rt_retain(rt_rec_get(vn_t15839, 223));
});
VN_OWN Val vn_t15838 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t15837, vn_t15838)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("end of line", 11);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15840 = ({
VN_OWN Val vn_t15842 = rt_retain(v_4076);
rt_retain(rt_rec_get(vn_t15842, 223));
});
VN_OWN Val vn_t15841 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t15840, vn_t15841)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("indent", 6);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15843 = ({
VN_OWN Val vn_t15845 = rt_retain(v_4076);
rt_retain(rt_rec_get(vn_t15845, 223));
});
VN_OWN Val vn_t15844 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t15843, vn_t15844)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("dedent", 6);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15846 = ({
VN_OWN Val vn_t15848 = rt_retain(v_4076);
rt_retain(rt_rec_get(vn_t15848, 223));
});
VN_OWN Val vn_t15847 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t15846, vn_t15847)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15849 = ({
VN_OWN Val vn_t15850 = rt_retain(v_4076);
rt_retain(rt_rec_get(vn_t15850, 224));
});
rt_str_from_int(vn_t15849);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15851 = ({
VN_OWN Val vn_t15853 = rt_retain(v_4076);
rt_retain(rt_rec_get(vn_t15853, 223));
});
VN_OWN Val vn_t15852 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t15851, vn_t15852)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15854 = ({
VN_OWN Val vn_t15855 = rt_retain(v_4076);
rt_retain(rt_rec_get(vn_t15855, 224));
});
rt_show_val(vn_t15854);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15856 = ({
VN_OWN Val vn_t15858 = rt_retain(v_4076);
rt_retain(rt_rec_get(vn_t15858, 223));
});
VN_OWN Val vn_t15857 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t15856, vn_t15857)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15859 = ({
VN_OWN Val vn_t15861 = rt_retain(v_4076);
rt_retain(rt_rec_get(vn_t15861, 223));
});
VN_OWN Val vn_t15860 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t15859, vn_t15860)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15862 = ({
VN_OWN Val vn_t15863 = rt_retain(v_4076);
rt_retain(rt_rec_get(vn_t15863, 224));
});
rt_show_val(vn_t15862);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t15864 = rt_retain(v_4076);
rt_retain(rt_rec_get(vn_t15864, 224));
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
if (!vn_t15833) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_717_isSym(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15865 = rt_retain(args[0]);
int vn_t15866 = 0;
if (!vn_t15866) {
VN_OWN Val v_4077 = rt_retain(vn_t15865);
vn_t15866 = 1;
{
{ VN_OWN Val v_4078 = ({
VN_OWN Val vn_t15867 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t15867});
});
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15868 = ({
VN_OWN Val vn_t15870 = rt_retain(v_4078);
rt_retain(rt_rec_get(vn_t15870, 223));
});
VN_OWN Val vn_t15869 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t15868, vn_t15869)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15871 = ({
VN_OWN Val vn_t15873 = rt_retain(v_4078);
rt_retain(rt_rec_get(vn_t15873, 224));
});
VN_OWN Val vn_t15872 = rt_retain(v_4077);
rt_retain(vn_bool(rt_eq(vn_t15871, vn_t15872)));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}

}
if (!vn_t15866) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_718_isKw(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15874 = rt_retain(args[0]);
int vn_t15875 = 0;
if (!vn_t15875) {
VN_OWN Val v_4079 = rt_retain(vn_t15874);
vn_t15875 = 1;
{
{ VN_OWN Val v_4080 = ({
VN_OWN Val vn_t15876 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t15876});
});
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15877 = ({
VN_OWN Val vn_t15879 = rt_retain(v_4080);
rt_retain(rt_rec_get(vn_t15879, 223));
});
VN_OWN Val vn_t15878 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t15877, vn_t15878)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15880 = ({
VN_OWN Val vn_t15882 = rt_retain(v_4080);
rt_retain(rt_rec_get(vn_t15882, 224));
});
VN_OWN Val vn_t15881 = rt_retain(v_4079);
rt_retain(vn_bool(rt_eq(vn_t15880, vn_t15881)));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}

}
if (!vn_t15875) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_719_acceptSym(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15883 = rt_retain(args[0]);
int vn_t15884 = 0;
if (!vn_t15884) {
VN_OWN Val v_4081 = rt_retain(vn_t15883);
vn_t15884 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15885 = rt_retain(v_4081);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t15885});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4082 = ({
VN_OWN Val vn_t15886 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t15886});
});
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t15884) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_720_acceptKw(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15887 = rt_retain(args[0]);
int vn_t15888 = 0;
if (!vn_t15888) {
VN_OWN Val v_4083 = rt_retain(vn_t15887);
vn_t15888 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15889 = rt_retain(v_4083);
rt_call_top(fn_718_isKw, 1, (Val[]){vn_t15889});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4084 = ({
VN_OWN Val vn_t15890 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t15890});
});
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t15888) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_721_expectSym(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15891 = rt_retain(args[0]);
int vn_t15892 = 0;
if (!vn_t15892) {
VN_OWN Val v_4085 = rt_retain(vn_t15891);
vn_t15892 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15893 = rt_retain(v_4085);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t15893});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15894 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_712_padvance, 1, (Val[]){vn_t15894});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15895 = ({
VN_OWN Val vn_t15896 = ({
VN_OWN Val vn_t15898 = ({
VN_OWN Val vn_t15900 = rt_str_new("expected '", 10);
VN_OWN Val vn_t15901 = rt_retain(v_4085);
rt_str_concat(vn_t15900, vn_t15901);
});
VN_OWN Val vn_t15899 = rt_str_new("', got ", 7);
rt_str_concat(vn_t15898, vn_t15899);
});
VN_OWN Val vn_t15897 = ({
VN_OWN Val vn_t15902 = ({
VN_OWN Val vn_t15903 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t15903});
});
rt_call_top(fn_716_describeTok, 1, (Val[]){vn_t15902});
});
rt_str_concat(vn_t15896, vn_t15897);
});
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t15895});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t15892) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_722_expectKw(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15904 = rt_retain(args[0]);
int vn_t15905 = 0;
if (!vn_t15905) {
VN_OWN Val v_4086 = rt_retain(vn_t15904);
vn_t15905 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15906 = rt_retain(v_4086);
rt_call_top(fn_718_isKw, 1, (Val[]){vn_t15906});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15907 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_712_padvance, 1, (Val[]){vn_t15907});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15908 = ({
VN_OWN Val vn_t15909 = ({
VN_OWN Val vn_t15911 = ({
VN_OWN Val vn_t15913 = rt_str_new("expected '", 10);
VN_OWN Val vn_t15914 = rt_retain(v_4086);
rt_str_concat(vn_t15913, vn_t15914);
});
VN_OWN Val vn_t15912 = rt_str_new("', got ", 7);
rt_str_concat(vn_t15911, vn_t15912);
});
VN_OWN Val vn_t15910 = ({
VN_OWN Val vn_t15915 = ({
VN_OWN Val vn_t15916 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t15916});
});
rt_call_top(fn_716_describeTok, 1, (Val[]){vn_t15915});
});
rt_str_concat(vn_t15909, vn_t15910);
});
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t15908});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t15905) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_723_expectIdent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15917 = rt_retain(args[0]);
int vn_t15918 = 0;
if (!vn_t15918) {
if (rt_is_adt(vn_t15917) && rt_adt_tag(vn_t15917) == 0) {
vn_t15918 = 1;
{
{ VN_OWN Val v_4087 = ({
VN_OWN Val vn_t15919 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t15919});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15920 = ({
VN_OWN Val vn_t15922 = rt_retain(v_4087);
rt_retain(rt_rec_get(vn_t15922, 223));
});
VN_OWN Val vn_t15921 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t15920, vn_t15921)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4088 = ({
VN_OWN Val vn_t15923 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t15923});
});
vn_result = ({
VN_OWN Val vn_t15924 = rt_retain(v_4087);
rt_retain(rt_rec_get(vn_t15924, 224));
});
goto vn_loop_done;

}

} else {
{
VN_OWN Val vn_t15925 = ({
VN_OWN Val vn_t15926 = rt_str_new("expected identifier, got ", 25);
VN_OWN Val vn_t15927 = ({
VN_OWN Val vn_t15928 = rt_retain(v_4087);
rt_call_top(fn_716_describeTok, 1, (Val[]){vn_t15928});
});
rt_str_concat(vn_t15926, vn_t15927);
});
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t15925});
}
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t15918) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_725_expectNewlineOpt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15929 = rt_retain(args[0]);
int vn_t15930 = 0;
if (!vn_t15930) {
if (rt_is_adt(vn_t15929) && rt_adt_tag(vn_t15929) == 0) {
vn_t15930 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15931 = ({
VN_OWN Val vn_t15934 = ({
VN_OWN Val vn_t15933 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t15933});
});
rt_retain(rt_rec_get(vn_t15934, 223));
});
VN_OWN Val vn_t15932 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t15931, vn_t15932)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15935 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_712_padvance, 1, (Val[]){vn_t15935});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15936 = ({
VN_OWN Val vn_t15939 = ({
VN_OWN Val vn_t15938 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t15938});
});
rt_retain(rt_rec_get(vn_t15939, 223));
});
VN_OWN Val vn_t15937 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t15936, vn_t15937)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15940 = ({
VN_OWN Val vn_t15943 = ({
VN_OWN Val vn_t15942 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t15942});
});
rt_retain(rt_rec_get(vn_t15943, 223));
});
VN_OWN Val vn_t15941 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t15940, vn_t15941)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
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
if (!vn_t15930) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_726_pExprStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15944 = rt_retain(args[0]);
int vn_t15945 = 0;
if (!vn_t15945) {
if (rt_is_adt(vn_t15944) && rt_adt_tag(vn_t15944) == 0) {
vn_t15945 = 1;
{
{ VN_OWN Val v_4090 = ({
VN_OWN Val vn_t15946 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15947 = rt_int((int64_t)0LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t15946, vn_t15947});
});
{
VN_OWN Val vn_t15948 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_749_pExpr, 1, (Val[]){vn_t15948});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t15945) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_727_patAtomStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15949 = rt_retain(args[0]);
int vn_t15950 = 0;
if (!vn_t15950) {
if (rt_is_adt(vn_t15949) && rt_adt_tag(vn_t15949) == 0) {
vn_t15950 = 1;
{
{ VN_OWN Val v_4091 = ({
VN_OWN Val vn_t15951 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t15951});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15952 = ({
VN_OWN Val vn_t15954 = rt_retain(v_4091);
rt_retain(rt_rec_get(vn_t15954, 223));
});
VN_OWN Val vn_t15953 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t15952, vn_t15953)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15955 = ({
VN_OWN Val vn_t15957 = rt_retain(v_4091);
rt_retain(rt_rec_get(vn_t15957, 223));
});
VN_OWN Val vn_t15956 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t15955, vn_t15956)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15958 = ({
VN_OWN Val vn_t15960 = rt_retain(v_4091);
rt_retain(rt_rec_get(vn_t15960, 223));
});
VN_OWN Val vn_t15959 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t15958, vn_t15959)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15961 = ({
VN_OWN Val vn_t15963 = rt_retain(v_4091);
rt_retain(rt_rec_get(vn_t15963, 223));
});
VN_OWN Val vn_t15962 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t15961, vn_t15962)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15964 = ({
VN_OWN Val vn_t15966 = rt_retain(v_4091);
rt_retain(rt_rec_get(vn_t15966, 223));
});
VN_OWN Val vn_t15965 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t15964, vn_t15965)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15967 = ({
VN_OWN Val vn_t15968 = rt_retain(v_4091);
rt_retain(rt_rec_get(vn_t15968, 224));
});
rt_call_top(fn_728_isStopKeyword, 1, (Val[]){vn_t15967});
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
VN_OWN Val vn_t15969 = ({
VN_OWN Val vn_t15971 = rt_retain(v_4091);
rt_retain(rt_rec_get(vn_t15971, 223));
});
VN_OWN Val vn_t15970 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t15969, vn_t15970)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15972 = ({
VN_OWN Val vn_t15974 = rt_retain(v_4091);
rt_retain(rt_rec_get(vn_t15974, 224));
});
VN_OWN Val vn_t15973 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t15972, vn_t15973)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15975 = ({
VN_OWN Val vn_t15977 = rt_retain(v_4091);
rt_retain(rt_rec_get(vn_t15977, 224));
});
VN_OWN Val vn_t15976 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t15975, vn_t15976)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15978 = ({
VN_OWN Val vn_t15980 = rt_retain(v_4091);
rt_retain(rt_rec_get(vn_t15980, 224));
});
VN_OWN Val vn_t15979 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t15978, vn_t15979)));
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
if (!vn_t15950) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_728_isStopKeyword(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15981 = rt_retain(args[0]);
int vn_t15982 = 0;
if (!vn_t15982) {
VN_OWN Val v_4092 = rt_retain(vn_t15981);
vn_t15982 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15983 = rt_retain(v_4092);
VN_OWN Val vn_t15984 = rt_str_new("then", 4);
rt_retain(vn_bool(rt_eq(vn_t15983, vn_t15984)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15985 = rt_retain(v_4092);
VN_OWN Val vn_t15986 = rt_str_new("else", 4);
rt_retain(vn_bool(rt_eq(vn_t15985, vn_t15986)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15987 = rt_retain(v_4092);
VN_OWN Val vn_t15988 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t15987, vn_t15988)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15989 = rt_retain(v_4092);
VN_OWN Val vn_t15990 = rt_str_new("of", 2);
rt_retain(vn_bool(rt_eq(vn_t15989, vn_t15990)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15991 = rt_retain(v_4092);
VN_OWN Val vn_t15992 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t15991, vn_t15992)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15993 = rt_retain(v_4092);
VN_OWN Val vn_t15994 = rt_str_new("deriving", 8);
rt_retain(vn_bool(rt_eq(vn_t15993, vn_t15994)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15995 = rt_retain(v_4092);
VN_OWN Val vn_t15996 = rt_str_new("as", 2);
rt_retain(vn_bool(rt_eq(vn_t15995, vn_t15996)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15997 = rt_retain(v_4092);
VN_OWN Val vn_t15998 = rt_str_new("qualified", 9);
rt_retain(vn_bool(rt_eq(vn_t15997, vn_t15998)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t15982) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_729_isReservedWord(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15999 = rt_retain(args[0]);
int vn_t16000 = 0;
if (!vn_t16000) {
VN_OWN Val v_4093 = rt_retain(vn_t15999);
vn_t16000 = 1;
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
VN_OWN Val vn_t16001 = rt_retain(v_4093);
rt_call_top(fn_728_isStopKeyword, 1, (Val[]){vn_t16001});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16002 = rt_retain(v_4093);
VN_OWN Val vn_t16003 = rt_str_new("if", 2);
rt_retain(vn_bool(rt_eq(vn_t16002, vn_t16003)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16004 = rt_retain(v_4093);
VN_OWN Val vn_t16005 = rt_str_new("let", 3);
rt_retain(vn_bool(rt_eq(vn_t16004, vn_t16005)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16006 = rt_retain(v_4093);
VN_OWN Val vn_t16007 = rt_str_new("case", 4);
rt_retain(vn_bool(rt_eq(vn_t16006, vn_t16007)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16008 = rt_retain(v_4093);
VN_OWN Val vn_t16009 = rt_str_new("data", 4);
rt_retain(vn_bool(rt_eq(vn_t16008, vn_t16009)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16010 = rt_retain(v_4093);
VN_OWN Val vn_t16011 = rt_str_new("record", 6);
rt_retain(vn_bool(rt_eq(vn_t16010, vn_t16011)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16012 = rt_retain(v_4093);
VN_OWN Val vn_t16013 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t16012, vn_t16013)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16014 = rt_retain(v_4093);
VN_OWN Val vn_t16015 = rt_str_new("import", 6);
rt_retain(vn_bool(rt_eq(vn_t16014, vn_t16015)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16016 = rt_retain(v_4093);
VN_OWN Val vn_t16017 = rt_str_new("export", 6);
rt_retain(vn_bool(rt_eq(vn_t16016, vn_t16017)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16018 = rt_retain(v_4093);
VN_OWN Val vn_t16019 = rt_str_new("module", 6);
rt_retain(vn_bool(rt_eq(vn_t16018, vn_t16019)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16020 = rt_retain(v_4093);
VN_OWN Val vn_t16021 = rt_str_new("axiom", 5);
rt_retain(vn_bool(rt_eq(vn_t16020, vn_t16021)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16022 = rt_retain(v_4093);
VN_OWN Val vn_t16023 = rt_str_new("class", 5);
rt_retain(vn_bool(rt_eq(vn_t16022, vn_t16023)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16024 = rt_retain(v_4093);
VN_OWN Val vn_t16025 = rt_str_new("instance", 8);
rt_retain(vn_bool(rt_eq(vn_t16024, vn_t16025)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16026 = rt_retain(v_4093);
VN_OWN Val vn_t16027 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t16026, vn_t16027)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16028 = rt_retain(v_4093);
VN_OWN Val vn_t16029 = rt_str_new("handler", 7);
rt_retain(vn_bool(rt_eq(vn_t16028, vn_t16029)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16030 = rt_retain(v_4093);
VN_OWN Val vn_t16031 = rt_str_new("handle", 6);
rt_retain(vn_bool(rt_eq(vn_t16030, vn_t16031)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16032 = rt_retain(v_4093);
VN_OWN Val vn_t16033 = rt_str_new("forall", 6);
rt_retain(vn_bool(rt_eq(vn_t16032, vn_t16033)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16034 = rt_retain(v_4093);
VN_OWN Val vn_t16035 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t16034, vn_t16035)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16036 = rt_retain(v_4093);
VN_OWN Val vn_t16037 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t16036, vn_t16037)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16038 = rt_retain(v_4093);
VN_OWN Val vn_t16039 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t16038, vn_t16039)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16040 = rt_retain(v_4093);
VN_OWN Val vn_t16041 = rt_str_new("type", 4);
rt_retain(vn_bool(rt_eq(vn_t16040, vn_t16041)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16042 = rt_retain(v_4093);
VN_OWN Val vn_t16043 = rt_str_new("deriving", 8);
rt_retain(vn_bool(rt_eq(vn_t16042, vn_t16043)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16044 = rt_retain(v_4093);
VN_OWN Val vn_t16045 = rt_str_new("impossible", 10);
rt_retain(vn_bool(rt_eq(vn_t16044, vn_t16045)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16046 = rt_retain(v_4093);
VN_OWN Val vn_t16047 = rt_str_new("with", 4);
rt_retain(vn_bool(rt_eq(vn_t16046, vn_t16047)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16048 = rt_retain(v_4093);
VN_OWN Val vn_t16049 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t16048, vn_t16049)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16050 = rt_retain(v_4093);
VN_OWN Val vn_t16051 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t16050, vn_t16051)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16052 = rt_retain(v_4093);
VN_OWN Val vn_t16053 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t16052, vn_t16053)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16054 = rt_retain(v_4093);
VN_OWN Val vn_t16055 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t16054, vn_t16055)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16056 = rt_retain(v_4093);
VN_OWN Val vn_t16057 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t16056, vn_t16057)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16058 = rt_retain(v_4093);
VN_OWN Val vn_t16059 = rt_str_new("do", 2);
rt_retain(vn_bool(rt_eq(vn_t16058, vn_t16059)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t16000) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_730_parsePat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16060 = rt_retain(args[0]);
int vn_t16061 = 0;
if (!vn_t16061) {
if (rt_is_adt(vn_t16060) && rt_adt_tag(vn_t16060) == 0) {
vn_t16061 = 1;
{
{ VN_OWN Val v_4094 = ({
VN_OWN Val vn_t16062 = rt_retain(g_ctor_0);
rt_call_top(fn_731_parsePatCon, 1, (Val[]){vn_t16062});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16063 = rt_str_new("::", 2);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16063});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4095 = ({
VN_OWN Val vn_t16064 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16064});
});
{ VN_OWN Val v_4096 = ({
VN_OWN Val vn_t16065 = rt_retain(g_ctor_0);
rt_call_top(fn_730_parsePat, 1, (Val[]){vn_t16065});
});
vn_result = ({
VN_OWN Val vn_t16066 = rt_retain(g_ctor_74);
VN_OWN Val vn_t16067 = rt_retain(v_4094);
VN_OWN Val vn_t16068 = rt_retain(v_4096);
rt_alloc_rec(3, (const uint32_t[]){7, 150, 66}, (const Val[]){vn_t16066, vn_t16067, vn_t16068});
});
goto vn_loop_done;

}

}

} else {
vn_result = rt_retain(v_4094);
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t16061) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_731_parsePatCon(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16069 = rt_retain(args[0]);
int vn_t16070 = 0;
if (!vn_t16070) {
if (rt_is_adt(vn_t16069) && rt_adt_tag(vn_t16069) == 0) {
vn_t16070 = 1;
{
{ VN_OWN Val v_4097 = ({
VN_OWN Val vn_t16071 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t16071});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16072 = ({
VN_OWN Val vn_t16074 = rt_retain(v_4097);
rt_retain(rt_rec_get(vn_t16074, 223));
});
VN_OWN Val vn_t16073 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16072, vn_t16073)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16075 = ({
VN_OWN Val vn_t16077 = rt_retain(v_4097);
rt_retain(rt_rec_get(vn_t16077, 224));
});
VN_OWN Val vn_t16076 = rt_str_new("_", 1);
rt_retain(vn_bool(rt_eq(vn_t16075, vn_t16076)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4098 = ({
VN_OWN Val vn_t16078 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16078});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16079 = rt_str_new("@", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16079});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4099 = ({
VN_OWN Val vn_t16080 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16080});
});
{ VN_OWN Val v_4100 = ({
VN_OWN Val vn_t16081 = rt_retain(g_ctor_0);
rt_call_top(fn_731_parsePatCon, 1, (Val[]){vn_t16081});
});
vn_result = ({
VN_OWN Val vn_t16082 = rt_retain(g_ctor_76);
VN_OWN Val vn_t16083 = rt_str_new("_", 1);
VN_OWN Val vn_t16084 = rt_retain(v_4100);
rt_alloc_rec(3, (const uint32_t[]){7, 63, 52}, (const Val[]){vn_t16082, vn_t16083, vn_t16084});
});
goto vn_loop_done;

}

}

} else {
vn_result = ({
VN_OWN Val vn_t16085 = rt_retain(g_ctor_67);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t16085});
});
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16086 = ({
VN_OWN Val vn_t16088 = rt_retain(v_4097);
rt_retain(rt_rec_get(vn_t16088, 223));
});
VN_OWN Val vn_t16087 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16086, vn_t16087)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16089 = ({
VN_OWN Val vn_t16090 = rt_retain(v_4097);
rt_retain(rt_rec_get(vn_t16090, 224));
});
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t16089});
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16091 = ({
VN_OWN Val vn_t16092 = ({
VN_OWN Val vn_t16093 = rt_retain(v_4097);
rt_retain(rt_rec_get(vn_t16093, 224));
});
rt_call_top(fn_729_isReservedWord, 1, (Val[]){vn_t16092});
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t16091});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4101 = ({
VN_OWN Val vn_t16094 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16094});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16095 = rt_str_new("@", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16095});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4102 = ({
VN_OWN Val vn_t16096 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16096});
});
{ VN_OWN Val v_4103 = ({
VN_OWN Val vn_t16097 = rt_retain(g_ctor_0);
rt_call_top(fn_731_parsePatCon, 1, (Val[]){vn_t16097});
});
vn_result = ({
VN_OWN Val vn_t16098 = rt_retain(g_ctor_76);
VN_OWN Val vn_t16099 = ({
VN_OWN Val vn_t16100 = rt_retain(v_4097);
rt_retain(rt_rec_get(vn_t16100, 224));
});
VN_OWN Val vn_t16101 = rt_retain(v_4103);
rt_alloc_rec(3, (const uint32_t[]){7, 63, 52}, (const Val[]){vn_t16098, vn_t16099, vn_t16101});
});
goto vn_loop_done;

}

}

} else {
vn_result = ({
VN_OWN Val vn_t16102 = rt_retain(g_ctor_68);
VN_OWN Val vn_t16103 = ({
VN_OWN Val vn_t16104 = rt_retain(v_4097);
rt_retain(rt_rec_get(vn_t16104, 224));
});
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t16102, vn_t16103});
});
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16105 = ({
VN_OWN Val vn_t16107 = rt_retain(v_4097);
rt_retain(rt_rec_get(vn_t16107, 223));
});
VN_OWN Val vn_t16106 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16105, vn_t16106)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4104 = ({
VN_OWN Val vn_t16108 = rt_retain(g_ctor_0);
rt_call_top(fn_736_parseQualifiedName, 1, (Val[]){vn_t16108});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16109 = rt_str_new("@", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16109});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16110 = rt_retain(v_4104);
vn_result = rt_tail_make(fn_732_parseNamedConPat, 1, (Val[]){vn_t16110});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16111 = rt_str_new("{", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16111});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16112 = ({
VN_OWN Val vn_t16114 = rt_retain(v_4104);
rt_call_top(fn_140_startsUpperIdent, 1, (Val[]){vn_t16114});
});
VN_OWN Val vn_t16113 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16112, vn_t16113)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16115 = rt_retain(v_4104);
vn_result = rt_tail_make(fn_733_parseNamedRecordPat, 1, (Val[]){vn_t16115});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4105 = ({
VN_OWN Val vn_t16116 = rt_retain(g_ctor_0);
rt_array_new(vn_t16116);
});
{ VN_OWN Val v_4106 = ({
VN_OWN Val vn_t16117 = rt_retain(v_4105);
rt_call_top(fn_735_parsePatConArgs, 1, (Val[]){vn_t16117});
});
vn_result = ({
VN_OWN Val vn_t16118 = rt_retain(g_ctor_71);
VN_OWN Val vn_t16119 = rt_retain(v_4104);
VN_OWN Val vn_t16120 = rt_retain(v_4105);
rt_alloc_rec(3, (const uint32_t[]){7, 63, 43}, (const Val[]){vn_t16118, vn_t16119, vn_t16120});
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
{
VN_OWN Val vn_t16121 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_738_parsePatAtom, 1, (Val[]){vn_t16121});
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
if (!vn_t16070) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_732_parseNamedConPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16122 = rt_retain(args[0]);
int vn_t16123 = 0;
if (!vn_t16123) {
VN_OWN Val v_4107 = rt_retain(vn_t16122);
vn_t16123 = 1;
{
{ VN_OWN Val v_4108 = ({
VN_OWN Val vn_t16124 = rt_str_new("@", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16124});
});
{ VN_OWN Val v_4109 = ({
VN_OWN Val vn_t16125 = rt_str_new("{", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16125});
});
{ VN_OWN Val v_4110 = ({
VN_OWN Val vn_t16126 = rt_retain(g_ctor_0);
rt_array_new(vn_t16126);
});
{ VN_OWN Val v_4111 = ({
VN_OWN Val vn_t16127 = rt_retain(g_ctor_0);
rt_array_new(vn_t16127);
});
{ VN_OWN Val v_4112 = ({
VN_OWN Val vn_t16128 = rt_retain(v_4111);
VN_OWN Val vn_t16129 = rt_int((int64_t)0LL);
(rt_array_push(vn_t16128, vn_t16129), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4113 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16130 = ({
VN_OWN Val vn_t16132 = rt_str_new("}", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16132});
});
VN_OWN Val vn_t16131 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16130, vn_t16131)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_4114 = ({
VN_OWN Val vn_t16133 = rt_retain(v_4110);
VN_OWN Val vn_t16134 = rt_retain(v_4111);
rt_call_top(fn_734_parseNamedConPatFields, 2, (Val[]){vn_t16133, vn_t16134});
});
({
VN_OWN Val vn_t16135 = rt_str_new("}", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16135});
});
}));
});
vn_result = ({
VN_OWN Val vn_t16136 = rt_retain(g_ctor_78);
VN_OWN Val vn_t16137 = rt_retain(v_4107);
VN_OWN Val vn_t16138 = rt_retain(v_4110);
VN_OWN Val vn_t16139 = ({
VN_OWN Val vn_t16140 = rt_retain(v_4111);
VN_OWN Val vn_t16141 = rt_int((int64_t)0LL);
rt_array_get(vn_t16140, vn_t16141);
});
rt_alloc_rec(4, (const uint32_t[]){7, 63, 53, 71}, (const Val[]){vn_t16136, vn_t16137, vn_t16138, vn_t16139});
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
if (!vn_t16123) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_733_parseNamedRecordPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16142 = rt_retain(args[0]);
int vn_t16143 = 0;
if (!vn_t16143) {
VN_OWN Val v_4115 = rt_retain(vn_t16142);
vn_t16143 = 1;
{
{ VN_OWN Val v_4116 = ({
VN_OWN Val vn_t16144 = rt_str_new("{", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16144});
});
{ VN_OWN Val v_4117 = ({
VN_OWN Val vn_t16145 = rt_retain(g_ctor_0);
rt_array_new(vn_t16145);
});
{ VN_OWN Val v_4118 = ({
VN_OWN Val vn_t16146 = rt_retain(g_ctor_0);
rt_array_new(vn_t16146);
});
{ VN_OWN Val v_4119 = ({
VN_OWN Val vn_t16147 = rt_retain(v_4118);
VN_OWN Val vn_t16148 = rt_int((int64_t)0LL);
(rt_array_push(vn_t16147, vn_t16148), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4120 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16149 = ({
VN_OWN Val vn_t16151 = rt_str_new("}", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16151});
});
VN_OWN Val vn_t16150 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16149, vn_t16150)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_4121 = ({
VN_OWN Val vn_t16152 = rt_retain(v_4117);
VN_OWN Val vn_t16153 = rt_retain(v_4118);
rt_call_top(fn_734_parseNamedConPatFields, 2, (Val[]){vn_t16152, vn_t16153});
});
({
VN_OWN Val vn_t16154 = rt_str_new("}", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16154});
});
}));
});
vn_result = ({
VN_OWN Val vn_t16155 = rt_retain(g_ctor_78);
VN_OWN Val vn_t16156 = rt_retain(v_4115);
VN_OWN Val vn_t16157 = rt_retain(v_4117);
VN_OWN Val vn_t16158 = ({
VN_OWN Val vn_t16159 = rt_retain(v_4118);
VN_OWN Val vn_t16160 = rt_int((int64_t)0LL);
rt_array_get(vn_t16159, vn_t16160);
});
rt_alloc_rec(4, (const uint32_t[]){7, 63, 53, 71}, (const Val[]){vn_t16155, vn_t16156, vn_t16157, vn_t16158});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t16143) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_734_parseNamedConPatFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16161 = rt_retain(args[0]);
VN_OWN Val vn_t16162 = rt_retain(args[1]);
int vn_t16163 = 0;
if (!vn_t16163) {
VN_OWN Val v_4122 = rt_retain(vn_t16161);
VN_OWN Val v_4123 = rt_retain(vn_t16162);
vn_t16163 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16164 = rt_str_new("}", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16164});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16165 = ({
VN_OWN Val vn_t16167 = rt_str_new("..", 2);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16167});
});
VN_OWN Val vn_t16166 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16165, vn_t16166)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4124 = ({
VN_OWN Val vn_t16168 = rt_retain(v_4123);
VN_OWN Val vn_t16169 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16170 = rt_int((int64_t)1LL);
(rt_array_set(vn_t16168, vn_t16169, vn_t16170), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4125 = ({
VN_OWN Val vn_t16171 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t16171});
});
{ VN_OWN Val v_4126 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16172 = ({
VN_OWN Val vn_t16174 = rt_str_new("=", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16174});
});
VN_OWN Val vn_t16173 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16172, vn_t16173)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16175 = rt_retain(g_ctor_0);
rt_call_top(fn_730_parsePat, 1, (Val[]){vn_t16175});
})) : (({
VN_OWN Val vn_t16176 = rt_retain(g_ctor_68);
VN_OWN Val vn_t16177 = rt_retain(v_4125);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t16176, vn_t16177});
}));
});
{ VN_OWN Val v_4127 = ({
VN_OWN Val vn_t16178 = rt_retain(v_4122);
VN_OWN Val vn_t16179 = ({
VN_OWN Val vn_t16180 = rt_retain(v_4125);
VN_OWN Val vn_t16181 = rt_retain(v_4126);
rt_alloc_rec(2, (const uint32_t[]){54, 52}, (const Val[]){vn_t16180, vn_t16181});
});
(rt_array_push(vn_t16178, vn_t16179), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16182 = ({
VN_OWN Val vn_t16184 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16184});
});
VN_OWN Val vn_t16183 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16182, vn_t16183)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4122);
Val vn_ta_1 = rt_retain(v_4123);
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
if (!vn_t16163) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_735_parsePatConArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16185 = rt_retain(args[0]);
int vn_t16186 = 0;
if (!vn_t16186) {
VN_OWN Val v_4128 = rt_retain(vn_t16185);
vn_t16186 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16187 = ({
VN_OWN Val vn_t16189 = rt_retain(g_ctor_0);
rt_call_top(fn_727_patAtomStart, 1, (Val[]){vn_t16189});
});
VN_OWN Val vn_t16188 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16187, vn_t16188)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4129 = ({
VN_OWN Val vn_t16190 = rt_retain(g_ctor_0);
rt_call_top(fn_738_parsePatAtom, 1, (Val[]){vn_t16190});
});
{ VN_OWN Val v_4130 = ({
VN_OWN Val vn_t16191 = rt_retain(v_4128);
VN_OWN Val vn_t16192 = rt_retain(v_4129);
(rt_array_push(vn_t16191, vn_t16192), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4128);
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
if (!vn_t16186) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_736_parseQualifiedName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16193 = rt_retain(args[0]);
int vn_t16194 = 0;
if (!vn_t16194) {
if (rt_is_adt(vn_t16193) && rt_adt_tag(vn_t16193) == 0) {
vn_t16194 = 1;
{
{ VN_OWN Val v_4131 = ({
VN_OWN Val vn_t16195 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t16195});
});
{
VN_OWN Val vn_t16196 = rt_retain(v_4131);
vn_result = rt_tail_make(fn_737_parseQualifiedNameRest, 1, (Val[]){vn_t16196});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t16194) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_737_parseQualifiedNameRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16197 = rt_retain(args[0]);
int vn_t16198 = 0;
if (!vn_t16198) {
VN_OWN Val v_4132 = rt_retain(vn_t16197);
vn_t16198 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16199 = rt_str_new(".", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16199});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16200 = ({
VN_OWN Val vn_t16203 = ({
VN_OWN Val vn_t16202 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t16202});
});
rt_retain(rt_rec_get(vn_t16203, 223));
});
VN_OWN Val vn_t16201 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16200, vn_t16201)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4133 = ({
VN_OWN Val vn_t16204 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16204});
});
{ VN_OWN Val v_4134 = ({
VN_OWN Val vn_t16205 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t16205});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t16206 = ({
VN_OWN Val vn_t16208 = rt_retain(v_4132);
VN_OWN Val vn_t16209 = rt_str_new(".", 1);
rt_str_concat(vn_t16208, vn_t16209);
});
VN_OWN Val vn_t16207 = rt_retain(v_4134);
rt_str_concat(vn_t16206, vn_t16207);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
vn_result = rt_retain(v_4132);
goto vn_loop_done;

}
}

}

}
if (!vn_t16198) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_738_parsePatAtom(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16210 = rt_retain(args[0]);
int vn_t16211 = 0;
if (!vn_t16211) {
if (rt_is_adt(vn_t16210) && rt_adt_tag(vn_t16210) == 0) {
vn_t16211 = 1;
{
{ VN_OWN Val v_4135 = ({
VN_OWN Val vn_t16212 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t16212});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16213 = ({
VN_OWN Val vn_t16215 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16215, 223));
});
VN_OWN Val vn_t16214 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t16213, vn_t16214)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4136 = ({
VN_OWN Val vn_t16216 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16216});
});
vn_result = ({
VN_OWN Val vn_t16217 = rt_retain(g_ctor_69);
VN_OWN Val vn_t16218 = ({
VN_OWN Val vn_t16219 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16219, 224));
});
rt_alloc_rec(2, (const uint32_t[]){7, 58}, (const Val[]){vn_t16217, vn_t16218});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16220 = ({
VN_OWN Val vn_t16222 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16222, 223));
});
VN_OWN Val vn_t16221 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t16220, vn_t16221)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4137 = ({
VN_OWN Val vn_t16223 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16223});
});
vn_result = ({
VN_OWN Val vn_t16224 = rt_retain(g_ctor_79);
VN_OWN Val vn_t16225 = ({
VN_OWN Val vn_t16226 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16226, 224));
});
rt_alloc_rec(2, (const uint32_t[]){7, 58}, (const Val[]){vn_t16224, vn_t16225});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16227 = ({
VN_OWN Val vn_t16229 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16229, 223));
});
VN_OWN Val vn_t16228 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t16227, vn_t16228)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4138 = ({
VN_OWN Val vn_t16230 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16230});
});
vn_result = ({
VN_OWN Val vn_t16231 = rt_retain(g_ctor_80);
VN_OWN Val vn_t16232 = ({
VN_OWN Val vn_t16233 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16233, 224));
});
rt_alloc_rec(2, (const uint32_t[]){7, 58}, (const Val[]){vn_t16231, vn_t16232});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16234 = ({
VN_OWN Val vn_t16236 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16236, 223));
});
VN_OWN Val vn_t16235 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t16234, vn_t16235)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4139 = ({
VN_OWN Val vn_t16237 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16237});
});
vn_result = ({
VN_OWN Val vn_t16238 = rt_retain(g_ctor_70);
VN_OWN Val vn_t16239 = ({
VN_OWN Val vn_t16240 = ({
VN_OWN Val vn_t16241 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16241, 224));
});
rt_call_top(fn_739_joinLiteralParts, 1, (Val[]){vn_t16240});
});
rt_alloc_rec(2, (const uint32_t[]){7, 58}, (const Val[]){vn_t16238, vn_t16239});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16242 = ({
VN_OWN Val vn_t16244 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16244, 223));
});
VN_OWN Val vn_t16243 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16242, vn_t16243)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16245 = ({
VN_OWN Val vn_t16247 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16247, 224));
});
VN_OWN Val vn_t16246 = rt_str_new("_", 1);
rt_retain(vn_bool(rt_eq(vn_t16245, vn_t16246)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4140 = ({
VN_OWN Val vn_t16248 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16248});
});
vn_result = ({
VN_OWN Val vn_t16249 = rt_retain(g_ctor_67);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t16249});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16250 = ({
VN_OWN Val vn_t16252 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16252, 223));
});
VN_OWN Val vn_t16251 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16250, vn_t16251)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16253 = ({
VN_OWN Val vn_t16254 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16254, 224));
});
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t16253});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16255 = ({
VN_OWN Val vn_t16256 = ({
VN_OWN Val vn_t16257 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16257, 224));
});
rt_call_top(fn_729_isReservedWord, 1, (Val[]){vn_t16256});
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t16255});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4141 = ({
VN_OWN Val vn_t16258 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16258});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16259 = rt_str_new("@", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16259});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4142 = ({
VN_OWN Val vn_t16260 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16260});
});
{ VN_OWN Val v_4143 = ({
VN_OWN Val vn_t16261 = rt_retain(g_ctor_0);
rt_call_top(fn_738_parsePatAtom, 1, (Val[]){vn_t16261});
});
vn_result = ({
VN_OWN Val vn_t16262 = rt_retain(g_ctor_76);
VN_OWN Val vn_t16263 = ({
VN_OWN Val vn_t16264 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16264, 224));
});
VN_OWN Val vn_t16265 = rt_retain(v_4143);
rt_alloc_rec(3, (const uint32_t[]){7, 63, 52}, (const Val[]){vn_t16262, vn_t16263, vn_t16265});
});
goto vn_loop_done;

}

}

} else {
vn_result = ({
VN_OWN Val vn_t16266 = rt_retain(g_ctor_68);
VN_OWN Val vn_t16267 = ({
VN_OWN Val vn_t16268 = rt_retain(v_4135);
rt_retain(rt_rec_get(vn_t16268, 224));
});
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t16266, vn_t16267});
});
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_4144 = ({
VN_OWN Val vn_t16269 = rt_retain(g_ctor_0);
rt_call_top(fn_736_parseQualifiedName, 1, (Val[]){vn_t16269});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16270 = rt_str_new("@", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16270});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16271 = rt_retain(v_4144);
vn_result = rt_tail_make(fn_732_parseNamedConPat, 1, (Val[]){vn_t16271});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16272 = rt_str_new("{", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16272});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16273 = ({
VN_OWN Val vn_t16275 = rt_retain(v_4144);
rt_call_top(fn_140_startsUpperIdent, 1, (Val[]){vn_t16275});
});
VN_OWN Val vn_t16274 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16273, vn_t16274)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16276 = rt_retain(v_4144);
vn_result = rt_tail_make(fn_733_parseNamedRecordPat, 1, (Val[]){vn_t16276});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t16277 = rt_retain(g_ctor_71);
VN_OWN Val vn_t16278 = rt_retain(v_4144);
VN_OWN Val vn_t16279 = ({
VN_OWN Val vn_t16280 = rt_retain(g_ctor_0);
rt_array_new(vn_t16280);
});
rt_alloc_rec(3, (const uint32_t[]){7, 63, 43}, (const Val[]){vn_t16277, vn_t16278, vn_t16279});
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
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16281 = rt_str_new("(", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16281});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4145 = ({
VN_OWN Val vn_t16282 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16282});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16283 = ({
VN_OWN Val vn_t16285 = rt_str_new(")", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16285});
});
VN_OWN Val vn_t16284 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16283, vn_t16284)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16286 = rt_retain(g_ctor_77);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t16286});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4146 = ({
VN_OWN Val vn_t16287 = rt_retain(g_ctor_0);
rt_call_top(fn_730_parsePat, 1, (Val[]){vn_t16287});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16288 = ({
VN_OWN Val vn_t16290 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16290});
});
VN_OWN Val vn_t16289 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16288, vn_t16289)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4147 = ({
VN_OWN Val vn_t16291 = rt_retain(g_ctor_0);
rt_array_new(vn_t16291);
});
{ VN_OWN Val v_4148 = ({
VN_OWN Val vn_t16292 = rt_retain(v_4147);
VN_OWN Val vn_t16293 = rt_retain(v_4146);
(rt_array_push(vn_t16292, vn_t16293), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4149 = ({
VN_OWN Val vn_t16294 = rt_retain(v_4147);
rt_call_top(fn_741_parsePatTupleRest, 1, (Val[]){vn_t16294});
});
{ VN_OWN Val v_4150 = ({
VN_OWN Val vn_t16295 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16295});
});
vn_result = ({
VN_OWN Val vn_t16296 = rt_retain(g_ctor_72);
VN_OWN Val vn_t16297 = rt_retain(v_4147);
rt_alloc_rec(2, (const uint32_t[]){7, 55}, (const Val[]){vn_t16296, vn_t16297});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_4151 = ({
VN_OWN Val vn_t16298 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16298});
});
vn_result = rt_retain(v_4146);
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
VN_OWN Val vn_t16299 = rt_str_new("[", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16299});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4152 = ({
VN_OWN Val vn_t16300 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16300});
});
{ VN_OWN Val v_4153 = ({
VN_OWN Val vn_t16301 = rt_retain(g_ctor_0);
rt_array_new(vn_t16301);
});
{ VN_OWN Val v_4154 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16302 = rt_str_new("]", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16302});
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t16303 = rt_retain(v_4153);
rt_call_top(fn_742_parsePatListRest, 1, (Val[]){vn_t16303});
}));
});
{ VN_OWN Val v_4155 = ({
VN_OWN Val vn_t16304 = rt_str_new("]", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16304});
});
vn_result = ({
VN_OWN Val vn_t16305 = rt_retain(g_ctor_73);
VN_OWN Val vn_t16306 = rt_retain(v_4153);
rt_alloc_rec(2, (const uint32_t[]){7, 55}, (const Val[]){vn_t16305, vn_t16306});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16307 = rt_str_new("{", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16307});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16308 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_743_parseRecordPat, 1, (Val[]){vn_t16308});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16309 = ({
VN_OWN Val vn_t16310 = rt_str_new("expected pattern, got ", 22);
VN_OWN Val vn_t16311 = ({
VN_OWN Val vn_t16312 = rt_retain(v_4135);
rt_call_top(fn_716_describeTok, 1, (Val[]){vn_t16312});
});
rt_str_concat(vn_t16310, vn_t16311);
});
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t16309});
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
if (!vn_t16211) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_739_joinLiteralParts(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16313 = rt_retain(args[0]);
int vn_t16314 = 0;
if (!vn_t16314) {
VN_OWN Val v_4156 = rt_retain(vn_t16313);
vn_t16314 = 1;
{
{ VN_OWN Val v_4157 = ({
VN_OWN Val vn_t16315 = rt_retain(g_ctor_0);
rt_array_new(vn_t16315);
});
{ VN_OWN Val v_4158 = ({
VN_OWN Val vn_t16316 = rt_retain(v_4156);
VN_OWN Val vn_t16317 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16318 = ({
VN_OWN Val vn_t16319 = rt_retain(v_4156);
rt_array_length(vn_t16319);
});
VN_OWN Val vn_t16320 = rt_retain(v_4157);
rt_call_top(fn_740_joinLiteralPartsGo, 4, (Val[]){vn_t16316, vn_t16317, vn_t16318, vn_t16320});
});
{
VN_OWN Val vn_t16321 = rt_retain(v_4157);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t16321});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t16314) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_740_joinLiteralPartsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t16322 = rt_retain(args[0]);
VN_OWN Val vn_t16323 = rt_retain(args[1]);
VN_OWN Val vn_t16324 = rt_retain(args[2]);
VN_OWN Val vn_t16325 = rt_retain(args[3]);
int vn_t16326 = 0;
if (!vn_t16326) {
VN_OWN Val v_4159 = rt_retain(vn_t16322);
VN_OWN Val v_4160 = rt_retain(vn_t16323);
VN_OWN Val v_4161 = rt_retain(vn_t16324);
VN_OWN Val v_4162 = rt_retain(vn_t16325);
vn_t16326 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16327 = rt_retain(v_4160);
VN_OWN Val vn_t16328 = rt_retain(v_4161);
rt_retain(vn_bool(rt_ge(vn_t16327, vn_t16328)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4163 = ({
VN_OWN Val vn_t16329 = rt_retain(v_4159);
VN_OWN Val vn_t16330 = rt_retain(v_4160);
rt_array_get(vn_t16329, vn_t16330);
});
{ VN_OWN Val v_4164 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16331 = ({
VN_OWN Val vn_t16333 = rt_retain(v_4163);
rt_retain(rt_rec_get(vn_t16333, 110));
});
VN_OWN Val vn_t16332 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t16331, vn_t16332)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16334 = rt_str_new("string interpolation is not allowed in patterns", 47);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t16334});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4165 = ({
VN_OWN Val vn_t16335 = rt_retain(v_4162);
VN_OWN Val vn_t16336 = ({
VN_OWN Val vn_t16337 = rt_retain(v_4163);
rt_retain(rt_rec_get(vn_t16337, 111));
});
(rt_array_push(vn_t16335, vn_t16336), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4159);
Val vn_ta_1 = ({
VN_OWN Val vn_t16338 = rt_retain(v_4160);
VN_OWN Val vn_t16339 = rt_int((int64_t)1LL);
rt_add(vn_t16338, vn_t16339);
});
Val vn_ta_2 = rt_retain(v_4161);
Val vn_ta_3 = rt_retain(v_4162);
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
if (!vn_t16326) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_741_parsePatTupleRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16340 = rt_retain(args[0]);
int vn_t16341 = 0;
if (!vn_t16341) {
VN_OWN Val v_4166 = rt_retain(vn_t16340);
vn_t16341 = 1;
{
{ VN_OWN Val v_4167 = ({
VN_OWN Val vn_t16342 = rt_retain(v_4166);
VN_OWN Val vn_t16343 = ({
VN_OWN Val vn_t16344 = rt_retain(g_ctor_0);
rt_call_top(fn_730_parsePat, 1, (Val[]){vn_t16344});
});
(rt_array_push(vn_t16342, vn_t16343), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16345 = ({
VN_OWN Val vn_t16347 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16347});
});
VN_OWN Val vn_t16346 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16345, vn_t16346)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4166);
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
if (!vn_t16341) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_742_parsePatListRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16348 = rt_retain(args[0]);
int vn_t16349 = 0;
if (!vn_t16349) {
VN_OWN Val v_4168 = rt_retain(vn_t16348);
vn_t16349 = 1;
{
{ VN_OWN Val v_4169 = ({
VN_OWN Val vn_t16350 = rt_retain(v_4168);
VN_OWN Val vn_t16351 = ({
VN_OWN Val vn_t16352 = rt_retain(g_ctor_0);
rt_call_top(fn_730_parsePat, 1, (Val[]){vn_t16352});
});
(rt_array_push(vn_t16350, vn_t16351), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16353 = ({
VN_OWN Val vn_t16355 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16355});
});
VN_OWN Val vn_t16354 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16353, vn_t16354)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4168);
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
if (!vn_t16349) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_743_parseRecordPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16356 = rt_retain(args[0]);
int vn_t16357 = 0;
if (!vn_t16357) {
if (rt_is_adt(vn_t16356) && rt_adt_tag(vn_t16356) == 0) {
vn_t16357 = 1;
{
{ VN_OWN Val v_4170 = ({
VN_OWN Val vn_t16358 = rt_str_new("{", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16358});
});
{ VN_OWN Val v_4171 = ({
VN_OWN Val vn_t16359 = rt_retain(g_ctor_0);
rt_array_new(vn_t16359);
});
{ VN_OWN Val v_4172 = ({
VN_OWN Val vn_t16360 = rt_retain(g_ctor_0);
rt_array_new(vn_t16360);
});
{ VN_OWN Val v_4173 = ({
VN_OWN Val vn_t16361 = rt_retain(v_4172);
VN_OWN Val vn_t16362 = rt_int((int64_t)0LL);
(rt_array_push(vn_t16361, vn_t16362), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16363 = ({
VN_OWN Val vn_t16365 = rt_str_new("}", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16365});
});
VN_OWN Val vn_t16364 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16363, vn_t16364)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16366 = rt_retain(g_ctor_75);
VN_OWN Val vn_t16367 = rt_retain(v_4171);
VN_OWN Val vn_t16368 = rt_int((int64_t)0LL);
rt_alloc_rec(3, (const uint32_t[]){7, 53, 71}, (const Val[]){vn_t16366, vn_t16367, vn_t16368});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4174 = ({
VN_OWN Val vn_t16369 = rt_retain(v_4171);
VN_OWN Val vn_t16370 = rt_retain(v_4172);
rt_call_top(fn_744_parseRecordPatFields, 2, (Val[]){vn_t16369, vn_t16370});
});
{ VN_OWN Val v_4175 = ({
VN_OWN Val vn_t16371 = rt_str_new("}", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16371});
});
vn_result = ({
VN_OWN Val vn_t16372 = rt_retain(g_ctor_75);
VN_OWN Val vn_t16373 = rt_retain(v_4171);
VN_OWN Val vn_t16374 = ({
VN_OWN Val vn_t16375 = rt_retain(v_4172);
VN_OWN Val vn_t16376 = rt_int((int64_t)0LL);
rt_array_get(vn_t16375, vn_t16376);
});
rt_alloc_rec(3, (const uint32_t[]){7, 53, 71}, (const Val[]){vn_t16372, vn_t16373, vn_t16374});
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
if (!vn_t16357) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_744_parseRecordPatFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16377 = rt_retain(args[0]);
VN_OWN Val vn_t16378 = rt_retain(args[1]);
int vn_t16379 = 0;
if (!vn_t16379) {
VN_OWN Val v_4176 = rt_retain(vn_t16377);
VN_OWN Val v_4177 = rt_retain(vn_t16378);
vn_t16379 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16380 = rt_str_new("..", 2);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16380});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4178 = ({
VN_OWN Val vn_t16381 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16381});
});
vn_result = ({
VN_OWN Val vn_t16382 = rt_retain(v_4177);
VN_OWN Val vn_t16383 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16384 = rt_int((int64_t)1LL);
(rt_array_set(vn_t16382, vn_t16383, vn_t16384), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4179 = ({
VN_OWN Val vn_t16385 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t16385});
});
{ VN_OWN Val v_4180 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16386 = ({
VN_OWN Val vn_t16388 = rt_str_new("=", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16388});
});
VN_OWN Val vn_t16387 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16386, vn_t16387)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16389 = rt_retain(g_ctor_0);
rt_call_top(fn_730_parsePat, 1, (Val[]){vn_t16389});
})) : (({
VN_OWN Val vn_t16390 = rt_retain(g_ctor_68);
VN_OWN Val vn_t16391 = rt_retain(v_4179);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t16390, vn_t16391});
}));
});
{ VN_OWN Val v_4181 = ({
VN_OWN Val vn_t16392 = rt_retain(v_4176);
VN_OWN Val vn_t16393 = ({
VN_OWN Val vn_t16394 = rt_retain(v_4179);
VN_OWN Val vn_t16395 = rt_retain(v_4180);
rt_alloc_rec(2, (const uint32_t[]){54, 52}, (const Val[]){vn_t16394, vn_t16395});
});
(rt_array_push(vn_t16392, vn_t16393), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16396 = ({
VN_OWN Val vn_t16398 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16398});
});
VN_OWN Val vn_t16397 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16396, vn_t16397)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4176);
Val vn_ta_1 = rt_retain(v_4177);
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
if (!vn_t16379) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_745_baseOpPrec(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16399 = rt_retain(args[0]);
int vn_t16400 = 0;
if (!vn_t16400) {
VN_OWN Val v_4182 = rt_retain(vn_t16399);
vn_t16400 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16401 = rt_retain(v_4182);
VN_OWN Val vn_t16402 = rt_str_new("$", 1);
rt_retain(vn_bool(rt_eq(vn_t16401, vn_t16402)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16403 = rt_retain(v_4182);
VN_OWN Val vn_t16404 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t16403, vn_t16404)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16405 = rt_retain(v_4182);
VN_OWN Val vn_t16406 = rt_str_new("||", 2);
rt_retain(vn_bool(rt_eq(vn_t16405, vn_t16406)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16407 = rt_retain(v_4182);
VN_OWN Val vn_t16408 = rt_str_new("&&", 2);
rt_retain(vn_bool(rt_eq(vn_t16407, vn_t16408)));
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
VN_OWN Val vn_t16409 = rt_retain(v_4182);
VN_OWN Val vn_t16410 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t16409, vn_t16410)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16411 = rt_retain(v_4182);
VN_OWN Val vn_t16412 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t16411, vn_t16412)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16413 = rt_retain(v_4182);
VN_OWN Val vn_t16414 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t16413, vn_t16414)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16415 = rt_retain(v_4182);
VN_OWN Val vn_t16416 = rt_str_new("<", 1);
rt_retain(vn_bool(rt_eq(vn_t16415, vn_t16416)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16417 = rt_retain(v_4182);
VN_OWN Val vn_t16418 = rt_str_new("<=", 2);
rt_retain(vn_bool(rt_eq(vn_t16417, vn_t16418)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16419 = rt_retain(v_4182);
VN_OWN Val vn_t16420 = rt_str_new(">", 1);
rt_retain(vn_bool(rt_eq(vn_t16419, vn_t16420)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16421 = rt_retain(v_4182);
VN_OWN Val vn_t16422 = rt_str_new(">=", 2);
rt_retain(vn_bool(rt_eq(vn_t16421, vn_t16422)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)3LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16423 = rt_retain(v_4182);
VN_OWN Val vn_t16424 = rt_str_new("::", 2);
rt_retain(vn_bool(rt_eq(vn_t16423, vn_t16424)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)4LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16425 = rt_retain(v_4182);
VN_OWN Val vn_t16426 = rt_str_new("++", 2);
rt_retain(vn_bool(rt_eq(vn_t16425, vn_t16426)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)5LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16427 = rt_retain(v_4182);
VN_OWN Val vn_t16428 = rt_str_new("+", 1);
rt_retain(vn_bool(rt_eq(vn_t16427, vn_t16428)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16429 = rt_retain(v_4182);
VN_OWN Val vn_t16430 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t16429, vn_t16430)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)6LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16431 = rt_retain(v_4182);
VN_OWN Val vn_t16432 = rt_str_new("*", 1);
rt_retain(vn_bool(rt_eq(vn_t16431, vn_t16432)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16433 = rt_retain(v_4182);
VN_OWN Val vn_t16434 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t16433, vn_t16434)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16435 = rt_retain(v_4182);
VN_OWN Val vn_t16436 = rt_str_new("%", 1);
rt_retain(vn_bool(rt_eq(vn_t16435, vn_t16436)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)7LL);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t16437 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16438 = rt_int((int64_t)1LL);
rt_sub(vn_t16437, vn_t16438);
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
if (!vn_t16400) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_746_isReservedOp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16439 = rt_retain(args[0]);
int vn_t16440 = 0;
if (!vn_t16440) {
VN_OWN Val v_4183 = rt_retain(vn_t16439);
vn_t16440 = 1;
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
VN_OWN Val vn_t16441 = rt_retain(v_4183);
VN_OWN Val vn_t16442 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t16441, vn_t16442)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16443 = rt_retain(v_4183);
VN_OWN Val vn_t16444 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t16443, vn_t16444)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16445 = rt_retain(v_4183);
VN_OWN Val vn_t16446 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t16445, vn_t16446)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16447 = rt_retain(v_4183);
VN_OWN Val vn_t16448 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t16447, vn_t16448)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16449 = rt_retain(v_4183);
VN_OWN Val vn_t16450 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t16449, vn_t16450)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16451 = rt_retain(v_4183);
VN_OWN Val vn_t16452 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t16451, vn_t16452)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16453 = rt_retain(v_4183);
VN_OWN Val vn_t16454 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t16453, vn_t16454)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16455 = rt_retain(v_4183);
VN_OWN Val vn_t16456 = rt_str_new(".", 1);
rt_retain(vn_bool(rt_eq(vn_t16455, vn_t16456)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16457 = rt_retain(v_4183);
VN_OWN Val vn_t16458 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t16457, vn_t16458)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16459 = rt_retain(v_4183);
VN_OWN Val vn_t16460 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t16459, vn_t16460)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16461 = rt_retain(v_4183);
VN_OWN Val vn_t16462 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t16461, vn_t16462)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16463 = rt_retain(v_4183);
VN_OWN Val vn_t16464 = rt_str_new("@", 1);
rt_retain(vn_bool(rt_eq(vn_t16463, vn_t16464)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16465 = rt_retain(v_4183);
VN_OWN Val vn_t16466 = rt_str_new("\\", 1);
rt_retain(vn_bool(rt_eq(vn_t16465, vn_t16466)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16467 = rt_retain(v_4183);
VN_OWN Val vn_t16468 = rt_str_new("->", 2);
rt_retain(vn_bool(rt_eq(vn_t16467, vn_t16468)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16469 = rt_retain(v_4183);
VN_OWN Val vn_t16470 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t16469, vn_t16470)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16471 = rt_retain(v_4183);
VN_OWN Val vn_t16472 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t16471, vn_t16472)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16473 = rt_retain(v_4183);
VN_OWN Val vn_t16474 = rt_str_new("`", 1);
rt_retain(vn_bool(rt_eq(vn_t16473, vn_t16474)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t16440) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_747_operatorPrec(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16475 = rt_retain(args[0]);
int vn_t16476 = 0;
if (!vn_t16476) {
VN_OWN Val v_4184 = rt_retain(vn_t16475);
vn_t16476 = 1;
{
{ VN_OWN Val v_4185 = ({
VN_OWN Val vn_t16477 = rt_retain(v_4184);
rt_call_top(fn_745_baseOpPrec, 1, (Val[]){vn_t16477});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16478 = rt_retain(v_4185);
VN_OWN Val vn_t16479 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t16478, vn_t16479)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4185);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16480 = get_25_gFixities();
VN_OWN Val vn_t16481 = rt_retain(v_4184);
rt_retain(vn_bool(rt_map_has(vn_t16480, vn_t16481)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16482 = ({
VN_OWN Val vn_t16484 = get_25_gFixities();
VN_OWN Val vn_t16485 = rt_retain(v_4184);
VN_OWN Val vn_t16486 = rt_int((int64_t)0LL);
rt_map_get(vn_t16484, vn_t16485, vn_t16486);
});
VN_OWN Val vn_t16483 = rt_int((int64_t)4LL);
rt_div(vn_t16482, vn_t16483);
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
if (!vn_t16476) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_748_operatorAssoc(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16487 = rt_retain(args[0]);
int vn_t16488 = 0;
if (!vn_t16488) {
VN_OWN Val v_4186 = rt_retain(vn_t16487);
vn_t16488 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16489 = rt_retain(v_4186);
VN_OWN Val vn_t16490 = rt_str_new("$", 1);
rt_retain(vn_bool(rt_eq(vn_t16489, vn_t16490)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16491 = rt_retain(v_4186);
VN_OWN Val vn_t16492 = rt_str_new("::", 2);
rt_retain(vn_bool(rt_eq(vn_t16491, vn_t16492)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16493 = rt_retain(v_4186);
VN_OWN Val vn_t16494 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t16493, vn_t16494)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16495 = get_25_gFixities();
VN_OWN Val vn_t16496 = rt_retain(v_4186);
rt_retain(vn_bool(rt_map_has(vn_t16495, vn_t16496)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16497 = ({
VN_OWN Val vn_t16499 = get_25_gFixities();
VN_OWN Val vn_t16500 = rt_retain(v_4186);
VN_OWN Val vn_t16501 = rt_int((int64_t)0LL);
rt_map_get(vn_t16499, vn_t16500, vn_t16501);
});
VN_OWN Val vn_t16498 = rt_int((int64_t)4LL);
rt_mod(vn_t16497, vn_t16498);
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
if (!vn_t16488) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_749_pExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16502 = rt_retain(args[0]);
int vn_t16503 = 0;
if (!vn_t16503) {
VN_OWN Val v_4187 = rt_retain(vn_t16502);
vn_t16503 = 1;
{
{ VN_OWN Val v_4188 = ({
VN_OWN Val vn_t16504 = rt_retain(g_ctor_0);
rt_call_top(fn_752_pUnary, 1, (Val[]){vn_t16504});
});
{
VN_OWN Val vn_t16505 = rt_retain(v_4188);
VN_OWN Val vn_t16506 = rt_retain(v_4187);
vn_result = rt_tail_make(fn_751_pExprLoop, 2, (Val[]){vn_t16505, vn_t16506});
}
goto vn_loop_done;

}

}

}
if (!vn_t16503) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_750_isContOpToken(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16507 = rt_retain(args[0]);
int vn_t16508 = 0;
if (!vn_t16508) {
VN_OWN Val v_4189 = rt_retain(vn_t16507);
vn_t16508 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16509 = ({
VN_OWN Val vn_t16511 = rt_retain(v_4189);
rt_retain(rt_rec_get(vn_t16511, 223));
});
VN_OWN Val vn_t16510 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16509, vn_t16510)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16512 = ({
VN_OWN Val vn_t16514 = rt_retain(v_4189);
rt_retain(rt_rec_get(vn_t16514, 224));
});
VN_OWN Val vn_t16513 = rt_str_new("`", 1);
rt_retain(vn_bool(rt_ne(vn_t16512, vn_t16513)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16515 = ({
VN_OWN Val vn_t16516 = ({
VN_OWN Val vn_t16517 = rt_retain(v_4189);
rt_retain(rt_rec_get(vn_t16517, 224));
});
rt_call_top(fn_746_isReservedOp, 1, (Val[]){vn_t16516});
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t16515});
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t16508) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
