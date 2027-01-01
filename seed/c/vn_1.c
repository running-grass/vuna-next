#include "vn_split.h"

Val fn_248_pUnary(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2509 = rt_retain(args[0]);
int vn_t2510 = 0;
if (!vn_t2510) {
if (rt_is_adt(vn_t2509) && rt_adt_tag(vn_t2509) == 0) {
vn_t2510 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2511 = rt_str_new("-", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t2511});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_854 = ({
VN_OWN Val vn_t2512 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2512});
});
{ VN_OWN Val v_855 = ({
VN_OWN Val vn_t2513 = rt_retain(g_ctor_0);
rt_call_top(fn_248_pUnary, 1, (Val[]){vn_t2513});
});
vn_result = ({
VN_OWN Val vn_t2514 = rt_retain(g_ctor_44);
VN_OWN Val vn_t2515 = rt_str_new("-", 1);
VN_OWN Val vn_t2516 = rt_retain(v_855);
rt_alloc_rec(3, (const uint32_t[]){7, 19, 22}, (const Val[]){vn_t2514, vn_t2515, vn_t2516});
});
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t2517 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_250_pApplication, 1, (Val[]){vn_t2517});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t2510) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_249_argStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2518 = rt_retain(args[0]);
int vn_t2519 = 0;
if (!vn_t2519) {
if (rt_is_adt(vn_t2518) && rt_adt_tag(vn_t2518) == 0) {
vn_t2519 = 1;
{
{ VN_OWN Val v_856 = ({
VN_OWN Val vn_t2520 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t2520});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2521 = ({
VN_OWN Val vn_t2523 = rt_retain(v_856);
rt_retain(rt_rec_get(vn_t2523, 1));
});
VN_OWN Val vn_t2522 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t2521, vn_t2522)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2524 = ({
VN_OWN Val vn_t2526 = rt_retain(v_856);
rt_retain(rt_rec_get(vn_t2526, 1));
});
VN_OWN Val vn_t2525 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t2524, vn_t2525)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2527 = ({
VN_OWN Val vn_t2529 = rt_retain(v_856);
rt_retain(rt_rec_get(vn_t2529, 1));
});
VN_OWN Val vn_t2528 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t2527, vn_t2528)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2530 = ({
VN_OWN Val vn_t2532 = rt_retain(v_856);
rt_retain(rt_rec_get(vn_t2532, 1));
});
VN_OWN Val vn_t2531 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t2530, vn_t2531)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2533 = ({
VN_OWN Val vn_t2535 = rt_retain(v_856);
rt_retain(rt_rec_get(vn_t2535, 1));
});
VN_OWN Val vn_t2534 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t2533, vn_t2534)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2536 = ({
VN_OWN Val vn_t2537 = rt_retain(v_856);
rt_retain(rt_rec_get(vn_t2537, 2));
});
rt_call_top(fn_224_isReservedWord, 1, (Val[]){vn_t2536});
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
VN_OWN Val vn_t2538 = ({
VN_OWN Val vn_t2540 = rt_retain(v_856);
rt_retain(rt_rec_get(vn_t2540, 1));
});
VN_OWN Val vn_t2539 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t2538, vn_t2539)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2541 = ({
VN_OWN Val vn_t2543 = rt_retain(v_856);
rt_retain(rt_rec_get(vn_t2543, 2));
});
VN_OWN Val vn_t2542 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t2541, vn_t2542)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2544 = ({
VN_OWN Val vn_t2546 = rt_retain(v_856);
rt_retain(rt_rec_get(vn_t2546, 2));
});
VN_OWN Val vn_t2545 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t2544, vn_t2545)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2547 = ({
VN_OWN Val vn_t2549 = rt_retain(v_856);
rt_retain(rt_rec_get(vn_t2549, 2));
});
VN_OWN Val vn_t2548 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t2547, vn_t2548)));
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
if (!vn_t2519) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_250_pApplication(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2550 = rt_retain(args[0]);
int vn_t2551 = 0;
if (!vn_t2551) {
if (rt_is_adt(vn_t2550) && rt_adt_tag(vn_t2550) == 0) {
vn_t2551 = 1;
{
{ VN_OWN Val v_857 = ({
VN_OWN Val vn_t2552 = rt_retain(g_ctor_0);
rt_call_top(fn_255_pPostfix, 1, (Val[]){vn_t2552});
});
{ VN_OWN Val v_858 = ({
VN_OWN Val vn_t2553 = rt_retain(g_ctor_0);
rt_array_new(vn_t2553);
});
{ VN_OWN Val v_859 = ({
VN_OWN Val vn_t2554 = rt_retain(v_858);
rt_call_top(fn_254_pAppArgs, 1, (Val[]){vn_t2554});
});
{ VN_OWN Val v_860 = ({
VN_OWN Val vn_t2555 = rt_retain(v_858);
rt_call_top(fn_252_pIndentedAppArgs, 1, (Val[]){vn_t2555});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2556 = ({
VN_OWN Val vn_t2558 = rt_retain(v_858);
rt_array_length(vn_t2558);
});
VN_OWN Val vn_t2557 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t2556, vn_t2557)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t2559 = rt_retain(g_ctor_31);
VN_OWN Val vn_t2560 = rt_retain(v_857);
VN_OWN Val vn_t2561 = rt_retain(v_858);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t2559, vn_t2560, vn_t2561});
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_857);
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
if (!vn_t2551) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_251_isContinuationArgTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2562 = rt_retain(args[0]);
int vn_t2563 = 0;
if (!vn_t2563) {
VN_OWN Val v_861 = rt_retain(vn_t2562);
vn_t2563 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2564 = ({
VN_OWN Val vn_t2566 = rt_retain(v_861);
rt_retain(rt_rec_get(vn_t2566, 1));
});
VN_OWN Val vn_t2565 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t2564, vn_t2565)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2567 = ({
VN_OWN Val vn_t2569 = rt_retain(v_861);
rt_retain(rt_rec_get(vn_t2569, 1));
});
VN_OWN Val vn_t2568 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t2567, vn_t2568)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2570 = ({
VN_OWN Val vn_t2572 = rt_retain(v_861);
rt_retain(rt_rec_get(vn_t2572, 1));
});
VN_OWN Val vn_t2571 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t2570, vn_t2571)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2573 = ({
VN_OWN Val vn_t2575 = rt_retain(v_861);
rt_retain(rt_rec_get(vn_t2575, 1));
});
VN_OWN Val vn_t2574 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t2573, vn_t2574)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2576 = ({
VN_OWN Val vn_t2578 = rt_retain(v_861);
rt_retain(rt_rec_get(vn_t2578, 1));
});
VN_OWN Val vn_t2577 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t2576, vn_t2577)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2579 = ({
VN_OWN Val vn_t2580 = rt_retain(v_861);
rt_retain(rt_rec_get(vn_t2580, 2));
});
rt_call_top(fn_224_isReservedWord, 1, (Val[]){vn_t2579});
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
VN_OWN Val vn_t2581 = ({
VN_OWN Val vn_t2583 = rt_retain(v_861);
rt_retain(rt_rec_get(vn_t2583, 1));
});
VN_OWN Val vn_t2582 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t2581, vn_t2582)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2584 = ({
VN_OWN Val vn_t2586 = rt_retain(v_861);
rt_retain(rt_rec_get(vn_t2586, 2));
});
VN_OWN Val vn_t2585 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t2584, vn_t2585)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2587 = ({
VN_OWN Val vn_t2589 = rt_retain(v_861);
rt_retain(rt_rec_get(vn_t2589, 2));
});
VN_OWN Val vn_t2588 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t2587, vn_t2588)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2590 = ({
VN_OWN Val vn_t2592 = rt_retain(v_861);
rt_retain(rt_rec_get(vn_t2592, 2));
});
VN_OWN Val vn_t2591 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t2590, vn_t2591)));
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
if (!vn_t2563) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_252_pIndentedAppArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2593 = rt_retain(args[0]);
int vn_t2594 = 0;
if (!vn_t2594) {
VN_OWN Val v_862 = rt_retain(vn_t2593);
vn_t2594 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2595 = ({
VN_OWN Val vn_t2598 = ({
VN_OWN Val vn_t2597 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t2597});
});
rt_retain(rt_rec_get(vn_t2598, 1));
});
VN_OWN Val vn_t2596 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t2595, vn_t2596)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2599 = ({
VN_OWN Val vn_t2602 = ({
VN_OWN Val vn_t2601 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t2601});
});
rt_retain(rt_rec_get(vn_t2602, 1));
});
VN_OWN Val vn_t2600 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t2599, vn_t2600)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2603 = ({
VN_OWN Val vn_t2605 = ({
VN_OWN Val vn_t2606 = ({
VN_OWN Val vn_t2607 = ({
VN_OWN Val vn_t2609 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t2609});
});
VN_OWN Val vn_t2608 = rt_int((int64_t)2LL);
rt_add(vn_t2607, vn_t2608);
});
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t2606});
});
rt_call_top(fn_251_isContinuationArgTok, 1, (Val[]){vn_t2605});
});
VN_OWN Val vn_t2604 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2603, vn_t2604)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_863 = ({
VN_OWN Val vn_t2610 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2610});
});
{ VN_OWN Val v_864 = ({
VN_OWN Val vn_t2611 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2611});
});
{ VN_OWN Val v_865 = ({
VN_OWN Val vn_t2612 = rt_retain(v_862);
rt_call_top(fn_253_pIndentedAppArgsLoop, 1, (Val[]){vn_t2612});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2613 = ({
VN_OWN Val vn_t2616 = ({
VN_OWN Val vn_t2615 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t2615});
});
rt_retain(rt_rec_get(vn_t2616, 1));
});
VN_OWN Val vn_t2614 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t2613, vn_t2614)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2617 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_207_padvance, 1, (Val[]){vn_t2617});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2618 = rt_str_new("unterminated indented application", 33);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t2618});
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
if (!vn_t2594) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_253_pIndentedAppArgsLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2619 = rt_retain(args[0]);
int vn_t2620 = 0;
if (!vn_t2620) {
VN_OWN Val v_866 = rt_retain(vn_t2619);
vn_t2620 = 1;
{
{ VN_OWN Val v_867 = ({
VN_OWN Val vn_t2621 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t2621});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2622 = ({
VN_OWN Val vn_t2625 = ({
VN_OWN Val vn_t2624 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t2624});
});
rt_retain(rt_rec_get(vn_t2625, 1));
});
VN_OWN Val vn_t2623 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t2622, vn_t2623)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2626 = ({
VN_OWN Val vn_t2629 = ({
VN_OWN Val vn_t2628 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t2628});
});
rt_retain(rt_rec_get(vn_t2629, 1));
});
VN_OWN Val vn_t2627 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t2626, vn_t2627)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_868 = ({
VN_OWN Val vn_t2630 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t2630});
});
{ VN_OWN Val v_869 = ({
VN_OWN Val vn_t2631 = rt_retain(v_866);
VN_OWN Val vn_t2632 = rt_retain(v_868);
(rt_array_push(vn_t2631, vn_t2632), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_866);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}
}

}

}

}
if (!vn_t2620) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_254_pAppArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2633 = rt_retain(args[0]);
int vn_t2634 = 0;
if (!vn_t2634) {
VN_OWN Val v_870 = rt_retain(vn_t2633);
vn_t2634 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2635 = ({
VN_OWN Val vn_t2637 = rt_int((int64_t)2LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t2637});
});
VN_OWN Val vn_t2636 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t2635, vn_t2636)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2638 = ({
VN_OWN Val vn_t2640 = rt_retain(g_ctor_0);
rt_call_top(fn_249_argStart, 1, (Val[]){vn_t2640});
});
VN_OWN Val vn_t2639 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2638, vn_t2639)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_871 = ({
VN_OWN Val vn_t2641 = rt_retain(g_ctor_0);
rt_call_top(fn_255_pPostfix, 1, (Val[]){vn_t2641});
});
{ VN_OWN Val v_872 = ({
VN_OWN Val vn_t2642 = rt_retain(v_870);
VN_OWN Val vn_t2643 = rt_retain(v_871);
(rt_array_push(vn_t2642, vn_t2643), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_870);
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
if (!vn_t2634) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_255_pPostfix(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2644 = rt_retain(args[0]);
int vn_t2645 = 0;
if (!vn_t2645) {
if (rt_is_adt(vn_t2644) && rt_adt_tag(vn_t2644) == 0) {
vn_t2645 = 1;
{
{ VN_OWN Val v_873 = ({
VN_OWN Val vn_t2646 = rt_retain(g_ctor_0);
rt_call_top(fn_258_pPrimary, 1, (Val[]){vn_t2646});
});
{
VN_OWN Val vn_t2647 = rt_retain(v_873);
vn_result = rt_tail_make(fn_256_pPostfixLoop, 1, (Val[]){vn_t2647});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t2645) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_256_pPostfixLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2648 = rt_retain(args[0]);
int vn_t2649 = 0;
if (!vn_t2649) {
VN_OWN Val v_874 = rt_retain(vn_t2648);
vn_t2649 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2650 = ({
VN_OWN Val vn_t2652 = rt_int((int64_t)2LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t2652});
});
VN_OWN Val vn_t2651 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t2650, vn_t2651)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2653 = rt_str_new(".", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t2653});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_875 = ({
VN_OWN Val vn_t2654 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2654});
});
{ VN_OWN Val v_876 = ({
VN_OWN Val vn_t2655 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t2655});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t2656 = rt_retain(g_ctor_38);
VN_OWN Val vn_t2657 = rt_retain(v_874);
VN_OWN Val vn_t2658 = rt_retain(v_876);
rt_alloc_rec(3, (const uint32_t[]){7, 23, 24}, (const Val[]){vn_t2656, vn_t2657, vn_t2658});
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
vn_result = rt_retain(v_874);
goto vn_loop_done;

}
}

}

}
if (!vn_t2649) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_257_startsUpperIdent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2659 = rt_retain(args[0]);
int vn_t2660 = 0;
if (!vn_t2660) {
VN_OWN Val v_877 = rt_retain(vn_t2659);
vn_t2660 = 1;
{
{ VN_OWN Val v_878 = ({
VN_OWN Val vn_t2661 = rt_retain(v_877);
VN_OWN Val vn_t2662 = rt_int((int64_t)0LL);
rt_str_at(vn_t2661, vn_t2662);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2663 = rt_retain(v_878);
VN_OWN Val vn_t2664 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t2663, vn_t2664)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2665 = rt_retain(v_878);
VN_OWN Val vn_t2666 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t2665, vn_t2666)));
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
if (!vn_t2660) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_258_pPrimary(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2667 = rt_retain(args[0]);
int vn_t2668 = 0;
if (!vn_t2668) {
if (rt_is_adt(vn_t2667) && rt_adt_tag(vn_t2667) == 0) {
vn_t2668 = 1;
{
{ VN_OWN Val v_879 = ({
VN_OWN Val vn_t2669 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t2669});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2670 = ({
VN_OWN Val vn_t2672 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2672, 1));
});
VN_OWN Val vn_t2671 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t2670, vn_t2671)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_880 = ({
VN_OWN Val vn_t2673 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2673});
});
vn_result = ({
VN_OWN Val vn_t2674 = rt_retain(g_ctor_28);
VN_OWN Val vn_t2675 = ({
VN_OWN Val vn_t2676 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2676, 2));
});
rt_alloc_rec(2, (const uint32_t[]){7, 16}, (const Val[]){vn_t2674, vn_t2675});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2677 = ({
VN_OWN Val vn_t2679 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2679, 1));
});
VN_OWN Val vn_t2678 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t2677, vn_t2678)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_881 = ({
VN_OWN Val vn_t2680 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2680});
});
vn_result = ({
VN_OWN Val vn_t2681 = rt_retain(g_ctor_50);
VN_OWN Val vn_t2682 = ({
VN_OWN Val vn_t2683 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2683, 2));
});
rt_alloc_rec(2, (const uint32_t[]){7, 16}, (const Val[]){vn_t2681, vn_t2682});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2684 = ({
VN_OWN Val vn_t2686 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2686, 1));
});
VN_OWN Val vn_t2685 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t2684, vn_t2685)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_882 = ({
VN_OWN Val vn_t2687 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2687});
});
vn_result = ({
VN_OWN Val vn_t2688 = rt_retain(g_ctor_51);
VN_OWN Val vn_t2689 = ({
VN_OWN Val vn_t2690 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2690, 2));
});
rt_alloc_rec(2, (const uint32_t[]){7, 16}, (const Val[]){vn_t2688, vn_t2689});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2691 = ({
VN_OWN Val vn_t2693 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2693, 1));
});
VN_OWN Val vn_t2692 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t2691, vn_t2692)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_883 = ({
VN_OWN Val vn_t2694 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2694});
});
{
VN_OWN Val vn_t2695 = rt_retain(v_879);
vn_result = rt_tail_make(fn_269_makeStringExpr, 1, (Val[]){vn_t2695});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2696 = ({
VN_OWN Val vn_t2698 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2698, 1));
});
VN_OWN Val vn_t2697 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t2696, vn_t2697)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2699 = ({
VN_OWN Val vn_t2701 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2701, 2));
});
VN_OWN Val vn_t2700 = rt_str_new("if", 2);
rt_retain(vn_bool(rt_eq(vn_t2699, vn_t2700)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2702 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_276_parseIf, 1, (Val[]){vn_t2702});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2703 = ({
VN_OWN Val vn_t2705 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2705, 2));
});
VN_OWN Val vn_t2704 = rt_str_new("let", 3);
rt_retain(vn_bool(rt_eq(vn_t2703, vn_t2704)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2706 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_285_parseLet, 1, (Val[]){vn_t2706});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2707 = ({
VN_OWN Val vn_t2709 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2709, 2));
});
VN_OWN Val vn_t2708 = rt_str_new("case", 4);
rt_retain(vn_bool(rt_eq(vn_t2707, vn_t2708)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2710 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_277_parseCase, 1, (Val[]){vn_t2710});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2711 = ({
VN_OWN Val vn_t2713 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2713, 2));
});
VN_OWN Val vn_t2712 = rt_str_new("handle", 6);
rt_retain(vn_bool(rt_eq(vn_t2711, vn_t2712)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2714 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_394_parseHandle, 1, (Val[]){vn_t2714});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2715 = ({
VN_OWN Val vn_t2717 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2717, 2));
});
VN_OWN Val vn_t2716 = rt_str_new("handler", 7);
rt_retain(vn_bool(rt_eq(vn_t2715, vn_t2716)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2718 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_385_parseHandlerLiteral, 1, (Val[]){vn_t2718});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2719 = ({
VN_OWN Val vn_t2721 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2721, 2));
});
VN_OWN Val vn_t2720 = rt_str_new("with", 4);
rt_retain(vn_bool(rt_eq(vn_t2719, vn_t2720)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2722 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_386_parseWithExpr, 1, (Val[]){vn_t2722});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2723 = ({
VN_OWN Val vn_t2725 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2725, 2));
});
VN_OWN Val vn_t2724 = rt_str_new("do", 2);
rt_retain(vn_bool(rt_eq(vn_t2723, vn_t2724)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2726 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_266_parseDo, 1, (Val[]){vn_t2726});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2727 = ({
VN_OWN Val vn_t2729 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2729, 2));
});
VN_OWN Val vn_t2728 = rt_str_new("impossible", 10);
rt_retain(vn_bool(rt_eq(vn_t2727, vn_t2728)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_884 = ({
VN_OWN Val vn_t2730 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2730});
});
vn_result = ({
VN_OWN Val vn_t2731 = rt_retain(g_ctor_48);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t2731});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2732 = ({
VN_OWN Val vn_t2733 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2733, 2));
});
rt_call_top(fn_224_isReservedWord, 1, (Val[]){vn_t2732});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2734 = ({
VN_OWN Val vn_t2735 = ({
VN_OWN Val vn_t2737 = rt_str_new("unexpected keyword '", 20);
VN_OWN Val vn_t2738 = ({
VN_OWN Val vn_t2739 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2739, 2));
});
rt_str_concat(vn_t2737, vn_t2738);
});
VN_OWN Val vn_t2736 = rt_str_new("'", 1);
rt_str_concat(vn_t2735, vn_t2736);
});
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t2734});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_885 = ({
VN_OWN Val vn_t2740 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2740});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2741 = rt_str_new("@", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t2741});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2742 = ({
VN_OWN Val vn_t2745 = ({
VN_OWN Val vn_t2744 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t2744});
});
rt_retain(rt_rec_get(vn_t2745, 1));
});
VN_OWN Val vn_t2743 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t2742, vn_t2743)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2746 = ({
VN_OWN Val vn_t2749 = ({
VN_OWN Val vn_t2748 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t2748});
});
rt_retain(rt_rec_get(vn_t2749, 2));
});
VN_OWN Val vn_t2747 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t2746, vn_t2747)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2750 = ({
VN_OWN Val vn_t2751 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2751, 2));
});
vn_result = rt_tail_make(fn_259_parseNamedCtorExpr, 1, (Val[]){vn_t2750});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2752 = rt_str_new("{", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t2752});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2753 = ({
VN_OWN Val vn_t2755 = ({
VN_OWN Val vn_t2756 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2756, 2));
});
rt_call_top(fn_257_startsUpperIdent, 1, (Val[]){vn_t2755});
});
VN_OWN Val vn_t2754 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2753, vn_t2754)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2757 = ({
VN_OWN Val vn_t2758 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2758, 2));
});
vn_result = rt_tail_make(fn_260_parseNamedRecordExpr, 1, (Val[]){vn_t2757});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t2759 = rt_retain(g_ctor_30);
VN_OWN Val vn_t2760 = ({
VN_OWN Val vn_t2761 = rt_retain(v_879);
rt_retain(rt_rec_get(vn_t2761, 2));
});
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t2759, vn_t2760});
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
VN_OWN Val vn_t2762 = rt_str_new("\\", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t2762});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2763 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_294_parseLambda, 1, (Val[]){vn_t2763});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2764 = rt_str_new("(", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t2764});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_886 = ({
VN_OWN Val vn_t2765 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2765});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2766 = ({
VN_OWN Val vn_t2768 = rt_str_new(")", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t2768});
});
VN_OWN Val vn_t2767 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2766, vn_t2767)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t2769 = rt_retain(g_ctor_40);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t2769});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_887 = ({
VN_OWN Val vn_t2770 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t2770});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2771 = ({
VN_OWN Val vn_t2773 = rt_str_new(":", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t2773});
});
VN_OWN Val vn_t2772 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2771, vn_t2772)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_888 = ({
VN_OWN Val vn_t2774 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t2774});
});
{ VN_OWN Val v_889 = ({
VN_OWN Val vn_t2775 = rt_str_new(")", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t2775});
});
vn_result = ({
VN_OWN Val vn_t2776 = rt_retain(g_ctor_47);
VN_OWN Val vn_t2777 = rt_retain(v_887);
VN_OWN Val vn_t2778 = rt_retain(v_888);
rt_alloc_rec(3, (const uint32_t[]){7, 25, 26}, (const Val[]){vn_t2776, vn_t2777, vn_t2778});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2779 = ({
VN_OWN Val vn_t2781 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t2781});
});
VN_OWN Val vn_t2780 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2779, vn_t2780)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_890 = ({
VN_OWN Val vn_t2782 = rt_retain(g_ctor_0);
rt_array_new(vn_t2782);
});
{ VN_OWN Val v_891 = ({
VN_OWN Val vn_t2783 = rt_retain(v_890);
VN_OWN Val vn_t2784 = rt_retain(v_887);
(rt_array_push(vn_t2783, vn_t2784), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_892 = ({
VN_OWN Val vn_t2785 = rt_retain(v_890);
rt_call_top(fn_262_pExprTupleRest, 1, (Val[]){vn_t2785});
});
{ VN_OWN Val v_893 = ({
VN_OWN Val vn_t2786 = rt_str_new(")", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t2786});
});
vn_result = ({
VN_OWN Val vn_t2787 = rt_retain(g_ctor_39);
VN_OWN Val vn_t2788 = rt_retain(v_890);
rt_alloc_rec(2, (const uint32_t[]){7, 17}, (const Val[]){vn_t2787, vn_t2788});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_894 = ({
VN_OWN Val vn_t2789 = rt_str_new(")", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t2789});
});
vn_result = rt_retain(v_887);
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
VN_OWN Val vn_t2790 = rt_str_new("[", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t2790});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_895 = ({
VN_OWN Val vn_t2791 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2791});
});
{ VN_OWN Val v_896 = ({
VN_OWN Val vn_t2792 = rt_retain(g_ctor_0);
rt_array_new(vn_t2792);
});
{ VN_OWN Val v_897 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2793 = rt_str_new("]", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t2793});
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t2794 = rt_retain(v_896);
rt_call_top(fn_263_pExprListRest, 1, (Val[]){vn_t2794});
}));
});
{ VN_OWN Val v_898 = ({
VN_OWN Val vn_t2795 = rt_str_new("]", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t2795});
});
vn_result = ({
VN_OWN Val vn_t2796 = rt_retain(g_ctor_41);
VN_OWN Val vn_t2797 = rt_retain(v_896);
rt_alloc_rec(2, (const uint32_t[]){7, 17}, (const Val[]){vn_t2796, vn_t2797});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2798 = rt_str_new("{", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t2798});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2799 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_298_parseRecordExpr, 1, (Val[]){vn_t2799});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2800 = ({
VN_OWN Val vn_t2801 = rt_str_new("expected expression, got ", 25);
VN_OWN Val vn_t2802 = ({
VN_OWN Val vn_t2803 = rt_retain(v_879);
rt_call_top(fn_211_describeTok, 1, (Val[]){vn_t2803});
});
rt_str_concat(vn_t2801, vn_t2802);
});
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t2800});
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
if (!vn_t2668) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_259_parseNamedCtorExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2804 = rt_retain(args[0]);
int vn_t2805 = 0;
if (!vn_t2805) {
VN_OWN Val v_899 = rt_retain(vn_t2804);
vn_t2805 = 1;
{
{ VN_OWN Val v_900 = ({
VN_OWN Val vn_t2806 = rt_str_new("@", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t2806});
});
{ VN_OWN Val v_901 = ({
VN_OWN Val vn_t2807 = rt_str_new("{", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t2807});
});
{ VN_OWN Val v_902 = ({
VN_OWN Val vn_t2808 = rt_retain(g_ctor_0);
rt_array_new(vn_t2808);
});
{ VN_OWN Val v_903 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2809 = ({
VN_OWN Val vn_t2811 = rt_str_new("}", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t2811});
});
VN_OWN Val vn_t2810 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2809, vn_t2810)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_904 = ({
VN_OWN Val vn_t2812 = rt_retain(v_902);
rt_call_top(fn_261_parseNamedCtorExprFields, 1, (Val[]){vn_t2812});
});
({
VN_OWN Val vn_t2813 = rt_str_new("}", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t2813});
});
}));
});
vn_result = ({
VN_OWN Val vn_t2814 = rt_retain(g_ctor_46);
VN_OWN Val vn_t2815 = rt_retain(v_899);
VN_OWN Val vn_t2816 = rt_retain(v_902);
rt_alloc_rec(3, (const uint32_t[]){7, 10, 13}, (const Val[]){vn_t2814, vn_t2815, vn_t2816});
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t2805) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_260_parseNamedRecordExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2817 = rt_retain(args[0]);
int vn_t2818 = 0;
if (!vn_t2818) {
VN_OWN Val v_905 = rt_retain(vn_t2817);
vn_t2818 = 1;
{
{ VN_OWN Val v_906 = ({
VN_OWN Val vn_t2819 = rt_str_new("{", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t2819});
});
{ VN_OWN Val v_907 = ({
VN_OWN Val vn_t2820 = rt_retain(g_ctor_0);
rt_array_new(vn_t2820);
});
{ VN_OWN Val v_908 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2821 = ({
VN_OWN Val vn_t2823 = rt_str_new("}", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t2823});
});
VN_OWN Val vn_t2822 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2821, vn_t2822)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_909 = ({
VN_OWN Val vn_t2824 = rt_retain(v_907);
rt_call_top(fn_261_parseNamedCtorExprFields, 1, (Val[]){vn_t2824});
});
({
VN_OWN Val vn_t2825 = rt_str_new("}", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t2825});
});
}));
});
vn_result = ({
VN_OWN Val vn_t2826 = rt_retain(g_ctor_46);
VN_OWN Val vn_t2827 = rt_retain(v_905);
VN_OWN Val vn_t2828 = rt_retain(v_907);
rt_alloc_rec(3, (const uint32_t[]){7, 10, 13}, (const Val[]){vn_t2826, vn_t2827, vn_t2828});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t2818) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_261_parseNamedCtorExprFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2829 = rt_retain(args[0]);
int vn_t2830 = 0;
if (!vn_t2830) {
VN_OWN Val v_910 = rt_retain(vn_t2829);
vn_t2830 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2831 = rt_str_new("}", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t2831});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_911 = ({
VN_OWN Val vn_t2832 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t2832});
});
{ VN_OWN Val v_912 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2833 = ({
VN_OWN Val vn_t2835 = rt_str_new("=", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t2835});
});
VN_OWN Val vn_t2834 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2833, vn_t2834)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t2836 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t2836});
})) : (({
VN_OWN Val vn_t2837 = rt_retain(g_ctor_30);
VN_OWN Val vn_t2838 = rt_retain(v_911);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t2837, vn_t2838});
}));
});
{ VN_OWN Val v_913 = ({
VN_OWN Val vn_t2839 = rt_retain(v_910);
VN_OWN Val vn_t2840 = ({
VN_OWN Val vn_t2841 = rt_retain(v_911);
VN_OWN Val vn_t2842 = rt_retain(v_912);
rt_alloc_rec(2, (const uint32_t[]){15, 27}, (const Val[]){vn_t2841, vn_t2842});
});
(rt_array_push(vn_t2839, vn_t2840), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2843 = ({
VN_OWN Val vn_t2845 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t2845});
});
VN_OWN Val vn_t2844 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2843, vn_t2844)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_910);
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
if (!vn_t2830) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_262_pExprTupleRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2846 = rt_retain(args[0]);
int vn_t2847 = 0;
if (!vn_t2847) {
VN_OWN Val v_914 = rt_retain(vn_t2846);
vn_t2847 = 1;
{
{ VN_OWN Val v_915 = ({
VN_OWN Val vn_t2848 = rt_retain(v_914);
VN_OWN Val vn_t2849 = ({
VN_OWN Val vn_t2850 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t2850});
});
(rt_array_push(vn_t2848, vn_t2849), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2851 = ({
VN_OWN Val vn_t2853 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t2853});
});
VN_OWN Val vn_t2852 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2851, vn_t2852)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_914);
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
if (!vn_t2847) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_263_pExprListRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2854 = rt_retain(args[0]);
int vn_t2855 = 0;
if (!vn_t2855) {
VN_OWN Val v_916 = rt_retain(vn_t2854);
vn_t2855 = 1;
{
{ VN_OWN Val v_917 = ({
VN_OWN Val vn_t2856 = rt_retain(v_916);
VN_OWN Val vn_t2857 = ({
VN_OWN Val vn_t2858 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t2858});
});
(rt_array_push(vn_t2856, vn_t2857), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2859 = ({
VN_OWN Val vn_t2861 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t2861});
});
VN_OWN Val vn_t2860 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2859, vn_t2860)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_916);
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
if (!vn_t2855) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_264_doStmtHasBindArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2862 = rt_retain(args[0]);
int vn_t2863 = 0;
if (!vn_t2863) {
if (rt_is_adt(vn_t2862) && rt_adt_tag(vn_t2862) == 0) {
vn_t2863 = 1;
{
{ VN_OWN Val v_918 = ({
VN_OWN Val vn_t2864 = rt_int((int64_t)0LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t2864});
});
{
VN_OWN Val vn_t2865 = rt_retain(v_918);
VN_OWN Val vn_t2866 = ({
VN_OWN Val vn_t2867 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t2867});
});
VN_OWN Val vn_t2868 = ({
VN_OWN Val vn_t2869 = rt_retain(v_918);
rt_array_length(vn_t2869);
});
VN_OWN Val vn_t2870 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_265_doStmtHasBindArrowGo, 4, (Val[]){vn_t2865, vn_t2866, vn_t2868, vn_t2870});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t2863) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_265_doStmtHasBindArrowGo(Val *env, Val *args) {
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
VN_OWN Val vn_t2871 = rt_retain(args[0]);
VN_OWN Val vn_t2872 = rt_retain(args[1]);
VN_OWN Val vn_t2873 = rt_retain(args[2]);
VN_OWN Val vn_t2874 = rt_retain(args[3]);
int vn_t2875 = 0;
if (!vn_t2875) {
VN_OWN Val v_919 = rt_retain(vn_t2871);
VN_OWN Val v_920 = rt_retain(vn_t2872);
VN_OWN Val v_921 = rt_retain(vn_t2873);
VN_OWN Val v_922 = rt_retain(vn_t2874);
vn_t2875 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2876 = rt_retain(v_920);
VN_OWN Val vn_t2877 = rt_retain(v_921);
rt_retain(vn_bool(rt_ge(vn_t2876, vn_t2877)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_923 = ({
VN_OWN Val vn_t2878 = rt_retain(v_919);
VN_OWN Val vn_t2879 = rt_retain(v_920);
rt_array_get(vn_t2878, vn_t2879);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2880 = ({
VN_OWN Val vn_t2882 = rt_retain(v_923);
rt_retain(rt_rec_get(vn_t2882, 1));
});
VN_OWN Val vn_t2881 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t2880, vn_t2881)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2883 = rt_retain(v_922);
VN_OWN Val vn_t2884 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t2883, vn_t2884)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2885 = ({
VN_OWN Val vn_t2887 = rt_retain(v_923);
rt_retain(rt_rec_get(vn_t2887, 1));
});
VN_OWN Val vn_t2886 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t2885, vn_t2886)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2888 = ({
VN_OWN Val vn_t2890 = rt_retain(v_923);
rt_retain(rt_rec_get(vn_t2890, 1));
});
VN_OWN Val vn_t2889 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t2888, vn_t2889)));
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
VN_OWN Val vn_t2891 = rt_retain(v_922);
VN_OWN Val vn_t2892 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t2891, vn_t2892)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2893 = ({
VN_OWN Val vn_t2895 = rt_retain(v_923);
rt_retain(rt_rec_get(vn_t2895, 1));
});
VN_OWN Val vn_t2894 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t2893, vn_t2894)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2896 = ({
VN_OWN Val vn_t2898 = rt_retain(v_923);
rt_retain(rt_rec_get(vn_t2898, 2));
});
VN_OWN Val vn_t2897 = rt_str_new("<-", 2);
rt_retain(vn_bool(rt_eq(vn_t2896, vn_t2897)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2899 = ({
VN_OWN Val vn_t2901 = rt_retain(v_923);
rt_retain(rt_rec_get(vn_t2901, 1));
});
VN_OWN Val vn_t2900 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t2899, vn_t2900)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2902 = ({
VN_OWN Val vn_t2904 = rt_retain(v_923);
rt_retain(rt_rec_get(vn_t2904, 2));
});
VN_OWN Val vn_t2903 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t2902, vn_t2903)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2905 = ({
VN_OWN Val vn_t2907 = rt_retain(v_923);
rt_retain(rt_rec_get(vn_t2907, 2));
});
VN_OWN Val vn_t2906 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t2905, vn_t2906)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2908 = ({
VN_OWN Val vn_t2910 = rt_retain(v_923);
rt_retain(rt_rec_get(vn_t2910, 2));
});
VN_OWN Val vn_t2909 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t2908, vn_t2909)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_919);
Val vn_ta_1 = ({
VN_OWN Val vn_t2911 = rt_retain(v_920);
VN_OWN Val vn_t2912 = rt_int((int64_t)1LL);
rt_add(vn_t2911, vn_t2912);
});
Val vn_ta_2 = rt_retain(v_921);
Val vn_ta_3 = ({
VN_OWN Val vn_t2913 = rt_retain(v_922);
VN_OWN Val vn_t2914 = rt_int((int64_t)1LL);
rt_add(vn_t2913, vn_t2914);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2915 = ({
VN_OWN Val vn_t2917 = rt_retain(v_923);
rt_retain(rt_rec_get(vn_t2917, 1));
});
VN_OWN Val vn_t2916 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t2915, vn_t2916)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2918 = ({
VN_OWN Val vn_t2920 = rt_retain(v_923);
rt_retain(rt_rec_get(vn_t2920, 2));
});
VN_OWN Val vn_t2919 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t2918, vn_t2919)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2921 = ({
VN_OWN Val vn_t2923 = rt_retain(v_923);
rt_retain(rt_rec_get(vn_t2923, 2));
});
VN_OWN Val vn_t2922 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t2921, vn_t2922)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2924 = ({
VN_OWN Val vn_t2926 = rt_retain(v_923);
rt_retain(rt_rec_get(vn_t2926, 2));
});
VN_OWN Val vn_t2925 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t2924, vn_t2925)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2927 = rt_retain(v_922);
VN_OWN Val vn_t2928 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t2927, vn_t2928)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_919);
Val vn_ta_1 = ({
VN_OWN Val vn_t2929 = rt_retain(v_920);
VN_OWN Val vn_t2930 = rt_int((int64_t)1LL);
rt_add(vn_t2929, vn_t2930);
});
Val vn_ta_2 = rt_retain(v_921);
Val vn_ta_3 = ({
VN_OWN Val vn_t2931 = rt_retain(v_922);
VN_OWN Val vn_t2932 = rt_int((int64_t)1LL);
rt_sub(vn_t2931, vn_t2932);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

} else {
Val vn_ta_0 = rt_retain(v_919);
Val vn_ta_1 = ({
VN_OWN Val vn_t2933 = rt_retain(v_920);
VN_OWN Val vn_t2934 = rt_int((int64_t)1LL);
rt_add(vn_t2933, vn_t2934);
});
Val vn_ta_2 = rt_retain(v_921);
Val vn_ta_3 = rt_retain(v_922);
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
if (!vn_t2875) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_266_parseDo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2935 = rt_retain(args[0]);
int vn_t2936 = 0;
if (!vn_t2936) {
if (rt_is_adt(vn_t2935) && rt_adt_tag(vn_t2935) == 0) {
vn_t2936 = 1;
{
{ VN_OWN Val v_924 = ({
VN_OWN Val vn_t2937 = rt_str_new("do", 2);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t2937});
});
{ VN_OWN Val v_925 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2938 = ({
VN_OWN Val vn_t2941 = ({
VN_OWN Val vn_t2940 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t2940});
});
rt_retain(rt_rec_get(vn_t2941, 1));
});
VN_OWN Val vn_t2939 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t2938, vn_t2939)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t2942 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2942});
})) : (({
VN_OWN Val vn_t2943 = rt_str_new("expected newline after 'do'", 27);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t2943});
}));
});
{ VN_OWN Val v_926 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2944 = ({
VN_OWN Val vn_t2947 = ({
VN_OWN Val vn_t2946 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t2946});
});
rt_retain(rt_rec_get(vn_t2947, 1));
});
VN_OWN Val vn_t2945 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t2944, vn_t2945)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t2948 = rt_str_new("expected indented do block", 26);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t2948});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_927 = ({
VN_OWN Val vn_t2949 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2949});
});
{ VN_OWN Val v_928 = ({
VN_OWN Val vn_t2950 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t2950});
});
{ VN_OWN Val v_929 = ({
VN_OWN Val vn_t2951 = rt_retain(g_ctor_0);
rt_array_new(vn_t2951);
});
{ VN_OWN Val v_930 = ({
VN_OWN Val vn_t2952 = rt_retain(v_929);
rt_call_top(fn_267_parseDoStmts, 1, (Val[]){vn_t2952});
});
{ VN_OWN Val v_931 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2953 = ({
VN_OWN Val vn_t2956 = ({
VN_OWN Val vn_t2955 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t2955});
});
rt_retain(rt_rec_get(vn_t2956, 1));
});
VN_OWN Val vn_t2954 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t2953, vn_t2954)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t2957 = rt_str_new("unterminated do block", 21);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t2957});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_932 = ({
VN_OWN Val vn_t2958 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2958});
});
{
VN_OWN Val vn_t2959 = rt_retain(v_929);
VN_OWN Val vn_t2960 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2961 = ({
VN_OWN Val vn_t2962 = rt_retain(v_929);
rt_array_length(vn_t2962);
});
vn_result = rt_tail_make(fn_268_buildDoExpr, 3, (Val[]){vn_t2959, vn_t2960, vn_t2961});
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
if (!vn_t2936) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_267_parseDoStmts(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2963 = rt_retain(args[0]);
int vn_t2964 = 0;
if (!vn_t2964) {
VN_OWN Val v_933 = rt_retain(vn_t2963);
vn_t2964 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2965 = ({
VN_OWN Val vn_t2968 = ({
VN_OWN Val vn_t2967 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t2967});
});
rt_retain(rt_rec_get(vn_t2968, 1));
});
VN_OWN Val vn_t2966 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t2965, vn_t2966)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2969 = ({
VN_OWN Val vn_t2972 = ({
VN_OWN Val vn_t2971 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t2971});
});
rt_retain(rt_rec_get(vn_t2972, 1));
});
VN_OWN Val vn_t2970 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t2969, vn_t2970)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2973 = rt_str_new("unterminated do block", 21);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t2973});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2974 = rt_str_new("let", 3);
rt_call_top(fn_213_isKw, 1, (Val[]){vn_t2974});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_934 = ({
VN_OWN Val vn_t2975 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2975});
});
{ VN_OWN Val v_935 = ({
VN_OWN Val vn_t2976 = rt_int((int64_t)1LL);
rt_call_top(fn_291_parseLetBinding, 1, (Val[]){vn_t2976});
});
{ VN_OWN Val v_936 = ({
VN_OWN Val vn_t2977 = rt_retain(g_ctor_0);
rt_array_new(vn_t2977);
});
{ VN_OWN Val v_937 = ({
VN_OWN Val vn_t2978 = rt_retain(v_936);
VN_OWN Val vn_t2979 = rt_retain(v_935);
(rt_array_push(vn_t2978, vn_t2979), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_938 = ({
VN_OWN Val vn_t2980 = rt_retain(v_933);
VN_OWN Val vn_t2981 = ({
VN_OWN Val vn_t2982 = rt_int((int64_t)2LL);
VN_OWN Val vn_t2983 = ({
VN_OWN Val vn_t2984 = rt_retain(g_ctor_77);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t2984});
});
VN_OWN Val vn_t2985 = ({
VN_OWN Val vn_t2986 = rt_retain(g_ctor_40);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t2986});
});
VN_OWN Val vn_t2987 = rt_retain(v_936);
rt_alloc_rec(4, (const uint32_t[]){28, 29, 30, 31}, (const Val[]){vn_t2982, vn_t2983, vn_t2985, vn_t2987});
});
(rt_array_push(vn_t2980, vn_t2981), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_939 = ({
VN_OWN Val vn_t2988 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t2988});
});
Val vn_ta_0 = rt_retain(v_933);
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
VN_OWN Val vn_t2989 = ({
VN_OWN Val vn_t2991 = rt_retain(g_ctor_0);
rt_call_top(fn_264_doStmtHasBindArrow, 1, (Val[]){vn_t2991});
});
VN_OWN Val vn_t2990 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2989, vn_t2990)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_940 = ({
VN_OWN Val vn_t2992 = rt_retain(g_ctor_0);
rt_call_top(fn_226_parsePat, 1, (Val[]){vn_t2992});
});
{ VN_OWN Val v_941 = ({
VN_OWN Val vn_t2993 = rt_str_new("<-", 2);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t2993});
});
{ VN_OWN Val v_942 = ({
VN_OWN Val vn_t2994 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t2994});
});
{ VN_OWN Val v_943 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2995 = ({
VN_OWN Val vn_t2998 = ({
VN_OWN Val vn_t2997 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t2997});
});
rt_retain(rt_rec_get(vn_t2998, 1));
});
VN_OWN Val vn_t2996 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t2995, vn_t2996)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t2999 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t2999});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_944 = ({
VN_OWN Val vn_t3000 = rt_retain(v_933);
VN_OWN Val vn_t3001 = ({
VN_OWN Val vn_t3002 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3003 = rt_retain(v_940);
VN_OWN Val vn_t3004 = rt_retain(v_942);
VN_OWN Val vn_t3005 = ({
VN_OWN Val vn_t3006 = rt_retain(g_ctor_0);
rt_array_new(vn_t3006);
});
rt_alloc_rec(4, (const uint32_t[]){28, 29, 30, 31}, (const Val[]){vn_t3002, vn_t3003, vn_t3004, vn_t3005});
});
(rt_array_push(vn_t3000, vn_t3001), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_945 = ({
VN_OWN Val vn_t3007 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t3007});
});
Val vn_ta_0 = rt_retain(v_933);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

}

} else {
{ VN_OWN Val v_946 = ({
VN_OWN Val vn_t3008 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t3008});
});
{ VN_OWN Val v_947 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3009 = ({
VN_OWN Val vn_t3012 = ({
VN_OWN Val vn_t3011 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3011});
});
rt_retain(rt_rec_get(vn_t3012, 1));
});
VN_OWN Val vn_t3010 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3009, vn_t3010)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3013 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3013});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_948 = ({
VN_OWN Val vn_t3014 = rt_retain(v_933);
VN_OWN Val vn_t3015 = ({
VN_OWN Val vn_t3016 = rt_int((int64_t)1LL);
VN_OWN Val vn_t3017 = ({
VN_OWN Val vn_t3018 = rt_retain(g_ctor_77);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t3018});
});
VN_OWN Val vn_t3019 = rt_retain(v_946);
VN_OWN Val vn_t3020 = ({
VN_OWN Val vn_t3021 = rt_retain(g_ctor_0);
rt_array_new(vn_t3021);
});
rt_alloc_rec(4, (const uint32_t[]){28, 29, 30, 31}, (const Val[]){vn_t3016, vn_t3017, vn_t3019, vn_t3020});
});
(rt_array_push(vn_t3014, vn_t3015), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_949 = ({
VN_OWN Val vn_t3022 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t3022});
});
Val vn_ta_0 = rt_retain(v_933);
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
if (!vn_t2964) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_268_buildDoExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3023 = rt_retain(args[0]);
VN_OWN Val vn_t3024 = rt_retain(args[1]);
VN_OWN Val vn_t3025 = rt_retain(args[2]);
int vn_t3026 = 0;
if (!vn_t3026) {
VN_OWN Val v_950 = rt_retain(vn_t3023);
VN_OWN Val v_951 = rt_retain(vn_t3024);
VN_OWN Val v_952 = rt_retain(vn_t3025);
vn_t3026 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3027 = rt_retain(v_951);
VN_OWN Val vn_t3028 = rt_retain(v_952);
rt_retain(vn_bool(rt_ge(vn_t3027, vn_t3028)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3029 = rt_str_new("empty do block", 14);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t3029});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_953 = ({
VN_OWN Val vn_t3030 = rt_retain(v_950);
VN_OWN Val vn_t3031 = rt_retain(v_951);
rt_array_get(vn_t3030, vn_t3031);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3032 = ({
VN_OWN Val vn_t3034 = rt_retain(v_953);
rt_retain(rt_rec_get(vn_t3034, 28));
});
VN_OWN Val vn_t3033 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t3032, vn_t3033)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3035 = ({
VN_OWN Val vn_t3037 = rt_retain(v_951);
VN_OWN Val vn_t3038 = rt_int((int64_t)1LL);
rt_add(vn_t3037, vn_t3038);
});
VN_OWN Val vn_t3036 = rt_retain(v_952);
rt_retain(vn_bool(rt_ge(vn_t3035, vn_t3036)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3039 = rt_str_new("do block must end with an expression", 36);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t3039});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_954 = ({
VN_OWN Val vn_t3040 = rt_retain(v_950);
VN_OWN Val vn_t3041 = ({
VN_OWN Val vn_t3042 = rt_retain(v_951);
VN_OWN Val vn_t3043 = rt_int((int64_t)1LL);
rt_add(vn_t3042, vn_t3043);
});
VN_OWN Val vn_t3044 = rt_retain(v_952);
rt_call_top(fn_268_buildDoExpr, 3, (Val[]){vn_t3040, vn_t3041, vn_t3044});
});
vn_result = ({
VN_OWN Val vn_t3045 = rt_retain(g_ctor_33);
VN_OWN Val vn_t3046 = ({
VN_OWN Val vn_t3047 = rt_retain(v_953);
rt_retain(rt_rec_get(vn_t3047, 31));
});
VN_OWN Val vn_t3048 = rt_retain(v_954);
rt_alloc_rec(3, (const uint32_t[]){7, 32, 33}, (const Val[]){vn_t3045, vn_t3046, vn_t3048});
});
goto vn_loop_done;

}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3049 = rt_retain(v_951);
VN_OWN Val vn_t3050 = ({
VN_OWN Val vn_t3051 = rt_retain(v_952);
VN_OWN Val vn_t3052 = rt_int((int64_t)1LL);
rt_sub(vn_t3051, vn_t3052);
});
rt_retain(vn_bool(rt_eq(vn_t3049, vn_t3050)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3053 = ({
VN_OWN Val vn_t3055 = rt_retain(v_953);
rt_retain(rt_rec_get(vn_t3055, 28));
});
VN_OWN Val vn_t3054 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3053, vn_t3054)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3056 = rt_retain(v_953);
rt_retain(rt_rec_get(vn_t3056, 30));
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t3057 = rt_str_new("do block must end with an expression", 36);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t3057});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val v_955 = ({
VN_OWN Val vn_t3058 = rt_retain(v_950);
VN_OWN Val vn_t3059 = ({
VN_OWN Val vn_t3060 = rt_retain(v_951);
VN_OWN Val vn_t3061 = rt_int((int64_t)1LL);
rt_add(vn_t3060, vn_t3061);
});
VN_OWN Val vn_t3062 = rt_retain(v_952);
rt_call_top(fn_268_buildDoExpr, 3, (Val[]){vn_t3058, vn_t3059, vn_t3062});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3063 = ({
VN_OWN Val vn_t3065 = rt_retain(v_953);
rt_retain(rt_rec_get(vn_t3065, 28));
});
VN_OWN Val vn_t3064 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3063, vn_t3064)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_956 = ({
VN_OWN Val vn_t3066 = rt_retain(g_ctor_0);
rt_array_new(vn_t3066);
});
{ VN_OWN Val v_957 = ({
VN_OWN Val vn_t3067 = rt_retain(v_956);
VN_OWN Val vn_t3068 = ({
VN_OWN Val vn_t3069 = rt_retain(v_953);
rt_retain(rt_rec_get(vn_t3069, 29));
});
(rt_array_push(vn_t3067, vn_t3068), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_958 = ({
VN_OWN Val vn_t3070 = rt_retain(g_ctor_32);
VN_OWN Val vn_t3071 = rt_retain(v_956);
VN_OWN Val vn_t3072 = rt_retain(v_955);
rt_alloc_rec(3, (const uint32_t[]){7, 34, 33}, (const Val[]){vn_t3070, vn_t3071, vn_t3072});
});
vn_result = ({
VN_OWN Val vn_t3073 = rt_retain(g_ctor_43);
VN_OWN Val vn_t3074 = rt_str_new(">>=", 3);
VN_OWN Val vn_t3075 = ({
VN_OWN Val vn_t3076 = rt_retain(v_953);
rt_retain(rt_rec_get(vn_t3076, 30));
});
VN_OWN Val vn_t3077 = rt_retain(v_958);
rt_alloc_rec(4, (const uint32_t[]){7, 19, 20, 21}, (const Val[]){vn_t3073, vn_t3074, vn_t3075, vn_t3077});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_959 = ({
VN_OWN Val vn_t3078 = rt_retain(g_ctor_0);
rt_array_new(vn_t3078);
});
{ VN_OWN Val v_960 = ({
VN_OWN Val vn_t3079 = rt_retain(v_959);
VN_OWN Val vn_t3080 = ({
VN_OWN Val vn_t3081 = rt_retain(g_ctor_77);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t3081});
});
(rt_array_push(vn_t3079, vn_t3080), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_961 = ({
VN_OWN Val vn_t3082 = rt_retain(g_ctor_32);
VN_OWN Val vn_t3083 = rt_retain(v_959);
VN_OWN Val vn_t3084 = rt_retain(v_955);
rt_alloc_rec(3, (const uint32_t[]){7, 34, 33}, (const Val[]){vn_t3082, vn_t3083, vn_t3084});
});
vn_result = ({
VN_OWN Val vn_t3085 = rt_retain(g_ctor_43);
VN_OWN Val vn_t3086 = rt_str_new(">>=", 3);
VN_OWN Val vn_t3087 = ({
VN_OWN Val vn_t3088 = rt_retain(v_953);
rt_retain(rt_rec_get(vn_t3088, 30));
});
VN_OWN Val vn_t3089 = rt_retain(v_961);
rt_alloc_rec(4, (const uint32_t[]){7, 19, 20, 21}, (const Val[]){vn_t3085, vn_t3086, vn_t3087, vn_t3089});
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
if (!vn_t3026) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_269_makeStringExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3090 = rt_retain(args[0]);
int vn_t3091 = 0;
if (!vn_t3091) {
VN_OWN Val v_962 = rt_retain(vn_t3090);
vn_t3091 = 1;
{
{ VN_OWN Val v_963 = ({
VN_OWN Val vn_t3092 = rt_retain(g_ctor_0);
rt_array_new(vn_t3092);
});
{ VN_OWN Val v_964 = ({
VN_OWN Val vn_t3093 = ({
VN_OWN Val vn_t3094 = rt_retain(v_962);
rt_retain(rt_rec_get(vn_t3094, 2));
});
VN_OWN Val vn_t3095 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3096 = ({
VN_OWN Val vn_t3097 = ({
VN_OWN Val vn_t3098 = rt_retain(v_962);
rt_retain(rt_rec_get(vn_t3098, 2));
});
rt_array_length(vn_t3097);
});
VN_OWN Val vn_t3099 = rt_retain(v_963);
rt_call_top(fn_270_makeStringExprGo, 4, (Val[]){vn_t3093, vn_t3095, vn_t3096, vn_t3099});
});
vn_result = ({
VN_OWN Val vn_t3100 = rt_retain(g_ctor_29);
VN_OWN Val vn_t3101 = rt_retain(v_963);
rt_alloc_rec(2, (const uint32_t[]){7, 35}, (const Val[]){vn_t3100, vn_t3101});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t3091) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_270_makeStringExprGo(Val *env, Val *args) {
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
VN_OWN Val vn_t3102 = rt_retain(args[0]);
VN_OWN Val vn_t3103 = rt_retain(args[1]);
VN_OWN Val vn_t3104 = rt_retain(args[2]);
VN_OWN Val vn_t3105 = rt_retain(args[3]);
int vn_t3106 = 0;
if (!vn_t3106) {
VN_OWN Val v_965 = rt_retain(vn_t3102);
VN_OWN Val v_966 = rt_retain(vn_t3103);
VN_OWN Val v_967 = rt_retain(vn_t3104);
VN_OWN Val v_968 = rt_retain(vn_t3105);
vn_t3106 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3107 = rt_retain(v_966);
VN_OWN Val vn_t3108 = rt_retain(v_967);
rt_retain(vn_bool(rt_ge(vn_t3107, vn_t3108)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_969 = ({
VN_OWN Val vn_t3109 = rt_retain(v_965);
VN_OWN Val vn_t3110 = rt_retain(v_966);
rt_array_get(vn_t3109, vn_t3110);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3111 = ({
VN_OWN Val vn_t3113 = rt_retain(v_969);
rt_retain(rt_rec_get(vn_t3113, 5));
});
VN_OWN Val vn_t3112 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3111, vn_t3112)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_970 = ({
VN_OWN Val vn_t3114 = rt_retain(v_968);
VN_OWN Val vn_t3115 = ({
VN_OWN Val vn_t3116 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3117 = ({
VN_OWN Val vn_t3118 = rt_retain(v_969);
rt_retain(rt_rec_get(vn_t3118, 6));
});
rt_alloc_rec(2, (const uint32_t[]){5, 6}, (const Val[]){vn_t3116, vn_t3117});
});
(rt_array_push(vn_t3114, vn_t3115), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_965);
Val vn_ta_1 = ({
VN_OWN Val vn_t3119 = rt_retain(v_966);
VN_OWN Val vn_t3120 = rt_int((int64_t)1LL);
rt_add(vn_t3119, vn_t3120);
});
Val vn_ta_2 = rt_retain(v_967);
Val vn_ta_3 = rt_retain(v_968);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_971 = ({
VN_OWN Val vn_t3121 = ({
VN_OWN Val vn_t3122 = rt_retain(v_969);
rt_retain(rt_rec_get(vn_t3122, 6));
});
VN_OWN Val vn_t3123 = ({
VN_OWN Val vn_t3124 = rt_int((int64_t)3LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t3124});
});
rt_call_top(fn_201_lexSource, 2, (Val[]){vn_t3121, vn_t3123});
});
{ VN_OWN Val v_972 = ({
VN_OWN Val vn_t3125 = rt_int((int64_t)0LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t3125});
});
{ VN_OWN Val v_973 = ({
VN_OWN Val vn_t3126 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t3126});
});
{ VN_OWN Val v_974 = ({
VN_OWN Val vn_t3127 = rt_int((int64_t)2LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t3127});
});
{ VN_OWN Val v_975 = ({
VN_OWN Val vn_t3128 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3129 = rt_retain(v_971);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3128, vn_t3129});
});
{ VN_OWN Val v_976 = ({
VN_OWN Val vn_t3130 = rt_int((int64_t)1LL);
VN_OWN Val vn_t3131 = rt_int((int64_t)0LL);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3130, vn_t3131});
});
{ VN_OWN Val v_977 = ({
VN_OWN Val vn_t3132 = rt_int((int64_t)2LL);
VN_OWN Val vn_t3133 = rt_int((int64_t)0LL);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3132, vn_t3133});
});
{ VN_OWN Val v_978 = ({
VN_OWN Val vn_t3134 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t3134});
});
{ VN_OWN Val v_979 = ({
VN_OWN Val vn_t3135 = rt_int((int64_t)0LL);
rt_call_top(fn_245_pExpr, 1, (Val[]){vn_t3135});
});
{ VN_OWN Val v_980 = ({
VN_OWN Val vn_t3136 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t3136});
});
{ VN_OWN Val v_981 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3137 = ({
VN_OWN Val vn_t3140 = ({
VN_OWN Val vn_t3139 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3139});
});
rt_retain(rt_rec_get(vn_t3140, 1));
});
VN_OWN Val vn_t3138 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_ne(vn_t3137, vn_t3138)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3141 = rt_str_new("unexpected trailing tokens in interpolation", 43);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3141});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_982 = ({
VN_OWN Val vn_t3142 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3143 = rt_retain(v_972);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3142, vn_t3143});
});
{ VN_OWN Val v_983 = ({
VN_OWN Val vn_t3144 = rt_int((int64_t)1LL);
VN_OWN Val vn_t3145 = rt_retain(v_973);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3144, vn_t3145});
});
{ VN_OWN Val v_984 = ({
VN_OWN Val vn_t3146 = rt_int((int64_t)2LL);
VN_OWN Val vn_t3147 = rt_retain(v_974);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3146, vn_t3147});
});
{ VN_OWN Val v_985 = ({
VN_OWN Val vn_t3148 = rt_retain(v_968);
VN_OWN Val vn_t3149 = ({
VN_OWN Val vn_t3150 = rt_int((int64_t)1LL);
VN_OWN Val vn_t3151 = rt_retain(v_979);
rt_alloc_rec(2, (const uint32_t[]){5, 6}, (const Val[]){vn_t3150, vn_t3151});
});
(rt_array_push(vn_t3148, vn_t3149), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_965);
Val vn_ta_1 = ({
VN_OWN Val vn_t3152 = rt_retain(v_966);
VN_OWN Val vn_t3153 = rt_int((int64_t)1LL);
rt_add(vn_t3152, vn_t3153);
});
Val vn_ta_2 = rt_retain(v_967);
Val vn_ta_3 = rt_retain(v_968);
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

}
}

}

}
if (!vn_t3106) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_271_parseBranch(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3154 = rt_retain(args[0]);
int vn_t3155 = 0;
if (!vn_t3155) {
if (rt_is_adt(vn_t3154) && rt_adt_tag(vn_t3154) == 0) {
vn_t3155 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3156 = ({
VN_OWN Val vn_t3159 = ({
VN_OWN Val vn_t3158 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3158});
});
rt_retain(rt_rec_get(vn_t3159, 1));
});
VN_OWN Val vn_t3157 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3156, vn_t3157)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3160 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_272_parseIndentedExpr, 1, (Val[]){vn_t3160});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t3161 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_221_pExprStart, 1, (Val[]){vn_t3161});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t3155) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_272_parseIndentedExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3162 = rt_retain(args[0]);
int vn_t3163 = 0;
if (!vn_t3163) {
if (rt_is_adt(vn_t3162) && rt_adt_tag(vn_t3162) == 0) {
vn_t3163 = 1;
{
{ VN_OWN Val v_986 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3164 = ({
VN_OWN Val vn_t3167 = ({
VN_OWN Val vn_t3166 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3166});
});
rt_retain(rt_rec_get(vn_t3167, 1));
});
VN_OWN Val vn_t3165 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3164, vn_t3165)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3168 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3168});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_987 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3169 = ({
VN_OWN Val vn_t3172 = ({
VN_OWN Val vn_t3171 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3171});
});
rt_retain(rt_rec_get(vn_t3172, 1));
});
VN_OWN Val vn_t3170 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t3169, vn_t3170)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3173 = ({
VN_OWN Val vn_t3174 = rt_str_new("expected indented block, got ", 29);
VN_OWN Val vn_t3175 = ({
VN_OWN Val vn_t3176 = ({
VN_OWN Val vn_t3177 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3177});
});
rt_call_top(fn_211_describeTok, 1, (Val[]){vn_t3176});
});
rt_str_concat(vn_t3174, vn_t3175);
});
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3173});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_988 = ({
VN_OWN Val vn_t3178 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3178});
});
{ VN_OWN Val v_989 = ({
VN_OWN Val vn_t3179 = rt_int((int64_t)2LL);
VN_OWN Val vn_t3180 = rt_int((int64_t)0LL);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3179, vn_t3180});
});
{ VN_OWN Val v_990 = ({
VN_OWN Val vn_t3181 = rt_int((int64_t)0LL);
rt_call_top(fn_245_pExpr, 1, (Val[]){vn_t3181});
});
{ VN_OWN Val v_991 = ({
VN_OWN Val vn_t3182 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t3182});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3183 = rt_str_new("where", 5);
rt_call_top(fn_213_isKw, 1, (Val[]){vn_t3183});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_990);
goto vn_loop_done;

} else {
{ VN_OWN Val v_992 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3184 = ({
VN_OWN Val vn_t3187 = ({
VN_OWN Val vn_t3186 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3186});
});
rt_retain(rt_rec_get(vn_t3187, 1));
});
VN_OWN Val vn_t3185 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t3184, vn_t3185)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3188 = ({
VN_OWN Val vn_t3189 = rt_str_new("expected end of indented block, got ", 36);
VN_OWN Val vn_t3190 = ({
VN_OWN Val vn_t3191 = ({
VN_OWN Val vn_t3192 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3192});
});
rt_call_top(fn_211_describeTok, 1, (Val[]){vn_t3191});
});
rt_str_concat(vn_t3189, vn_t3190);
});
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3188});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_993 = ({
VN_OWN Val vn_t3193 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3193});
});
vn_result = rt_retain(v_990);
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
if (!vn_t3163) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_273_parseRhs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3194 = rt_retain(args[0]);
int vn_t3195 = 0;
if (!vn_t3195) {
if (rt_is_adt(vn_t3194) && rt_adt_tag(vn_t3194) == 0) {
vn_t3195 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3196 = ({
VN_OWN Val vn_t3199 = ({
VN_OWN Val vn_t3198 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3198});
});
rt_retain(rt_rec_get(vn_t3199, 1));
});
VN_OWN Val vn_t3197 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3196, vn_t3197)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3200 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_272_parseIndentedExpr, 1, (Val[]){vn_t3200});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_994 = ({
VN_OWN Val vn_t3201 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t3201});
});
{ VN_OWN Val v_995 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3202 = ({
VN_OWN Val vn_t3205 = ({
VN_OWN Val vn_t3204 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3204});
});
rt_retain(rt_rec_get(vn_t3205, 1));
});
VN_OWN Val vn_t3203 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3202, vn_t3203)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3206 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3206});
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_994);
goto vn_loop_done;

}

}

}
}

}


}
}
if (!vn_t3195) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_274_parseClauseWhere(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3207 = rt_retain(args[0]);
int vn_t3208 = 0;
if (!vn_t3208) {
VN_OWN Val v_996 = rt_retain(vn_t3207);
vn_t3208 = 1;
{
{ VN_OWN Val v_997 = ({
VN_OWN Val vn_t3209 = rt_str_new("where", 5);
rt_call_top(fn_213_isKw, 1, (Val[]){vn_t3209});
});
{ VN_OWN Val v_998 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3210 = ({
VN_OWN Val vn_t3213 = ({
VN_OWN Val vn_t3212 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3212});
});
rt_retain(rt_rec_get(vn_t3213, 1));
});
VN_OWN Val vn_t3211 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t3210, vn_t3211)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3214 = ({
VN_OWN Val vn_t3217 = ({
VN_OWN Val vn_t3216 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t3216});
});
rt_retain(rt_rec_get(vn_t3217, 1));
});
VN_OWN Val vn_t3215 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t3214, vn_t3215)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3218 = ({
VN_OWN Val vn_t3221 = ({
VN_OWN Val vn_t3220 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t3220});
});
rt_retain(rt_rec_get(vn_t3221, 2));
});
VN_OWN Val vn_t3219 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t3218, vn_t3219)));
})) : rt_retain(g_ctor_1);
});
{ VN_OWN Val vn_tc = rt_retain(v_997);
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3222 = rt_retain(v_996);
VN_OWN Val vn_t3223 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_275_parseWhereBindings, 2, (Val[]){vn_t3222, vn_t3223});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = rt_retain(v_998);
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3224 = rt_retain(v_996);
VN_OWN Val vn_t3225 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_275_parseWhereBindings, 2, (Val[]){vn_t3224, vn_t3225});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_996);
goto vn_loop_done;

}
}

}
}

}

}

}

}
if (!vn_t3208) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_275_parseWhereBindings(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3226 = rt_retain(args[0]);
VN_OWN Val vn_t3227 = rt_retain(args[1]);
int vn_t3228 = 0;
if (!vn_t3228) {
VN_OWN Val v_999 = rt_retain(vn_t3226);
VN_OWN Val v_1000 = rt_retain(vn_t3227);
vn_t3228 = 1;
{
{ VN_OWN Val v_1001 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3229 = rt_retain(v_1000);
VN_OWN Val vn_t3230 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3229, vn_t3230)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3231 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3231});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1002 = ({
VN_OWN Val vn_t3232 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3232});
});
{ VN_OWN Val v_1003 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3233 = ({
VN_OWN Val vn_t3236 = ({
VN_OWN Val vn_t3235 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3235});
});
rt_retain(rt_rec_get(vn_t3236, 1));
});
VN_OWN Val vn_t3234 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3233, vn_t3234)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3237 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3237});
})) : (({
VN_OWN Val vn_t3238 = rt_str_new("expected newline after 'where'", 30);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3238});
}));
});
{ VN_OWN Val v_1004 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3239 = ({
VN_OWN Val vn_t3242 = ({
VN_OWN Val vn_t3241 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3241});
});
rt_retain(rt_rec_get(vn_t3242, 1));
});
VN_OWN Val vn_t3240 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t3239, vn_t3240)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3243 = rt_str_new("expected indented bindings after 'where'", 40);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3243});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1005 = ({
VN_OWN Val vn_t3244 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3244});
});
{ VN_OWN Val v_1006 = ({
VN_OWN Val vn_t3245 = rt_retain(g_ctor_0);
rt_array_new(vn_t3245);
});
{ VN_OWN Val v_1007 = ({
VN_OWN Val vn_t3246 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t3246});
});
{ VN_OWN Val v_1008 = ({
VN_OWN Val vn_t3247 = rt_retain(v_1006);
rt_call_top(fn_289_parseLetBindings, 1, (Val[]){vn_t3247});
});
{ VN_OWN Val v_1009 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3248 = ({
VN_OWN Val vn_t3251 = ({
VN_OWN Val vn_t3250 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3250});
});
rt_retain(rt_rec_get(vn_t3251, 1));
});
VN_OWN Val vn_t3249 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t3248, vn_t3249)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3252 = rt_str_new("unterminated where block", 24);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3252});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1010 = ({
VN_OWN Val vn_t3253 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3253});
});
{ VN_OWN Val v_1011 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3254 = ({
VN_OWN Val vn_t3257 = ({
VN_OWN Val vn_t3256 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3256});
});
rt_retain(rt_rec_get(vn_t3257, 1));
});
VN_OWN Val vn_t3255 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t3254, vn_t3255)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3258 = rt_str_new("expected end of where clause block", 34);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3258});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1012 = ({
VN_OWN Val vn_t3259 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3259});
});
vn_result = ({
VN_OWN Val vn_t3260 = rt_retain(g_ctor_33);
VN_OWN Val vn_t3261 = rt_retain(v_1006);
VN_OWN Val vn_t3262 = rt_retain(v_999);
rt_alloc_rec(3, (const uint32_t[]){7, 32, 33}, (const Val[]){vn_t3260, vn_t3261, vn_t3262});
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
if (!vn_t3228) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_276_parseIf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3263 = rt_retain(args[0]);
int vn_t3264 = 0;
if (!vn_t3264) {
if (rt_is_adt(vn_t3263) && rt_adt_tag(vn_t3263) == 0) {
vn_t3264 = 1;
{
{ VN_OWN Val v_1013 = ({
VN_OWN Val vn_t3265 = rt_str_new("if", 2);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t3265});
});
{ VN_OWN Val v_1014 = ({
VN_OWN Val vn_t3266 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t3266});
});
{ VN_OWN Val v_1015 = ({
VN_OWN Val vn_t3267 = rt_str_new("then", 4);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t3267});
});
{ VN_OWN Val v_1016 = ({
VN_OWN Val vn_t3268 = rt_retain(g_ctor_0);
rt_call_top(fn_271_parseBranch, 1, (Val[]){vn_t3268});
});
{ VN_OWN Val v_1017 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3269 = ({
VN_OWN Val vn_t3272 = ({
VN_OWN Val vn_t3271 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3271});
});
rt_retain(rt_rec_get(vn_t3272, 1));
});
VN_OWN Val vn_t3270 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3269, vn_t3270)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3273 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3273});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1018 = ({
VN_OWN Val vn_t3274 = rt_str_new("else", 4);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t3274});
});
{ VN_OWN Val v_1019 = ({
VN_OWN Val vn_t3275 = rt_retain(g_ctor_0);
rt_call_top(fn_271_parseBranch, 1, (Val[]){vn_t3275});
});
vn_result = ({
VN_OWN Val vn_t3276 = rt_retain(g_ctor_34);
VN_OWN Val vn_t3277 = rt_retain(v_1014);
VN_OWN Val vn_t3278 = rt_retain(v_1016);
VN_OWN Val vn_t3279 = rt_retain(v_1019);
rt_alloc_rec(4, (const uint32_t[]){7, 36, 37, 38}, (const Val[]){vn_t3276, vn_t3277, vn_t3278, vn_t3279});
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
if (!vn_t3264) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_277_parseCase(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3280 = rt_retain(args[0]);
int vn_t3281 = 0;
if (!vn_t3281) {
if (rt_is_adt(vn_t3280) && rt_adt_tag(vn_t3280) == 0) {
vn_t3281 = 1;
{
{ VN_OWN Val v_1020 = ({
VN_OWN Val vn_t3282 = rt_str_new("case", 4);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t3282});
});
{ VN_OWN Val v_1021 = ({
VN_OWN Val vn_t3283 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t3283});
});
{ VN_OWN Val v_1022 = ({
VN_OWN Val vn_t3284 = rt_str_new("of", 2);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t3284});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3285 = ({
VN_OWN Val vn_t3288 = ({
VN_OWN Val vn_t3287 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3287});
});
rt_retain(rt_rec_get(vn_t3288, 1));
});
VN_OWN Val vn_t3286 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3285, vn_t3286)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3289 = ({
VN_OWN Val vn_t3292 = ({
VN_OWN Val vn_t3291 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3291});
});
rt_retain(rt_rec_get(vn_t3292, 1));
});
VN_OWN Val vn_t3290 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t3289, vn_t3290)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1023 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3293 = ({
VN_OWN Val vn_t3296 = ({
VN_OWN Val vn_t3295 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3295});
});
rt_retain(rt_rec_get(vn_t3296, 1));
});
VN_OWN Val vn_t3294 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3293, vn_t3294)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3297 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3297});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1024 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3298 = ({
VN_OWN Val vn_t3301 = ({
VN_OWN Val vn_t3300 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3300});
});
rt_retain(rt_rec_get(vn_t3301, 1));
});
VN_OWN Val vn_t3299 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t3298, vn_t3299)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3302 = rt_str_new("expected indented alternatives after 'of'", 41);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3302});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1025 = ({
VN_OWN Val vn_t3303 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3303});
});
{ VN_OWN Val v_1026 = ({
VN_OWN Val vn_t3304 = rt_retain(g_ctor_0);
rt_array_new(vn_t3304);
});
{ VN_OWN Val v_1027 = ({
VN_OWN Val vn_t3305 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t3305});
});
{ VN_OWN Val v_1028 = ({
VN_OWN Val vn_t3306 = rt_retain(v_1026);
rt_call_top(fn_284_parseCaseAlts, 1, (Val[]){vn_t3306});
});
{ VN_OWN Val v_1029 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3307 = ({
VN_OWN Val vn_t3310 = ({
VN_OWN Val vn_t3309 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3309});
});
rt_retain(rt_rec_get(vn_t3310, 1));
});
VN_OWN Val vn_t3308 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t3307, vn_t3308)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3311 = rt_str_new("unterminated case expression", 28);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3311});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1030 = ({
VN_OWN Val vn_t3312 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3312});
});
vn_result = ({
VN_OWN Val vn_t3313 = rt_retain(g_ctor_35);
VN_OWN Val vn_t3314 = rt_retain(v_1021);
VN_OWN Val vn_t3315 = rt_retain(v_1026);
rt_alloc_rec(3, (const uint32_t[]){7, 39, 40}, (const Val[]){vn_t3313, vn_t3314, vn_t3315});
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
{ VN_OWN Val v_1031 = ({
VN_OWN Val vn_t3316 = rt_retain(g_ctor_0);
rt_array_new(vn_t3316);
});
{ VN_OWN Val v_1032 = ({
VN_OWN Val vn_t3318 = ({
VN_OWN Val vn_t3317 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3317});
});
rt_retain(rt_rec_get(vn_t3318, 4));
});
{ VN_OWN Val v_1033 = ({
VN_OWN Val vn_t3319 = rt_retain(v_1031);
VN_OWN Val vn_t3320 = rt_retain(v_1032);
rt_call_top(fn_278_parseCaseAltsLayout, 2, (Val[]){vn_t3319, vn_t3320});
});
vn_result = ({
VN_OWN Val vn_t3321 = rt_retain(g_ctor_35);
VN_OWN Val vn_t3322 = rt_retain(v_1021);
VN_OWN Val vn_t3323 = rt_retain(v_1031);
rt_alloc_rec(3, (const uint32_t[]){7, 39, 40}, (const Val[]){vn_t3321, vn_t3322, vn_t3323});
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
if (!vn_t3281) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_278_parseCaseAltsLayout(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3324 = rt_retain(args[0]);
VN_OWN Val vn_t3325 = rt_retain(args[1]);
int vn_t3326 = 0;
if (!vn_t3326) {
VN_OWN Val v_1034 = rt_retain(vn_t3324);
VN_OWN Val v_1035 = rt_retain(vn_t3325);
vn_t3326 = 1;
{
{ VN_OWN Val v_1036 = ({
VN_OWN Val vn_t3327 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3327});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3328 = ({
VN_OWN Val vn_t3330 = rt_retain(v_1036);
rt_retain(rt_rec_get(vn_t3330, 1));
});
VN_OWN Val vn_t3329 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t3328, vn_t3329)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3331 = rt_retain(v_1036);
rt_call_top(fn_279_isClosingDelimiter, 1, (Val[]){vn_t3331});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3332 = ({
VN_OWN Val vn_t3334 = rt_retain(v_1036);
rt_retain(rt_rec_get(vn_t3334, 4));
});
VN_OWN Val vn_t3333 = rt_retain(v_1035);
rt_retain(vn_bool(rt_lt(vn_t3332, vn_t3333)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3335 = ({
VN_OWN Val vn_t3337 = rt_retain(v_1036);
rt_retain(rt_rec_get(vn_t3337, 4));
});
VN_OWN Val vn_t3336 = rt_retain(v_1035);
rt_retain(vn_bool(rt_gt(vn_t3335, vn_t3336)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3338 = rt_str_new("inconsistent indentation in case alternatives", 45);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t3338});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1037 = ({
VN_OWN Val vn_t3339 = rt_retain(g_ctor_0);
rt_call_top(fn_226_parsePat, 1, (Val[]){vn_t3339});
});
{ VN_OWN Val v_1038 = ({
VN_OWN Val vn_t3340 = rt_str_new("=>", 2);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t3340});
});
{ VN_OWN Val v_1039 = ({
VN_OWN Val vn_t3341 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t3341});
});
{ VN_OWN Val v_1040 = ({
VN_OWN Val vn_t3342 = rt_retain(v_1039);
VN_OWN Val vn_t3343 = rt_retain(v_1035);
VN_OWN Val vn_t3344 = rt_int((int64_t)0LL);
rt_call_top(fn_280_findLayoutExprEnd, 3, (Val[]){vn_t3342, vn_t3343, vn_t3344});
});
{ VN_OWN Val v_1041 = ({
VN_OWN Val vn_t3345 = rt_retain(v_1039);
VN_OWN Val vn_t3346 = rt_retain(v_1040);
rt_call_top(fn_283_parseSliceExpr, 2, (Val[]){vn_t3345, vn_t3346});
});
{ VN_OWN Val v_1042 = ({
VN_OWN Val vn_t3347 = rt_retain(v_1034);
VN_OWN Val vn_t3348 = ({
VN_OWN Val vn_t3349 = rt_retain(v_1037);
VN_OWN Val vn_t3350 = rt_retain(v_1041);
rt_alloc_rec(2, (const uint32_t[]){41, 42}, (const Val[]){vn_t3349, vn_t3350});
});
(rt_array_push(vn_t3347, vn_t3348), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1043 = ({
VN_OWN Val vn_t3351 = rt_int((int64_t)1LL);
VN_OWN Val vn_t3352 = rt_retain(v_1040);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3351, vn_t3352});
});
Val vn_ta_0 = rt_retain(v_1034);
Val vn_ta_1 = rt_retain(v_1035);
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
if (!vn_t3326) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_279_isClosingDelimiter(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3353 = rt_retain(args[0]);
int vn_t3354 = 0;
if (!vn_t3354) {
VN_OWN Val v_1044 = rt_retain(vn_t3353);
vn_t3354 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3355 = ({
VN_OWN Val vn_t3357 = rt_retain(v_1044);
rt_retain(rt_rec_get(vn_t3357, 1));
});
VN_OWN Val vn_t3356 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t3355, vn_t3356)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3358 = ({
VN_OWN Val vn_t3360 = rt_retain(v_1044);
rt_retain(rt_rec_get(vn_t3360, 2));
});
VN_OWN Val vn_t3359 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t3358, vn_t3359)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3361 = ({
VN_OWN Val vn_t3363 = rt_retain(v_1044);
rt_retain(rt_rec_get(vn_t3363, 2));
});
VN_OWN Val vn_t3362 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t3361, vn_t3362)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3364 = ({
VN_OWN Val vn_t3366 = rt_retain(v_1044);
rt_retain(rt_rec_get(vn_t3366, 2));
});
VN_OWN Val vn_t3365 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t3364, vn_t3365)));
}));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t3354) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_280_findLayoutExprEnd(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3367 = rt_retain(args[0]);
VN_OWN Val vn_t3368 = rt_retain(args[1]);
VN_OWN Val vn_t3369 = rt_retain(args[2]);
int vn_t3370 = 0;
if (!vn_t3370) {
VN_OWN Val v_1045 = rt_retain(vn_t3367);
VN_OWN Val v_1046 = rt_retain(vn_t3368);
VN_OWN Val v_1047 = rt_retain(vn_t3369);
vn_t3370 = 1;
{
{ VN_OWN Val v_1048 = ({
VN_OWN Val vn_t3371 = rt_int((int64_t)0LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t3371});
});
{ VN_OWN Val v_1049 = ({
VN_OWN Val vn_t3372 = rt_retain(v_1048);
rt_array_length(vn_t3372);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3373 = rt_retain(v_1045);
VN_OWN Val vn_t3374 = rt_retain(v_1049);
rt_retain(vn_bool(rt_ge(vn_t3373, vn_t3374)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1045);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1050 = ({
VN_OWN Val vn_t3377 = ({
VN_OWN Val vn_t3375 = rt_retain(v_1048);
VN_OWN Val vn_t3376 = rt_retain(v_1045);
rt_array_get(vn_t3375, vn_t3376);
});
rt_retain(rt_rec_get(vn_t3377, 3));
});
{ VN_OWN Val v_1051 = ({
VN_OWN Val vn_t3378 = rt_retain(g_ctor_0);
rt_array_new(vn_t3378);
});
{ VN_OWN Val v_1052 = ({
VN_OWN Val vn_t3379 = rt_retain(v_1051);
VN_OWN Val vn_t3380 = rt_int((int64_t)0LL);
(rt_array_push(vn_t3379, vn_t3380), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1053 = ({
VN_OWN Val vn_t3381 = rt_retain(g_ctor_0);
rt_array_new(vn_t3381);
});
{ VN_OWN Val v_1054 = ({
VN_OWN Val vn_t3382 = rt_retain(v_1053);
VN_OWN Val vn_t3383 = rt_int((int64_t)0LL);
(rt_array_push(vn_t3382, vn_t3383), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t3384 = rt_retain(v_1048);
VN_OWN Val vn_t3385 = rt_retain(v_1045);
VN_OWN Val vn_t3386 = rt_retain(v_1045);
VN_OWN Val vn_t3387 = rt_retain(v_1049);
VN_OWN Val vn_t3388 = rt_retain(v_1046);
VN_OWN Val vn_t3389 = rt_retain(v_1050);
VN_OWN Val vn_t3390 = rt_retain(v_1047);
VN_OWN Val vn_t3391 = rt_retain(v_1051);
VN_OWN Val vn_t3392 = rt_retain(v_1053);
vn_result = rt_tail_make(fn_281_findLayoutExprEndGo, 9, (Val[]){vn_t3384, vn_t3385, vn_t3386, vn_t3387, vn_t3388, vn_t3389, vn_t3390, vn_t3391, vn_t3392});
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
if (!vn_t3370) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_281_findLayoutExprEndGo(Val *env, Val *args) {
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
VN_OWN Val vn_t3393 = rt_retain(args[0]);
VN_OWN Val vn_t3394 = rt_retain(args[1]);
VN_OWN Val vn_t3395 = rt_retain(args[2]);
VN_OWN Val vn_t3396 = rt_retain(args[3]);
VN_OWN Val vn_t3397 = rt_retain(args[4]);
VN_OWN Val vn_t3398 = rt_retain(args[5]);
VN_OWN Val vn_t3399 = rt_retain(args[6]);
VN_OWN Val vn_t3400 = rt_retain(args[7]);
VN_OWN Val vn_t3401 = rt_retain(args[8]);
int vn_t3402 = 0;
if (!vn_t3402) {
VN_OWN Val v_1055 = rt_retain(vn_t3393);
VN_OWN Val v_1056 = rt_retain(vn_t3394);
VN_OWN Val v_1057 = rt_retain(vn_t3395);
VN_OWN Val v_1058 = rt_retain(vn_t3396);
VN_OWN Val v_1059 = rt_retain(vn_t3397);
VN_OWN Val v_1060 = rt_retain(vn_t3398);
VN_OWN Val v_1061 = rt_retain(vn_t3399);
VN_OWN Val v_1062 = rt_retain(vn_t3400);
VN_OWN Val v_1063 = rt_retain(vn_t3401);
vn_t3402 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3403 = rt_retain(v_1057);
VN_OWN Val vn_t3404 = rt_retain(v_1058);
rt_retain(vn_bool(rt_ge(vn_t3403, vn_t3404)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1057);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1064 = ({
VN_OWN Val vn_t3405 = rt_retain(v_1055);
VN_OWN Val vn_t3406 = rt_retain(v_1057);
rt_array_get(vn_t3405, vn_t3406);
});
{ VN_OWN Val v_1065 = ({
VN_OWN Val vn_t3407 = rt_retain(v_1062);
VN_OWN Val vn_t3408 = rt_int((int64_t)0LL);
rt_array_get(vn_t3407, vn_t3408);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3409 = ({
VN_OWN Val vn_t3411 = rt_retain(v_1064);
rt_retain(rt_rec_get(vn_t3411, 1));
});
VN_OWN Val vn_t3410 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t3409, vn_t3410)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1057);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3412 = rt_retain(v_1065);
VN_OWN Val vn_t3413 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3412, vn_t3413)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3414 = rt_retain(v_1064);
rt_call_top(fn_279_isClosingDelimiter, 1, (Val[]){vn_t3414});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1057);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3415 = rt_retain(v_1065);
VN_OWN Val vn_t3416 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3415, vn_t3416)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3417 = rt_retain(v_1057);
VN_OWN Val vn_t3418 = rt_retain(v_1056);
rt_retain(vn_bool(rt_gt(vn_t3417, vn_t3418)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3419 = ({
VN_OWN Val vn_t3421 = rt_retain(v_1064);
rt_retain(rt_rec_get(vn_t3421, 3));
});
VN_OWN Val vn_t3420 = rt_retain(v_1060);
rt_retain(vn_bool(rt_gt(vn_t3419, vn_t3420)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3422 = ({
VN_OWN Val vn_t3424 = rt_retain(v_1064);
rt_retain(rt_rec_get(vn_t3424, 4));
});
VN_OWN Val vn_t3423 = rt_retain(v_1059);
rt_retain(vn_bool(rt_le(vn_t3422, vn_t3423)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1057);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3425 = rt_retain(v_1065);
VN_OWN Val vn_t3426 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3425, vn_t3426)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3427 = rt_retain(v_1061);
VN_OWN Val vn_t3428 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3427, vn_t3428)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3429 = ({
VN_OWN Val vn_t3431 = rt_retain(v_1064);
rt_retain(rt_rec_get(vn_t3431, 1));
});
VN_OWN Val vn_t3430 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t3429, vn_t3430)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3432 = ({
VN_OWN Val vn_t3434 = rt_retain(v_1064);
rt_retain(rt_rec_get(vn_t3434, 2));
});
VN_OWN Val vn_t3433 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t3432, vn_t3433)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3435 = ({
VN_OWN Val vn_t3437 = rt_retain(v_1063);
VN_OWN Val vn_t3438 = rt_int((int64_t)0LL);
rt_array_get(vn_t3437, vn_t3438);
});
VN_OWN Val vn_t3436 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3435, vn_t3436)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1057);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3439 = rt_retain(v_1065);
VN_OWN Val vn_t3440 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3439, vn_t3440)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3441 = ({
VN_OWN Val vn_t3443 = rt_retain(v_1064);
rt_retain(rt_rec_get(vn_t3443, 1));
});
VN_OWN Val vn_t3442 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t3441, vn_t3442)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3444 = ({
VN_OWN Val vn_t3446 = rt_retain(v_1064);
rt_retain(rt_rec_get(vn_t3446, 2));
});
VN_OWN Val vn_t3445 = rt_str_new("let", 3);
rt_retain(vn_bool(rt_eq(vn_t3444, vn_t3445)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1066 = ({
VN_OWN Val vn_t3447 = rt_retain(v_1063);
VN_OWN Val vn_t3448 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3449 = ({
VN_OWN Val vn_t3450 = ({
VN_OWN Val vn_t3452 = rt_retain(v_1063);
VN_OWN Val vn_t3453 = rt_int((int64_t)0LL);
rt_array_get(vn_t3452, vn_t3453);
});
VN_OWN Val vn_t3451 = rt_int((int64_t)1LL);
rt_add(vn_t3450, vn_t3451);
});
(rt_array_set(vn_t3447, vn_t3448, vn_t3449), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1055);
Val vn_ta_1 = rt_retain(v_1056);
Val vn_ta_2 = ({
VN_OWN Val vn_t3454 = rt_retain(v_1057);
VN_OWN Val vn_t3455 = rt_int((int64_t)1LL);
rt_add(vn_t3454, vn_t3455);
});
Val vn_ta_3 = rt_retain(v_1058);
Val vn_ta_4 = rt_retain(v_1059);
Val vn_ta_5 = rt_retain(v_1060);
Val vn_ta_6 = rt_retain(v_1061);
Val vn_ta_7 = rt_retain(v_1062);
Val vn_ta_8 = rt_retain(v_1063);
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
VN_OWN Val vn_t3456 = rt_retain(v_1065);
VN_OWN Val vn_t3457 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3456, vn_t3457)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3458 = ({
VN_OWN Val vn_t3460 = rt_retain(v_1064);
rt_retain(rt_rec_get(vn_t3460, 1));
});
VN_OWN Val vn_t3459 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t3458, vn_t3459)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3461 = ({
VN_OWN Val vn_t3463 = rt_retain(v_1064);
rt_retain(rt_rec_get(vn_t3463, 2));
});
VN_OWN Val vn_t3462 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t3461, vn_t3462)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1067 = ({
VN_OWN Val vn_t3464 = rt_retain(v_1063);
VN_OWN Val vn_t3465 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3466 = ({
VN_OWN Val vn_t3467 = ({
VN_OWN Val vn_t3469 = rt_retain(v_1063);
VN_OWN Val vn_t3470 = rt_int((int64_t)0LL);
rt_array_get(vn_t3469, vn_t3470);
});
VN_OWN Val vn_t3468 = rt_int((int64_t)1LL);
rt_sub(vn_t3467, vn_t3468);
});
(rt_array_set(vn_t3464, vn_t3465, vn_t3466), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1055);
Val vn_ta_1 = rt_retain(v_1056);
Val vn_ta_2 = ({
VN_OWN Val vn_t3471 = rt_retain(v_1057);
VN_OWN Val vn_t3472 = rt_int((int64_t)1LL);
rt_add(vn_t3471, vn_t3472);
});
Val vn_ta_3 = rt_retain(v_1058);
Val vn_ta_4 = rt_retain(v_1059);
Val vn_ta_5 = rt_retain(v_1060);
Val vn_ta_6 = rt_retain(v_1061);
Val vn_ta_7 = rt_retain(v_1062);
Val vn_ta_8 = rt_retain(v_1063);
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
{ VN_OWN Val v_1068 = ({
VN_OWN Val vn_t3473 = rt_retain(v_1065);
VN_OWN Val vn_t3474 = rt_retain(v_1064);
rt_call_top(fn_282_updateDelimiterDepth, 2, (Val[]){vn_t3473, vn_t3474});
});
{ VN_OWN Val v_1069 = ({
VN_OWN Val vn_t3475 = rt_retain(v_1062);
VN_OWN Val vn_t3476 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3477 = rt_retain(v_1068);
(rt_array_set(vn_t3475, vn_t3476, vn_t3477), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1055);
Val vn_ta_1 = rt_retain(v_1056);
Val vn_ta_2 = ({
VN_OWN Val vn_t3478 = rt_retain(v_1057);
VN_OWN Val vn_t3479 = rt_int((int64_t)1LL);
rt_add(vn_t3478, vn_t3479);
});
Val vn_ta_3 = rt_retain(v_1058);
Val vn_ta_4 = rt_retain(v_1059);
Val vn_ta_5 = rt_retain(v_1060);
Val vn_ta_6 = rt_retain(v_1061);
Val vn_ta_7 = rt_retain(v_1062);
Val vn_ta_8 = rt_retain(v_1063);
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
if (!vn_t3402) rt_match_fail();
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
Val fn_282_updateDelimiterDepth(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3480 = rt_retain(args[0]);
VN_OWN Val vn_t3481 = rt_retain(args[1]);
int vn_t3482 = 0;
if (!vn_t3482) {
VN_OWN Val v_1070 = rt_retain(vn_t3480);
VN_OWN Val v_1071 = rt_retain(vn_t3481);
vn_t3482 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3483 = ({
VN_OWN Val vn_t3485 = rt_retain(v_1071);
rt_retain(rt_rec_get(vn_t3485, 1));
});
VN_OWN Val vn_t3484 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t3483, vn_t3484)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3486 = ({
VN_OWN Val vn_t3488 = rt_retain(v_1071);
rt_retain(rt_rec_get(vn_t3488, 2));
});
VN_OWN Val vn_t3487 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t3486, vn_t3487)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3489 = ({
VN_OWN Val vn_t3491 = rt_retain(v_1071);
rt_retain(rt_rec_get(vn_t3491, 2));
});
VN_OWN Val vn_t3490 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t3489, vn_t3490)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3492 = ({
VN_OWN Val vn_t3494 = rt_retain(v_1071);
rt_retain(rt_rec_get(vn_t3494, 2));
});
VN_OWN Val vn_t3493 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t3492, vn_t3493)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3495 = rt_retain(v_1070);
VN_OWN Val vn_t3496 = rt_int((int64_t)1LL);
rt_add(vn_t3495, vn_t3496);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3497 = ({
VN_OWN Val vn_t3499 = rt_retain(v_1071);
rt_retain(rt_rec_get(vn_t3499, 1));
});
VN_OWN Val vn_t3498 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t3497, vn_t3498)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3500 = ({
VN_OWN Val vn_t3502 = rt_retain(v_1071);
rt_retain(rt_rec_get(vn_t3502, 2));
});
VN_OWN Val vn_t3501 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t3500, vn_t3501)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3503 = ({
VN_OWN Val vn_t3505 = rt_retain(v_1071);
rt_retain(rt_rec_get(vn_t3505, 2));
});
VN_OWN Val vn_t3504 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t3503, vn_t3504)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3506 = ({
VN_OWN Val vn_t3508 = rt_retain(v_1071);
rt_retain(rt_rec_get(vn_t3508, 2));
});
VN_OWN Val vn_t3507 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t3506, vn_t3507)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3509 = rt_retain(v_1070);
VN_OWN Val vn_t3510 = rt_int((int64_t)1LL);
rt_sub(vn_t3509, vn_t3510);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_1070);
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t3482) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_283_parseSliceExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3511 = rt_retain(args[0]);
VN_OWN Val vn_t3512 = rt_retain(args[1]);
int vn_t3513 = 0;
if (!vn_t3513) {
VN_OWN Val v_1072 = rt_retain(vn_t3511);
VN_OWN Val v_1073 = rt_retain(vn_t3512);
vn_t3513 = 1;
{
{ VN_OWN Val v_1074 = ({
VN_OWN Val vn_t3514 = rt_int((int64_t)0LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t3514});
});
{ VN_OWN Val v_1075 = ({
VN_OWN Val vn_t3515 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t3515});
});
{ VN_OWN Val v_1076 = ({
VN_OWN Val vn_t3516 = rt_int((int64_t)2LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t3516});
});
{ VN_OWN Val v_1077 = ({
VN_OWN Val vn_t3517 = rt_retain(g_ctor_0);
rt_array_new(vn_t3517);
});
{ VN_OWN Val v_1078 = ({
VN_OWN Val vn_t3518 = rt_retain(v_1074);
VN_OWN Val vn_t3519 = rt_retain(v_1072);
VN_OWN Val vn_t3520 = rt_retain(v_1073);
VN_OWN Val vn_t3521 = rt_retain(v_1077);
rt_call_top(fn_293_copyArrayRange, 4, (Val[]){vn_t3518, vn_t3519, vn_t3520, vn_t3521});
});
{ VN_OWN Val v_1079 = ({
VN_OWN Val vn_t3522 = rt_retain(g_ctor_25);
VN_OWN Val vn_t3523 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3524 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3525 = rt_int((int64_t)0LL);
rt_call_top(fn_150_mkToken, 4, (Val[]){vn_t3522, vn_t3523, vn_t3524, vn_t3525});
});
{ VN_OWN Val v_1080 = ({
VN_OWN Val vn_t3526 = rt_retain(v_1077);
VN_OWN Val vn_t3527 = rt_retain(v_1079);
(rt_array_push(vn_t3526, vn_t3527), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1081 = ({
VN_OWN Val vn_t3528 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3529 = rt_retain(v_1077);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3528, vn_t3529});
});
{ VN_OWN Val v_1082 = ({
VN_OWN Val vn_t3530 = rt_int((int64_t)1LL);
VN_OWN Val vn_t3531 = rt_int((int64_t)0LL);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3530, vn_t3531});
});
{ VN_OWN Val v_1083 = ({
VN_OWN Val vn_t3532 = rt_int((int64_t)2LL);
VN_OWN Val vn_t3533 = rt_int((int64_t)0LL);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3532, vn_t3533});
});
{ VN_OWN Val v_1084 = ({
VN_OWN Val vn_t3534 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t3534});
});
{ VN_OWN Val v_1085 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3535 = ({
VN_OWN Val vn_t3538 = ({
VN_OWN Val vn_t3537 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3537});
});
rt_retain(rt_rec_get(vn_t3538, 1));
});
VN_OWN Val vn_t3536 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_ne(vn_t3535, vn_t3536)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3539 = rt_str_new("unexpected trailing tokens in layout expression", 47);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3539});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1086 = ({
VN_OWN Val vn_t3540 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3541 = rt_retain(v_1074);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3540, vn_t3541});
});
{ VN_OWN Val v_1087 = ({
VN_OWN Val vn_t3542 = rt_int((int64_t)1LL);
VN_OWN Val vn_t3543 = rt_retain(v_1073);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3542, vn_t3543});
});
{ VN_OWN Val v_1088 = ({
VN_OWN Val vn_t3544 = rt_int((int64_t)2LL);
VN_OWN Val vn_t3545 = rt_retain(v_1076);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3544, vn_t3545});
});
vn_result = rt_retain(v_1084);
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
if (!vn_t3513) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_284_parseCaseAlts(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3546 = rt_retain(args[0]);
int vn_t3547 = 0;
if (!vn_t3547) {
VN_OWN Val v_1089 = rt_retain(vn_t3546);
vn_t3547 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3548 = ({
VN_OWN Val vn_t3551 = ({
VN_OWN Val vn_t3550 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3550});
});
rt_retain(rt_rec_get(vn_t3551, 1));
});
VN_OWN Val vn_t3549 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t3548, vn_t3549)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3552 = ({
VN_OWN Val vn_t3555 = ({
VN_OWN Val vn_t3554 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3554});
});
rt_retain(rt_rec_get(vn_t3555, 1));
});
VN_OWN Val vn_t3553 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t3552, vn_t3553)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3556 = rt_str_new("unterminated case expression", 28);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t3556});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1090 = ({
VN_OWN Val vn_t3557 = rt_retain(g_ctor_0);
rt_call_top(fn_226_parsePat, 1, (Val[]){vn_t3557});
});
{ VN_OWN Val v_1091 = ({
VN_OWN Val vn_t3558 = rt_str_new("=>", 2);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t3558});
});
{ VN_OWN Val v_1092 = ({
VN_OWN Val vn_t3559 = rt_retain(g_ctor_0);
rt_call_top(fn_271_parseBranch, 1, (Val[]){vn_t3559});
});
{ VN_OWN Val v_1093 = ({
VN_OWN Val vn_t3560 = rt_retain(v_1089);
VN_OWN Val vn_t3561 = ({
VN_OWN Val vn_t3562 = rt_retain(v_1090);
VN_OWN Val vn_t3563 = rt_retain(v_1092);
rt_alloc_rec(2, (const uint32_t[]){41, 42}, (const Val[]){vn_t3562, vn_t3563});
});
(rt_array_push(vn_t3560, vn_t3561), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1094 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3564 = ({
VN_OWN Val vn_t3567 = ({
VN_OWN Val vn_t3566 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3566});
});
rt_retain(rt_rec_get(vn_t3567, 1));
});
VN_OWN Val vn_t3565 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3564, vn_t3565)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3568 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3568});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1095 = ({
VN_OWN Val vn_t3569 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t3569});
});
Val vn_ta_0 = rt_retain(v_1089);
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
if (!vn_t3547) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_285_parseLet(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3570 = rt_retain(args[0]);
int vn_t3571 = 0;
if (!vn_t3571) {
if (rt_is_adt(vn_t3570) && rt_adt_tag(vn_t3570) == 0) {
vn_t3571 = 1;
{
{ VN_OWN Val v_1096 = ({
VN_OWN Val vn_t3572 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3572});
});
{ VN_OWN Val v_1097 = ({
VN_OWN Val vn_t3573 = rt_str_new("let", 3);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t3573});
});
{ VN_OWN Val v_1098 = ({
VN_OWN Val vn_t3574 = rt_retain(g_ctor_0);
rt_array_new(vn_t3574);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3575 = ({
VN_OWN Val vn_t3578 = ({
VN_OWN Val vn_t3577 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3577});
});
rt_retain(rt_rec_get(vn_t3578, 1));
});
VN_OWN Val vn_t3576 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3575, vn_t3576)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1099 = ({
VN_OWN Val vn_t3579 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3579});
});
{ VN_OWN Val v_1100 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3580 = ({
VN_OWN Val vn_t3583 = ({
VN_OWN Val vn_t3582 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3582});
});
rt_retain(rt_rec_get(vn_t3583, 1));
});
VN_OWN Val vn_t3581 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t3580, vn_t3581)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3584 = rt_str_new("expected indented block after 'let'", 35);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3584});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1101 = ({
VN_OWN Val vn_t3585 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3585});
});
{ VN_OWN Val v_1102 = ({
VN_OWN Val vn_t3586 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t3586});
});
{ VN_OWN Val v_1103 = ({
VN_OWN Val vn_t3587 = rt_retain(v_1098);
rt_call_top(fn_289_parseLetBindings, 1, (Val[]){vn_t3587});
});
{ VN_OWN Val v_1104 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3588 = ({
VN_OWN Val vn_t3591 = ({
VN_OWN Val vn_t3590 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3590});
});
rt_retain(rt_rec_get(vn_t3591, 1));
});
VN_OWN Val vn_t3589 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t3588, vn_t3589)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3592 = rt_str_new("unterminated let block", 22);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3592});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1105 = ({
VN_OWN Val vn_t3593 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3593});
});
{ VN_OWN Val v_1106 = ({
VN_OWN Val vn_t3594 = rt_str_new("in", 2);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t3594});
});
{ VN_OWN Val v_1107 = ({
VN_OWN Val vn_t3595 = rt_retain(g_ctor_0);
rt_call_top(fn_290_parseLetBody, 1, (Val[]){vn_t3595});
});
vn_result = ({
VN_OWN Val vn_t3596 = rt_retain(g_ctor_33);
VN_OWN Val vn_t3597 = rt_retain(v_1098);
VN_OWN Val vn_t3598 = rt_retain(v_1107);
rt_alloc_rec(3, (const uint32_t[]){7, 32, 33}, (const Val[]){vn_t3596, vn_t3597, vn_t3598});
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
VN_OWN Val vn_t3599 = ({
VN_OWN Val vn_t3602 = ({
VN_OWN Val vn_t3601 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3601});
});
rt_retain(rt_rec_get(vn_t3602, 3));
});
VN_OWN Val vn_t3600 = ({
VN_OWN Val vn_t3603 = rt_retain(v_1096);
rt_retain(rt_rec_get(vn_t3603, 3));
});
rt_retain(vn_bool(rt_gt(vn_t3599, vn_t3600)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3604 = rt_retain(v_1098);
VN_OWN Val vn_t3605 = ({
VN_OWN Val vn_t3607 = ({
VN_OWN Val vn_t3606 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3606});
});
rt_retain(rt_rec_get(vn_t3607, 4));
});
vn_result = rt_tail_make(fn_286_parseLayoutLet, 2, (Val[]){vn_t3604, vn_t3605});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1108 = ({
VN_OWN Val vn_t3608 = rt_retain(v_1098);
VN_OWN Val vn_t3609 = ({
VN_OWN Val vn_t3610 = rt_int((int64_t)0LL);
rt_call_top(fn_291_parseLetBinding, 1, (Val[]){vn_t3610});
});
(rt_array_push(vn_t3608, vn_t3609), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1109 = ({
VN_OWN Val vn_t3611 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t3611});
});
{ VN_OWN Val v_1110 = ({
VN_OWN Val vn_t3612 = rt_str_new("in", 2);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t3612});
});
{ VN_OWN Val v_1111 = ({
VN_OWN Val vn_t3613 = rt_retain(g_ctor_0);
rt_call_top(fn_290_parseLetBody, 1, (Val[]){vn_t3613});
});
vn_result = ({
VN_OWN Val vn_t3614 = rt_retain(g_ctor_33);
VN_OWN Val vn_t3615 = rt_retain(v_1098);
VN_OWN Val vn_t3616 = rt_retain(v_1111);
rt_alloc_rec(3, (const uint32_t[]){7, 32, 33}, (const Val[]){vn_t3614, vn_t3615, vn_t3616});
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
if (!vn_t3571) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_286_parseLayoutLet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3617 = rt_retain(args[0]);
VN_OWN Val vn_t3618 = rt_retain(args[1]);
int vn_t3619 = 0;
if (!vn_t3619) {
VN_OWN Val v_1112 = rt_retain(vn_t3617);
VN_OWN Val v_1113 = rt_retain(vn_t3618);
vn_t3619 = 1;
{
{ VN_OWN Val v_1114 = ({
VN_OWN Val vn_t3620 = rt_retain(v_1112);
VN_OWN Val vn_t3621 = rt_retain(v_1113);
rt_call_top(fn_287_parseLayoutLetBindings, 2, (Val[]){vn_t3620, vn_t3621});
});
{ VN_OWN Val v_1115 = ({
VN_OWN Val vn_t3622 = rt_str_new("in", 2);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t3622});
});
{ VN_OWN Val v_1116 = ({
VN_OWN Val vn_t3623 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t3623});
});
{ VN_OWN Val v_1117 = ({
VN_OWN Val vn_t3624 = rt_retain(v_1116);
VN_OWN Val vn_t3625 = rt_retain(v_1113);
VN_OWN Val vn_t3626 = rt_int((int64_t)0LL);
rt_call_top(fn_280_findLayoutExprEnd, 3, (Val[]){vn_t3624, vn_t3625, vn_t3626});
});
{ VN_OWN Val v_1118 = ({
VN_OWN Val vn_t3627 = rt_retain(v_1116);
VN_OWN Val vn_t3628 = rt_retain(v_1117);
rt_call_top(fn_283_parseSliceExpr, 2, (Val[]){vn_t3627, vn_t3628});
});
vn_result = ({
VN_OWN Val vn_t3629 = rt_retain(g_ctor_33);
VN_OWN Val vn_t3630 = rt_retain(v_1112);
VN_OWN Val vn_t3631 = rt_retain(v_1118);
rt_alloc_rec(3, (const uint32_t[]){7, 32, 33}, (const Val[]){vn_t3629, vn_t3630, vn_t3631});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t3619) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_287_parseLayoutLetBindings(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3632 = rt_retain(args[0]);
VN_OWN Val vn_t3633 = rt_retain(args[1]);
int vn_t3634 = 0;
if (!vn_t3634) {
VN_OWN Val v_1119 = rt_retain(vn_t3632);
VN_OWN Val v_1120 = rt_retain(vn_t3633);
vn_t3634 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3635 = rt_str_new("in", 2);
rt_call_top(fn_213_isKw, 1, (Val[]){vn_t3635});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1121 = ({
VN_OWN Val vn_t3636 = rt_retain(v_1120);
rt_call_top(fn_288_parseLayoutLetBinding, 1, (Val[]){vn_t3636});
});
{ VN_OWN Val v_1122 = ({
VN_OWN Val vn_t3637 = rt_retain(v_1119);
VN_OWN Val vn_t3638 = rt_retain(v_1121);
(rt_array_push(vn_t3637, vn_t3638), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1119);
Val vn_ta_1 = rt_retain(v_1120);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t3634) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_288_parseLayoutLetBinding(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3639 = rt_retain(args[0]);
int vn_t3640 = 0;
if (!vn_t3640) {
VN_OWN Val v_1123 = rt_retain(vn_t3639);
vn_t3640 = 1;
{
{ VN_OWN Val v_1124 = ({
VN_OWN Val vn_t3641 = rt_retain(g_ctor_0);
rt_array_new(vn_t3641);
});
{ VN_OWN Val v_1125 = ({
VN_OWN Val vn_t3642 = rt_retain(v_1124);
rt_call_top(fn_292_parseLetBindingPats, 1, (Val[]){vn_t3642});
});
{ VN_OWN Val v_1126 = ({
VN_OWN Val vn_t3643 = rt_str_new("=", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t3643});
});
{ VN_OWN Val v_1127 = ({
VN_OWN Val vn_t3644 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t3644});
});
{ VN_OWN Val v_1128 = ({
VN_OWN Val vn_t3645 = rt_retain(v_1127);
VN_OWN Val vn_t3646 = rt_retain(v_1123);
VN_OWN Val vn_t3647 = rt_int((int64_t)1LL);
rt_call_top(fn_280_findLayoutExprEnd, 3, (Val[]){vn_t3645, vn_t3646, vn_t3647});
});
{ VN_OWN Val v_1129 = ({
VN_OWN Val vn_t3648 = rt_retain(v_1127);
VN_OWN Val vn_t3649 = rt_retain(v_1128);
rt_call_top(fn_283_parseSliceExpr, 2, (Val[]){vn_t3648, vn_t3649});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3650 = ({
VN_OWN Val vn_t3652 = rt_retain(v_1124);
rt_array_length(vn_t3652);
});
VN_OWN Val vn_t3651 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3650, vn_t3651)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3653 = ({
VN_OWN Val vn_t3654 = rt_retain(v_1124);
VN_OWN Val vn_t3655 = rt_int((int64_t)0LL);
rt_array_get(vn_t3654, vn_t3655);
});
VN_OWN Val vn_t3656 = ({
VN_OWN Val vn_t3657 = rt_retain(g_ctor_0);
rt_array_new(vn_t3657);
});
VN_OWN Val vn_t3658 = rt_retain(v_1129);
rt_alloc_rec(3, (const uint32_t[]){43, 44, 45}, (const Val[]){vn_t3653, vn_t3656, vn_t3658});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3659 = ({
VN_OWN Val vn_t3661 = rt_retain(v_1124);
rt_array_length(vn_t3661);
});
VN_OWN Val vn_t3660 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t3659, vn_t3660)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1130 = ({
VN_OWN Val vn_t3662 = rt_retain(v_1124);
VN_OWN Val vn_t3663 = rt_int((int64_t)0LL);
rt_array_get(vn_t3662, vn_t3663);
});
{ VN_OWN Val v_1131 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3664 = ({
VN_OWN Val vn_t3666 = rt_retain(v_1130);
rt_retain(rt_rec_get(vn_t3666, 7));
});
VN_OWN Val vn_t3665 = rt_retain(g_ctor_78);
rt_retain(vn_bool(rt_ne(vn_t3664, vn_t3665)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3667 = rt_str_new("local function binding must have a variable name", 48);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3667});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1132 = ({
VN_OWN Val vn_t3668 = rt_retain(g_ctor_0);
rt_array_new(vn_t3668);
});
{ VN_OWN Val v_1133 = ({
VN_OWN Val vn_t3669 = rt_retain(v_1124);
VN_OWN Val vn_t3670 = rt_int((int64_t)1LL);
VN_OWN Val vn_t3671 = ({
VN_OWN Val vn_t3672 = rt_retain(v_1124);
rt_array_length(vn_t3672);
});
VN_OWN Val vn_t3673 = rt_retain(v_1132);
rt_call_top(fn_293_copyArrayRange, 4, (Val[]){vn_t3669, vn_t3670, vn_t3671, vn_t3673});
});
vn_result = ({
VN_OWN Val vn_t3674 = rt_retain(v_1130);
VN_OWN Val vn_t3675 = rt_retain(v_1132);
VN_OWN Val vn_t3676 = rt_retain(v_1129);
rt_alloc_rec(3, (const uint32_t[]){43, 44, 45}, (const Val[]){vn_t3674, vn_t3675, vn_t3676});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t3677 = rt_str_new("empty let binding", 17);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t3677});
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
if (!vn_t3640) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_289_parseLetBindings(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3678 = rt_retain(args[0]);
int vn_t3679 = 0;
if (!vn_t3679) {
VN_OWN Val v_1134 = rt_retain(vn_t3678);
vn_t3679 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3680 = ({
VN_OWN Val vn_t3683 = ({
VN_OWN Val vn_t3682 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3682});
});
rt_retain(rt_rec_get(vn_t3683, 1));
});
VN_OWN Val vn_t3681 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t3680, vn_t3681)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3684 = ({
VN_OWN Val vn_t3687 = ({
VN_OWN Val vn_t3686 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3686});
});
rt_retain(rt_rec_get(vn_t3687, 1));
});
VN_OWN Val vn_t3685 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t3684, vn_t3685)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3688 = rt_str_new("unterminated let block", 22);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t3688});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1135 = ({
VN_OWN Val vn_t3689 = rt_retain(v_1134);
VN_OWN Val vn_t3690 = ({
VN_OWN Val vn_t3691 = rt_int((int64_t)1LL);
rt_call_top(fn_291_parseLetBinding, 1, (Val[]){vn_t3691});
});
(rt_array_push(vn_t3689, vn_t3690), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1136 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3692 = ({
VN_OWN Val vn_t3695 = ({
VN_OWN Val vn_t3694 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3694});
});
rt_retain(rt_rec_get(vn_t3695, 1));
});
VN_OWN Val vn_t3693 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3692, vn_t3693)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3696 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3696});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1137 = ({
VN_OWN Val vn_t3697 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t3697});
});
Val vn_ta_0 = rt_retain(v_1134);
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
if (!vn_t3679) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_290_parseLetBody(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3698 = rt_retain(args[0]);
int vn_t3699 = 0;
if (!vn_t3699) {
if (rt_is_adt(vn_t3698) && rt_adt_tag(vn_t3698) == 0) {
vn_t3699 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3700 = ({
VN_OWN Val vn_t3703 = ({
VN_OWN Val vn_t3702 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3702});
});
rt_retain(rt_rec_get(vn_t3703, 1));
});
VN_OWN Val vn_t3701 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3700, vn_t3701)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1138 = ({
VN_OWN Val vn_t3704 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3704});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3705 = ({
VN_OWN Val vn_t3708 = ({
VN_OWN Val vn_t3707 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3707});
});
rt_retain(rt_rec_get(vn_t3708, 1));
});
VN_OWN Val vn_t3706 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t3705, vn_t3706)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1139 = ({
VN_OWN Val vn_t3709 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3709});
});
{ VN_OWN Val v_1140 = ({
VN_OWN Val vn_t3710 = rt_int((int64_t)2LL);
VN_OWN Val vn_t3711 = rt_int((int64_t)0LL);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3710, vn_t3711});
});
{ VN_OWN Val v_1141 = ({
VN_OWN Val vn_t3712 = rt_int((int64_t)0LL);
rt_call_top(fn_245_pExpr, 1, (Val[]){vn_t3712});
});
{ VN_OWN Val v_1142 = ({
VN_OWN Val vn_t3713 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t3713});
});
{ VN_OWN Val v_1143 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3714 = ({
VN_OWN Val vn_t3717 = ({
VN_OWN Val vn_t3716 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3716});
});
rt_retain(rt_rec_get(vn_t3717, 1));
});
VN_OWN Val vn_t3715 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t3714, vn_t3715)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3718 = rt_str_new("expected end of indented let body", 33);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3718});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1144 = ({
VN_OWN Val vn_t3719 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3719});
});
vn_result = rt_retain(v_1141);
goto vn_loop_done;

}

}

}

}

}

}

} else {
{
VN_OWN Val vn_t3720 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_221_pExprStart, 1, (Val[]){vn_t3720});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t3721 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_221_pExprStart, 1, (Val[]){vn_t3721});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t3699) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_291_parseLetBinding(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3722 = rt_retain(args[0]);
int vn_t3723 = 0;
if (!vn_t3723) {
VN_OWN Val v_1145 = rt_retain(vn_t3722);
vn_t3723 = 1;
{
{ VN_OWN Val v_1146 = ({
VN_OWN Val vn_t3724 = rt_retain(g_ctor_0);
rt_array_new(vn_t3724);
});
{ VN_OWN Val v_1147 = ({
VN_OWN Val vn_t3725 = rt_retain(v_1146);
rt_call_top(fn_292_parseLetBindingPats, 1, (Val[]){vn_t3725});
});
{ VN_OWN Val v_1148 = ({
VN_OWN Val vn_t3726 = rt_str_new("=", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t3726});
});
{ VN_OWN Val v_1149 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3727 = ({
VN_OWN Val vn_t3730 = ({
VN_OWN Val vn_t3729 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3729});
});
rt_retain(rt_rec_get(vn_t3730, 1));
});
VN_OWN Val vn_t3728 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3727, vn_t3728)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3731 = rt_retain(g_ctor_0);
rt_call_top(fn_272_parseIndentedExpr, 1, (Val[]){vn_t3731});
})) : (({
VN_OWN Val v_1150 = ({
VN_OWN Val vn_t3732 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t3732});
});
({
VN_OWN Val v_1151 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3733 = rt_retain(v_1145);
VN_OWN Val vn_t3734 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3733, vn_t3734)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3735 = ({
VN_OWN Val vn_t3738 = ({
VN_OWN Val vn_t3737 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3737});
});
rt_retain(rt_rec_get(vn_t3738, 1));
});
VN_OWN Val vn_t3736 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3735, vn_t3736)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3739 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3739});
})) : (rt_int((int64_t)0LL));
});
rt_retain(v_1150);
});
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3740 = ({
VN_OWN Val vn_t3742 = rt_retain(v_1146);
rt_array_length(vn_t3742);
});
VN_OWN Val vn_t3741 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3740, vn_t3741)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3743 = ({
VN_OWN Val vn_t3744 = rt_retain(v_1146);
VN_OWN Val vn_t3745 = rt_int((int64_t)0LL);
rt_array_get(vn_t3744, vn_t3745);
});
VN_OWN Val vn_t3746 = ({
VN_OWN Val vn_t3747 = rt_retain(g_ctor_0);
rt_array_new(vn_t3747);
});
VN_OWN Val vn_t3748 = rt_retain(v_1149);
rt_alloc_rec(3, (const uint32_t[]){43, 44, 45}, (const Val[]){vn_t3743, vn_t3746, vn_t3748});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3749 = ({
VN_OWN Val vn_t3751 = rt_retain(v_1146);
rt_array_length(vn_t3751);
});
VN_OWN Val vn_t3750 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t3749, vn_t3750)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1152 = ({
VN_OWN Val vn_t3752 = rt_retain(v_1146);
VN_OWN Val vn_t3753 = rt_int((int64_t)0LL);
rt_array_get(vn_t3752, vn_t3753);
});
{ VN_OWN Val v_1153 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3754 = ({
VN_OWN Val vn_t3756 = rt_retain(v_1152);
rt_retain(rt_rec_get(vn_t3756, 7));
});
VN_OWN Val vn_t3755 = rt_retain(g_ctor_78);
rt_retain(vn_bool(rt_ne(vn_t3754, vn_t3755)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3757 = rt_str_new("local function binding must have a variable name", 48);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t3757});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1154 = ({
VN_OWN Val vn_t3758 = rt_retain(g_ctor_0);
rt_array_new(vn_t3758);
});
{ VN_OWN Val v_1155 = ({
VN_OWN Val vn_t3759 = rt_retain(v_1146);
VN_OWN Val vn_t3760 = rt_int((int64_t)1LL);
VN_OWN Val vn_t3761 = ({
VN_OWN Val vn_t3762 = rt_retain(v_1146);
rt_array_length(vn_t3762);
});
VN_OWN Val vn_t3763 = rt_retain(v_1154);
rt_call_top(fn_293_copyArrayRange, 4, (Val[]){vn_t3759, vn_t3760, vn_t3761, vn_t3763});
});
vn_result = ({
VN_OWN Val vn_t3764 = rt_retain(v_1152);
VN_OWN Val vn_t3765 = rt_retain(v_1154);
VN_OWN Val vn_t3766 = rt_retain(v_1149);
rt_alloc_rec(3, (const uint32_t[]){43, 44, 45}, (const Val[]){vn_t3764, vn_t3765, vn_t3766});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t3767 = rt_str_new("empty let binding", 17);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t3767});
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
if (!vn_t3723) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_292_parseLetBindingPats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3768 = rt_retain(args[0]);
int vn_t3769 = 0;
if (!vn_t3769) {
VN_OWN Val v_1156 = rt_retain(vn_t3768);
vn_t3769 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3770 = rt_str_new("=", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t3770});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3771 = ({
VN_OWN Val vn_t3774 = ({
VN_OWN Val vn_t3773 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3773});
});
rt_retain(rt_rec_get(vn_t3774, 1));
});
VN_OWN Val vn_t3772 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3771, vn_t3772)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3775 = ({
VN_OWN Val vn_t3778 = ({
VN_OWN Val vn_t3777 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3777});
});
rt_retain(rt_rec_get(vn_t3778, 1));
});
VN_OWN Val vn_t3776 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t3775, vn_t3776)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3779 = ({
VN_OWN Val vn_t3782 = ({
VN_OWN Val vn_t3781 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3781});
});
rt_retain(rt_rec_get(vn_t3782, 1));
});
VN_OWN Val vn_t3780 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t3779, vn_t3780)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3783 = rt_str_new("expected '=' in let binding", 27);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t3783});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1157 = ({
VN_OWN Val vn_t3784 = rt_retain(v_1156);
VN_OWN Val vn_t3785 = ({
VN_OWN Val vn_t3786 = rt_retain(g_ctor_0);
rt_call_top(fn_234_parsePatAtom, 1, (Val[]){vn_t3786});
});
(rt_array_push(vn_t3784, vn_t3785), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1156);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}
}

}

}
if (!vn_t3769) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_293_copyArrayRange(Val *env, Val *args) {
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
VN_OWN Val vn_t3787 = rt_retain(args[0]);
VN_OWN Val vn_t3788 = rt_retain(args[1]);
VN_OWN Val vn_t3789 = rt_retain(args[2]);
VN_OWN Val vn_t3790 = rt_retain(args[3]);
int vn_t3791 = 0;
if (!vn_t3791) {
VN_OWN Val v_1158 = rt_retain(vn_t3787);
VN_OWN Val v_1159 = rt_retain(vn_t3788);
VN_OWN Val v_1160 = rt_retain(vn_t3789);
VN_OWN Val v_1161 = rt_retain(vn_t3790);
vn_t3791 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3792 = rt_retain(v_1159);
VN_OWN Val vn_t3793 = rt_retain(v_1160);
rt_retain(vn_bool(rt_ge(vn_t3792, vn_t3793)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1162 = ({
VN_OWN Val vn_t3794 = rt_retain(v_1161);
VN_OWN Val vn_t3795 = ({
VN_OWN Val vn_t3796 = rt_retain(v_1158);
VN_OWN Val vn_t3797 = rt_retain(v_1159);
rt_array_get(vn_t3796, vn_t3797);
});
(rt_array_push(vn_t3794, vn_t3795), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1158);
Val vn_ta_1 = ({
VN_OWN Val vn_t3798 = rt_retain(v_1159);
VN_OWN Val vn_t3799 = rt_int((int64_t)1LL);
rt_add(vn_t3798, vn_t3799);
});
Val vn_ta_2 = rt_retain(v_1160);
Val vn_ta_3 = rt_retain(v_1161);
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
if (!vn_t3791) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_294_parseLambda(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3800 = rt_retain(args[0]);
int vn_t3801 = 0;
if (!vn_t3801) {
if (rt_is_adt(vn_t3800) && rt_adt_tag(vn_t3800) == 0) {
vn_t3801 = 1;
{
{ VN_OWN Val v_1163 = ({
VN_OWN Val vn_t3802 = rt_str_new("\\", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t3802});
});
{ VN_OWN Val v_1164 = ({
VN_OWN Val vn_t3803 = rt_retain(g_ctor_0);
rt_array_new(vn_t3803);
});
{ VN_OWN Val v_1165 = ({
VN_OWN Val vn_t3804 = rt_retain(v_1164);
rt_call_top(fn_295_parseLambdaParams, 1, (Val[]){vn_t3804});
});
{ VN_OWN Val v_1166 = ({
VN_OWN Val vn_t3805 = rt_str_new("=>", 2);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t3805});
});
{ VN_OWN Val v_1167 = ({
VN_OWN Val vn_t3806 = rt_retain(g_ctor_0);
rt_call_top(fn_271_parseBranch, 1, (Val[]){vn_t3806});
});
vn_result = ({
VN_OWN Val vn_t3807 = rt_retain(g_ctor_32);
VN_OWN Val vn_t3808 = rt_retain(v_1164);
VN_OWN Val vn_t3809 = rt_retain(v_1167);
rt_alloc_rec(3, (const uint32_t[]){7, 34, 33}, (const Val[]){vn_t3807, vn_t3808, vn_t3809});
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
if (!vn_t3801) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_295_parseLambdaParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3810 = rt_retain(args[0]);
int vn_t3811 = 0;
if (!vn_t3811) {
VN_OWN Val v_1168 = rt_retain(vn_t3810);
vn_t3811 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3812 = rt_str_new("=>", 2);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t3812});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3813 = ({
VN_OWN Val vn_t3816 = ({
VN_OWN Val vn_t3815 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3815});
});
rt_retain(rt_rec_get(vn_t3816, 1));
});
VN_OWN Val vn_t3814 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t3813, vn_t3814)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3817 = ({
VN_OWN Val vn_t3820 = ({
VN_OWN Val vn_t3819 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3819});
});
rt_retain(rt_rec_get(vn_t3820, 1));
});
VN_OWN Val vn_t3818 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t3817, vn_t3818)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3821 = ({
VN_OWN Val vn_t3824 = ({
VN_OWN Val vn_t3823 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3823});
});
rt_retain(rt_rec_get(vn_t3824, 1));
});
VN_OWN Val vn_t3822 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t3821, vn_t3822)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3825 = rt_str_new("expected '=>' in lambda", 23);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t3825});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3826 = rt_str_new(",", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t3826});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1169 = ({
VN_OWN Val vn_t3827 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3827});
});
Val vn_ta_0 = rt_retain(v_1168);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3828 = rt_str_new("(", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t3828});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1170 = ({
VN_OWN Val vn_t3829 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t3829});
});
{ VN_OWN Val v_1171 = ({
VN_OWN Val vn_t3830 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3830});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3831 = ({
VN_OWN Val vn_t3834 = ({
VN_OWN Val vn_t3833 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3833});
});
rt_retain(rt_rec_get(vn_t3834, 1));
});
VN_OWN Val vn_t3832 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t3831, vn_t3832)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3835 = ({
VN_OWN Val vn_t3838 = ({
VN_OWN Val vn_t3837 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t3837});
});
rt_retain(rt_rec_get(vn_t3838, 1));
});
VN_OWN Val vn_t3836 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t3835, vn_t3836)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3839 = ({
VN_OWN Val vn_t3842 = ({
VN_OWN Val vn_t3841 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t3841});
});
rt_retain(rt_rec_get(vn_t3842, 2));
});
VN_OWN Val vn_t3840 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t3839, vn_t3840)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1172 = ({
VN_OWN Val vn_t3843 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t3843});
});
{ VN_OWN Val v_1173 = ({
VN_OWN Val vn_t3844 = rt_str_new(":", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t3844});
});
{ VN_OWN Val v_1174 = ({
VN_OWN Val vn_t3845 = rt_str_new("(", 1);
VN_OWN Val vn_t3846 = rt_str_new(")", 1);
rt_call_top(fn_296_skipBalancedFromCurrent, 2, (Val[]){vn_t3845, vn_t3846});
});
{ VN_OWN Val v_1175 = ({
VN_OWN Val vn_t3847 = rt_retain(v_1168);
VN_OWN Val vn_t3848 = ({
VN_OWN Val vn_t3849 = rt_retain(g_ctor_78);
VN_OWN Val vn_t3850 = rt_retain(v_1172);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t3849, vn_t3850});
});
(rt_array_push(vn_t3847, vn_t3848), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1168);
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
VN_OWN Val vn_t3851 = ({
VN_OWN Val vn_t3854 = ({
VN_OWN Val vn_t3853 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3853});
});
rt_retain(rt_rec_get(vn_t3854, 1));
});
VN_OWN Val vn_t3852 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t3851, vn_t3852)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3855 = ({
VN_OWN Val vn_t3858 = ({
VN_OWN Val vn_t3857 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t3857});
});
rt_retain(rt_rec_get(vn_t3858, 1));
});
VN_OWN Val vn_t3856 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t3855, vn_t3856)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3859 = ({
VN_OWN Val vn_t3862 = ({
VN_OWN Val vn_t3861 = rt_int((int64_t)2LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t3861});
});
rt_retain(rt_rec_get(vn_t3862, 1));
});
VN_OWN Val vn_t3860 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t3859, vn_t3860)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3863 = ({
VN_OWN Val vn_t3866 = ({
VN_OWN Val vn_t3865 = rt_int((int64_t)2LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t3865});
});
rt_retain(rt_rec_get(vn_t3866, 2));
});
VN_OWN Val vn_t3864 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t3863, vn_t3864)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1176 = ({
VN_OWN Val vn_t3867 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3867});
});
{ VN_OWN Val v_1177 = ({
VN_OWN Val vn_t3868 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t3868});
});
{ VN_OWN Val v_1178 = ({
VN_OWN Val vn_t3869 = rt_str_new(":", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t3869});
});
{ VN_OWN Val v_1179 = ({
VN_OWN Val vn_t3870 = rt_str_new("(", 1);
VN_OWN Val vn_t3871 = rt_str_new(")", 1);
rt_call_top(fn_296_skipBalancedFromCurrent, 2, (Val[]){vn_t3870, vn_t3871});
});
{ VN_OWN Val v_1180 = ({
VN_OWN Val vn_t3872 = rt_retain(v_1168);
VN_OWN Val vn_t3873 = ({
VN_OWN Val vn_t3874 = rt_retain(g_ctor_78);
VN_OWN Val vn_t3875 = rt_retain(v_1177);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t3874, vn_t3875});
});
(rt_array_push(vn_t3872, vn_t3873), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1168);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

} else {
{ VN_OWN Val v_1181 = ({
VN_OWN Val vn_t3876 = rt_int((int64_t)1LL);
VN_OWN Val vn_t3877 = rt_retain(v_1170);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t3876, vn_t3877});
});
{ VN_OWN Val v_1182 = ({
VN_OWN Val vn_t3878 = rt_retain(v_1168);
VN_OWN Val vn_t3879 = ({
VN_OWN Val vn_t3880 = rt_retain(g_ctor_0);
rt_call_top(fn_234_parsePatAtom, 1, (Val[]){vn_t3880});
});
(rt_array_push(vn_t3878, vn_t3879), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1168);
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
{ VN_OWN Val v_1183 = ({
VN_OWN Val vn_t3881 = rt_retain(v_1168);
VN_OWN Val vn_t3882 = ({
VN_OWN Val vn_t3883 = rt_retain(g_ctor_0);
rt_call_top(fn_234_parsePatAtom, 1, (Val[]){vn_t3883});
});
(rt_array_push(vn_t3881, vn_t3882), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1168);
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
if (!vn_t3811) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_296_skipBalancedFromCurrent(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3884 = rt_retain(args[0]);
VN_OWN Val vn_t3885 = rt_retain(args[1]);
int vn_t3886 = 0;
if (!vn_t3886) {
VN_OWN Val v_1184 = rt_retain(vn_t3884);
VN_OWN Val v_1185 = rt_retain(vn_t3885);
vn_t3886 = 1;
{
{ VN_OWN Val v_1186 = ({
VN_OWN Val vn_t3887 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3887});
});
{ VN_OWN Val v_1187 = ({
VN_OWN Val vn_t3888 = rt_retain(g_ctor_0);
rt_array_new(vn_t3888);
});
{ VN_OWN Val v_1188 = ({
VN_OWN Val vn_t3889 = rt_retain(v_1187);
VN_OWN Val vn_t3890 = rt_int((int64_t)1LL);
(rt_array_push(vn_t3889, vn_t3890), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t3891 = rt_retain(v_1184);
VN_OWN Val vn_t3892 = rt_retain(v_1185);
VN_OWN Val vn_t3893 = rt_retain(v_1187);
vn_result = rt_tail_make(fn_297_skipBalancedLoop, 3, (Val[]){vn_t3891, vn_t3892, vn_t3893});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t3886) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_297_skipBalancedLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3894 = rt_retain(args[0]);
VN_OWN Val vn_t3895 = rt_retain(args[1]);
VN_OWN Val vn_t3896 = rt_retain(args[2]);
int vn_t3897 = 0;
if (!vn_t3897) {
VN_OWN Val v_1189 = rt_retain(vn_t3894);
VN_OWN Val v_1190 = rt_retain(vn_t3895);
VN_OWN Val v_1191 = rt_retain(vn_t3896);
vn_t3897 = 1;
{
{ VN_OWN Val v_1192 = ({
VN_OWN Val vn_t3898 = rt_retain(v_1191);
VN_OWN Val vn_t3899 = rt_int((int64_t)0LL);
rt_array_get(vn_t3898, vn_t3899);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3900 = rt_retain(v_1192);
VN_OWN Val vn_t3901 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t3900, vn_t3901)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3902 = ({
VN_OWN Val vn_t3905 = ({
VN_OWN Val vn_t3904 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3904});
});
rt_retain(rt_rec_get(vn_t3905, 1));
});
VN_OWN Val vn_t3903 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t3902, vn_t3903)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3906 = ({
VN_OWN Val vn_t3907 = ({
VN_OWN Val vn_t3909 = rt_str_new("unterminated '", 14);
VN_OWN Val vn_t3910 = rt_retain(v_1189);
rt_str_concat(vn_t3909, vn_t3910);
});
VN_OWN Val vn_t3908 = rt_str_new("'", 1);
rt_str_concat(vn_t3907, vn_t3908);
});
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t3906});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1193 = ({
VN_OWN Val vn_t3911 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3911});
});
{ VN_OWN Val v_1194 = ({
VN_OWN Val vn_t3912 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t3912});
});
{ VN_OWN Val v_1195 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3913 = ({
VN_OWN Val vn_t3915 = rt_retain(v_1193);
rt_retain(rt_rec_get(vn_t3915, 1));
});
VN_OWN Val vn_t3914 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t3913, vn_t3914)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3916 = ({
VN_OWN Val vn_t3918 = rt_retain(v_1193);
rt_retain(rt_rec_get(vn_t3918, 2));
});
VN_OWN Val vn_t3917 = rt_retain(v_1189);
rt_retain(vn_bool(rt_eq(vn_t3916, vn_t3917)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3919 = rt_retain(v_1191);
VN_OWN Val vn_t3920 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3921 = ({
VN_OWN Val vn_t3922 = rt_retain(v_1192);
VN_OWN Val vn_t3923 = rt_int((int64_t)1LL);
rt_add(vn_t3922, vn_t3923);
});
(rt_array_set(vn_t3919, vn_t3920, vn_t3921), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3924 = ({
VN_OWN Val vn_t3926 = rt_retain(v_1193);
rt_retain(rt_rec_get(vn_t3926, 1));
});
VN_OWN Val vn_t3925 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t3924, vn_t3925)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3927 = ({
VN_OWN Val vn_t3929 = rt_retain(v_1193);
rt_retain(rt_rec_get(vn_t3929, 2));
});
VN_OWN Val vn_t3928 = rt_retain(v_1190);
rt_retain(vn_bool(rt_eq(vn_t3927, vn_t3928)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3930 = rt_retain(v_1191);
VN_OWN Val vn_t3931 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3932 = ({
VN_OWN Val vn_t3933 = rt_retain(v_1192);
VN_OWN Val vn_t3934 = rt_int((int64_t)1LL);
rt_sub(vn_t3933, vn_t3934);
});
(rt_array_set(vn_t3930, vn_t3931, vn_t3932), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_1189);
Val vn_ta_1 = rt_retain(v_1190);
Val vn_ta_2 = rt_retain(v_1191);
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
if (!vn_t3897) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_298_parseRecordExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3935 = rt_retain(args[0]);
int vn_t3936 = 0;
if (!vn_t3936) {
if (rt_is_adt(vn_t3935) && rt_adt_tag(vn_t3935) == 0) {
vn_t3936 = 1;
{
{ VN_OWN Val v_1196 = ({
VN_OWN Val vn_t3937 = rt_str_new("{", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t3937});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3938 = ({
VN_OWN Val vn_t3940 = rt_str_new("}", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t3940});
});
VN_OWN Val vn_t3939 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3938, vn_t3939)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3941 = rt_retain(g_ctor_36);
VN_OWN Val vn_t3942 = ({
VN_OWN Val vn_t3943 = rt_retain(g_ctor_0);
rt_array_new(vn_t3943);
});
rt_alloc_rec(2, (const uint32_t[]){7, 13}, (const Val[]){vn_t3941, vn_t3942});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1197 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3944 = ({
VN_OWN Val vn_t3947 = ({
VN_OWN Val vn_t3946 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3946});
});
rt_retain(rt_rec_get(vn_t3947, 1));
});
VN_OWN Val vn_t3945 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t3944, vn_t3945)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3948 = ({
VN_OWN Val vn_t3951 = ({
VN_OWN Val vn_t3950 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t3950});
});
rt_retain(rt_rec_get(vn_t3951, 1));
});
VN_OWN Val vn_t3949 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t3948, vn_t3949)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3952 = ({
VN_OWN Val vn_t3955 = ({
VN_OWN Val vn_t3954 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t3954});
});
rt_retain(rt_rec_get(vn_t3955, 2));
});
VN_OWN Val vn_t3953 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t3952, vn_t3953)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3956 = ({
VN_OWN Val vn_t3959 = ({
VN_OWN Val vn_t3958 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t3958});
});
rt_retain(rt_rec_get(vn_t3959, 2));
});
VN_OWN Val vn_t3957 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t3956, vn_t3957)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3960 = ({
VN_OWN Val vn_t3963 = ({
VN_OWN Val vn_t3962 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t3962});
});
rt_retain(rt_rec_get(vn_t3963, 2));
});
VN_OWN Val vn_t3961 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t3960, vn_t3961)));
}));
})) : rt_retain(g_ctor_1);
});
{ VN_OWN Val vn_tc = rt_retain(v_1197);
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1198 = ({
VN_OWN Val vn_t3964 = rt_retain(g_ctor_0);
rt_call_top(fn_299_parseRecordFields, 1, (Val[]){vn_t3964});
});
{ VN_OWN Val v_1199 = ({
VN_OWN Val vn_t3965 = rt_str_new("}", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t3965});
});
vn_result = ({
VN_OWN Val vn_t3966 = rt_retain(g_ctor_36);
VN_OWN Val vn_t3967 = rt_retain(v_1198);
rt_alloc_rec(2, (const uint32_t[]){7, 13}, (const Val[]){vn_t3966, vn_t3967});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_1200 = ({
VN_OWN Val vn_t3968 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t3968});
});
{ VN_OWN Val v_1201 = ({
VN_OWN Val vn_t3969 = rt_str_new("|", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t3969});
});
{ VN_OWN Val v_1202 = ({
VN_OWN Val vn_t3970 = rt_retain(g_ctor_0);
rt_call_top(fn_299_parseRecordFields, 1, (Val[]){vn_t3970});
});
{ VN_OWN Val v_1203 = ({
VN_OWN Val vn_t3971 = rt_str_new("}", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t3971});
});
vn_result = ({
VN_OWN Val vn_t3972 = rt_retain(g_ctor_37);
VN_OWN Val vn_t3973 = rt_retain(v_1200);
VN_OWN Val vn_t3974 = rt_retain(v_1202);
rt_alloc_rec(3, (const uint32_t[]){7, 23, 13}, (const Val[]){vn_t3972, vn_t3973, vn_t3974});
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
if (!vn_t3936) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_299_parseRecordFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3975 = rt_retain(args[0]);
int vn_t3976 = 0;
if (!vn_t3976) {
if (rt_is_adt(vn_t3975) && rt_adt_tag(vn_t3975) == 0) {
vn_t3976 = 1;
{
{ VN_OWN Val v_1204 = ({
VN_OWN Val vn_t3977 = rt_retain(g_ctor_0);
rt_array_new(vn_t3977);
});
{ VN_OWN Val v_1205 = ({
VN_OWN Val vn_t3978 = rt_retain(v_1204);
rt_call_top(fn_300_parseRecordFieldsGo, 1, (Val[]){vn_t3978});
});
vn_result = rt_retain(v_1204);
goto vn_loop_done;

}

}

}


}
}
if (!vn_t3976) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_300_parseRecordFieldsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3979 = rt_retain(args[0]);
int vn_t3980 = 0;
if (!vn_t3980) {
VN_OWN Val v_1206 = rt_retain(vn_t3979);
vn_t3980 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3981 = rt_str_new("}", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t3981});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1207 = ({
VN_OWN Val vn_t3982 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t3982});
});
{ VN_OWN Val v_1208 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3983 = ({
VN_OWN Val vn_t3985 = rt_str_new("=", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t3985});
});
VN_OWN Val vn_t3984 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3983, vn_t3984)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3986 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t3986});
})) : (({
VN_OWN Val vn_t3987 = rt_retain(g_ctor_30);
VN_OWN Val vn_t3988 = rt_retain(v_1207);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t3987, vn_t3988});
}));
});
{ VN_OWN Val v_1209 = ({
VN_OWN Val vn_t3989 = rt_retain(v_1206);
VN_OWN Val vn_t3990 = ({
VN_OWN Val vn_t3991 = rt_retain(v_1207);
VN_OWN Val vn_t3992 = rt_retain(v_1208);
rt_alloc_rec(2, (const uint32_t[]){15, 27}, (const Val[]){vn_t3991, vn_t3992});
});
(rt_array_push(vn_t3989, vn_t3990), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3993 = ({
VN_OWN Val vn_t3995 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t3995});
});
VN_OWN Val vn_t3994 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3993, vn_t3994)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1206);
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
if (!vn_t3980) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_301_typeAtomStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3996 = rt_retain(args[0]);
int vn_t3997 = 0;
if (!vn_t3997) {
if (rt_is_adt(vn_t3996) && rt_adt_tag(vn_t3996) == 0) {
vn_t3997 = 1;
{
{ VN_OWN Val v_1210 = ({
VN_OWN Val vn_t3998 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t3998});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3999 = ({
VN_OWN Val vn_t4001 = rt_retain(v_1210);
rt_retain(rt_rec_get(vn_t4001, 1));
});
VN_OWN Val vn_t4000 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t3999, vn_t4000)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4002 = ({
VN_OWN Val vn_t4004 = rt_retain(v_1210);
rt_retain(rt_rec_get(vn_t4004, 1));
});
VN_OWN Val vn_t4003 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t4002, vn_t4003)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4005 = ({
VN_OWN Val vn_t4007 = rt_retain(v_1210);
rt_retain(rt_rec_get(vn_t4007, 2));
});
VN_OWN Val vn_t4006 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t4005, vn_t4006)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4008 = ({
VN_OWN Val vn_t4010 = rt_retain(v_1210);
rt_retain(rt_rec_get(vn_t4010, 2));
});
VN_OWN Val vn_t4009 = rt_str_new("deriving", 8);
rt_retain(vn_bool(rt_eq(vn_t4008, vn_t4009)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4011 = ({
VN_OWN Val vn_t4013 = rt_retain(v_1210);
rt_retain(rt_rec_get(vn_t4013, 2));
});
VN_OWN Val vn_t4012 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t4011, vn_t4012)));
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
VN_OWN Val vn_t4014 = ({
VN_OWN Val vn_t4016 = rt_retain(v_1210);
rt_retain(rt_rec_get(vn_t4016, 1));
});
VN_OWN Val vn_t4015 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4014, vn_t4015)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4017 = ({
VN_OWN Val vn_t4019 = rt_retain(v_1210);
rt_retain(rt_rec_get(vn_t4019, 2));
});
VN_OWN Val vn_t4018 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t4017, vn_t4018)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4020 = ({
VN_OWN Val vn_t4022 = rt_retain(v_1210);
rt_retain(rt_rec_get(vn_t4022, 2));
});
VN_OWN Val vn_t4021 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t4020, vn_t4021)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4023 = ({
VN_OWN Val vn_t4025 = rt_retain(v_1210);
rt_retain(rt_rec_get(vn_t4025, 2));
});
VN_OWN Val vn_t4024 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t4023, vn_t4024)));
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
if (!vn_t3997) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_302_isImplicitBinderAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4026 = rt_retain(args[0]);
int vn_t4027 = 0;
if (!vn_t4027) {
if (rt_is_adt(vn_t4026) && rt_adt_tag(vn_t4026) == 0) {
vn_t4027 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4028 = rt_str_new("{", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4028});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1211 = ({
VN_OWN Val vn_t4029 = ({
VN_OWN Val vn_t4030 = rt_str_new("{", 1);
VN_OWN Val vn_t4031 = rt_str_new("}", 1);
rt_call_top(fn_332_findMatchingClose, 2, (Val[]){vn_t4030, vn_t4031});
});
VN_OWN Val vn_t4032 = rt_int((int64_t)0LL);
rt_array_get(vn_t4029, vn_t4032);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4033 = rt_retain(v_1211);
VN_OWN Val vn_t4034 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t4033, vn_t4034)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4035 = ({
VN_OWN Val vn_t4040 = ({
VN_OWN Val vn_t4037 = ({
VN_OWN Val vn_t4038 = rt_retain(v_1211);
VN_OWN Val vn_t4039 = rt_int((int64_t)1LL);
rt_add(vn_t4038, vn_t4039);
});
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t4037});
});
rt_retain(rt_rec_get(vn_t4040, 1));
});
VN_OWN Val vn_t4036 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4035, vn_t4036)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4041 = ({
VN_OWN Val vn_t4046 = ({
VN_OWN Val vn_t4043 = ({
VN_OWN Val vn_t4044 = rt_retain(v_1211);
VN_OWN Val vn_t4045 = rt_int((int64_t)1LL);
rt_add(vn_t4044, vn_t4045);
});
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t4043});
});
rt_retain(rt_rec_get(vn_t4046, 2));
});
VN_OWN Val vn_t4042 = rt_str_new("->", 2);
rt_retain(vn_bool(rt_eq(vn_t4041, vn_t4042)));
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
if (!vn_t4027) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_303_isExplicitBinderAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4047 = rt_retain(args[0]);
int vn_t4048 = 0;
if (!vn_t4048) {
if (rt_is_adt(vn_t4047) && rt_adt_tag(vn_t4047) == 0) {
vn_t4048 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4049 = rt_str_new("(", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4049});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1212 = ({
VN_OWN Val vn_t4050 = ({
VN_OWN Val vn_t4051 = rt_str_new("(", 1);
VN_OWN Val vn_t4052 = rt_str_new(")", 1);
rt_call_top(fn_332_findMatchingClose, 2, (Val[]){vn_t4051, vn_t4052});
});
VN_OWN Val vn_t4053 = rt_int((int64_t)0LL);
rt_array_get(vn_t4050, vn_t4053);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4054 = rt_retain(v_1212);
VN_OWN Val vn_t4055 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t4054, vn_t4055)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4056 = ({
VN_OWN Val vn_t4061 = ({
VN_OWN Val vn_t4058 = ({
VN_OWN Val vn_t4059 = rt_retain(v_1212);
VN_OWN Val vn_t4060 = rt_int((int64_t)1LL);
rt_add(vn_t4059, vn_t4060);
});
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t4058});
});
rt_retain(rt_rec_get(vn_t4061, 1));
});
VN_OWN Val vn_t4057 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4056, vn_t4057)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4062 = ({
VN_OWN Val vn_t4067 = ({
VN_OWN Val vn_t4064 = ({
VN_OWN Val vn_t4065 = rt_retain(v_1212);
VN_OWN Val vn_t4066 = rt_int((int64_t)1LL);
rt_add(vn_t4065, vn_t4066);
});
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t4064});
});
rt_retain(rt_rec_get(vn_t4067, 2));
});
VN_OWN Val vn_t4063 = rt_str_new("->", 2);
rt_retain(vn_bool(rt_eq(vn_t4062, vn_t4063)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1213 = ({
VN_OWN Val vn_t4068 = ({
VN_OWN Val vn_t4070 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t4070});
});
VN_OWN Val vn_t4069 = rt_int((int64_t)1LL);
rt_add(vn_t4068, vn_t4069);
});
{ VN_OWN Val v_1214 = ({
VN_OWN Val vn_t4071 = rt_retain(v_1213);
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t4071});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4072 = ({
VN_OWN Val vn_t4074 = rt_retain(v_1214);
rt_retain(rt_rec_get(vn_t4074, 1));
});
VN_OWN Val vn_t4073 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t4072, vn_t4073)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4075 = ({
VN_OWN Val vn_t4080 = ({
VN_OWN Val vn_t4077 = ({
VN_OWN Val vn_t4078 = rt_retain(v_1213);
VN_OWN Val vn_t4079 = rt_int((int64_t)1LL);
rt_add(vn_t4078, vn_t4079);
});
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t4077});
});
rt_retain(rt_rec_get(vn_t4080, 1));
});
VN_OWN Val vn_t4076 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4075, vn_t4076)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4081 = ({
VN_OWN Val vn_t4086 = ({
VN_OWN Val vn_t4083 = ({
VN_OWN Val vn_t4084 = rt_retain(v_1213);
VN_OWN Val vn_t4085 = rt_int((int64_t)1LL);
rt_add(vn_t4084, vn_t4085);
});
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t4083});
});
rt_retain(rt_rec_get(vn_t4086, 2));
});
VN_OWN Val vn_t4082 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t4081, vn_t4082)));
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
VN_OWN Val vn_t4087 = ({
VN_OWN Val vn_t4089 = rt_retain(v_1214);
rt_retain(rt_rec_get(vn_t4089, 1));
});
VN_OWN Val vn_t4088 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t4087, vn_t4088)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4090 = ({
VN_OWN Val vn_t4095 = ({
VN_OWN Val vn_t4092 = ({
VN_OWN Val vn_t4093 = rt_retain(v_1213);
VN_OWN Val vn_t4094 = rt_int((int64_t)1LL);
rt_add(vn_t4093, vn_t4094);
});
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t4092});
});
rt_retain(rt_rec_get(vn_t4095, 1));
});
VN_OWN Val vn_t4091 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t4090, vn_t4091)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4096 = ({
VN_OWN Val vn_t4101 = ({
VN_OWN Val vn_t4098 = ({
VN_OWN Val vn_t4099 = rt_retain(v_1213);
VN_OWN Val vn_t4100 = rt_int((int64_t)2LL);
rt_add(vn_t4099, vn_t4100);
});
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t4098});
});
rt_retain(rt_rec_get(vn_t4101, 1));
});
VN_OWN Val vn_t4097 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4096, vn_t4097)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4102 = ({
VN_OWN Val vn_t4107 = ({
VN_OWN Val vn_t4104 = ({
VN_OWN Val vn_t4105 = rt_retain(v_1213);
VN_OWN Val vn_t4106 = rt_int((int64_t)2LL);
rt_add(vn_t4105, vn_t4106);
});
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t4104});
});
rt_retain(rt_rec_get(vn_t4107, 2));
});
VN_OWN Val vn_t4103 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t4102, vn_t4103)));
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
if (!vn_t4048) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_304_parseExplicitBinderArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4108 = rt_retain(args[0]);
int vn_t4109 = 0;
if (!vn_t4109) {
if (rt_is_adt(vn_t4108) && rt_adt_tag(vn_t4108) == 0) {
vn_t4109 = 1;
{
{ VN_OWN Val v_1215 = ({
VN_OWN Val vn_t4110 = rt_str_new("(", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4110});
});
{ VN_OWN Val v_1216 = ({
VN_OWN Val vn_t4111 = rt_retain(g_ctor_0);
rt_array_new(vn_t4111);
});
{ VN_OWN Val v_1217 = ({
VN_OWN Val vn_t4112 = rt_retain(v_1216);
VN_OWN Val vn_t4113 = rt_int((int64_t)2LL);
(rt_array_push(vn_t4112, vn_t4113), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1218 = ({
VN_OWN Val vn_t4114 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t4114});
});
{ VN_OWN Val v_1219 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4115 = ({
VN_OWN Val vn_t4117 = rt_retain(v_1218);
rt_retain(rt_rec_get(vn_t4117, 1));
});
VN_OWN Val vn_t4116 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t4115, vn_t4116)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1220 = ({
VN_OWN Val vn_t4118 = rt_retain(v_1216);
VN_OWN Val vn_t4119 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4120 = ({
VN_OWN Val vn_t4121 = rt_retain(v_1218);
rt_retain(rt_rec_get(vn_t4121, 2));
});
(rt_array_set(vn_t4118, vn_t4119, vn_t4120), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t4122 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t4122});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1221 = ({
VN_OWN Val vn_t4123 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t4123});
});
{ VN_OWN Val v_1222 = ({
VN_OWN Val vn_t4124 = rt_str_new(":", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4124});
});
{ VN_OWN Val v_1223 = ({
VN_OWN Val vn_t4125 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t4125});
});
{ VN_OWN Val v_1224 = ({
VN_OWN Val vn_t4126 = rt_str_new(")", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4126});
});
{ VN_OWN Val v_1225 = ({
VN_OWN Val vn_t4127 = rt_str_new("->", 2);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4127});
});
{ VN_OWN Val v_1226 = ({
VN_OWN Val vn_t4128 = rt_retain(g_ctor_0);
rt_call_top(fn_321_parseTypeArrow, 1, (Val[]){vn_t4128});
});
vn_result = ({
VN_OWN Val vn_t4129 = rt_retain(g_ctor_53);
VN_OWN Val vn_t4130 = rt_retain(v_1223);
VN_OWN Val vn_t4131 = rt_retain(v_1226);
VN_OWN Val vn_t4132 = ({
VN_OWN Val vn_t4133 = rt_retain(g_ctor_0);
rt_call_top(fn_310_emptyEffRowAst, 1, (Val[]){vn_t4133});
});
VN_OWN Val vn_t4134 = rt_retain(v_1221);
VN_OWN Val vn_t4135 = ({
VN_OWN Val vn_t4136 = rt_retain(v_1216);
VN_OWN Val vn_t4137 = rt_int((int64_t)0LL);
rt_array_get(vn_t4136, vn_t4137);
});
VN_OWN Val vn_t4138 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4139 = rt_retain(v_1223);
rt_alloc_rec(8, (const uint32_t[]){7, 46, 47, 48, 49, 50, 51, 52}, (const Val[]){vn_t4129, vn_t4130, vn_t4131, vn_t4132, vn_t4134, vn_t4135, vn_t4138, vn_t4139});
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
if (!vn_t4109) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_305_parseImplicitBinderArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4140 = rt_retain(args[0]);
int vn_t4141 = 0;
if (!vn_t4141) {
if (rt_is_adt(vn_t4140) && rt_adt_tag(vn_t4140) == 0) {
vn_t4141 = 1;
{
{ VN_OWN Val v_1227 = ({
VN_OWN Val vn_t4142 = rt_str_new("{", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4142});
});
{ VN_OWN Val v_1228 = ({
VN_OWN Val vn_t4143 = rt_retain(g_ctor_0);
rt_array_new(vn_t4143);
});
{ VN_OWN Val v_1229 = ({
VN_OWN Val vn_t4144 = rt_retain(v_1228);
rt_call_top(fn_306_parseImplicitBinderNames, 1, (Val[]){vn_t4144});
});
{ VN_OWN Val v_1230 = ({
VN_OWN Val vn_t4145 = rt_str_new(":", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4145});
});
{ VN_OWN Val v_1231 = ({
VN_OWN Val vn_t4146 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t4146});
});
{ VN_OWN Val v_1232 = ({
VN_OWN Val vn_t4147 = rt_str_new("}", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4147});
});
{ VN_OWN Val v_1233 = ({
VN_OWN Val vn_t4148 = rt_str_new("->", 2);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4148});
});
{ VN_OWN Val v_1234 = ({
VN_OWN Val vn_t4149 = rt_retain(g_ctor_0);
rt_call_top(fn_321_parseTypeArrow, 1, (Val[]){vn_t4149});
});
{
VN_OWN Val vn_t4150 = rt_retain(v_1228);
VN_OWN Val vn_t4151 = rt_retain(v_1231);
VN_OWN Val vn_t4152 = rt_retain(v_1234);
VN_OWN Val vn_t4153 = ({
VN_OWN Val vn_t4154 = ({
VN_OWN Val vn_t4156 = rt_retain(v_1228);
rt_array_length(vn_t4156);
});
VN_OWN Val vn_t4155 = rt_int((int64_t)1LL);
rt_sub(vn_t4154, vn_t4155);
});
vn_result = rt_tail_make(fn_307_wrapImplicitBinders, 4, (Val[]){vn_t4150, vn_t4151, vn_t4152, vn_t4153});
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
if (!vn_t4141) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_306_parseImplicitBinderNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4157 = rt_retain(args[0]);
int vn_t4158 = 0;
if (!vn_t4158) {
VN_OWN Val v_1235 = rt_retain(vn_t4157);
vn_t4158 = 1;
{
{ VN_OWN Val v_1236 = ({
VN_OWN Val vn_t4159 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t4159});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4160 = rt_str_new(":", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4160});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4161 = ({
VN_OWN Val vn_t4163 = rt_retain(v_1236);
rt_retain(rt_rec_get(vn_t4163, 1));
});
VN_OWN Val vn_t4162 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t4161, vn_t4162)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1237 = ({
VN_OWN Val vn_t4164 = rt_retain(v_1235);
VN_OWN Val vn_t4165 = ({
VN_OWN Val vn_t4166 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t4166});
});
(rt_array_push(vn_t4164, vn_t4165), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1238 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4167 = ({
VN_OWN Val vn_t4169 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4169});
});
VN_OWN Val vn_t4168 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4167, vn_t4168)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_1235);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t4170 = ({
VN_OWN Val vn_t4171 = rt_str_new("expected implicit binder name, got ", 35);
VN_OWN Val vn_t4172 = ({
VN_OWN Val vn_t4173 = rt_retain(v_1236);
rt_call_top(fn_211_describeTok, 1, (Val[]){vn_t4173});
});
rt_str_concat(vn_t4171, vn_t4172);
});
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t4170});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t4158) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_307_wrapImplicitBinders(Val *env, Val *args) {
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
VN_OWN Val vn_t4174 = rt_retain(args[0]);
VN_OWN Val vn_t4175 = rt_retain(args[1]);
VN_OWN Val vn_t4176 = rt_retain(args[2]);
VN_OWN Val vn_t4177 = rt_retain(args[3]);
int vn_t4178 = 0;
if (!vn_t4178) {
VN_OWN Val v_1239 = rt_retain(vn_t4174);
VN_OWN Val v_1240 = rt_retain(vn_t4175);
VN_OWN Val v_1241 = rt_retain(vn_t4176);
VN_OWN Val v_1242 = rt_retain(vn_t4177);
vn_t4178 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4179 = rt_retain(v_1242);
VN_OWN Val vn_t4180 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t4179, vn_t4180)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1241);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1243 = ({
VN_OWN Val vn_t4181 = rt_retain(v_1239);
VN_OWN Val vn_t4182 = rt_retain(v_1242);
rt_array_get(vn_t4181, vn_t4182);
});
{ VN_OWN Val v_1244 = ({
VN_OWN Val vn_t4183 = rt_retain(v_1239);
VN_OWN Val vn_t4184 = rt_retain(v_1240);
VN_OWN Val vn_t4185 = rt_retain(v_1241);
VN_OWN Val vn_t4186 = ({
VN_OWN Val vn_t4187 = rt_retain(v_1242);
VN_OWN Val vn_t4188 = rt_int((int64_t)1LL);
rt_sub(vn_t4187, vn_t4188);
});
rt_call_top(fn_307_wrapImplicitBinders, 4, (Val[]){vn_t4183, vn_t4184, vn_t4185, vn_t4186});
});
vn_result = ({
VN_OWN Val vn_t4189 = rt_retain(g_ctor_53);
VN_OWN Val vn_t4190 = rt_retain(v_1240);
VN_OWN Val vn_t4191 = rt_retain(v_1244);
VN_OWN Val vn_t4192 = ({
VN_OWN Val vn_t4193 = rt_retain(g_ctor_0);
rt_call_top(fn_310_emptyEffRowAst, 1, (Val[]){vn_t4193});
});
VN_OWN Val vn_t4194 = rt_retain(v_1243);
VN_OWN Val vn_t4195 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4196 = rt_int((int64_t)1LL);
VN_OWN Val vn_t4197 = rt_retain(v_1240);
rt_alloc_rec(8, (const uint32_t[]){7, 46, 47, 48, 49, 50, 51, 52}, (const Val[]){vn_t4189, vn_t4190, vn_t4191, vn_t4192, vn_t4194, vn_t4195, vn_t4196, vn_t4197});
});
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t4178) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_308_braceIsRecordType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4198 = rt_retain(args[0]);
int vn_t4199 = 0;
if (!vn_t4199) {
if (rt_is_adt(vn_t4198) && rt_adt_tag(vn_t4198) == 0) {
vn_t4199 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4200 = rt_str_new("{", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4200});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1245 = ({
VN_OWN Val vn_t4201 = ({
VN_OWN Val vn_t4202 = rt_str_new("{", 1);
VN_OWN Val vn_t4203 = rt_str_new("}", 1);
rt_call_top(fn_332_findMatchingClose, 2, (Val[]){vn_t4202, vn_t4203});
});
VN_OWN Val vn_t4204 = rt_int((int64_t)0LL);
rt_array_get(vn_t4201, vn_t4204);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4205 = rt_retain(v_1245);
VN_OWN Val vn_t4206 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t4205, vn_t4206)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1246 = ({
VN_OWN Val vn_t4207 = rt_retain(g_ctor_0);
rt_array_new(vn_t4207);
});
{ VN_OWN Val v_1247 = ({
VN_OWN Val vn_t4208 = rt_retain(v_1246);
VN_OWN Val vn_t4209 = rt_int((int64_t)0LL);
(rt_array_push(vn_t4208, vn_t4209), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1248 = ({
VN_OWN Val vn_t4210 = ({
VN_OWN Val vn_t4211 = ({
VN_OWN Val vn_t4213 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t4213});
});
VN_OWN Val vn_t4212 = rt_int((int64_t)1LL);
rt_add(vn_t4211, vn_t4212);
});
VN_OWN Val vn_t4214 = rt_retain(v_1245);
VN_OWN Val vn_t4215 = rt_retain(v_1246);
rt_call_top(fn_309_braceScanColon, 3, (Val[]){vn_t4210, vn_t4214, vn_t4215});
});
vn_result = ({
VN_OWN Val vn_t4216 = rt_retain(v_1246);
VN_OWN Val vn_t4217 = rt_int((int64_t)0LL);
rt_array_get(vn_t4216, vn_t4217);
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
if (!vn_t4199) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_309_braceScanColon(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4218 = rt_retain(args[0]);
VN_OWN Val vn_t4219 = rt_retain(args[1]);
VN_OWN Val vn_t4220 = rt_retain(args[2]);
int vn_t4221 = 0;
if (!vn_t4221) {
VN_OWN Val v_1249 = rt_retain(vn_t4218);
VN_OWN Val v_1250 = rt_retain(vn_t4219);
VN_OWN Val v_1251 = rt_retain(vn_t4220);
vn_t4221 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4222 = rt_retain(v_1249);
VN_OWN Val vn_t4223 = rt_retain(v_1250);
rt_retain(vn_bool(rt_ge(vn_t4222, vn_t4223)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1252 = ({
VN_OWN Val vn_t4224 = rt_retain(v_1249);
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t4224});
});
{ VN_OWN Val v_1253 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4225 = ({
VN_OWN Val vn_t4227 = rt_retain(v_1252);
rt_retain(rt_rec_get(vn_t4227, 1));
});
VN_OWN Val vn_t4226 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4225, vn_t4226)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4228 = ({
VN_OWN Val vn_t4230 = rt_retain(v_1252);
rt_retain(rt_rec_get(vn_t4230, 2));
});
VN_OWN Val vn_t4229 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t4228, vn_t4229)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4231 = rt_retain(v_1251);
VN_OWN Val vn_t4232 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4233 = rt_int((int64_t)1LL);
(rt_array_set(vn_t4231, vn_t4232, vn_t4233), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t4234 = rt_retain(v_1249);
VN_OWN Val vn_t4235 = rt_int((int64_t)1LL);
rt_add(vn_t4234, vn_t4235);
});
Val vn_ta_1 = rt_retain(v_1250);
Val vn_ta_2 = rt_retain(v_1251);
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
if (!vn_t4221) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_310_emptyEffRowAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4236 = rt_retain(args[0]);
int vn_t4237 = 0;
if (!vn_t4237) {
if (rt_is_adt(vn_t4236) && rt_adt_tag(vn_t4236) == 0) {
vn_t4237 = 1;
{
vn_result = ({
VN_OWN Val vn_t4238 = ({
VN_OWN Val vn_t4239 = rt_retain(g_ctor_0);
rt_array_new(vn_t4239);
});
VN_OWN Val vn_t4240 = rt_str_new("", 0);
rt_alloc_rec(2, (const uint32_t[]){53, 9}, (const Val[]){vn_t4238, vn_t4240});
});
goto vn_loop_done;

}


}
}
if (!vn_t4237) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_311_parseEffectRowAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4241 = rt_retain(args[0]);
int vn_t4242 = 0;
if (!vn_t4242) {
if (rt_is_adt(vn_t4241) && rt_adt_tag(vn_t4241) == 0) {
vn_t4242 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4243 = rt_str_new("{", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4243});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4244 = ({
VN_OWN Val vn_t4246 = rt_retain(g_ctor_0);
rt_call_top(fn_308_braceIsRecordType, 1, (Val[]){vn_t4246});
});
VN_OWN Val vn_t4245 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4244, vn_t4245)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1254 = ({
VN_OWN Val vn_t4247 = rt_str_new("{", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4247});
});
{ VN_OWN Val v_1255 = ({
VN_OWN Val vn_t4248 = rt_retain(g_ctor_0);
rt_array_new(vn_t4248);
});
{ VN_OWN Val v_1256 = ({
VN_OWN Val vn_t4249 = rt_retain(g_ctor_0);
rt_array_new(vn_t4249);
});
{ VN_OWN Val v_1257 = ({
VN_OWN Val vn_t4250 = rt_retain(v_1256);
VN_OWN Val vn_t4251 = rt_str_new("", 0);
(rt_array_push(vn_t4250, vn_t4251), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1258 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4252 = ({
VN_OWN Val vn_t4254 = rt_str_new("}", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4254});
});
VN_OWN Val vn_t4253 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4252, vn_t4253)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t4255 = rt_retain(v_1255);
VN_OWN Val vn_t4256 = rt_retain(v_1256);
rt_call_top(fn_312_parseEffectRowRest, 2, (Val[]){vn_t4255, vn_t4256});
}));
});
vn_result = ({
VN_OWN Val vn_t4257 = rt_retain(v_1255);
VN_OWN Val vn_t4258 = ({
VN_OWN Val vn_t4259 = rt_retain(v_1256);
VN_OWN Val vn_t4260 = rt_int((int64_t)0LL);
rt_array_get(vn_t4259, vn_t4260);
});
rt_alloc_rec(2, (const uint32_t[]){53, 9}, (const Val[]){vn_t4257, vn_t4258});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{
VN_OWN Val vn_t4261 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_310_emptyEffRowAst, 1, (Val[]){vn_t4261});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t4242) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_312_parseEffectRowRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4262 = rt_retain(args[0]);
VN_OWN Val vn_t4263 = rt_retain(args[1]);
int vn_t4264 = 0;
if (!vn_t4264) {
VN_OWN Val v_1259 = rt_retain(vn_t4262);
VN_OWN Val v_1260 = rt_retain(vn_t4263);
vn_t4264 = 1;
{
{ VN_OWN Val v_1261 = ({
VN_OWN Val vn_t4265 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t4265});
});
{ VN_OWN Val v_1262 = ({
VN_OWN Val vn_t4266 = rt_retain(v_1259);
VN_OWN Val vn_t4267 = rt_retain(v_1261);
(rt_array_push(vn_t4266, vn_t4267), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1263 = ({
VN_OWN Val vn_t4268 = rt_retain(g_ctor_0);
rt_call_top(fn_313_parseEffectRowArgs, 1, (Val[]){vn_t4268});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4269 = ({
VN_OWN Val vn_t4271 = rt_str_new("|", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4271});
});
VN_OWN Val vn_t4270 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4269, vn_t4270)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1264 = ({
VN_OWN Val vn_t4272 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t4272});
});
{ VN_OWN Val v_1265 = ({
VN_OWN Val vn_t4273 = rt_retain(v_1260);
VN_OWN Val vn_t4274 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4275 = rt_retain(v_1264);
(rt_array_set(vn_t4273, vn_t4274, vn_t4275), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1266 = ({
VN_OWN Val vn_t4276 = rt_str_new("}", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4276});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4277 = ({
VN_OWN Val vn_t4279 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4279});
});
VN_OWN Val vn_t4278 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4277, vn_t4278)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1259);
Val vn_ta_1 = rt_retain(v_1260);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val v_1267 = ({
VN_OWN Val vn_t4280 = rt_str_new("}", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4280});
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
if (!vn_t4264) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_313_parseEffectRowArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4281 = rt_retain(args[0]);
int vn_t4282 = 0;
if (!vn_t4282) {
if (rt_is_adt(vn_t4281) && rt_adt_tag(vn_t4281) == 0) {
vn_t4282 = 1;
{
{ VN_OWN Val v_1268 = ({
VN_OWN Val vn_t4283 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t4283});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4284 = ({
VN_OWN Val vn_t4286 = rt_retain(v_1268);
rt_retain(rt_rec_get(vn_t4286, 1));
});
VN_OWN Val vn_t4285 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t4284, vn_t4285)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4287 = ({
VN_OWN Val vn_t4289 = rt_retain(v_1268);
rt_retain(rt_rec_get(vn_t4289, 1));
});
VN_OWN Val vn_t4288 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t4287, vn_t4288)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4290 = ({
VN_OWN Val vn_t4292 = rt_retain(v_1268);
rt_retain(rt_rec_get(vn_t4292, 1));
});
VN_OWN Val vn_t4291 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t4290, vn_t4291)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4293 = rt_str_new("}", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4293});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4294 = rt_str_new(",", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4294});
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4295 = rt_str_new("|", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4295});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4296 = ({
VN_OWN Val vn_t4298 = rt_retain(g_ctor_0);
rt_call_top(fn_301_typeAtomStart, 1, (Val[]){vn_t4298});
});
VN_OWN Val vn_t4297 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4296, vn_t4297)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1269 = ({
VN_OWN Val vn_t4299 = rt_retain(g_ctor_0);
rt_call_top(fn_324_parseTypeAtom, 1, (Val[]){vn_t4299});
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
if (!vn_t4282) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_314_parseType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4300 = rt_retain(args[0]);
int vn_t4301 = 0;
if (!vn_t4301) {
if (rt_is_adt(vn_t4300) && rt_adt_tag(vn_t4300) == 0) {
vn_t4301 = 1;
{
{ VN_OWN Val v_1270 = ({
VN_OWN Val vn_t4302 = rt_retain(g_ctor_0);
rt_call_top(fn_317_findConstraintArrowIdx, 1, (Val[]){vn_t4302});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4303 = rt_retain(v_1270);
VN_OWN Val vn_t4304 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t4303, vn_t4304)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1271 = ({
VN_OWN Val vn_t4305 = rt_retain(g_ctor_0);
rt_array_new(vn_t4305);
});
{ VN_OWN Val v_1272 = ({
VN_OWN Val vn_t4306 = rt_retain(v_1271);
rt_call_top(fn_315_parseConstraintList, 1, (Val[]){vn_t4306});
});
{ VN_OWN Val v_1273 = ({
VN_OWN Val vn_t4307 = rt_str_new("=>", 2);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4307});
});
{ VN_OWN Val v_1274 = ({
VN_OWN Val vn_t4308 = rt_retain(g_ctor_0);
rt_call_top(fn_321_parseTypeArrow, 1, (Val[]){vn_t4308});
});
vn_result = ({
VN_OWN Val vn_t4309 = rt_retain(g_ctor_62);
VN_OWN Val vn_t4310 = rt_retain(v_1271);
VN_OWN Val vn_t4311 = rt_retain(v_1274);
rt_alloc_rec(3, (const uint32_t[]){7, 54, 33}, (const Val[]){vn_t4309, vn_t4310, vn_t4311});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t4312 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_321_parseTypeArrow, 1, (Val[]){vn_t4312});
}
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t4301) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_315_parseConstraintList(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4313 = rt_retain(args[0]);
int vn_t4314 = 0;
if (!vn_t4314) {
VN_OWN Val v_1275 = rt_retain(vn_t4313);
vn_t4314 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4315 = rt_str_new("=>", 2);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4315});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1276 = ({
VN_OWN Val vn_t4316 = rt_retain(g_ctor_0);
rt_call_top(fn_232_parseQualifiedName, 1, (Val[]){vn_t4316});
});
{ VN_OWN Val v_1277 = ({
VN_OWN Val vn_t4317 = rt_retain(g_ctor_0);
rt_array_new(vn_t4317);
});
{ VN_OWN Val v_1278 = ({
VN_OWN Val vn_t4318 = rt_retain(v_1277);
rt_call_top(fn_316_parseConstraintArgs, 1, (Val[]){vn_t4318});
});
{ VN_OWN Val v_1279 = ({
VN_OWN Val vn_t4319 = rt_retain(v_1275);
VN_OWN Val vn_t4320 = ({
VN_OWN Val vn_t4321 = rt_retain(v_1276);
VN_OWN Val vn_t4322 = rt_retain(v_1277);
rt_alloc_rec(2, (const uint32_t[]){55, 56}, (const Val[]){vn_t4321, vn_t4322});
});
(rt_array_push(vn_t4319, vn_t4320), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1280 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4323 = ({
VN_OWN Val vn_t4325 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4325});
});
VN_OWN Val vn_t4324 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4323, vn_t4324)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4326 = rt_retain(v_1275);
rt_call_top(fn_315_parseConstraintList, 1, (Val[]){vn_t4326});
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
if (!vn_t4314) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_316_parseConstraintArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4327 = rt_retain(args[0]);
int vn_t4328 = 0;
if (!vn_t4328) {
VN_OWN Val v_1281 = rt_retain(vn_t4327);
vn_t4328 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4329 = rt_str_new("=>", 2);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4329});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4330 = rt_str_new(",", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4330});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4331 = ({
VN_OWN Val vn_t4333 = rt_retain(g_ctor_0);
rt_call_top(fn_301_typeAtomStart, 1, (Val[]){vn_t4333});
});
VN_OWN Val vn_t4332 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4331, vn_t4332)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1282 = ({
VN_OWN Val vn_t4334 = rt_retain(v_1281);
VN_OWN Val vn_t4335 = ({
VN_OWN Val vn_t4336 = rt_retain(g_ctor_0);
rt_call_top(fn_324_parseTypeAtom, 1, (Val[]){vn_t4336});
});
(rt_array_push(vn_t4334, vn_t4335), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1281);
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
if (!vn_t4328) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_317_findConstraintArrowIdx(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4337 = rt_retain(args[0]);
int vn_t4338 = 0;
if (!vn_t4338) {
if (rt_is_adt(vn_t4337) && rt_adt_tag(vn_t4337) == 0) {
vn_t4338 = 1;
{
{ VN_OWN Val v_1283 = ({
VN_OWN Val vn_t4339 = rt_int((int64_t)0LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t4339});
});
{
VN_OWN Val vn_t4340 = rt_retain(v_1283);
VN_OWN Val vn_t4341 = ({
VN_OWN Val vn_t4342 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t4342});
});
VN_OWN Val vn_t4343 = ({
VN_OWN Val vn_t4344 = rt_retain(v_1283);
rt_array_length(vn_t4344);
});
VN_OWN Val vn_t4345 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_318_findConstraintArrowIdxGo, 4, (Val[]){vn_t4340, vn_t4341, vn_t4343, vn_t4345});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t4338) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_318_findConstraintArrowIdxGo(Val *env, Val *args) {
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
VN_OWN Val vn_t4346 = rt_retain(args[0]);
VN_OWN Val vn_t4347 = rt_retain(args[1]);
VN_OWN Val vn_t4348 = rt_retain(args[2]);
VN_OWN Val vn_t4349 = rt_retain(args[3]);
int vn_t4350 = 0;
if (!vn_t4350) {
VN_OWN Val v_1284 = rt_retain(vn_t4346);
VN_OWN Val v_1285 = rt_retain(vn_t4347);
VN_OWN Val v_1286 = rt_retain(vn_t4348);
VN_OWN Val v_1287 = rt_retain(vn_t4349);
vn_t4350 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4351 = rt_retain(v_1285);
VN_OWN Val vn_t4352 = rt_retain(v_1286);
rt_retain(vn_bool(rt_ge(vn_t4351, vn_t4352)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4353 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4354 = rt_int((int64_t)1LL);
rt_sub(vn_t4353, vn_t4354);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1288 = ({
VN_OWN Val vn_t4355 = rt_retain(v_1284);
VN_OWN Val vn_t4356 = rt_retain(v_1285);
rt_array_get(vn_t4355, vn_t4356);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4357 = rt_retain(v_1287);
VN_OWN Val vn_t4358 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t4357, vn_t4358)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4359 = ({
VN_OWN Val vn_t4361 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4361, 1));
});
VN_OWN Val vn_t4360 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t4359, vn_t4360)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4362 = ({
VN_OWN Val vn_t4364 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4364, 1));
});
VN_OWN Val vn_t4363 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t4362, vn_t4363)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4365 = ({
VN_OWN Val vn_t4367 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4367, 1));
});
VN_OWN Val vn_t4366 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t4365, vn_t4366)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4368 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4369 = rt_int((int64_t)1LL);
rt_sub(vn_t4368, vn_t4369);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4370 = rt_retain(v_1287);
VN_OWN Val vn_t4371 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t4370, vn_t4371)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4372 = ({
VN_OWN Val vn_t4374 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4374, 1));
});
VN_OWN Val vn_t4373 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4372, vn_t4373)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4375 = ({
VN_OWN Val vn_t4377 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4377, 2));
});
VN_OWN Val vn_t4376 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t4375, vn_t4376)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4378 = ({
VN_OWN Val vn_t4380 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4380, 2));
});
VN_OWN Val vn_t4379 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t4378, vn_t4379)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4381 = ({
VN_OWN Val vn_t4383 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4383, 2));
});
VN_OWN Val vn_t4382 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t4381, vn_t4382)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4384 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4385 = rt_int((int64_t)1LL);
rt_sub(vn_t4384, vn_t4385);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4386 = rt_retain(v_1287);
VN_OWN Val vn_t4387 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4386, vn_t4387)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4388 = ({
VN_OWN Val vn_t4390 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4390, 1));
});
VN_OWN Val vn_t4389 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4388, vn_t4389)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4391 = ({
VN_OWN Val vn_t4393 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4393, 2));
});
VN_OWN Val vn_t4392 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t4391, vn_t4392)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1285);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4394 = ({
VN_OWN Val vn_t4396 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4396, 1));
});
VN_OWN Val vn_t4395 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4394, vn_t4395)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4397 = ({
VN_OWN Val vn_t4399 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4399, 2));
});
VN_OWN Val vn_t4398 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t4397, vn_t4398)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4400 = ({
VN_OWN Val vn_t4402 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4402, 2));
});
VN_OWN Val vn_t4401 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t4400, vn_t4401)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4403 = ({
VN_OWN Val vn_t4405 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4405, 2));
});
VN_OWN Val vn_t4404 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t4403, vn_t4404)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1284);
Val vn_ta_1 = ({
VN_OWN Val vn_t4406 = rt_retain(v_1285);
VN_OWN Val vn_t4407 = rt_int((int64_t)1LL);
rt_add(vn_t4406, vn_t4407);
});
Val vn_ta_2 = rt_retain(v_1286);
Val vn_ta_3 = ({
VN_OWN Val vn_t4408 = rt_retain(v_1287);
VN_OWN Val vn_t4409 = rt_int((int64_t)1LL);
rt_add(vn_t4408, vn_t4409);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4410 = ({
VN_OWN Val vn_t4412 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4412, 1));
});
VN_OWN Val vn_t4411 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4410, vn_t4411)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4413 = ({
VN_OWN Val vn_t4415 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4415, 2));
});
VN_OWN Val vn_t4414 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t4413, vn_t4414)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4416 = ({
VN_OWN Val vn_t4418 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4418, 2));
});
VN_OWN Val vn_t4417 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t4416, vn_t4417)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4419 = ({
VN_OWN Val vn_t4421 = rt_retain(v_1288);
rt_retain(rt_rec_get(vn_t4421, 2));
});
VN_OWN Val vn_t4420 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t4419, vn_t4420)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1284);
Val vn_ta_1 = ({
VN_OWN Val vn_t4422 = rt_retain(v_1285);
VN_OWN Val vn_t4423 = rt_int((int64_t)1LL);
rt_add(vn_t4422, vn_t4423);
});
Val vn_ta_2 = rt_retain(v_1286);
Val vn_ta_3 = ({
VN_OWN Val vn_t4424 = rt_retain(v_1287);
VN_OWN Val vn_t4425 = rt_int((int64_t)1LL);
rt_sub(vn_t4424, vn_t4425);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_1284);
Val vn_ta_1 = ({
VN_OWN Val vn_t4426 = rt_retain(v_1285);
VN_OWN Val vn_t4427 = rt_int((int64_t)1LL);
rt_add(vn_t4426, vn_t4427);
});
Val vn_ta_2 = rt_retain(v_1286);
Val vn_ta_3 = rt_retain(v_1287);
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
if (!vn_t4350) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_319_isSigmaBinderAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4428 = rt_retain(args[0]);
int vn_t4429 = 0;
if (!vn_t4429) {
if (rt_is_adt(vn_t4428) && rt_adt_tag(vn_t4428) == 0) {
vn_t4429 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4430 = rt_str_new("(", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4430});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1289 = ({
VN_OWN Val vn_t4431 = ({
VN_OWN Val vn_t4432 = rt_str_new("(", 1);
VN_OWN Val vn_t4433 = rt_str_new(")", 1);
rt_call_top(fn_332_findMatchingClose, 2, (Val[]){vn_t4432, vn_t4433});
});
VN_OWN Val vn_t4434 = rt_int((int64_t)0LL);
rt_array_get(vn_t4431, vn_t4434);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4435 = rt_retain(v_1289);
VN_OWN Val vn_t4436 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t4435, vn_t4436)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4437 = ({
VN_OWN Val vn_t4442 = ({
VN_OWN Val vn_t4439 = ({
VN_OWN Val vn_t4440 = rt_retain(v_1289);
VN_OWN Val vn_t4441 = rt_int((int64_t)1LL);
rt_add(vn_t4440, vn_t4441);
});
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t4439});
});
rt_retain(rt_rec_get(vn_t4442, 1));
});
VN_OWN Val vn_t4438 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4437, vn_t4438)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4443 = ({
VN_OWN Val vn_t4448 = ({
VN_OWN Val vn_t4445 = ({
VN_OWN Val vn_t4446 = rt_retain(v_1289);
VN_OWN Val vn_t4447 = rt_int((int64_t)1LL);
rt_add(vn_t4446, vn_t4447);
});
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t4445});
});
rt_retain(rt_rec_get(vn_t4448, 2));
});
VN_OWN Val vn_t4444 = rt_str_new("**", 2);
rt_retain(vn_bool(rt_eq(vn_t4443, vn_t4444)));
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
if (!vn_t4429) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_320_parseSigmaType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4449 = rt_retain(args[0]);
int vn_t4450 = 0;
if (!vn_t4450) {
if (rt_is_adt(vn_t4449) && rt_adt_tag(vn_t4449) == 0) {
vn_t4450 = 1;
{
{ VN_OWN Val v_1290 = ({
VN_OWN Val vn_t4451 = rt_str_new("(", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4451});
});
{ VN_OWN Val v_1291 = ({
VN_OWN Val vn_t4452 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t4452});
});
{ VN_OWN Val v_1292 = ({
VN_OWN Val vn_t4453 = rt_str_new(":", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4453});
});
{ VN_OWN Val v_1293 = ({
VN_OWN Val vn_t4454 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t4454});
});
{ VN_OWN Val v_1294 = ({
VN_OWN Val vn_t4455 = rt_str_new(")", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4455});
});
{ VN_OWN Val v_1295 = ({
VN_OWN Val vn_t4456 = rt_str_new("**", 2);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4456});
});
{ VN_OWN Val v_1296 = ({
VN_OWN Val vn_t4457 = rt_retain(g_ctor_0);
rt_call_top(fn_321_parseTypeArrow, 1, (Val[]){vn_t4457});
});
vn_result = ({
VN_OWN Val vn_t4458 = rt_retain(g_ctor_60);
VN_OWN Val vn_t4459 = rt_retain(v_1293);
VN_OWN Val vn_t4460 = rt_retain(v_1291);
VN_OWN Val vn_t4461 = rt_retain(v_1296);
rt_alloc_rec(4, (const uint32_t[]){7, 46, 49, 47}, (const Val[]){vn_t4458, vn_t4459, vn_t4460, vn_t4461});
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
if (!vn_t4450) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_321_parseTypeArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4462 = rt_retain(args[0]);
int vn_t4463 = 0;
if (!vn_t4463) {
if (rt_is_adt(vn_t4462) && rt_adt_tag(vn_t4462) == 0) {
vn_t4463 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4464 = ({
VN_OWN Val vn_t4466 = rt_retain(g_ctor_0);
rt_call_top(fn_319_isSigmaBinderAt, 1, (Val[]){vn_t4466});
});
VN_OWN Val vn_t4465 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4464, vn_t4465)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4467 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_320_parseSigmaType, 1, (Val[]){vn_t4467});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4468 = ({
VN_OWN Val vn_t4470 = rt_retain(g_ctor_0);
rt_call_top(fn_302_isImplicitBinderAt, 1, (Val[]){vn_t4470});
});
VN_OWN Val vn_t4469 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4468, vn_t4469)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4471 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_305_parseImplicitBinderArrow, 1, (Val[]){vn_t4471});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4472 = ({
VN_OWN Val vn_t4474 = rt_retain(g_ctor_0);
rt_call_top(fn_303_isExplicitBinderAt, 1, (Val[]){vn_t4474});
});
VN_OWN Val vn_t4473 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4472, vn_t4473)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4475 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_304_parseExplicitBinderArrow, 1, (Val[]){vn_t4475});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1297 = ({
VN_OWN Val vn_t4476 = rt_retain(g_ctor_0);
rt_call_top(fn_322_parseTypeApp, 1, (Val[]){vn_t4476});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4477 = ({
VN_OWN Val vn_t4479 = rt_str_new("->", 2);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4479});
});
VN_OWN Val vn_t4478 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4477, vn_t4478)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1298 = ({
VN_OWN Val vn_t4480 = rt_retain(g_ctor_0);
rt_call_top(fn_311_parseEffectRowAst, 1, (Val[]){vn_t4480});
});
{ VN_OWN Val v_1299 = ({
VN_OWN Val vn_t4481 = rt_retain(g_ctor_0);
rt_call_top(fn_321_parseTypeArrow, 1, (Val[]){vn_t4481});
});
vn_result = ({
VN_OWN Val vn_t4482 = rt_retain(g_ctor_53);
VN_OWN Val vn_t4483 = rt_retain(v_1297);
VN_OWN Val vn_t4484 = rt_retain(v_1299);
VN_OWN Val vn_t4485 = rt_retain(v_1298);
VN_OWN Val vn_t4486 = rt_str_new("", 0);
VN_OWN Val vn_t4487 = rt_int((int64_t)2LL);
VN_OWN Val vn_t4488 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4489 = rt_int((int64_t)0LL);
rt_alloc_rec(8, (const uint32_t[]){7, 46, 47, 48, 49, 50, 51, 52}, (const Val[]){vn_t4482, vn_t4483, vn_t4484, vn_t4485, vn_t4486, vn_t4487, vn_t4488, vn_t4489});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4490 = ({
VN_OWN Val vn_t4492 = rt_str_new("=", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4492});
});
VN_OWN Val vn_t4491 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4490, vn_t4491)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1300 = ({
VN_OWN Val vn_t4493 = rt_retain(g_ctor_0);
rt_call_top(fn_322_parseTypeApp, 1, (Val[]){vn_t4493});
});
vn_result = ({
VN_OWN Val vn_t4494 = rt_retain(g_ctor_61);
VN_OWN Val vn_t4495 = rt_retain(v_1297);
VN_OWN Val vn_t4496 = rt_retain(v_1300);
rt_alloc_rec(3, (const uint32_t[]){7, 20, 21}, (const Val[]){vn_t4494, vn_t4495, vn_t4496});
});
goto vn_loop_done;

}

} else {
vn_result = rt_retain(v_1297);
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
if (!vn_t4463) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_322_parseTypeApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4497 = rt_retain(args[0]);
int vn_t4498 = 0;
if (!vn_t4498) {
if (rt_is_adt(vn_t4497) && rt_adt_tag(vn_t4497) == 0) {
vn_t4498 = 1;
{
{ VN_OWN Val v_1301 = ({
VN_OWN Val vn_t4499 = rt_retain(g_ctor_0);
rt_call_top(fn_324_parseTypeAtom, 1, (Val[]){vn_t4499});
});
{ VN_OWN Val v_1302 = ({
VN_OWN Val vn_t4500 = rt_retain(g_ctor_0);
rt_array_new(vn_t4500);
});
{ VN_OWN Val v_1303 = ({
VN_OWN Val vn_t4501 = rt_retain(v_1302);
rt_call_top(fn_323_parseTypeAppArgs, 1, (Val[]){vn_t4501});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4502 = ({
VN_OWN Val vn_t4504 = rt_retain(v_1302);
rt_array_length(vn_t4504);
});
VN_OWN Val vn_t4503 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4502, vn_t4503)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1301);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t4505 = rt_retain(g_ctor_57);
VN_OWN Val vn_t4506 = rt_retain(v_1301);
VN_OWN Val vn_t4507 = rt_retain(v_1302);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t4505, vn_t4506, vn_t4507});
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
if (!vn_t4498) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_323_parseTypeAppArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4508 = rt_retain(args[0]);
int vn_t4509 = 0;
if (!vn_t4509) {
VN_OWN Val v_1304 = rt_retain(vn_t4508);
vn_t4509 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4510 = ({
VN_OWN Val vn_t4512 = rt_retain(g_ctor_0);
rt_call_top(fn_301_typeAtomStart, 1, (Val[]){vn_t4512});
});
VN_OWN Val vn_t4511 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4510, vn_t4511)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1305 = ({
VN_OWN Val vn_t4513 = rt_retain(g_ctor_0);
rt_call_top(fn_324_parseTypeAtom, 1, (Val[]){vn_t4513});
});
{ VN_OWN Val v_1306 = ({
VN_OWN Val vn_t4514 = rt_retain(v_1304);
VN_OWN Val vn_t4515 = rt_retain(v_1305);
(rt_array_push(vn_t4514, vn_t4515), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1304);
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
if (!vn_t4509) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_324_parseTypeAtom(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4516 = rt_retain(args[0]);
int vn_t4517 = 0;
if (!vn_t4517) {
if (rt_is_adt(vn_t4516) && rt_adt_tag(vn_t4516) == 0) {
vn_t4517 = 1;
{
{ VN_OWN Val v_1307 = ({
VN_OWN Val vn_t4518 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t4518});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4519 = ({
VN_OWN Val vn_t4521 = rt_retain(v_1307);
rt_retain(rt_rec_get(vn_t4521, 1));
});
VN_OWN Val vn_t4520 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t4519, vn_t4520)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1308 = ({
VN_OWN Val vn_t4522 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t4522});
});
vn_result = ({
VN_OWN Val vn_t4523 = rt_retain(g_ctor_52);
VN_OWN Val vn_t4524 = rt_str_new("Any", 3);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t4523, vn_t4524});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4525 = ({
VN_OWN Val vn_t4527 = rt_retain(v_1307);
rt_retain(rt_rec_get(vn_t4527, 1));
});
VN_OWN Val vn_t4526 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t4525, vn_t4526)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1309 = ({
VN_OWN Val vn_t4528 = rt_retain(g_ctor_0);
rt_call_top(fn_232_parseQualifiedName, 1, (Val[]){vn_t4528});
});
{ VN_OWN Val v_1310 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4529 = rt_retain(v_1309);
VN_OWN Val vn_t4530 = rt_str_new("Type", 4);
rt_retain(vn_bool(rt_eq(vn_t4529, vn_t4530)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4531 = ({
VN_OWN Val vn_t4534 = ({
VN_OWN Val vn_t4533 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t4533});
});
rt_retain(rt_rec_get(vn_t4534, 1));
});
VN_OWN Val vn_t4532 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t4531, vn_t4532)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4535 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t4535});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t4536 = rt_retain(g_ctor_52);
VN_OWN Val vn_t4537 = rt_retain(v_1309);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t4536, vn_t4537});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4538 = rt_str_new("(", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4538});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1311 = ({
VN_OWN Val vn_t4539 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t4539});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4540 = ({
VN_OWN Val vn_t4542 = rt_str_new(")", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4542});
});
VN_OWN Val vn_t4541 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4540, vn_t4541)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4543 = rt_retain(g_ctor_56);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t4543});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1312 = ({
VN_OWN Val vn_t4544 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t4544});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4545 = ({
VN_OWN Val vn_t4547 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4547});
});
VN_OWN Val vn_t4546 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4545, vn_t4546)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1313 = ({
VN_OWN Val vn_t4548 = rt_retain(g_ctor_0);
rt_array_new(vn_t4548);
});
{ VN_OWN Val v_1314 = ({
VN_OWN Val vn_t4549 = rt_retain(v_1313);
VN_OWN Val vn_t4550 = rt_retain(v_1312);
(rt_array_push(vn_t4549, vn_t4550), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1315 = ({
VN_OWN Val vn_t4551 = rt_retain(v_1313);
rt_call_top(fn_325_parseTypeTupleRest, 1, (Val[]){vn_t4551});
});
{ VN_OWN Val v_1316 = ({
VN_OWN Val vn_t4552 = rt_str_new(")", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4552});
});
vn_result = ({
VN_OWN Val vn_t4553 = rt_retain(g_ctor_54);
VN_OWN Val vn_t4554 = rt_retain(v_1313);
rt_alloc_rec(2, (const uint32_t[]){7, 17}, (const Val[]){vn_t4553, vn_t4554});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_1317 = ({
VN_OWN Val vn_t4555 = rt_str_new(")", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4555});
});
vn_result = rt_retain(v_1312);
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
VN_OWN Val vn_t4556 = rt_str_new("{", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4556});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4557 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_326_parseTypeRecord, 1, (Val[]){vn_t4557});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4558 = rt_str_new("[", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4558});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1318 = ({
VN_OWN Val vn_t4559 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t4559});
});
{ VN_OWN Val v_1319 = ({
VN_OWN Val vn_t4560 = rt_retain(g_ctor_0);
rt_array_new(vn_t4560);
});
{ VN_OWN Val v_1320 = ({
VN_OWN Val vn_t4561 = rt_retain(v_1319);
VN_OWN Val vn_t4562 = rt_int((int64_t)1LL);
(rt_array_push(vn_t4561, vn_t4562), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1321 = ({
VN_OWN Val vn_t4563 = rt_retain(v_1319);
rt_call_top(fn_328_skipTypeRowLoop, 1, (Val[]){vn_t4563});
});
vn_result = ({
VN_OWN Val vn_t4564 = rt_retain(g_ctor_58);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t4564});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t4565 = ({
VN_OWN Val vn_t4566 = rt_str_new("expected type, got ", 19);
VN_OWN Val vn_t4567 = ({
VN_OWN Val vn_t4568 = rt_retain(v_1307);
rt_call_top(fn_211_describeTok, 1, (Val[]){vn_t4568});
});
rt_str_concat(vn_t4566, vn_t4567);
});
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t4565});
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
if (!vn_t4517) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_325_parseTypeTupleRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4569 = rt_retain(args[0]);
int vn_t4570 = 0;
if (!vn_t4570) {
VN_OWN Val v_1322 = rt_retain(vn_t4569);
vn_t4570 = 1;
{
{ VN_OWN Val v_1323 = ({
VN_OWN Val vn_t4571 = rt_retain(v_1322);
VN_OWN Val vn_t4572 = ({
VN_OWN Val vn_t4573 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t4573});
});
(rt_array_push(vn_t4571, vn_t4572), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4574 = ({
VN_OWN Val vn_t4576 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4576});
});
VN_OWN Val vn_t4575 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4574, vn_t4575)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1322);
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
if (!vn_t4570) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_326_parseTypeRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4577 = rt_retain(args[0]);
int vn_t4578 = 0;
if (!vn_t4578) {
if (rt_is_adt(vn_t4577) && rt_adt_tag(vn_t4577) == 0) {
vn_t4578 = 1;
{
{ VN_OWN Val v_1324 = ({
VN_OWN Val vn_t4579 = rt_str_new("{", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4579});
});
{ VN_OWN Val v_1325 = ({
VN_OWN Val vn_t4580 = rt_retain(g_ctor_0);
rt_array_new(vn_t4580);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4581 = ({
VN_OWN Val vn_t4583 = rt_str_new("}", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4583});
});
VN_OWN Val vn_t4582 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4581, vn_t4582)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4584 = rt_retain(g_ctor_55);
VN_OWN Val vn_t4585 = rt_retain(v_1325);
VN_OWN Val vn_t4586 = rt_int((int64_t)0LL);
rt_alloc_rec(3, (const uint32_t[]){7, 13, 14}, (const Val[]){vn_t4584, vn_t4585, vn_t4586});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1326 = ({
VN_OWN Val vn_t4587 = rt_retain(v_1325);
rt_call_top(fn_327_parseTypeRecordFields, 1, (Val[]){vn_t4587});
});
{ VN_OWN Val v_1327 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4588 = ({
VN_OWN Val vn_t4590 = rt_str_new("|", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4590});
});
VN_OWN Val vn_t4589 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4588, vn_t4589)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1328 = ({
VN_OWN Val vn_t4591 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t4591});
});
rt_int((int64_t)1LL);
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1329 = ({
VN_OWN Val vn_t4592 = rt_str_new("}", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4592});
});
vn_result = ({
VN_OWN Val vn_t4593 = rt_retain(g_ctor_55);
VN_OWN Val vn_t4594 = rt_retain(v_1325);
VN_OWN Val vn_t4595 = rt_retain(v_1327);
rt_alloc_rec(3, (const uint32_t[]){7, 13, 14}, (const Val[]){vn_t4593, vn_t4594, vn_t4595});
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
if (!vn_t4578) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_327_parseTypeRecordFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4596 = rt_retain(args[0]);
int vn_t4597 = 0;
if (!vn_t4597) {
VN_OWN Val v_1330 = rt_retain(vn_t4596);
vn_t4597 = 1;
{
{ VN_OWN Val v_1331 = ({
VN_OWN Val vn_t4598 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t4598});
});
{ VN_OWN Val v_1332 = ({
VN_OWN Val vn_t4599 = rt_str_new(":", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4599});
});
{ VN_OWN Val v_1333 = ({
VN_OWN Val vn_t4600 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t4600});
});
{ VN_OWN Val v_1334 = ({
VN_OWN Val vn_t4601 = rt_retain(v_1330);
VN_OWN Val vn_t4602 = ({
VN_OWN Val vn_t4603 = rt_retain(v_1331);
VN_OWN Val vn_t4604 = rt_retain(v_1333);
rt_alloc_rec(2, (const uint32_t[]){15, 26}, (const Val[]){vn_t4603, vn_t4604});
});
(rt_array_push(vn_t4601, vn_t4602), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4605 = ({
VN_OWN Val vn_t4607 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4607});
});
VN_OWN Val vn_t4606 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4605, vn_t4606)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1330);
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
if (!vn_t4597) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_328_skipTypeRowLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4608 = rt_retain(args[0]);
int vn_t4609 = 0;
if (!vn_t4609) {
VN_OWN Val v_1335 = rt_retain(vn_t4608);
vn_t4609 = 1;
{
{ VN_OWN Val v_1336 = ({
VN_OWN Val vn_t4610 = rt_retain(v_1335);
VN_OWN Val vn_t4611 = rt_int((int64_t)0LL);
rt_array_get(vn_t4610, vn_t4611);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4612 = rt_retain(v_1336);
VN_OWN Val vn_t4613 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t4612, vn_t4613)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4614 = ({
VN_OWN Val vn_t4617 = ({
VN_OWN Val vn_t4616 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t4616});
});
rt_retain(rt_rec_get(vn_t4617, 1));
});
VN_OWN Val vn_t4615 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t4614, vn_t4615)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4618 = rt_str_new("unterminated row type", 21);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t4618});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1337 = ({
VN_OWN Val vn_t4619 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t4619});
});
{ VN_OWN Val v_1338 = ({
VN_OWN Val vn_t4620 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t4620});
});
{ VN_OWN Val v_1339 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4621 = ({
VN_OWN Val vn_t4623 = rt_retain(v_1337);
rt_retain(rt_rec_get(vn_t4623, 1));
});
VN_OWN Val vn_t4622 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4621, vn_t4622)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4624 = ({
VN_OWN Val vn_t4626 = rt_retain(v_1337);
rt_retain(rt_rec_get(vn_t4626, 2));
});
VN_OWN Val vn_t4625 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t4624, vn_t4625)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4627 = rt_retain(v_1335);
VN_OWN Val vn_t4628 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4629 = ({
VN_OWN Val vn_t4630 = rt_retain(v_1336);
VN_OWN Val vn_t4631 = rt_int((int64_t)1LL);
rt_add(vn_t4630, vn_t4631);
});
(rt_array_set(vn_t4627, vn_t4628, vn_t4629), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4632 = ({
VN_OWN Val vn_t4634 = rt_retain(v_1337);
rt_retain(rt_rec_get(vn_t4634, 1));
});
VN_OWN Val vn_t4633 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4632, vn_t4633)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4635 = ({
VN_OWN Val vn_t4637 = rt_retain(v_1337);
rt_retain(rt_rec_get(vn_t4637, 2));
});
VN_OWN Val vn_t4636 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t4635, vn_t4636)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4638 = rt_retain(v_1335);
VN_OWN Val vn_t4639 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4640 = ({
VN_OWN Val vn_t4641 = rt_retain(v_1336);
VN_OWN Val vn_t4642 = rt_int((int64_t)1LL);
rt_sub(vn_t4641, vn_t4642);
});
(rt_array_set(vn_t4638, vn_t4639, vn_t4640), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_1335);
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
if (!vn_t4609) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_329_arrowChainArity(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4643 = rt_retain(args[0]);
int vn_t4644 = 0;
if (!vn_t4644) {
VN_OWN Val v_1340 = rt_retain(vn_t4643);
vn_t4644 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4645 = ({
VN_OWN Val vn_t4647 = rt_retain(v_1340);
rt_retain(rt_rec_get(vn_t4647, 7));
});
VN_OWN Val vn_t4646 = rt_retain(g_ctor_62);
rt_retain(vn_bool(rt_eq(vn_t4645, vn_t4646)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t4648 = rt_retain(v_1340);
rt_retain(rt_rec_get(vn_t4648, 33));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4649 = ({
VN_OWN Val vn_t4651 = rt_retain(v_1340);
rt_retain(rt_rec_get(vn_t4651, 7));
});
VN_OWN Val vn_t4650 = rt_retain(g_ctor_53);
rt_retain(vn_bool(rt_ne(vn_t4649, vn_t4650)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4652 = ({
VN_OWN Val vn_t4654 = rt_retain(v_1340);
rt_retain(rt_rec_get(vn_t4654, 51));
});
VN_OWN Val vn_t4653 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4652, vn_t4653)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t4655 = rt_retain(v_1340);
rt_retain(rt_rec_get(vn_t4655, 47));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = ({
VN_OWN Val vn_t4656 = rt_int((int64_t)1LL);
VN_OWN Val vn_t4657 = ({
VN_OWN Val vn_t4658 = ({
VN_OWN Val vn_t4659 = rt_retain(v_1340);
rt_retain(rt_rec_get(vn_t4659, 47));
});
rt_call_top(fn_329_arrowChainArity, 1, (Val[]){vn_t4658});
});
rt_add(vn_t4656, vn_t4657);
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
if (!vn_t4644) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_332_findMatchingClose(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4660 = rt_retain(args[0]);
VN_OWN Val vn_t4661 = rt_retain(args[1]);
int vn_t4662 = 0;
if (!vn_t4662) {
VN_OWN Val v_1347 = rt_retain(vn_t4660);
VN_OWN Val v_1348 = rt_retain(vn_t4661);
vn_t4662 = 1;
{
{ VN_OWN Val v_1349 = ({
VN_OWN Val vn_t4663 = rt_int((int64_t)0LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t4663});
});
{ VN_OWN Val v_1350 = ({
VN_OWN Val vn_t4664 = rt_retain(v_1349);
rt_array_length(vn_t4664);
});
{ VN_OWN Val v_1351 = ({
VN_OWN Val vn_t4665 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t4665});
});
{ VN_OWN Val v_1352 = ({
VN_OWN Val vn_t4666 = get_19_gMatchStack();
VN_OWN Val vn_t4667 = rt_retain(v_1347);
(rt_array_push(vn_t4666, vn_t4667), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1353 = ({
VN_OWN Val vn_t4668 = get_19_gMatchStack();
VN_OWN Val vn_t4669 = rt_retain(v_1348);
(rt_array_push(vn_t4668, vn_t4669), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1354 = ({
VN_OWN Val vn_t4670 = rt_retain(g_ctor_0);
rt_array_new(vn_t4670);
});
{ VN_OWN Val v_1355 = ({
VN_OWN Val vn_t4671 = rt_retain(v_1354);
VN_OWN Val vn_t4672 = rt_int((int64_t)0LL);
(rt_array_push(vn_t4671, vn_t4672), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1356 = ({
VN_OWN Val vn_t4673 = rt_retain(g_ctor_0);
rt_array_new(vn_t4673);
});
{ VN_OWN Val v_1357 = ({
VN_OWN Val vn_t4674 = rt_retain(v_1356);
VN_OWN Val vn_t4675 = ({
VN_OWN Val vn_t4676 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4677 = rt_int((int64_t)1LL);
rt_sub(vn_t4676, vn_t4677);
});
(rt_array_push(vn_t4674, vn_t4675), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1358 = ({
VN_OWN Val vn_t4678 = rt_retain(v_1349);
VN_OWN Val vn_t4679 = rt_retain(v_1351);
VN_OWN Val vn_t4680 = rt_retain(v_1350);
VN_OWN Val vn_t4681 = rt_retain(v_1347);
VN_OWN Val vn_t4682 = rt_retain(v_1348);
VN_OWN Val vn_t4683 = rt_retain(v_1354);
VN_OWN Val vn_t4684 = rt_retain(v_1356);
rt_call_top(fn_333_findMatchingCloseGo, 7, (Val[]){vn_t4678, vn_t4679, vn_t4680, vn_t4681, vn_t4682, vn_t4683, vn_t4684});
});
vn_result = rt_retain(v_1356);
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
if (!vn_t4662) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_333_findMatchingCloseGo(Val *env, Val *args) {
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
VN_OWN Val vn_t4685 = rt_retain(args[0]);
VN_OWN Val vn_t4686 = rt_retain(args[1]);
VN_OWN Val vn_t4687 = rt_retain(args[2]);
VN_OWN Val vn_t4688 = rt_retain(args[3]);
VN_OWN Val vn_t4689 = rt_retain(args[4]);
VN_OWN Val vn_t4690 = rt_retain(args[5]);
VN_OWN Val vn_t4691 = rt_retain(args[6]);
int vn_t4692 = 0;
if (!vn_t4692) {
VN_OWN Val v_1359 = rt_retain(vn_t4685);
VN_OWN Val v_1360 = rt_retain(vn_t4686);
VN_OWN Val v_1361 = rt_retain(vn_t4687);
VN_OWN Val v_1362 = rt_retain(vn_t4688);
VN_OWN Val v_1363 = rt_retain(vn_t4689);
VN_OWN Val v_1364 = rt_retain(vn_t4690);
VN_OWN Val v_1365 = rt_retain(vn_t4691);
vn_t4692 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4693 = rt_retain(v_1360);
VN_OWN Val vn_t4694 = rt_retain(v_1361);
rt_retain(vn_bool(rt_ge(vn_t4693, vn_t4694)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1366 = ({
VN_OWN Val vn_t4695 = rt_retain(v_1359);
VN_OWN Val vn_t4696 = rt_retain(v_1360);
rt_array_get(vn_t4695, vn_t4696);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4697 = ({
VN_OWN Val vn_t4699 = rt_retain(v_1366);
rt_retain(rt_rec_get(vn_t4699, 1));
});
VN_OWN Val vn_t4698 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4697, vn_t4698)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4700 = ({
VN_OWN Val vn_t4702 = rt_retain(v_1366);
rt_retain(rt_rec_get(vn_t4702, 2));
});
VN_OWN Val vn_t4701 = rt_retain(v_1362);
rt_retain(vn_bool(rt_eq(vn_t4700, vn_t4701)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1367 = ({
VN_OWN Val vn_t4703 = rt_retain(v_1364);
VN_OWN Val vn_t4704 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4705 = ({
VN_OWN Val vn_t4706 = ({
VN_OWN Val vn_t4708 = rt_retain(v_1364);
VN_OWN Val vn_t4709 = rt_int((int64_t)0LL);
rt_array_get(vn_t4708, vn_t4709);
});
VN_OWN Val vn_t4707 = rt_int((int64_t)1LL);
rt_add(vn_t4706, vn_t4707);
});
(rt_array_set(vn_t4703, vn_t4704, vn_t4705), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4710 = ({
VN_OWN Val vn_t4712 = rt_retain(v_1364);
VN_OWN Val vn_t4713 = rt_int((int64_t)0LL);
rt_array_get(vn_t4712, vn_t4713);
});
VN_OWN Val vn_t4711 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4710, vn_t4711)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1368 = ({
VN_OWN Val vn_t4714 = rt_retain(v_1359);
VN_OWN Val vn_t4715 = ({
VN_OWN Val vn_t4716 = rt_retain(v_1360);
VN_OWN Val vn_t4717 = rt_int((int64_t)1LL);
rt_add(vn_t4716, vn_t4717);
});
VN_OWN Val vn_t4718 = rt_retain(v_1361);
VN_OWN Val vn_t4719 = rt_retain(v_1362);
VN_OWN Val vn_t4720 = rt_retain(v_1363);
VN_OWN Val vn_t4721 = rt_retain(v_1364);
VN_OWN Val vn_t4722 = rt_retain(v_1365);
rt_call_top(fn_334_findMatchingCloseScan, 7, (Val[]){vn_t4714, vn_t4715, vn_t4718, vn_t4719, vn_t4720, vn_t4721, vn_t4722});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
Val vn_ta_0 = rt_retain(v_1359);
Val vn_ta_1 = ({
VN_OWN Val vn_t4723 = rt_retain(v_1360);
VN_OWN Val vn_t4724 = rt_int((int64_t)1LL);
rt_add(vn_t4723, vn_t4724);
});
Val vn_ta_2 = rt_retain(v_1361);
Val vn_ta_3 = rt_retain(v_1362);
Val vn_ta_4 = rt_retain(v_1363);
Val vn_ta_5 = rt_retain(v_1364);
Val vn_ta_6 = rt_retain(v_1365);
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
if (!vn_t4692) rt_match_fail();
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
Val fn_334_findMatchingCloseScan(Val *env, Val *args) {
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
VN_OWN Val vn_t4725 = rt_retain(args[0]);
VN_OWN Val vn_t4726 = rt_retain(args[1]);
VN_OWN Val vn_t4727 = rt_retain(args[2]);
VN_OWN Val vn_t4728 = rt_retain(args[3]);
VN_OWN Val vn_t4729 = rt_retain(args[4]);
VN_OWN Val vn_t4730 = rt_retain(args[5]);
VN_OWN Val vn_t4731 = rt_retain(args[6]);
int vn_t4732 = 0;
if (!vn_t4732) {
VN_OWN Val v_1369 = rt_retain(vn_t4725);
VN_OWN Val v_1370 = rt_retain(vn_t4726);
VN_OWN Val v_1371 = rt_retain(vn_t4727);
VN_OWN Val v_1372 = rt_retain(vn_t4728);
VN_OWN Val v_1373 = rt_retain(vn_t4729);
VN_OWN Val v_1374 = rt_retain(vn_t4730);
VN_OWN Val v_1375 = rt_retain(vn_t4731);
vn_t4732 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4733 = rt_retain(v_1370);
VN_OWN Val vn_t4734 = rt_retain(v_1371);
rt_retain(vn_bool(rt_ge(vn_t4733, vn_t4734)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1376 = ({
VN_OWN Val vn_t4735 = rt_retain(v_1369);
VN_OWN Val vn_t4736 = rt_retain(v_1370);
rt_array_get(vn_t4735, vn_t4736);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4737 = ({
VN_OWN Val vn_t4739 = rt_retain(v_1376);
rt_retain(rt_rec_get(vn_t4739, 1));
});
VN_OWN Val vn_t4738 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4737, vn_t4738)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4740 = ({
VN_OWN Val vn_t4742 = rt_retain(v_1376);
rt_retain(rt_rec_get(vn_t4742, 2));
});
VN_OWN Val vn_t4741 = rt_retain(v_1372);
rt_retain(vn_bool(rt_eq(vn_t4740, vn_t4741)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1377 = ({
VN_OWN Val vn_t4743 = rt_retain(v_1374);
VN_OWN Val vn_t4744 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4745 = ({
VN_OWN Val vn_t4746 = ({
VN_OWN Val vn_t4748 = rt_retain(v_1374);
VN_OWN Val vn_t4749 = rt_int((int64_t)0LL);
rt_array_get(vn_t4748, vn_t4749);
});
VN_OWN Val vn_t4747 = rt_int((int64_t)1LL);
rt_add(vn_t4746, vn_t4747);
});
(rt_array_set(vn_t4743, vn_t4744, vn_t4745), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1369);
Val vn_ta_1 = ({
VN_OWN Val vn_t4750 = rt_retain(v_1370);
VN_OWN Val vn_t4751 = rt_int((int64_t)1LL);
rt_add(vn_t4750, vn_t4751);
});
Val vn_ta_2 = rt_retain(v_1371);
Val vn_ta_3 = rt_retain(v_1372);
Val vn_ta_4 = rt_retain(v_1373);
Val vn_ta_5 = rt_retain(v_1374);
Val vn_ta_6 = rt_retain(v_1375);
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
VN_OWN Val vn_t4752 = ({
VN_OWN Val vn_t4754 = rt_retain(v_1376);
rt_retain(rt_rec_get(vn_t4754, 1));
});
VN_OWN Val vn_t4753 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4752, vn_t4753)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4755 = ({
VN_OWN Val vn_t4757 = rt_retain(v_1376);
rt_retain(rt_rec_get(vn_t4757, 2));
});
VN_OWN Val vn_t4756 = rt_retain(v_1373);
rt_retain(vn_bool(rt_eq(vn_t4755, vn_t4756)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1378 = ({
VN_OWN Val vn_t4758 = ({
VN_OWN Val vn_t4760 = rt_retain(v_1374);
VN_OWN Val vn_t4761 = rt_int((int64_t)0LL);
rt_array_get(vn_t4760, vn_t4761);
});
VN_OWN Val vn_t4759 = rt_int((int64_t)1LL);
rt_sub(vn_t4758, vn_t4759);
});
{ VN_OWN Val v_1379 = ({
VN_OWN Val vn_t4762 = rt_retain(v_1374);
VN_OWN Val vn_t4763 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4764 = rt_retain(v_1378);
(rt_array_set(vn_t4762, vn_t4763, vn_t4764), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4765 = rt_retain(v_1378);
VN_OWN Val vn_t4766 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4765, vn_t4766)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4767 = rt_retain(v_1375);
VN_OWN Val vn_t4768 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4769 = rt_retain(v_1370);
(rt_array_set(vn_t4767, vn_t4768, vn_t4769), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1369);
Val vn_ta_1 = ({
VN_OWN Val vn_t4770 = rt_retain(v_1370);
VN_OWN Val vn_t4771 = rt_int((int64_t)1LL);
rt_add(vn_t4770, vn_t4771);
});
Val vn_ta_2 = rt_retain(v_1371);
Val vn_ta_3 = rt_retain(v_1372);
Val vn_ta_4 = rt_retain(v_1373);
Val vn_ta_5 = rt_retain(v_1374);
Val vn_ta_6 = rt_retain(v_1375);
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
Val vn_ta_0 = rt_retain(v_1369);
Val vn_ta_1 = ({
VN_OWN Val vn_t4772 = rt_retain(v_1370);
VN_OWN Val vn_t4773 = rt_int((int64_t)1LL);
rt_add(vn_t4772, vn_t4773);
});
Val vn_ta_2 = rt_retain(v_1371);
Val vn_ta_3 = rt_retain(v_1372);
Val vn_ta_4 = rt_retain(v_1373);
Val vn_ta_5 = rt_retain(v_1374);
Val vn_ta_6 = rt_retain(v_1375);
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
if (!vn_t4732) rt_match_fail();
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
Val fn_335_tokenAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4774 = rt_retain(args[0]);
int vn_t4775 = 0;
if (!vn_t4775) {
VN_OWN Val v_1380 = rt_retain(vn_t4774);
vn_t4775 = 1;
{
{ VN_OWN Val v_1381 = ({
VN_OWN Val vn_t4776 = rt_int((int64_t)0LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t4776});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4777 = rt_retain(v_1380);
VN_OWN Val vn_t4778 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t4777, vn_t4778)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4779 = rt_retain(v_1380);
VN_OWN Val vn_t4780 = ({
VN_OWN Val vn_t4781 = rt_retain(v_1381);
rt_array_length(vn_t4781);
});
rt_retain(vn_bool(rt_ge(vn_t4779, vn_t4780)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4782 = rt_retain(v_1381);
VN_OWN Val vn_t4783 = ({
VN_OWN Val vn_t4784 = ({
VN_OWN Val vn_t4786 = rt_retain(v_1381);
rt_array_length(vn_t4786);
});
VN_OWN Val vn_t4785 = rt_int((int64_t)1LL);
rt_sub(vn_t4784, vn_t4785);
});
rt_array_get(vn_t4782, vn_t4783);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t4787 = rt_retain(v_1381);
VN_OWN Val vn_t4788 = rt_retain(v_1380);
rt_array_get(vn_t4787, vn_t4788);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t4775) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_339_parseData(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4789 = rt_retain(args[0]);
VN_OWN Val vn_t4790 = rt_retain(args[1]);
VN_OWN Val vn_t4791 = rt_retain(args[2]);
int vn_t4792 = 0;
if (!vn_t4792) {
VN_OWN Val v_1399 = rt_retain(vn_t4789);
VN_OWN Val v_1400 = rt_retain(vn_t4790);
VN_OWN Val v_1401 = rt_retain(vn_t4791);
vn_t4792 = 1;
{
{ VN_OWN Val v_1402 = ({
VN_OWN Val vn_t4793 = rt_retain(v_1400);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t4793});
});
{ VN_OWN Val v_1403 = ({
VN_OWN Val vn_t4794 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t4794});
});
{ VN_OWN Val v_1404 = ({
VN_OWN Val vn_t4795 = rt_retain(g_ctor_0);
rt_array_new(vn_t4795);
});
{ VN_OWN Val v_1405 = ({
VN_OWN Val vn_t4796 = rt_retain(g_ctor_0);
rt_array_new(vn_t4796);
});
{ VN_OWN Val v_1406 = ({
VN_OWN Val vn_t4797 = rt_retain(v_1405);
VN_OWN Val vn_t4798 = rt_int((int64_t)0LL);
(rt_array_push(vn_t4797, vn_t4798), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4799 = rt_str_new("=", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4799});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4800 = rt_retain(v_1399);
VN_OWN Val vn_t4801 = rt_retain(v_1400);
VN_OWN Val vn_t4802 = rt_retain(v_1401);
VN_OWN Val vn_t4803 = rt_retain(v_1403);
VN_OWN Val vn_t4804 = rt_retain(v_1404);
VN_OWN Val vn_t4805 = rt_retain(v_1405);
vn_result = rt_tail_make(fn_340_parseDataEq, 6, (Val[]){vn_t4800, vn_t4801, vn_t4802, vn_t4803, vn_t4804, vn_t4805});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4806 = rt_retain(v_1399);
VN_OWN Val vn_t4807 = rt_retain(v_1400);
VN_OWN Val vn_t4808 = rt_retain(v_1401);
VN_OWN Val vn_t4809 = rt_retain(v_1403);
VN_OWN Val vn_t4810 = rt_retain(v_1404);
VN_OWN Val vn_t4811 = rt_retain(v_1405);
vn_result = rt_tail_make(fn_343_parseDataWhere, 6, (Val[]){vn_t4806, vn_t4807, vn_t4808, vn_t4809, vn_t4810, vn_t4811});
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
if (!vn_t4792) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_340_parseDataEq(Val *env, Val *args) {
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
VN_OWN Val vn_t4812 = rt_retain(args[0]);
VN_OWN Val vn_t4813 = rt_retain(args[1]);
VN_OWN Val vn_t4814 = rt_retain(args[2]);
VN_OWN Val vn_t4815 = rt_retain(args[3]);
VN_OWN Val vn_t4816 = rt_retain(args[4]);
VN_OWN Val vn_t4817 = rt_retain(args[5]);
int vn_t4818 = 0;
if (!vn_t4818) {
VN_OWN Val v_1407 = rt_retain(vn_t4812);
VN_OWN Val v_1408 = rt_retain(vn_t4813);
VN_OWN Val v_1409 = rt_retain(vn_t4814);
VN_OWN Val v_1410 = rt_retain(vn_t4815);
VN_OWN Val v_1411 = rt_retain(vn_t4816);
VN_OWN Val v_1412 = rt_retain(vn_t4817);
vn_t4818 = 1;
{
{ VN_OWN Val v_1413 = ({
VN_OWN Val vn_t4819 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t4819});
});
{ VN_OWN Val v_1414 = ({
VN_OWN Val vn_t4821 = ({
VN_OWN Val vn_t4820 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t4820});
});
rt_retain(rt_rec_get(vn_t4821, 3));
});
{ VN_OWN Val v_1415 = ({
VN_OWN Val vn_t4822 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t4822});
});
{ VN_OWN Val v_1416 = ({
VN_OWN Val vn_t4823 = rt_retain(g_ctor_0);
rt_array_new(vn_t4823);
});
{ VN_OWN Val v_1417 = ({
VN_OWN Val vn_t4824 = rt_retain(v_1416);
rt_call_top(fn_341_parseDataEqArgs, 1, (Val[]){vn_t4824});
});
{ VN_OWN Val v_1418 = ({
VN_OWN Val vn_t4825 = rt_retain(g_ctor_52);
VN_OWN Val vn_t4826 = rt_retain(v_1410);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t4825, vn_t4826});
});
{ VN_OWN Val v_1419 = ({
VN_OWN Val vn_t4827 = rt_retain(v_1416);
VN_OWN Val vn_t4828 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4829 = ({
VN_OWN Val vn_t4830 = rt_retain(v_1416);
rt_array_length(vn_t4830);
});
VN_OWN Val vn_t4831 = rt_retain(v_1418);
rt_call_top(fn_342_buildCtorArgTypes, 4, (Val[]){vn_t4827, vn_t4828, vn_t4829, vn_t4831});
});
{ VN_OWN Val v_1420 = ({
VN_OWN Val vn_t4832 = rt_retain(v_1416);
rt_array_length(vn_t4832);
});
{ VN_OWN Val v_1421 = ({
VN_OWN Val vn_t4833 = rt_retain(g_ctor_0);
rt_array_new(vn_t4833);
});
{ VN_OWN Val v_1422 = ({
VN_OWN Val vn_t4834 = rt_retain(v_1421);
VN_OWN Val vn_t4835 = ({
VN_OWN Val vn_t4836 = rt_retain(v_1415);
VN_OWN Val vn_t4837 = rt_retain(v_1420);
VN_OWN Val vn_t4838 = rt_retain(v_1414);
VN_OWN Val vn_t4839 = rt_retain(v_1419);
VN_OWN Val vn_t4840 = ({
VN_OWN Val vn_t4841 = rt_retain(g_ctor_0);
rt_array_new(vn_t4841);
});
rt_alloc_rec(5, (const uint32_t[]){57, 58, 59, 60, 61}, (const Val[]){vn_t4836, vn_t4837, vn_t4838, vn_t4839, vn_t4840});
});
(rt_array_push(vn_t4834, vn_t4835), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1423 = ({
VN_OWN Val vn_t4842 = rt_retain(g_ctor_0);
rt_call_top(fn_220_expectNewlineOpt, 1, (Val[]){vn_t4842});
});
vn_result = ({
VN_OWN Val vn_t4843 = rt_retain(g_ctor_92);
VN_OWN Val vn_t4844 = rt_retain(v_1410);
VN_OWN Val vn_t4845 = rt_retain(v_1411);
VN_OWN Val vn_t4846 = ({
VN_OWN Val vn_t4847 = rt_retain(g_ctor_52);
VN_OWN Val vn_t4848 = rt_str_new("Type", 4);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t4847, vn_t4848});
});
VN_OWN Val vn_t4849 = rt_retain(v_1421);
VN_OWN Val vn_t4850 = rt_retain(v_1407);
VN_OWN Val vn_t4851 = ({
VN_OWN Val vn_t4852 = rt_retain(v_1412);
VN_OWN Val vn_t4853 = rt_int((int64_t)0LL);
rt_array_get(vn_t4852, vn_t4853);
});
VN_OWN Val vn_t4854 = ({
VN_OWN Val vn_t4855 = rt_retain(g_ctor_0);
rt_array_new(vn_t4855);
});
VN_OWN Val vn_t4856 = ({
VN_OWN Val vn_t4857 = rt_retain(v_1408);
VN_OWN Val vn_t4858 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t4857, vn_t4858)));
});
VN_OWN Val vn_t4859 = ({
VN_OWN Val vn_t4860 = rt_retain(g_ctor_0);
rt_array_new(vn_t4860);
});
VN_OWN Val vn_t4861 = rt_retain(v_1409);
rt_alloc_rec(11, (const uint32_t[]){7, 10, 34, 62, 63, 64, 65, 66, 67, 68, 69}, (const Val[]){vn_t4843, vn_t4844, vn_t4845, vn_t4846, vn_t4849, vn_t4850, vn_t4851, vn_t4854, vn_t4856, vn_t4859, vn_t4861});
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
if (!vn_t4818) rt_match_fail();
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
Val fn_341_parseDataEqArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4862 = rt_retain(args[0]);
int vn_t4863 = 0;
if (!vn_t4863) {
VN_OWN Val v_1424 = rt_retain(vn_t4862);
vn_t4863 = 1;
{
{ VN_OWN Val v_1425 = ({
VN_OWN Val vn_t4864 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t4864});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4865 = ({
VN_OWN Val vn_t4867 = rt_retain(v_1425);
rt_retain(rt_rec_get(vn_t4867, 1));
});
VN_OWN Val vn_t4866 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t4865, vn_t4866)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4868 = ({
VN_OWN Val vn_t4870 = rt_retain(v_1425);
rt_retain(rt_rec_get(vn_t4870, 1));
});
VN_OWN Val vn_t4869 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t4868, vn_t4869)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4871 = ({
VN_OWN Val vn_t4873 = rt_retain(v_1425);
rt_retain(rt_rec_get(vn_t4873, 1));
});
VN_OWN Val vn_t4872 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t4871, vn_t4872)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4874 = ({
VN_OWN Val vn_t4876 = rt_retain(v_1425);
rt_retain(rt_rec_get(vn_t4876, 1));
});
VN_OWN Val vn_t4875 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t4874, vn_t4875)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4877 = ({
VN_OWN Val vn_t4879 = rt_retain(v_1425);
rt_retain(rt_rec_get(vn_t4879, 2));
});
VN_OWN Val vn_t4878 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t4877, vn_t4878)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1426 = ({
VN_OWN Val vn_t4880 = rt_retain(g_ctor_0);
rt_call_top(fn_324_parseTypeAtom, 1, (Val[]){vn_t4880});
});
{ VN_OWN Val v_1427 = ({
VN_OWN Val vn_t4881 = rt_retain(v_1424);
VN_OWN Val vn_t4882 = rt_retain(v_1426);
(rt_array_push(vn_t4881, vn_t4882), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1424);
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
if (!vn_t4863) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_342_buildCtorArgTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t4883 = rt_retain(args[0]);
VN_OWN Val vn_t4884 = rt_retain(args[1]);
VN_OWN Val vn_t4885 = rt_retain(args[2]);
VN_OWN Val vn_t4886 = rt_retain(args[3]);
int vn_t4887 = 0;
if (!vn_t4887) {
VN_OWN Val v_1428 = rt_retain(vn_t4883);
VN_OWN Val v_1429 = rt_retain(vn_t4884);
VN_OWN Val v_1430 = rt_retain(vn_t4885);
VN_OWN Val v_1431 = rt_retain(vn_t4886);
vn_t4887 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4888 = rt_retain(v_1429);
VN_OWN Val vn_t4889 = rt_retain(v_1430);
rt_retain(vn_bool(rt_ge(vn_t4888, vn_t4889)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1431);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t4890 = rt_retain(g_ctor_53);
VN_OWN Val vn_t4891 = ({
VN_OWN Val vn_t4892 = rt_retain(v_1428);
VN_OWN Val vn_t4893 = rt_retain(v_1429);
rt_array_get(vn_t4892, vn_t4893);
});
VN_OWN Val vn_t4894 = ({
VN_OWN Val vn_t4895 = rt_retain(v_1428);
VN_OWN Val vn_t4896 = ({
VN_OWN Val vn_t4897 = rt_retain(v_1429);
VN_OWN Val vn_t4898 = rt_int((int64_t)1LL);
rt_add(vn_t4897, vn_t4898);
});
VN_OWN Val vn_t4899 = rt_retain(v_1430);
VN_OWN Val vn_t4900 = rt_retain(v_1431);
rt_call_top(fn_342_buildCtorArgTypes, 4, (Val[]){vn_t4895, vn_t4896, vn_t4899, vn_t4900});
});
VN_OWN Val vn_t4901 = ({
VN_OWN Val vn_t4902 = rt_retain(g_ctor_0);
rt_call_top(fn_310_emptyEffRowAst, 1, (Val[]){vn_t4902});
});
VN_OWN Val vn_t4903 = rt_str_new("", 0);
VN_OWN Val vn_t4904 = rt_int((int64_t)2LL);
VN_OWN Val vn_t4905 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4906 = ({
VN_OWN Val vn_t4907 = rt_retain(v_1428);
VN_OWN Val vn_t4908 = rt_retain(v_1429);
rt_array_get(vn_t4907, vn_t4908);
});
rt_alloc_rec(8, (const uint32_t[]){7, 46, 47, 48, 49, 50, 51, 52}, (const Val[]){vn_t4890, vn_t4891, vn_t4894, vn_t4901, vn_t4903, vn_t4904, vn_t4905, vn_t4906});
});
goto vn_loop_done;

}
}

}

}
if (!vn_t4887) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_343_parseDataWhere(Val *env, Val *args) {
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
VN_OWN Val vn_t4909 = rt_retain(args[0]);
VN_OWN Val vn_t4910 = rt_retain(args[1]);
VN_OWN Val vn_t4911 = rt_retain(args[2]);
VN_OWN Val vn_t4912 = rt_retain(args[3]);
VN_OWN Val vn_t4913 = rt_retain(args[4]);
VN_OWN Val vn_t4914 = rt_retain(args[5]);
int vn_t4915 = 0;
if (!vn_t4915) {
VN_OWN Val v_1432 = rt_retain(vn_t4909);
VN_OWN Val v_1433 = rt_retain(vn_t4910);
VN_OWN Val v_1434 = rt_retain(vn_t4911);
VN_OWN Val v_1435 = rt_retain(vn_t4912);
VN_OWN Val v_1436 = rt_retain(vn_t4913);
VN_OWN Val v_1437 = rt_retain(vn_t4914);
vn_t4915 = 1;
{
{ VN_OWN Val v_1438 = ({
VN_OWN Val vn_t4916 = rt_retain(v_1436);
VN_OWN Val vn_t4917 = rt_retain(v_1437);
rt_call_top(fn_347_parseDataHeader, 2, (Val[]){vn_t4916, vn_t4917});
});
{ VN_OWN Val v_1439 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4918 = rt_str_new(":", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4918});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1440 = ({
VN_OWN Val vn_t4919 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t4919});
});
({
VN_OWN Val vn_t4920 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t4920});
});
})) : (({
VN_OWN Val vn_t4921 = rt_retain(g_ctor_52);
VN_OWN Val vn_t4922 = rt_str_new("Type", 4);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t4921, vn_t4922});
}));
});
{ VN_OWN Val v_1441 = ({
VN_OWN Val vn_t4923 = rt_str_new("where", 5);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t4923});
});
{ VN_OWN Val v_1442 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4924 = ({
VN_OWN Val vn_t4927 = ({
VN_OWN Val vn_t4926 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t4926});
});
rt_retain(rt_rec_get(vn_t4927, 1));
});
VN_OWN Val vn_t4925 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t4924, vn_t4925)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4928 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t4928});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1443 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4929 = ({
VN_OWN Val vn_t4932 = ({
VN_OWN Val vn_t4931 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t4931});
});
rt_retain(rt_rec_get(vn_t4932, 1));
});
VN_OWN Val vn_t4930 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t4929, vn_t4930)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4933 = rt_str_new("expected indented constructor block after 'where'", 49);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t4933});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1444 = ({
VN_OWN Val vn_t4934 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t4934});
});
{ VN_OWN Val v_1445 = ({
VN_OWN Val vn_t4935 = rt_retain(g_ctor_0);
rt_array_new(vn_t4935);
});
{ VN_OWN Val v_1446 = ({
VN_OWN Val vn_t4936 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t4936});
});
{ VN_OWN Val v_1447 = ({
VN_OWN Val vn_t4937 = rt_retain(v_1445);
rt_call_top(fn_351_parseDataCtors, 1, (Val[]){vn_t4937});
});
{ VN_OWN Val v_1448 = ({
VN_OWN Val vn_t4938 = rt_retain(g_ctor_0);
rt_array_new(vn_t4938);
});
{ VN_OWN Val v_1449 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4939 = rt_str_new("deriving", 8);
rt_call_top(fn_213_isKw, 1, (Val[]){vn_t4939});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4940 = rt_retain(v_1448);
rt_call_top(fn_344_parseDerivingList, 1, (Val[]){vn_t4940});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1450 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4941 = ({
VN_OWN Val vn_t4944 = ({
VN_OWN Val vn_t4943 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t4943});
});
rt_retain(rt_rec_get(vn_t4944, 1));
});
VN_OWN Val vn_t4942 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t4941, vn_t4942)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4945 = rt_str_new("unterminated data declaration", 29);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t4945});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1451 = ({
VN_OWN Val vn_t4946 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t4946});
});
{ VN_OWN Val v_1452 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4947 = ({
VN_OWN Val vn_t4949 = rt_retain(v_1448);
rt_array_length(vn_t4949);
});
VN_OWN Val vn_t4948 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4947, vn_t4948)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4950 = rt_str_new("deriving", 8);
rt_call_top(fn_213_isKw, 1, (Val[]){vn_t4950});
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4951 = rt_retain(v_1448);
rt_call_top(fn_344_parseDerivingList, 1, (Val[]){vn_t4951});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t4952 = rt_retain(g_ctor_92);
VN_OWN Val vn_t4953 = rt_retain(v_1435);
VN_OWN Val vn_t4954 = rt_retain(v_1436);
VN_OWN Val vn_t4955 = rt_retain(v_1439);
VN_OWN Val vn_t4956 = rt_retain(v_1445);
VN_OWN Val vn_t4957 = rt_retain(v_1432);
VN_OWN Val vn_t4958 = ({
VN_OWN Val vn_t4959 = rt_retain(v_1437);
VN_OWN Val vn_t4960 = rt_int((int64_t)0LL);
rt_array_get(vn_t4959, vn_t4960);
});
VN_OWN Val vn_t4961 = ({
VN_OWN Val vn_t4962 = rt_retain(g_ctor_0);
rt_array_new(vn_t4962);
});
VN_OWN Val vn_t4963 = ({
VN_OWN Val vn_t4964 = rt_retain(v_1433);
VN_OWN Val vn_t4965 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t4964, vn_t4965)));
});
VN_OWN Val vn_t4966 = rt_retain(v_1448);
VN_OWN Val vn_t4967 = rt_retain(v_1434);
rt_alloc_rec(11, (const uint32_t[]){7, 10, 34, 62, 63, 64, 65, 66, 67, 68, 69}, (const Val[]){vn_t4952, vn_t4953, vn_t4954, vn_t4955, vn_t4956, vn_t4957, vn_t4958, vn_t4961, vn_t4963, vn_t4966, vn_t4967});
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
if (!vn_t4915) rt_match_fail();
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
Val fn_344_parseDerivingList(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4968 = rt_retain(args[0]);
int vn_t4969 = 0;
if (!vn_t4969) {
VN_OWN Val v_1453 = rt_retain(vn_t4968);
vn_t4969 = 1;
{
{ VN_OWN Val v_1454 = ({
VN_OWN Val vn_t4970 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t4970});
});
{ VN_OWN Val v_1455 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4971 = ({
VN_OWN Val vn_t4973 = rt_str_new("(", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4973});
});
VN_OWN Val vn_t4972 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4971, vn_t4972)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1456 = ({
VN_OWN Val vn_t4974 = rt_retain(v_1453);
rt_call_top(fn_345_parseDerivingItems, 1, (Val[]){vn_t4974});
});
({
VN_OWN Val vn_t4975 = rt_str_new(")", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t4975});
});
})) : (({
VN_OWN Val vn_t4976 = rt_retain(v_1453);
VN_OWN Val vn_t4977 = ({
VN_OWN Val vn_t4978 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t4978});
});
(rt_array_push(vn_t4976, vn_t4977), rt_retain(g_ctor_0));
}));
});
{
VN_OWN Val vn_t4979 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_220_expectNewlineOpt, 1, (Val[]){vn_t4979});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t4969) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_345_parseDerivingItems(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4980 = rt_retain(args[0]);
int vn_t4981 = 0;
if (!vn_t4981) {
VN_OWN Val v_1457 = rt_retain(vn_t4980);
vn_t4981 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4982 = rt_str_new(")", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4982});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1458 = ({
VN_OWN Val vn_t4983 = rt_retain(g_ctor_0);
rt_call_top(fn_232_parseQualifiedName, 1, (Val[]){vn_t4983});
});
{ VN_OWN Val v_1459 = ({
VN_OWN Val vn_t4984 = rt_retain(v_1457);
VN_OWN Val vn_t4985 = rt_retain(v_1458);
(rt_array_push(vn_t4984, vn_t4985), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4986 = ({
VN_OWN Val vn_t4988 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t4988});
});
VN_OWN Val vn_t4987 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4986, vn_t4987)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1457);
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
if (!vn_t4981) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_347_parseDataHeader(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4989 = rt_retain(args[0]);
VN_OWN Val vn_t4990 = rt_retain(args[1]);
int vn_t4991 = 0;
if (!vn_t4991) {
VN_OWN Val v_1464 = rt_retain(vn_t4989);
VN_OWN Val v_1465 = rt_retain(vn_t4990);
vn_t4991 = 1;
{
{ VN_OWN Val v_1466 = ({
VN_OWN Val vn_t4992 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t4992});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4993 = rt_str_new(":", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t4993});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4994 = rt_str_new("where", 5);
rt_call_top(fn_213_isKw, 1, (Val[]){vn_t4994});
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4995 = ({
VN_OWN Val vn_t4997 = rt_retain(v_1466);
rt_retain(rt_rec_get(vn_t4997, 1));
});
VN_OWN Val vn_t4996 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t4995, vn_t4996)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4998 = ({
VN_OWN Val vn_t5000 = rt_retain(v_1466);
rt_retain(rt_rec_get(vn_t5000, 1));
});
VN_OWN Val vn_t4999 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t4998, vn_t4999)));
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
VN_OWN Val vn_t5001 = rt_str_new("(", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5001});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5002 = ({
VN_OWN Val vn_t5005 = ({
VN_OWN Val vn_t5004 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t5004});
});
rt_retain(rt_rec_get(vn_t5005, 1));
});
VN_OWN Val vn_t5003 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t5002, vn_t5003)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5006 = ({
VN_OWN Val vn_t5009 = ({
VN_OWN Val vn_t5008 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t5008});
});
rt_retain(rt_rec_get(vn_t5009, 2));
});
VN_OWN Val vn_t5007 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t5006, vn_t5007)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5010 = ({
VN_OWN Val vn_t5013 = ({
VN_OWN Val vn_t5012 = rt_int((int64_t)2LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t5012});
});
rt_retain(rt_rec_get(vn_t5013, 1));
});
VN_OWN Val vn_t5011 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t5010, vn_t5011)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5014 = ({
VN_OWN Val vn_t5017 = ({
VN_OWN Val vn_t5016 = rt_int((int64_t)2LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t5016});
});
rt_retain(rt_rec_get(vn_t5017, 2));
});
VN_OWN Val vn_t5015 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t5014, vn_t5015)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1467 = ({
VN_OWN Val vn_t5018 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5018});
});
{ VN_OWN Val v_1468 = ({
VN_OWN Val vn_t5019 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5019});
});
{ VN_OWN Val v_1469 = ({
VN_OWN Val vn_t5020 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5020});
});
{ VN_OWN Val v_1470 = ({
VN_OWN Val vn_t5021 = rt_retain(v_1465);
VN_OWN Val vn_t5022 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5023 = rt_int((int64_t)1LL);
(rt_array_set(vn_t5021, vn_t5022, vn_t5023), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1464);
Val vn_ta_1 = rt_retain(v_1465);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5024 = rt_str_new("(", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5024});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1471 = ({
VN_OWN Val vn_t5025 = rt_str_new("(", 1);
VN_OWN Val vn_t5026 = rt_str_new(")", 1);
rt_call_top(fn_332_findMatchingClose, 2, (Val[]){vn_t5025, vn_t5026});
});
{ VN_OWN Val v_1472 = ({
VN_OWN Val vn_t5027 = rt_int((int64_t)1LL);
VN_OWN Val vn_t5028 = ({
VN_OWN Val vn_t5029 = ({
VN_OWN Val vn_t5031 = rt_retain(v_1471);
VN_OWN Val vn_t5032 = rt_int((int64_t)0LL);
rt_array_get(vn_t5031, vn_t5032);
});
VN_OWN Val vn_t5030 = rt_int((int64_t)1LL);
rt_add(vn_t5029, vn_t5030);
});
rt_call_top(fn_204_pset, 2, (Val[]){vn_t5027, vn_t5028});
});
Val vn_ta_0 = rt_retain(v_1464);
Val vn_ta_1 = rt_retain(v_1465);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5033 = rt_str_new("{", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5033});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1473 = ({
VN_OWN Val vn_t5034 = rt_str_new("{", 1);
VN_OWN Val vn_t5035 = rt_str_new("}", 1);
rt_call_top(fn_332_findMatchingClose, 2, (Val[]){vn_t5034, vn_t5035});
});
{ VN_OWN Val v_1474 = ({
VN_OWN Val vn_t5036 = rt_int((int64_t)1LL);
VN_OWN Val vn_t5037 = ({
VN_OWN Val vn_t5038 = ({
VN_OWN Val vn_t5040 = rt_retain(v_1473);
VN_OWN Val vn_t5041 = rt_int((int64_t)0LL);
rt_array_get(vn_t5040, vn_t5041);
});
VN_OWN Val vn_t5039 = rt_int((int64_t)1LL);
rt_add(vn_t5038, vn_t5039);
});
rt_call_top(fn_204_pset, 2, (Val[]){vn_t5036, vn_t5037});
});
Val vn_ta_0 = rt_retain(v_1464);
Val vn_ta_1 = rt_retain(v_1465);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5042 = ({
VN_OWN Val vn_t5044 = rt_retain(v_1466);
rt_retain(rt_rec_get(vn_t5044, 1));
});
VN_OWN Val vn_t5043 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t5042, vn_t5043)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1475 = ({
VN_OWN Val vn_t5045 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5045});
});
{ VN_OWN Val v_1476 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5046 = ({
VN_OWN Val vn_t5047 = rt_retain(v_1466);
rt_retain(rt_rec_get(vn_t5047, 2));
});
rt_call_top(fn_225_isLowerIdent, 1, (Val[]){vn_t5046});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5048 = rt_retain(v_1464);
VN_OWN Val vn_t5049 = ({
VN_OWN Val vn_t5050 = rt_retain(v_1466);
rt_retain(rt_rec_get(vn_t5050, 2));
});
(rt_array_push(vn_t5048, vn_t5049), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_1464);
Val vn_ta_1 = rt_retain(v_1465);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t5051 = ({
VN_OWN Val vn_t5052 = rt_str_new("unexpected token in data header: ", 33);
VN_OWN Val vn_t5053 = ({
VN_OWN Val vn_t5054 = rt_retain(v_1466);
rt_call_top(fn_211_describeTok, 1, (Val[]){vn_t5054});
});
rt_str_concat(vn_t5052, vn_t5053);
});
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t5051});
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
if (!vn_t4991) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_348_parseCtorFieldDecls(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5055 = rt_retain(args[0]);
int vn_t5056 = 0;
if (!vn_t5056) {
VN_OWN Val v_1477 = rt_retain(vn_t5055);
vn_t5056 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5057 = rt_str_new("}", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5057});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1478 = ({
VN_OWN Val vn_t5059 = ({
VN_OWN Val vn_t5058 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5058});
});
rt_retain(rt_rec_get(vn_t5059, 3));
});
{ VN_OWN Val v_1479 = ({
VN_OWN Val vn_t5060 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t5060});
});
{ VN_OWN Val v_1480 = ({
VN_OWN Val vn_t5061 = rt_str_new(":", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5061});
});
{ VN_OWN Val v_1481 = ({
VN_OWN Val vn_t5062 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t5062});
});
{ VN_OWN Val v_1482 = ({
VN_OWN Val vn_t5063 = rt_retain(v_1477);
VN_OWN Val vn_t5064 = ({
VN_OWN Val vn_t5065 = rt_retain(v_1479);
VN_OWN Val vn_t5066 = rt_retain(v_1481);
VN_OWN Val vn_t5067 = rt_retain(v_1478);
rt_alloc_rec(3, (const uint32_t[]){70, 71, 72}, (const Val[]){vn_t5065, vn_t5066, vn_t5067});
});
(rt_array_push(vn_t5063, vn_t5064), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5068 = ({
VN_OWN Val vn_t5070 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t5070});
});
VN_OWN Val vn_t5069 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5068, vn_t5069)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1477);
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
if (!vn_t5056) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_349_collectCtorFieldNames(Val *env, Val *args) {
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
VN_OWN Val vn_t5071 = rt_retain(args[0]);
VN_OWN Val vn_t5072 = rt_retain(args[1]);
VN_OWN Val vn_t5073 = rt_retain(args[2]);
VN_OWN Val vn_t5074 = rt_retain(args[3]);
int vn_t5075 = 0;
if (!vn_t5075) {
VN_OWN Val v_1483 = rt_retain(vn_t5071);
VN_OWN Val v_1484 = rt_retain(vn_t5072);
VN_OWN Val v_1485 = rt_retain(vn_t5073);
VN_OWN Val v_1486 = rt_retain(vn_t5074);
vn_t5075 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5076 = rt_retain(v_1484);
VN_OWN Val vn_t5077 = rt_retain(v_1485);
rt_retain(vn_bool(rt_ge(vn_t5076, vn_t5077)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1487 = ({
VN_OWN Val vn_t5078 = rt_retain(v_1486);
VN_OWN Val vn_t5079 = ({
VN_OWN Val vn_t5082 = ({
VN_OWN Val vn_t5080 = rt_retain(v_1483);
VN_OWN Val vn_t5081 = rt_retain(v_1484);
rt_array_get(vn_t5080, vn_t5081);
});
rt_retain(rt_rec_get(vn_t5082, 70));
});
(rt_array_push(vn_t5078, vn_t5079), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1483);
Val vn_ta_1 = ({
VN_OWN Val vn_t5083 = rt_retain(v_1484);
VN_OWN Val vn_t5084 = rt_int((int64_t)1LL);
rt_add(vn_t5083, vn_t5084);
});
Val vn_ta_2 = rt_retain(v_1485);
Val vn_ta_3 = rt_retain(v_1486);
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
if (!vn_t5075) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_350_buildCtorArrowType(Val *env, Val *args) {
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
VN_OWN Val vn_t5085 = rt_retain(args[0]);
VN_OWN Val vn_t5086 = rt_retain(args[1]);
VN_OWN Val vn_t5087 = rt_retain(args[2]);
VN_OWN Val vn_t5088 = rt_retain(args[3]);
int vn_t5089 = 0;
if (!vn_t5089) {
VN_OWN Val v_1488 = rt_retain(vn_t5085);
VN_OWN Val v_1489 = rt_retain(vn_t5086);
VN_OWN Val v_1490 = rt_retain(vn_t5087);
VN_OWN Val v_1491 = rt_retain(vn_t5088);
vn_t5089 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5090 = rt_retain(v_1489);
VN_OWN Val vn_t5091 = rt_retain(v_1490);
rt_retain(vn_bool(rt_ge(vn_t5090, vn_t5091)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1491);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1492 = ({
VN_OWN Val vn_t5092 = rt_retain(v_1488);
VN_OWN Val vn_t5093 = rt_retain(v_1489);
rt_array_get(vn_t5092, vn_t5093);
});
vn_result = ({
VN_OWN Val vn_t5094 = rt_retain(g_ctor_53);
VN_OWN Val vn_t5095 = ({
VN_OWN Val vn_t5096 = rt_retain(v_1492);
rt_retain(rt_rec_get(vn_t5096, 71));
});
VN_OWN Val vn_t5097 = ({
VN_OWN Val vn_t5098 = rt_retain(v_1488);
VN_OWN Val vn_t5099 = ({
VN_OWN Val vn_t5100 = rt_retain(v_1489);
VN_OWN Val vn_t5101 = rt_int((int64_t)1LL);
rt_add(vn_t5100, vn_t5101);
});
VN_OWN Val vn_t5102 = rt_retain(v_1490);
VN_OWN Val vn_t5103 = rt_retain(v_1491);
rt_call_top(fn_350_buildCtorArrowType, 4, (Val[]){vn_t5098, vn_t5099, vn_t5102, vn_t5103});
});
VN_OWN Val vn_t5104 = ({
VN_OWN Val vn_t5105 = rt_retain(g_ctor_0);
rt_call_top(fn_310_emptyEffRowAst, 1, (Val[]){vn_t5105});
});
VN_OWN Val vn_t5106 = rt_str_new("", 0);
VN_OWN Val vn_t5107 = rt_int((int64_t)2LL);
VN_OWN Val vn_t5108 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5109 = ({
VN_OWN Val vn_t5110 = rt_retain(v_1492);
rt_retain(rt_rec_get(vn_t5110, 71));
});
rt_alloc_rec(8, (const uint32_t[]){7, 46, 47, 48, 49, 50, 51, 52}, (const Val[]){vn_t5094, vn_t5095, vn_t5097, vn_t5104, vn_t5106, vn_t5107, vn_t5108, vn_t5109});
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t5089) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_351_parseDataCtors(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5111 = rt_retain(args[0]);
int vn_t5112 = 0;
if (!vn_t5112) {
VN_OWN Val v_1493 = rt_retain(vn_t5111);
vn_t5112 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5113 = ({
VN_OWN Val vn_t5116 = ({
VN_OWN Val vn_t5115 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5115});
});
rt_retain(rt_rec_get(vn_t5116, 1));
});
VN_OWN Val vn_t5114 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t5113, vn_t5114)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5117 = rt_str_new("deriving", 8);
rt_call_top(fn_213_isKw, 1, (Val[]){vn_t5117});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5118 = ({
VN_OWN Val vn_t5121 = ({
VN_OWN Val vn_t5120 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5120});
});
rt_retain(rt_rec_get(vn_t5121, 1));
});
VN_OWN Val vn_t5119 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t5118, vn_t5119)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5122 = rt_str_new("unterminated data declaration", 29);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t5122});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1494 = ({
VN_OWN Val vn_t5124 = ({
VN_OWN Val vn_t5123 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5123});
});
rt_retain(rt_rec_get(vn_t5124, 3));
});
{ VN_OWN Val v_1495 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5125 = rt_str_new("(", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5125});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1496 = ({
VN_OWN Val vn_t5126 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5126});
});
({
VN_OWN Val v_1497 = ({
VN_OWN Val vn_t5127 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5127});
});
({
VN_OWN Val v_1498 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5128 = ({
VN_OWN Val vn_t5130 = rt_retain(v_1497);
rt_retain(rt_rec_get(vn_t5130, 1));
});
VN_OWN Val vn_t5129 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_ne(vn_t5128, vn_t5129)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5131 = rt_str_new("expected operator name in constructor", 37);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5131});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_1499 = ({
VN_OWN Val vn_t5132 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5132});
});
({
VN_OWN Val v_1500 = ({
VN_OWN Val vn_t5133 = rt_str_new(")", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5133});
});
({
VN_OWN Val vn_t5134 = rt_retain(v_1497);
rt_retain(rt_rec_get(vn_t5134, 2));
});
});
});
});
});
})) : (({
VN_OWN Val vn_t5135 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t5135});
}));
});
{ VN_OWN Val v_1501 = ({
VN_OWN Val vn_t5136 = rt_retain(g_ctor_0);
rt_array_new(vn_t5136);
});
{ VN_OWN Val v_1502 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5137 = rt_str_new("@", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5137});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1503 = ({
VN_OWN Val vn_t5138 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5138});
});
({
VN_OWN Val v_1504 = ({
VN_OWN Val vn_t5139 = rt_str_new("{", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5139});
});
({
VN_OWN Val v_1505 = ({
VN_OWN Val vn_t5140 = rt_retain(v_1501);
rt_call_top(fn_348_parseCtorFieldDecls, 1, (Val[]){vn_t5140});
});
({
VN_OWN Val vn_t5141 = rt_str_new("}", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5141});
});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1506 = ({
VN_OWN Val vn_t5142 = rt_str_new(":", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5142});
});
{ VN_OWN Val v_1507 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5143 = ({
VN_OWN Val vn_t5145 = rt_retain(v_1501);
rt_array_length(vn_t5145);
});
VN_OWN Val vn_t5144 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t5143, vn_t5144)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1508 = ({
VN_OWN Val vn_t5146 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t5146});
});
({
VN_OWN Val vn_t5147 = rt_retain(v_1501);
VN_OWN Val vn_t5148 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5149 = ({
VN_OWN Val vn_t5150 = rt_retain(v_1501);
rt_array_length(vn_t5150);
});
VN_OWN Val vn_t5151 = rt_retain(v_1508);
rt_call_top(fn_350_buildCtorArrowType, 4, (Val[]){vn_t5147, vn_t5148, vn_t5149, vn_t5151});
});
})) : (({
VN_OWN Val vn_t5152 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t5152});
}));
});
{ VN_OWN Val v_1509 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5153 = ({
VN_OWN Val vn_t5155 = rt_retain(v_1501);
rt_array_length(vn_t5155);
});
VN_OWN Val vn_t5154 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t5153, vn_t5154)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5156 = rt_retain(v_1501);
rt_array_length(vn_t5156);
})) : (({
VN_OWN Val vn_t5157 = rt_retain(v_1507);
rt_call_top(fn_329_arrowChainArity, 1, (Val[]){vn_t5157});
}));
});
{ VN_OWN Val v_1510 = ({
VN_OWN Val vn_t5158 = rt_retain(g_ctor_0);
rt_array_new(vn_t5158);
});
{ VN_OWN Val v_1511 = ({
VN_OWN Val vn_t5159 = rt_retain(v_1501);
VN_OWN Val vn_t5160 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5161 = ({
VN_OWN Val vn_t5162 = rt_retain(v_1501);
rt_array_length(vn_t5162);
});
VN_OWN Val vn_t5163 = rt_retain(v_1510);
rt_call_top(fn_349_collectCtorFieldNames, 4, (Val[]){vn_t5159, vn_t5160, vn_t5161, vn_t5163});
});
{ VN_OWN Val v_1512 = ({
VN_OWN Val vn_t5164 = rt_retain(v_1493);
VN_OWN Val vn_t5165 = ({
VN_OWN Val vn_t5166 = rt_retain(v_1495);
VN_OWN Val vn_t5167 = rt_retain(v_1509);
VN_OWN Val vn_t5168 = rt_retain(v_1494);
VN_OWN Val vn_t5169 = rt_retain(v_1507);
VN_OWN Val vn_t5170 = rt_retain(v_1510);
rt_alloc_rec(5, (const uint32_t[]){57, 58, 59, 60, 61}, (const Val[]){vn_t5166, vn_t5167, vn_t5168, vn_t5169, vn_t5170});
});
(rt_array_push(vn_t5164, vn_t5165), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1513 = ({
VN_OWN Val vn_t5171 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t5171});
});
Val vn_ta_0 = rt_retain(v_1493);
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
if (!vn_t5112) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_352_parseTypeAlias(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5172 = rt_retain(args[0]);
VN_OWN Val vn_t5173 = rt_retain(args[1]);
int vn_t5174 = 0;
if (!vn_t5174) {
VN_OWN Val v_1514 = rt_retain(vn_t5172);
VN_OWN Val v_1515 = rt_retain(vn_t5173);
vn_t5174 = 1;
{
{ VN_OWN Val v_1516 = ({
VN_OWN Val vn_t5175 = rt_str_new("type", 4);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t5175});
});
{ VN_OWN Val v_1517 = ({
VN_OWN Val vn_t5176 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t5176});
});
{ VN_OWN Val v_1518 = ({
VN_OWN Val vn_t5177 = rt_retain(g_ctor_0);
rt_array_new(vn_t5177);
});
{ VN_OWN Val v_1519 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5178 = ({
VN_OWN Val vn_t5180 = rt_str_new("(", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t5180});
});
VN_OWN Val vn_t5179 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5178, vn_t5179)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1520 = ({
VN_OWN Val vn_t5181 = rt_retain(v_1518);
rt_call_top(fn_354_parseTypeAliasParenParams, 1, (Val[]){vn_t5181});
});
({
VN_OWN Val vn_t5182 = rt_str_new(")", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5182});
});
})) : (({
VN_OWN Val vn_t5183 = rt_retain(v_1518);
rt_call_top(fn_353_parseTypeAliasParams, 1, (Val[]){vn_t5183});
}));
});
{ VN_OWN Val v_1521 = ({
VN_OWN Val vn_t5184 = rt_str_new("=", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5184});
});
{ VN_OWN Val v_1522 = ({
VN_OWN Val vn_t5185 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t5185});
});
{ VN_OWN Val v_1523 = ({
VN_OWN Val vn_t5186 = rt_retain(g_ctor_0);
rt_call_top(fn_220_expectNewlineOpt, 1, (Val[]){vn_t5186});
});
vn_result = ({
VN_OWN Val vn_t5187 = rt_retain(g_ctor_100);
VN_OWN Val vn_t5188 = rt_retain(v_1517);
VN_OWN Val vn_t5189 = rt_retain(v_1518);
VN_OWN Val vn_t5190 = rt_retain(v_1522);
VN_OWN Val vn_t5191 = rt_retain(v_1514);
VN_OWN Val vn_t5192 = rt_retain(v_1515);
rt_alloc_rec(6, (const uint32_t[]){7, 10, 34, 26, 64, 69}, (const Val[]){vn_t5187, vn_t5188, vn_t5189, vn_t5190, vn_t5191, vn_t5192});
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
if (!vn_t5174) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_353_parseTypeAliasParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5193 = rt_retain(args[0]);
int vn_t5194 = 0;
if (!vn_t5194) {
VN_OWN Val v_1524 = rt_retain(vn_t5193);
vn_t5194 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5195 = rt_str_new("=", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5195});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5196 = ({
VN_OWN Val vn_t5199 = ({
VN_OWN Val vn_t5198 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5198});
});
rt_retain(rt_rec_get(vn_t5199, 1));
});
VN_OWN Val vn_t5197 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t5196, vn_t5197)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5200 = ({
VN_OWN Val vn_t5203 = ({
VN_OWN Val vn_t5202 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5202});
});
rt_retain(rt_rec_get(vn_t5203, 1));
});
VN_OWN Val vn_t5201 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t5200, vn_t5201)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5204 = ({
VN_OWN Val vn_t5207 = ({
VN_OWN Val vn_t5206 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5206});
});
rt_retain(rt_rec_get(vn_t5207, 1));
});
VN_OWN Val vn_t5205 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t5204, vn_t5205)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1525 = ({
VN_OWN Val vn_t5208 = rt_retain(v_1524);
VN_OWN Val vn_t5209 = ({
VN_OWN Val vn_t5210 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t5210});
});
(rt_array_push(vn_t5208, vn_t5209), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1524);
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
if (!vn_t5194) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_354_parseTypeAliasParenParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5211 = rt_retain(args[0]);
int vn_t5212 = 0;
if (!vn_t5212) {
VN_OWN Val v_1526 = rt_retain(vn_t5211);
vn_t5212 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5213 = rt_str_new(")", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5213});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1527 = ({
VN_OWN Val vn_t5214 = rt_retain(v_1526);
VN_OWN Val vn_t5215 = ({
VN_OWN Val vn_t5216 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t5216});
});
(rt_array_push(vn_t5214, vn_t5215), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5217 = ({
VN_OWN Val vn_t5219 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t5219});
});
VN_OWN Val vn_t5218 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5217, vn_t5218)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1526);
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
if (!vn_t5212) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_355_parseClassParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5220 = rt_retain(args[0]);
int vn_t5221 = 0;
if (!vn_t5221) {
VN_OWN Val v_1528 = rt_retain(vn_t5220);
vn_t5221 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5222 = rt_str_new("where", 5);
rt_call_top(fn_213_isKw, 1, (Val[]){vn_t5222});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5223 = rt_str_new("(", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5223});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1529 = ({
VN_OWN Val vn_t5224 = rt_str_new("(", 1);
VN_OWN Val vn_t5225 = rt_str_new(")", 1);
rt_call_top(fn_296_skipBalancedFromCurrent, 2, (Val[]){vn_t5224, vn_t5225});
});
Val vn_ta_0 = rt_retain(v_1528);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5226 = ({
VN_OWN Val vn_t5229 = ({
VN_OWN Val vn_t5228 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5228});
});
rt_retain(rt_rec_get(vn_t5229, 1));
});
VN_OWN Val vn_t5227 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t5226, vn_t5227)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1530 = ({
VN_OWN Val vn_t5230 = rt_retain(v_1528);
VN_OWN Val vn_t5231 = ({
VN_OWN Val vn_t5232 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t5232});
});
(rt_array_push(vn_t5230, vn_t5231), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1528);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{
VN_OWN Val vn_t5233 = rt_str_new("expected type parameter or 'where' in class declaration", 55);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t5233});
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
if (!vn_t5221) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_356_parseClassMethods(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5234 = rt_retain(args[0]);
int vn_t5235 = 0;
if (!vn_t5235) {
VN_OWN Val v_1531 = rt_retain(vn_t5234);
vn_t5235 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5236 = ({
VN_OWN Val vn_t5239 = ({
VN_OWN Val vn_t5238 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5238});
});
rt_retain(rt_rec_get(vn_t5239, 1));
});
VN_OWN Val vn_t5237 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t5236, vn_t5237)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5240 = ({
VN_OWN Val vn_t5243 = ({
VN_OWN Val vn_t5242 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5242});
});
rt_retain(rt_rec_get(vn_t5243, 1));
});
VN_OWN Val vn_t5241 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t5240, vn_t5241)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5244 = rt_str_new("unterminated class declaration", 30);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t5244});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1532 = ({
VN_OWN Val vn_t5246 = ({
VN_OWN Val vn_t5245 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5245});
});
rt_retain(rt_rec_get(vn_t5246, 3));
});
{ VN_OWN Val v_1533 = ({
VN_OWN Val vn_t5247 = rt_retain(g_ctor_0);
rt_call_top(fn_369_parseDeclName, 1, (Val[]){vn_t5247});
});
{ VN_OWN Val v_1534 = ({
VN_OWN Val vn_t5248 = rt_str_new(":", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5248});
});
{ VN_OWN Val v_1535 = ({
VN_OWN Val vn_t5249 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t5249});
});
{ VN_OWN Val v_1536 = ({
VN_OWN Val vn_t5250 = rt_retain(v_1535);
rt_call_top(fn_329_arrowChainArity, 1, (Val[]){vn_t5250});
});
{ VN_OWN Val v_1537 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5251 = ({
VN_OWN Val vn_t5254 = ({
VN_OWN Val vn_t5253 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5253});
});
rt_retain(rt_rec_get(vn_t5254, 1));
});
VN_OWN Val vn_t5252 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t5251, vn_t5252)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5255 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5255});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1538 = ({
VN_OWN Val vn_t5256 = rt_retain(v_1531);
VN_OWN Val vn_t5257 = ({
VN_OWN Val vn_t5258 = rt_retain(v_1533);
VN_OWN Val vn_t5259 = rt_retain(v_1535);
VN_OWN Val vn_t5260 = rt_retain(v_1536);
VN_OWN Val vn_t5261 = rt_retain(v_1532);
rt_alloc_rec(4, (const uint32_t[]){73, 74, 75, 76}, (const Val[]){vn_t5258, vn_t5259, vn_t5260, vn_t5261});
});
(rt_array_push(vn_t5256, vn_t5257), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1539 = ({
VN_OWN Val vn_t5262 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t5262});
});
Val vn_ta_0 = rt_retain(v_1531);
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
if (!vn_t5235) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_357_findClassParentArrowIdx(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5263 = rt_retain(args[0]);
int vn_t5264 = 0;
if (!vn_t5264) {
if (rt_is_adt(vn_t5263) && rt_adt_tag(vn_t5263) == 0) {
vn_t5264 = 1;
{
{ VN_OWN Val v_1540 = ({
VN_OWN Val vn_t5265 = rt_int((int64_t)0LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t5265});
});
{
VN_OWN Val vn_t5266 = rt_retain(v_1540);
VN_OWN Val vn_t5267 = ({
VN_OWN Val vn_t5268 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t5268});
});
VN_OWN Val vn_t5269 = ({
VN_OWN Val vn_t5270 = rt_retain(v_1540);
rt_array_length(vn_t5270);
});
VN_OWN Val vn_t5271 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_358_findClassParentArrowIdxGo, 4, (Val[]){vn_t5266, vn_t5267, vn_t5269, vn_t5271});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t5264) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_358_findClassParentArrowIdxGo(Val *env, Val *args) {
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
VN_OWN Val vn_t5272 = rt_retain(args[0]);
VN_OWN Val vn_t5273 = rt_retain(args[1]);
VN_OWN Val vn_t5274 = rt_retain(args[2]);
VN_OWN Val vn_t5275 = rt_retain(args[3]);
int vn_t5276 = 0;
if (!vn_t5276) {
VN_OWN Val v_1541 = rt_retain(vn_t5272);
VN_OWN Val v_1542 = rt_retain(vn_t5273);
VN_OWN Val v_1543 = rt_retain(vn_t5274);
VN_OWN Val v_1544 = rt_retain(vn_t5275);
vn_t5276 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5277 = rt_retain(v_1542);
VN_OWN Val vn_t5278 = rt_retain(v_1543);
rt_retain(vn_bool(rt_ge(vn_t5277, vn_t5278)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5279 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5280 = rt_int((int64_t)1LL);
rt_sub(vn_t5279, vn_t5280);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1545 = ({
VN_OWN Val vn_t5281 = rt_retain(v_1541);
VN_OWN Val vn_t5282 = rt_retain(v_1542);
rt_array_get(vn_t5281, vn_t5282);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5283 = rt_retain(v_1544);
VN_OWN Val vn_t5284 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t5283, vn_t5284)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5285 = ({
VN_OWN Val vn_t5287 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5287, 1));
});
VN_OWN Val vn_t5286 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t5285, vn_t5286)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5288 = ({
VN_OWN Val vn_t5290 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5290, 1));
});
VN_OWN Val vn_t5289 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t5288, vn_t5289)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5291 = ({
VN_OWN Val vn_t5293 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5293, 1));
});
VN_OWN Val vn_t5292 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t5291, vn_t5292)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5294 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5295 = rt_int((int64_t)1LL);
rt_sub(vn_t5294, vn_t5295);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5296 = rt_retain(v_1544);
VN_OWN Val vn_t5297 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t5296, vn_t5297)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5298 = ({
VN_OWN Val vn_t5300 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5300, 1));
});
VN_OWN Val vn_t5299 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t5298, vn_t5299)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5301 = ({
VN_OWN Val vn_t5303 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5303, 2));
});
VN_OWN Val vn_t5302 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t5301, vn_t5302)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5304 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5305 = rt_int((int64_t)1LL);
rt_sub(vn_t5304, vn_t5305);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5306 = rt_retain(v_1544);
VN_OWN Val vn_t5307 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t5306, vn_t5307)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5308 = ({
VN_OWN Val vn_t5310 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5310, 1));
});
VN_OWN Val vn_t5309 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t5308, vn_t5309)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5311 = ({
VN_OWN Val vn_t5313 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5313, 2));
});
VN_OWN Val vn_t5312 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t5311, vn_t5312)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1542);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5314 = ({
VN_OWN Val vn_t5316 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5316, 1));
});
VN_OWN Val vn_t5315 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t5314, vn_t5315)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5317 = ({
VN_OWN Val vn_t5319 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5319, 2));
});
VN_OWN Val vn_t5318 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t5317, vn_t5318)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5320 = ({
VN_OWN Val vn_t5322 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5322, 2));
});
VN_OWN Val vn_t5321 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t5320, vn_t5321)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5323 = ({
VN_OWN Val vn_t5325 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5325, 2));
});
VN_OWN Val vn_t5324 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t5323, vn_t5324)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1541);
Val vn_ta_1 = ({
VN_OWN Val vn_t5326 = rt_retain(v_1542);
VN_OWN Val vn_t5327 = rt_int((int64_t)1LL);
rt_add(vn_t5326, vn_t5327);
});
Val vn_ta_2 = rt_retain(v_1543);
Val vn_ta_3 = ({
VN_OWN Val vn_t5328 = rt_retain(v_1544);
VN_OWN Val vn_t5329 = rt_int((int64_t)1LL);
rt_add(vn_t5328, vn_t5329);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5330 = ({
VN_OWN Val vn_t5332 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5332, 1));
});
VN_OWN Val vn_t5331 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t5330, vn_t5331)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5333 = ({
VN_OWN Val vn_t5335 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5335, 2));
});
VN_OWN Val vn_t5334 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t5333, vn_t5334)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5336 = ({
VN_OWN Val vn_t5338 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5338, 2));
});
VN_OWN Val vn_t5337 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t5336, vn_t5337)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5339 = ({
VN_OWN Val vn_t5341 = rt_retain(v_1545);
rt_retain(rt_rec_get(vn_t5341, 2));
});
VN_OWN Val vn_t5340 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t5339, vn_t5340)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1541);
Val vn_ta_1 = ({
VN_OWN Val vn_t5342 = rt_retain(v_1542);
VN_OWN Val vn_t5343 = rt_int((int64_t)1LL);
rt_add(vn_t5342, vn_t5343);
});
Val vn_ta_2 = rt_retain(v_1543);
Val vn_ta_3 = ({
VN_OWN Val vn_t5344 = rt_retain(v_1544);
VN_OWN Val vn_t5345 = rt_int((int64_t)1LL);
rt_sub(vn_t5344, vn_t5345);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_1541);
Val vn_ta_1 = ({
VN_OWN Val vn_t5346 = rt_retain(v_1542);
VN_OWN Val vn_t5347 = rt_int((int64_t)1LL);
rt_add(vn_t5346, vn_t5347);
});
Val vn_ta_2 = rt_retain(v_1543);
Val vn_ta_3 = rt_retain(v_1544);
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
if (!vn_t5276) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_359_parseClass(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5348 = rt_retain(args[0]);
VN_OWN Val vn_t5349 = rt_retain(args[1]);
int vn_t5350 = 0;
if (!vn_t5350) {
VN_OWN Val v_1546 = rt_retain(vn_t5348);
VN_OWN Val v_1547 = rt_retain(vn_t5349);
vn_t5350 = 1;
{
{ VN_OWN Val v_1548 = ({
VN_OWN Val vn_t5351 = rt_str_new("class", 5);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t5351});
});
{ VN_OWN Val v_1549 = ({
VN_OWN Val vn_t5352 = rt_retain(g_ctor_0);
rt_array_new(vn_t5352);
});
{ VN_OWN Val v_1550 = ({
VN_OWN Val vn_t5353 = rt_retain(g_ctor_0);
rt_call_top(fn_357_findClassParentArrowIdx, 1, (Val[]){vn_t5353});
});
{ VN_OWN Val v_1551 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5354 = rt_retain(v_1550);
VN_OWN Val vn_t5355 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t5354, vn_t5355)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1552 = ({
VN_OWN Val vn_t5356 = rt_retain(v_1549);
rt_call_top(fn_315_parseConstraintList, 1, (Val[]){vn_t5356});
});
({
VN_OWN Val vn_t5357 = rt_str_new("=>", 2);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5357});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1553 = ({
VN_OWN Val vn_t5358 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t5358});
});
{ VN_OWN Val v_1554 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5359 = rt_str_new("(", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5359});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5360 = rt_str_new("(", 1);
VN_OWN Val vn_t5361 = rt_str_new(")", 1);
rt_call_top(fn_296_skipBalancedFromCurrent, 2, (Val[]){vn_t5360, vn_t5361});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1555 = ({
VN_OWN Val vn_t5362 = rt_retain(g_ctor_0);
rt_array_new(vn_t5362);
});
{ VN_OWN Val v_1556 = ({
VN_OWN Val vn_t5363 = rt_retain(v_1555);
rt_call_top(fn_355_parseClassParams, 1, (Val[]){vn_t5363});
});
{ VN_OWN Val v_1557 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5364 = ({
VN_OWN Val vn_t5366 = rt_retain(v_1555);
rt_array_length(vn_t5366);
});
VN_OWN Val vn_t5365 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t5364, vn_t5365)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5367 = rt_str_new("class declarations require exactly one type parameter", 53);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5367});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1558 = ({
VN_OWN Val vn_t5368 = rt_str_new("where", 5);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t5368});
});
{ VN_OWN Val v_1559 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5369 = ({
VN_OWN Val vn_t5372 = ({
VN_OWN Val vn_t5371 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5371});
});
rt_retain(rt_rec_get(vn_t5372, 1));
});
VN_OWN Val vn_t5370 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t5369, vn_t5370)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5373 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5373});
})) : (({
VN_OWN Val vn_t5374 = rt_str_new("expected newline after class header", 35);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5374});
}));
});
{ VN_OWN Val v_1560 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5375 = ({
VN_OWN Val vn_t5378 = ({
VN_OWN Val vn_t5377 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5377});
});
rt_retain(rt_rec_get(vn_t5378, 1));
});
VN_OWN Val vn_t5376 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t5375, vn_t5376)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5379 = rt_str_new("expected indented method declarations after 'where'", 51);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5379});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1561 = ({
VN_OWN Val vn_t5380 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5380});
});
{ VN_OWN Val v_1562 = ({
VN_OWN Val vn_t5381 = rt_retain(g_ctor_0);
rt_array_new(vn_t5381);
});
{ VN_OWN Val v_1563 = ({
VN_OWN Val vn_t5382 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t5382});
});
{ VN_OWN Val v_1564 = ({
VN_OWN Val vn_t5383 = rt_retain(v_1562);
rt_call_top(fn_356_parseClassMethods, 1, (Val[]){vn_t5383});
});
{ VN_OWN Val v_1565 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5384 = ({
VN_OWN Val vn_t5387 = ({
VN_OWN Val vn_t5386 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5386});
});
rt_retain(rt_rec_get(vn_t5387, 1));
});
VN_OWN Val vn_t5385 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t5384, vn_t5385)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5388 = rt_str_new("unterminated class declaration", 30);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5388});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1566 = ({
VN_OWN Val vn_t5389 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5389});
});
vn_result = ({
VN_OWN Val vn_t5390 = rt_retain(g_ctor_98);
VN_OWN Val vn_t5391 = rt_retain(v_1553);
VN_OWN Val vn_t5392 = rt_retain(v_1555);
VN_OWN Val vn_t5393 = rt_retain(v_1549);
VN_OWN Val vn_t5394 = rt_retain(v_1562);
VN_OWN Val vn_t5395 = rt_retain(v_1546);
VN_OWN Val vn_t5396 = rt_retain(v_1547);
rt_alloc_rec(7, (const uint32_t[]){7, 10, 34, 77, 78, 64, 69}, (const Val[]){vn_t5390, vn_t5391, vn_t5392, vn_t5393, vn_t5394, vn_t5395, vn_t5396});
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
if (!vn_t5350) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_360_parseInstanceMethods(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5397 = rt_retain(args[0]);
int vn_t5398 = 0;
if (!vn_t5398) {
VN_OWN Val v_1567 = rt_retain(vn_t5397);
vn_t5398 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5399 = ({
VN_OWN Val vn_t5402 = ({
VN_OWN Val vn_t5401 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5401});
});
rt_retain(rt_rec_get(vn_t5402, 1));
});
VN_OWN Val vn_t5400 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t5399, vn_t5400)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5403 = ({
VN_OWN Val vn_t5406 = ({
VN_OWN Val vn_t5405 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5405});
});
rt_retain(rt_rec_get(vn_t5406, 1));
});
VN_OWN Val vn_t5404 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t5403, vn_t5404)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5407 = rt_str_new("unterminated instance declaration", 33);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t5407});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1568 = ({
VN_OWN Val vn_t5409 = ({
VN_OWN Val vn_t5408 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5408});
});
rt_retain(rt_rec_get(vn_t5409, 3));
});
{ VN_OWN Val v_1569 = ({
VN_OWN Val vn_t5410 = rt_retain(g_ctor_0);
rt_call_top(fn_369_parseDeclName, 1, (Val[]){vn_t5410});
});
{ VN_OWN Val v_1570 = ({
VN_OWN Val vn_t5411 = rt_retain(g_ctor_0);
rt_array_new(vn_t5411);
});
{ VN_OWN Val v_1571 = ({
VN_OWN Val vn_t5412 = rt_retain(v_1570);
rt_call_top(fn_397_parseClausePats, 1, (Val[]){vn_t5412});
});
{ VN_OWN Val v_1572 = ({
VN_OWN Val vn_t5413 = rt_str_new("=", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5413});
});
{ VN_OWN Val v_1573 = ({
VN_OWN Val vn_t5414 = rt_retain(g_ctor_0);
rt_call_top(fn_273_parseRhs, 1, (Val[]){vn_t5414});
});
{ VN_OWN Val v_1574 = ({
VN_OWN Val vn_t5415 = rt_retain(v_1567);
VN_OWN Val vn_t5416 = ({
VN_OWN Val vn_t5417 = rt_retain(v_1569);
VN_OWN Val vn_t5418 = rt_retain(v_1570);
VN_OWN Val vn_t5419 = rt_retain(v_1573);
VN_OWN Val vn_t5420 = rt_retain(v_1568);
rt_alloc_rec(4, (const uint32_t[]){79, 80, 81, 82}, (const Val[]){vn_t5417, vn_t5418, vn_t5419, vn_t5420});
});
(rt_array_push(vn_t5415, vn_t5416), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1575 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5421 = ({
VN_OWN Val vn_t5424 = ({
VN_OWN Val vn_t5423 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5423});
});
rt_retain(rt_rec_get(vn_t5424, 1));
});
VN_OWN Val vn_t5422 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t5421, vn_t5422)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5425 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5425});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1576 = ({
VN_OWN Val vn_t5426 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t5426});
});
Val vn_ta_0 = rt_retain(v_1567);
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
if (!vn_t5398) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_361_parseInstance(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5427 = rt_retain(args[0]);
VN_OWN Val vn_t5428 = rt_retain(args[1]);
int vn_t5429 = 0;
if (!vn_t5429) {
VN_OWN Val v_1577 = rt_retain(vn_t5427);
VN_OWN Val v_1578 = rt_retain(vn_t5428);
vn_t5429 = 1;
{
{ VN_OWN Val v_1579 = ({
VN_OWN Val vn_t5430 = rt_str_new("instance", 8);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t5430});
});
{ VN_OWN Val v_1580 = ({
VN_OWN Val vn_t5431 = rt_retain(g_ctor_0);
rt_call_top(fn_232_parseQualifiedName, 1, (Val[]){vn_t5431});
});
{ VN_OWN Val v_1581 = ({
VN_OWN Val vn_t5432 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t5432});
});
{ VN_OWN Val v_1582 = ({
VN_OWN Val vn_t5433 = rt_str_new("where", 5);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t5433});
});
{ VN_OWN Val v_1583 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5434 = ({
VN_OWN Val vn_t5437 = ({
VN_OWN Val vn_t5436 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5436});
});
rt_retain(rt_rec_get(vn_t5437, 1));
});
VN_OWN Val vn_t5435 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t5434, vn_t5435)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5438 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5438});
})) : (({
VN_OWN Val vn_t5439 = rt_str_new("expected newline after instance header", 38);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5439});
}));
});
{ VN_OWN Val v_1584 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5440 = ({
VN_OWN Val vn_t5443 = ({
VN_OWN Val vn_t5442 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5442});
});
rt_retain(rt_rec_get(vn_t5443, 1));
});
VN_OWN Val vn_t5441 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t5440, vn_t5441)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5444 = rt_str_new("expected indented method definitions after 'where'", 50);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5444});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1585 = ({
VN_OWN Val vn_t5445 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5445});
});
{ VN_OWN Val v_1586 = ({
VN_OWN Val vn_t5446 = rt_retain(g_ctor_0);
rt_array_new(vn_t5446);
});
{ VN_OWN Val v_1587 = ({
VN_OWN Val vn_t5447 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t5447});
});
{ VN_OWN Val v_1588 = ({
VN_OWN Val vn_t5448 = rt_retain(v_1586);
rt_call_top(fn_360_parseInstanceMethods, 1, (Val[]){vn_t5448});
});
{ VN_OWN Val v_1589 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5449 = ({
VN_OWN Val vn_t5452 = ({
VN_OWN Val vn_t5451 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5451});
});
rt_retain(rt_rec_get(vn_t5452, 1));
});
VN_OWN Val vn_t5450 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t5449, vn_t5450)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5453 = rt_str_new("unterminated instance declaration", 33);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5453});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1590 = ({
VN_OWN Val vn_t5454 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5454});
});
vn_result = ({
VN_OWN Val vn_t5455 = rt_retain(g_ctor_99);
VN_OWN Val vn_t5456 = rt_retain(v_1580);
VN_OWN Val vn_t5457 = rt_retain(v_1581);
VN_OWN Val vn_t5458 = rt_retain(v_1586);
VN_OWN Val vn_t5459 = rt_retain(v_1577);
VN_OWN Val vn_t5460 = rt_retain(v_1578);
rt_alloc_rec(6, (const uint32_t[]){7, 83, 84, 78, 64, 69}, (const Val[]){vn_t5455, vn_t5456, vn_t5457, vn_t5458, vn_t5459, vn_t5460});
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
if (!vn_t5429) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_362_parseRecordDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5461 = rt_retain(args[0]);
VN_OWN Val vn_t5462 = rt_retain(args[1]);
int vn_t5463 = 0;
if (!vn_t5463) {
VN_OWN Val v_1591 = rt_retain(vn_t5461);
VN_OWN Val v_1592 = rt_retain(vn_t5462);
vn_t5463 = 1;
{
{ VN_OWN Val v_1593 = ({
VN_OWN Val vn_t5464 = rt_str_new("record", 6);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t5464});
});
{ VN_OWN Val v_1594 = ({
VN_OWN Val vn_t5465 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t5465});
});
{ VN_OWN Val v_1595 = ({
VN_OWN Val vn_t5466 = rt_retain(g_ctor_0);
rt_array_new(vn_t5466);
});
{ VN_OWN Val v_1596 = ({
VN_OWN Val vn_t5467 = rt_retain(v_1595);
rt_call_top(fn_363_parseRecordHeader, 1, (Val[]){vn_t5467});
});
{ VN_OWN Val v_1597 = ({
VN_OWN Val vn_t5468 = rt_str_new("where", 5);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t5468});
});
{ VN_OWN Val v_1598 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5469 = ({
VN_OWN Val vn_t5472 = ({
VN_OWN Val vn_t5471 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5471});
});
rt_retain(rt_rec_get(vn_t5472, 1));
});
VN_OWN Val vn_t5470 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t5469, vn_t5470)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5473 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5473});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1599 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5474 = ({
VN_OWN Val vn_t5477 = ({
VN_OWN Val vn_t5476 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5476});
});
rt_retain(rt_rec_get(vn_t5477, 1));
});
VN_OWN Val vn_t5475 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t5474, vn_t5475)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5478 = rt_str_new("expected indented field block after 'where'", 43);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5478});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1600 = ({
VN_OWN Val vn_t5479 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5479});
});
{ VN_OWN Val v_1601 = ({
VN_OWN Val vn_t5480 = rt_retain(g_ctor_0);
rt_array_new(vn_t5480);
});
{ VN_OWN Val v_1602 = ({
VN_OWN Val vn_t5481 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t5481});
});
{ VN_OWN Val v_1603 = ({
VN_OWN Val vn_t5482 = rt_retain(v_1601);
rt_call_top(fn_365_parseRecordFieldsDecl, 1, (Val[]){vn_t5482});
});
{ VN_OWN Val v_1604 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5483 = ({
VN_OWN Val vn_t5486 = ({
VN_OWN Val vn_t5485 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5485});
});
rt_retain(rt_rec_get(vn_t5486, 1));
});
VN_OWN Val vn_t5484 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t5483, vn_t5484)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5487 = rt_str_new("unterminated record declaration", 31);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5487});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1605 = ({
VN_OWN Val vn_t5488 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5488});
});
vn_result = ({
VN_OWN Val vn_t5489 = rt_retain(g_ctor_93);
VN_OWN Val vn_t5490 = rt_retain(v_1594);
VN_OWN Val vn_t5491 = rt_retain(v_1595);
VN_OWN Val vn_t5492 = rt_retain(v_1601);
VN_OWN Val vn_t5493 = rt_retain(v_1591);
VN_OWN Val vn_t5494 = rt_retain(v_1592);
rt_alloc_rec(6, (const uint32_t[]){7, 10, 34, 13, 64, 69}, (const Val[]){vn_t5489, vn_t5490, vn_t5491, vn_t5492, vn_t5493, vn_t5494});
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
if (!vn_t5463) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_363_parseRecordHeader(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5495 = rt_retain(args[0]);
int vn_t5496 = 0;
if (!vn_t5496) {
VN_OWN Val v_1606 = rt_retain(vn_t5495);
vn_t5496 = 1;
{
{ VN_OWN Val v_1607 = ({
VN_OWN Val vn_t5497 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5497});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5498 = rt_str_new("where", 5);
rt_call_top(fn_213_isKw, 1, (Val[]){vn_t5498});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5499 = ({
VN_OWN Val vn_t5501 = rt_retain(v_1607);
rt_retain(rt_rec_get(vn_t5501, 1));
});
VN_OWN Val vn_t5500 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t5499, vn_t5500)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5502 = ({
VN_OWN Val vn_t5504 = rt_retain(v_1607);
rt_retain(rt_rec_get(vn_t5504, 1));
});
VN_OWN Val vn_t5503 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t5502, vn_t5503)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5505 = rt_str_new("(", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5505});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1608 = ({
VN_OWN Val vn_t5506 = rt_str_new("(", 1);
VN_OWN Val vn_t5507 = rt_str_new(")", 1);
rt_call_top(fn_332_findMatchingClose, 2, (Val[]){vn_t5506, vn_t5507});
});
{ VN_OWN Val v_1609 = ({
VN_OWN Val vn_t5508 = rt_int((int64_t)1LL);
VN_OWN Val vn_t5509 = ({
VN_OWN Val vn_t5510 = ({
VN_OWN Val vn_t5512 = rt_retain(v_1608);
VN_OWN Val vn_t5513 = rt_int((int64_t)0LL);
rt_array_get(vn_t5512, vn_t5513);
});
VN_OWN Val vn_t5511 = rt_int((int64_t)1LL);
rt_add(vn_t5510, vn_t5511);
});
rt_call_top(fn_204_pset, 2, (Val[]){vn_t5508, vn_t5509});
});
Val vn_ta_0 = rt_retain(v_1606);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5514 = rt_str_new("{", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5514});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1610 = ({
VN_OWN Val vn_t5515 = rt_str_new("{", 1);
VN_OWN Val vn_t5516 = rt_str_new("}", 1);
rt_call_top(fn_332_findMatchingClose, 2, (Val[]){vn_t5515, vn_t5516});
});
{ VN_OWN Val v_1611 = ({
VN_OWN Val vn_t5517 = rt_int((int64_t)1LL);
VN_OWN Val vn_t5518 = ({
VN_OWN Val vn_t5519 = ({
VN_OWN Val vn_t5521 = rt_retain(v_1610);
VN_OWN Val vn_t5522 = rt_int((int64_t)0LL);
rt_array_get(vn_t5521, vn_t5522);
});
VN_OWN Val vn_t5520 = rt_int((int64_t)1LL);
rt_add(vn_t5519, vn_t5520);
});
rt_call_top(fn_204_pset, 2, (Val[]){vn_t5517, vn_t5518});
});
Val vn_ta_0 = rt_retain(v_1606);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5523 = ({
VN_OWN Val vn_t5525 = rt_retain(v_1607);
rt_retain(rt_rec_get(vn_t5525, 1));
});
VN_OWN Val vn_t5524 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t5523, vn_t5524)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1612 = ({
VN_OWN Val vn_t5526 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5526});
});
{ VN_OWN Val v_1613 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5527 = ({
VN_OWN Val vn_t5528 = rt_retain(v_1607);
rt_retain(rt_rec_get(vn_t5528, 2));
});
rt_call_top(fn_225_isLowerIdent, 1, (Val[]){vn_t5527});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5529 = rt_retain(v_1606);
VN_OWN Val vn_t5530 = ({
VN_OWN Val vn_t5531 = rt_retain(v_1607);
rt_retain(rt_rec_get(vn_t5531, 2));
});
(rt_array_push(vn_t5529, vn_t5530), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_1606);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t5532 = ({
VN_OWN Val vn_t5533 = rt_str_new("unexpected token in record header: ", 35);
VN_OWN Val vn_t5534 = ({
VN_OWN Val vn_t5535 = rt_retain(v_1607);
rt_call_top(fn_211_describeTok, 1, (Val[]){vn_t5535});
});
rt_str_concat(vn_t5533, vn_t5534);
});
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t5532});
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
if (!vn_t5496) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_365_parseRecordFieldsDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5536 = rt_retain(args[0]);
int vn_t5537 = 0;
if (!vn_t5537) {
VN_OWN Val v_1618 = rt_retain(vn_t5536);
vn_t5537 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5538 = ({
VN_OWN Val vn_t5541 = ({
VN_OWN Val vn_t5540 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5540});
});
rt_retain(rt_rec_get(vn_t5541, 1));
});
VN_OWN Val vn_t5539 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t5538, vn_t5539)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5542 = ({
VN_OWN Val vn_t5545 = ({
VN_OWN Val vn_t5544 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5544});
});
rt_retain(rt_rec_get(vn_t5545, 1));
});
VN_OWN Val vn_t5543 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t5542, vn_t5543)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5546 = rt_str_new("unterminated record declaration", 31);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t5546});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1619 = ({
VN_OWN Val vn_t5548 = ({
VN_OWN Val vn_t5547 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5547});
});
rt_retain(rt_rec_get(vn_t5548, 3));
});
{ VN_OWN Val v_1620 = ({
VN_OWN Val vn_t5549 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t5549});
});
{ VN_OWN Val v_1621 = ({
VN_OWN Val vn_t5550 = rt_str_new(":", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5550});
});
{ VN_OWN Val v_1622 = ({
VN_OWN Val vn_t5551 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t5551});
});
{ VN_OWN Val v_1623 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5552 = ({
VN_OWN Val vn_t5555 = ({
VN_OWN Val vn_t5554 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5554});
});
rt_retain(rt_rec_get(vn_t5555, 1));
});
VN_OWN Val vn_t5553 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t5552, vn_t5553)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5556 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5556});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1624 = ({
VN_OWN Val vn_t5557 = rt_retain(v_1618);
VN_OWN Val vn_t5558 = ({
VN_OWN Val vn_t5559 = rt_retain(v_1620);
VN_OWN Val vn_t5560 = rt_retain(v_1622);
VN_OWN Val vn_t5561 = rt_retain(v_1619);
rt_alloc_rec(3, (const uint32_t[]){70, 71, 72}, (const Val[]){vn_t5559, vn_t5560, vn_t5561});
});
(rt_array_push(vn_t5557, vn_t5558), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1625 = ({
VN_OWN Val vn_t5562 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t5562});
});
Val vn_ta_0 = rt_retain(v_1618);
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
if (!vn_t5537) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_366_parseImport(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5563 = rt_retain(args[0]);
VN_OWN Val vn_t5564 = rt_retain(args[1]);
int vn_t5565 = 0;
if (!vn_t5565) {
VN_OWN Val v_1626 = rt_retain(vn_t5563);
VN_OWN Val v_1627 = rt_retain(vn_t5564);
vn_t5565 = 1;
{
{ VN_OWN Val v_1628 = ({
VN_OWN Val vn_t5566 = rt_str_new("import", 6);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t5566});
});
{ VN_OWN Val v_1629 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5567 = ({
VN_OWN Val vn_t5569 = rt_str_new("qualified", 9);
rt_call_top(fn_215_acceptKw, 1, (Val[]){vn_t5569});
});
VN_OWN Val vn_t5568 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5567, vn_t5568)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1630 = ({
VN_OWN Val vn_t5570 = rt_retain(g_ctor_0);
rt_call_top(fn_232_parseQualifiedName, 1, (Val[]){vn_t5570});
});
{ VN_OWN Val v_1631 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5571 = ({
VN_OWN Val vn_t5573 = rt_str_new("as", 2);
rt_call_top(fn_215_acceptKw, 1, (Val[]){vn_t5573});
});
VN_OWN Val vn_t5572 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5571, vn_t5572)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5574 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t5574});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_1632 = ({
VN_OWN Val vn_t5575 = rt_retain(g_ctor_0);
rt_array_new(vn_t5575);
});
{ VN_OWN Val v_1633 = ({
VN_OWN Val vn_t5576 = rt_retain(g_ctor_0);
rt_array_new(vn_t5576);
});
{ VN_OWN Val v_1634 = ({
VN_OWN Val vn_t5577 = rt_retain(v_1633);
VN_OWN Val vn_t5578 = rt_int((int64_t)0LL);
(rt_array_push(vn_t5577, vn_t5578), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1635 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5579 = ({
VN_OWN Val vn_t5581 = rt_str_new("(", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t5581});
});
VN_OWN Val vn_t5580 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5579, vn_t5580)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1636 = ({
VN_OWN Val vn_t5582 = rt_retain(v_1633);
VN_OWN Val vn_t5583 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5584 = rt_int((int64_t)1LL);
(rt_array_set(vn_t5582, vn_t5583, vn_t5584), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_1637 = ({
VN_OWN Val vn_t5585 = rt_retain(v_1632);
rt_call_top(fn_367_parseImportItems, 1, (Val[]){vn_t5585});
});
({
VN_OWN Val vn_t5586 = rt_str_new(")", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5586});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1638 = ({
VN_OWN Val vn_t5587 = rt_retain(g_ctor_0);
rt_call_top(fn_220_expectNewlineOpt, 1, (Val[]){vn_t5587});
});
vn_result = ({
VN_OWN Val vn_t5588 = rt_retain(g_ctor_91);
VN_OWN Val vn_t5589 = rt_retain(v_1630);
VN_OWN Val vn_t5590 = rt_retain(v_1631);
VN_OWN Val vn_t5591 = rt_retain(v_1629);
VN_OWN Val vn_t5592 = ({
VN_OWN Val vn_t5593 = rt_retain(v_1633);
VN_OWN Val vn_t5594 = rt_int((int64_t)0LL);
rt_array_get(vn_t5593, vn_t5594);
});
VN_OWN Val vn_t5595 = rt_retain(v_1632);
VN_OWN Val vn_t5596 = rt_retain(v_1626);
VN_OWN Val vn_t5597 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5598 = rt_retain(v_1627);
rt_alloc_rec(9, (const uint32_t[]){7, 85, 86, 87, 88, 17, 64, 89, 69}, (const Val[]){vn_t5588, vn_t5589, vn_t5590, vn_t5591, vn_t5592, vn_t5595, vn_t5596, vn_t5597, vn_t5598});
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
if (!vn_t5565) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_367_parseImportItems(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5599 = rt_retain(args[0]);
int vn_t5600 = 0;
if (!vn_t5600) {
VN_OWN Val v_1639 = rt_retain(vn_t5599);
vn_t5600 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5601 = rt_str_new(")", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5601});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1640 = ({
VN_OWN Val vn_t5602 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t5602});
});
{ VN_OWN Val v_1641 = ({
VN_OWN Val vn_t5603 = rt_retain(g_ctor_0);
rt_array_new(vn_t5603);
});
{ VN_OWN Val v_1642 = ({
VN_OWN Val vn_t5604 = rt_retain(v_1641);
VN_OWN Val vn_t5605 = rt_int((int64_t)0LL);
(rt_array_push(vn_t5604, vn_t5605), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1643 = ({
VN_OWN Val vn_t5606 = rt_retain(g_ctor_0);
rt_array_new(vn_t5606);
});
{ VN_OWN Val v_1644 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5607 = ({
VN_OWN Val vn_t5609 = rt_str_new("(", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t5609});
});
VN_OWN Val vn_t5608 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5607, vn_t5608)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5610 = rt_str_new("..", 2);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5610});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1645 = ({
VN_OWN Val vn_t5611 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5611});
});
({
VN_OWN Val v_1646 = ({
VN_OWN Val vn_t5612 = rt_retain(v_1641);
VN_OWN Val vn_t5613 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5614 = rt_int((int64_t)1LL);
(rt_array_set(vn_t5612, vn_t5613, vn_t5614), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t5615 = rt_str_new(")", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5615});
});
});
})) : (({
VN_OWN Val v_1647 = ({
VN_OWN Val vn_t5616 = rt_retain(v_1641);
VN_OWN Val vn_t5617 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5618 = rt_int((int64_t)2LL);
(rt_array_set(vn_t5616, vn_t5617, vn_t5618), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_1648 = ({
VN_OWN Val vn_t5619 = rt_retain(v_1643);
rt_call_top(fn_368_parseImportCtorList, 1, (Val[]){vn_t5619});
});
({
VN_OWN Val vn_t5620 = rt_str_new(")", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5620});
});
});
}));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1649 = ({
VN_OWN Val vn_t5621 = rt_retain(v_1639);
VN_OWN Val vn_t5622 = ({
VN_OWN Val vn_t5623 = rt_retain(v_1640);
VN_OWN Val vn_t5624 = ({
VN_OWN Val vn_t5625 = rt_retain(v_1641);
VN_OWN Val vn_t5626 = rt_int((int64_t)0LL);
rt_array_get(vn_t5625, vn_t5626);
});
VN_OWN Val vn_t5627 = rt_retain(v_1643);
rt_alloc_rec(3, (const uint32_t[]){90, 91, 92}, (const Val[]){vn_t5623, vn_t5624, vn_t5627});
});
(rt_array_push(vn_t5621, vn_t5622), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5628 = ({
VN_OWN Val vn_t5630 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t5630});
});
VN_OWN Val vn_t5629 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5628, vn_t5629)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1639);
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

}
if (!vn_t5600) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_368_parseImportCtorList(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5631 = rt_retain(args[0]);
int vn_t5632 = 0;
if (!vn_t5632) {
VN_OWN Val v_1650 = rt_retain(vn_t5631);
vn_t5632 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5633 = rt_str_new(")", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5633});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1651 = ({
VN_OWN Val vn_t5634 = rt_retain(v_1650);
VN_OWN Val vn_t5635 = ({
VN_OWN Val vn_t5636 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t5636});
});
(rt_array_push(vn_t5634, vn_t5635), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5637 = ({
VN_OWN Val vn_t5639 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t5639});
});
VN_OWN Val vn_t5638 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5637, vn_t5638)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1650);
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
if (!vn_t5632) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_369_parseDeclName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5640 = rt_retain(args[0]);
int vn_t5641 = 0;
if (!vn_t5641) {
if (rt_is_adt(vn_t5640) && rt_adt_tag(vn_t5640) == 0) {
vn_t5641 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5642 = rt_str_new("(", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5642});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1652 = ({
VN_OWN Val vn_t5643 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5643});
});
{ VN_OWN Val v_1653 = ({
VN_OWN Val vn_t5644 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5644});
});
{ VN_OWN Val v_1654 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5645 = ({
VN_OWN Val vn_t5647 = rt_retain(v_1653);
rt_retain(rt_rec_get(vn_t5647, 1));
});
VN_OWN Val vn_t5646 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_ne(vn_t5645, vn_t5646)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5648 = rt_str_new("expected operator name in parentheses", 37);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5648});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1655 = ({
VN_OWN Val vn_t5649 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5649});
});
{ VN_OWN Val v_1656 = ({
VN_OWN Val vn_t5650 = rt_str_new(")", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5650});
});
vn_result = ({
VN_OWN Val vn_t5651 = rt_retain(v_1653);
rt_retain(rt_rec_get(vn_t5651, 2));
});
goto vn_loop_done;

}

}

}

}

}

} else {
{
VN_OWN Val vn_t5652 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_218_expectIdent, 1, (Val[]){vn_t5652});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t5641) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_370_parseFixityDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5653 = rt_retain(args[0]);
VN_OWN Val vn_t5654 = rt_retain(args[1]);
VN_OWN Val vn_t5655 = rt_retain(args[2]);
int vn_t5656 = 0;
if (!vn_t5656) {
VN_OWN Val v_1657 = rt_retain(vn_t5653);
VN_OWN Val v_1658 = rt_retain(vn_t5654);
VN_OWN Val v_1659 = rt_retain(vn_t5655);
vn_t5656 = 1;
{
{ VN_OWN Val v_1660 = ({
VN_OWN Val vn_t5657 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5657});
});
{ VN_OWN Val v_1661 = ({
VN_OWN Val vn_t5658 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5658});
});
{ VN_OWN Val v_1662 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5659 = ({
VN_OWN Val vn_t5661 = rt_retain(v_1661);
rt_retain(rt_rec_get(vn_t5661, 1));
});
VN_OWN Val vn_t5660 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_ne(vn_t5659, vn_t5660)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5662 = rt_str_new("expected precedence in fixity declaration", 41);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5662});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1663 = ({
VN_OWN Val vn_t5663 = rt_retain(v_1661);
rt_retain(rt_rec_get(vn_t5663, 2));
});
{ VN_OWN Val v_1664 = ({
VN_OWN Val vn_t5664 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5664});
});
{ VN_OWN Val v_1665 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5665 = rt_retain(v_1659);
VN_OWN Val vn_t5666 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t5665, vn_t5666)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5667 = rt_retain(v_1659);
VN_OWN Val vn_t5668 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t5667, vn_t5668)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)2LL));
}));
});
{ VN_OWN Val v_1666 = ({
VN_OWN Val vn_t5669 = ({
VN_OWN Val vn_t5671 = rt_retain(v_1663);
VN_OWN Val vn_t5672 = rt_int((int64_t)4LL);
rt_mul(vn_t5671, vn_t5672);
});
VN_OWN Val vn_t5670 = rt_retain(v_1665);
rt_add(vn_t5669, vn_t5670);
});
{ VN_OWN Val v_1667 = ({
VN_OWN Val vn_t5673 = rt_retain(g_ctor_0);
rt_array_new(vn_t5673);
});
{ VN_OWN Val v_1668 = ({
VN_OWN Val vn_t5674 = rt_retain(v_1667);
VN_OWN Val vn_t5675 = rt_retain(v_1666);
rt_call_top(fn_371_parseFixityOpList, 2, (Val[]){vn_t5674, vn_t5675});
});
{ VN_OWN Val v_1669 = ({
VN_OWN Val vn_t5676 = rt_retain(g_ctor_0);
rt_call_top(fn_220_expectNewlineOpt, 1, (Val[]){vn_t5676});
});
vn_result = ({
VN_OWN Val vn_t5677 = rt_retain(g_ctor_97);
VN_OWN Val vn_t5678 = ({
VN_OWN Val vn_t5679 = rt_retain(v_1667);
VN_OWN Val vn_t5680 = rt_int((int64_t)0LL);
rt_array_get(vn_t5679, vn_t5680);
});
VN_OWN Val vn_t5681 = rt_retain(v_1667);
VN_OWN Val vn_t5682 = rt_retain(v_1663);
VN_OWN Val vn_t5683 = rt_retain(v_1665);
VN_OWN Val vn_t5684 = rt_retain(v_1657);
VN_OWN Val vn_t5685 = rt_retain(v_1658);
rt_alloc_rec(7, (const uint32_t[]){7, 10, 93, 94, 95, 64, 69}, (const Val[]){vn_t5677, vn_t5678, vn_t5681, vn_t5682, vn_t5683, vn_t5684, vn_t5685});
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
if (!vn_t5656) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_371_parseFixityOpList(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5686 = rt_retain(args[0]);
VN_OWN Val vn_t5687 = rt_retain(args[1]);
int vn_t5688 = 0;
if (!vn_t5688) {
VN_OWN Val v_1670 = rt_retain(vn_t5686);
VN_OWN Val v_1671 = rt_retain(vn_t5687);
vn_t5688 = 1;
{
{ VN_OWN Val v_1672 = ({
VN_OWN Val vn_t5689 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5689});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5690 = ({
VN_OWN Val vn_t5692 = rt_retain(v_1672);
rt_retain(rt_rec_get(vn_t5692, 1));
});
VN_OWN Val vn_t5691 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t5690, vn_t5691)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5693 = ({
VN_OWN Val vn_t5695 = rt_retain(v_1672);
rt_retain(rt_rec_get(vn_t5695, 1));
});
VN_OWN Val vn_t5694 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t5693, vn_t5694)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1673 = ({
VN_OWN Val vn_t5696 = rt_retain(v_1670);
VN_OWN Val vn_t5697 = ({
VN_OWN Val vn_t5698 = rt_retain(v_1672);
rt_retain(rt_rec_get(vn_t5698, 2));
});
(rt_array_push(vn_t5696, vn_t5697), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1674 = ({
VN_OWN Val vn_t5699 = get_12_gFixities();
VN_OWN Val vn_t5700 = ({
VN_OWN Val vn_t5701 = rt_retain(v_1672);
rt_retain(rt_rec_get(vn_t5701, 2));
});
VN_OWN Val vn_t5702 = rt_retain(v_1671);
(rt_map_set(vn_t5699, vn_t5700, vn_t5702), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1675 = ({
VN_OWN Val vn_t5703 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5703});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5704 = ({
VN_OWN Val vn_t5706 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t5706});
});
VN_OWN Val vn_t5705 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5704, vn_t5705)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1670);
Val vn_ta_1 = rt_retain(v_1671);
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
VN_OWN Val vn_t5707 = rt_str_new("expected operator name in fixity declaration", 44);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t5707});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t5688) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_372_parseHeaderTail(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5708 = rt_retain(args[0]);
VN_OWN Val vn_t5709 = rt_retain(args[1]);
VN_OWN Val vn_t5710 = rt_retain(args[2]);
int vn_t5711 = 0;
if (!vn_t5711) {
VN_OWN Val v_1676 = rt_retain(vn_t5708);
VN_OWN Val v_1677 = rt_retain(vn_t5709);
VN_OWN Val v_1678 = rt_retain(vn_t5710);
vn_t5711 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5712 = rt_str_new(":", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5712});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1679 = ({
VN_OWN Val vn_t5713 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5713});
});
{ VN_OWN Val v_1680 = ({
VN_OWN Val vn_t5714 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t5714});
});
{ VN_OWN Val v_1681 = ({
VN_OWN Val vn_t5715 = rt_retain(g_ctor_0);
rt_call_top(fn_220_expectNewlineOpt, 1, (Val[]){vn_t5715});
});
vn_result = ({
VN_OWN Val vn_t5716 = rt_retain(g_ctor_94);
VN_OWN Val vn_t5717 = rt_retain(v_1676);
VN_OWN Val vn_t5718 = rt_retain(v_1680);
VN_OWN Val vn_t5719 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5720 = rt_retain(v_1677);
VN_OWN Val vn_t5721 = rt_retain(v_1678);
rt_alloc_rec(6, (const uint32_t[]){7, 10, 96, 97, 64, 69}, (const Val[]){vn_t5716, vn_t5717, vn_t5718, vn_t5719, vn_t5720, vn_t5721});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_1682 = ({
VN_OWN Val vn_t5722 = rt_retain(g_ctor_0);
rt_array_new(vn_t5722);
});
{ VN_OWN Val v_1683 = ({
VN_OWN Val vn_t5723 = rt_retain(v_1682);
rt_call_top(fn_397_parseClausePats, 1, (Val[]){vn_t5723});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5724 = rt_str_new("|", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5724});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1684 = ({
VN_OWN Val vn_t5725 = rt_retain(g_ctor_0);
rt_array_new(vn_t5725);
});
{ VN_OWN Val v_1685 = ({
VN_OWN Val vn_t5726 = rt_retain(v_1684);
VN_OWN Val vn_t5727 = rt_int((int64_t)0LL);
rt_call_top(fn_373_parseGuardLines, 2, (Val[]){vn_t5726, vn_t5727});
});
{ VN_OWN Val v_1686 = ({
VN_OWN Val vn_t5728 = rt_retain(v_1684);
rt_call_top(fn_374_buildGuardedExpr, 1, (Val[]){vn_t5728});
});
vn_result = ({
VN_OWN Val vn_t5729 = rt_retain(g_ctor_95);
VN_OWN Val vn_t5730 = rt_retain(v_1676);
VN_OWN Val vn_t5731 = rt_retain(v_1682);
VN_OWN Val vn_t5732 = rt_retain(v_1686);
VN_OWN Val vn_t5733 = rt_retain(v_1677);
VN_OWN Val vn_t5734 = rt_retain(v_1678);
rt_alloc_rec(6, (const uint32_t[]){7, 10, 98, 33, 64, 69}, (const Val[]){vn_t5729, vn_t5730, vn_t5731, vn_t5732, vn_t5733, vn_t5734});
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
VN_OWN Val vn_t5735 = ({
VN_OWN Val vn_t5738 = ({
VN_OWN Val vn_t5737 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5737});
});
rt_retain(rt_rec_get(vn_t5738, 1));
});
VN_OWN Val vn_t5736 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t5735, vn_t5736)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5739 = ({
VN_OWN Val vn_t5742 = ({
VN_OWN Val vn_t5741 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t5741});
});
rt_retain(rt_rec_get(vn_t5742, 1));
});
VN_OWN Val vn_t5740 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t5739, vn_t5740)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5743 = ({
VN_OWN Val vn_t5746 = ({
VN_OWN Val vn_t5745 = rt_int((int64_t)2LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t5745});
});
rt_retain(rt_rec_get(vn_t5746, 1));
});
VN_OWN Val vn_t5744 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t5743, vn_t5744)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5747 = ({
VN_OWN Val vn_t5750 = ({
VN_OWN Val vn_t5749 = rt_int((int64_t)2LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t5749});
});
rt_retain(rt_rec_get(vn_t5750, 2));
});
VN_OWN Val vn_t5748 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t5747, vn_t5748)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1687 = ({
VN_OWN Val vn_t5751 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5751});
});
{ VN_OWN Val v_1688 = ({
VN_OWN Val vn_t5752 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5752});
});
{ VN_OWN Val v_1689 = ({
VN_OWN Val vn_t5753 = rt_retain(g_ctor_0);
rt_array_new(vn_t5753);
});
{ VN_OWN Val v_1690 = ({
VN_OWN Val vn_t5754 = rt_retain(v_1689);
VN_OWN Val vn_t5755 = rt_int((int64_t)1LL);
rt_call_top(fn_373_parseGuardLines, 2, (Val[]){vn_t5754, vn_t5755});
});
{ VN_OWN Val v_1691 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5756 = ({
VN_OWN Val vn_t5759 = ({
VN_OWN Val vn_t5758 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5758});
});
rt_retain(rt_rec_get(vn_t5759, 1));
});
VN_OWN Val vn_t5757 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t5756, vn_t5757)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5760 = rt_str_new("unterminated guarded clause", 27);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5760});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1692 = ({
VN_OWN Val vn_t5761 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5761});
});
{ VN_OWN Val v_1693 = ({
VN_OWN Val vn_t5762 = rt_retain(v_1689);
rt_call_top(fn_374_buildGuardedExpr, 1, (Val[]){vn_t5762});
});
vn_result = ({
VN_OWN Val vn_t5763 = rt_retain(g_ctor_95);
VN_OWN Val vn_t5764 = rt_retain(v_1676);
VN_OWN Val vn_t5765 = rt_retain(v_1682);
VN_OWN Val vn_t5766 = rt_retain(v_1693);
VN_OWN Val vn_t5767 = rt_retain(v_1677);
VN_OWN Val vn_t5768 = rt_retain(v_1678);
rt_alloc_rec(6, (const uint32_t[]){7, 10, 98, 33, 64, 69}, (const Val[]){vn_t5763, vn_t5764, vn_t5765, vn_t5766, vn_t5767, vn_t5768});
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
{ VN_OWN Val v_1694 = ({
VN_OWN Val vn_t5769 = rt_str_new("=", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5769});
});
{ VN_OWN Val v_1695 = ({
VN_OWN Val vn_t5770 = rt_retain(g_ctor_0);
rt_call_top(fn_273_parseRhs, 1, (Val[]){vn_t5770});
});
{ VN_OWN Val v_1696 = ({
VN_OWN Val vn_t5771 = rt_retain(v_1695);
rt_call_top(fn_274_parseClauseWhere, 1, (Val[]){vn_t5771});
});
vn_result = ({
VN_OWN Val vn_t5772 = rt_retain(g_ctor_95);
VN_OWN Val vn_t5773 = rt_retain(v_1676);
VN_OWN Val vn_t5774 = rt_retain(v_1682);
VN_OWN Val vn_t5775 = rt_retain(v_1696);
VN_OWN Val vn_t5776 = rt_retain(v_1677);
VN_OWN Val vn_t5777 = rt_retain(v_1678);
rt_alloc_rec(6, (const uint32_t[]){7, 10, 98, 33, 64, 69}, (const Val[]){vn_t5772, vn_t5773, vn_t5774, vn_t5775, vn_t5776, vn_t5777});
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
if (!vn_t5711) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_373_parseGuardLines(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5778 = rt_retain(args[0]);
VN_OWN Val vn_t5779 = rt_retain(args[1]);
int vn_t5780 = 0;
if (!vn_t5780) {
VN_OWN Val v_1697 = rt_retain(vn_t5778);
VN_OWN Val v_1698 = rt_retain(vn_t5779);
vn_t5780 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5781 = rt_str_new("|", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t5781});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1699 = ({
VN_OWN Val vn_t5782 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5782});
});
{ VN_OWN Val v_1700 = ({
VN_OWN Val vn_t5783 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t5783});
});
{ VN_OWN Val v_1701 = ({
VN_OWN Val vn_t5784 = rt_str_new("=", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5784});
});
{ VN_OWN Val v_1702 = ({
VN_OWN Val vn_t5785 = rt_retain(g_ctor_0);
rt_call_top(fn_273_parseRhs, 1, (Val[]){vn_t5785});
});
{ VN_OWN Val v_1703 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5786 = ({
VN_OWN Val vn_t5788 = rt_retain(v_1700);
rt_retain(rt_rec_get(vn_t5788, 7));
});
VN_OWN Val vn_t5787 = rt_retain(g_ctor_30);
rt_retain(vn_bool(rt_eq(vn_t5786, vn_t5787)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5789 = ({
VN_OWN Val vn_t5791 = rt_retain(v_1700);
rt_retain(rt_rec_get(vn_t5791, 10));
});
VN_OWN Val vn_t5790 = rt_str_new("otherwise", 9);
rt_retain(vn_bool(rt_eq(vn_t5789, vn_t5790)));
})) : rt_retain(g_ctor_1);
});
{ VN_OWN Val v_1704 = ({
VN_OWN Val vn_t5792 = rt_retain(v_1697);
VN_OWN Val vn_t5793 = ({
VN_OWN Val vn_t5794 = rt_retain(v_1700);
VN_OWN Val vn_t5795 = rt_retain(v_1702);
VN_OWN Val vn_t5796 = rt_retain(v_1703);
rt_alloc_rec(3, (const uint32_t[]){99, 100, 101}, (const Val[]){vn_t5794, vn_t5795, vn_t5796});
});
(rt_array_push(vn_t5792, vn_t5793), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1705 = ({
VN_OWN Val vn_t5797 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t5797});
});
{ VN_OWN Val v_1706 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5798 = rt_retain(v_1698);
VN_OWN Val vn_t5799 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5798, vn_t5799)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5800 = ({
VN_OWN Val vn_t5803 = ({
VN_OWN Val vn_t5802 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5802});
});
rt_retain(rt_rec_get(vn_t5803, 1));
});
VN_OWN Val vn_t5801 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t5800, vn_t5801)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5804 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5804});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_1697);
Val vn_ta_1 = rt_retain(v_1698);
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
if (!vn_t5780) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_374_buildGuardedExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5805 = rt_retain(args[0]);
int vn_t5806 = 0;
if (!vn_t5806) {
VN_OWN Val v_1707 = rt_retain(vn_t5805);
vn_t5806 = 1;
{
{
VN_OWN Val vn_t5807 = rt_retain(v_1707);
VN_OWN Val vn_t5808 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5809 = ({
VN_OWN Val vn_t5810 = rt_retain(v_1707);
rt_array_length(vn_t5810);
});
vn_result = rt_tail_make(fn_375_buildGuardedExprGo, 3, (Val[]){vn_t5807, vn_t5808, vn_t5809});
}
goto vn_loop_done;

}

}
if (!vn_t5806) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_375_buildGuardedExprGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5811 = rt_retain(args[0]);
VN_OWN Val vn_t5812 = rt_retain(args[1]);
VN_OWN Val vn_t5813 = rt_retain(args[2]);
int vn_t5814 = 0;
if (!vn_t5814) {
VN_OWN Val v_1708 = rt_retain(vn_t5811);
VN_OWN Val v_1709 = rt_retain(vn_t5812);
VN_OWN Val v_1710 = rt_retain(vn_t5813);
vn_t5814 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5815 = rt_retain(v_1709);
VN_OWN Val vn_t5816 = rt_retain(v_1710);
rt_retain(vn_bool(rt_ge(vn_t5815, vn_t5816)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1711 = ({
VN_OWN Val vn_t5817 = rt_retain(g_ctor_0);
rt_array_new(vn_t5817);
});
{ VN_OWN Val v_1712 = ({
VN_OWN Val vn_t5818 = rt_retain(v_1711);
VN_OWN Val vn_t5819 = ({
VN_OWN Val vn_t5820 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5821 = rt_str_new("guard clause failed", 19);
rt_alloc_rec(2, (const uint32_t[]){5, 6}, (const Val[]){vn_t5820, vn_t5821});
});
(rt_array_push(vn_t5818, vn_t5819), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1713 = ({
VN_OWN Val vn_t5822 = rt_retain(g_ctor_0);
rt_array_new(vn_t5822);
});
{ VN_OWN Val v_1714 = ({
VN_OWN Val vn_t5823 = rt_retain(v_1713);
VN_OWN Val vn_t5824 = ({
VN_OWN Val vn_t5825 = rt_retain(g_ctor_29);
VN_OWN Val vn_t5826 = rt_retain(v_1711);
rt_alloc_rec(2, (const uint32_t[]){7, 35}, (const Val[]){vn_t5825, vn_t5826});
});
(rt_array_push(vn_t5823, vn_t5824), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t5827 = rt_retain(g_ctor_31);
VN_OWN Val vn_t5828 = ({
VN_OWN Val vn_t5829 = rt_retain(g_ctor_30);
VN_OWN Val vn_t5830 = rt_str_new("__vn_panic", 10);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t5829, vn_t5830});
});
VN_OWN Val vn_t5831 = rt_retain(v_1713);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t5827, vn_t5828, vn_t5831});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_1715 = ({
VN_OWN Val vn_t5832 = rt_retain(v_1708);
VN_OWN Val vn_t5833 = rt_retain(v_1709);
rt_array_get(vn_t5832, vn_t5833);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5834 = rt_retain(v_1715);
rt_retain(rt_rec_get(vn_t5834, 101));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5835 = rt_retain(v_1715);
rt_retain(rt_rec_get(vn_t5835, 100));
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t5836 = rt_retain(g_ctor_34);
VN_OWN Val vn_t5837 = ({
VN_OWN Val vn_t5838 = rt_retain(v_1715);
rt_retain(rt_rec_get(vn_t5838, 99));
});
VN_OWN Val vn_t5839 = ({
VN_OWN Val vn_t5840 = rt_retain(v_1715);
rt_retain(rt_rec_get(vn_t5840, 100));
});
VN_OWN Val vn_t5841 = ({
VN_OWN Val vn_t5842 = rt_retain(v_1708);
VN_OWN Val vn_t5843 = ({
VN_OWN Val vn_t5844 = rt_retain(v_1709);
VN_OWN Val vn_t5845 = rt_int((int64_t)1LL);
rt_add(vn_t5844, vn_t5845);
});
VN_OWN Val vn_t5846 = rt_retain(v_1710);
rt_call_top(fn_375_buildGuardedExprGo, 3, (Val[]){vn_t5842, vn_t5843, vn_t5846});
});
rt_alloc_rec(4, (const uint32_t[]){7, 36, 37, 38}, (const Val[]){vn_t5836, vn_t5837, vn_t5839, vn_t5841});
});
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t5814) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_376_parseTopDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5847 = rt_retain(args[0]);
int vn_t5848 = 0;
if (!vn_t5848) {
if (rt_is_adt(vn_t5847) && rt_adt_tag(vn_t5847) == 0) {
vn_t5848 = 1;
{
{ VN_OWN Val v_1716 = ({
VN_OWN Val vn_t5849 = rt_retain(g_ctor_0);
rt_array_new(vn_t5849);
});
{ VN_OWN Val v_1717 = ({
VN_OWN Val vn_t5850 = rt_retain(v_1716);
VN_OWN Val vn_t5851 = rt_int((int64_t)0LL);
(rt_array_push(vn_t5850, vn_t5851), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1718 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5852 = ({
VN_OWN Val vn_t5854 = rt_str_new("export", 6);
rt_call_top(fn_215_acceptKw, 1, (Val[]){vn_t5854});
});
VN_OWN Val vn_t5853 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5852, vn_t5853)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5855 = rt_retain(v_1716);
VN_OWN Val vn_t5856 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5857 = rt_int((int64_t)1LL);
(rt_array_set(vn_t5855, vn_t5856, vn_t5857), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1719 = ({
VN_OWN Val vn_t5858 = rt_retain(v_1716);
VN_OWN Val vn_t5859 = rt_int((int64_t)0LL);
rt_array_get(vn_t5858, vn_t5859);
});
{ VN_OWN Val v_1720 = ({
VN_OWN Val vn_t5860 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t5860});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5861 = ({
VN_OWN Val vn_t5863 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5863, 1));
});
VN_OWN Val vn_t5862 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t5861, vn_t5862)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5864 = ({
VN_OWN Val vn_t5866 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5866, 2));
});
VN_OWN Val vn_t5865 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t5864, vn_t5865)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1721 = ({
VN_OWN Val vn_t5867 = rt_retain(g_ctor_0);
rt_call_top(fn_369_parseDeclName, 1, (Val[]){vn_t5867});
});
{
VN_OWN Val vn_t5868 = rt_retain(v_1721);
VN_OWN Val vn_t5869 = rt_retain(v_1719);
VN_OWN Val vn_t5870 = ({
VN_OWN Val vn_t5871 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5871, 3));
});
vn_result = rt_tail_make(fn_372_parseHeaderTail, 3, (Val[]){vn_t5868, vn_t5869, vn_t5870});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_1722 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5872 = ({
VN_OWN Val vn_t5874 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5874, 1));
});
VN_OWN Val vn_t5873 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_ne(vn_t5872, vn_t5873)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5875 = ({
VN_OWN Val vn_t5876 = rt_str_new("expected declaration, got ", 26);
VN_OWN Val vn_t5877 = ({
VN_OWN Val vn_t5878 = rt_retain(v_1720);
rt_call_top(fn_211_describeTok, 1, (Val[]){vn_t5878});
});
rt_str_concat(vn_t5876, vn_t5877);
});
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5875});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1723 = ({
VN_OWN Val vn_t5879 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5879, 2));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5880 = rt_retain(v_1723);
VN_OWN Val vn_t5881 = rt_str_new("import", 6);
rt_retain(vn_bool(rt_eq(vn_t5880, vn_t5881)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5882 = rt_retain(v_1719);
VN_OWN Val vn_t5883 = ({
VN_OWN Val vn_t5884 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5884, 3));
});
vn_result = rt_tail_make(fn_366_parseImport, 2, (Val[]){vn_t5882, vn_t5883});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5885 = rt_retain(v_1723);
VN_OWN Val vn_t5886 = rt_str_new("module", 6);
rt_retain(vn_bool(rt_eq(vn_t5885, vn_t5886)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1724 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5887 = rt_retain(v_1719);
VN_OWN Val vn_t5888 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t5887, vn_t5888)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5889 = rt_str_new("'module' is only valid after 'export'", 37);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t5889});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1725 = ({
VN_OWN Val vn_t5890 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5890});
});
{ VN_OWN Val v_1726 = ({
VN_OWN Val vn_t5891 = rt_retain(g_ctor_0);
rt_call_top(fn_232_parseQualifiedName, 1, (Val[]){vn_t5891});
});
{ VN_OWN Val v_1727 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5892 = ({
VN_OWN Val vn_t5894 = rt_str_new("as", 2);
rt_call_top(fn_215_acceptKw, 1, (Val[]){vn_t5894});
});
VN_OWN Val vn_t5893 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5892, vn_t5893)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5895 = rt_retain(g_ctor_0);
rt_call_top(fn_232_parseQualifiedName, 1, (Val[]){vn_t5895});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_1728 = ({
VN_OWN Val vn_t5896 = rt_retain(g_ctor_0);
rt_call_top(fn_220_expectNewlineOpt, 1, (Val[]){vn_t5896});
});
vn_result = ({
VN_OWN Val vn_t5897 = rt_retain(g_ctor_91);
VN_OWN Val vn_t5898 = rt_retain(v_1726);
VN_OWN Val vn_t5899 = rt_retain(v_1727);
VN_OWN Val vn_t5900 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5901 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5902 = ({
VN_OWN Val vn_t5903 = rt_retain(g_ctor_0);
rt_array_new(vn_t5903);
});
VN_OWN Val vn_t5904 = rt_int((int64_t)1LL);
VN_OWN Val vn_t5905 = rt_int((int64_t)1LL);
VN_OWN Val vn_t5906 = ({
VN_OWN Val vn_t5907 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5907, 3));
});
rt_alloc_rec(9, (const uint32_t[]){7, 85, 86, 87, 88, 17, 64, 89, 69}, (const Val[]){vn_t5897, vn_t5898, vn_t5899, vn_t5900, vn_t5901, vn_t5902, vn_t5904, vn_t5905, vn_t5906});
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
VN_OWN Val vn_t5908 = rt_retain(v_1723);
VN_OWN Val vn_t5909 = rt_str_new("data", 4);
rt_retain(vn_bool(rt_eq(vn_t5908, vn_t5909)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5910 = rt_retain(v_1723);
VN_OWN Val vn_t5911 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t5910, vn_t5911)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5912 = rt_retain(v_1719);
VN_OWN Val vn_t5913 = rt_retain(v_1723);
VN_OWN Val vn_t5914 = ({
VN_OWN Val vn_t5915 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5915, 3));
});
vn_result = rt_tail_make(fn_339_parseData, 3, (Val[]){vn_t5912, vn_t5913, vn_t5914});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5916 = rt_retain(v_1723);
VN_OWN Val vn_t5917 = rt_str_new("record", 6);
rt_retain(vn_bool(rt_eq(vn_t5916, vn_t5917)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5918 = rt_retain(v_1719);
VN_OWN Val vn_t5919 = ({
VN_OWN Val vn_t5920 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5920, 3));
});
vn_result = rt_tail_make(fn_362_parseRecordDecl, 2, (Val[]){vn_t5918, vn_t5919});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5921 = rt_retain(v_1723);
VN_OWN Val vn_t5922 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t5921, vn_t5922)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5923 = rt_retain(v_1719);
VN_OWN Val vn_t5924 = ({
VN_OWN Val vn_t5925 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5925, 3));
});
VN_OWN Val vn_t5926 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_382_parseEffect, 3, (Val[]){vn_t5923, vn_t5924, vn_t5926});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5927 = rt_retain(v_1723);
VN_OWN Val vn_t5928 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t5927, vn_t5928)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5929 = ({
VN_OWN Val vn_t5932 = ({
VN_OWN Val vn_t5931 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t5931});
});
rt_retain(rt_rec_get(vn_t5932, 1));
});
VN_OWN Val vn_t5930 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t5929, vn_t5930)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5933 = ({
VN_OWN Val vn_t5936 = ({
VN_OWN Val vn_t5935 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t5935});
});
rt_retain(rt_rec_get(vn_t5936, 2));
});
VN_OWN Val vn_t5934 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t5933, vn_t5934)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1729 = ({
VN_OWN Val vn_t5937 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5937});
});
{
VN_OWN Val vn_t5938 = rt_retain(v_1719);
VN_OWN Val vn_t5939 = ({
VN_OWN Val vn_t5940 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5940, 3));
});
VN_OWN Val vn_t5941 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_382_parseEffect, 3, (Val[]){vn_t5938, vn_t5939, vn_t5941});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5942 = rt_retain(v_1723);
VN_OWN Val vn_t5943 = rt_str_new("axiom", 5);
rt_retain(vn_bool(rt_eq(vn_t5942, vn_t5943)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1730 = ({
VN_OWN Val vn_t5944 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t5944});
});
{ VN_OWN Val v_1731 = ({
VN_OWN Val vn_t5945 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t5945});
});
{ VN_OWN Val v_1732 = ({
VN_OWN Val vn_t5946 = rt_str_new(":", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t5946});
});
{ VN_OWN Val v_1733 = ({
VN_OWN Val vn_t5947 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t5947});
});
{ VN_OWN Val v_1734 = ({
VN_OWN Val vn_t5948 = rt_retain(g_ctor_0);
rt_call_top(fn_220_expectNewlineOpt, 1, (Val[]){vn_t5948});
});
vn_result = ({
VN_OWN Val vn_t5949 = rt_retain(g_ctor_94);
VN_OWN Val vn_t5950 = rt_retain(v_1731);
VN_OWN Val vn_t5951 = rt_retain(v_1733);
VN_OWN Val vn_t5952 = rt_int((int64_t)1LL);
VN_OWN Val vn_t5953 = rt_retain(v_1719);
VN_OWN Val vn_t5954 = ({
VN_OWN Val vn_t5955 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5955, 3));
});
rt_alloc_rec(6, (const uint32_t[]){7, 10, 96, 97, 64, 69}, (const Val[]){vn_t5949, vn_t5950, vn_t5951, vn_t5952, vn_t5953, vn_t5954});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5956 = rt_retain(v_1723);
VN_OWN Val vn_t5957 = rt_str_new("type", 4);
rt_retain(vn_bool(rt_eq(vn_t5956, vn_t5957)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5958 = rt_retain(v_1719);
VN_OWN Val vn_t5959 = ({
VN_OWN Val vn_t5960 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5960, 3));
});
vn_result = rt_tail_make(fn_352_parseTypeAlias, 2, (Val[]){vn_t5958, vn_t5959});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5961 = rt_retain(v_1723);
VN_OWN Val vn_t5962 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t5961, vn_t5962)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5963 = rt_retain(v_1723);
VN_OWN Val vn_t5964 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t5963, vn_t5964)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5965 = rt_retain(v_1723);
VN_OWN Val vn_t5966 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t5965, vn_t5966)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5967 = rt_retain(v_1719);
VN_OWN Val vn_t5968 = ({
VN_OWN Val vn_t5969 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5969, 3));
});
VN_OWN Val vn_t5970 = rt_retain(v_1723);
vn_result = rt_tail_make(fn_370_parseFixityDecl, 3, (Val[]){vn_t5967, vn_t5968, vn_t5970});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5971 = rt_retain(v_1723);
VN_OWN Val vn_t5972 = rt_str_new("class", 5);
rt_retain(vn_bool(rt_eq(vn_t5971, vn_t5972)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5973 = rt_retain(v_1719);
VN_OWN Val vn_t5974 = ({
VN_OWN Val vn_t5975 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5975, 3));
});
vn_result = rt_tail_make(fn_359_parseClass, 2, (Val[]){vn_t5973, vn_t5974});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5976 = rt_retain(v_1723);
VN_OWN Val vn_t5977 = rt_str_new("instance", 8);
rt_retain(vn_bool(rt_eq(vn_t5976, vn_t5977)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5978 = rt_retain(v_1719);
VN_OWN Val vn_t5979 = ({
VN_OWN Val vn_t5980 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5980, 3));
});
vn_result = rt_tail_make(fn_361_parseInstance, 2, (Val[]){vn_t5978, vn_t5979});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5981 = rt_retain(v_1723);
VN_OWN Val vn_t5982 = rt_str_new("handler", 7);
rt_retain(vn_bool(rt_eq(vn_t5981, vn_t5982)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5983 = rt_str_new("'handler' declarations are not part of the B0 subset", 52);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t5983});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1735 = ({
VN_OWN Val vn_t5984 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t5984});
});
{
VN_OWN Val vn_t5985 = rt_retain(v_1735);
VN_OWN Val vn_t5986 = rt_retain(v_1719);
VN_OWN Val vn_t5987 = ({
VN_OWN Val vn_t5988 = rt_retain(v_1720);
rt_retain(rt_rec_get(vn_t5988, 3));
});
vn_result = rt_tail_make(fn_372_parseHeaderTail, 3, (Val[]){vn_t5985, vn_t5986, vn_t5987});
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
if (!vn_t5848) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_377_nameHasUpper(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5989 = rt_retain(args[0]);
int vn_t5990 = 0;
if (!vn_t5990) {
VN_OWN Val v_1736 = rt_retain(vn_t5989);
vn_t5990 = 1;
{
{
VN_OWN Val vn_t5991 = rt_retain(v_1736);
VN_OWN Val vn_t5992 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5993 = ({
VN_OWN Val vn_t5994 = rt_retain(v_1736);
rt_str_length(vn_t5994);
});
vn_result = rt_tail_make(fn_378_nameHasUpperGo, 3, (Val[]){vn_t5991, vn_t5992, vn_t5993});
}
goto vn_loop_done;

}

}
if (!vn_t5990) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_378_nameHasUpperGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5995 = rt_retain(args[0]);
VN_OWN Val vn_t5996 = rt_retain(args[1]);
VN_OWN Val vn_t5997 = rt_retain(args[2]);
int vn_t5998 = 0;
if (!vn_t5998) {
VN_OWN Val v_1737 = rt_retain(vn_t5995);
VN_OWN Val v_1738 = rt_retain(vn_t5996);
VN_OWN Val v_1739 = rt_retain(vn_t5997);
vn_t5998 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5999 = rt_retain(v_1738);
VN_OWN Val vn_t6000 = rt_retain(v_1739);
rt_retain(vn_bool(rt_ge(vn_t5999, vn_t6000)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1740 = ({
VN_OWN Val vn_t6001 = rt_retain(v_1737);
VN_OWN Val vn_t6002 = rt_retain(v_1738);
rt_str_at(vn_t6001, vn_t6002);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6003 = rt_retain(v_1740);
VN_OWN Val vn_t6004 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t6003, vn_t6004)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6005 = rt_retain(v_1740);
VN_OWN Val vn_t6006 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t6005, vn_t6006)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1737);
Val vn_ta_1 = ({
VN_OWN Val vn_t6007 = rt_retain(v_1738);
VN_OWN Val vn_t6008 = rt_int((int64_t)1LL);
rt_add(vn_t6007, vn_t6008);
});
Val vn_ta_2 = rt_retain(v_1739);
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
if (!vn_t5998) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_379_skipToNewline(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6009 = rt_retain(args[0]);
int vn_t6010 = 0;
if (!vn_t6010) {
if (rt_is_adt(vn_t6009) && rt_adt_tag(vn_t6009) == 0) {
vn_t6010 = 1;
{
{ VN_OWN Val v_1741 = ({
VN_OWN Val vn_t6011 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6011});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6012 = ({
VN_OWN Val vn_t6014 = rt_retain(v_1741);
rt_retain(rt_rec_get(vn_t6014, 1));
});
VN_OWN Val vn_t6013 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t6012, vn_t6013)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6015 = ({
VN_OWN Val vn_t6017 = rt_retain(v_1741);
rt_retain(rt_rec_get(vn_t6017, 1));
});
VN_OWN Val vn_t6016 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t6015, vn_t6016)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6018 = ({
VN_OWN Val vn_t6020 = rt_retain(v_1741);
rt_retain(rt_rec_get(vn_t6020, 1));
});
VN_OWN Val vn_t6019 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t6018, vn_t6019)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6021 = ({
VN_OWN Val vn_t6023 = rt_retain(v_1741);
rt_retain(rt_rec_get(vn_t6023, 1));
});
VN_OWN Val vn_t6022 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t6021, vn_t6022)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6024 = ({
VN_OWN Val vn_t6026 = rt_retain(v_1741);
rt_retain(rt_rec_get(vn_t6026, 2));
});
VN_OWN Val vn_t6025 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t6024, vn_t6025)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1742 = ({
VN_OWN Val vn_t6027 = rt_str_new("(", 1);
VN_OWN Val vn_t6028 = rt_str_new(")", 1);
rt_call_top(fn_296_skipBalancedFromCurrent, 2, (Val[]){vn_t6027, vn_t6028});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6029 = ({
VN_OWN Val vn_t6031 = rt_retain(v_1741);
rt_retain(rt_rec_get(vn_t6031, 1));
});
VN_OWN Val vn_t6030 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t6029, vn_t6030)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6032 = ({
VN_OWN Val vn_t6034 = rt_retain(v_1741);
rt_retain(rt_rec_get(vn_t6034, 2));
});
VN_OWN Val vn_t6033 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t6032, vn_t6033)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1743 = ({
VN_OWN Val vn_t6035 = rt_str_new("{", 1);
VN_OWN Val vn_t6036 = rt_str_new("}", 1);
rt_call_top(fn_296_skipBalancedFromCurrent, 2, (Val[]){vn_t6035, vn_t6036});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_1744 = ({
VN_OWN Val vn_t6037 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t6037});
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
if (!vn_t6010) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_380_parseEffectParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6038 = rt_retain(args[0]);
int vn_t6039 = 0;
if (!vn_t6039) {
VN_OWN Val v_1745 = rt_retain(vn_t6038);
vn_t6039 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6040 = ({
VN_OWN Val vn_t6043 = ({
VN_OWN Val vn_t6042 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6042});
});
rt_retain(rt_rec_get(vn_t6043, 1));
});
VN_OWN Val vn_t6041 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t6040, vn_t6041)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6044 = ({
VN_OWN Val vn_t6047 = ({
VN_OWN Val vn_t6046 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6046});
});
rt_retain(rt_rec_get(vn_t6047, 1));
});
VN_OWN Val vn_t6045 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t6044, vn_t6045)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6048 = ({
VN_OWN Val vn_t6050 = rt_str_new("(", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t6050});
});
VN_OWN Val vn_t6049 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6048, vn_t6049)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1746 = ({
VN_OWN Val vn_t6051 = rt_retain(v_1745);
rt_call_top(fn_381_parseEffectParamsParen, 1, (Val[]){vn_t6051});
});
{
VN_OWN Val vn_t6052 = rt_str_new(")", 1);
vn_result = rt_tail_make(fn_216_expectSym, 1, (Val[]){vn_t6052});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6053 = ({
VN_OWN Val vn_t6056 = ({
VN_OWN Val vn_t6055 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6055});
});
rt_retain(rt_rec_get(vn_t6056, 1));
});
VN_OWN Val vn_t6054 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t6053, vn_t6054)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1747 = ({
VN_OWN Val vn_t6057 = rt_retain(v_1745);
VN_OWN Val vn_t6058 = ({
VN_OWN Val vn_t6059 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t6059});
});
(rt_array_push(vn_t6057, vn_t6058), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1745);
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
if (!vn_t6039) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_381_parseEffectParamsParen(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6060 = rt_retain(args[0]);
int vn_t6061 = 0;
if (!vn_t6061) {
VN_OWN Val v_1748 = rt_retain(vn_t6060);
vn_t6061 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6062 = rt_str_new(")", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t6062});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1749 = ({
VN_OWN Val vn_t6063 = rt_retain(v_1748);
VN_OWN Val vn_t6064 = ({
VN_OWN Val vn_t6065 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t6065});
});
(rt_array_push(vn_t6063, vn_t6064), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6066 = ({
VN_OWN Val vn_t6068 = rt_str_new(",", 1);
rt_call_top(fn_214_acceptSym, 1, (Val[]){vn_t6068});
});
VN_OWN Val vn_t6067 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6066, vn_t6067)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1748);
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
if (!vn_t6061) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_382_parseEffect(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6069 = rt_retain(args[0]);
VN_OWN Val vn_t6070 = rt_retain(args[1]);
VN_OWN Val vn_t6071 = rt_retain(args[2]);
int vn_t6072 = 0;
if (!vn_t6072) {
VN_OWN Val v_1750 = rt_retain(vn_t6069);
VN_OWN Val v_1751 = rt_retain(vn_t6070);
VN_OWN Val v_1752 = rt_retain(vn_t6071);
vn_t6072 = 1;
{
{ VN_OWN Val v_1753 = ({
VN_OWN Val vn_t6073 = rt_str_new("effect", 6);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t6073});
});
{ VN_OWN Val v_1754 = ({
VN_OWN Val vn_t6074 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t6074});
});
{ VN_OWN Val v_1755 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6075 = ({
VN_OWN Val vn_t6077 = rt_retain(v_1754);
rt_call_top(fn_377_nameHasUpper, 1, (Val[]){vn_t6077});
});
VN_OWN Val vn_t6076 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6075, vn_t6076)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6078 = rt_str_new("effect name must be lowercase", 29);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t6078});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1756 = ({
VN_OWN Val vn_t6079 = rt_retain(g_ctor_0);
rt_array_new(vn_t6079);
});
{ VN_OWN Val v_1757 = ({
VN_OWN Val vn_t6080 = rt_retain(v_1756);
rt_call_top(fn_380_parseEffectParams, 1, (Val[]){vn_t6080});
});
{ VN_OWN Val v_1758 = ({
VN_OWN Val vn_t6081 = rt_retain(g_ctor_0);
rt_call_top(fn_379_skipToNewline, 1, (Val[]){vn_t6081});
});
{ VN_OWN Val v_1759 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6082 = ({
VN_OWN Val vn_t6085 = ({
VN_OWN Val vn_t6084 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6084});
});
rt_retain(rt_rec_get(vn_t6085, 1));
});
VN_OWN Val vn_t6083 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t6082, vn_t6083)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6086 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t6086});
})) : (({
VN_OWN Val vn_t6087 = rt_str_new("expected newline after effect header", 36);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t6087});
}));
});
{ VN_OWN Val v_1760 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6088 = ({
VN_OWN Val vn_t6091 = ({
VN_OWN Val vn_t6090 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6090});
});
rt_retain(rt_rec_get(vn_t6091, 1));
});
VN_OWN Val vn_t6089 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t6088, vn_t6089)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6092 = rt_str_new("expected indented operation block after effect", 46);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t6092});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1761 = ({
VN_OWN Val vn_t6093 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t6093});
});
{ VN_OWN Val v_1762 = ({
VN_OWN Val vn_t6094 = rt_retain(g_ctor_0);
rt_array_new(vn_t6094);
});
{ VN_OWN Val v_1763 = ({
VN_OWN Val vn_t6095 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t6095});
});
{ VN_OWN Val v_1764 = ({
VN_OWN Val vn_t6096 = rt_retain(v_1762);
rt_call_top(fn_383_parseEffectOps, 1, (Val[]){vn_t6096});
});
{ VN_OWN Val v_1765 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6097 = ({
VN_OWN Val vn_t6100 = ({
VN_OWN Val vn_t6099 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6099});
});
rt_retain(rt_rec_get(vn_t6100, 1));
});
VN_OWN Val vn_t6098 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t6097, vn_t6098)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6101 = rt_str_new("unterminated effect declaration", 31);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t6101});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1766 = ({
VN_OWN Val vn_t6102 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t6102});
});
vn_result = ({
VN_OWN Val vn_t6103 = rt_retain(g_ctor_96);
VN_OWN Val vn_t6104 = rt_retain(v_1754);
VN_OWN Val vn_t6105 = rt_retain(v_1756);
VN_OWN Val vn_t6106 = rt_retain(v_1762);
VN_OWN Val vn_t6107 = rt_retain(v_1750);
VN_OWN Val vn_t6108 = rt_retain(v_1752);
VN_OWN Val vn_t6109 = rt_retain(v_1751);
rt_alloc_rec(7, (const uint32_t[]){7, 10, 34, 93, 64, 102, 69}, (const Val[]){vn_t6103, vn_t6104, vn_t6105, vn_t6106, vn_t6107, vn_t6108, vn_t6109});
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
if (!vn_t6072) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_383_parseEffectOps(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6110 = rt_retain(args[0]);
int vn_t6111 = 0;
if (!vn_t6111) {
VN_OWN Val v_1767 = rt_retain(vn_t6110);
vn_t6111 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6112 = ({
VN_OWN Val vn_t6115 = ({
VN_OWN Val vn_t6114 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6114});
});
rt_retain(rt_rec_get(vn_t6115, 1));
});
VN_OWN Val vn_t6113 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t6112, vn_t6113)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6116 = ({
VN_OWN Val vn_t6119 = ({
VN_OWN Val vn_t6118 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6118});
});
rt_retain(rt_rec_get(vn_t6119, 1));
});
VN_OWN Val vn_t6117 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t6116, vn_t6117)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6120 = rt_str_new("unterminated effect declaration", 31);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t6120});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1768 = ({
VN_OWN Val vn_t6122 = ({
VN_OWN Val vn_t6121 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6121});
});
rt_retain(rt_rec_get(vn_t6122, 3));
});
{ VN_OWN Val v_1769 = ({
VN_OWN Val vn_t6123 = rt_retain(g_ctor_0);
rt_call_top(fn_384_parseHandlerKind, 1, (Val[]){vn_t6123});
});
{ VN_OWN Val v_1770 = ({
VN_OWN Val vn_t6124 = rt_retain(g_ctor_0);
rt_call_top(fn_218_expectIdent, 1, (Val[]){vn_t6124});
});
{ VN_OWN Val v_1771 = ({
VN_OWN Val vn_t6125 = rt_str_new(":", 1);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t6125});
});
{ VN_OWN Val v_1772 = ({
VN_OWN Val vn_t6126 = rt_retain(g_ctor_0);
rt_call_top(fn_314_parseType, 1, (Val[]){vn_t6126});
});
{ VN_OWN Val v_1773 = ({
VN_OWN Val vn_t6127 = rt_retain(v_1772);
rt_call_top(fn_329_arrowChainArity, 1, (Val[]){vn_t6127});
});
{ VN_OWN Val v_1774 = ({
VN_OWN Val vn_t6128 = rt_retain(v_1767);
VN_OWN Val vn_t6129 = ({
VN_OWN Val vn_t6130 = rt_retain(v_1770);
VN_OWN Val vn_t6131 = rt_retain(v_1769);
VN_OWN Val vn_t6132 = rt_retain(v_1772);
VN_OWN Val vn_t6133 = rt_retain(v_1773);
VN_OWN Val vn_t6134 = rt_retain(v_1768);
rt_alloc_rec(5, (const uint32_t[]){103, 104, 105, 106, 107}, (const Val[]){vn_t6130, vn_t6131, vn_t6132, vn_t6133, vn_t6134});
});
(rt_array_push(vn_t6128, vn_t6129), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1775 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6135 = ({
VN_OWN Val vn_t6138 = ({
VN_OWN Val vn_t6137 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6137});
});
rt_retain(rt_rec_get(vn_t6138, 1));
});
VN_OWN Val vn_t6136 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t6135, vn_t6136)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6139 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t6139});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1776 = ({
VN_OWN Val vn_t6140 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t6140});
});
Val vn_ta_0 = rt_retain(v_1767);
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
if (!vn_t6111) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_384_parseHandlerKind(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6141 = rt_retain(args[0]);
int vn_t6142 = 0;
if (!vn_t6142) {
if (rt_is_adt(vn_t6141) && rt_adt_tag(vn_t6141) == 0) {
vn_t6142 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6143 = ({
VN_OWN Val vn_t6145 = rt_str_new("fun", 3);
rt_call_top(fn_215_acceptKw, 1, (Val[]){vn_t6145});
});
VN_OWN Val vn_t6144 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6143, vn_t6144)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_73);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1777 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6146 = ({
VN_OWN Val vn_t6148 = rt_str_new("linear", 6);
rt_call_top(fn_215_acceptKw, 1, (Val[]){vn_t6148});
});
VN_OWN Val vn_t6147 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6146, vn_t6147)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1778 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6149 = ({
VN_OWN Val vn_t6151 = rt_str_new("final", 5);
rt_call_top(fn_215_acceptKw, 1, (Val[]){vn_t6151});
});
VN_OWN Val vn_t6150 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6149, vn_t6150)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6152 = ({
VN_OWN Val vn_t6154 = rt_str_new("ctl", 3);
rt_call_top(fn_215_acceptKw, 1, (Val[]){vn_t6154});
});
VN_OWN Val vn_t6153 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6152, vn_t6153)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6155 = rt_retain(v_1777);
VN_OWN Val vn_t6156 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6155, vn_t6156)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_75);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6157 = rt_retain(v_1778);
VN_OWN Val vn_t6158 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6157, vn_t6158)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_76);
goto vn_loop_done;

} else {
vn_result = rt_retain(g_ctor_74);
goto vn_loop_done;

}
}

}
}

} else {
{
VN_OWN Val vn_t6159 = rt_str_new("expected fun or ctl operation clause", 36);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t6159});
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
if (!vn_t6142) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_385_parseHandlerLiteral(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6160 = rt_retain(args[0]);
int vn_t6161 = 0;
if (!vn_t6161) {
if (rt_is_adt(vn_t6160) && rt_adt_tag(vn_t6160) == 0) {
vn_t6161 = 1;
{
{ VN_OWN Val v_1779 = ({
VN_OWN Val vn_t6162 = rt_str_new("handler", 7);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t6162});
});
{ VN_OWN Val v_1780 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6163 = ({
VN_OWN Val vn_t6166 = ({
VN_OWN Val vn_t6165 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6165});
});
rt_retain(rt_rec_get(vn_t6166, 1));
});
VN_OWN Val vn_t6164 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t6163, vn_t6164)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6167 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t6167});
})) : (({
VN_OWN Val vn_t6168 = rt_str_new("expected newline after 'handler'", 32);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t6168});
}));
});
{ VN_OWN Val v_1781 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6169 = ({
VN_OWN Val vn_t6172 = ({
VN_OWN Val vn_t6171 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6171});
});
rt_retain(rt_rec_get(vn_t6172, 1));
});
VN_OWN Val vn_t6170 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t6169, vn_t6170)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6173 = rt_str_new("expected indented handler clauses after 'handler'", 49);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t6173});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1782 = ({
VN_OWN Val vn_t6174 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t6174});
});
{ VN_OWN Val v_1783 = ({
VN_OWN Val vn_t6175 = rt_retain(g_ctor_0);
rt_array_new(vn_t6175);
});
{ VN_OWN Val v_1784 = ({
VN_OWN Val vn_t6176 = rt_retain(g_ctor_0);
rt_array_new(vn_t6176);
});
{ VN_OWN Val v_1785 = ({
VN_OWN Val vn_t6177 = rt_retain(v_1784);
VN_OWN Val vn_t6178 = rt_int((int64_t)0LL);
(rt_array_push(vn_t6177, vn_t6178), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1786 = ({
VN_OWN Val vn_t6179 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t6179});
});
{ VN_OWN Val v_1787 = ({
VN_OWN Val vn_t6180 = rt_retain(v_1783);
VN_OWN Val vn_t6181 = rt_retain(v_1784);
rt_call_top(fn_395_parseHandleClauses, 2, (Val[]){vn_t6180, vn_t6181});
});
{ VN_OWN Val v_1788 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6182 = ({
VN_OWN Val vn_t6185 = ({
VN_OWN Val vn_t6184 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6184});
});
rt_retain(rt_rec_get(vn_t6185, 1));
});
VN_OWN Val vn_t6183 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t6182, vn_t6183)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6186 = rt_str_new("unterminated handler literal", 28);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t6186});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1789 = ({
VN_OWN Val vn_t6187 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t6187});
});
vn_result = ({
VN_OWN Val vn_t6188 = rt_retain(g_ctor_49);
VN_OWN Val vn_t6189 = ({
VN_OWN Val vn_t6190 = rt_retain(v_1784);
VN_OWN Val vn_t6191 = rt_int((int64_t)0LL);
rt_array_get(vn_t6190, vn_t6191);
});
VN_OWN Val vn_t6192 = rt_retain(v_1783);
rt_alloc_rec(3, (const uint32_t[]){7, 108, 109}, (const Val[]){vn_t6188, vn_t6189, vn_t6192});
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
if (!vn_t6161) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_386_parseWithExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6193 = rt_retain(args[0]);
int vn_t6194 = 0;
if (!vn_t6194) {
if (rt_is_adt(vn_t6193) && rt_adt_tag(vn_t6193) == 0) {
vn_t6194 = 1;
{
{ VN_OWN Val v_1790 = ({
VN_OWN Val vn_t6195 = rt_str_new("with", 4);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t6195});
});
{ VN_OWN Val v_1791 = ({
VN_OWN Val vn_t6196 = rt_retain(g_ctor_0);
rt_call_top(fn_255_pPostfix, 1, (Val[]){vn_t6196});
});
{ VN_OWN Val v_1792 = ({
VN_OWN Val vn_t6197 = rt_retain(g_ctor_0);
rt_call_top(fn_248_pUnary, 1, (Val[]){vn_t6197});
});
{ VN_OWN Val v_1793 = rt_str_new("__with_comp", 11);
{ VN_OWN Val v_1794 = ({
VN_OWN Val vn_t6198 = rt_retain(g_ctor_0);
rt_array_new(vn_t6198);
});
{ VN_OWN Val v_1795 = ({
VN_OWN Val vn_t6199 = rt_retain(v_1794);
VN_OWN Val vn_t6200 = ({
VN_OWN Val vn_t6201 = rt_retain(g_ctor_78);
VN_OWN Val vn_t6202 = rt_retain(v_1793);
rt_alloc_rec(2, (const uint32_t[]){7, 10}, (const Val[]){vn_t6201, vn_t6202});
});
(rt_array_push(vn_t6199, vn_t6200), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1796 = ({
VN_OWN Val vn_t6203 = rt_retain(g_ctor_32);
VN_OWN Val vn_t6204 = rt_retain(v_1794);
VN_OWN Val vn_t6205 = rt_retain(v_1792);
rt_alloc_rec(3, (const uint32_t[]){7, 34, 33}, (const Val[]){vn_t6203, vn_t6204, vn_t6205});
});
{ VN_OWN Val v_1797 = ({
VN_OWN Val vn_t6206 = rt_retain(g_ctor_0);
rt_array_new(vn_t6206);
});
{ VN_OWN Val v_1798 = ({
VN_OWN Val vn_t6207 = rt_retain(v_1797);
VN_OWN Val vn_t6208 = rt_retain(v_1796);
(rt_array_push(vn_t6207, vn_t6208), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t6209 = rt_retain(g_ctor_31);
VN_OWN Val vn_t6210 = rt_retain(v_1791);
VN_OWN Val vn_t6211 = rt_retain(v_1797);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t6209, vn_t6210, vn_t6211});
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
if (!vn_t6194) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_387_isHandleClauseKwTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6212 = rt_retain(args[0]);
int vn_t6213 = 0;
if (!vn_t6213) {
VN_OWN Val v_1799 = rt_retain(vn_t6212);
vn_t6213 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6214 = ({
VN_OWN Val vn_t6216 = rt_retain(v_1799);
rt_retain(rt_rec_get(vn_t6216, 1));
});
VN_OWN Val vn_t6215 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t6214, vn_t6215)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6217 = ({
VN_OWN Val vn_t6219 = rt_retain(v_1799);
rt_retain(rt_rec_get(vn_t6219, 2));
});
VN_OWN Val vn_t6218 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t6217, vn_t6218)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6220 = ({
VN_OWN Val vn_t6222 = rt_retain(v_1799);
rt_retain(rt_rec_get(vn_t6222, 2));
});
VN_OWN Val vn_t6221 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t6220, vn_t6221)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6223 = ({
VN_OWN Val vn_t6225 = rt_retain(v_1799);
rt_retain(rt_rec_get(vn_t6225, 2));
});
VN_OWN Val vn_t6224 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t6223, vn_t6224)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6226 = ({
VN_OWN Val vn_t6228 = rt_retain(v_1799);
rt_retain(rt_rec_get(vn_t6228, 2));
});
VN_OWN Val vn_t6227 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t6226, vn_t6227)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6229 = ({
VN_OWN Val vn_t6231 = rt_retain(v_1799);
rt_retain(rt_rec_get(vn_t6231, 2));
});
VN_OWN Val vn_t6230 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t6229, vn_t6230)));
}));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t6213) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
