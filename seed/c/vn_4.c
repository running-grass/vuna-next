#include "vn_split.h"

Val fn_751_pExprLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16518 = rt_retain(args[0]);
VN_OWN Val vn_t16519 = rt_retain(args[1]);
int vn_t16520 = 0;
if (!vn_t16520) {
VN_OWN Val v_4190 = rt_retain(vn_t16518);
VN_OWN Val v_4191 = rt_retain(vn_t16519);
vn_t16520 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16521 = ({
VN_OWN Val vn_t16523 = rt_int((int64_t)2LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t16523});
});
VN_OWN Val vn_t16522 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16521, vn_t16522)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4190);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4192 = ({
VN_OWN Val vn_t16524 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t16524});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16525 = ({
VN_OWN Val vn_t16527 = rt_retain(v_4192);
rt_retain(rt_rec_get(vn_t16527, 223));
});
VN_OWN Val vn_t16526 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t16525, vn_t16526)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16528 = ({
VN_OWN Val vn_t16531 = ({
VN_OWN Val vn_t16530 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t16530});
});
rt_retain(rt_rec_get(vn_t16531, 223));
});
VN_OWN Val vn_t16529 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t16528, vn_t16529)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16532 = ({
VN_OWN Val vn_t16533 = ({
VN_OWN Val vn_t16534 = ({
VN_OWN Val vn_t16536 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t16536});
});
VN_OWN Val vn_t16535 = rt_int((int64_t)2LL);
rt_add(vn_t16534, vn_t16535);
});
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t16533});
});
rt_call_top(fn_750_isContOpToken, 1, (Val[]){vn_t16532});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4193 = ({
VN_OWN Val vn_t16537 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16537});
});
{ VN_OWN Val v_4194 = ({
VN_OWN Val vn_t16538 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16538});
});
{ VN_OWN Val v_4195 = ({
VN_OWN Val vn_t16539 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16540 = rt_int((int64_t)0LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t16539, vn_t16540});
});
{ VN_OWN Val v_4196 = ({
VN_OWN Val vn_t16541 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16542 = ({
VN_OWN Val vn_t16543 = ({
VN_OWN Val vn_t16545 = rt_int((int64_t)4LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t16545});
});
VN_OWN Val vn_t16544 = rt_int((int64_t)1LL);
rt_add(vn_t16543, vn_t16544);
});
rt_call_top(fn_709_pset, 2, (Val[]){vn_t16541, vn_t16542});
});
Val vn_ta_0 = rt_retain(v_4190);
Val vn_ta_1 = rt_retain(v_4191);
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
VN_OWN Val vn_t16546 = ({
VN_OWN Val vn_t16548 = rt_retain(v_4192);
rt_retain(rt_rec_get(vn_t16548, 223));
});
VN_OWN Val vn_t16547 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t16546, vn_t16547)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16549 = ({
VN_OWN Val vn_t16550 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t16550});
});
rt_call_top(fn_750_isContOpToken, 1, (Val[]){vn_t16549});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4197 = ({
VN_OWN Val vn_t16551 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16551});
});
{ VN_OWN Val v_4198 = ({
VN_OWN Val vn_t16552 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16553 = rt_int((int64_t)0LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t16552, vn_t16553});
});
Val vn_ta_0 = rt_retain(v_4190);
Val vn_ta_1 = rt_retain(v_4191);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16554 = ({
VN_OWN Val vn_t16556 = rt_int((int64_t)4LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t16556});
});
VN_OWN Val vn_t16555 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t16554, vn_t16555)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16557 = ({
VN_OWN Val vn_t16559 = rt_retain(v_4192);
rt_retain(rt_rec_get(vn_t16559, 223));
});
VN_OWN Val vn_t16558 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t16557, vn_t16558)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16560 = ({
VN_OWN Val vn_t16563 = ({
VN_OWN Val vn_t16562 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t16562});
});
rt_retain(rt_rec_get(vn_t16563, 223));
});
VN_OWN Val vn_t16561 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t16560, vn_t16561)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4199 = ({
VN_OWN Val vn_t16564 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16564});
});
{ VN_OWN Val v_4200 = ({
VN_OWN Val vn_t16565 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16565});
});
{ VN_OWN Val v_4201 = ({
VN_OWN Val vn_t16566 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16567 = rt_int((int64_t)0LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t16566, vn_t16567});
});
{ VN_OWN Val v_4202 = ({
VN_OWN Val vn_t16568 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16569 = ({
VN_OWN Val vn_t16570 = ({
VN_OWN Val vn_t16572 = rt_int((int64_t)4LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t16572});
});
VN_OWN Val vn_t16571 = rt_int((int64_t)1LL);
rt_sub(vn_t16570, vn_t16571);
});
rt_call_top(fn_709_pset, 2, (Val[]){vn_t16568, vn_t16569});
});
Val vn_ta_0 = rt_retain(v_4190);
Val vn_ta_1 = rt_retain(v_4191);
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
VN_OWN Val vn_t16573 = ({
VN_OWN Val vn_t16575 = rt_int((int64_t)4LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t16575});
});
VN_OWN Val vn_t16574 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t16573, vn_t16574)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16576 = ({
VN_OWN Val vn_t16578 = rt_retain(v_4192);
rt_retain(rt_rec_get(vn_t16578, 223));
});
VN_OWN Val vn_t16577 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t16576, vn_t16577)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4203 = ({
VN_OWN Val vn_t16579 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16579});
});
{ VN_OWN Val v_4204 = ({
VN_OWN Val vn_t16580 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16581 = ({
VN_OWN Val vn_t16582 = ({
VN_OWN Val vn_t16584 = rt_int((int64_t)4LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t16584});
});
VN_OWN Val vn_t16583 = rt_int((int64_t)1LL);
rt_sub(vn_t16582, vn_t16583);
});
rt_call_top(fn_709_pset, 2, (Val[]){vn_t16580, vn_t16581});
});
Val vn_ta_0 = rt_retain(v_4190);
Val vn_ta_1 = rt_retain(v_4191);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16585 = ({
VN_OWN Val vn_t16587 = rt_retain(v_4192);
rt_retain(rt_rec_get(vn_t16587, 223));
});
VN_OWN Val vn_t16586 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16585, vn_t16586)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16588 = ({
VN_OWN Val vn_t16590 = rt_retain(v_4192);
rt_retain(rt_rec_get(vn_t16590, 224));
});
VN_OWN Val vn_t16589 = rt_str_new("`", 1);
rt_retain(vn_bool(rt_eq(vn_t16588, vn_t16589)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16591 = rt_int((int64_t)8LL);
VN_OWN Val vn_t16592 = rt_retain(v_4191);
rt_retain(vn_bool(rt_ge(vn_t16591, vn_t16592)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4205 = ({
VN_OWN Val vn_t16593 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16593});
});
{ VN_OWN Val v_4206 = ({
VN_OWN Val vn_t16594 = rt_retain(g_ctor_0);
rt_call_top(fn_736_parseQualifiedName, 1, (Val[]){vn_t16594});
});
{ VN_OWN Val v_4207 = ({
VN_OWN Val vn_t16595 = rt_str_new("`", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16595});
});
{ VN_OWN Val v_4208 = ({
VN_OWN Val vn_t16596 = rt_int((int64_t)9LL);
rt_call_top(fn_749_pExpr, 1, (Val[]){vn_t16596});
});
{ VN_OWN Val v_4209 = ({
VN_OWN Val vn_t16597 = rt_retain(g_ctor_30);
VN_OWN Val vn_t16598 = rt_retain(v_4206);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t16597, vn_t16598});
});
{ VN_OWN Val v_4210 = ({
VN_OWN Val vn_t16599 = rt_retain(g_ctor_31);
VN_OWN Val vn_t16600 = rt_retain(v_4209);
VN_OWN Val vn_t16601 = ({
VN_OWN Val vn_t16602 = rt_retain(v_4190);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t16602});
});
rt_alloc_rec(3, (const uint32_t[]){7, 72, 43}, (const Val[]){vn_t16599, vn_t16600, vn_t16601});
});
{ VN_OWN Val v_4211 = ({
VN_OWN Val vn_t16603 = rt_retain(g_ctor_31);
VN_OWN Val vn_t16604 = rt_retain(v_4210);
VN_OWN Val vn_t16605 = ({
VN_OWN Val vn_t16606 = rt_retain(v_4208);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t16606});
});
rt_alloc_rec(3, (const uint32_t[]){7, 72, 43}, (const Val[]){vn_t16603, vn_t16604, vn_t16605});
});
Val vn_ta_0 = rt_retain(v_4211);
Val vn_ta_1 = rt_retain(v_4191);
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
VN_OWN Val vn_t16607 = ({
VN_OWN Val vn_t16609 = rt_retain(v_4192);
rt_retain(rt_rec_get(vn_t16609, 223));
});
VN_OWN Val vn_t16608 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16607, vn_t16608)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16610 = ({
VN_OWN Val vn_t16611 = ({
VN_OWN Val vn_t16612 = rt_retain(v_4192);
rt_retain(rt_rec_get(vn_t16612, 224));
});
rt_call_top(fn_746_isReservedOp, 1, (Val[]){vn_t16611});
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t16610});
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16613 = ({
VN_OWN Val vn_t16615 = ({
VN_OWN Val vn_t16616 = rt_retain(v_4192);
rt_retain(rt_rec_get(vn_t16616, 224));
});
rt_call_top(fn_747_operatorPrec, 1, (Val[]){vn_t16615});
});
VN_OWN Val vn_t16614 = rt_retain(v_4191);
rt_retain(vn_bool(rt_ge(vn_t16613, vn_t16614)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4212 = ({
VN_OWN Val vn_t16617 = rt_retain(v_4192);
rt_retain(rt_rec_get(vn_t16617, 224));
});
{ VN_OWN Val v_4213 = ({
VN_OWN Val vn_t16618 = rt_retain(v_4212);
rt_call_top(fn_747_operatorPrec, 1, (Val[]){vn_t16618});
});
{ VN_OWN Val v_4214 = ({
VN_OWN Val vn_t16619 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16619});
});
{ VN_OWN Val v_4215 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16620 = ({
VN_OWN Val vn_t16622 = rt_retain(v_4212);
rt_call_top(fn_748_operatorAssoc, 1, (Val[]){vn_t16622});
});
VN_OWN Val vn_t16621 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16620, vn_t16621)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_4213)) : (({
VN_OWN Val vn_t16623 = rt_retain(v_4213);
VN_OWN Val vn_t16624 = rt_int((int64_t)1LL);
rt_add(vn_t16623, vn_t16624);
}));
});
{ VN_OWN Val v_4216 = ({
VN_OWN Val vn_t16625 = rt_retain(v_4215);
rt_call_top(fn_749_pExpr, 1, (Val[]){vn_t16625});
});
{ VN_OWN Val v_4217 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16626 = rt_retain(v_4212);
VN_OWN Val vn_t16627 = rt_str_new("$", 1);
rt_retain(vn_bool(rt_eq(vn_t16626, vn_t16627)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16628 = ({
VN_OWN Val vn_t16630 = rt_retain(v_4190);
rt_retain(rt_rec_get(vn_t16630, 7));
});
VN_OWN Val vn_t16629 = rt_retain(g_ctor_31);
rt_retain(vn_bool(rt_eq(vn_t16628, vn_t16629)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4218 = ({
VN_OWN Val vn_t16631 = rt_retain(g_ctor_0);
rt_array_new(vn_t16631);
});
({
VN_OWN Val v_4219 = ({
VN_OWN Val vn_t16632 = ({
VN_OWN Val vn_t16633 = rt_retain(v_4190);
rt_retain(rt_rec_get(vn_t16633, 43));
});
VN_OWN Val vn_t16634 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16635 = ({
VN_OWN Val vn_t16636 = ({
VN_OWN Val vn_t16637 = rt_retain(v_4190);
rt_retain(rt_rec_get(vn_t16637, 43));
});
rt_array_length(vn_t16636);
});
VN_OWN Val vn_t16638 = rt_retain(v_4218);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t16632, vn_t16634, vn_t16635, vn_t16638});
});
({
VN_OWN Val v_4220 = ({
VN_OWN Val vn_t16639 = rt_retain(v_4218);
VN_OWN Val vn_t16640 = rt_retain(v_4216);
(rt_array_push(vn_t16639, vn_t16640), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t16641 = rt_retain(g_ctor_31);
VN_OWN Val vn_t16642 = ({
VN_OWN Val vn_t16643 = rt_retain(v_4190);
rt_retain(rt_rec_get(vn_t16643, 72));
});
VN_OWN Val vn_t16644 = rt_retain(v_4218);
rt_alloc_rec(3, (const uint32_t[]){7, 72, 43}, (const Val[]){vn_t16641, vn_t16642, vn_t16644});
});
});
});
})) : (({
VN_OWN Val v_4221 = ({
VN_OWN Val vn_t16645 = rt_retain(g_ctor_0);
rt_array_new(vn_t16645);
});
({
VN_OWN Val v_4222 = ({
VN_OWN Val vn_t16646 = rt_retain(v_4221);
VN_OWN Val vn_t16647 = rt_retain(v_4216);
(rt_array_push(vn_t16646, vn_t16647), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t16648 = rt_retain(g_ctor_31);
VN_OWN Val vn_t16649 = rt_retain(v_4190);
VN_OWN Val vn_t16650 = rt_retain(v_4221);
rt_alloc_rec(3, (const uint32_t[]){7, 72, 43}, (const Val[]){vn_t16648, vn_t16649, vn_t16650});
});
});
}));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16651 = rt_retain(v_4212);
VN_OWN Val vn_t16652 = rt_str_new("::", 2);
rt_retain(vn_bool(rt_eq(vn_t16651, vn_t16652)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16653 = rt_retain(g_ctor_42);
VN_OWN Val vn_t16654 = rt_retain(v_4190);
VN_OWN Val vn_t16655 = rt_retain(v_4216);
rt_alloc_rec(3, (const uint32_t[]){7, 150, 66}, (const Val[]){vn_t16653, vn_t16654, vn_t16655});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16656 = ({
VN_OWN Val vn_t16658 = rt_retain(v_4212);
rt_call_top(fn_745_baseOpPrec, 1, (Val[]){vn_t16658});
});
VN_OWN Val vn_t16657 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t16656, vn_t16657)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16659 = rt_retain(g_ctor_43);
VN_OWN Val vn_t16660 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16661 = rt_retain(v_4212);
VN_OWN Val vn_t16662 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t16661, vn_t16662)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("!=", 2)) : (rt_retain(v_4212));
});
VN_OWN Val vn_t16663 = rt_retain(v_4190);
VN_OWN Val vn_t16664 = rt_retain(v_4216);
rt_alloc_rec(4, (const uint32_t[]){7, 104, 73, 74}, (const Val[]){vn_t16659, vn_t16660, vn_t16663, vn_t16664});
})) : (({
VN_OWN Val v_4223 = ({
VN_OWN Val vn_t16665 = rt_retain(g_ctor_30);
VN_OWN Val vn_t16666 = rt_retain(v_4212);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t16665, vn_t16666});
});
({
VN_OWN Val v_4224 = ({
VN_OWN Val vn_t16667 = rt_retain(g_ctor_31);
VN_OWN Val vn_t16668 = rt_retain(v_4223);
VN_OWN Val vn_t16669 = ({
VN_OWN Val vn_t16670 = rt_retain(v_4190);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t16670});
});
rt_alloc_rec(3, (const uint32_t[]){7, 72, 43}, (const Val[]){vn_t16667, vn_t16668, vn_t16669});
});
({
VN_OWN Val vn_t16671 = rt_retain(g_ctor_31);
VN_OWN Val vn_t16672 = rt_retain(v_4224);
VN_OWN Val vn_t16673 = ({
VN_OWN Val vn_t16674 = rt_retain(v_4216);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t16674});
});
rt_alloc_rec(3, (const uint32_t[]){7, 72, 43}, (const Val[]){vn_t16671, vn_t16672, vn_t16673});
});
});
}));
}));
}));
});
Val vn_ta_0 = rt_retain(v_4217);
Val vn_ta_1 = rt_retain(v_4191);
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
vn_result = rt_retain(v_4190);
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
if (!vn_t16520) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_752_pUnary(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16675 = rt_retain(args[0]);
int vn_t16676 = 0;
if (!vn_t16676) {
if (rt_is_adt(vn_t16675) && rt_adt_tag(vn_t16675) == 0) {
vn_t16676 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16677 = rt_str_new("-", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16677});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4225 = ({
VN_OWN Val vn_t16678 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16678});
});
{ VN_OWN Val v_4226 = ({
VN_OWN Val vn_t16679 = rt_retain(g_ctor_0);
rt_call_top(fn_752_pUnary, 1, (Val[]){vn_t16679});
});
vn_result = ({
VN_OWN Val vn_t16680 = rt_retain(g_ctor_44);
VN_OWN Val vn_t16681 = rt_str_new("-", 1);
VN_OWN Val vn_t16682 = rt_retain(v_4226);
rt_alloc_rec(3, (const uint32_t[]){7, 104, 134}, (const Val[]){vn_t16680, vn_t16681, vn_t16682});
});
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t16683 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_754_pApplication, 1, (Val[]){vn_t16683});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t16676) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_753_argStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16684 = rt_retain(args[0]);
int vn_t16685 = 0;
if (!vn_t16685) {
if (rt_is_adt(vn_t16684) && rt_adt_tag(vn_t16684) == 0) {
vn_t16685 = 1;
{
{ VN_OWN Val v_4227 = ({
VN_OWN Val vn_t16686 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t16686});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16687 = ({
VN_OWN Val vn_t16689 = rt_retain(v_4227);
rt_retain(rt_rec_get(vn_t16689, 223));
});
VN_OWN Val vn_t16688 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t16687, vn_t16688)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16690 = ({
VN_OWN Val vn_t16692 = rt_retain(v_4227);
rt_retain(rt_rec_get(vn_t16692, 223));
});
VN_OWN Val vn_t16691 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t16690, vn_t16691)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16693 = ({
VN_OWN Val vn_t16695 = rt_retain(v_4227);
rt_retain(rt_rec_get(vn_t16695, 223));
});
VN_OWN Val vn_t16694 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t16693, vn_t16694)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16696 = ({
VN_OWN Val vn_t16698 = rt_retain(v_4227);
rt_retain(rt_rec_get(vn_t16698, 223));
});
VN_OWN Val vn_t16697 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t16696, vn_t16697)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16699 = ({
VN_OWN Val vn_t16701 = rt_retain(v_4227);
rt_retain(rt_rec_get(vn_t16701, 223));
});
VN_OWN Val vn_t16700 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16699, vn_t16700)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16702 = ({
VN_OWN Val vn_t16703 = rt_retain(v_4227);
rt_retain(rt_rec_get(vn_t16703, 224));
});
rt_call_top(fn_729_isReservedWord, 1, (Val[]){vn_t16702});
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
VN_OWN Val vn_t16704 = ({
VN_OWN Val vn_t16706 = rt_retain(v_4227);
rt_retain(rt_rec_get(vn_t16706, 223));
});
VN_OWN Val vn_t16705 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16704, vn_t16705)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16707 = ({
VN_OWN Val vn_t16709 = rt_retain(v_4227);
rt_retain(rt_rec_get(vn_t16709, 224));
});
VN_OWN Val vn_t16708 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t16707, vn_t16708)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16710 = ({
VN_OWN Val vn_t16712 = rt_retain(v_4227);
rt_retain(rt_rec_get(vn_t16712, 224));
});
VN_OWN Val vn_t16711 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t16710, vn_t16711)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16713 = ({
VN_OWN Val vn_t16715 = rt_retain(v_4227);
rt_retain(rt_rec_get(vn_t16715, 224));
});
VN_OWN Val vn_t16714 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t16713, vn_t16714)));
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
if (!vn_t16685) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_754_pApplication(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16716 = rt_retain(args[0]);
int vn_t16717 = 0;
if (!vn_t16717) {
if (rt_is_adt(vn_t16716) && rt_adt_tag(vn_t16716) == 0) {
vn_t16717 = 1;
{
{ VN_OWN Val v_4228 = ({
VN_OWN Val vn_t16718 = rt_retain(g_ctor_0);
rt_call_top(fn_759_pPostfix, 1, (Val[]){vn_t16718});
});
{ VN_OWN Val v_4229 = ({
VN_OWN Val vn_t16719 = rt_retain(g_ctor_0);
rt_array_new(vn_t16719);
});
{ VN_OWN Val v_4230 = ({
VN_OWN Val vn_t16720 = rt_retain(v_4229);
rt_call_top(fn_758_pAppArgs, 1, (Val[]){vn_t16720});
});
{ VN_OWN Val v_4231 = ({
VN_OWN Val vn_t16721 = rt_retain(v_4229);
rt_call_top(fn_756_pIndentedAppArgs, 1, (Val[]){vn_t16721});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16722 = ({
VN_OWN Val vn_t16724 = rt_retain(v_4229);
rt_array_length(vn_t16724);
});
VN_OWN Val vn_t16723 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t16722, vn_t16723)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16725 = rt_retain(g_ctor_31);
VN_OWN Val vn_t16726 = rt_retain(v_4228);
VN_OWN Val vn_t16727 = rt_retain(v_4229);
rt_alloc_rec(3, (const uint32_t[]){7, 72, 43}, (const Val[]){vn_t16725, vn_t16726, vn_t16727});
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4228);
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
if (!vn_t16717) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_755_isContinuationArgTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16728 = rt_retain(args[0]);
int vn_t16729 = 0;
if (!vn_t16729) {
VN_OWN Val v_4232 = rt_retain(vn_t16728);
vn_t16729 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16730 = ({
VN_OWN Val vn_t16732 = rt_retain(v_4232);
rt_retain(rt_rec_get(vn_t16732, 223));
});
VN_OWN Val vn_t16731 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t16730, vn_t16731)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16733 = ({
VN_OWN Val vn_t16735 = rt_retain(v_4232);
rt_retain(rt_rec_get(vn_t16735, 223));
});
VN_OWN Val vn_t16734 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t16733, vn_t16734)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16736 = ({
VN_OWN Val vn_t16738 = rt_retain(v_4232);
rt_retain(rt_rec_get(vn_t16738, 223));
});
VN_OWN Val vn_t16737 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t16736, vn_t16737)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16739 = ({
VN_OWN Val vn_t16741 = rt_retain(v_4232);
rt_retain(rt_rec_get(vn_t16741, 223));
});
VN_OWN Val vn_t16740 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t16739, vn_t16740)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16742 = ({
VN_OWN Val vn_t16744 = rt_retain(v_4232);
rt_retain(rt_rec_get(vn_t16744, 223));
});
VN_OWN Val vn_t16743 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16742, vn_t16743)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16745 = ({
VN_OWN Val vn_t16746 = rt_retain(v_4232);
rt_retain(rt_rec_get(vn_t16746, 224));
});
rt_call_top(fn_729_isReservedWord, 1, (Val[]){vn_t16745});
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
VN_OWN Val vn_t16747 = ({
VN_OWN Val vn_t16749 = rt_retain(v_4232);
rt_retain(rt_rec_get(vn_t16749, 223));
});
VN_OWN Val vn_t16748 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16747, vn_t16748)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16750 = ({
VN_OWN Val vn_t16752 = rt_retain(v_4232);
rt_retain(rt_rec_get(vn_t16752, 224));
});
VN_OWN Val vn_t16751 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t16750, vn_t16751)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16753 = ({
VN_OWN Val vn_t16755 = rt_retain(v_4232);
rt_retain(rt_rec_get(vn_t16755, 224));
});
VN_OWN Val vn_t16754 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t16753, vn_t16754)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16756 = ({
VN_OWN Val vn_t16758 = rt_retain(v_4232);
rt_retain(rt_rec_get(vn_t16758, 224));
});
VN_OWN Val vn_t16757 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t16756, vn_t16757)));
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
if (!vn_t16729) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_756_pIndentedAppArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16759 = rt_retain(args[0]);
int vn_t16760 = 0;
if (!vn_t16760) {
VN_OWN Val v_4233 = rt_retain(vn_t16759);
vn_t16760 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16761 = ({
VN_OWN Val vn_t16764 = ({
VN_OWN Val vn_t16763 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t16763});
});
rt_retain(rt_rec_get(vn_t16764, 223));
});
VN_OWN Val vn_t16762 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t16761, vn_t16762)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16765 = ({
VN_OWN Val vn_t16768 = ({
VN_OWN Val vn_t16767 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t16767});
});
rt_retain(rt_rec_get(vn_t16768, 223));
});
VN_OWN Val vn_t16766 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t16765, vn_t16766)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16769 = ({
VN_OWN Val vn_t16771 = ({
VN_OWN Val vn_t16772 = ({
VN_OWN Val vn_t16773 = ({
VN_OWN Val vn_t16775 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t16775});
});
VN_OWN Val vn_t16774 = rt_int((int64_t)2LL);
rt_add(vn_t16773, vn_t16774);
});
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t16772});
});
rt_call_top(fn_755_isContinuationArgTok, 1, (Val[]){vn_t16771});
});
VN_OWN Val vn_t16770 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16769, vn_t16770)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4234 = ({
VN_OWN Val vn_t16776 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16776});
});
{ VN_OWN Val v_4235 = ({
VN_OWN Val vn_t16777 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16777});
});
{ VN_OWN Val v_4236 = ({
VN_OWN Val vn_t16778 = rt_retain(v_4233);
rt_call_top(fn_757_pIndentedAppArgsLoop, 1, (Val[]){vn_t16778});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16779 = ({
VN_OWN Val vn_t16782 = ({
VN_OWN Val vn_t16781 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t16781});
});
rt_retain(rt_rec_get(vn_t16782, 223));
});
VN_OWN Val vn_t16780 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t16779, vn_t16780)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16783 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_712_padvance, 1, (Val[]){vn_t16783});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16784 = rt_str_new("unterminated indented application", 33);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t16784});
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
if (!vn_t16760) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_757_pIndentedAppArgsLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16785 = rt_retain(args[0]);
int vn_t16786 = 0;
if (!vn_t16786) {
VN_OWN Val v_4237 = rt_retain(vn_t16785);
vn_t16786 = 1;
{
{ VN_OWN Val v_4238 = ({
VN_OWN Val vn_t16787 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t16787});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16788 = ({
VN_OWN Val vn_t16791 = ({
VN_OWN Val vn_t16790 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t16790});
});
rt_retain(rt_rec_get(vn_t16791, 223));
});
VN_OWN Val vn_t16789 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t16788, vn_t16789)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16792 = ({
VN_OWN Val vn_t16795 = ({
VN_OWN Val vn_t16794 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t16794});
});
rt_retain(rt_rec_get(vn_t16795, 223));
});
VN_OWN Val vn_t16793 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t16792, vn_t16793)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4239 = ({
VN_OWN Val vn_t16796 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t16796});
});
{ VN_OWN Val v_4240 = ({
VN_OWN Val vn_t16797 = rt_retain(v_4237);
VN_OWN Val vn_t16798 = rt_retain(v_4239);
(rt_array_push(vn_t16797, vn_t16798), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4237);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}
}

}

}

}
if (!vn_t16786) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_758_pAppArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16799 = rt_retain(args[0]);
int vn_t16800 = 0;
if (!vn_t16800) {
VN_OWN Val v_4241 = rt_retain(vn_t16799);
vn_t16800 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16801 = ({
VN_OWN Val vn_t16803 = rt_int((int64_t)2LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t16803});
});
VN_OWN Val vn_t16802 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t16801, vn_t16802)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16804 = ({
VN_OWN Val vn_t16806 = rt_retain(g_ctor_0);
rt_call_top(fn_753_argStart, 1, (Val[]){vn_t16806});
});
VN_OWN Val vn_t16805 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16804, vn_t16805)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4242 = ({
VN_OWN Val vn_t16807 = rt_retain(g_ctor_0);
rt_call_top(fn_759_pPostfix, 1, (Val[]){vn_t16807});
});
{ VN_OWN Val v_4243 = ({
VN_OWN Val vn_t16808 = rt_retain(v_4241);
VN_OWN Val vn_t16809 = rt_retain(v_4242);
(rt_array_push(vn_t16808, vn_t16809), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4241);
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
if (!vn_t16800) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_759_pPostfix(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16810 = rt_retain(args[0]);
int vn_t16811 = 0;
if (!vn_t16811) {
if (rt_is_adt(vn_t16810) && rt_adt_tag(vn_t16810) == 0) {
vn_t16811 = 1;
{
{ VN_OWN Val v_4244 = ({
VN_OWN Val vn_t16812 = rt_retain(g_ctor_0);
rt_call_top(fn_761_pPrimary, 1, (Val[]){vn_t16812});
});
{
VN_OWN Val vn_t16813 = rt_retain(v_4244);
vn_result = rt_tail_make(fn_760_pPostfixLoop, 1, (Val[]){vn_t16813});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t16811) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_760_pPostfixLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16814 = rt_retain(args[0]);
int vn_t16815 = 0;
if (!vn_t16815) {
VN_OWN Val v_4245 = rt_retain(vn_t16814);
vn_t16815 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16816 = ({
VN_OWN Val vn_t16818 = rt_int((int64_t)2LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t16818});
});
VN_OWN Val vn_t16817 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t16816, vn_t16817)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16819 = rt_str_new(".", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16819});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4246 = ({
VN_OWN Val vn_t16820 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16820});
});
{ VN_OWN Val v_4247 = ({
VN_OWN Val vn_t16821 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t16821});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t16822 = rt_retain(g_ctor_38);
VN_OWN Val vn_t16823 = rt_retain(v_4245);
VN_OWN Val vn_t16824 = rt_retain(v_4247);
rt_alloc_rec(3, (const uint32_t[]){7, 107, 157}, (const Val[]){vn_t16822, vn_t16823, vn_t16824});
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
vn_result = rt_retain(v_4245);
goto vn_loop_done;

}
}

}

}
if (!vn_t16815) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_761_pPrimary(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16825 = rt_retain(args[0]);
int vn_t16826 = 0;
if (!vn_t16826) {
if (rt_is_adt(vn_t16825) && rt_adt_tag(vn_t16825) == 0) {
vn_t16826 = 1;
{
{ VN_OWN Val v_4248 = ({
VN_OWN Val vn_t16827 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t16827});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16828 = ({
VN_OWN Val vn_t16830 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16830, 223));
});
VN_OWN Val vn_t16829 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t16828, vn_t16829)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4249 = ({
VN_OWN Val vn_t16831 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16831});
});
vn_result = ({
VN_OWN Val vn_t16832 = rt_retain(g_ctor_28);
VN_OWN Val vn_t16833 = ({
VN_OWN Val vn_t16834 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16834, 224));
});
rt_alloc_rec(2, (const uint32_t[]){7, 58}, (const Val[]){vn_t16832, vn_t16833});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16835 = ({
VN_OWN Val vn_t16837 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16837, 223));
});
VN_OWN Val vn_t16836 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t16835, vn_t16836)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4250 = ({
VN_OWN Val vn_t16838 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16838});
});
vn_result = ({
VN_OWN Val vn_t16839 = rt_retain(g_ctor_50);
VN_OWN Val vn_t16840 = ({
VN_OWN Val vn_t16841 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16841, 224));
});
rt_alloc_rec(2, (const uint32_t[]){7, 58}, (const Val[]){vn_t16839, vn_t16840});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16842 = ({
VN_OWN Val vn_t16844 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16844, 223));
});
VN_OWN Val vn_t16843 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t16842, vn_t16843)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4251 = ({
VN_OWN Val vn_t16845 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16845});
});
vn_result = ({
VN_OWN Val vn_t16846 = rt_retain(g_ctor_51);
VN_OWN Val vn_t16847 = ({
VN_OWN Val vn_t16848 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16848, 224));
});
rt_alloc_rec(2, (const uint32_t[]){7, 58}, (const Val[]){vn_t16846, vn_t16847});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16849 = ({
VN_OWN Val vn_t16851 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16851, 223));
});
VN_OWN Val vn_t16850 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t16849, vn_t16850)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4252 = ({
VN_OWN Val vn_t16852 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16852});
});
{
VN_OWN Val vn_t16853 = rt_retain(v_4248);
vn_result = rt_tail_make(fn_772_makeStringExpr, 1, (Val[]){vn_t16853});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16854 = ({
VN_OWN Val vn_t16856 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16856, 223));
});
VN_OWN Val vn_t16855 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16854, vn_t16855)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16857 = ({
VN_OWN Val vn_t16859 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16859, 224));
});
VN_OWN Val vn_t16858 = rt_str_new("if", 2);
rt_retain(vn_bool(rt_eq(vn_t16857, vn_t16858)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16860 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_779_parseIf, 1, (Val[]){vn_t16860});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16861 = ({
VN_OWN Val vn_t16863 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16863, 224));
});
VN_OWN Val vn_t16862 = rt_str_new("let", 3);
rt_retain(vn_bool(rt_eq(vn_t16861, vn_t16862)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16864 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_788_parseLet, 1, (Val[]){vn_t16864});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16865 = ({
VN_OWN Val vn_t16867 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16867, 224));
});
VN_OWN Val vn_t16866 = rt_str_new("case", 4);
rt_retain(vn_bool(rt_eq(vn_t16865, vn_t16866)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16868 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_780_parseCase, 1, (Val[]){vn_t16868});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16869 = ({
VN_OWN Val vn_t16871 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16871, 224));
});
VN_OWN Val vn_t16870 = rt_str_new("handle", 6);
rt_retain(vn_bool(rt_eq(vn_t16869, vn_t16870)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16872 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_895_parseHandle, 1, (Val[]){vn_t16872});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16873 = ({
VN_OWN Val vn_t16875 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16875, 224));
});
VN_OWN Val vn_t16874 = rt_str_new("handler", 7);
rt_retain(vn_bool(rt_eq(vn_t16873, vn_t16874)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16876 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_886_parseHandlerLiteral, 1, (Val[]){vn_t16876});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16877 = ({
VN_OWN Val vn_t16879 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16879, 224));
});
VN_OWN Val vn_t16878 = rt_str_new("with", 4);
rt_retain(vn_bool(rt_eq(vn_t16877, vn_t16878)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16880 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_887_parseWithExpr, 1, (Val[]){vn_t16880});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16881 = ({
VN_OWN Val vn_t16883 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16883, 224));
});
VN_OWN Val vn_t16882 = rt_str_new("do", 2);
rt_retain(vn_bool(rt_eq(vn_t16881, vn_t16882)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16884 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_769_parseDo, 1, (Val[]){vn_t16884});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16885 = ({
VN_OWN Val vn_t16887 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16887, 224));
});
VN_OWN Val vn_t16886 = rt_str_new("impossible", 10);
rt_retain(vn_bool(rt_eq(vn_t16885, vn_t16886)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4253 = ({
VN_OWN Val vn_t16888 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16888});
});
vn_result = ({
VN_OWN Val vn_t16889 = rt_retain(g_ctor_48);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t16889});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16890 = ({
VN_OWN Val vn_t16891 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16891, 224));
});
rt_call_top(fn_729_isReservedWord, 1, (Val[]){vn_t16890});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16892 = ({
VN_OWN Val vn_t16893 = ({
VN_OWN Val vn_t16895 = rt_str_new("unexpected keyword '", 20);
VN_OWN Val vn_t16896 = ({
VN_OWN Val vn_t16897 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16897, 224));
});
rt_str_concat(vn_t16895, vn_t16896);
});
VN_OWN Val vn_t16894 = rt_str_new("'", 1);
rt_str_concat(vn_t16893, vn_t16894);
});
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t16892});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4254 = ({
VN_OWN Val vn_t16898 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16898});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16899 = rt_str_new("@", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16899});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16900 = ({
VN_OWN Val vn_t16903 = ({
VN_OWN Val vn_t16902 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t16902});
});
rt_retain(rt_rec_get(vn_t16903, 223));
});
VN_OWN Val vn_t16901 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16900, vn_t16901)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16904 = ({
VN_OWN Val vn_t16907 = ({
VN_OWN Val vn_t16906 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t16906});
});
rt_retain(rt_rec_get(vn_t16907, 224));
});
VN_OWN Val vn_t16905 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t16904, vn_t16905)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16908 = ({
VN_OWN Val vn_t16909 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16909, 224));
});
vn_result = rt_tail_make(fn_762_parseNamedCtorExpr, 1, (Val[]){vn_t16908});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16910 = rt_str_new("{", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16910});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16911 = ({
VN_OWN Val vn_t16913 = ({
VN_OWN Val vn_t16914 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16914, 224));
});
rt_call_top(fn_140_startsUpperIdent, 1, (Val[]){vn_t16913});
});
VN_OWN Val vn_t16912 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16911, vn_t16912)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16915 = ({
VN_OWN Val vn_t16916 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16916, 224));
});
vn_result = rt_tail_make(fn_763_parseNamedRecordExpr, 1, (Val[]){vn_t16915});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t16917 = rt_retain(g_ctor_30);
VN_OWN Val vn_t16918 = ({
VN_OWN Val vn_t16919 = rt_retain(v_4248);
rt_retain(rt_rec_get(vn_t16919, 224));
});
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t16917, vn_t16918});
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
VN_OWN Val vn_t16920 = rt_str_new("\\", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16920});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16921 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_796_parseLambda, 1, (Val[]){vn_t16921});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16922 = rt_str_new("(", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16922});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4255 = ({
VN_OWN Val vn_t16923 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16923});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16924 = ({
VN_OWN Val vn_t16926 = rt_str_new(")", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16926});
});
VN_OWN Val vn_t16925 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16924, vn_t16925)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16927 = rt_retain(g_ctor_40);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t16927});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4256 = ({
VN_OWN Val vn_t16928 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t16928});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16929 = ({
VN_OWN Val vn_t16931 = rt_str_new(":", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16931});
});
VN_OWN Val vn_t16930 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16929, vn_t16930)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4257 = ({
VN_OWN Val vn_t16932 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t16932});
});
{ VN_OWN Val v_4258 = ({
VN_OWN Val vn_t16933 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16933});
});
vn_result = ({
VN_OWN Val vn_t16934 = rt_retain(g_ctor_47);
VN_OWN Val vn_t16935 = rt_retain(v_4256);
VN_OWN Val vn_t16936 = rt_retain(v_4257);
rt_alloc_rec(3, (const uint32_t[]){7, 108, 49}, (const Val[]){vn_t16934, vn_t16935, vn_t16936});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16937 = ({
VN_OWN Val vn_t16939 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16939});
});
VN_OWN Val vn_t16938 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16937, vn_t16938)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4259 = ({
VN_OWN Val vn_t16940 = rt_retain(g_ctor_0);
rt_array_new(vn_t16940);
});
{ VN_OWN Val v_4260 = ({
VN_OWN Val vn_t16941 = rt_retain(v_4259);
VN_OWN Val vn_t16942 = rt_retain(v_4256);
(rt_array_push(vn_t16941, vn_t16942), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4261 = ({
VN_OWN Val vn_t16943 = rt_retain(v_4259);
rt_call_top(fn_765_pExprTupleRest, 1, (Val[]){vn_t16943});
});
{ VN_OWN Val v_4262 = ({
VN_OWN Val vn_t16944 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16944});
});
vn_result = ({
VN_OWN Val vn_t16945 = rt_retain(g_ctor_39);
VN_OWN Val vn_t16946 = rt_retain(v_4259);
rt_alloc_rec(2, (const uint32_t[]){7, 55}, (const Val[]){vn_t16945, vn_t16946});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_4263 = ({
VN_OWN Val vn_t16947 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16947});
});
vn_result = rt_retain(v_4256);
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
VN_OWN Val vn_t16948 = rt_str_new("[", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16948});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4264 = ({
VN_OWN Val vn_t16949 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t16949});
});
{ VN_OWN Val v_4265 = ({
VN_OWN Val vn_t16950 = rt_retain(g_ctor_0);
rt_array_new(vn_t16950);
});
{ VN_OWN Val v_4266 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16951 = rt_str_new("]", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16951});
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t16952 = rt_retain(v_4265);
rt_call_top(fn_766_pExprListRest, 1, (Val[]){vn_t16952});
}));
});
{ VN_OWN Val v_4267 = ({
VN_OWN Val vn_t16953 = rt_str_new("]", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16953});
});
vn_result = ({
VN_OWN Val vn_t16954 = rt_retain(g_ctor_41);
VN_OWN Val vn_t16955 = rt_retain(v_4265);
rt_alloc_rec(2, (const uint32_t[]){7, 55}, (const Val[]){vn_t16954, vn_t16955});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16956 = rt_str_new("{", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16956});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16957 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_800_parseRecordExpr, 1, (Val[]){vn_t16957});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16958 = ({
VN_OWN Val vn_t16959 = rt_str_new("expected expression, got ", 25);
VN_OWN Val vn_t16960 = ({
VN_OWN Val vn_t16961 = rt_retain(v_4248);
rt_call_top(fn_716_describeTok, 1, (Val[]){vn_t16961});
});
rt_str_concat(vn_t16959, vn_t16960);
});
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t16958});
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
if (!vn_t16826) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_762_parseNamedCtorExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16962 = rt_retain(args[0]);
int vn_t16963 = 0;
if (!vn_t16963) {
VN_OWN Val v_4268 = rt_retain(vn_t16962);
vn_t16963 = 1;
{
{ VN_OWN Val v_4269 = ({
VN_OWN Val vn_t16964 = rt_str_new("@", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16964});
});
{ VN_OWN Val v_4270 = ({
VN_OWN Val vn_t16965 = rt_str_new("{", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16965});
});
{ VN_OWN Val v_4271 = ({
VN_OWN Val vn_t16966 = rt_retain(g_ctor_0);
rt_array_new(vn_t16966);
});
{ VN_OWN Val v_4272 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16967 = ({
VN_OWN Val vn_t16969 = rt_str_new("}", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16969});
});
VN_OWN Val vn_t16968 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16967, vn_t16968)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_4273 = ({
VN_OWN Val vn_t16970 = rt_retain(v_4271);
rt_call_top(fn_764_parseNamedCtorExprFields, 1, (Val[]){vn_t16970});
});
({
VN_OWN Val vn_t16971 = rt_str_new("}", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16971});
});
}));
});
vn_result = ({
VN_OWN Val vn_t16972 = rt_retain(g_ctor_46);
VN_OWN Val vn_t16973 = rt_retain(v_4268);
VN_OWN Val vn_t16974 = rt_retain(v_4271);
rt_alloc_rec(3, (const uint32_t[]){7, 63, 53}, (const Val[]){vn_t16972, vn_t16973, vn_t16974});
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t16963) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_763_parseNamedRecordExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16975 = rt_retain(args[0]);
int vn_t16976 = 0;
if (!vn_t16976) {
VN_OWN Val v_4274 = rt_retain(vn_t16975);
vn_t16976 = 1;
{
{ VN_OWN Val v_4275 = ({
VN_OWN Val vn_t16977 = rt_str_new("{", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16977});
});
{ VN_OWN Val v_4276 = ({
VN_OWN Val vn_t16978 = rt_retain(g_ctor_0);
rt_array_new(vn_t16978);
});
{ VN_OWN Val v_4277 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16979 = ({
VN_OWN Val vn_t16981 = rt_str_new("}", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16981});
});
VN_OWN Val vn_t16980 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16979, vn_t16980)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_4278 = ({
VN_OWN Val vn_t16982 = rt_retain(v_4276);
rt_call_top(fn_764_parseNamedCtorExprFields, 1, (Val[]){vn_t16982});
});
({
VN_OWN Val vn_t16983 = rt_str_new("}", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t16983});
});
}));
});
vn_result = ({
VN_OWN Val vn_t16984 = rt_retain(g_ctor_46);
VN_OWN Val vn_t16985 = rt_retain(v_4274);
VN_OWN Val vn_t16986 = rt_retain(v_4276);
rt_alloc_rec(3, (const uint32_t[]){7, 63, 53}, (const Val[]){vn_t16984, vn_t16985, vn_t16986});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t16976) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_764_parseNamedCtorExprFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16987 = rt_retain(args[0]);
int vn_t16988 = 0;
if (!vn_t16988) {
VN_OWN Val v_4279 = rt_retain(vn_t16987);
vn_t16988 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16989 = rt_str_new("}", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t16989});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4280 = ({
VN_OWN Val vn_t16990 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t16990});
});
{ VN_OWN Val v_4281 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16991 = ({
VN_OWN Val vn_t16993 = rt_str_new("=", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t16993});
});
VN_OWN Val vn_t16992 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16991, vn_t16992)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16994 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t16994});
})) : (({
VN_OWN Val vn_t16995 = rt_retain(g_ctor_30);
VN_OWN Val vn_t16996 = rt_retain(v_4280);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t16995, vn_t16996});
}));
});
{ VN_OWN Val v_4282 = ({
VN_OWN Val vn_t16997 = rt_retain(v_4279);
VN_OWN Val vn_t16998 = ({
VN_OWN Val vn_t16999 = rt_retain(v_4280);
VN_OWN Val vn_t17000 = rt_retain(v_4281);
rt_alloc_rec(2, (const uint32_t[]){54, 99}, (const Val[]){vn_t16999, vn_t17000});
});
(rt_array_push(vn_t16997, vn_t16998), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17001 = ({
VN_OWN Val vn_t17003 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t17003});
});
VN_OWN Val vn_t17002 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17001, vn_t17002)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4279);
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
if (!vn_t16988) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_765_pExprTupleRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17004 = rt_retain(args[0]);
int vn_t17005 = 0;
if (!vn_t17005) {
VN_OWN Val v_4283 = rt_retain(vn_t17004);
vn_t17005 = 1;
{
{ VN_OWN Val v_4284 = ({
VN_OWN Val vn_t17006 = rt_retain(v_4283);
VN_OWN Val vn_t17007 = ({
VN_OWN Val vn_t17008 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t17008});
});
(rt_array_push(vn_t17006, vn_t17007), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17009 = ({
VN_OWN Val vn_t17011 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t17011});
});
VN_OWN Val vn_t17010 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17009, vn_t17010)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4283);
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
if (!vn_t17005) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_766_pExprListRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17012 = rt_retain(args[0]);
int vn_t17013 = 0;
if (!vn_t17013) {
VN_OWN Val v_4285 = rt_retain(vn_t17012);
vn_t17013 = 1;
{
{ VN_OWN Val v_4286 = ({
VN_OWN Val vn_t17014 = rt_retain(v_4285);
VN_OWN Val vn_t17015 = ({
VN_OWN Val vn_t17016 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t17016});
});
(rt_array_push(vn_t17014, vn_t17015), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17017 = ({
VN_OWN Val vn_t17019 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t17019});
});
VN_OWN Val vn_t17018 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17017, vn_t17018)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4285);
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
if (!vn_t17013) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_767_doStmtHasBindArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17020 = rt_retain(args[0]);
int vn_t17021 = 0;
if (!vn_t17021) {
if (rt_is_adt(vn_t17020) && rt_adt_tag(vn_t17020) == 0) {
vn_t17021 = 1;
{
{ VN_OWN Val v_4287 = ({
VN_OWN Val vn_t17022 = rt_int((int64_t)0LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t17022});
});
{
VN_OWN Val vn_t17023 = rt_retain(v_4287);
VN_OWN Val vn_t17024 = ({
VN_OWN Val vn_t17025 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t17025});
});
VN_OWN Val vn_t17026 = ({
VN_OWN Val vn_t17027 = rt_retain(v_4287);
rt_array_length(vn_t17027);
});
VN_OWN Val vn_t17028 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_768_doStmtHasBindArrowGo, 4, (Val[]){vn_t17023, vn_t17024, vn_t17026, vn_t17028});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t17021) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_768_doStmtHasBindArrowGo(Val *env, Val *args) {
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
VN_OWN Val vn_t17029 = rt_retain(args[0]);
VN_OWN Val vn_t17030 = rt_retain(args[1]);
VN_OWN Val vn_t17031 = rt_retain(args[2]);
VN_OWN Val vn_t17032 = rt_retain(args[3]);
int vn_t17033 = 0;
if (!vn_t17033) {
VN_OWN Val v_4288 = rt_retain(vn_t17029);
VN_OWN Val v_4289 = rt_retain(vn_t17030);
VN_OWN Val v_4290 = rt_retain(vn_t17031);
VN_OWN Val v_4291 = rt_retain(vn_t17032);
vn_t17033 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17034 = rt_retain(v_4289);
VN_OWN Val vn_t17035 = rt_retain(v_4290);
rt_retain(vn_bool(rt_ge(vn_t17034, vn_t17035)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4292 = ({
VN_OWN Val vn_t17036 = rt_retain(v_4288);
VN_OWN Val vn_t17037 = rt_retain(v_4289);
rt_array_get(vn_t17036, vn_t17037);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17038 = ({
VN_OWN Val vn_t17040 = rt_retain(v_4292);
rt_retain(rt_rec_get(vn_t17040, 223));
});
VN_OWN Val vn_t17039 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17038, vn_t17039)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17041 = rt_retain(v_4291);
VN_OWN Val vn_t17042 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17041, vn_t17042)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17043 = ({
VN_OWN Val vn_t17045 = rt_retain(v_4292);
rt_retain(rt_rec_get(vn_t17045, 223));
});
VN_OWN Val vn_t17044 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17043, vn_t17044)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17046 = ({
VN_OWN Val vn_t17048 = rt_retain(v_4292);
rt_retain(rt_rec_get(vn_t17048, 223));
});
VN_OWN Val vn_t17047 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17046, vn_t17047)));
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
VN_OWN Val vn_t17049 = rt_retain(v_4291);
VN_OWN Val vn_t17050 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17049, vn_t17050)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17051 = ({
VN_OWN Val vn_t17053 = rt_retain(v_4292);
rt_retain(rt_rec_get(vn_t17053, 223));
});
VN_OWN Val vn_t17052 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17051, vn_t17052)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17054 = ({
VN_OWN Val vn_t17056 = rt_retain(v_4292);
rt_retain(rt_rec_get(vn_t17056, 224));
});
VN_OWN Val vn_t17055 = rt_str_new("<-", 2);
rt_retain(vn_bool(rt_eq(vn_t17054, vn_t17055)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17057 = ({
VN_OWN Val vn_t17059 = rt_retain(v_4292);
rt_retain(rt_rec_get(vn_t17059, 223));
});
VN_OWN Val vn_t17058 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17057, vn_t17058)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17060 = ({
VN_OWN Val vn_t17062 = rt_retain(v_4292);
rt_retain(rt_rec_get(vn_t17062, 224));
});
VN_OWN Val vn_t17061 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t17060, vn_t17061)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17063 = ({
VN_OWN Val vn_t17065 = rt_retain(v_4292);
rt_retain(rt_rec_get(vn_t17065, 224));
});
VN_OWN Val vn_t17064 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t17063, vn_t17064)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17066 = ({
VN_OWN Val vn_t17068 = rt_retain(v_4292);
rt_retain(rt_rec_get(vn_t17068, 224));
});
VN_OWN Val vn_t17067 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t17066, vn_t17067)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4288);
Val vn_ta_1 = ({
VN_OWN Val vn_t17069 = rt_retain(v_4289);
VN_OWN Val vn_t17070 = rt_int((int64_t)1LL);
rt_add(vn_t17069, vn_t17070);
});
Val vn_ta_2 = rt_retain(v_4290);
Val vn_ta_3 = ({
VN_OWN Val vn_t17071 = rt_retain(v_4291);
VN_OWN Val vn_t17072 = rt_int((int64_t)1LL);
rt_add(vn_t17071, vn_t17072);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17073 = ({
VN_OWN Val vn_t17075 = rt_retain(v_4292);
rt_retain(rt_rec_get(vn_t17075, 223));
});
VN_OWN Val vn_t17074 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17073, vn_t17074)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17076 = ({
VN_OWN Val vn_t17078 = rt_retain(v_4292);
rt_retain(rt_rec_get(vn_t17078, 224));
});
VN_OWN Val vn_t17077 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t17076, vn_t17077)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17079 = ({
VN_OWN Val vn_t17081 = rt_retain(v_4292);
rt_retain(rt_rec_get(vn_t17081, 224));
});
VN_OWN Val vn_t17080 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t17079, vn_t17080)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17082 = ({
VN_OWN Val vn_t17084 = rt_retain(v_4292);
rt_retain(rt_rec_get(vn_t17084, 224));
});
VN_OWN Val vn_t17083 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t17082, vn_t17083)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17085 = rt_retain(v_4291);
VN_OWN Val vn_t17086 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t17085, vn_t17086)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4288);
Val vn_ta_1 = ({
VN_OWN Val vn_t17087 = rt_retain(v_4289);
VN_OWN Val vn_t17088 = rt_int((int64_t)1LL);
rt_add(vn_t17087, vn_t17088);
});
Val vn_ta_2 = rt_retain(v_4290);
Val vn_ta_3 = ({
VN_OWN Val vn_t17089 = rt_retain(v_4291);
VN_OWN Val vn_t17090 = rt_int((int64_t)1LL);
rt_sub(vn_t17089, vn_t17090);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

} else {
Val vn_ta_0 = rt_retain(v_4288);
Val vn_ta_1 = ({
VN_OWN Val vn_t17091 = rt_retain(v_4289);
VN_OWN Val vn_t17092 = rt_int((int64_t)1LL);
rt_add(vn_t17091, vn_t17092);
});
Val vn_ta_2 = rt_retain(v_4290);
Val vn_ta_3 = rt_retain(v_4291);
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
if (!vn_t17033) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_769_parseDo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17093 = rt_retain(args[0]);
int vn_t17094 = 0;
if (!vn_t17094) {
if (rt_is_adt(vn_t17093) && rt_adt_tag(vn_t17093) == 0) {
vn_t17094 = 1;
{
{ VN_OWN Val v_4293 = ({
VN_OWN Val vn_t17095 = rt_str_new("do", 2);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t17095});
});
{ VN_OWN Val v_4294 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17096 = ({
VN_OWN Val vn_t17099 = ({
VN_OWN Val vn_t17098 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17098});
});
rt_retain(rt_rec_get(vn_t17099, 223));
});
VN_OWN Val vn_t17097 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17096, vn_t17097)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17100 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17100});
})) : (({
VN_OWN Val vn_t17101 = rt_str_new("expected newline after 'do'", 27);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17101});
}));
});
{ VN_OWN Val v_4295 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17102 = ({
VN_OWN Val vn_t17105 = ({
VN_OWN Val vn_t17104 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17104});
});
rt_retain(rt_rec_get(vn_t17105, 223));
});
VN_OWN Val vn_t17103 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17102, vn_t17103)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17106 = rt_str_new("expected indented do block", 26);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17106});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4296 = ({
VN_OWN Val vn_t17107 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17107});
});
{ VN_OWN Val v_4297 = ({
VN_OWN Val vn_t17108 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t17108});
});
{ VN_OWN Val v_4298 = ({
VN_OWN Val vn_t17109 = rt_retain(g_ctor_0);
rt_array_new(vn_t17109);
});
{ VN_OWN Val v_4299 = ({
VN_OWN Val vn_t17110 = rt_retain(v_4298);
rt_call_top(fn_770_parseDoStmts, 1, (Val[]){vn_t17110});
});
{ VN_OWN Val v_4300 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17111 = ({
VN_OWN Val vn_t17114 = ({
VN_OWN Val vn_t17113 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17113});
});
rt_retain(rt_rec_get(vn_t17114, 223));
});
VN_OWN Val vn_t17112 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17111, vn_t17112)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17115 = rt_str_new("unterminated do block", 21);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17115});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4301 = ({
VN_OWN Val vn_t17116 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17116});
});
{
VN_OWN Val vn_t17117 = rt_retain(v_4298);
VN_OWN Val vn_t17118 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17119 = ({
VN_OWN Val vn_t17120 = rt_retain(v_4298);
rt_array_length(vn_t17120);
});
vn_result = rt_tail_make(fn_771_buildDoExpr, 3, (Val[]){vn_t17117, vn_t17118, vn_t17119});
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
if (!vn_t17094) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_770_parseDoStmts(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17121 = rt_retain(args[0]);
int vn_t17122 = 0;
if (!vn_t17122) {
VN_OWN Val v_4302 = rt_retain(vn_t17121);
vn_t17122 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17123 = ({
VN_OWN Val vn_t17126 = ({
VN_OWN Val vn_t17125 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17125});
});
rt_retain(rt_rec_get(vn_t17126, 223));
});
VN_OWN Val vn_t17124 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17123, vn_t17124)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17127 = ({
VN_OWN Val vn_t17130 = ({
VN_OWN Val vn_t17129 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17129});
});
rt_retain(rt_rec_get(vn_t17130, 223));
});
VN_OWN Val vn_t17128 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17127, vn_t17128)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17131 = rt_str_new("unterminated do block", 21);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t17131});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17132 = rt_str_new("let", 3);
rt_call_top(fn_718_isKw, 1, (Val[]){vn_t17132});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4303 = ({
VN_OWN Val vn_t17133 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17133});
});
{ VN_OWN Val v_4304 = ({
VN_OWN Val vn_t17134 = rt_int((int64_t)1LL);
rt_call_top(fn_794_parseLetBinding, 1, (Val[]){vn_t17134});
});
{ VN_OWN Val v_4305 = ({
VN_OWN Val vn_t17135 = rt_retain(g_ctor_0);
rt_array_new(vn_t17135);
});
{ VN_OWN Val v_4306 = ({
VN_OWN Val vn_t17136 = rt_retain(v_4305);
VN_OWN Val vn_t17137 = rt_retain(v_4304);
(rt_array_push(vn_t17136, vn_t17137), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4307 = ({
VN_OWN Val vn_t17138 = rt_retain(v_4302);
VN_OWN Val vn_t17139 = ({
VN_OWN Val vn_t17140 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17141 = ({
VN_OWN Val vn_t17142 = rt_retain(g_ctor_67);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t17142});
});
VN_OWN Val vn_t17143 = ({
VN_OWN Val vn_t17144 = rt_retain(g_ctor_40);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t17144});
});
VN_OWN Val vn_t17145 = rt_retain(v_4305);
rt_alloc_rec(4, (const uint32_t[]){227, 228, 229, 230}, (const Val[]){vn_t17140, vn_t17141, vn_t17143, vn_t17145});
});
(rt_array_push(vn_t17138, vn_t17139), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4308 = ({
VN_OWN Val vn_t17146 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t17146});
});
Val vn_ta_0 = rt_retain(v_4302);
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
VN_OWN Val vn_t17147 = ({
VN_OWN Val vn_t17149 = rt_retain(g_ctor_0);
rt_call_top(fn_767_doStmtHasBindArrow, 1, (Val[]){vn_t17149});
});
VN_OWN Val vn_t17148 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17147, vn_t17148)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4309 = ({
VN_OWN Val vn_t17150 = rt_retain(g_ctor_0);
rt_call_top(fn_730_parsePat, 1, (Val[]){vn_t17150});
});
{ VN_OWN Val v_4310 = ({
VN_OWN Val vn_t17151 = rt_str_new("<-", 2);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t17151});
});
{ VN_OWN Val v_4311 = ({
VN_OWN Val vn_t17152 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t17152});
});
{ VN_OWN Val v_4312 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17153 = ({
VN_OWN Val vn_t17156 = ({
VN_OWN Val vn_t17155 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17155});
});
rt_retain(rt_rec_get(vn_t17156, 223));
});
VN_OWN Val vn_t17154 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17153, vn_t17154)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17157 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17157});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4313 = ({
VN_OWN Val vn_t17158 = rt_retain(v_4302);
VN_OWN Val vn_t17159 = ({
VN_OWN Val vn_t17160 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17161 = rt_retain(v_4309);
VN_OWN Val vn_t17162 = rt_retain(v_4311);
VN_OWN Val vn_t17163 = ({
VN_OWN Val vn_t17164 = rt_retain(g_ctor_0);
rt_array_new(vn_t17164);
});
rt_alloc_rec(4, (const uint32_t[]){227, 228, 229, 230}, (const Val[]){vn_t17160, vn_t17161, vn_t17162, vn_t17163});
});
(rt_array_push(vn_t17158, vn_t17159), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4314 = ({
VN_OWN Val vn_t17165 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t17165});
});
Val vn_ta_0 = rt_retain(v_4302);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

}

} else {
{ VN_OWN Val v_4315 = ({
VN_OWN Val vn_t17166 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t17166});
});
{ VN_OWN Val v_4316 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17167 = ({
VN_OWN Val vn_t17170 = ({
VN_OWN Val vn_t17169 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17169});
});
rt_retain(rt_rec_get(vn_t17170, 223));
});
VN_OWN Val vn_t17168 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17167, vn_t17168)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17171 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17171});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4317 = ({
VN_OWN Val vn_t17172 = rt_retain(v_4302);
VN_OWN Val vn_t17173 = ({
VN_OWN Val vn_t17174 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17175 = ({
VN_OWN Val vn_t17176 = rt_retain(g_ctor_67);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t17176});
});
VN_OWN Val vn_t17177 = rt_retain(v_4315);
VN_OWN Val vn_t17178 = ({
VN_OWN Val vn_t17179 = rt_retain(g_ctor_0);
rt_array_new(vn_t17179);
});
rt_alloc_rec(4, (const uint32_t[]){227, 228, 229, 230}, (const Val[]){vn_t17174, vn_t17175, vn_t17177, vn_t17178});
});
(rt_array_push(vn_t17172, vn_t17173), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4318 = ({
VN_OWN Val vn_t17180 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t17180});
});
Val vn_ta_0 = rt_retain(v_4302);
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
if (!vn_t17122) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_771_buildDoExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17181 = rt_retain(args[0]);
VN_OWN Val vn_t17182 = rt_retain(args[1]);
VN_OWN Val vn_t17183 = rt_retain(args[2]);
int vn_t17184 = 0;
if (!vn_t17184) {
VN_OWN Val v_4319 = rt_retain(vn_t17181);
VN_OWN Val v_4320 = rt_retain(vn_t17182);
VN_OWN Val v_4321 = rt_retain(vn_t17183);
vn_t17184 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17185 = rt_retain(v_4320);
VN_OWN Val vn_t17186 = rt_retain(v_4321);
rt_retain(vn_bool(rt_ge(vn_t17185, vn_t17186)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17187 = rt_str_new("empty do block", 14);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t17187});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4322 = ({
VN_OWN Val vn_t17188 = rt_retain(v_4319);
VN_OWN Val vn_t17189 = rt_retain(v_4320);
rt_array_get(vn_t17188, vn_t17189);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17190 = ({
VN_OWN Val vn_t17192 = rt_retain(v_4322);
rt_retain(rt_rec_get(vn_t17192, 227));
});
VN_OWN Val vn_t17191 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t17190, vn_t17191)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17193 = ({
VN_OWN Val vn_t17195 = rt_retain(v_4320);
VN_OWN Val vn_t17196 = rt_int((int64_t)1LL);
rt_add(vn_t17195, vn_t17196);
});
VN_OWN Val vn_t17194 = rt_retain(v_4321);
rt_retain(vn_bool(rt_ge(vn_t17193, vn_t17194)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17197 = rt_str_new("do block must end with an expression", 36);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t17197});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4323 = ({
VN_OWN Val vn_t17198 = rt_retain(v_4319);
VN_OWN Val vn_t17199 = ({
VN_OWN Val vn_t17200 = rt_retain(v_4320);
VN_OWN Val vn_t17201 = rt_int((int64_t)1LL);
rt_add(vn_t17200, vn_t17201);
});
VN_OWN Val vn_t17202 = rt_retain(v_4321);
rt_call_top(fn_771_buildDoExpr, 3, (Val[]){vn_t17198, vn_t17199, vn_t17202});
});
vn_result = ({
VN_OWN Val vn_t17203 = rt_retain(g_ctor_33);
VN_OWN Val vn_t17204 = ({
VN_OWN Val vn_t17205 = rt_retain(v_4322);
rt_retain(rt_rec_get(vn_t17205, 230));
});
VN_OWN Val vn_t17206 = rt_retain(v_4323);
rt_alloc_rec(3, (const uint32_t[]){7, 154, 8}, (const Val[]){vn_t17203, vn_t17204, vn_t17206});
});
goto vn_loop_done;

}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17207 = rt_retain(v_4320);
VN_OWN Val vn_t17208 = ({
VN_OWN Val vn_t17209 = rt_retain(v_4321);
VN_OWN Val vn_t17210 = rt_int((int64_t)1LL);
rt_sub(vn_t17209, vn_t17210);
});
rt_retain(vn_bool(rt_eq(vn_t17207, vn_t17208)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17211 = ({
VN_OWN Val vn_t17213 = rt_retain(v_4322);
rt_retain(rt_rec_get(vn_t17213, 227));
});
VN_OWN Val vn_t17212 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17211, vn_t17212)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17214 = rt_retain(v_4322);
rt_retain(rt_rec_get(vn_t17214, 229));
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17215 = rt_str_new("do block must end with an expression", 36);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t17215});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val v_4324 = ({
VN_OWN Val vn_t17216 = rt_retain(v_4319);
VN_OWN Val vn_t17217 = ({
VN_OWN Val vn_t17218 = rt_retain(v_4320);
VN_OWN Val vn_t17219 = rt_int((int64_t)1LL);
rt_add(vn_t17218, vn_t17219);
});
VN_OWN Val vn_t17220 = rt_retain(v_4321);
rt_call_top(fn_771_buildDoExpr, 3, (Val[]){vn_t17216, vn_t17217, vn_t17220});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17221 = ({
VN_OWN Val vn_t17223 = rt_retain(v_4322);
rt_retain(rt_rec_get(vn_t17223, 227));
});
VN_OWN Val vn_t17222 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17221, vn_t17222)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4325 = ({
VN_OWN Val vn_t17224 = rt_retain(g_ctor_0);
rt_array_new(vn_t17224);
});
{ VN_OWN Val v_4326 = ({
VN_OWN Val vn_t17225 = rt_retain(v_4325);
VN_OWN Val vn_t17226 = ({
VN_OWN Val vn_t17227 = rt_retain(v_4322);
rt_retain(rt_rec_get(vn_t17227, 228));
});
(rt_array_push(vn_t17225, vn_t17226), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4327 = ({
VN_OWN Val vn_t17228 = rt_retain(g_ctor_32);
VN_OWN Val vn_t17229 = rt_retain(v_4325);
VN_OWN Val vn_t17230 = rt_retain(v_4324);
rt_alloc_rec(3, (const uint32_t[]){7, 155, 8}, (const Val[]){vn_t17228, vn_t17229, vn_t17230});
});
vn_result = ({
VN_OWN Val vn_t17231 = rt_retain(g_ctor_43);
VN_OWN Val vn_t17232 = rt_str_new(">>=", 3);
VN_OWN Val vn_t17233 = ({
VN_OWN Val vn_t17234 = rt_retain(v_4322);
rt_retain(rt_rec_get(vn_t17234, 229));
});
VN_OWN Val vn_t17235 = rt_retain(v_4327);
rt_alloc_rec(4, (const uint32_t[]){7, 104, 73, 74}, (const Val[]){vn_t17231, vn_t17232, vn_t17233, vn_t17235});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_4328 = ({
VN_OWN Val vn_t17236 = rt_retain(g_ctor_0);
rt_array_new(vn_t17236);
});
{ VN_OWN Val v_4329 = ({
VN_OWN Val vn_t17237 = rt_retain(v_4328);
VN_OWN Val vn_t17238 = ({
VN_OWN Val vn_t17239 = rt_retain(g_ctor_67);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t17239});
});
(rt_array_push(vn_t17237, vn_t17238), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4330 = ({
VN_OWN Val vn_t17240 = rt_retain(g_ctor_32);
VN_OWN Val vn_t17241 = rt_retain(v_4328);
VN_OWN Val vn_t17242 = rt_retain(v_4324);
rt_alloc_rec(3, (const uint32_t[]){7, 155, 8}, (const Val[]){vn_t17240, vn_t17241, vn_t17242});
});
vn_result = ({
VN_OWN Val vn_t17243 = rt_retain(g_ctor_43);
VN_OWN Val vn_t17244 = rt_str_new(">>=", 3);
VN_OWN Val vn_t17245 = ({
VN_OWN Val vn_t17246 = rt_retain(v_4322);
rt_retain(rt_rec_get(vn_t17246, 229));
});
VN_OWN Val vn_t17247 = rt_retain(v_4330);
rt_alloc_rec(4, (const uint32_t[]){7, 104, 73, 74}, (const Val[]){vn_t17243, vn_t17244, vn_t17245, vn_t17247});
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
if (!vn_t17184) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_772_makeStringExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17248 = rt_retain(args[0]);
int vn_t17249 = 0;
if (!vn_t17249) {
VN_OWN Val v_4331 = rt_retain(vn_t17248);
vn_t17249 = 1;
{
{ VN_OWN Val v_4332 = ({
VN_OWN Val vn_t17250 = rt_retain(g_ctor_0);
rt_array_new(vn_t17250);
});
{ VN_OWN Val v_4333 = ({
VN_OWN Val vn_t17251 = ({
VN_OWN Val vn_t17252 = rt_retain(v_4331);
rt_retain(rt_rec_get(vn_t17252, 224));
});
VN_OWN Val vn_t17253 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17254 = ({
VN_OWN Val vn_t17255 = ({
VN_OWN Val vn_t17256 = rt_retain(v_4331);
rt_retain(rt_rec_get(vn_t17256, 224));
});
rt_array_length(vn_t17255);
});
VN_OWN Val vn_t17257 = rt_retain(v_4332);
rt_call_top(fn_773_makeStringExprGo, 4, (Val[]){vn_t17251, vn_t17253, vn_t17254, vn_t17257});
});
vn_result = ({
VN_OWN Val vn_t17258 = rt_retain(g_ctor_29);
VN_OWN Val vn_t17259 = rt_retain(v_4332);
rt_alloc_rec(2, (const uint32_t[]){7, 97}, (const Val[]){vn_t17258, vn_t17259});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t17249) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_773_makeStringExprGo(Val *env, Val *args) {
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
VN_OWN Val vn_t17260 = rt_retain(args[0]);
VN_OWN Val vn_t17261 = rt_retain(args[1]);
VN_OWN Val vn_t17262 = rt_retain(args[2]);
VN_OWN Val vn_t17263 = rt_retain(args[3]);
int vn_t17264 = 0;
if (!vn_t17264) {
VN_OWN Val v_4334 = rt_retain(vn_t17260);
VN_OWN Val v_4335 = rt_retain(vn_t17261);
VN_OWN Val v_4336 = rt_retain(vn_t17262);
VN_OWN Val v_4337 = rt_retain(vn_t17263);
vn_t17264 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17265 = rt_retain(v_4335);
VN_OWN Val vn_t17266 = rt_retain(v_4336);
rt_retain(vn_bool(rt_ge(vn_t17265, vn_t17266)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4338 = ({
VN_OWN Val vn_t17267 = rt_retain(v_4334);
VN_OWN Val vn_t17268 = rt_retain(v_4335);
rt_array_get(vn_t17267, vn_t17268);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17269 = ({
VN_OWN Val vn_t17271 = rt_retain(v_4338);
rt_retain(rt_rec_get(vn_t17271, 110));
});
VN_OWN Val vn_t17270 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17269, vn_t17270)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4339 = ({
VN_OWN Val vn_t17272 = rt_retain(v_4337);
VN_OWN Val vn_t17273 = ({
VN_OWN Val vn_t17274 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17275 = ({
VN_OWN Val vn_t17276 = rt_retain(v_4338);
rt_retain(rt_rec_get(vn_t17276, 111));
});
rt_alloc_rec(2, (const uint32_t[]){110, 111}, (const Val[]){vn_t17274, vn_t17275});
});
(rt_array_push(vn_t17272, vn_t17273), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4334);
Val vn_ta_1 = ({
VN_OWN Val vn_t17277 = rt_retain(v_4335);
VN_OWN Val vn_t17278 = rt_int((int64_t)1LL);
rt_add(vn_t17277, vn_t17278);
});
Val vn_ta_2 = rt_retain(v_4336);
Val vn_ta_3 = rt_retain(v_4337);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_4340 = ({
VN_OWN Val vn_t17279 = ({
VN_OWN Val vn_t17280 = rt_retain(v_4338);
rt_retain(rt_rec_get(vn_t17280, 111));
});
VN_OWN Val vn_t17281 = ({
VN_OWN Val vn_t17282 = rt_int((int64_t)3LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t17282});
});
rt_call_top(fn_706_lexSource, 2, (Val[]){vn_t17279, vn_t17281});
});
{ VN_OWN Val v_4341 = ({
VN_OWN Val vn_t17283 = rt_int((int64_t)0LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t17283});
});
{ VN_OWN Val v_4342 = ({
VN_OWN Val vn_t17284 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t17284});
});
{ VN_OWN Val v_4343 = ({
VN_OWN Val vn_t17285 = rt_int((int64_t)2LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t17285});
});
{ VN_OWN Val v_4344 = ({
VN_OWN Val vn_t17286 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17287 = rt_retain(v_4340);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17286, vn_t17287});
});
{ VN_OWN Val v_4345 = ({
VN_OWN Val vn_t17288 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17289 = rt_int((int64_t)0LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17288, vn_t17289});
});
{ VN_OWN Val v_4346 = ({
VN_OWN Val vn_t17290 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17291 = rt_int((int64_t)0LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17290, vn_t17291});
});
{ VN_OWN Val v_4347 = ({
VN_OWN Val vn_t17292 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t17292});
});
{ VN_OWN Val v_4348 = ({
VN_OWN Val vn_t17293 = rt_int((int64_t)0LL);
rt_call_top(fn_749_pExpr, 1, (Val[]){vn_t17293});
});
{ VN_OWN Val v_4349 = ({
VN_OWN Val vn_t17294 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t17294});
});
{ VN_OWN Val v_4350 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17295 = ({
VN_OWN Val vn_t17298 = ({
VN_OWN Val vn_t17297 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17297});
});
rt_retain(rt_rec_get(vn_t17298, 223));
});
VN_OWN Val vn_t17296 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_ne(vn_t17295, vn_t17296)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17299 = rt_str_new("unexpected trailing tokens in interpolation", 43);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17299});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4351 = ({
VN_OWN Val vn_t17300 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17301 = rt_retain(v_4341);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17300, vn_t17301});
});
{ VN_OWN Val v_4352 = ({
VN_OWN Val vn_t17302 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17303 = rt_retain(v_4342);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17302, vn_t17303});
});
{ VN_OWN Val v_4353 = ({
VN_OWN Val vn_t17304 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17305 = rt_retain(v_4343);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17304, vn_t17305});
});
{ VN_OWN Val v_4354 = ({
VN_OWN Val vn_t17306 = rt_retain(v_4337);
VN_OWN Val vn_t17307 = ({
VN_OWN Val vn_t17308 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17309 = rt_retain(v_4348);
rt_alloc_rec(2, (const uint32_t[]){110, 111}, (const Val[]){vn_t17308, vn_t17309});
});
(rt_array_push(vn_t17306, vn_t17307), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4334);
Val vn_ta_1 = ({
VN_OWN Val vn_t17310 = rt_retain(v_4335);
VN_OWN Val vn_t17311 = rt_int((int64_t)1LL);
rt_add(vn_t17310, vn_t17311);
});
Val vn_ta_2 = rt_retain(v_4336);
Val vn_ta_3 = rt_retain(v_4337);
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
if (!vn_t17264) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_774_parseBranch(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17312 = rt_retain(args[0]);
int vn_t17313 = 0;
if (!vn_t17313) {
if (rt_is_adt(vn_t17312) && rt_adt_tag(vn_t17312) == 0) {
vn_t17313 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17314 = ({
VN_OWN Val vn_t17317 = ({
VN_OWN Val vn_t17316 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17316});
});
rt_retain(rt_rec_get(vn_t17317, 223));
});
VN_OWN Val vn_t17315 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17314, vn_t17315)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17318 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_775_parseIndentedExpr, 1, (Val[]){vn_t17318});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17319 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_726_pExprStart, 1, (Val[]){vn_t17319});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t17313) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_775_parseIndentedExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17320 = rt_retain(args[0]);
int vn_t17321 = 0;
if (!vn_t17321) {
if (rt_is_adt(vn_t17320) && rt_adt_tag(vn_t17320) == 0) {
vn_t17321 = 1;
{
{ VN_OWN Val v_4355 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17322 = ({
VN_OWN Val vn_t17325 = ({
VN_OWN Val vn_t17324 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17324});
});
rt_retain(rt_rec_get(vn_t17325, 223));
});
VN_OWN Val vn_t17323 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17322, vn_t17323)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17326 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17326});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4356 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17327 = ({
VN_OWN Val vn_t17330 = ({
VN_OWN Val vn_t17329 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17329});
});
rt_retain(rt_rec_get(vn_t17330, 223));
});
VN_OWN Val vn_t17328 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17327, vn_t17328)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17331 = ({
VN_OWN Val vn_t17332 = rt_str_new("expected indented block, got ", 29);
VN_OWN Val vn_t17333 = ({
VN_OWN Val vn_t17334 = ({
VN_OWN Val vn_t17335 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17335});
});
rt_call_top(fn_716_describeTok, 1, (Val[]){vn_t17334});
});
rt_str_concat(vn_t17332, vn_t17333);
});
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17331});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4357 = ({
VN_OWN Val vn_t17336 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17336});
});
{ VN_OWN Val v_4358 = ({
VN_OWN Val vn_t17337 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17338 = rt_int((int64_t)0LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17337, vn_t17338});
});
{ VN_OWN Val v_4359 = ({
VN_OWN Val vn_t17339 = rt_int((int64_t)0LL);
rt_call_top(fn_749_pExpr, 1, (Val[]){vn_t17339});
});
{ VN_OWN Val v_4360 = ({
VN_OWN Val vn_t17340 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t17340});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17341 = rt_str_new("where", 5);
rt_call_top(fn_718_isKw, 1, (Val[]){vn_t17341});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4359);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4361 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17342 = ({
VN_OWN Val vn_t17345 = ({
VN_OWN Val vn_t17344 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17344});
});
rt_retain(rt_rec_get(vn_t17345, 223));
});
VN_OWN Val vn_t17343 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17342, vn_t17343)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17346 = ({
VN_OWN Val vn_t17347 = rt_str_new("expected end of indented block, got ", 36);
VN_OWN Val vn_t17348 = ({
VN_OWN Val vn_t17349 = ({
VN_OWN Val vn_t17350 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17350});
});
rt_call_top(fn_716_describeTok, 1, (Val[]){vn_t17349});
});
rt_str_concat(vn_t17347, vn_t17348);
});
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17346});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4362 = ({
VN_OWN Val vn_t17351 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17351});
});
vn_result = rt_retain(v_4359);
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
if (!vn_t17321) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_776_parseRhs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17352 = rt_retain(args[0]);
int vn_t17353 = 0;
if (!vn_t17353) {
if (rt_is_adt(vn_t17352) && rt_adt_tag(vn_t17352) == 0) {
vn_t17353 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17354 = ({
VN_OWN Val vn_t17357 = ({
VN_OWN Val vn_t17356 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17356});
});
rt_retain(rt_rec_get(vn_t17357, 223));
});
VN_OWN Val vn_t17355 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17354, vn_t17355)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17358 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_775_parseIndentedExpr, 1, (Val[]){vn_t17358});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4363 = ({
VN_OWN Val vn_t17359 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t17359});
});
{ VN_OWN Val v_4364 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17360 = ({
VN_OWN Val vn_t17363 = ({
VN_OWN Val vn_t17362 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17362});
});
rt_retain(rt_rec_get(vn_t17363, 223));
});
VN_OWN Val vn_t17361 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17360, vn_t17361)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17364 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17364});
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_4363);
goto vn_loop_done;

}

}

}
}

}


}
}
if (!vn_t17353) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_777_parseClauseWhere(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17365 = rt_retain(args[0]);
int vn_t17366 = 0;
if (!vn_t17366) {
VN_OWN Val v_4365 = rt_retain(vn_t17365);
vn_t17366 = 1;
{
{ VN_OWN Val v_4366 = ({
VN_OWN Val vn_t17367 = rt_str_new("where", 5);
rt_call_top(fn_718_isKw, 1, (Val[]){vn_t17367});
});
{ VN_OWN Val v_4367 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17368 = ({
VN_OWN Val vn_t17371 = ({
VN_OWN Val vn_t17370 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17370});
});
rt_retain(rt_rec_get(vn_t17371, 223));
});
VN_OWN Val vn_t17369 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t17368, vn_t17369)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17372 = ({
VN_OWN Val vn_t17375 = ({
VN_OWN Val vn_t17374 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t17374});
});
rt_retain(rt_rec_get(vn_t17375, 223));
});
VN_OWN Val vn_t17373 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17372, vn_t17373)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17376 = ({
VN_OWN Val vn_t17379 = ({
VN_OWN Val vn_t17378 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t17378});
});
rt_retain(rt_rec_get(vn_t17379, 224));
});
VN_OWN Val vn_t17377 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t17376, vn_t17377)));
})) : rt_retain(g_ctor_1);
});
{ VN_OWN Val vn_tc = rt_retain(v_4366);
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17380 = rt_retain(v_4365);
VN_OWN Val vn_t17381 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_778_parseWhereBindings, 2, (Val[]){vn_t17380, vn_t17381});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = rt_retain(v_4367);
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17382 = rt_retain(v_4365);
VN_OWN Val vn_t17383 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_778_parseWhereBindings, 2, (Val[]){vn_t17382, vn_t17383});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4365);
goto vn_loop_done;

}
}

}
}

}

}

}

}
if (!vn_t17366) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_778_parseWhereBindings(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17384 = rt_retain(args[0]);
VN_OWN Val vn_t17385 = rt_retain(args[1]);
int vn_t17386 = 0;
if (!vn_t17386) {
VN_OWN Val v_4368 = rt_retain(vn_t17384);
VN_OWN Val v_4369 = rt_retain(vn_t17385);
vn_t17386 = 1;
{
{ VN_OWN Val v_4370 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17387 = rt_retain(v_4369);
VN_OWN Val vn_t17388 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17387, vn_t17388)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17389 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17389});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4371 = ({
VN_OWN Val vn_t17390 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17390});
});
{ VN_OWN Val v_4372 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17391 = ({
VN_OWN Val vn_t17394 = ({
VN_OWN Val vn_t17393 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17393});
});
rt_retain(rt_rec_get(vn_t17394, 223));
});
VN_OWN Val vn_t17392 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17391, vn_t17392)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17395 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17395});
})) : (({
VN_OWN Val vn_t17396 = rt_str_new("expected newline after 'where'", 30);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17396});
}));
});
{ VN_OWN Val v_4373 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17397 = ({
VN_OWN Val vn_t17400 = ({
VN_OWN Val vn_t17399 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17399});
});
rt_retain(rt_rec_get(vn_t17400, 223));
});
VN_OWN Val vn_t17398 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17397, vn_t17398)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17401 = rt_str_new("expected indented bindings after 'where'", 40);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17401});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4374 = ({
VN_OWN Val vn_t17402 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17402});
});
{ VN_OWN Val v_4375 = ({
VN_OWN Val vn_t17403 = rt_retain(g_ctor_0);
rt_array_new(vn_t17403);
});
{ VN_OWN Val v_4376 = ({
VN_OWN Val vn_t17404 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t17404});
});
{ VN_OWN Val v_4377 = ({
VN_OWN Val vn_t17405 = rt_retain(v_4375);
rt_call_top(fn_792_parseLetBindings, 1, (Val[]){vn_t17405});
});
{ VN_OWN Val v_4378 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17406 = ({
VN_OWN Val vn_t17409 = ({
VN_OWN Val vn_t17408 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17408});
});
rt_retain(rt_rec_get(vn_t17409, 223));
});
VN_OWN Val vn_t17407 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17406, vn_t17407)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17410 = rt_str_new("unterminated where block", 24);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17410});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4379 = ({
VN_OWN Val vn_t17411 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17411});
});
{ VN_OWN Val v_4380 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17412 = ({
VN_OWN Val vn_t17415 = ({
VN_OWN Val vn_t17414 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17414});
});
rt_retain(rt_rec_get(vn_t17415, 223));
});
VN_OWN Val vn_t17413 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17412, vn_t17413)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17416 = rt_str_new("expected end of where clause block", 34);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17416});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4381 = ({
VN_OWN Val vn_t17417 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17417});
});
vn_result = ({
VN_OWN Val vn_t17418 = rt_retain(g_ctor_33);
VN_OWN Val vn_t17419 = rt_retain(v_4375);
VN_OWN Val vn_t17420 = rt_retain(v_4368);
rt_alloc_rec(3, (const uint32_t[]){7, 154, 8}, (const Val[]){vn_t17418, vn_t17419, vn_t17420});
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
if (!vn_t17386) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_779_parseIf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17421 = rt_retain(args[0]);
int vn_t17422 = 0;
if (!vn_t17422) {
if (rt_is_adt(vn_t17421) && rt_adt_tag(vn_t17421) == 0) {
vn_t17422 = 1;
{
{ VN_OWN Val v_4382 = ({
VN_OWN Val vn_t17423 = rt_str_new("if", 2);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t17423});
});
{ VN_OWN Val v_4383 = ({
VN_OWN Val vn_t17424 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t17424});
});
{ VN_OWN Val v_4384 = ({
VN_OWN Val vn_t17425 = rt_str_new("then", 4);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t17425});
});
{ VN_OWN Val v_4385 = ({
VN_OWN Val vn_t17426 = rt_retain(g_ctor_0);
rt_call_top(fn_774_parseBranch, 1, (Val[]){vn_t17426});
});
{ VN_OWN Val v_4386 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17427 = ({
VN_OWN Val vn_t17430 = ({
VN_OWN Val vn_t17429 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17429});
});
rt_retain(rt_rec_get(vn_t17430, 223));
});
VN_OWN Val vn_t17428 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17427, vn_t17428)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17431 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17431});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4387 = ({
VN_OWN Val vn_t17432 = rt_str_new("else", 4);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t17432});
});
{ VN_OWN Val v_4388 = ({
VN_OWN Val vn_t17433 = rt_retain(g_ctor_0);
rt_call_top(fn_774_parseBranch, 1, (Val[]){vn_t17433});
});
vn_result = ({
VN_OWN Val vn_t17434 = rt_retain(g_ctor_34);
VN_OWN Val vn_t17435 = rt_retain(v_4383);
VN_OWN Val vn_t17436 = rt_retain(v_4385);
VN_OWN Val vn_t17437 = rt_retain(v_4388);
rt_alloc_rec(4, (const uint32_t[]){7, 122, 123, 124}, (const Val[]){vn_t17434, vn_t17435, vn_t17436, vn_t17437});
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
if (!vn_t17422) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_780_parseCase(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17438 = rt_retain(args[0]);
int vn_t17439 = 0;
if (!vn_t17439) {
if (rt_is_adt(vn_t17438) && rt_adt_tag(vn_t17438) == 0) {
vn_t17439 = 1;
{
{ VN_OWN Val v_4389 = ({
VN_OWN Val vn_t17440 = rt_str_new("case", 4);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t17440});
});
{ VN_OWN Val v_4390 = ({
VN_OWN Val vn_t17441 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t17441});
});
{ VN_OWN Val v_4391 = ({
VN_OWN Val vn_t17442 = rt_str_new("of", 2);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t17442});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17443 = ({
VN_OWN Val vn_t17446 = ({
VN_OWN Val vn_t17445 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17445});
});
rt_retain(rt_rec_get(vn_t17446, 223));
});
VN_OWN Val vn_t17444 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17443, vn_t17444)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17447 = ({
VN_OWN Val vn_t17450 = ({
VN_OWN Val vn_t17449 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17449});
});
rt_retain(rt_rec_get(vn_t17450, 223));
});
VN_OWN Val vn_t17448 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t17447, vn_t17448)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4392 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17451 = ({
VN_OWN Val vn_t17454 = ({
VN_OWN Val vn_t17453 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17453});
});
rt_retain(rt_rec_get(vn_t17454, 223));
});
VN_OWN Val vn_t17452 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17451, vn_t17452)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17455 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17455});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4393 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17456 = ({
VN_OWN Val vn_t17459 = ({
VN_OWN Val vn_t17458 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17458});
});
rt_retain(rt_rec_get(vn_t17459, 223));
});
VN_OWN Val vn_t17457 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17456, vn_t17457)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17460 = rt_str_new("expected indented alternatives after 'of'", 41);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17460});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4394 = ({
VN_OWN Val vn_t17461 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17461});
});
{ VN_OWN Val v_4395 = ({
VN_OWN Val vn_t17462 = rt_retain(g_ctor_0);
rt_array_new(vn_t17462);
});
{ VN_OWN Val v_4396 = ({
VN_OWN Val vn_t17463 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t17463});
});
{ VN_OWN Val v_4397 = ({
VN_OWN Val vn_t17464 = rt_retain(v_4395);
rt_call_top(fn_787_parseCaseAlts, 1, (Val[]){vn_t17464});
});
{ VN_OWN Val v_4398 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17465 = ({
VN_OWN Val vn_t17468 = ({
VN_OWN Val vn_t17467 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17467});
});
rt_retain(rt_rec_get(vn_t17468, 223));
});
VN_OWN Val vn_t17466 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17465, vn_t17466)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17469 = rt_str_new("unterminated case expression", 28);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17469});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4399 = ({
VN_OWN Val vn_t17470 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17470});
});
vn_result = ({
VN_OWN Val vn_t17471 = rt_retain(g_ctor_35);
VN_OWN Val vn_t17472 = rt_retain(v_4390);
VN_OWN Val vn_t17473 = rt_retain(v_4395);
rt_alloc_rec(3, (const uint32_t[]){7, 131, 132}, (const Val[]){vn_t17471, vn_t17472, vn_t17473});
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
{ VN_OWN Val v_4400 = ({
VN_OWN Val vn_t17474 = rt_retain(g_ctor_0);
rt_array_new(vn_t17474);
});
{ VN_OWN Val v_4401 = ({
VN_OWN Val vn_t17476 = ({
VN_OWN Val vn_t17475 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17475});
});
rt_retain(rt_rec_get(vn_t17476, 226));
});
{ VN_OWN Val v_4402 = ({
VN_OWN Val vn_t17477 = rt_retain(v_4400);
VN_OWN Val vn_t17478 = rt_retain(v_4401);
rt_call_top(fn_781_parseCaseAltsLayout, 2, (Val[]){vn_t17477, vn_t17478});
});
vn_result = ({
VN_OWN Val vn_t17479 = rt_retain(g_ctor_35);
VN_OWN Val vn_t17480 = rt_retain(v_4390);
VN_OWN Val vn_t17481 = rt_retain(v_4400);
rt_alloc_rec(3, (const uint32_t[]){7, 131, 132}, (const Val[]){vn_t17479, vn_t17480, vn_t17481});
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
if (!vn_t17439) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_781_parseCaseAltsLayout(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17482 = rt_retain(args[0]);
VN_OWN Val vn_t17483 = rt_retain(args[1]);
int vn_t17484 = 0;
if (!vn_t17484) {
VN_OWN Val v_4403 = rt_retain(vn_t17482);
VN_OWN Val v_4404 = rt_retain(vn_t17483);
vn_t17484 = 1;
{
{ VN_OWN Val v_4405 = ({
VN_OWN Val vn_t17485 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17485});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17486 = ({
VN_OWN Val vn_t17488 = rt_retain(v_4405);
rt_retain(rt_rec_get(vn_t17488, 223));
});
VN_OWN Val vn_t17487 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17486, vn_t17487)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17489 = rt_retain(v_4405);
rt_call_top(fn_782_isClosingDelimiter, 1, (Val[]){vn_t17489});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17490 = ({
VN_OWN Val vn_t17492 = rt_retain(v_4405);
rt_retain(rt_rec_get(vn_t17492, 226));
});
VN_OWN Val vn_t17491 = rt_retain(v_4404);
rt_retain(vn_bool(rt_lt(vn_t17490, vn_t17491)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17493 = ({
VN_OWN Val vn_t17495 = rt_retain(v_4405);
rt_retain(rt_rec_get(vn_t17495, 226));
});
VN_OWN Val vn_t17494 = rt_retain(v_4404);
rt_retain(vn_bool(rt_gt(vn_t17493, vn_t17494)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17496 = rt_str_new("inconsistent indentation in case alternatives", 45);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t17496});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4406 = ({
VN_OWN Val vn_t17497 = rt_retain(g_ctor_0);
rt_call_top(fn_730_parsePat, 1, (Val[]){vn_t17497});
});
{ VN_OWN Val v_4407 = ({
VN_OWN Val vn_t17498 = rt_str_new("=>", 2);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t17498});
});
{ VN_OWN Val v_4408 = ({
VN_OWN Val vn_t17499 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t17499});
});
{ VN_OWN Val v_4409 = ({
VN_OWN Val vn_t17500 = rt_retain(v_4408);
VN_OWN Val vn_t17501 = rt_retain(v_4404);
VN_OWN Val vn_t17502 = rt_int((int64_t)0LL);
rt_call_top(fn_783_findLayoutExprEnd, 3, (Val[]){vn_t17500, vn_t17501, vn_t17502});
});
{ VN_OWN Val v_4410 = ({
VN_OWN Val vn_t17503 = rt_retain(v_4408);
VN_OWN Val vn_t17504 = rt_retain(v_4409);
rt_call_top(fn_786_parseSliceExpr, 2, (Val[]){vn_t17503, vn_t17504});
});
{ VN_OWN Val v_4411 = ({
VN_OWN Val vn_t17505 = rt_retain(v_4403);
VN_OWN Val vn_t17506 = ({
VN_OWN Val vn_t17507 = rt_retain(v_4406);
VN_OWN Val vn_t17508 = rt_retain(v_4410);
rt_alloc_rec(2, (const uint32_t[]){165, 166}, (const Val[]){vn_t17507, vn_t17508});
});
(rt_array_push(vn_t17505, vn_t17506), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4412 = ({
VN_OWN Val vn_t17509 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17510 = rt_retain(v_4409);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17509, vn_t17510});
});
Val vn_ta_0 = rt_retain(v_4403);
Val vn_ta_1 = rt_retain(v_4404);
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
if (!vn_t17484) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_782_isClosingDelimiter(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17511 = rt_retain(args[0]);
int vn_t17512 = 0;
if (!vn_t17512) {
VN_OWN Val v_4413 = rt_retain(vn_t17511);
vn_t17512 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17513 = ({
VN_OWN Val vn_t17515 = rt_retain(v_4413);
rt_retain(rt_rec_get(vn_t17515, 223));
});
VN_OWN Val vn_t17514 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17513, vn_t17514)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17516 = ({
VN_OWN Val vn_t17518 = rt_retain(v_4413);
rt_retain(rt_rec_get(vn_t17518, 224));
});
VN_OWN Val vn_t17517 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t17516, vn_t17517)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17519 = ({
VN_OWN Val vn_t17521 = rt_retain(v_4413);
rt_retain(rt_rec_get(vn_t17521, 224));
});
VN_OWN Val vn_t17520 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t17519, vn_t17520)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17522 = ({
VN_OWN Val vn_t17524 = rt_retain(v_4413);
rt_retain(rt_rec_get(vn_t17524, 224));
});
VN_OWN Val vn_t17523 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t17522, vn_t17523)));
}));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t17512) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_783_findLayoutExprEnd(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17525 = rt_retain(args[0]);
VN_OWN Val vn_t17526 = rt_retain(args[1]);
VN_OWN Val vn_t17527 = rt_retain(args[2]);
int vn_t17528 = 0;
if (!vn_t17528) {
VN_OWN Val v_4414 = rt_retain(vn_t17525);
VN_OWN Val v_4415 = rt_retain(vn_t17526);
VN_OWN Val v_4416 = rt_retain(vn_t17527);
vn_t17528 = 1;
{
{ VN_OWN Val v_4417 = ({
VN_OWN Val vn_t17529 = rt_int((int64_t)0LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t17529});
});
{ VN_OWN Val v_4418 = ({
VN_OWN Val vn_t17530 = rt_retain(v_4417);
rt_array_length(vn_t17530);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17531 = rt_retain(v_4414);
VN_OWN Val vn_t17532 = rt_retain(v_4418);
rt_retain(vn_bool(rt_ge(vn_t17531, vn_t17532)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4414);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4419 = ({
VN_OWN Val vn_t17535 = ({
VN_OWN Val vn_t17533 = rt_retain(v_4417);
VN_OWN Val vn_t17534 = rt_retain(v_4414);
rt_array_get(vn_t17533, vn_t17534);
});
rt_retain(rt_rec_get(vn_t17535, 225));
});
{ VN_OWN Val v_4420 = ({
VN_OWN Val vn_t17536 = rt_retain(g_ctor_0);
rt_array_new(vn_t17536);
});
{ VN_OWN Val v_4421 = ({
VN_OWN Val vn_t17537 = rt_retain(v_4420);
VN_OWN Val vn_t17538 = rt_int((int64_t)0LL);
(rt_array_push(vn_t17537, vn_t17538), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4422 = ({
VN_OWN Val vn_t17539 = rt_retain(g_ctor_0);
rt_array_new(vn_t17539);
});
{ VN_OWN Val v_4423 = ({
VN_OWN Val vn_t17540 = rt_retain(v_4422);
VN_OWN Val vn_t17541 = rt_int((int64_t)0LL);
(rt_array_push(vn_t17540, vn_t17541), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t17542 = rt_retain(v_4417);
VN_OWN Val vn_t17543 = rt_retain(v_4414);
VN_OWN Val vn_t17544 = rt_retain(v_4414);
VN_OWN Val vn_t17545 = rt_retain(v_4418);
VN_OWN Val vn_t17546 = rt_retain(v_4415);
VN_OWN Val vn_t17547 = rt_retain(v_4419);
VN_OWN Val vn_t17548 = rt_retain(v_4416);
VN_OWN Val vn_t17549 = rt_retain(v_4420);
VN_OWN Val vn_t17550 = rt_retain(v_4422);
vn_result = rt_tail_make(fn_784_findLayoutExprEndGo, 9, (Val[]){vn_t17542, vn_t17543, vn_t17544, vn_t17545, vn_t17546, vn_t17547, vn_t17548, vn_t17549, vn_t17550});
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
if (!vn_t17528) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_784_findLayoutExprEndGo(Val *env, Val *args) {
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
VN_OWN Val vn_t17551 = rt_retain(args[0]);
VN_OWN Val vn_t17552 = rt_retain(args[1]);
VN_OWN Val vn_t17553 = rt_retain(args[2]);
VN_OWN Val vn_t17554 = rt_retain(args[3]);
VN_OWN Val vn_t17555 = rt_retain(args[4]);
VN_OWN Val vn_t17556 = rt_retain(args[5]);
VN_OWN Val vn_t17557 = rt_retain(args[6]);
VN_OWN Val vn_t17558 = rt_retain(args[7]);
VN_OWN Val vn_t17559 = rt_retain(args[8]);
int vn_t17560 = 0;
if (!vn_t17560) {
VN_OWN Val v_4424 = rt_retain(vn_t17551);
VN_OWN Val v_4425 = rt_retain(vn_t17552);
VN_OWN Val v_4426 = rt_retain(vn_t17553);
VN_OWN Val v_4427 = rt_retain(vn_t17554);
VN_OWN Val v_4428 = rt_retain(vn_t17555);
VN_OWN Val v_4429 = rt_retain(vn_t17556);
VN_OWN Val v_4430 = rt_retain(vn_t17557);
VN_OWN Val v_4431 = rt_retain(vn_t17558);
VN_OWN Val v_4432 = rt_retain(vn_t17559);
vn_t17560 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17561 = rt_retain(v_4426);
VN_OWN Val vn_t17562 = rt_retain(v_4427);
rt_retain(vn_bool(rt_ge(vn_t17561, vn_t17562)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4426);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4433 = ({
VN_OWN Val vn_t17563 = rt_retain(v_4424);
VN_OWN Val vn_t17564 = rt_retain(v_4426);
rt_array_get(vn_t17563, vn_t17564);
});
{ VN_OWN Val v_4434 = ({
VN_OWN Val vn_t17565 = rt_retain(v_4431);
VN_OWN Val vn_t17566 = rt_int((int64_t)0LL);
rt_array_get(vn_t17565, vn_t17566);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17567 = ({
VN_OWN Val vn_t17569 = rt_retain(v_4433);
rt_retain(rt_rec_get(vn_t17569, 223));
});
VN_OWN Val vn_t17568 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17567, vn_t17568)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4426);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17570 = rt_retain(v_4434);
VN_OWN Val vn_t17571 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17570, vn_t17571)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17572 = rt_retain(v_4433);
rt_call_top(fn_782_isClosingDelimiter, 1, (Val[]){vn_t17572});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4426);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17573 = rt_retain(v_4434);
VN_OWN Val vn_t17574 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17573, vn_t17574)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17575 = rt_retain(v_4426);
VN_OWN Val vn_t17576 = rt_retain(v_4425);
rt_retain(vn_bool(rt_gt(vn_t17575, vn_t17576)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17577 = ({
VN_OWN Val vn_t17579 = rt_retain(v_4433);
rt_retain(rt_rec_get(vn_t17579, 225));
});
VN_OWN Val vn_t17578 = rt_retain(v_4429);
rt_retain(vn_bool(rt_gt(vn_t17577, vn_t17578)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17580 = ({
VN_OWN Val vn_t17582 = rt_retain(v_4433);
rt_retain(rt_rec_get(vn_t17582, 226));
});
VN_OWN Val vn_t17581 = rt_retain(v_4428);
rt_retain(vn_bool(rt_le(vn_t17580, vn_t17581)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4426);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17583 = rt_retain(v_4434);
VN_OWN Val vn_t17584 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17583, vn_t17584)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17585 = rt_retain(v_4430);
VN_OWN Val vn_t17586 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17585, vn_t17586)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17587 = ({
VN_OWN Val vn_t17589 = rt_retain(v_4433);
rt_retain(rt_rec_get(vn_t17589, 223));
});
VN_OWN Val vn_t17588 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17587, vn_t17588)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17590 = ({
VN_OWN Val vn_t17592 = rt_retain(v_4433);
rt_retain(rt_rec_get(vn_t17592, 224));
});
VN_OWN Val vn_t17591 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t17590, vn_t17591)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17593 = ({
VN_OWN Val vn_t17595 = rt_retain(v_4432);
VN_OWN Val vn_t17596 = rt_int((int64_t)0LL);
rt_array_get(vn_t17595, vn_t17596);
});
VN_OWN Val vn_t17594 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17593, vn_t17594)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4426);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17597 = rt_retain(v_4434);
VN_OWN Val vn_t17598 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17597, vn_t17598)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17599 = ({
VN_OWN Val vn_t17601 = rt_retain(v_4433);
rt_retain(rt_rec_get(vn_t17601, 223));
});
VN_OWN Val vn_t17600 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17599, vn_t17600)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17602 = ({
VN_OWN Val vn_t17604 = rt_retain(v_4433);
rt_retain(rt_rec_get(vn_t17604, 224));
});
VN_OWN Val vn_t17603 = rt_str_new("let", 3);
rt_retain(vn_bool(rt_eq(vn_t17602, vn_t17603)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4435 = ({
VN_OWN Val vn_t17605 = rt_retain(v_4432);
VN_OWN Val vn_t17606 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17607 = ({
VN_OWN Val vn_t17608 = ({
VN_OWN Val vn_t17610 = rt_retain(v_4432);
VN_OWN Val vn_t17611 = rt_int((int64_t)0LL);
rt_array_get(vn_t17610, vn_t17611);
});
VN_OWN Val vn_t17609 = rt_int((int64_t)1LL);
rt_add(vn_t17608, vn_t17609);
});
(rt_array_set(vn_t17605, vn_t17606, vn_t17607), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4424);
Val vn_ta_1 = rt_retain(v_4425);
Val vn_ta_2 = ({
VN_OWN Val vn_t17612 = rt_retain(v_4426);
VN_OWN Val vn_t17613 = rt_int((int64_t)1LL);
rt_add(vn_t17612, vn_t17613);
});
Val vn_ta_3 = rt_retain(v_4427);
Val vn_ta_4 = rt_retain(v_4428);
Val vn_ta_5 = rt_retain(v_4429);
Val vn_ta_6 = rt_retain(v_4430);
Val vn_ta_7 = rt_retain(v_4431);
Val vn_ta_8 = rt_retain(v_4432);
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
VN_OWN Val vn_t17614 = rt_retain(v_4434);
VN_OWN Val vn_t17615 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17614, vn_t17615)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17616 = ({
VN_OWN Val vn_t17618 = rt_retain(v_4433);
rt_retain(rt_rec_get(vn_t17618, 223));
});
VN_OWN Val vn_t17617 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17616, vn_t17617)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17619 = ({
VN_OWN Val vn_t17621 = rt_retain(v_4433);
rt_retain(rt_rec_get(vn_t17621, 224));
});
VN_OWN Val vn_t17620 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t17619, vn_t17620)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4436 = ({
VN_OWN Val vn_t17622 = rt_retain(v_4432);
VN_OWN Val vn_t17623 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17624 = ({
VN_OWN Val vn_t17625 = ({
VN_OWN Val vn_t17627 = rt_retain(v_4432);
VN_OWN Val vn_t17628 = rt_int((int64_t)0LL);
rt_array_get(vn_t17627, vn_t17628);
});
VN_OWN Val vn_t17626 = rt_int((int64_t)1LL);
rt_sub(vn_t17625, vn_t17626);
});
(rt_array_set(vn_t17622, vn_t17623, vn_t17624), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4424);
Val vn_ta_1 = rt_retain(v_4425);
Val vn_ta_2 = ({
VN_OWN Val vn_t17629 = rt_retain(v_4426);
VN_OWN Val vn_t17630 = rt_int((int64_t)1LL);
rt_add(vn_t17629, vn_t17630);
});
Val vn_ta_3 = rt_retain(v_4427);
Val vn_ta_4 = rt_retain(v_4428);
Val vn_ta_5 = rt_retain(v_4429);
Val vn_ta_6 = rt_retain(v_4430);
Val vn_ta_7 = rt_retain(v_4431);
Val vn_ta_8 = rt_retain(v_4432);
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
{ VN_OWN Val v_4437 = ({
VN_OWN Val vn_t17631 = rt_retain(v_4434);
VN_OWN Val vn_t17632 = rt_retain(v_4433);
rt_call_top(fn_785_updateDelimiterDepth, 2, (Val[]){vn_t17631, vn_t17632});
});
{ VN_OWN Val v_4438 = ({
VN_OWN Val vn_t17633 = rt_retain(v_4431);
VN_OWN Val vn_t17634 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17635 = rt_retain(v_4437);
(rt_array_set(vn_t17633, vn_t17634, vn_t17635), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4424);
Val vn_ta_1 = rt_retain(v_4425);
Val vn_ta_2 = ({
VN_OWN Val vn_t17636 = rt_retain(v_4426);
VN_OWN Val vn_t17637 = rt_int((int64_t)1LL);
rt_add(vn_t17636, vn_t17637);
});
Val vn_ta_3 = rt_retain(v_4427);
Val vn_ta_4 = rt_retain(v_4428);
Val vn_ta_5 = rt_retain(v_4429);
Val vn_ta_6 = rt_retain(v_4430);
Val vn_ta_7 = rt_retain(v_4431);
Val vn_ta_8 = rt_retain(v_4432);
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
if (!vn_t17560) rt_match_fail();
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
Val fn_785_updateDelimiterDepth(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17638 = rt_retain(args[0]);
VN_OWN Val vn_t17639 = rt_retain(args[1]);
int vn_t17640 = 0;
if (!vn_t17640) {
VN_OWN Val v_4439 = rt_retain(vn_t17638);
VN_OWN Val v_4440 = rt_retain(vn_t17639);
vn_t17640 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17641 = ({
VN_OWN Val vn_t17643 = rt_retain(v_4440);
rt_retain(rt_rec_get(vn_t17643, 223));
});
VN_OWN Val vn_t17642 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17641, vn_t17642)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17644 = ({
VN_OWN Val vn_t17646 = rt_retain(v_4440);
rt_retain(rt_rec_get(vn_t17646, 224));
});
VN_OWN Val vn_t17645 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t17644, vn_t17645)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17647 = ({
VN_OWN Val vn_t17649 = rt_retain(v_4440);
rt_retain(rt_rec_get(vn_t17649, 224));
});
VN_OWN Val vn_t17648 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t17647, vn_t17648)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17650 = ({
VN_OWN Val vn_t17652 = rt_retain(v_4440);
rt_retain(rt_rec_get(vn_t17652, 224));
});
VN_OWN Val vn_t17651 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t17650, vn_t17651)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17653 = rt_retain(v_4439);
VN_OWN Val vn_t17654 = rt_int((int64_t)1LL);
rt_add(vn_t17653, vn_t17654);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17655 = ({
VN_OWN Val vn_t17657 = rt_retain(v_4440);
rt_retain(rt_rec_get(vn_t17657, 223));
});
VN_OWN Val vn_t17656 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17655, vn_t17656)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17658 = ({
VN_OWN Val vn_t17660 = rt_retain(v_4440);
rt_retain(rt_rec_get(vn_t17660, 224));
});
VN_OWN Val vn_t17659 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t17658, vn_t17659)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17661 = ({
VN_OWN Val vn_t17663 = rt_retain(v_4440);
rt_retain(rt_rec_get(vn_t17663, 224));
});
VN_OWN Val vn_t17662 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t17661, vn_t17662)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17664 = ({
VN_OWN Val vn_t17666 = rt_retain(v_4440);
rt_retain(rt_rec_get(vn_t17666, 224));
});
VN_OWN Val vn_t17665 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t17664, vn_t17665)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17667 = rt_retain(v_4439);
VN_OWN Val vn_t17668 = rt_int((int64_t)1LL);
rt_sub(vn_t17667, vn_t17668);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4439);
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t17640) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_786_parseSliceExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17669 = rt_retain(args[0]);
VN_OWN Val vn_t17670 = rt_retain(args[1]);
int vn_t17671 = 0;
if (!vn_t17671) {
VN_OWN Val v_4441 = rt_retain(vn_t17669);
VN_OWN Val v_4442 = rt_retain(vn_t17670);
vn_t17671 = 1;
{
{ VN_OWN Val v_4443 = ({
VN_OWN Val vn_t17672 = rt_int((int64_t)0LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t17672});
});
{ VN_OWN Val v_4444 = ({
VN_OWN Val vn_t17673 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t17673});
});
{ VN_OWN Val v_4445 = ({
VN_OWN Val vn_t17674 = rt_int((int64_t)2LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t17674});
});
{ VN_OWN Val v_4446 = ({
VN_OWN Val vn_t17675 = rt_retain(g_ctor_0);
rt_array_new(vn_t17675);
});
{ VN_OWN Val v_4447 = ({
VN_OWN Val vn_t17676 = rt_retain(v_4443);
VN_OWN Val vn_t17677 = rt_retain(v_4441);
VN_OWN Val vn_t17678 = rt_retain(v_4442);
VN_OWN Val vn_t17679 = rt_retain(v_4446);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t17676, vn_t17677, vn_t17678, vn_t17679});
});
{ VN_OWN Val v_4448 = ({
VN_OWN Val vn_t17680 = rt_retain(g_ctor_25);
VN_OWN Val vn_t17681 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17682 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17683 = rt_int((int64_t)0LL);
rt_call_top(fn_655_mkToken, 4, (Val[]){vn_t17680, vn_t17681, vn_t17682, vn_t17683});
});
{ VN_OWN Val v_4449 = ({
VN_OWN Val vn_t17684 = rt_retain(v_4446);
VN_OWN Val vn_t17685 = rt_retain(v_4448);
(rt_array_push(vn_t17684, vn_t17685), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4450 = ({
VN_OWN Val vn_t17686 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17687 = rt_retain(v_4446);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17686, vn_t17687});
});
{ VN_OWN Val v_4451 = ({
VN_OWN Val vn_t17688 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17689 = rt_int((int64_t)0LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17688, vn_t17689});
});
{ VN_OWN Val v_4452 = ({
VN_OWN Val vn_t17690 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17691 = rt_int((int64_t)0LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17690, vn_t17691});
});
{ VN_OWN Val v_4453 = ({
VN_OWN Val vn_t17692 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t17692});
});
{ VN_OWN Val v_4454 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17693 = ({
VN_OWN Val vn_t17696 = ({
VN_OWN Val vn_t17695 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17695});
});
rt_retain(rt_rec_get(vn_t17696, 223));
});
VN_OWN Val vn_t17694 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_ne(vn_t17693, vn_t17694)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17697 = rt_str_new("unexpected trailing tokens in layout expression", 47);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17697});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4455 = ({
VN_OWN Val vn_t17698 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17699 = rt_retain(v_4443);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17698, vn_t17699});
});
{ VN_OWN Val v_4456 = ({
VN_OWN Val vn_t17700 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17701 = rt_retain(v_4442);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17700, vn_t17701});
});
{ VN_OWN Val v_4457 = ({
VN_OWN Val vn_t17702 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17703 = rt_retain(v_4445);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17702, vn_t17703});
});
vn_result = rt_retain(v_4453);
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
if (!vn_t17671) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_787_parseCaseAlts(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17704 = rt_retain(args[0]);
int vn_t17705 = 0;
if (!vn_t17705) {
VN_OWN Val v_4458 = rt_retain(vn_t17704);
vn_t17705 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17706 = ({
VN_OWN Val vn_t17709 = ({
VN_OWN Val vn_t17708 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17708});
});
rt_retain(rt_rec_get(vn_t17709, 223));
});
VN_OWN Val vn_t17707 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17706, vn_t17707)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17710 = ({
VN_OWN Val vn_t17713 = ({
VN_OWN Val vn_t17712 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17712});
});
rt_retain(rt_rec_get(vn_t17713, 223));
});
VN_OWN Val vn_t17711 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17710, vn_t17711)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17714 = rt_str_new("unterminated case expression", 28);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t17714});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4459 = ({
VN_OWN Val vn_t17715 = rt_retain(g_ctor_0);
rt_call_top(fn_730_parsePat, 1, (Val[]){vn_t17715});
});
{ VN_OWN Val v_4460 = ({
VN_OWN Val vn_t17716 = rt_str_new("=>", 2);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t17716});
});
{ VN_OWN Val v_4461 = ({
VN_OWN Val vn_t17717 = rt_retain(g_ctor_0);
rt_call_top(fn_774_parseBranch, 1, (Val[]){vn_t17717});
});
{ VN_OWN Val v_4462 = ({
VN_OWN Val vn_t17718 = rt_retain(v_4458);
VN_OWN Val vn_t17719 = ({
VN_OWN Val vn_t17720 = rt_retain(v_4459);
VN_OWN Val vn_t17721 = rt_retain(v_4461);
rt_alloc_rec(2, (const uint32_t[]){165, 166}, (const Val[]){vn_t17720, vn_t17721});
});
(rt_array_push(vn_t17718, vn_t17719), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4463 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17722 = ({
VN_OWN Val vn_t17725 = ({
VN_OWN Val vn_t17724 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17724});
});
rt_retain(rt_rec_get(vn_t17725, 223));
});
VN_OWN Val vn_t17723 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17722, vn_t17723)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17726 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17726});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4464 = ({
VN_OWN Val vn_t17727 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t17727});
});
Val vn_ta_0 = rt_retain(v_4458);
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
if (!vn_t17705) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_788_parseLet(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17728 = rt_retain(args[0]);
int vn_t17729 = 0;
if (!vn_t17729) {
if (rt_is_adt(vn_t17728) && rt_adt_tag(vn_t17728) == 0) {
vn_t17729 = 1;
{
{ VN_OWN Val v_4465 = ({
VN_OWN Val vn_t17730 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17730});
});
{ VN_OWN Val v_4466 = ({
VN_OWN Val vn_t17731 = rt_str_new("let", 3);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t17731});
});
{ VN_OWN Val v_4467 = ({
VN_OWN Val vn_t17732 = rt_retain(g_ctor_0);
rt_array_new(vn_t17732);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17733 = ({
VN_OWN Val vn_t17736 = ({
VN_OWN Val vn_t17735 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17735});
});
rt_retain(rt_rec_get(vn_t17736, 223));
});
VN_OWN Val vn_t17734 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17733, vn_t17734)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4468 = ({
VN_OWN Val vn_t17737 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17737});
});
{ VN_OWN Val v_4469 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17738 = ({
VN_OWN Val vn_t17741 = ({
VN_OWN Val vn_t17740 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17740});
});
rt_retain(rt_rec_get(vn_t17741, 223));
});
VN_OWN Val vn_t17739 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t17738, vn_t17739)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17742 = rt_str_new("expected indented block after 'let'", 35);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17742});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4470 = ({
VN_OWN Val vn_t17743 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17743});
});
{ VN_OWN Val v_4471 = ({
VN_OWN Val vn_t17744 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t17744});
});
{ VN_OWN Val v_4472 = ({
VN_OWN Val vn_t17745 = rt_retain(v_4467);
rt_call_top(fn_792_parseLetBindings, 1, (Val[]){vn_t17745});
});
{ VN_OWN Val v_4473 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17746 = ({
VN_OWN Val vn_t17749 = ({
VN_OWN Val vn_t17748 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17748});
});
rt_retain(rt_rec_get(vn_t17749, 223));
});
VN_OWN Val vn_t17747 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17746, vn_t17747)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17750 = rt_str_new("unterminated let block", 22);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17750});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4474 = ({
VN_OWN Val vn_t17751 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17751});
});
{ VN_OWN Val v_4475 = ({
VN_OWN Val vn_t17752 = rt_str_new("in", 2);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t17752});
});
{ VN_OWN Val v_4476 = ({
VN_OWN Val vn_t17753 = rt_retain(g_ctor_0);
rt_call_top(fn_793_parseLetBody, 1, (Val[]){vn_t17753});
});
vn_result = ({
VN_OWN Val vn_t17754 = rt_retain(g_ctor_33);
VN_OWN Val vn_t17755 = rt_retain(v_4467);
VN_OWN Val vn_t17756 = rt_retain(v_4476);
rt_alloc_rec(3, (const uint32_t[]){7, 154, 8}, (const Val[]){vn_t17754, vn_t17755, vn_t17756});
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
VN_OWN Val vn_t17757 = ({
VN_OWN Val vn_t17760 = ({
VN_OWN Val vn_t17759 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17759});
});
rt_retain(rt_rec_get(vn_t17760, 225));
});
VN_OWN Val vn_t17758 = ({
VN_OWN Val vn_t17761 = rt_retain(v_4465);
rt_retain(rt_rec_get(vn_t17761, 225));
});
rt_retain(vn_bool(rt_gt(vn_t17757, vn_t17758)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17762 = rt_retain(v_4467);
VN_OWN Val vn_t17763 = ({
VN_OWN Val vn_t17765 = ({
VN_OWN Val vn_t17764 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17764});
});
rt_retain(rt_rec_get(vn_t17765, 226));
});
vn_result = rt_tail_make(fn_789_parseLayoutLet, 2, (Val[]){vn_t17762, vn_t17763});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4477 = ({
VN_OWN Val vn_t17766 = rt_retain(v_4467);
VN_OWN Val vn_t17767 = ({
VN_OWN Val vn_t17768 = rt_int((int64_t)0LL);
rt_call_top(fn_794_parseLetBinding, 1, (Val[]){vn_t17768});
});
(rt_array_push(vn_t17766, vn_t17767), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4478 = ({
VN_OWN Val vn_t17769 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t17769});
});
{ VN_OWN Val v_4479 = ({
VN_OWN Val vn_t17770 = rt_str_new("in", 2);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t17770});
});
{ VN_OWN Val v_4480 = ({
VN_OWN Val vn_t17771 = rt_retain(g_ctor_0);
rt_call_top(fn_793_parseLetBody, 1, (Val[]){vn_t17771});
});
vn_result = ({
VN_OWN Val vn_t17772 = rt_retain(g_ctor_33);
VN_OWN Val vn_t17773 = rt_retain(v_4467);
VN_OWN Val vn_t17774 = rt_retain(v_4480);
rt_alloc_rec(3, (const uint32_t[]){7, 154, 8}, (const Val[]){vn_t17772, vn_t17773, vn_t17774});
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
if (!vn_t17729) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_789_parseLayoutLet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17775 = rt_retain(args[0]);
VN_OWN Val vn_t17776 = rt_retain(args[1]);
int vn_t17777 = 0;
if (!vn_t17777) {
VN_OWN Val v_4481 = rt_retain(vn_t17775);
VN_OWN Val v_4482 = rt_retain(vn_t17776);
vn_t17777 = 1;
{
{ VN_OWN Val v_4483 = ({
VN_OWN Val vn_t17778 = rt_retain(v_4481);
VN_OWN Val vn_t17779 = rt_retain(v_4482);
rt_call_top(fn_790_parseLayoutLetBindings, 2, (Val[]){vn_t17778, vn_t17779});
});
{ VN_OWN Val v_4484 = ({
VN_OWN Val vn_t17780 = rt_str_new("in", 2);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t17780});
});
{ VN_OWN Val v_4485 = ({
VN_OWN Val vn_t17781 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t17781});
});
{ VN_OWN Val v_4486 = ({
VN_OWN Val vn_t17782 = rt_retain(v_4485);
VN_OWN Val vn_t17783 = rt_retain(v_4482);
VN_OWN Val vn_t17784 = rt_int((int64_t)0LL);
rt_call_top(fn_783_findLayoutExprEnd, 3, (Val[]){vn_t17782, vn_t17783, vn_t17784});
});
{ VN_OWN Val v_4487 = ({
VN_OWN Val vn_t17785 = rt_retain(v_4485);
VN_OWN Val vn_t17786 = rt_retain(v_4486);
rt_call_top(fn_786_parseSliceExpr, 2, (Val[]){vn_t17785, vn_t17786});
});
vn_result = ({
VN_OWN Val vn_t17787 = rt_retain(g_ctor_33);
VN_OWN Val vn_t17788 = rt_retain(v_4481);
VN_OWN Val vn_t17789 = rt_retain(v_4487);
rt_alloc_rec(3, (const uint32_t[]){7, 154, 8}, (const Val[]){vn_t17787, vn_t17788, vn_t17789});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t17777) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_790_parseLayoutLetBindings(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17790 = rt_retain(args[0]);
VN_OWN Val vn_t17791 = rt_retain(args[1]);
int vn_t17792 = 0;
if (!vn_t17792) {
VN_OWN Val v_4488 = rt_retain(vn_t17790);
VN_OWN Val v_4489 = rt_retain(vn_t17791);
vn_t17792 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17793 = rt_str_new("in", 2);
rt_call_top(fn_718_isKw, 1, (Val[]){vn_t17793});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4490 = ({
VN_OWN Val vn_t17794 = rt_retain(v_4489);
rt_call_top(fn_791_parseLayoutLetBinding, 1, (Val[]){vn_t17794});
});
{ VN_OWN Val v_4491 = ({
VN_OWN Val vn_t17795 = rt_retain(v_4488);
VN_OWN Val vn_t17796 = rt_retain(v_4490);
(rt_array_push(vn_t17795, vn_t17796), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4488);
Val vn_ta_1 = rt_retain(v_4489);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t17792) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_791_parseLayoutLetBinding(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17797 = rt_retain(args[0]);
int vn_t17798 = 0;
if (!vn_t17798) {
VN_OWN Val v_4492 = rt_retain(vn_t17797);
vn_t17798 = 1;
{
{ VN_OWN Val v_4493 = ({
VN_OWN Val vn_t17799 = rt_retain(g_ctor_0);
rt_array_new(vn_t17799);
});
{ VN_OWN Val v_4494 = ({
VN_OWN Val vn_t17800 = rt_retain(v_4493);
rt_call_top(fn_795_parseLetBindingPats, 1, (Val[]){vn_t17800});
});
{ VN_OWN Val v_4495 = ({
VN_OWN Val vn_t17801 = rt_str_new("=", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t17801});
});
{ VN_OWN Val v_4496 = ({
VN_OWN Val vn_t17802 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t17802});
});
{ VN_OWN Val v_4497 = ({
VN_OWN Val vn_t17803 = rt_retain(v_4496);
VN_OWN Val vn_t17804 = rt_retain(v_4492);
VN_OWN Val vn_t17805 = rt_int((int64_t)1LL);
rt_call_top(fn_783_findLayoutExprEnd, 3, (Val[]){vn_t17803, vn_t17804, vn_t17805});
});
{ VN_OWN Val v_4498 = ({
VN_OWN Val vn_t17806 = rt_retain(v_4496);
VN_OWN Val vn_t17807 = rt_retain(v_4497);
rt_call_top(fn_786_parseSliceExpr, 2, (Val[]){vn_t17806, vn_t17807});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17808 = ({
VN_OWN Val vn_t17810 = rt_retain(v_4493);
rt_array_length(vn_t17810);
});
VN_OWN Val vn_t17809 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17808, vn_t17809)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17811 = ({
VN_OWN Val vn_t17812 = rt_retain(v_4493);
VN_OWN Val vn_t17813 = rt_int((int64_t)0LL);
rt_array_get(vn_t17812, vn_t17813);
});
VN_OWN Val vn_t17814 = ({
VN_OWN Val vn_t17815 = rt_retain(g_ctor_0);
rt_array_new(vn_t17815);
});
VN_OWN Val vn_t17816 = rt_retain(v_4498);
rt_alloc_rec(3, (const uint32_t[]){168, 167, 169}, (const Val[]){vn_t17811, vn_t17814, vn_t17816});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17817 = ({
VN_OWN Val vn_t17819 = rt_retain(v_4493);
rt_array_length(vn_t17819);
});
VN_OWN Val vn_t17818 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t17817, vn_t17818)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4499 = ({
VN_OWN Val vn_t17820 = rt_retain(v_4493);
VN_OWN Val vn_t17821 = rt_int((int64_t)0LL);
rt_array_get(vn_t17820, vn_t17821);
});
{ VN_OWN Val v_4500 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17822 = ({
VN_OWN Val vn_t17824 = rt_retain(v_4499);
rt_retain(rt_rec_get(vn_t17824, 7));
});
VN_OWN Val vn_t17823 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_ne(vn_t17822, vn_t17823)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17825 = rt_str_new("local function binding must have a variable name", 48);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17825});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4501 = ({
VN_OWN Val vn_t17826 = rt_retain(g_ctor_0);
rt_array_new(vn_t17826);
});
{ VN_OWN Val v_4502 = ({
VN_OWN Val vn_t17827 = rt_retain(v_4493);
VN_OWN Val vn_t17828 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17829 = ({
VN_OWN Val vn_t17830 = rt_retain(v_4493);
rt_array_length(vn_t17830);
});
VN_OWN Val vn_t17831 = rt_retain(v_4501);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t17827, vn_t17828, vn_t17829, vn_t17831});
});
vn_result = ({
VN_OWN Val vn_t17832 = rt_retain(v_4499);
VN_OWN Val vn_t17833 = rt_retain(v_4501);
VN_OWN Val vn_t17834 = rt_retain(v_4498);
rt_alloc_rec(3, (const uint32_t[]){168, 167, 169}, (const Val[]){vn_t17832, vn_t17833, vn_t17834});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t17835 = rt_str_new("empty let binding", 17);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t17835});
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
if (!vn_t17798) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_792_parseLetBindings(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17836 = rt_retain(args[0]);
int vn_t17837 = 0;
if (!vn_t17837) {
VN_OWN Val v_4503 = rt_retain(vn_t17836);
vn_t17837 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17838 = ({
VN_OWN Val vn_t17841 = ({
VN_OWN Val vn_t17840 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17840});
});
rt_retain(rt_rec_get(vn_t17841, 223));
});
VN_OWN Val vn_t17839 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17838, vn_t17839)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17842 = ({
VN_OWN Val vn_t17845 = ({
VN_OWN Val vn_t17844 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17844});
});
rt_retain(rt_rec_get(vn_t17845, 223));
});
VN_OWN Val vn_t17843 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17842, vn_t17843)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17846 = rt_str_new("unterminated let block", 22);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t17846});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4504 = ({
VN_OWN Val vn_t17847 = rt_retain(v_4503);
VN_OWN Val vn_t17848 = ({
VN_OWN Val vn_t17849 = rt_int((int64_t)1LL);
rt_call_top(fn_794_parseLetBinding, 1, (Val[]){vn_t17849});
});
(rt_array_push(vn_t17847, vn_t17848), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4505 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17850 = ({
VN_OWN Val vn_t17853 = ({
VN_OWN Val vn_t17852 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17852});
});
rt_retain(rt_rec_get(vn_t17853, 223));
});
VN_OWN Val vn_t17851 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17850, vn_t17851)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17854 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17854});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4506 = ({
VN_OWN Val vn_t17855 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t17855});
});
Val vn_ta_0 = rt_retain(v_4503);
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
if (!vn_t17837) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_793_parseLetBody(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17856 = rt_retain(args[0]);
int vn_t17857 = 0;
if (!vn_t17857) {
if (rt_is_adt(vn_t17856) && rt_adt_tag(vn_t17856) == 0) {
vn_t17857 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17858 = ({
VN_OWN Val vn_t17861 = ({
VN_OWN Val vn_t17860 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17860});
});
rt_retain(rt_rec_get(vn_t17861, 223));
});
VN_OWN Val vn_t17859 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17858, vn_t17859)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4507 = ({
VN_OWN Val vn_t17862 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17862});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17863 = ({
VN_OWN Val vn_t17866 = ({
VN_OWN Val vn_t17865 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17865});
});
rt_retain(rt_rec_get(vn_t17866, 223));
});
VN_OWN Val vn_t17864 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t17863, vn_t17864)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4508 = ({
VN_OWN Val vn_t17867 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17867});
});
{ VN_OWN Val v_4509 = ({
VN_OWN Val vn_t17868 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17869 = rt_int((int64_t)0LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t17868, vn_t17869});
});
{ VN_OWN Val v_4510 = ({
VN_OWN Val vn_t17870 = rt_int((int64_t)0LL);
rt_call_top(fn_749_pExpr, 1, (Val[]){vn_t17870});
});
{ VN_OWN Val v_4511 = ({
VN_OWN Val vn_t17871 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t17871});
});
{ VN_OWN Val v_4512 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17872 = ({
VN_OWN Val vn_t17875 = ({
VN_OWN Val vn_t17874 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17874});
});
rt_retain(rt_rec_get(vn_t17875, 223));
});
VN_OWN Val vn_t17873 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t17872, vn_t17873)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17876 = rt_str_new("expected end of indented let body", 33);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17876});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4513 = ({
VN_OWN Val vn_t17877 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17877});
});
vn_result = rt_retain(v_4510);
goto vn_loop_done;

}

}

}

}

}

}

} else {
{
VN_OWN Val vn_t17878 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_726_pExprStart, 1, (Val[]){vn_t17878});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t17879 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_726_pExprStart, 1, (Val[]){vn_t17879});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t17857) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_794_parseLetBinding(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17880 = rt_retain(args[0]);
int vn_t17881 = 0;
if (!vn_t17881) {
VN_OWN Val v_4514 = rt_retain(vn_t17880);
vn_t17881 = 1;
{
{ VN_OWN Val v_4515 = ({
VN_OWN Val vn_t17882 = rt_retain(g_ctor_0);
rt_array_new(vn_t17882);
});
{ VN_OWN Val v_4516 = ({
VN_OWN Val vn_t17883 = rt_retain(v_4515);
rt_call_top(fn_795_parseLetBindingPats, 1, (Val[]){vn_t17883});
});
{ VN_OWN Val v_4517 = ({
VN_OWN Val vn_t17884 = rt_str_new("=", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t17884});
});
{ VN_OWN Val v_4518 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17885 = ({
VN_OWN Val vn_t17888 = ({
VN_OWN Val vn_t17887 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17887});
});
rt_retain(rt_rec_get(vn_t17888, 223));
});
VN_OWN Val vn_t17886 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17885, vn_t17886)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17889 = rt_retain(g_ctor_0);
rt_call_top(fn_775_parseIndentedExpr, 1, (Val[]){vn_t17889});
})) : (({
VN_OWN Val v_4519 = ({
VN_OWN Val vn_t17890 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t17890});
});
({
VN_OWN Val v_4520 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17891 = rt_retain(v_4514);
VN_OWN Val vn_t17892 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17891, vn_t17892)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17893 = ({
VN_OWN Val vn_t17896 = ({
VN_OWN Val vn_t17895 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17895});
});
rt_retain(rt_rec_get(vn_t17896, 223));
});
VN_OWN Val vn_t17894 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17893, vn_t17894)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17897 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17897});
})) : (rt_int((int64_t)0LL));
});
rt_retain(v_4519);
});
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17898 = ({
VN_OWN Val vn_t17900 = rt_retain(v_4515);
rt_array_length(vn_t17900);
});
VN_OWN Val vn_t17899 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17898, vn_t17899)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17901 = ({
VN_OWN Val vn_t17902 = rt_retain(v_4515);
VN_OWN Val vn_t17903 = rt_int((int64_t)0LL);
rt_array_get(vn_t17902, vn_t17903);
});
VN_OWN Val vn_t17904 = ({
VN_OWN Val vn_t17905 = rt_retain(g_ctor_0);
rt_array_new(vn_t17905);
});
VN_OWN Val vn_t17906 = rt_retain(v_4518);
rt_alloc_rec(3, (const uint32_t[]){168, 167, 169}, (const Val[]){vn_t17901, vn_t17904, vn_t17906});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17907 = ({
VN_OWN Val vn_t17909 = rt_retain(v_4515);
rt_array_length(vn_t17909);
});
VN_OWN Val vn_t17908 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t17907, vn_t17908)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4521 = ({
VN_OWN Val vn_t17910 = rt_retain(v_4515);
VN_OWN Val vn_t17911 = rt_int((int64_t)0LL);
rt_array_get(vn_t17910, vn_t17911);
});
{ VN_OWN Val v_4522 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17912 = ({
VN_OWN Val vn_t17914 = rt_retain(v_4521);
rt_retain(rt_rec_get(vn_t17914, 7));
});
VN_OWN Val vn_t17913 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_ne(vn_t17912, vn_t17913)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17915 = rt_str_new("local function binding must have a variable name", 48);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t17915});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4523 = ({
VN_OWN Val vn_t17916 = rt_retain(g_ctor_0);
rt_array_new(vn_t17916);
});
{ VN_OWN Val v_4524 = ({
VN_OWN Val vn_t17917 = rt_retain(v_4515);
VN_OWN Val vn_t17918 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17919 = ({
VN_OWN Val vn_t17920 = rt_retain(v_4515);
rt_array_length(vn_t17920);
});
VN_OWN Val vn_t17921 = rt_retain(v_4523);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t17917, vn_t17918, vn_t17919, vn_t17921});
});
vn_result = ({
VN_OWN Val vn_t17922 = rt_retain(v_4521);
VN_OWN Val vn_t17923 = rt_retain(v_4523);
VN_OWN Val vn_t17924 = rt_retain(v_4518);
rt_alloc_rec(3, (const uint32_t[]){168, 167, 169}, (const Val[]){vn_t17922, vn_t17923, vn_t17924});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t17925 = rt_str_new("empty let binding", 17);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t17925});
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
if (!vn_t17881) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_795_parseLetBindingPats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17926 = rt_retain(args[0]);
int vn_t17927 = 0;
if (!vn_t17927) {
VN_OWN Val v_4525 = rt_retain(vn_t17926);
vn_t17927 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17928 = rt_str_new("=", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t17928});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17929 = ({
VN_OWN Val vn_t17932 = ({
VN_OWN Val vn_t17931 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17931});
});
rt_retain(rt_rec_get(vn_t17932, 223));
});
VN_OWN Val vn_t17930 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17929, vn_t17930)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17933 = ({
VN_OWN Val vn_t17936 = ({
VN_OWN Val vn_t17935 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17935});
});
rt_retain(rt_rec_get(vn_t17936, 223));
});
VN_OWN Val vn_t17934 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17933, vn_t17934)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17937 = ({
VN_OWN Val vn_t17940 = ({
VN_OWN Val vn_t17939 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17939});
});
rt_retain(rt_rec_get(vn_t17940, 223));
});
VN_OWN Val vn_t17938 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17937, vn_t17938)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17941 = rt_str_new("expected '=' in let binding", 27);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t17941});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4526 = ({
VN_OWN Val vn_t17942 = rt_retain(v_4525);
VN_OWN Val vn_t17943 = ({
VN_OWN Val vn_t17944 = rt_retain(g_ctor_0);
rt_call_top(fn_738_parsePatAtom, 1, (Val[]){vn_t17944});
});
(rt_array_push(vn_t17942, vn_t17943), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4525);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}
}

}

}
if (!vn_t17927) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_796_parseLambda(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17945 = rt_retain(args[0]);
int vn_t17946 = 0;
if (!vn_t17946) {
if (rt_is_adt(vn_t17945) && rt_adt_tag(vn_t17945) == 0) {
vn_t17946 = 1;
{
{ VN_OWN Val v_4527 = ({
VN_OWN Val vn_t17947 = rt_str_new("\\", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t17947});
});
{ VN_OWN Val v_4528 = ({
VN_OWN Val vn_t17948 = rt_retain(g_ctor_0);
rt_array_new(vn_t17948);
});
{ VN_OWN Val v_4529 = ({
VN_OWN Val vn_t17949 = rt_retain(v_4528);
rt_call_top(fn_797_parseLambdaParams, 1, (Val[]){vn_t17949});
});
{ VN_OWN Val v_4530 = ({
VN_OWN Val vn_t17950 = rt_str_new("=>", 2);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t17950});
});
{ VN_OWN Val v_4531 = ({
VN_OWN Val vn_t17951 = rt_retain(g_ctor_0);
rt_call_top(fn_774_parseBranch, 1, (Val[]){vn_t17951});
});
vn_result = ({
VN_OWN Val vn_t17952 = rt_retain(g_ctor_32);
VN_OWN Val vn_t17953 = rt_retain(v_4528);
VN_OWN Val vn_t17954 = rt_retain(v_4531);
rt_alloc_rec(3, (const uint32_t[]){7, 155, 8}, (const Val[]){vn_t17952, vn_t17953, vn_t17954});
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
if (!vn_t17946) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_797_parseLambdaParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17955 = rt_retain(args[0]);
int vn_t17956 = 0;
if (!vn_t17956) {
VN_OWN Val v_4532 = rt_retain(vn_t17955);
vn_t17956 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17957 = rt_str_new("=>", 2);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t17957});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17958 = ({
VN_OWN Val vn_t17961 = ({
VN_OWN Val vn_t17960 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17960});
});
rt_retain(rt_rec_get(vn_t17961, 223));
});
VN_OWN Val vn_t17959 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17958, vn_t17959)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17962 = ({
VN_OWN Val vn_t17965 = ({
VN_OWN Val vn_t17964 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17964});
});
rt_retain(rt_rec_get(vn_t17965, 223));
});
VN_OWN Val vn_t17963 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17962, vn_t17963)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17966 = ({
VN_OWN Val vn_t17969 = ({
VN_OWN Val vn_t17968 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17968});
});
rt_retain(rt_rec_get(vn_t17969, 223));
});
VN_OWN Val vn_t17967 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17966, vn_t17967)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17970 = rt_str_new("expected '=>' in lambda", 23);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t17970});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17971 = rt_str_new(",", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t17971});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4533 = ({
VN_OWN Val vn_t17972 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17972});
});
Val vn_ta_0 = rt_retain(v_4532);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17973 = rt_str_new("(", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t17973});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4534 = ({
VN_OWN Val vn_t17974 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t17974});
});
{ VN_OWN Val v_4535 = ({
VN_OWN Val vn_t17975 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t17975});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17976 = ({
VN_OWN Val vn_t17979 = ({
VN_OWN Val vn_t17978 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17978});
});
rt_retain(rt_rec_get(vn_t17979, 223));
});
VN_OWN Val vn_t17977 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17976, vn_t17977)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17980 = ({
VN_OWN Val vn_t17983 = ({
VN_OWN Val vn_t17982 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t17982});
});
rt_retain(rt_rec_get(vn_t17983, 223));
});
VN_OWN Val vn_t17981 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17980, vn_t17981)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17984 = ({
VN_OWN Val vn_t17987 = ({
VN_OWN Val vn_t17986 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t17986});
});
rt_retain(rt_rec_get(vn_t17987, 224));
});
VN_OWN Val vn_t17985 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t17984, vn_t17985)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4536 = ({
VN_OWN Val vn_t17988 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t17988});
});
{ VN_OWN Val v_4537 = ({
VN_OWN Val vn_t17989 = rt_str_new(":", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t17989});
});
{ VN_OWN Val v_4538 = ({
VN_OWN Val vn_t17990 = rt_str_new("(", 1);
VN_OWN Val vn_t17991 = rt_str_new(")", 1);
rt_call_top(fn_798_skipBalancedFromCurrent, 2, (Val[]){vn_t17990, vn_t17991});
});
{ VN_OWN Val v_4539 = ({
VN_OWN Val vn_t17992 = rt_retain(v_4532);
VN_OWN Val vn_t17993 = ({
VN_OWN Val vn_t17994 = rt_retain(g_ctor_68);
VN_OWN Val vn_t17995 = rt_retain(v_4536);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t17994, vn_t17995});
});
(rt_array_push(vn_t17992, vn_t17993), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4532);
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
VN_OWN Val vn_t17996 = ({
VN_OWN Val vn_t17999 = ({
VN_OWN Val vn_t17998 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t17998});
});
rt_retain(rt_rec_get(vn_t17999, 223));
});
VN_OWN Val vn_t17997 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t17996, vn_t17997)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18000 = ({
VN_OWN Val vn_t18003 = ({
VN_OWN Val vn_t18002 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t18002});
});
rt_retain(rt_rec_get(vn_t18003, 223));
});
VN_OWN Val vn_t18001 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18000, vn_t18001)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18004 = ({
VN_OWN Val vn_t18007 = ({
VN_OWN Val vn_t18006 = rt_int((int64_t)2LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t18006});
});
rt_retain(rt_rec_get(vn_t18007, 223));
});
VN_OWN Val vn_t18005 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18004, vn_t18005)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18008 = ({
VN_OWN Val vn_t18011 = ({
VN_OWN Val vn_t18010 = rt_int((int64_t)2LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t18010});
});
rt_retain(rt_rec_get(vn_t18011, 224));
});
VN_OWN Val vn_t18009 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t18008, vn_t18009)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4540 = ({
VN_OWN Val vn_t18012 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t18012});
});
{ VN_OWN Val v_4541 = ({
VN_OWN Val vn_t18013 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t18013});
});
{ VN_OWN Val v_4542 = ({
VN_OWN Val vn_t18014 = rt_str_new(":", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18014});
});
{ VN_OWN Val v_4543 = ({
VN_OWN Val vn_t18015 = rt_str_new("(", 1);
VN_OWN Val vn_t18016 = rt_str_new(")", 1);
rt_call_top(fn_798_skipBalancedFromCurrent, 2, (Val[]){vn_t18015, vn_t18016});
});
{ VN_OWN Val v_4544 = ({
VN_OWN Val vn_t18017 = rt_retain(v_4532);
VN_OWN Val vn_t18018 = ({
VN_OWN Val vn_t18019 = rt_retain(g_ctor_68);
VN_OWN Val vn_t18020 = rt_retain(v_4541);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t18019, vn_t18020});
});
(rt_array_push(vn_t18017, vn_t18018), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4532);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

} else {
{ VN_OWN Val v_4545 = ({
VN_OWN Val vn_t18021 = rt_int((int64_t)1LL);
VN_OWN Val vn_t18022 = rt_retain(v_4534);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t18021, vn_t18022});
});
{ VN_OWN Val v_4546 = ({
VN_OWN Val vn_t18023 = rt_retain(v_4532);
VN_OWN Val vn_t18024 = ({
VN_OWN Val vn_t18025 = rt_retain(g_ctor_0);
rt_call_top(fn_738_parsePatAtom, 1, (Val[]){vn_t18025});
});
(rt_array_push(vn_t18023, vn_t18024), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4532);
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
{ VN_OWN Val v_4547 = ({
VN_OWN Val vn_t18026 = rt_retain(v_4532);
VN_OWN Val vn_t18027 = ({
VN_OWN Val vn_t18028 = rt_retain(g_ctor_0);
rt_call_top(fn_738_parsePatAtom, 1, (Val[]){vn_t18028});
});
(rt_array_push(vn_t18026, vn_t18027), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4532);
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
if (!vn_t17956) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_798_skipBalancedFromCurrent(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18029 = rt_retain(args[0]);
VN_OWN Val vn_t18030 = rt_retain(args[1]);
int vn_t18031 = 0;
if (!vn_t18031) {
VN_OWN Val v_4548 = rt_retain(vn_t18029);
VN_OWN Val v_4549 = rt_retain(vn_t18030);
vn_t18031 = 1;
{
{ VN_OWN Val v_4550 = ({
VN_OWN Val vn_t18032 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t18032});
});
{ VN_OWN Val v_4551 = ({
VN_OWN Val vn_t18033 = rt_retain(g_ctor_0);
rt_array_new(vn_t18033);
});
{ VN_OWN Val v_4552 = ({
VN_OWN Val vn_t18034 = rt_retain(v_4551);
VN_OWN Val vn_t18035 = rt_int((int64_t)1LL);
(rt_array_push(vn_t18034, vn_t18035), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t18036 = rt_retain(v_4548);
VN_OWN Val vn_t18037 = rt_retain(v_4549);
VN_OWN Val vn_t18038 = rt_retain(v_4551);
vn_result = rt_tail_make(fn_799_skipBalancedLoop, 3, (Val[]){vn_t18036, vn_t18037, vn_t18038});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t18031) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_799_skipBalancedLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18039 = rt_retain(args[0]);
VN_OWN Val vn_t18040 = rt_retain(args[1]);
VN_OWN Val vn_t18041 = rt_retain(args[2]);
int vn_t18042 = 0;
if (!vn_t18042) {
VN_OWN Val v_4553 = rt_retain(vn_t18039);
VN_OWN Val v_4554 = rt_retain(vn_t18040);
VN_OWN Val v_4555 = rt_retain(vn_t18041);
vn_t18042 = 1;
{
{ VN_OWN Val v_4556 = ({
VN_OWN Val vn_t18043 = rt_retain(v_4555);
VN_OWN Val vn_t18044 = rt_int((int64_t)0LL);
rt_array_get(vn_t18043, vn_t18044);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18045 = rt_retain(v_4556);
VN_OWN Val vn_t18046 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t18045, vn_t18046)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18047 = ({
VN_OWN Val vn_t18050 = ({
VN_OWN Val vn_t18049 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t18049});
});
rt_retain(rt_rec_get(vn_t18050, 223));
});
VN_OWN Val vn_t18048 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18047, vn_t18048)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18051 = ({
VN_OWN Val vn_t18052 = ({
VN_OWN Val vn_t18054 = rt_str_new("unterminated '", 14);
VN_OWN Val vn_t18055 = rt_retain(v_4553);
rt_str_concat(vn_t18054, vn_t18055);
});
VN_OWN Val vn_t18053 = rt_str_new("'", 1);
rt_str_concat(vn_t18052, vn_t18053);
});
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t18051});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4557 = ({
VN_OWN Val vn_t18056 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t18056});
});
{ VN_OWN Val v_4558 = ({
VN_OWN Val vn_t18057 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t18057});
});
{ VN_OWN Val v_4559 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18058 = ({
VN_OWN Val vn_t18060 = rt_retain(v_4557);
rt_retain(rt_rec_get(vn_t18060, 223));
});
VN_OWN Val vn_t18059 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18058, vn_t18059)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18061 = ({
VN_OWN Val vn_t18063 = rt_retain(v_4557);
rt_retain(rt_rec_get(vn_t18063, 224));
});
VN_OWN Val vn_t18062 = rt_retain(v_4553);
rt_retain(vn_bool(rt_eq(vn_t18061, vn_t18062)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18064 = rt_retain(v_4555);
VN_OWN Val vn_t18065 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18066 = ({
VN_OWN Val vn_t18067 = rt_retain(v_4556);
VN_OWN Val vn_t18068 = rt_int((int64_t)1LL);
rt_add(vn_t18067, vn_t18068);
});
(rt_array_set(vn_t18064, vn_t18065, vn_t18066), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18069 = ({
VN_OWN Val vn_t18071 = rt_retain(v_4557);
rt_retain(rt_rec_get(vn_t18071, 223));
});
VN_OWN Val vn_t18070 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18069, vn_t18070)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18072 = ({
VN_OWN Val vn_t18074 = rt_retain(v_4557);
rt_retain(rt_rec_get(vn_t18074, 224));
});
VN_OWN Val vn_t18073 = rt_retain(v_4554);
rt_retain(vn_bool(rt_eq(vn_t18072, vn_t18073)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18075 = rt_retain(v_4555);
VN_OWN Val vn_t18076 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18077 = ({
VN_OWN Val vn_t18078 = rt_retain(v_4556);
VN_OWN Val vn_t18079 = rt_int((int64_t)1LL);
rt_sub(vn_t18078, vn_t18079);
});
(rt_array_set(vn_t18075, vn_t18076, vn_t18077), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_4553);
Val vn_ta_1 = rt_retain(v_4554);
Val vn_ta_2 = rt_retain(v_4555);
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
if (!vn_t18042) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_800_parseRecordExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18080 = rt_retain(args[0]);
int vn_t18081 = 0;
if (!vn_t18081) {
if (rt_is_adt(vn_t18080) && rt_adt_tag(vn_t18080) == 0) {
vn_t18081 = 1;
{
{ VN_OWN Val v_4560 = ({
VN_OWN Val vn_t18082 = rt_str_new("{", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18082});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18083 = ({
VN_OWN Val vn_t18085 = rt_str_new("}", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18085});
});
VN_OWN Val vn_t18084 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18083, vn_t18084)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18086 = rt_retain(g_ctor_36);
VN_OWN Val vn_t18087 = ({
VN_OWN Val vn_t18088 = rt_retain(g_ctor_0);
rt_array_new(vn_t18088);
});
rt_alloc_rec(2, (const uint32_t[]){7, 53}, (const Val[]){vn_t18086, vn_t18087});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4561 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18089 = ({
VN_OWN Val vn_t18092 = ({
VN_OWN Val vn_t18091 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t18091});
});
rt_retain(rt_rec_get(vn_t18092, 223));
});
VN_OWN Val vn_t18090 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18089, vn_t18090)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18093 = ({
VN_OWN Val vn_t18096 = ({
VN_OWN Val vn_t18095 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t18095});
});
rt_retain(rt_rec_get(vn_t18096, 223));
});
VN_OWN Val vn_t18094 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18093, vn_t18094)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18097 = ({
VN_OWN Val vn_t18100 = ({
VN_OWN Val vn_t18099 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t18099});
});
rt_retain(rt_rec_get(vn_t18100, 224));
});
VN_OWN Val vn_t18098 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t18097, vn_t18098)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18101 = ({
VN_OWN Val vn_t18104 = ({
VN_OWN Val vn_t18103 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t18103});
});
rt_retain(rt_rec_get(vn_t18104, 224));
});
VN_OWN Val vn_t18102 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t18101, vn_t18102)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18105 = ({
VN_OWN Val vn_t18108 = ({
VN_OWN Val vn_t18107 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t18107});
});
rt_retain(rt_rec_get(vn_t18108, 224));
});
VN_OWN Val vn_t18106 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t18105, vn_t18106)));
}));
})) : rt_retain(g_ctor_1);
});
{ VN_OWN Val vn_tc = rt_retain(v_4561);
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4562 = ({
VN_OWN Val vn_t18109 = rt_retain(g_ctor_0);
rt_call_top(fn_801_parseRecordFields, 1, (Val[]){vn_t18109});
});
{ VN_OWN Val v_4563 = ({
VN_OWN Val vn_t18110 = rt_str_new("}", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18110});
});
vn_result = ({
VN_OWN Val vn_t18111 = rt_retain(g_ctor_36);
VN_OWN Val vn_t18112 = rt_retain(v_4562);
rt_alloc_rec(2, (const uint32_t[]){7, 53}, (const Val[]){vn_t18111, vn_t18112});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_4564 = ({
VN_OWN Val vn_t18113 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t18113});
});
{ VN_OWN Val v_4565 = ({
VN_OWN Val vn_t18114 = rt_str_new("|", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18114});
});
{ VN_OWN Val v_4566 = ({
VN_OWN Val vn_t18115 = rt_retain(g_ctor_0);
rt_call_top(fn_801_parseRecordFields, 1, (Val[]){vn_t18115});
});
{ VN_OWN Val v_4567 = ({
VN_OWN Val vn_t18116 = rt_str_new("}", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18116});
});
vn_result = ({
VN_OWN Val vn_t18117 = rt_retain(g_ctor_37);
VN_OWN Val vn_t18118 = rt_retain(v_4564);
VN_OWN Val vn_t18119 = rt_retain(v_4566);
rt_alloc_rec(3, (const uint32_t[]){7, 107, 53}, (const Val[]){vn_t18117, vn_t18118, vn_t18119});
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
if (!vn_t18081) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_801_parseRecordFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18120 = rt_retain(args[0]);
int vn_t18121 = 0;
if (!vn_t18121) {
if (rt_is_adt(vn_t18120) && rt_adt_tag(vn_t18120) == 0) {
vn_t18121 = 1;
{
{ VN_OWN Val v_4568 = ({
VN_OWN Val vn_t18122 = rt_retain(g_ctor_0);
rt_array_new(vn_t18122);
});
{ VN_OWN Val v_4569 = ({
VN_OWN Val vn_t18123 = rt_retain(v_4568);
rt_call_top(fn_802_parseRecordFieldsGo, 1, (Val[]){vn_t18123});
});
vn_result = rt_retain(v_4568);
goto vn_loop_done;

}

}

}


}
}
if (!vn_t18121) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_802_parseRecordFieldsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18124 = rt_retain(args[0]);
int vn_t18125 = 0;
if (!vn_t18125) {
VN_OWN Val v_4570 = rt_retain(vn_t18124);
vn_t18125 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18126 = rt_str_new("}", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18126});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4571 = ({
VN_OWN Val vn_t18127 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t18127});
});
{ VN_OWN Val v_4572 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18128 = ({
VN_OWN Val vn_t18130 = rt_str_new("=", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18130});
});
VN_OWN Val vn_t18129 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18128, vn_t18129)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18131 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t18131});
})) : (({
VN_OWN Val vn_t18132 = rt_retain(g_ctor_30);
VN_OWN Val vn_t18133 = rt_retain(v_4571);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t18132, vn_t18133});
}));
});
{ VN_OWN Val v_4573 = ({
VN_OWN Val vn_t18134 = rt_retain(v_4570);
VN_OWN Val vn_t18135 = ({
VN_OWN Val vn_t18136 = rt_retain(v_4571);
VN_OWN Val vn_t18137 = rt_retain(v_4572);
rt_alloc_rec(2, (const uint32_t[]){54, 99}, (const Val[]){vn_t18136, vn_t18137});
});
(rt_array_push(vn_t18134, vn_t18135), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18138 = ({
VN_OWN Val vn_t18140 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18140});
});
VN_OWN Val vn_t18139 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18138, vn_t18139)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4570);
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
if (!vn_t18125) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_803_typeAtomStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18141 = rt_retain(args[0]);
int vn_t18142 = 0;
if (!vn_t18142) {
if (rt_is_adt(vn_t18141) && rt_adt_tag(vn_t18141) == 0) {
vn_t18142 = 1;
{
{ VN_OWN Val v_4574 = ({
VN_OWN Val vn_t18143 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t18143});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18144 = ({
VN_OWN Val vn_t18146 = rt_retain(v_4574);
rt_retain(rt_rec_get(vn_t18146, 223));
});
VN_OWN Val vn_t18145 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18144, vn_t18145)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18147 = ({
VN_OWN Val vn_t18149 = rt_retain(v_4574);
rt_retain(rt_rec_get(vn_t18149, 223));
});
VN_OWN Val vn_t18148 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18147, vn_t18148)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18150 = ({
VN_OWN Val vn_t18152 = rt_retain(v_4574);
rt_retain(rt_rec_get(vn_t18152, 224));
});
VN_OWN Val vn_t18151 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t18150, vn_t18151)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18153 = ({
VN_OWN Val vn_t18155 = rt_retain(v_4574);
rt_retain(rt_rec_get(vn_t18155, 224));
});
VN_OWN Val vn_t18154 = rt_str_new("deriving", 8);
rt_retain(vn_bool(rt_eq(vn_t18153, vn_t18154)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18156 = ({
VN_OWN Val vn_t18158 = rt_retain(v_4574);
rt_retain(rt_rec_get(vn_t18158, 224));
});
VN_OWN Val vn_t18157 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t18156, vn_t18157)));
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
VN_OWN Val vn_t18159 = ({
VN_OWN Val vn_t18161 = rt_retain(v_4574);
rt_retain(rt_rec_get(vn_t18161, 223));
});
VN_OWN Val vn_t18160 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18159, vn_t18160)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18162 = ({
VN_OWN Val vn_t18164 = rt_retain(v_4574);
rt_retain(rt_rec_get(vn_t18164, 224));
});
VN_OWN Val vn_t18163 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t18162, vn_t18163)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18165 = ({
VN_OWN Val vn_t18167 = rt_retain(v_4574);
rt_retain(rt_rec_get(vn_t18167, 224));
});
VN_OWN Val vn_t18166 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t18165, vn_t18166)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18168 = ({
VN_OWN Val vn_t18170 = rt_retain(v_4574);
rt_retain(rt_rec_get(vn_t18170, 224));
});
VN_OWN Val vn_t18169 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t18168, vn_t18169)));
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
if (!vn_t18142) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_804_isImplicitBinderAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18171 = rt_retain(args[0]);
int vn_t18172 = 0;
if (!vn_t18172) {
if (rt_is_adt(vn_t18171) && rt_adt_tag(vn_t18171) == 0) {
vn_t18172 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18173 = rt_str_new("{", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18173});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4575 = ({
VN_OWN Val vn_t18174 = ({
VN_OWN Val vn_t18175 = rt_str_new("{", 1);
VN_OWN Val vn_t18176 = rt_str_new("}", 1);
rt_call_top(fn_833_findMatchingClose, 2, (Val[]){vn_t18175, vn_t18176});
});
VN_OWN Val vn_t18177 = rt_int((int64_t)0LL);
rt_array_get(vn_t18174, vn_t18177);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18178 = rt_retain(v_4575);
VN_OWN Val vn_t18179 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18178, vn_t18179)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18180 = ({
VN_OWN Val vn_t18185 = ({
VN_OWN Val vn_t18182 = ({
VN_OWN Val vn_t18183 = rt_retain(v_4575);
VN_OWN Val vn_t18184 = rt_int((int64_t)1LL);
rt_add(vn_t18183, vn_t18184);
});
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t18182});
});
rt_retain(rt_rec_get(vn_t18185, 223));
});
VN_OWN Val vn_t18181 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18180, vn_t18181)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18186 = ({
VN_OWN Val vn_t18191 = ({
VN_OWN Val vn_t18188 = ({
VN_OWN Val vn_t18189 = rt_retain(v_4575);
VN_OWN Val vn_t18190 = rt_int((int64_t)1LL);
rt_add(vn_t18189, vn_t18190);
});
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t18188});
});
rt_retain(rt_rec_get(vn_t18191, 224));
});
VN_OWN Val vn_t18187 = rt_str_new("->", 2);
rt_retain(vn_bool(rt_eq(vn_t18186, vn_t18187)));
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
if (!vn_t18172) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_805_isExplicitBinderAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18192 = rt_retain(args[0]);
int vn_t18193 = 0;
if (!vn_t18193) {
if (rt_is_adt(vn_t18192) && rt_adt_tag(vn_t18192) == 0) {
vn_t18193 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18194 = rt_str_new("(", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18194});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4576 = ({
VN_OWN Val vn_t18195 = ({
VN_OWN Val vn_t18196 = rt_str_new("(", 1);
VN_OWN Val vn_t18197 = rt_str_new(")", 1);
rt_call_top(fn_833_findMatchingClose, 2, (Val[]){vn_t18196, vn_t18197});
});
VN_OWN Val vn_t18198 = rt_int((int64_t)0LL);
rt_array_get(vn_t18195, vn_t18198);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18199 = rt_retain(v_4576);
VN_OWN Val vn_t18200 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18199, vn_t18200)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18201 = ({
VN_OWN Val vn_t18206 = ({
VN_OWN Val vn_t18203 = ({
VN_OWN Val vn_t18204 = rt_retain(v_4576);
VN_OWN Val vn_t18205 = rt_int((int64_t)1LL);
rt_add(vn_t18204, vn_t18205);
});
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t18203});
});
rt_retain(rt_rec_get(vn_t18206, 223));
});
VN_OWN Val vn_t18202 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18201, vn_t18202)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18207 = ({
VN_OWN Val vn_t18212 = ({
VN_OWN Val vn_t18209 = ({
VN_OWN Val vn_t18210 = rt_retain(v_4576);
VN_OWN Val vn_t18211 = rt_int((int64_t)1LL);
rt_add(vn_t18210, vn_t18211);
});
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t18209});
});
rt_retain(rt_rec_get(vn_t18212, 224));
});
VN_OWN Val vn_t18208 = rt_str_new("->", 2);
rt_retain(vn_bool(rt_eq(vn_t18207, vn_t18208)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4577 = ({
VN_OWN Val vn_t18213 = ({
VN_OWN Val vn_t18215 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t18215});
});
VN_OWN Val vn_t18214 = rt_int((int64_t)1LL);
rt_add(vn_t18213, vn_t18214);
});
{ VN_OWN Val v_4578 = ({
VN_OWN Val vn_t18216 = rt_retain(v_4577);
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t18216});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18217 = ({
VN_OWN Val vn_t18219 = rt_retain(v_4578);
rt_retain(rt_rec_get(vn_t18219, 223));
});
VN_OWN Val vn_t18218 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18217, vn_t18218)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18220 = ({
VN_OWN Val vn_t18225 = ({
VN_OWN Val vn_t18222 = ({
VN_OWN Val vn_t18223 = rt_retain(v_4577);
VN_OWN Val vn_t18224 = rt_int((int64_t)1LL);
rt_add(vn_t18223, vn_t18224);
});
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t18222});
});
rt_retain(rt_rec_get(vn_t18225, 223));
});
VN_OWN Val vn_t18221 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18220, vn_t18221)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18226 = ({
VN_OWN Val vn_t18231 = ({
VN_OWN Val vn_t18228 = ({
VN_OWN Val vn_t18229 = rt_retain(v_4577);
VN_OWN Val vn_t18230 = rt_int((int64_t)1LL);
rt_add(vn_t18229, vn_t18230);
});
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t18228});
});
rt_retain(rt_rec_get(vn_t18231, 224));
});
VN_OWN Val vn_t18227 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t18226, vn_t18227)));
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
VN_OWN Val vn_t18232 = ({
VN_OWN Val vn_t18234 = rt_retain(v_4578);
rt_retain(rt_rec_get(vn_t18234, 223));
});
VN_OWN Val vn_t18233 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18232, vn_t18233)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18235 = ({
VN_OWN Val vn_t18240 = ({
VN_OWN Val vn_t18237 = ({
VN_OWN Val vn_t18238 = rt_retain(v_4577);
VN_OWN Val vn_t18239 = rt_int((int64_t)1LL);
rt_add(vn_t18238, vn_t18239);
});
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t18237});
});
rt_retain(rt_rec_get(vn_t18240, 223));
});
VN_OWN Val vn_t18236 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18235, vn_t18236)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18241 = ({
VN_OWN Val vn_t18246 = ({
VN_OWN Val vn_t18243 = ({
VN_OWN Val vn_t18244 = rt_retain(v_4577);
VN_OWN Val vn_t18245 = rt_int((int64_t)2LL);
rt_add(vn_t18244, vn_t18245);
});
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t18243});
});
rt_retain(rt_rec_get(vn_t18246, 223));
});
VN_OWN Val vn_t18242 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18241, vn_t18242)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18247 = ({
VN_OWN Val vn_t18252 = ({
VN_OWN Val vn_t18249 = ({
VN_OWN Val vn_t18250 = rt_retain(v_4577);
VN_OWN Val vn_t18251 = rt_int((int64_t)2LL);
rt_add(vn_t18250, vn_t18251);
});
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t18249});
});
rt_retain(rt_rec_get(vn_t18252, 224));
});
VN_OWN Val vn_t18248 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t18247, vn_t18248)));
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
if (!vn_t18193) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_806_parseExplicitBinderArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18253 = rt_retain(args[0]);
int vn_t18254 = 0;
if (!vn_t18254) {
if (rt_is_adt(vn_t18253) && rt_adt_tag(vn_t18253) == 0) {
vn_t18254 = 1;
{
{ VN_OWN Val v_4579 = ({
VN_OWN Val vn_t18255 = rt_str_new("(", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18255});
});
{ VN_OWN Val v_4580 = ({
VN_OWN Val vn_t18256 = rt_retain(g_ctor_0);
rt_array_new(vn_t18256);
});
{ VN_OWN Val v_4581 = ({
VN_OWN Val vn_t18257 = rt_retain(v_4580);
VN_OWN Val vn_t18258 = rt_int((int64_t)2LL);
(rt_array_push(vn_t18257, vn_t18258), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4582 = ({
VN_OWN Val vn_t18259 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t18259});
});
{ VN_OWN Val v_4583 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18260 = ({
VN_OWN Val vn_t18262 = rt_retain(v_4582);
rt_retain(rt_rec_get(vn_t18262, 223));
});
VN_OWN Val vn_t18261 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18260, vn_t18261)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4584 = ({
VN_OWN Val vn_t18263 = rt_retain(v_4580);
VN_OWN Val vn_t18264 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18265 = ({
VN_OWN Val vn_t18266 = rt_retain(v_4582);
rt_retain(rt_rec_get(vn_t18266, 224));
});
(rt_array_set(vn_t18263, vn_t18264, vn_t18265), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t18267 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t18267});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4585 = ({
VN_OWN Val vn_t18268 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t18268});
});
{ VN_OWN Val v_4586 = ({
VN_OWN Val vn_t18269 = rt_str_new(":", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18269});
});
{ VN_OWN Val v_4587 = ({
VN_OWN Val vn_t18270 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t18270});
});
{ VN_OWN Val v_4588 = ({
VN_OWN Val vn_t18271 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18271});
});
{ VN_OWN Val v_4589 = ({
VN_OWN Val vn_t18272 = rt_str_new("->", 2);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18272});
});
{ VN_OWN Val v_4590 = ({
VN_OWN Val vn_t18273 = rt_retain(g_ctor_0);
rt_call_top(fn_823_parseTypeArrow, 1, (Val[]){vn_t18273});
});
vn_result = ({
VN_OWN Val vn_t18274 = rt_retain(g_ctor_53);
VN_OWN Val vn_t18275 = rt_retain(v_4587);
VN_OWN Val vn_t18276 = rt_retain(v_4590);
VN_OWN Val vn_t18277 = ({
VN_OWN Val vn_t18278 = rt_retain(g_ctor_0);
rt_call_top(fn_812_emptyEffRowAst, 1, (Val[]){vn_t18278});
});
VN_OWN Val vn_t18279 = rt_retain(v_4585);
VN_OWN Val vn_t18280 = ({
VN_OWN Val vn_t18281 = rt_retain(v_4580);
VN_OWN Val vn_t18282 = rt_int((int64_t)0LL);
rt_array_get(vn_t18281, vn_t18282);
});
VN_OWN Val vn_t18283 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18284 = rt_retain(v_4587);
rt_alloc_rec(8, (const uint32_t[]){7, 69, 10, 36, 68, 70, 9, 67}, (const Val[]){vn_t18274, vn_t18275, vn_t18276, vn_t18277, vn_t18279, vn_t18280, vn_t18283, vn_t18284});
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
if (!vn_t18254) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_807_parseImplicitBinderArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18285 = rt_retain(args[0]);
int vn_t18286 = 0;
if (!vn_t18286) {
if (rt_is_adt(vn_t18285) && rt_adt_tag(vn_t18285) == 0) {
vn_t18286 = 1;
{
{ VN_OWN Val v_4591 = ({
VN_OWN Val vn_t18287 = rt_str_new("{", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18287});
});
{ VN_OWN Val v_4592 = ({
VN_OWN Val vn_t18288 = rt_retain(g_ctor_0);
rt_array_new(vn_t18288);
});
{ VN_OWN Val v_4593 = ({
VN_OWN Val vn_t18289 = rt_retain(v_4592);
rt_call_top(fn_808_parseImplicitBinderNames, 1, (Val[]){vn_t18289});
});
{ VN_OWN Val v_4594 = ({
VN_OWN Val vn_t18290 = rt_str_new(":", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18290});
});
{ VN_OWN Val v_4595 = ({
VN_OWN Val vn_t18291 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t18291});
});
{ VN_OWN Val v_4596 = ({
VN_OWN Val vn_t18292 = rt_str_new("}", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18292});
});
{ VN_OWN Val v_4597 = ({
VN_OWN Val vn_t18293 = rt_str_new("->", 2);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18293});
});
{ VN_OWN Val v_4598 = ({
VN_OWN Val vn_t18294 = rt_retain(g_ctor_0);
rt_call_top(fn_823_parseTypeArrow, 1, (Val[]){vn_t18294});
});
{
VN_OWN Val vn_t18295 = rt_retain(v_4592);
VN_OWN Val vn_t18296 = rt_retain(v_4595);
VN_OWN Val vn_t18297 = rt_retain(v_4598);
VN_OWN Val vn_t18298 = ({
VN_OWN Val vn_t18299 = ({
VN_OWN Val vn_t18301 = rt_retain(v_4592);
rt_array_length(vn_t18301);
});
VN_OWN Val vn_t18300 = rt_int((int64_t)1LL);
rt_sub(vn_t18299, vn_t18300);
});
vn_result = rt_tail_make(fn_809_wrapImplicitBinders, 4, (Val[]){vn_t18295, vn_t18296, vn_t18297, vn_t18298});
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
if (!vn_t18286) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_808_parseImplicitBinderNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18302 = rt_retain(args[0]);
int vn_t18303 = 0;
if (!vn_t18303) {
VN_OWN Val v_4599 = rt_retain(vn_t18302);
vn_t18303 = 1;
{
{ VN_OWN Val v_4600 = ({
VN_OWN Val vn_t18304 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t18304});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18305 = rt_str_new(":", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18305});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18306 = ({
VN_OWN Val vn_t18308 = rt_retain(v_4600);
rt_retain(rt_rec_get(vn_t18308, 223));
});
VN_OWN Val vn_t18307 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18306, vn_t18307)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4601 = ({
VN_OWN Val vn_t18309 = rt_retain(v_4599);
VN_OWN Val vn_t18310 = ({
VN_OWN Val vn_t18311 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t18311});
});
(rt_array_push(vn_t18309, vn_t18310), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4602 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18312 = ({
VN_OWN Val vn_t18314 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18314});
});
VN_OWN Val vn_t18313 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18312, vn_t18313)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4599);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t18315 = ({
VN_OWN Val vn_t18316 = rt_str_new("expected implicit binder name, got ", 35);
VN_OWN Val vn_t18317 = ({
VN_OWN Val vn_t18318 = rt_retain(v_4600);
rt_call_top(fn_716_describeTok, 1, (Val[]){vn_t18318});
});
rt_str_concat(vn_t18316, vn_t18317);
});
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t18315});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t18303) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_809_wrapImplicitBinders(Val *env, Val *args) {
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
VN_OWN Val vn_t18319 = rt_retain(args[0]);
VN_OWN Val vn_t18320 = rt_retain(args[1]);
VN_OWN Val vn_t18321 = rt_retain(args[2]);
VN_OWN Val vn_t18322 = rt_retain(args[3]);
int vn_t18323 = 0;
if (!vn_t18323) {
VN_OWN Val v_4603 = rt_retain(vn_t18319);
VN_OWN Val v_4604 = rt_retain(vn_t18320);
VN_OWN Val v_4605 = rt_retain(vn_t18321);
VN_OWN Val v_4606 = rt_retain(vn_t18322);
vn_t18323 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18324 = rt_retain(v_4606);
VN_OWN Val vn_t18325 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18324, vn_t18325)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4605);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4607 = ({
VN_OWN Val vn_t18326 = rt_retain(v_4603);
VN_OWN Val vn_t18327 = rt_retain(v_4606);
rt_array_get(vn_t18326, vn_t18327);
});
{ VN_OWN Val v_4608 = ({
VN_OWN Val vn_t18328 = rt_retain(v_4603);
VN_OWN Val vn_t18329 = rt_retain(v_4604);
VN_OWN Val vn_t18330 = rt_retain(v_4605);
VN_OWN Val vn_t18331 = ({
VN_OWN Val vn_t18332 = rt_retain(v_4606);
VN_OWN Val vn_t18333 = rt_int((int64_t)1LL);
rt_sub(vn_t18332, vn_t18333);
});
rt_call_top(fn_809_wrapImplicitBinders, 4, (Val[]){vn_t18328, vn_t18329, vn_t18330, vn_t18331});
});
vn_result = ({
VN_OWN Val vn_t18334 = rt_retain(g_ctor_53);
VN_OWN Val vn_t18335 = rt_retain(v_4604);
VN_OWN Val vn_t18336 = rt_retain(v_4608);
VN_OWN Val vn_t18337 = ({
VN_OWN Val vn_t18338 = rt_retain(g_ctor_0);
rt_call_top(fn_812_emptyEffRowAst, 1, (Val[]){vn_t18338});
});
VN_OWN Val vn_t18339 = rt_retain(v_4607);
VN_OWN Val vn_t18340 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18341 = rt_int((int64_t)1LL);
VN_OWN Val vn_t18342 = rt_retain(v_4604);
rt_alloc_rec(8, (const uint32_t[]){7, 69, 10, 36, 68, 70, 9, 67}, (const Val[]){vn_t18334, vn_t18335, vn_t18336, vn_t18337, vn_t18339, vn_t18340, vn_t18341, vn_t18342});
});
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t18323) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_810_braceIsRecordType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18343 = rt_retain(args[0]);
int vn_t18344 = 0;
if (!vn_t18344) {
if (rt_is_adt(vn_t18343) && rt_adt_tag(vn_t18343) == 0) {
vn_t18344 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18345 = rt_str_new("{", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18345});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4609 = ({
VN_OWN Val vn_t18346 = ({
VN_OWN Val vn_t18347 = rt_str_new("{", 1);
VN_OWN Val vn_t18348 = rt_str_new("}", 1);
rt_call_top(fn_833_findMatchingClose, 2, (Val[]){vn_t18347, vn_t18348});
});
VN_OWN Val vn_t18349 = rt_int((int64_t)0LL);
rt_array_get(vn_t18346, vn_t18349);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18350 = rt_retain(v_4609);
VN_OWN Val vn_t18351 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18350, vn_t18351)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4610 = ({
VN_OWN Val vn_t18352 = rt_retain(g_ctor_0);
rt_array_new(vn_t18352);
});
{ VN_OWN Val v_4611 = ({
VN_OWN Val vn_t18353 = rt_retain(v_4610);
VN_OWN Val vn_t18354 = rt_int((int64_t)0LL);
(rt_array_push(vn_t18353, vn_t18354), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4612 = ({
VN_OWN Val vn_t18355 = ({
VN_OWN Val vn_t18356 = ({
VN_OWN Val vn_t18358 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t18358});
});
VN_OWN Val vn_t18357 = rt_int((int64_t)1LL);
rt_add(vn_t18356, vn_t18357);
});
VN_OWN Val vn_t18359 = rt_retain(v_4609);
VN_OWN Val vn_t18360 = rt_retain(v_4610);
rt_call_top(fn_811_braceScanColon, 3, (Val[]){vn_t18355, vn_t18359, vn_t18360});
});
vn_result = ({
VN_OWN Val vn_t18361 = rt_retain(v_4610);
VN_OWN Val vn_t18362 = rt_int((int64_t)0LL);
rt_array_get(vn_t18361, vn_t18362);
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
if (!vn_t18344) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_811_braceScanColon(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18363 = rt_retain(args[0]);
VN_OWN Val vn_t18364 = rt_retain(args[1]);
VN_OWN Val vn_t18365 = rt_retain(args[2]);
int vn_t18366 = 0;
if (!vn_t18366) {
VN_OWN Val v_4613 = rt_retain(vn_t18363);
VN_OWN Val v_4614 = rt_retain(vn_t18364);
VN_OWN Val v_4615 = rt_retain(vn_t18365);
vn_t18366 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18367 = rt_retain(v_4613);
VN_OWN Val vn_t18368 = rt_retain(v_4614);
rt_retain(vn_bool(rt_ge(vn_t18367, vn_t18368)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4616 = ({
VN_OWN Val vn_t18369 = rt_retain(v_4613);
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t18369});
});
{ VN_OWN Val v_4617 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18370 = ({
VN_OWN Val vn_t18372 = rt_retain(v_4616);
rt_retain(rt_rec_get(vn_t18372, 223));
});
VN_OWN Val vn_t18371 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18370, vn_t18371)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18373 = ({
VN_OWN Val vn_t18375 = rt_retain(v_4616);
rt_retain(rt_rec_get(vn_t18375, 224));
});
VN_OWN Val vn_t18374 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t18373, vn_t18374)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18376 = rt_retain(v_4615);
VN_OWN Val vn_t18377 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18378 = rt_int((int64_t)1LL);
(rt_array_set(vn_t18376, vn_t18377, vn_t18378), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t18379 = rt_retain(v_4613);
VN_OWN Val vn_t18380 = rt_int((int64_t)1LL);
rt_add(vn_t18379, vn_t18380);
});
Val vn_ta_1 = rt_retain(v_4614);
Val vn_ta_2 = rt_retain(v_4615);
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
if (!vn_t18366) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_812_emptyEffRowAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18381 = rt_retain(args[0]);
int vn_t18382 = 0;
if (!vn_t18382) {
if (rt_is_adt(vn_t18381) && rt_adt_tag(vn_t18381) == 0) {
vn_t18382 = 1;
{
vn_result = ({
VN_OWN Val vn_t18383 = ({
VN_OWN Val vn_t18384 = rt_retain(g_ctor_0);
rt_array_new(vn_t18384);
});
VN_OWN Val vn_t18385 = rt_str_new("", 0);
rt_alloc_rec(2, (const uint32_t[]){65, 66}, (const Val[]){vn_t18383, vn_t18385});
});
goto vn_loop_done;

}


}
}
if (!vn_t18382) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_813_parseEffectRowAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18386 = rt_retain(args[0]);
int vn_t18387 = 0;
if (!vn_t18387) {
if (rt_is_adt(vn_t18386) && rt_adt_tag(vn_t18386) == 0) {
vn_t18387 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18388 = rt_str_new("{", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18388});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18389 = ({
VN_OWN Val vn_t18391 = rt_retain(g_ctor_0);
rt_call_top(fn_810_braceIsRecordType, 1, (Val[]){vn_t18391});
});
VN_OWN Val vn_t18390 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18389, vn_t18390)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4618 = ({
VN_OWN Val vn_t18392 = rt_str_new("{", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18392});
});
{ VN_OWN Val v_4619 = ({
VN_OWN Val vn_t18393 = rt_retain(g_ctor_0);
rt_array_new(vn_t18393);
});
{ VN_OWN Val v_4620 = ({
VN_OWN Val vn_t18394 = rt_retain(g_ctor_0);
rt_array_new(vn_t18394);
});
{ VN_OWN Val v_4621 = ({
VN_OWN Val vn_t18395 = rt_retain(v_4620);
VN_OWN Val vn_t18396 = rt_str_new("", 0);
(rt_array_push(vn_t18395, vn_t18396), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4622 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18397 = ({
VN_OWN Val vn_t18399 = rt_str_new("}", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18399});
});
VN_OWN Val vn_t18398 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18397, vn_t18398)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t18400 = rt_retain(v_4619);
VN_OWN Val vn_t18401 = rt_retain(v_4620);
rt_call_top(fn_814_parseEffectRowRest, 2, (Val[]){vn_t18400, vn_t18401});
}));
});
vn_result = ({
VN_OWN Val vn_t18402 = rt_retain(v_4619);
VN_OWN Val vn_t18403 = ({
VN_OWN Val vn_t18404 = rt_retain(v_4620);
VN_OWN Val vn_t18405 = rt_int((int64_t)0LL);
rt_array_get(vn_t18404, vn_t18405);
});
rt_alloc_rec(2, (const uint32_t[]){65, 66}, (const Val[]){vn_t18402, vn_t18403});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{
VN_OWN Val vn_t18406 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_812_emptyEffRowAst, 1, (Val[]){vn_t18406});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t18387) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_814_parseEffectRowRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18407 = rt_retain(args[0]);
VN_OWN Val vn_t18408 = rt_retain(args[1]);
int vn_t18409 = 0;
if (!vn_t18409) {
VN_OWN Val v_4623 = rt_retain(vn_t18407);
VN_OWN Val v_4624 = rt_retain(vn_t18408);
vn_t18409 = 1;
{
{ VN_OWN Val v_4625 = ({
VN_OWN Val vn_t18410 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t18410});
});
{ VN_OWN Val v_4626 = ({
VN_OWN Val vn_t18411 = rt_retain(v_4623);
VN_OWN Val vn_t18412 = rt_retain(v_4625);
(rt_array_push(vn_t18411, vn_t18412), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4627 = ({
VN_OWN Val vn_t18413 = rt_retain(g_ctor_0);
rt_call_top(fn_815_parseEffectRowArgs, 1, (Val[]){vn_t18413});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18414 = ({
VN_OWN Val vn_t18416 = rt_str_new("|", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18416});
});
VN_OWN Val vn_t18415 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18414, vn_t18415)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4628 = ({
VN_OWN Val vn_t18417 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t18417});
});
{ VN_OWN Val v_4629 = ({
VN_OWN Val vn_t18418 = rt_retain(v_4624);
VN_OWN Val vn_t18419 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18420 = rt_retain(v_4628);
(rt_array_set(vn_t18418, vn_t18419, vn_t18420), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4630 = ({
VN_OWN Val vn_t18421 = rt_str_new("}", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18421});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18422 = ({
VN_OWN Val vn_t18424 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18424});
});
VN_OWN Val vn_t18423 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18422, vn_t18423)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4623);
Val vn_ta_1 = rt_retain(v_4624);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val v_4631 = ({
VN_OWN Val vn_t18425 = rt_str_new("}", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18425});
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
if (!vn_t18409) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_815_parseEffectRowArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18426 = rt_retain(args[0]);
int vn_t18427 = 0;
if (!vn_t18427) {
if (rt_is_adt(vn_t18426) && rt_adt_tag(vn_t18426) == 0) {
vn_t18427 = 1;
{
{ VN_OWN Val v_4632 = ({
VN_OWN Val vn_t18428 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t18428});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18429 = ({
VN_OWN Val vn_t18431 = rt_retain(v_4632);
rt_retain(rt_rec_get(vn_t18431, 223));
});
VN_OWN Val vn_t18430 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18429, vn_t18430)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18432 = ({
VN_OWN Val vn_t18434 = rt_retain(v_4632);
rt_retain(rt_rec_get(vn_t18434, 223));
});
VN_OWN Val vn_t18433 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18432, vn_t18433)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18435 = ({
VN_OWN Val vn_t18437 = rt_retain(v_4632);
rt_retain(rt_rec_get(vn_t18437, 223));
});
VN_OWN Val vn_t18436 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18435, vn_t18436)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18438 = rt_str_new("}", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18438});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18439 = rt_str_new(",", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18439});
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18440 = rt_str_new("|", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18440});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18441 = ({
VN_OWN Val vn_t18443 = rt_retain(g_ctor_0);
rt_call_top(fn_803_typeAtomStart, 1, (Val[]){vn_t18443});
});
VN_OWN Val vn_t18442 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18441, vn_t18442)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4633 = ({
VN_OWN Val vn_t18444 = rt_retain(g_ctor_0);
rt_call_top(fn_826_parseTypeAtom, 1, (Val[]){vn_t18444});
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
if (!vn_t18427) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_816_parseType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18445 = rt_retain(args[0]);
int vn_t18446 = 0;
if (!vn_t18446) {
if (rt_is_adt(vn_t18445) && rt_adt_tag(vn_t18445) == 0) {
vn_t18446 = 1;
{
{ VN_OWN Val v_4634 = ({
VN_OWN Val vn_t18447 = rt_retain(g_ctor_0);
rt_call_top(fn_819_findConstraintArrowIdx, 1, (Val[]){vn_t18447});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18448 = rt_retain(v_4634);
VN_OWN Val vn_t18449 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t18448, vn_t18449)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4635 = ({
VN_OWN Val vn_t18450 = rt_retain(g_ctor_0);
rt_array_new(vn_t18450);
});
{ VN_OWN Val v_4636 = ({
VN_OWN Val vn_t18451 = rt_retain(v_4635);
rt_call_top(fn_817_parseConstraintList, 1, (Val[]){vn_t18451});
});
{ VN_OWN Val v_4637 = ({
VN_OWN Val vn_t18452 = rt_str_new("=>", 2);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18452});
});
{ VN_OWN Val v_4638 = ({
VN_OWN Val vn_t18453 = rt_retain(g_ctor_0);
rt_call_top(fn_823_parseTypeArrow, 1, (Val[]){vn_t18453});
});
vn_result = ({
VN_OWN Val vn_t18454 = rt_retain(g_ctor_62);
VN_OWN Val vn_t18455 = rt_retain(v_4635);
VN_OWN Val vn_t18456 = rt_retain(v_4638);
rt_alloc_rec(3, (const uint32_t[]){7, 51, 8}, (const Val[]){vn_t18454, vn_t18455, vn_t18456});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t18457 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_823_parseTypeArrow, 1, (Val[]){vn_t18457});
}
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t18446) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_817_parseConstraintList(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18458 = rt_retain(args[0]);
int vn_t18459 = 0;
if (!vn_t18459) {
VN_OWN Val v_4639 = rt_retain(vn_t18458);
vn_t18459 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18460 = rt_str_new("=>", 2);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18460});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4640 = ({
VN_OWN Val vn_t18461 = rt_retain(g_ctor_0);
rt_call_top(fn_736_parseQualifiedName, 1, (Val[]){vn_t18461});
});
{ VN_OWN Val v_4641 = ({
VN_OWN Val vn_t18462 = rt_retain(g_ctor_0);
rt_array_new(vn_t18462);
});
{ VN_OWN Val v_4642 = ({
VN_OWN Val vn_t18463 = rt_retain(v_4641);
rt_call_top(fn_818_parseConstraintArgs, 1, (Val[]){vn_t18463});
});
{ VN_OWN Val v_4643 = ({
VN_OWN Val vn_t18464 = rt_retain(v_4639);
VN_OWN Val vn_t18465 = ({
VN_OWN Val vn_t18466 = rt_retain(v_4640);
VN_OWN Val vn_t18467 = rt_retain(v_4641);
rt_alloc_rec(2, (const uint32_t[]){75, 76}, (const Val[]){vn_t18466, vn_t18467});
});
(rt_array_push(vn_t18464, vn_t18465), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4644 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18468 = ({
VN_OWN Val vn_t18470 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18470});
});
VN_OWN Val vn_t18469 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18468, vn_t18469)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18471 = rt_retain(v_4639);
rt_call_top(fn_817_parseConstraintList, 1, (Val[]){vn_t18471});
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
if (!vn_t18459) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_818_parseConstraintArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18472 = rt_retain(args[0]);
int vn_t18473 = 0;
if (!vn_t18473) {
VN_OWN Val v_4645 = rt_retain(vn_t18472);
vn_t18473 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18474 = rt_str_new("=>", 2);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18474});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18475 = rt_str_new(",", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18475});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18476 = ({
VN_OWN Val vn_t18478 = rt_retain(g_ctor_0);
rt_call_top(fn_803_typeAtomStart, 1, (Val[]){vn_t18478});
});
VN_OWN Val vn_t18477 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18476, vn_t18477)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4646 = ({
VN_OWN Val vn_t18479 = rt_retain(v_4645);
VN_OWN Val vn_t18480 = ({
VN_OWN Val vn_t18481 = rt_retain(g_ctor_0);
rt_call_top(fn_826_parseTypeAtom, 1, (Val[]){vn_t18481});
});
(rt_array_push(vn_t18479, vn_t18480), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4645);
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
if (!vn_t18473) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_819_findConstraintArrowIdx(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18482 = rt_retain(args[0]);
int vn_t18483 = 0;
if (!vn_t18483) {
if (rt_is_adt(vn_t18482) && rt_adt_tag(vn_t18482) == 0) {
vn_t18483 = 1;
{
{ VN_OWN Val v_4647 = ({
VN_OWN Val vn_t18484 = rt_int((int64_t)0LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t18484});
});
{
VN_OWN Val vn_t18485 = rt_retain(v_4647);
VN_OWN Val vn_t18486 = ({
VN_OWN Val vn_t18487 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t18487});
});
VN_OWN Val vn_t18488 = ({
VN_OWN Val vn_t18489 = rt_retain(v_4647);
rt_array_length(vn_t18489);
});
VN_OWN Val vn_t18490 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_820_findConstraintArrowIdxGo, 4, (Val[]){vn_t18485, vn_t18486, vn_t18488, vn_t18490});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t18483) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_820_findConstraintArrowIdxGo(Val *env, Val *args) {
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
VN_OWN Val vn_t18491 = rt_retain(args[0]);
VN_OWN Val vn_t18492 = rt_retain(args[1]);
VN_OWN Val vn_t18493 = rt_retain(args[2]);
VN_OWN Val vn_t18494 = rt_retain(args[3]);
int vn_t18495 = 0;
if (!vn_t18495) {
VN_OWN Val v_4648 = rt_retain(vn_t18491);
VN_OWN Val v_4649 = rt_retain(vn_t18492);
VN_OWN Val v_4650 = rt_retain(vn_t18493);
VN_OWN Val v_4651 = rt_retain(vn_t18494);
vn_t18495 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18496 = rt_retain(v_4649);
VN_OWN Val vn_t18497 = rt_retain(v_4650);
rt_retain(vn_bool(rt_ge(vn_t18496, vn_t18497)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18498 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18499 = rt_int((int64_t)1LL);
rt_sub(vn_t18498, vn_t18499);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4652 = ({
VN_OWN Val vn_t18500 = rt_retain(v_4648);
VN_OWN Val vn_t18501 = rt_retain(v_4649);
rt_array_get(vn_t18500, vn_t18501);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18502 = rt_retain(v_4651);
VN_OWN Val vn_t18503 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t18502, vn_t18503)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18504 = ({
VN_OWN Val vn_t18506 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18506, 223));
});
VN_OWN Val vn_t18505 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18504, vn_t18505)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18507 = ({
VN_OWN Val vn_t18509 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18509, 223));
});
VN_OWN Val vn_t18508 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18507, vn_t18508)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18510 = ({
VN_OWN Val vn_t18512 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18512, 223));
});
VN_OWN Val vn_t18511 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18510, vn_t18511)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18513 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18514 = rt_int((int64_t)1LL);
rt_sub(vn_t18513, vn_t18514);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18515 = rt_retain(v_4651);
VN_OWN Val vn_t18516 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t18515, vn_t18516)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18517 = ({
VN_OWN Val vn_t18519 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18519, 223));
});
VN_OWN Val vn_t18518 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18517, vn_t18518)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18520 = ({
VN_OWN Val vn_t18522 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18522, 224));
});
VN_OWN Val vn_t18521 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t18520, vn_t18521)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18523 = ({
VN_OWN Val vn_t18525 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18525, 224));
});
VN_OWN Val vn_t18524 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t18523, vn_t18524)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18526 = ({
VN_OWN Val vn_t18528 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18528, 224));
});
VN_OWN Val vn_t18527 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t18526, vn_t18527)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18529 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18530 = rt_int((int64_t)1LL);
rt_sub(vn_t18529, vn_t18530);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18531 = rt_retain(v_4651);
VN_OWN Val vn_t18532 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18531, vn_t18532)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18533 = ({
VN_OWN Val vn_t18535 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18535, 223));
});
VN_OWN Val vn_t18534 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18533, vn_t18534)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18536 = ({
VN_OWN Val vn_t18538 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18538, 224));
});
VN_OWN Val vn_t18537 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t18536, vn_t18537)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4649);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18539 = ({
VN_OWN Val vn_t18541 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18541, 223));
});
VN_OWN Val vn_t18540 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18539, vn_t18540)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18542 = ({
VN_OWN Val vn_t18544 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18544, 224));
});
VN_OWN Val vn_t18543 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t18542, vn_t18543)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18545 = ({
VN_OWN Val vn_t18547 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18547, 224));
});
VN_OWN Val vn_t18546 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t18545, vn_t18546)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18548 = ({
VN_OWN Val vn_t18550 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18550, 224));
});
VN_OWN Val vn_t18549 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t18548, vn_t18549)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4648);
Val vn_ta_1 = ({
VN_OWN Val vn_t18551 = rt_retain(v_4649);
VN_OWN Val vn_t18552 = rt_int((int64_t)1LL);
rt_add(vn_t18551, vn_t18552);
});
Val vn_ta_2 = rt_retain(v_4650);
Val vn_ta_3 = ({
VN_OWN Val vn_t18553 = rt_retain(v_4651);
VN_OWN Val vn_t18554 = rt_int((int64_t)1LL);
rt_add(vn_t18553, vn_t18554);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18555 = ({
VN_OWN Val vn_t18557 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18557, 223));
});
VN_OWN Val vn_t18556 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18555, vn_t18556)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18558 = ({
VN_OWN Val vn_t18560 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18560, 224));
});
VN_OWN Val vn_t18559 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t18558, vn_t18559)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18561 = ({
VN_OWN Val vn_t18563 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18563, 224));
});
VN_OWN Val vn_t18562 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t18561, vn_t18562)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18564 = ({
VN_OWN Val vn_t18566 = rt_retain(v_4652);
rt_retain(rt_rec_get(vn_t18566, 224));
});
VN_OWN Val vn_t18565 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t18564, vn_t18565)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4648);
Val vn_ta_1 = ({
VN_OWN Val vn_t18567 = rt_retain(v_4649);
VN_OWN Val vn_t18568 = rt_int((int64_t)1LL);
rt_add(vn_t18567, vn_t18568);
});
Val vn_ta_2 = rt_retain(v_4650);
Val vn_ta_3 = ({
VN_OWN Val vn_t18569 = rt_retain(v_4651);
VN_OWN Val vn_t18570 = rt_int((int64_t)1LL);
rt_sub(vn_t18569, vn_t18570);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_4648);
Val vn_ta_1 = ({
VN_OWN Val vn_t18571 = rt_retain(v_4649);
VN_OWN Val vn_t18572 = rt_int((int64_t)1LL);
rt_add(vn_t18571, vn_t18572);
});
Val vn_ta_2 = rt_retain(v_4650);
Val vn_ta_3 = rt_retain(v_4651);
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
if (!vn_t18495) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_821_isSigmaBinderAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18573 = rt_retain(args[0]);
int vn_t18574 = 0;
if (!vn_t18574) {
if (rt_is_adt(vn_t18573) && rt_adt_tag(vn_t18573) == 0) {
vn_t18574 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18575 = rt_str_new("(", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18575});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4653 = ({
VN_OWN Val vn_t18576 = ({
VN_OWN Val vn_t18577 = rt_str_new("(", 1);
VN_OWN Val vn_t18578 = rt_str_new(")", 1);
rt_call_top(fn_833_findMatchingClose, 2, (Val[]){vn_t18577, vn_t18578});
});
VN_OWN Val vn_t18579 = rt_int((int64_t)0LL);
rt_array_get(vn_t18576, vn_t18579);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18580 = rt_retain(v_4653);
VN_OWN Val vn_t18581 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18580, vn_t18581)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18582 = ({
VN_OWN Val vn_t18587 = ({
VN_OWN Val vn_t18584 = ({
VN_OWN Val vn_t18585 = rt_retain(v_4653);
VN_OWN Val vn_t18586 = rt_int((int64_t)1LL);
rt_add(vn_t18585, vn_t18586);
});
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t18584});
});
rt_retain(rt_rec_get(vn_t18587, 223));
});
VN_OWN Val vn_t18583 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18582, vn_t18583)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18588 = ({
VN_OWN Val vn_t18593 = ({
VN_OWN Val vn_t18590 = ({
VN_OWN Val vn_t18591 = rt_retain(v_4653);
VN_OWN Val vn_t18592 = rt_int((int64_t)1LL);
rt_add(vn_t18591, vn_t18592);
});
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t18590});
});
rt_retain(rt_rec_get(vn_t18593, 224));
});
VN_OWN Val vn_t18589 = rt_str_new("**", 2);
rt_retain(vn_bool(rt_eq(vn_t18588, vn_t18589)));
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
if (!vn_t18574) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_822_parseSigmaType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18594 = rt_retain(args[0]);
int vn_t18595 = 0;
if (!vn_t18595) {
if (rt_is_adt(vn_t18594) && rt_adt_tag(vn_t18594) == 0) {
vn_t18595 = 1;
{
{ VN_OWN Val v_4654 = ({
VN_OWN Val vn_t18596 = rt_str_new("(", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18596});
});
{ VN_OWN Val v_4655 = ({
VN_OWN Val vn_t18597 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t18597});
});
{ VN_OWN Val v_4656 = ({
VN_OWN Val vn_t18598 = rt_str_new(":", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18598});
});
{ VN_OWN Val v_4657 = ({
VN_OWN Val vn_t18599 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t18599});
});
{ VN_OWN Val v_4658 = ({
VN_OWN Val vn_t18600 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18600});
});
{ VN_OWN Val v_4659 = ({
VN_OWN Val vn_t18601 = rt_str_new("**", 2);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18601});
});
{ VN_OWN Val v_4660 = ({
VN_OWN Val vn_t18602 = rt_retain(g_ctor_0);
rt_call_top(fn_823_parseTypeArrow, 1, (Val[]){vn_t18602});
});
vn_result = ({
VN_OWN Val vn_t18603 = rt_retain(g_ctor_60);
VN_OWN Val vn_t18604 = rt_retain(v_4657);
VN_OWN Val vn_t18605 = rt_retain(v_4655);
VN_OWN Val vn_t18606 = rt_retain(v_4660);
rt_alloc_rec(4, (const uint32_t[]){7, 69, 68, 10}, (const Val[]){vn_t18603, vn_t18604, vn_t18605, vn_t18606});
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
if (!vn_t18595) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_823_parseTypeArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18607 = rt_retain(args[0]);
int vn_t18608 = 0;
if (!vn_t18608) {
if (rt_is_adt(vn_t18607) && rt_adt_tag(vn_t18607) == 0) {
vn_t18608 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18609 = ({
VN_OWN Val vn_t18611 = rt_retain(g_ctor_0);
rt_call_top(fn_821_isSigmaBinderAt, 1, (Val[]){vn_t18611});
});
VN_OWN Val vn_t18610 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18609, vn_t18610)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18612 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_822_parseSigmaType, 1, (Val[]){vn_t18612});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18613 = ({
VN_OWN Val vn_t18615 = rt_retain(g_ctor_0);
rt_call_top(fn_804_isImplicitBinderAt, 1, (Val[]){vn_t18615});
});
VN_OWN Val vn_t18614 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18613, vn_t18614)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18616 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_807_parseImplicitBinderArrow, 1, (Val[]){vn_t18616});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18617 = ({
VN_OWN Val vn_t18619 = rt_retain(g_ctor_0);
rt_call_top(fn_805_isExplicitBinderAt, 1, (Val[]){vn_t18619});
});
VN_OWN Val vn_t18618 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18617, vn_t18618)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18620 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_806_parseExplicitBinderArrow, 1, (Val[]){vn_t18620});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4661 = ({
VN_OWN Val vn_t18621 = rt_retain(g_ctor_0);
rt_call_top(fn_824_parseTypeApp, 1, (Val[]){vn_t18621});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18622 = ({
VN_OWN Val vn_t18624 = rt_str_new("->", 2);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18624});
});
VN_OWN Val vn_t18623 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18622, vn_t18623)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4662 = ({
VN_OWN Val vn_t18625 = rt_retain(g_ctor_0);
rt_call_top(fn_813_parseEffectRowAst, 1, (Val[]){vn_t18625});
});
{ VN_OWN Val v_4663 = ({
VN_OWN Val vn_t18626 = rt_retain(g_ctor_0);
rt_call_top(fn_823_parseTypeArrow, 1, (Val[]){vn_t18626});
});
vn_result = ({
VN_OWN Val vn_t18627 = rt_retain(g_ctor_53);
VN_OWN Val vn_t18628 = rt_retain(v_4661);
VN_OWN Val vn_t18629 = rt_retain(v_4663);
VN_OWN Val vn_t18630 = rt_retain(v_4662);
VN_OWN Val vn_t18631 = rt_str_new("", 0);
VN_OWN Val vn_t18632 = rt_int((int64_t)2LL);
VN_OWN Val vn_t18633 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18634 = rt_int((int64_t)0LL);
rt_alloc_rec(8, (const uint32_t[]){7, 69, 10, 36, 68, 70, 9, 67}, (const Val[]){vn_t18627, vn_t18628, vn_t18629, vn_t18630, vn_t18631, vn_t18632, vn_t18633, vn_t18634});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18635 = ({
VN_OWN Val vn_t18637 = rt_str_new("=", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18637});
});
VN_OWN Val vn_t18636 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18635, vn_t18636)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4664 = ({
VN_OWN Val vn_t18638 = rt_retain(g_ctor_0);
rt_call_top(fn_824_parseTypeApp, 1, (Val[]){vn_t18638});
});
vn_result = ({
VN_OWN Val vn_t18639 = rt_retain(g_ctor_61);
VN_OWN Val vn_t18640 = rt_retain(v_4661);
VN_OWN Val vn_t18641 = rt_retain(v_4664);
rt_alloc_rec(3, (const uint32_t[]){7, 73, 74}, (const Val[]){vn_t18639, vn_t18640, vn_t18641});
});
goto vn_loop_done;

}

} else {
vn_result = rt_retain(v_4661);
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
if (!vn_t18608) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_824_parseTypeApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18642 = rt_retain(args[0]);
int vn_t18643 = 0;
if (!vn_t18643) {
if (rt_is_adt(vn_t18642) && rt_adt_tag(vn_t18642) == 0) {
vn_t18643 = 1;
{
{ VN_OWN Val v_4665 = ({
VN_OWN Val vn_t18644 = rt_retain(g_ctor_0);
rt_call_top(fn_826_parseTypeAtom, 1, (Val[]){vn_t18644});
});
{ VN_OWN Val v_4666 = ({
VN_OWN Val vn_t18645 = rt_retain(g_ctor_0);
rt_array_new(vn_t18645);
});
{ VN_OWN Val v_4667 = ({
VN_OWN Val vn_t18646 = rt_retain(v_4666);
rt_call_top(fn_825_parseTypeAppArgs, 1, (Val[]){vn_t18646});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18647 = ({
VN_OWN Val vn_t18649 = rt_retain(v_4666);
rt_array_length(vn_t18649);
});
VN_OWN Val vn_t18648 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18647, vn_t18648)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4665);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t18650 = rt_retain(g_ctor_57);
VN_OWN Val vn_t18651 = rt_retain(v_4665);
VN_OWN Val vn_t18652 = rt_retain(v_4666);
rt_alloc_rec(3, (const uint32_t[]){7, 72, 43}, (const Val[]){vn_t18650, vn_t18651, vn_t18652});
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
if (!vn_t18643) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_825_parseTypeAppArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18653 = rt_retain(args[0]);
int vn_t18654 = 0;
if (!vn_t18654) {
VN_OWN Val v_4668 = rt_retain(vn_t18653);
vn_t18654 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18655 = ({
VN_OWN Val vn_t18657 = rt_retain(g_ctor_0);
rt_call_top(fn_803_typeAtomStart, 1, (Val[]){vn_t18657});
});
VN_OWN Val vn_t18656 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18655, vn_t18656)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4669 = ({
VN_OWN Val vn_t18658 = rt_retain(g_ctor_0);
rt_call_top(fn_826_parseTypeAtom, 1, (Val[]){vn_t18658});
});
{ VN_OWN Val v_4670 = ({
VN_OWN Val vn_t18659 = rt_retain(v_4668);
VN_OWN Val vn_t18660 = rt_retain(v_4669);
(rt_array_push(vn_t18659, vn_t18660), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4668);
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
if (!vn_t18654) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_826_parseTypeAtom(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18661 = rt_retain(args[0]);
int vn_t18662 = 0;
if (!vn_t18662) {
if (rt_is_adt(vn_t18661) && rt_adt_tag(vn_t18661) == 0) {
vn_t18662 = 1;
{
{ VN_OWN Val v_4671 = ({
VN_OWN Val vn_t18663 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t18663});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18664 = ({
VN_OWN Val vn_t18666 = rt_retain(v_4671);
rt_retain(rt_rec_get(vn_t18666, 223));
});
VN_OWN Val vn_t18665 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18664, vn_t18665)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4672 = ({
VN_OWN Val vn_t18667 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t18667});
});
vn_result = ({
VN_OWN Val vn_t18668 = rt_retain(g_ctor_52);
VN_OWN Val vn_t18669 = rt_str_new("Any", 3);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t18668, vn_t18669});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18670 = ({
VN_OWN Val vn_t18672 = rt_retain(v_4671);
rt_retain(rt_rec_get(vn_t18672, 223));
});
VN_OWN Val vn_t18671 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18670, vn_t18671)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4673 = ({
VN_OWN Val vn_t18673 = rt_retain(g_ctor_0);
rt_call_top(fn_736_parseQualifiedName, 1, (Val[]){vn_t18673});
});
{ VN_OWN Val v_4674 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18674 = rt_retain(v_4673);
VN_OWN Val vn_t18675 = rt_str_new("Type", 4);
rt_retain(vn_bool(rt_eq(vn_t18674, vn_t18675)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18676 = ({
VN_OWN Val vn_t18679 = ({
VN_OWN Val vn_t18678 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t18678});
});
rt_retain(rt_rec_get(vn_t18679, 223));
});
VN_OWN Val vn_t18677 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18676, vn_t18677)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18680 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t18680});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t18681 = rt_retain(g_ctor_52);
VN_OWN Val vn_t18682 = rt_retain(v_4673);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t18681, vn_t18682});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18683 = rt_str_new("(", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18683});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4675 = ({
VN_OWN Val vn_t18684 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t18684});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18685 = ({
VN_OWN Val vn_t18687 = rt_str_new(")", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18687});
});
VN_OWN Val vn_t18686 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18685, vn_t18686)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18688 = rt_retain(g_ctor_56);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t18688});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4676 = ({
VN_OWN Val vn_t18689 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t18689});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18690 = ({
VN_OWN Val vn_t18692 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18692});
});
VN_OWN Val vn_t18691 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18690, vn_t18691)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4677 = ({
VN_OWN Val vn_t18693 = rt_retain(g_ctor_0);
rt_array_new(vn_t18693);
});
{ VN_OWN Val v_4678 = ({
VN_OWN Val vn_t18694 = rt_retain(v_4677);
VN_OWN Val vn_t18695 = rt_retain(v_4676);
(rt_array_push(vn_t18694, vn_t18695), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4679 = ({
VN_OWN Val vn_t18696 = rt_retain(v_4677);
rt_call_top(fn_827_parseTypeTupleRest, 1, (Val[]){vn_t18696});
});
{ VN_OWN Val v_4680 = ({
VN_OWN Val vn_t18697 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18697});
});
vn_result = ({
VN_OWN Val vn_t18698 = rt_retain(g_ctor_54);
VN_OWN Val vn_t18699 = rt_retain(v_4677);
rt_alloc_rec(2, (const uint32_t[]){7, 55}, (const Val[]){vn_t18698, vn_t18699});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_4681 = ({
VN_OWN Val vn_t18700 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18700});
});
vn_result = rt_retain(v_4676);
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
VN_OWN Val vn_t18701 = rt_str_new("{", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18701});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18702 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_828_parseTypeRecord, 1, (Val[]){vn_t18702});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18703 = rt_str_new("[", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18703});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4682 = ({
VN_OWN Val vn_t18704 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t18704});
});
{ VN_OWN Val v_4683 = ({
VN_OWN Val vn_t18705 = rt_retain(g_ctor_0);
rt_array_new(vn_t18705);
});
{ VN_OWN Val v_4684 = ({
VN_OWN Val vn_t18706 = rt_retain(v_4683);
VN_OWN Val vn_t18707 = rt_int((int64_t)1LL);
(rt_array_push(vn_t18706, vn_t18707), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4685 = ({
VN_OWN Val vn_t18708 = rt_retain(v_4683);
rt_call_top(fn_830_skipTypeRowLoop, 1, (Val[]){vn_t18708});
});
vn_result = ({
VN_OWN Val vn_t18709 = rt_retain(g_ctor_58);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t18709});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t18710 = ({
VN_OWN Val vn_t18711 = rt_str_new("expected type, got ", 19);
VN_OWN Val vn_t18712 = ({
VN_OWN Val vn_t18713 = rt_retain(v_4671);
rt_call_top(fn_716_describeTok, 1, (Val[]){vn_t18713});
});
rt_str_concat(vn_t18711, vn_t18712);
});
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t18710});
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
if (!vn_t18662) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_827_parseTypeTupleRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18714 = rt_retain(args[0]);
int vn_t18715 = 0;
if (!vn_t18715) {
VN_OWN Val v_4686 = rt_retain(vn_t18714);
vn_t18715 = 1;
{
{ VN_OWN Val v_4687 = ({
VN_OWN Val vn_t18716 = rt_retain(v_4686);
VN_OWN Val vn_t18717 = ({
VN_OWN Val vn_t18718 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t18718});
});
(rt_array_push(vn_t18716, vn_t18717), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18719 = ({
VN_OWN Val vn_t18721 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18721});
});
VN_OWN Val vn_t18720 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18719, vn_t18720)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4686);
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
if (!vn_t18715) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_828_parseTypeRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18722 = rt_retain(args[0]);
int vn_t18723 = 0;
if (!vn_t18723) {
if (rt_is_adt(vn_t18722) && rt_adt_tag(vn_t18722) == 0) {
vn_t18723 = 1;
{
{ VN_OWN Val v_4688 = ({
VN_OWN Val vn_t18724 = rt_str_new("{", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18724});
});
{ VN_OWN Val v_4689 = ({
VN_OWN Val vn_t18725 = rt_retain(g_ctor_0);
rt_array_new(vn_t18725);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18726 = ({
VN_OWN Val vn_t18728 = rt_str_new("}", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18728});
});
VN_OWN Val vn_t18727 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18726, vn_t18727)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18729 = rt_retain(g_ctor_55);
VN_OWN Val vn_t18730 = rt_retain(v_4689);
VN_OWN Val vn_t18731 = rt_int((int64_t)0LL);
rt_alloc_rec(3, (const uint32_t[]){7, 53, 71}, (const Val[]){vn_t18729, vn_t18730, vn_t18731});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4690 = ({
VN_OWN Val vn_t18732 = rt_retain(v_4689);
rt_call_top(fn_829_parseTypeRecordFields, 1, (Val[]){vn_t18732});
});
{ VN_OWN Val v_4691 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18733 = ({
VN_OWN Val vn_t18735 = rt_str_new("|", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18735});
});
VN_OWN Val vn_t18734 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18733, vn_t18734)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4692 = ({
VN_OWN Val vn_t18736 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t18736});
});
rt_int((int64_t)1LL);
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4693 = ({
VN_OWN Val vn_t18737 = rt_str_new("}", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18737});
});
vn_result = ({
VN_OWN Val vn_t18738 = rt_retain(g_ctor_55);
VN_OWN Val vn_t18739 = rt_retain(v_4689);
VN_OWN Val vn_t18740 = rt_retain(v_4691);
rt_alloc_rec(3, (const uint32_t[]){7, 53, 71}, (const Val[]){vn_t18738, vn_t18739, vn_t18740});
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
if (!vn_t18723) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_829_parseTypeRecordFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18741 = rt_retain(args[0]);
int vn_t18742 = 0;
if (!vn_t18742) {
VN_OWN Val v_4694 = rt_retain(vn_t18741);
vn_t18742 = 1;
{
{ VN_OWN Val v_4695 = ({
VN_OWN Val vn_t18743 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t18743});
});
{ VN_OWN Val v_4696 = ({
VN_OWN Val vn_t18744 = rt_str_new(":", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t18744});
});
{ VN_OWN Val v_4697 = ({
VN_OWN Val vn_t18745 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t18745});
});
{ VN_OWN Val v_4698 = ({
VN_OWN Val vn_t18746 = rt_retain(v_4694);
VN_OWN Val vn_t18747 = ({
VN_OWN Val vn_t18748 = rt_retain(v_4695);
VN_OWN Val vn_t18749 = rt_retain(v_4697);
rt_alloc_rec(2, (const uint32_t[]){54, 49}, (const Val[]){vn_t18748, vn_t18749});
});
(rt_array_push(vn_t18746, vn_t18747), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18750 = ({
VN_OWN Val vn_t18752 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t18752});
});
VN_OWN Val vn_t18751 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18750, vn_t18751)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4694);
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
if (!vn_t18742) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_830_skipTypeRowLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18753 = rt_retain(args[0]);
int vn_t18754 = 0;
if (!vn_t18754) {
VN_OWN Val v_4699 = rt_retain(vn_t18753);
vn_t18754 = 1;
{
{ VN_OWN Val v_4700 = ({
VN_OWN Val vn_t18755 = rt_retain(v_4699);
VN_OWN Val vn_t18756 = rt_int((int64_t)0LL);
rt_array_get(vn_t18755, vn_t18756);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18757 = rt_retain(v_4700);
VN_OWN Val vn_t18758 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t18757, vn_t18758)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18759 = ({
VN_OWN Val vn_t18762 = ({
VN_OWN Val vn_t18761 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t18761});
});
rt_retain(rt_rec_get(vn_t18762, 223));
});
VN_OWN Val vn_t18760 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18759, vn_t18760)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18763 = rt_str_new("unterminated row type", 21);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t18763});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4701 = ({
VN_OWN Val vn_t18764 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t18764});
});
{ VN_OWN Val v_4702 = ({
VN_OWN Val vn_t18765 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t18765});
});
{ VN_OWN Val v_4703 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18766 = ({
VN_OWN Val vn_t18768 = rt_retain(v_4701);
rt_retain(rt_rec_get(vn_t18768, 223));
});
VN_OWN Val vn_t18767 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18766, vn_t18767)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18769 = ({
VN_OWN Val vn_t18771 = rt_retain(v_4701);
rt_retain(rt_rec_get(vn_t18771, 224));
});
VN_OWN Val vn_t18770 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t18769, vn_t18770)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18772 = rt_retain(v_4699);
VN_OWN Val vn_t18773 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18774 = ({
VN_OWN Val vn_t18775 = rt_retain(v_4700);
VN_OWN Val vn_t18776 = rt_int((int64_t)1LL);
rt_add(vn_t18775, vn_t18776);
});
(rt_array_set(vn_t18772, vn_t18773, vn_t18774), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18777 = ({
VN_OWN Val vn_t18779 = rt_retain(v_4701);
rt_retain(rt_rec_get(vn_t18779, 223));
});
VN_OWN Val vn_t18778 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18777, vn_t18778)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18780 = ({
VN_OWN Val vn_t18782 = rt_retain(v_4701);
rt_retain(rt_rec_get(vn_t18782, 224));
});
VN_OWN Val vn_t18781 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t18780, vn_t18781)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18783 = rt_retain(v_4699);
VN_OWN Val vn_t18784 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18785 = ({
VN_OWN Val vn_t18786 = rt_retain(v_4700);
VN_OWN Val vn_t18787 = rt_int((int64_t)1LL);
rt_sub(vn_t18786, vn_t18787);
});
(rt_array_set(vn_t18783, vn_t18784, vn_t18785), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_4699);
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
if (!vn_t18754) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_833_findMatchingClose(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18788 = rt_retain(args[0]);
VN_OWN Val vn_t18789 = rt_retain(args[1]);
int vn_t18790 = 0;
if (!vn_t18790) {
VN_OWN Val v_4710 = rt_retain(vn_t18788);
VN_OWN Val v_4711 = rt_retain(vn_t18789);
vn_t18790 = 1;
{
{ VN_OWN Val v_4712 = ({
VN_OWN Val vn_t18791 = rt_int((int64_t)0LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t18791});
});
{ VN_OWN Val v_4713 = ({
VN_OWN Val vn_t18792 = rt_retain(v_4712);
rt_array_length(vn_t18792);
});
{ VN_OWN Val v_4714 = ({
VN_OWN Val vn_t18793 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t18793});
});
{ VN_OWN Val v_4715 = ({
VN_OWN Val vn_t18794 = get_30_gMatchStack();
VN_OWN Val vn_t18795 = rt_retain(v_4710);
(rt_array_push(vn_t18794, vn_t18795), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4716 = ({
VN_OWN Val vn_t18796 = get_30_gMatchStack();
VN_OWN Val vn_t18797 = rt_retain(v_4711);
(rt_array_push(vn_t18796, vn_t18797), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4717 = ({
VN_OWN Val vn_t18798 = rt_retain(g_ctor_0);
rt_array_new(vn_t18798);
});
{ VN_OWN Val v_4718 = ({
VN_OWN Val vn_t18799 = rt_retain(v_4717);
VN_OWN Val vn_t18800 = rt_int((int64_t)0LL);
(rt_array_push(vn_t18799, vn_t18800), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4719 = ({
VN_OWN Val vn_t18801 = rt_retain(g_ctor_0);
rt_array_new(vn_t18801);
});
{ VN_OWN Val v_4720 = ({
VN_OWN Val vn_t18802 = rt_retain(v_4719);
VN_OWN Val vn_t18803 = ({
VN_OWN Val vn_t18804 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18805 = rt_int((int64_t)1LL);
rt_sub(vn_t18804, vn_t18805);
});
(rt_array_push(vn_t18802, vn_t18803), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4721 = ({
VN_OWN Val vn_t18806 = rt_retain(v_4712);
VN_OWN Val vn_t18807 = rt_retain(v_4714);
VN_OWN Val vn_t18808 = rt_retain(v_4713);
VN_OWN Val vn_t18809 = rt_retain(v_4710);
VN_OWN Val vn_t18810 = rt_retain(v_4711);
VN_OWN Val vn_t18811 = rt_retain(v_4717);
VN_OWN Val vn_t18812 = rt_retain(v_4719);
rt_call_top(fn_834_findMatchingCloseGo, 7, (Val[]){vn_t18806, vn_t18807, vn_t18808, vn_t18809, vn_t18810, vn_t18811, vn_t18812});
});
vn_result = rt_retain(v_4719);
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
if (!vn_t18790) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_834_findMatchingCloseGo(Val *env, Val *args) {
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
VN_OWN Val vn_t18813 = rt_retain(args[0]);
VN_OWN Val vn_t18814 = rt_retain(args[1]);
VN_OWN Val vn_t18815 = rt_retain(args[2]);
VN_OWN Val vn_t18816 = rt_retain(args[3]);
VN_OWN Val vn_t18817 = rt_retain(args[4]);
VN_OWN Val vn_t18818 = rt_retain(args[5]);
VN_OWN Val vn_t18819 = rt_retain(args[6]);
int vn_t18820 = 0;
if (!vn_t18820) {
VN_OWN Val v_4722 = rt_retain(vn_t18813);
VN_OWN Val v_4723 = rt_retain(vn_t18814);
VN_OWN Val v_4724 = rt_retain(vn_t18815);
VN_OWN Val v_4725 = rt_retain(vn_t18816);
VN_OWN Val v_4726 = rt_retain(vn_t18817);
VN_OWN Val v_4727 = rt_retain(vn_t18818);
VN_OWN Val v_4728 = rt_retain(vn_t18819);
vn_t18820 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18821 = rt_retain(v_4723);
VN_OWN Val vn_t18822 = rt_retain(v_4724);
rt_retain(vn_bool(rt_ge(vn_t18821, vn_t18822)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4729 = ({
VN_OWN Val vn_t18823 = rt_retain(v_4722);
VN_OWN Val vn_t18824 = rt_retain(v_4723);
rt_array_get(vn_t18823, vn_t18824);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18825 = ({
VN_OWN Val vn_t18827 = rt_retain(v_4729);
rt_retain(rt_rec_get(vn_t18827, 223));
});
VN_OWN Val vn_t18826 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18825, vn_t18826)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18828 = ({
VN_OWN Val vn_t18830 = rt_retain(v_4729);
rt_retain(rt_rec_get(vn_t18830, 224));
});
VN_OWN Val vn_t18829 = rt_retain(v_4725);
rt_retain(vn_bool(rt_eq(vn_t18828, vn_t18829)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4730 = ({
VN_OWN Val vn_t18831 = rt_retain(v_4727);
VN_OWN Val vn_t18832 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18833 = ({
VN_OWN Val vn_t18834 = ({
VN_OWN Val vn_t18836 = rt_retain(v_4727);
VN_OWN Val vn_t18837 = rt_int((int64_t)0LL);
rt_array_get(vn_t18836, vn_t18837);
});
VN_OWN Val vn_t18835 = rt_int((int64_t)1LL);
rt_add(vn_t18834, vn_t18835);
});
(rt_array_set(vn_t18831, vn_t18832, vn_t18833), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18838 = ({
VN_OWN Val vn_t18840 = rt_retain(v_4727);
VN_OWN Val vn_t18841 = rt_int((int64_t)0LL);
rt_array_get(vn_t18840, vn_t18841);
});
VN_OWN Val vn_t18839 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18838, vn_t18839)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4731 = ({
VN_OWN Val vn_t18842 = rt_retain(v_4722);
VN_OWN Val vn_t18843 = ({
VN_OWN Val vn_t18844 = rt_retain(v_4723);
VN_OWN Val vn_t18845 = rt_int((int64_t)1LL);
rt_add(vn_t18844, vn_t18845);
});
VN_OWN Val vn_t18846 = rt_retain(v_4724);
VN_OWN Val vn_t18847 = rt_retain(v_4725);
VN_OWN Val vn_t18848 = rt_retain(v_4726);
VN_OWN Val vn_t18849 = rt_retain(v_4727);
VN_OWN Val vn_t18850 = rt_retain(v_4728);
rt_call_top(fn_835_findMatchingCloseScan, 7, (Val[]){vn_t18842, vn_t18843, vn_t18846, vn_t18847, vn_t18848, vn_t18849, vn_t18850});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
Val vn_ta_0 = rt_retain(v_4722);
Val vn_ta_1 = ({
VN_OWN Val vn_t18851 = rt_retain(v_4723);
VN_OWN Val vn_t18852 = rt_int((int64_t)1LL);
rt_add(vn_t18851, vn_t18852);
});
Val vn_ta_2 = rt_retain(v_4724);
Val vn_ta_3 = rt_retain(v_4725);
Val vn_ta_4 = rt_retain(v_4726);
Val vn_ta_5 = rt_retain(v_4727);
Val vn_ta_6 = rt_retain(v_4728);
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
if (!vn_t18820) rt_match_fail();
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
Val fn_835_findMatchingCloseScan(Val *env, Val *args) {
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
VN_OWN Val vn_t18853 = rt_retain(args[0]);
VN_OWN Val vn_t18854 = rt_retain(args[1]);
VN_OWN Val vn_t18855 = rt_retain(args[2]);
VN_OWN Val vn_t18856 = rt_retain(args[3]);
VN_OWN Val vn_t18857 = rt_retain(args[4]);
VN_OWN Val vn_t18858 = rt_retain(args[5]);
VN_OWN Val vn_t18859 = rt_retain(args[6]);
int vn_t18860 = 0;
if (!vn_t18860) {
VN_OWN Val v_4732 = rt_retain(vn_t18853);
VN_OWN Val v_4733 = rt_retain(vn_t18854);
VN_OWN Val v_4734 = rt_retain(vn_t18855);
VN_OWN Val v_4735 = rt_retain(vn_t18856);
VN_OWN Val v_4736 = rt_retain(vn_t18857);
VN_OWN Val v_4737 = rt_retain(vn_t18858);
VN_OWN Val v_4738 = rt_retain(vn_t18859);
vn_t18860 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18861 = rt_retain(v_4733);
VN_OWN Val vn_t18862 = rt_retain(v_4734);
rt_retain(vn_bool(rt_ge(vn_t18861, vn_t18862)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4739 = ({
VN_OWN Val vn_t18863 = rt_retain(v_4732);
VN_OWN Val vn_t18864 = rt_retain(v_4733);
rt_array_get(vn_t18863, vn_t18864);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18865 = ({
VN_OWN Val vn_t18867 = rt_retain(v_4739);
rt_retain(rt_rec_get(vn_t18867, 223));
});
VN_OWN Val vn_t18866 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18865, vn_t18866)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18868 = ({
VN_OWN Val vn_t18870 = rt_retain(v_4739);
rt_retain(rt_rec_get(vn_t18870, 224));
});
VN_OWN Val vn_t18869 = rt_retain(v_4735);
rt_retain(vn_bool(rt_eq(vn_t18868, vn_t18869)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4740 = ({
VN_OWN Val vn_t18871 = rt_retain(v_4737);
VN_OWN Val vn_t18872 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18873 = ({
VN_OWN Val vn_t18874 = ({
VN_OWN Val vn_t18876 = rt_retain(v_4737);
VN_OWN Val vn_t18877 = rt_int((int64_t)0LL);
rt_array_get(vn_t18876, vn_t18877);
});
VN_OWN Val vn_t18875 = rt_int((int64_t)1LL);
rt_add(vn_t18874, vn_t18875);
});
(rt_array_set(vn_t18871, vn_t18872, vn_t18873), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4732);
Val vn_ta_1 = ({
VN_OWN Val vn_t18878 = rt_retain(v_4733);
VN_OWN Val vn_t18879 = rt_int((int64_t)1LL);
rt_add(vn_t18878, vn_t18879);
});
Val vn_ta_2 = rt_retain(v_4734);
Val vn_ta_3 = rt_retain(v_4735);
Val vn_ta_4 = rt_retain(v_4736);
Val vn_ta_5 = rt_retain(v_4737);
Val vn_ta_6 = rt_retain(v_4738);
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
VN_OWN Val vn_t18880 = ({
VN_OWN Val vn_t18882 = rt_retain(v_4739);
rt_retain(rt_rec_get(vn_t18882, 223));
});
VN_OWN Val vn_t18881 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18880, vn_t18881)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18883 = ({
VN_OWN Val vn_t18885 = rt_retain(v_4739);
rt_retain(rt_rec_get(vn_t18885, 224));
});
VN_OWN Val vn_t18884 = rt_retain(v_4736);
rt_retain(vn_bool(rt_eq(vn_t18883, vn_t18884)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4741 = ({
VN_OWN Val vn_t18886 = ({
VN_OWN Val vn_t18888 = rt_retain(v_4737);
VN_OWN Val vn_t18889 = rt_int((int64_t)0LL);
rt_array_get(vn_t18888, vn_t18889);
});
VN_OWN Val vn_t18887 = rt_int((int64_t)1LL);
rt_sub(vn_t18886, vn_t18887);
});
{ VN_OWN Val v_4742 = ({
VN_OWN Val vn_t18890 = rt_retain(v_4737);
VN_OWN Val vn_t18891 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18892 = rt_retain(v_4741);
(rt_array_set(vn_t18890, vn_t18891, vn_t18892), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18893 = rt_retain(v_4741);
VN_OWN Val vn_t18894 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18893, vn_t18894)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18895 = rt_retain(v_4738);
VN_OWN Val vn_t18896 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18897 = rt_retain(v_4733);
(rt_array_set(vn_t18895, vn_t18896, vn_t18897), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4732);
Val vn_ta_1 = ({
VN_OWN Val vn_t18898 = rt_retain(v_4733);
VN_OWN Val vn_t18899 = rt_int((int64_t)1LL);
rt_add(vn_t18898, vn_t18899);
});
Val vn_ta_2 = rt_retain(v_4734);
Val vn_ta_3 = rt_retain(v_4735);
Val vn_ta_4 = rt_retain(v_4736);
Val vn_ta_5 = rt_retain(v_4737);
Val vn_ta_6 = rt_retain(v_4738);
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
Val vn_ta_0 = rt_retain(v_4732);
Val vn_ta_1 = ({
VN_OWN Val vn_t18900 = rt_retain(v_4733);
VN_OWN Val vn_t18901 = rt_int((int64_t)1LL);
rt_add(vn_t18900, vn_t18901);
});
Val vn_ta_2 = rt_retain(v_4734);
Val vn_ta_3 = rt_retain(v_4735);
Val vn_ta_4 = rt_retain(v_4736);
Val vn_ta_5 = rt_retain(v_4737);
Val vn_ta_6 = rt_retain(v_4738);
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
if (!vn_t18860) rt_match_fail();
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
Val fn_836_tokenAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18902 = rt_retain(args[0]);
int vn_t18903 = 0;
if (!vn_t18903) {
VN_OWN Val v_4743 = rt_retain(vn_t18902);
vn_t18903 = 1;
{
{ VN_OWN Val v_4744 = ({
VN_OWN Val vn_t18904 = rt_int((int64_t)0LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t18904});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18905 = rt_retain(v_4743);
VN_OWN Val vn_t18906 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t18905, vn_t18906)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18907 = rt_retain(v_4743);
VN_OWN Val vn_t18908 = ({
VN_OWN Val vn_t18909 = rt_retain(v_4744);
rt_array_length(vn_t18909);
});
rt_retain(vn_bool(rt_ge(vn_t18907, vn_t18908)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18910 = rt_retain(v_4744);
VN_OWN Val vn_t18911 = ({
VN_OWN Val vn_t18912 = ({
VN_OWN Val vn_t18914 = rt_retain(v_4744);
rt_array_length(vn_t18914);
});
VN_OWN Val vn_t18913 = rt_int((int64_t)1LL);
rt_sub(vn_t18912, vn_t18913);
});
rt_array_get(vn_t18910, vn_t18911);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t18915 = rt_retain(v_4744);
VN_OWN Val vn_t18916 = rt_retain(v_4743);
rt_array_get(vn_t18915, vn_t18916);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t18903) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_840_parseData(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18917 = rt_retain(args[0]);
VN_OWN Val vn_t18918 = rt_retain(args[1]);
VN_OWN Val vn_t18919 = rt_retain(args[2]);
int vn_t18920 = 0;
if (!vn_t18920) {
VN_OWN Val v_4762 = rt_retain(vn_t18917);
VN_OWN Val v_4763 = rt_retain(vn_t18918);
VN_OWN Val v_4764 = rt_retain(vn_t18919);
vn_t18920 = 1;
{
{ VN_OWN Val v_4765 = ({
VN_OWN Val vn_t18921 = rt_retain(v_4763);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t18921});
});
{ VN_OWN Val v_4766 = ({
VN_OWN Val vn_t18922 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t18922});
});
{ VN_OWN Val v_4767 = ({
VN_OWN Val vn_t18923 = rt_retain(g_ctor_0);
rt_array_new(vn_t18923);
});
{ VN_OWN Val v_4768 = ({
VN_OWN Val vn_t18924 = rt_retain(g_ctor_0);
rt_array_new(vn_t18924);
});
{ VN_OWN Val v_4769 = ({
VN_OWN Val vn_t18925 = rt_retain(v_4768);
VN_OWN Val vn_t18926 = rt_int((int64_t)0LL);
(rt_array_push(vn_t18925, vn_t18926), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18927 = rt_str_new("=", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t18927});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18928 = rt_retain(v_4762);
VN_OWN Val vn_t18929 = rt_retain(v_4763);
VN_OWN Val vn_t18930 = rt_retain(v_4764);
VN_OWN Val vn_t18931 = rt_retain(v_4766);
VN_OWN Val vn_t18932 = rt_retain(v_4767);
VN_OWN Val vn_t18933 = rt_retain(v_4768);
vn_result = rt_tail_make(fn_841_parseDataEq, 6, (Val[]){vn_t18928, vn_t18929, vn_t18930, vn_t18931, vn_t18932, vn_t18933});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t18934 = rt_retain(v_4762);
VN_OWN Val vn_t18935 = rt_retain(v_4763);
VN_OWN Val vn_t18936 = rt_retain(v_4764);
VN_OWN Val vn_t18937 = rt_retain(v_4766);
VN_OWN Val vn_t18938 = rt_retain(v_4767);
VN_OWN Val vn_t18939 = rt_retain(v_4768);
vn_result = rt_tail_make(fn_844_parseDataWhere, 6, (Val[]){vn_t18934, vn_t18935, vn_t18936, vn_t18937, vn_t18938, vn_t18939});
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
if (!vn_t18920) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_841_parseDataEq(Val *env, Val *args) {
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
VN_OWN Val vn_t18940 = rt_retain(args[0]);
VN_OWN Val vn_t18941 = rt_retain(args[1]);
VN_OWN Val vn_t18942 = rt_retain(args[2]);
VN_OWN Val vn_t18943 = rt_retain(args[3]);
VN_OWN Val vn_t18944 = rt_retain(args[4]);
VN_OWN Val vn_t18945 = rt_retain(args[5]);
int vn_t18946 = 0;
if (!vn_t18946) {
VN_OWN Val v_4770 = rt_retain(vn_t18940);
VN_OWN Val v_4771 = rt_retain(vn_t18941);
VN_OWN Val v_4772 = rt_retain(vn_t18942);
VN_OWN Val v_4773 = rt_retain(vn_t18943);
VN_OWN Val v_4774 = rt_retain(vn_t18944);
VN_OWN Val v_4775 = rt_retain(vn_t18945);
vn_t18946 = 1;
{
{ VN_OWN Val v_4776 = ({
VN_OWN Val vn_t18947 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t18947});
});
{ VN_OWN Val v_4777 = ({
VN_OWN Val vn_t18949 = ({
VN_OWN Val vn_t18948 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t18948});
});
rt_retain(rt_rec_get(vn_t18949, 225));
});
{ VN_OWN Val v_4778 = ({
VN_OWN Val vn_t18950 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t18950});
});
{ VN_OWN Val v_4779 = ({
VN_OWN Val vn_t18951 = rt_retain(g_ctor_0);
rt_array_new(vn_t18951);
});
{ VN_OWN Val v_4780 = ({
VN_OWN Val vn_t18952 = rt_retain(v_4779);
rt_call_top(fn_842_parseDataEqArgs, 1, (Val[]){vn_t18952});
});
{ VN_OWN Val v_4781 = ({
VN_OWN Val vn_t18953 = rt_retain(g_ctor_52);
VN_OWN Val vn_t18954 = rt_retain(v_4773);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t18953, vn_t18954});
});
{ VN_OWN Val v_4782 = ({
VN_OWN Val vn_t18955 = rt_retain(v_4779);
VN_OWN Val vn_t18956 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18957 = ({
VN_OWN Val vn_t18958 = rt_retain(v_4779);
rt_array_length(vn_t18958);
});
VN_OWN Val vn_t18959 = rt_retain(v_4781);
rt_call_top(fn_843_buildCtorArgTypes, 4, (Val[]){vn_t18955, vn_t18956, vn_t18957, vn_t18959});
});
{ VN_OWN Val v_4783 = ({
VN_OWN Val vn_t18960 = rt_retain(v_4779);
rt_array_length(vn_t18960);
});
{ VN_OWN Val v_4784 = ({
VN_OWN Val vn_t18961 = rt_retain(g_ctor_0);
rt_array_new(vn_t18961);
});
{ VN_OWN Val v_4785 = ({
VN_OWN Val vn_t18962 = rt_retain(v_4784);
VN_OWN Val vn_t18963 = ({
VN_OWN Val vn_t18964 = rt_retain(v_4778);
VN_OWN Val vn_t18965 = rt_retain(v_4783);
VN_OWN Val vn_t18966 = rt_retain(v_4777);
VN_OWN Val vn_t18967 = rt_retain(v_4782);
VN_OWN Val vn_t18968 = ({
VN_OWN Val vn_t18969 = rt_retain(g_ctor_0);
rt_array_new(vn_t18969);
});
rt_alloc_rec(5, (const uint32_t[]){86, 187, 231, 87, 189}, (const Val[]){vn_t18964, vn_t18965, vn_t18966, vn_t18967, vn_t18968});
});
(rt_array_push(vn_t18962, vn_t18963), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4786 = ({
VN_OWN Val vn_t18970 = rt_retain(g_ctor_0);
rt_call_top(fn_725_expectNewlineOpt, 1, (Val[]){vn_t18970});
});
vn_result = ({
VN_OWN Val vn_t18971 = rt_retain(g_ctor_82);
VN_OWN Val vn_t18972 = rt_retain(v_4773);
VN_OWN Val vn_t18973 = rt_retain(v_4774);
VN_OWN Val vn_t18974 = ({
VN_OWN Val vn_t18975 = rt_retain(g_ctor_52);
VN_OWN Val vn_t18976 = rt_str_new("Type", 4);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t18975, vn_t18976});
});
VN_OWN Val vn_t18977 = rt_retain(v_4784);
VN_OWN Val vn_t18978 = rt_retain(v_4770);
VN_OWN Val vn_t18979 = ({
VN_OWN Val vn_t18980 = rt_retain(v_4775);
VN_OWN Val vn_t18981 = rt_int((int64_t)0LL);
rt_array_get(vn_t18980, vn_t18981);
});
VN_OWN Val vn_t18982 = ({
VN_OWN Val vn_t18983 = rt_retain(g_ctor_0);
rt_array_new(vn_t18983);
});
VN_OWN Val vn_t18984 = ({
VN_OWN Val vn_t18985 = rt_retain(v_4771);
VN_OWN Val vn_t18986 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t18985, vn_t18986)));
});
VN_OWN Val vn_t18987 = ({
VN_OWN Val vn_t18988 = rt_retain(g_ctor_0);
rt_array_new(vn_t18988);
});
VN_OWN Val vn_t18989 = rt_retain(v_4772);
rt_alloc_rec(11, (const uint32_t[]){7, 63, 155, 182, 84, 179, 180, 181, 185, 213, 212}, (const Val[]){vn_t18971, vn_t18972, vn_t18973, vn_t18974, vn_t18977, vn_t18978, vn_t18979, vn_t18982, vn_t18984, vn_t18987, vn_t18989});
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
if (!vn_t18946) rt_match_fail();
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
Val fn_842_parseDataEqArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18990 = rt_retain(args[0]);
int vn_t18991 = 0;
if (!vn_t18991) {
VN_OWN Val v_4787 = rt_retain(vn_t18990);
vn_t18991 = 1;
{
{ VN_OWN Val v_4788 = ({
VN_OWN Val vn_t18992 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t18992});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18993 = ({
VN_OWN Val vn_t18995 = rt_retain(v_4788);
rt_retain(rt_rec_get(vn_t18995, 223));
});
VN_OWN Val vn_t18994 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18993, vn_t18994)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18996 = ({
VN_OWN Val vn_t18998 = rt_retain(v_4788);
rt_retain(rt_rec_get(vn_t18998, 223));
});
VN_OWN Val vn_t18997 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18996, vn_t18997)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18999 = ({
VN_OWN Val vn_t19001 = rt_retain(v_4788);
rt_retain(rt_rec_get(vn_t19001, 223));
});
VN_OWN Val vn_t19000 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18999, vn_t19000)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19002 = ({
VN_OWN Val vn_t19004 = rt_retain(v_4788);
rt_retain(rt_rec_get(vn_t19004, 223));
});
VN_OWN Val vn_t19003 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19002, vn_t19003)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19005 = ({
VN_OWN Val vn_t19007 = rt_retain(v_4788);
rt_retain(rt_rec_get(vn_t19007, 224));
});
VN_OWN Val vn_t19006 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t19005, vn_t19006)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4789 = ({
VN_OWN Val vn_t19008 = rt_retain(g_ctor_0);
rt_call_top(fn_826_parseTypeAtom, 1, (Val[]){vn_t19008});
});
{ VN_OWN Val v_4790 = ({
VN_OWN Val vn_t19009 = rt_retain(v_4787);
VN_OWN Val vn_t19010 = rt_retain(v_4789);
(rt_array_push(vn_t19009, vn_t19010), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4787);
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
if (!vn_t18991) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_843_buildCtorArgTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t19011 = rt_retain(args[0]);
VN_OWN Val vn_t19012 = rt_retain(args[1]);
VN_OWN Val vn_t19013 = rt_retain(args[2]);
VN_OWN Val vn_t19014 = rt_retain(args[3]);
int vn_t19015 = 0;
if (!vn_t19015) {
VN_OWN Val v_4791 = rt_retain(vn_t19011);
VN_OWN Val v_4792 = rt_retain(vn_t19012);
VN_OWN Val v_4793 = rt_retain(vn_t19013);
VN_OWN Val v_4794 = rt_retain(vn_t19014);
vn_t19015 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19016 = rt_retain(v_4792);
VN_OWN Val vn_t19017 = rt_retain(v_4793);
rt_retain(vn_bool(rt_ge(vn_t19016, vn_t19017)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4794);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t19018 = rt_retain(g_ctor_53);
VN_OWN Val vn_t19019 = ({
VN_OWN Val vn_t19020 = rt_retain(v_4791);
VN_OWN Val vn_t19021 = rt_retain(v_4792);
rt_array_get(vn_t19020, vn_t19021);
});
VN_OWN Val vn_t19022 = ({
VN_OWN Val vn_t19023 = rt_retain(v_4791);
VN_OWN Val vn_t19024 = ({
VN_OWN Val vn_t19025 = rt_retain(v_4792);
VN_OWN Val vn_t19026 = rt_int((int64_t)1LL);
rt_add(vn_t19025, vn_t19026);
});
VN_OWN Val vn_t19027 = rt_retain(v_4793);
VN_OWN Val vn_t19028 = rt_retain(v_4794);
rt_call_top(fn_843_buildCtorArgTypes, 4, (Val[]){vn_t19023, vn_t19024, vn_t19027, vn_t19028});
});
VN_OWN Val vn_t19029 = ({
VN_OWN Val vn_t19030 = rt_retain(g_ctor_0);
rt_call_top(fn_812_emptyEffRowAst, 1, (Val[]){vn_t19030});
});
VN_OWN Val vn_t19031 = rt_str_new("", 0);
VN_OWN Val vn_t19032 = rt_int((int64_t)2LL);
VN_OWN Val vn_t19033 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19034 = ({
VN_OWN Val vn_t19035 = rt_retain(v_4791);
VN_OWN Val vn_t19036 = rt_retain(v_4792);
rt_array_get(vn_t19035, vn_t19036);
});
rt_alloc_rec(8, (const uint32_t[]){7, 69, 10, 36, 68, 70, 9, 67}, (const Val[]){vn_t19018, vn_t19019, vn_t19022, vn_t19029, vn_t19031, vn_t19032, vn_t19033, vn_t19034});
});
goto vn_loop_done;

}
}

}

}
if (!vn_t19015) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_844_parseDataWhere(Val *env, Val *args) {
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
VN_OWN Val vn_t19037 = rt_retain(args[0]);
VN_OWN Val vn_t19038 = rt_retain(args[1]);
VN_OWN Val vn_t19039 = rt_retain(args[2]);
VN_OWN Val vn_t19040 = rt_retain(args[3]);
VN_OWN Val vn_t19041 = rt_retain(args[4]);
VN_OWN Val vn_t19042 = rt_retain(args[5]);
int vn_t19043 = 0;
if (!vn_t19043) {
VN_OWN Val v_4795 = rt_retain(vn_t19037);
VN_OWN Val v_4796 = rt_retain(vn_t19038);
VN_OWN Val v_4797 = rt_retain(vn_t19039);
VN_OWN Val v_4798 = rt_retain(vn_t19040);
VN_OWN Val v_4799 = rt_retain(vn_t19041);
VN_OWN Val v_4800 = rt_retain(vn_t19042);
vn_t19043 = 1;
{
{ VN_OWN Val v_4801 = ({
VN_OWN Val vn_t19044 = rt_retain(v_4799);
VN_OWN Val vn_t19045 = rt_retain(v_4800);
rt_call_top(fn_848_parseDataHeader, 2, (Val[]){vn_t19044, vn_t19045});
});
{ VN_OWN Val v_4802 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19046 = rt_str_new(":", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19046});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4803 = ({
VN_OWN Val vn_t19047 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19047});
});
({
VN_OWN Val vn_t19048 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t19048});
});
})) : (({
VN_OWN Val vn_t19049 = rt_retain(g_ctor_52);
VN_OWN Val vn_t19050 = rt_str_new("Type", 4);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t19049, vn_t19050});
}));
});
{ VN_OWN Val v_4804 = ({
VN_OWN Val vn_t19051 = rt_str_new("where", 5);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t19051});
});
{ VN_OWN Val v_4805 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19052 = ({
VN_OWN Val vn_t19055 = ({
VN_OWN Val vn_t19054 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19054});
});
rt_retain(rt_rec_get(vn_t19055, 223));
});
VN_OWN Val vn_t19053 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19052, vn_t19053)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19056 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19056});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4806 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19057 = ({
VN_OWN Val vn_t19060 = ({
VN_OWN Val vn_t19059 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19059});
});
rt_retain(rt_rec_get(vn_t19060, 223));
});
VN_OWN Val vn_t19058 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t19057, vn_t19058)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19061 = rt_str_new("expected indented constructor block after 'where'", 49);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19061});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4807 = ({
VN_OWN Val vn_t19062 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19062});
});
{ VN_OWN Val v_4808 = ({
VN_OWN Val vn_t19063 = rt_retain(g_ctor_0);
rt_array_new(vn_t19063);
});
{ VN_OWN Val v_4809 = ({
VN_OWN Val vn_t19064 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t19064});
});
{ VN_OWN Val v_4810 = ({
VN_OWN Val vn_t19065 = rt_retain(v_4808);
rt_call_top(fn_852_parseDataCtors, 1, (Val[]){vn_t19065});
});
{ VN_OWN Val v_4811 = ({
VN_OWN Val vn_t19066 = rt_retain(g_ctor_0);
rt_array_new(vn_t19066);
});
{ VN_OWN Val v_4812 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19067 = rt_str_new("deriving", 8);
rt_call_top(fn_718_isKw, 1, (Val[]){vn_t19067});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19068 = rt_retain(v_4811);
rt_call_top(fn_845_parseDerivingList, 1, (Val[]){vn_t19068});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4813 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19069 = ({
VN_OWN Val vn_t19072 = ({
VN_OWN Val vn_t19071 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19071});
});
rt_retain(rt_rec_get(vn_t19072, 223));
});
VN_OWN Val vn_t19070 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19069, vn_t19070)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19073 = rt_str_new("unterminated data declaration", 29);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19073});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4814 = ({
VN_OWN Val vn_t19074 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19074});
});
{ VN_OWN Val v_4815 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19075 = ({
VN_OWN Val vn_t19077 = rt_retain(v_4811);
rt_array_length(vn_t19077);
});
VN_OWN Val vn_t19076 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19075, vn_t19076)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19078 = rt_str_new("deriving", 8);
rt_call_top(fn_718_isKw, 1, (Val[]){vn_t19078});
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19079 = rt_retain(v_4811);
rt_call_top(fn_845_parseDerivingList, 1, (Val[]){vn_t19079});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t19080 = rt_retain(g_ctor_82);
VN_OWN Val vn_t19081 = rt_retain(v_4798);
VN_OWN Val vn_t19082 = rt_retain(v_4799);
VN_OWN Val vn_t19083 = rt_retain(v_4802);
VN_OWN Val vn_t19084 = rt_retain(v_4808);
VN_OWN Val vn_t19085 = rt_retain(v_4795);
VN_OWN Val vn_t19086 = ({
VN_OWN Val vn_t19087 = rt_retain(v_4800);
VN_OWN Val vn_t19088 = rt_int((int64_t)0LL);
rt_array_get(vn_t19087, vn_t19088);
});
VN_OWN Val vn_t19089 = ({
VN_OWN Val vn_t19090 = rt_retain(g_ctor_0);
rt_array_new(vn_t19090);
});
VN_OWN Val vn_t19091 = ({
VN_OWN Val vn_t19092 = rt_retain(v_4796);
VN_OWN Val vn_t19093 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t19092, vn_t19093)));
});
VN_OWN Val vn_t19094 = rt_retain(v_4811);
VN_OWN Val vn_t19095 = rt_retain(v_4797);
rt_alloc_rec(11, (const uint32_t[]){7, 63, 155, 182, 84, 179, 180, 181, 185, 213, 212}, (const Val[]){vn_t19080, vn_t19081, vn_t19082, vn_t19083, vn_t19084, vn_t19085, vn_t19086, vn_t19089, vn_t19091, vn_t19094, vn_t19095});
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
if (!vn_t19043) rt_match_fail();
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
Val fn_845_parseDerivingList(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19096 = rt_retain(args[0]);
int vn_t19097 = 0;
if (!vn_t19097) {
VN_OWN Val v_4816 = rt_retain(vn_t19096);
vn_t19097 = 1;
{
{ VN_OWN Val v_4817 = ({
VN_OWN Val vn_t19098 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19098});
});
{ VN_OWN Val v_4818 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19099 = ({
VN_OWN Val vn_t19101 = rt_str_new("(", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t19101});
});
VN_OWN Val vn_t19100 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19099, vn_t19100)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4819 = ({
VN_OWN Val vn_t19102 = rt_retain(v_4816);
rt_call_top(fn_846_parseDerivingItems, 1, (Val[]){vn_t19102});
});
({
VN_OWN Val vn_t19103 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19103});
});
})) : (({
VN_OWN Val vn_t19104 = rt_retain(v_4816);
VN_OWN Val vn_t19105 = ({
VN_OWN Val vn_t19106 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t19106});
});
(rt_array_push(vn_t19104, vn_t19105), rt_retain(g_ctor_0));
}));
});
{
VN_OWN Val vn_t19107 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_725_expectNewlineOpt, 1, (Val[]){vn_t19107});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t19097) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_846_parseDerivingItems(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19108 = rt_retain(args[0]);
int vn_t19109 = 0;
if (!vn_t19109) {
VN_OWN Val v_4820 = rt_retain(vn_t19108);
vn_t19109 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19110 = rt_str_new(")", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19110});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4821 = ({
VN_OWN Val vn_t19111 = rt_retain(g_ctor_0);
rt_call_top(fn_736_parseQualifiedName, 1, (Val[]){vn_t19111});
});
{ VN_OWN Val v_4822 = ({
VN_OWN Val vn_t19112 = rt_retain(v_4820);
VN_OWN Val vn_t19113 = rt_retain(v_4821);
(rt_array_push(vn_t19112, vn_t19113), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19114 = ({
VN_OWN Val vn_t19116 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t19116});
});
VN_OWN Val vn_t19115 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19114, vn_t19115)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4820);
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
if (!vn_t19109) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_848_parseDataHeader(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19117 = rt_retain(args[0]);
VN_OWN Val vn_t19118 = rt_retain(args[1]);
int vn_t19119 = 0;
if (!vn_t19119) {
VN_OWN Val v_4827 = rt_retain(vn_t19117);
VN_OWN Val v_4828 = rt_retain(vn_t19118);
vn_t19119 = 1;
{
{ VN_OWN Val v_4829 = ({
VN_OWN Val vn_t19120 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19120});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19121 = rt_str_new(":", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19121});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19122 = rt_str_new("where", 5);
rt_call_top(fn_718_isKw, 1, (Val[]){vn_t19122});
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19123 = ({
VN_OWN Val vn_t19125 = rt_retain(v_4829);
rt_retain(rt_rec_get(vn_t19125, 223));
});
VN_OWN Val vn_t19124 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19123, vn_t19124)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19126 = ({
VN_OWN Val vn_t19128 = rt_retain(v_4829);
rt_retain(rt_rec_get(vn_t19128, 223));
});
VN_OWN Val vn_t19127 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19126, vn_t19127)));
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
VN_OWN Val vn_t19129 = rt_str_new("(", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19129});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19130 = ({
VN_OWN Val vn_t19133 = ({
VN_OWN Val vn_t19132 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t19132});
});
rt_retain(rt_rec_get(vn_t19133, 223));
});
VN_OWN Val vn_t19131 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19130, vn_t19131)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19134 = ({
VN_OWN Val vn_t19137 = ({
VN_OWN Val vn_t19136 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t19136});
});
rt_retain(rt_rec_get(vn_t19137, 224));
});
VN_OWN Val vn_t19135 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t19134, vn_t19135)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19138 = ({
VN_OWN Val vn_t19141 = ({
VN_OWN Val vn_t19140 = rt_int((int64_t)2LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t19140});
});
rt_retain(rt_rec_get(vn_t19141, 223));
});
VN_OWN Val vn_t19139 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19138, vn_t19139)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19142 = ({
VN_OWN Val vn_t19145 = ({
VN_OWN Val vn_t19144 = rt_int((int64_t)2LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t19144});
});
rt_retain(rt_rec_get(vn_t19145, 224));
});
VN_OWN Val vn_t19143 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t19142, vn_t19143)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4830 = ({
VN_OWN Val vn_t19146 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19146});
});
{ VN_OWN Val v_4831 = ({
VN_OWN Val vn_t19147 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19147});
});
{ VN_OWN Val v_4832 = ({
VN_OWN Val vn_t19148 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19148});
});
{ VN_OWN Val v_4833 = ({
VN_OWN Val vn_t19149 = rt_retain(v_4828);
VN_OWN Val vn_t19150 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19151 = rt_int((int64_t)1LL);
(rt_array_set(vn_t19149, vn_t19150, vn_t19151), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4827);
Val vn_ta_1 = rt_retain(v_4828);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19152 = rt_str_new("(", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19152});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4834 = ({
VN_OWN Val vn_t19153 = rt_str_new("(", 1);
VN_OWN Val vn_t19154 = rt_str_new(")", 1);
rt_call_top(fn_833_findMatchingClose, 2, (Val[]){vn_t19153, vn_t19154});
});
{ VN_OWN Val v_4835 = ({
VN_OWN Val vn_t19155 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19156 = ({
VN_OWN Val vn_t19157 = ({
VN_OWN Val vn_t19159 = rt_retain(v_4834);
VN_OWN Val vn_t19160 = rt_int((int64_t)0LL);
rt_array_get(vn_t19159, vn_t19160);
});
VN_OWN Val vn_t19158 = rt_int((int64_t)1LL);
rt_add(vn_t19157, vn_t19158);
});
rt_call_top(fn_709_pset, 2, (Val[]){vn_t19155, vn_t19156});
});
Val vn_ta_0 = rt_retain(v_4827);
Val vn_ta_1 = rt_retain(v_4828);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19161 = rt_str_new("{", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19161});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4836 = ({
VN_OWN Val vn_t19162 = rt_str_new("{", 1);
VN_OWN Val vn_t19163 = rt_str_new("}", 1);
rt_call_top(fn_833_findMatchingClose, 2, (Val[]){vn_t19162, vn_t19163});
});
{ VN_OWN Val v_4837 = ({
VN_OWN Val vn_t19164 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19165 = ({
VN_OWN Val vn_t19166 = ({
VN_OWN Val vn_t19168 = rt_retain(v_4836);
VN_OWN Val vn_t19169 = rt_int((int64_t)0LL);
rt_array_get(vn_t19168, vn_t19169);
});
VN_OWN Val vn_t19167 = rt_int((int64_t)1LL);
rt_add(vn_t19166, vn_t19167);
});
rt_call_top(fn_709_pset, 2, (Val[]){vn_t19164, vn_t19165});
});
Val vn_ta_0 = rt_retain(v_4827);
Val vn_ta_1 = rt_retain(v_4828);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19170 = ({
VN_OWN Val vn_t19172 = rt_retain(v_4829);
rt_retain(rt_rec_get(vn_t19172, 223));
});
VN_OWN Val vn_t19171 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19170, vn_t19171)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4838 = ({
VN_OWN Val vn_t19173 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19173});
});
{ VN_OWN Val v_4839 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19174 = ({
VN_OWN Val vn_t19175 = rt_retain(v_4829);
rt_retain(rt_rec_get(vn_t19175, 224));
});
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t19174});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19176 = rt_retain(v_4827);
VN_OWN Val vn_t19177 = ({
VN_OWN Val vn_t19178 = rt_retain(v_4829);
rt_retain(rt_rec_get(vn_t19178, 224));
});
(rt_array_push(vn_t19176, vn_t19177), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4827);
Val vn_ta_1 = rt_retain(v_4828);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t19179 = ({
VN_OWN Val vn_t19180 = rt_str_new("unexpected token in data header: ", 33);
VN_OWN Val vn_t19181 = ({
VN_OWN Val vn_t19182 = rt_retain(v_4829);
rt_call_top(fn_716_describeTok, 1, (Val[]){vn_t19182});
});
rt_str_concat(vn_t19180, vn_t19181);
});
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t19179});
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
if (!vn_t19119) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_849_parseCtorFieldDecls(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19183 = rt_retain(args[0]);
int vn_t19184 = 0;
if (!vn_t19184) {
VN_OWN Val v_4840 = rt_retain(vn_t19183);
vn_t19184 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19185 = rt_str_new("}", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19185});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4841 = ({
VN_OWN Val vn_t19187 = ({
VN_OWN Val vn_t19186 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19186});
});
rt_retain(rt_rec_get(vn_t19187, 225));
});
{ VN_OWN Val v_4842 = ({
VN_OWN Val vn_t19188 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t19188});
});
{ VN_OWN Val v_4843 = ({
VN_OWN Val vn_t19189 = rt_str_new(":", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19189});
});
{ VN_OWN Val v_4844 = ({
VN_OWN Val vn_t19190 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t19190});
});
{ VN_OWN Val v_4845 = ({
VN_OWN Val vn_t19191 = rt_retain(v_4840);
VN_OWN Val vn_t19192 = ({
VN_OWN Val vn_t19193 = rt_retain(v_4842);
VN_OWN Val vn_t19194 = rt_retain(v_4844);
VN_OWN Val vn_t19195 = rt_retain(v_4841);
rt_alloc_rec(3, (const uint32_t[]){88, 89, 232}, (const Val[]){vn_t19193, vn_t19194, vn_t19195});
});
(rt_array_push(vn_t19191, vn_t19192), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19196 = ({
VN_OWN Val vn_t19198 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t19198});
});
VN_OWN Val vn_t19197 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19196, vn_t19197)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4840);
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
if (!vn_t19184) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_850_collectCtorFieldNames(Val *env, Val *args) {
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
VN_OWN Val vn_t19199 = rt_retain(args[0]);
VN_OWN Val vn_t19200 = rt_retain(args[1]);
VN_OWN Val vn_t19201 = rt_retain(args[2]);
VN_OWN Val vn_t19202 = rt_retain(args[3]);
int vn_t19203 = 0;
if (!vn_t19203) {
VN_OWN Val v_4846 = rt_retain(vn_t19199);
VN_OWN Val v_4847 = rt_retain(vn_t19200);
VN_OWN Val v_4848 = rt_retain(vn_t19201);
VN_OWN Val v_4849 = rt_retain(vn_t19202);
vn_t19203 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19204 = rt_retain(v_4847);
VN_OWN Val vn_t19205 = rt_retain(v_4848);
rt_retain(vn_bool(rt_ge(vn_t19204, vn_t19205)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4850 = ({
VN_OWN Val vn_t19206 = rt_retain(v_4849);
VN_OWN Val vn_t19207 = ({
VN_OWN Val vn_t19210 = ({
VN_OWN Val vn_t19208 = rt_retain(v_4846);
VN_OWN Val vn_t19209 = rt_retain(v_4847);
rt_array_get(vn_t19208, vn_t19209);
});
rt_retain(rt_rec_get(vn_t19210, 88));
});
(rt_array_push(vn_t19206, vn_t19207), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4846);
Val vn_ta_1 = ({
VN_OWN Val vn_t19211 = rt_retain(v_4847);
VN_OWN Val vn_t19212 = rt_int((int64_t)1LL);
rt_add(vn_t19211, vn_t19212);
});
Val vn_ta_2 = rt_retain(v_4848);
Val vn_ta_3 = rt_retain(v_4849);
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
if (!vn_t19203) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_851_buildCtorArrowType(Val *env, Val *args) {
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
VN_OWN Val vn_t19213 = rt_retain(args[0]);
VN_OWN Val vn_t19214 = rt_retain(args[1]);
VN_OWN Val vn_t19215 = rt_retain(args[2]);
VN_OWN Val vn_t19216 = rt_retain(args[3]);
int vn_t19217 = 0;
if (!vn_t19217) {
VN_OWN Val v_4851 = rt_retain(vn_t19213);
VN_OWN Val v_4852 = rt_retain(vn_t19214);
VN_OWN Val v_4853 = rt_retain(vn_t19215);
VN_OWN Val v_4854 = rt_retain(vn_t19216);
vn_t19217 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19218 = rt_retain(v_4852);
VN_OWN Val vn_t19219 = rt_retain(v_4853);
rt_retain(vn_bool(rt_ge(vn_t19218, vn_t19219)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4854);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4855 = ({
VN_OWN Val vn_t19220 = rt_retain(v_4851);
VN_OWN Val vn_t19221 = rt_retain(v_4852);
rt_array_get(vn_t19220, vn_t19221);
});
vn_result = ({
VN_OWN Val vn_t19222 = rt_retain(g_ctor_53);
VN_OWN Val vn_t19223 = ({
VN_OWN Val vn_t19224 = rt_retain(v_4855);
rt_retain(rt_rec_get(vn_t19224, 89));
});
VN_OWN Val vn_t19225 = ({
VN_OWN Val vn_t19226 = rt_retain(v_4851);
VN_OWN Val vn_t19227 = ({
VN_OWN Val vn_t19228 = rt_retain(v_4852);
VN_OWN Val vn_t19229 = rt_int((int64_t)1LL);
rt_add(vn_t19228, vn_t19229);
});
VN_OWN Val vn_t19230 = rt_retain(v_4853);
VN_OWN Val vn_t19231 = rt_retain(v_4854);
rt_call_top(fn_851_buildCtorArrowType, 4, (Val[]){vn_t19226, vn_t19227, vn_t19230, vn_t19231});
});
VN_OWN Val vn_t19232 = ({
VN_OWN Val vn_t19233 = rt_retain(g_ctor_0);
rt_call_top(fn_812_emptyEffRowAst, 1, (Val[]){vn_t19233});
});
VN_OWN Val vn_t19234 = rt_str_new("", 0);
VN_OWN Val vn_t19235 = rt_int((int64_t)2LL);
VN_OWN Val vn_t19236 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19237 = ({
VN_OWN Val vn_t19238 = rt_retain(v_4855);
rt_retain(rt_rec_get(vn_t19238, 89));
});
rt_alloc_rec(8, (const uint32_t[]){7, 69, 10, 36, 68, 70, 9, 67}, (const Val[]){vn_t19222, vn_t19223, vn_t19225, vn_t19232, vn_t19234, vn_t19235, vn_t19236, vn_t19237});
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t19217) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_852_parseDataCtors(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19239 = rt_retain(args[0]);
int vn_t19240 = 0;
if (!vn_t19240) {
VN_OWN Val v_4856 = rt_retain(vn_t19239);
vn_t19240 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19241 = ({
VN_OWN Val vn_t19244 = ({
VN_OWN Val vn_t19243 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19243});
});
rt_retain(rt_rec_get(vn_t19244, 223));
});
VN_OWN Val vn_t19242 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19241, vn_t19242)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19245 = rt_str_new("deriving", 8);
rt_call_top(fn_718_isKw, 1, (Val[]){vn_t19245});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19246 = ({
VN_OWN Val vn_t19249 = ({
VN_OWN Val vn_t19248 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19248});
});
rt_retain(rt_rec_get(vn_t19249, 223));
});
VN_OWN Val vn_t19247 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19246, vn_t19247)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19250 = rt_str_new("unterminated data declaration", 29);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t19250});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4857 = ({
VN_OWN Val vn_t19252 = ({
VN_OWN Val vn_t19251 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19251});
});
rt_retain(rt_rec_get(vn_t19252, 225));
});
{ VN_OWN Val v_4858 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19253 = rt_str_new("(", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19253});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4859 = ({
VN_OWN Val vn_t19254 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19254});
});
({
VN_OWN Val v_4860 = ({
VN_OWN Val vn_t19255 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19255});
});
({
VN_OWN Val v_4861 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19256 = ({
VN_OWN Val vn_t19258 = rt_retain(v_4860);
rt_retain(rt_rec_get(vn_t19258, 223));
});
VN_OWN Val vn_t19257 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_ne(vn_t19256, vn_t19257)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19259 = rt_str_new("expected operator name in constructor", 37);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19259});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_4862 = ({
VN_OWN Val vn_t19260 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19260});
});
({
VN_OWN Val v_4863 = ({
VN_OWN Val vn_t19261 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19261});
});
({
VN_OWN Val vn_t19262 = rt_retain(v_4860);
rt_retain(rt_rec_get(vn_t19262, 224));
});
});
});
});
});
})) : (({
VN_OWN Val vn_t19263 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t19263});
}));
});
{ VN_OWN Val v_4864 = ({
VN_OWN Val vn_t19264 = rt_retain(g_ctor_0);
rt_array_new(vn_t19264);
});
{ VN_OWN Val v_4865 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19265 = rt_str_new("@", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19265});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4866 = ({
VN_OWN Val vn_t19266 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19266});
});
({
VN_OWN Val v_4867 = ({
VN_OWN Val vn_t19267 = rt_str_new("{", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19267});
});
({
VN_OWN Val v_4868 = ({
VN_OWN Val vn_t19268 = rt_retain(v_4864);
rt_call_top(fn_849_parseCtorFieldDecls, 1, (Val[]){vn_t19268});
});
({
VN_OWN Val vn_t19269 = rt_str_new("}", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19269});
});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4869 = ({
VN_OWN Val vn_t19270 = rt_str_new(":", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19270});
});
{ VN_OWN Val v_4870 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19271 = ({
VN_OWN Val vn_t19273 = rt_retain(v_4864);
rt_array_length(vn_t19273);
});
VN_OWN Val vn_t19272 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t19271, vn_t19272)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4871 = ({
VN_OWN Val vn_t19274 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t19274});
});
({
VN_OWN Val vn_t19275 = rt_retain(v_4864);
VN_OWN Val vn_t19276 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19277 = ({
VN_OWN Val vn_t19278 = rt_retain(v_4864);
rt_array_length(vn_t19278);
});
VN_OWN Val vn_t19279 = rt_retain(v_4871);
rt_call_top(fn_851_buildCtorArrowType, 4, (Val[]){vn_t19275, vn_t19276, vn_t19277, vn_t19279});
});
})) : (({
VN_OWN Val vn_t19280 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t19280});
}));
});
{ VN_OWN Val v_4872 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19281 = ({
VN_OWN Val vn_t19283 = rt_retain(v_4864);
rt_array_length(vn_t19283);
});
VN_OWN Val vn_t19282 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t19281, vn_t19282)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19284 = rt_retain(v_4864);
rt_array_length(vn_t19284);
})) : (({
VN_OWN Val vn_t19285 = rt_retain(v_4870);
rt_call_top(fn_151_arrowChainArity, 1, (Val[]){vn_t19285});
}));
});
{ VN_OWN Val v_4873 = ({
VN_OWN Val vn_t19286 = rt_retain(g_ctor_0);
rt_array_new(vn_t19286);
});
{ VN_OWN Val v_4874 = ({
VN_OWN Val vn_t19287 = rt_retain(v_4864);
VN_OWN Val vn_t19288 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19289 = ({
VN_OWN Val vn_t19290 = rt_retain(v_4864);
rt_array_length(vn_t19290);
});
VN_OWN Val vn_t19291 = rt_retain(v_4873);
rt_call_top(fn_850_collectCtorFieldNames, 4, (Val[]){vn_t19287, vn_t19288, vn_t19289, vn_t19291});
});
{ VN_OWN Val v_4875 = ({
VN_OWN Val vn_t19292 = rt_retain(v_4856);
VN_OWN Val vn_t19293 = ({
VN_OWN Val vn_t19294 = rt_retain(v_4858);
VN_OWN Val vn_t19295 = rt_retain(v_4872);
VN_OWN Val vn_t19296 = rt_retain(v_4857);
VN_OWN Val vn_t19297 = rt_retain(v_4870);
VN_OWN Val vn_t19298 = rt_retain(v_4873);
rt_alloc_rec(5, (const uint32_t[]){86, 187, 231, 87, 189}, (const Val[]){vn_t19294, vn_t19295, vn_t19296, vn_t19297, vn_t19298});
});
(rt_array_push(vn_t19292, vn_t19293), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4876 = ({
VN_OWN Val vn_t19299 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t19299});
});
Val vn_ta_0 = rt_retain(v_4856);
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
if (!vn_t19240) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_853_parseTypeAlias(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19300 = rt_retain(args[0]);
VN_OWN Val vn_t19301 = rt_retain(args[1]);
int vn_t19302 = 0;
if (!vn_t19302) {
VN_OWN Val v_4877 = rt_retain(vn_t19300);
VN_OWN Val v_4878 = rt_retain(vn_t19301);
vn_t19302 = 1;
{
{ VN_OWN Val v_4879 = ({
VN_OWN Val vn_t19303 = rt_str_new("type", 4);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t19303});
});
{ VN_OWN Val v_4880 = ({
VN_OWN Val vn_t19304 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t19304});
});
{ VN_OWN Val v_4881 = ({
VN_OWN Val vn_t19305 = rt_retain(g_ctor_0);
rt_array_new(vn_t19305);
});
{ VN_OWN Val v_4882 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19306 = ({
VN_OWN Val vn_t19308 = rt_str_new("(", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t19308});
});
VN_OWN Val vn_t19307 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19306, vn_t19307)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4883 = ({
VN_OWN Val vn_t19309 = rt_retain(v_4881);
rt_call_top(fn_855_parseTypeAliasParenParams, 1, (Val[]){vn_t19309});
});
({
VN_OWN Val vn_t19310 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19310});
});
})) : (({
VN_OWN Val vn_t19311 = rt_retain(v_4881);
rt_call_top(fn_854_parseTypeAliasParams, 1, (Val[]){vn_t19311});
}));
});
{ VN_OWN Val v_4884 = ({
VN_OWN Val vn_t19312 = rt_str_new("=", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19312});
});
{ VN_OWN Val v_4885 = ({
VN_OWN Val vn_t19313 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t19313});
});
{ VN_OWN Val v_4886 = ({
VN_OWN Val vn_t19314 = rt_retain(g_ctor_0);
rt_call_top(fn_725_expectNewlineOpt, 1, (Val[]){vn_t19314});
});
vn_result = ({
VN_OWN Val vn_t19315 = rt_retain(g_ctor_90);
VN_OWN Val vn_t19316 = rt_retain(v_4880);
VN_OWN Val vn_t19317 = rt_retain(v_4881);
VN_OWN Val vn_t19318 = rt_retain(v_4885);
VN_OWN Val vn_t19319 = rt_retain(v_4877);
VN_OWN Val vn_t19320 = rt_retain(v_4878);
rt_alloc_rec(6, (const uint32_t[]){7, 63, 155, 49, 179, 212}, (const Val[]){vn_t19315, vn_t19316, vn_t19317, vn_t19318, vn_t19319, vn_t19320});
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
if (!vn_t19302) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_854_parseTypeAliasParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19321 = rt_retain(args[0]);
int vn_t19322 = 0;
if (!vn_t19322) {
VN_OWN Val v_4887 = rt_retain(vn_t19321);
vn_t19322 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19323 = rt_str_new("=", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19323});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19324 = ({
VN_OWN Val vn_t19327 = ({
VN_OWN Val vn_t19326 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19326});
});
rt_retain(rt_rec_get(vn_t19327, 223));
});
VN_OWN Val vn_t19325 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19324, vn_t19325)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19328 = ({
VN_OWN Val vn_t19331 = ({
VN_OWN Val vn_t19330 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19330});
});
rt_retain(rt_rec_get(vn_t19331, 223));
});
VN_OWN Val vn_t19329 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19328, vn_t19329)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19332 = ({
VN_OWN Val vn_t19335 = ({
VN_OWN Val vn_t19334 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19334});
});
rt_retain(rt_rec_get(vn_t19335, 223));
});
VN_OWN Val vn_t19333 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19332, vn_t19333)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4888 = ({
VN_OWN Val vn_t19336 = rt_retain(v_4887);
VN_OWN Val vn_t19337 = ({
VN_OWN Val vn_t19338 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t19338});
});
(rt_array_push(vn_t19336, vn_t19337), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4887);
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
if (!vn_t19322) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_855_parseTypeAliasParenParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19339 = rt_retain(args[0]);
int vn_t19340 = 0;
if (!vn_t19340) {
VN_OWN Val v_4889 = rt_retain(vn_t19339);
vn_t19340 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19341 = rt_str_new(")", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19341});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4890 = ({
VN_OWN Val vn_t19342 = rt_retain(v_4889);
VN_OWN Val vn_t19343 = ({
VN_OWN Val vn_t19344 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t19344});
});
(rt_array_push(vn_t19342, vn_t19343), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19345 = ({
VN_OWN Val vn_t19347 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t19347});
});
VN_OWN Val vn_t19346 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19345, vn_t19346)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4889);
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
if (!vn_t19340) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_856_parseClassParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19348 = rt_retain(args[0]);
int vn_t19349 = 0;
if (!vn_t19349) {
VN_OWN Val v_4891 = rt_retain(vn_t19348);
vn_t19349 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19350 = rt_str_new("where", 5);
rt_call_top(fn_718_isKw, 1, (Val[]){vn_t19350});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19351 = rt_str_new("(", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19351});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4892 = ({
VN_OWN Val vn_t19352 = rt_str_new("(", 1);
VN_OWN Val vn_t19353 = rt_str_new(")", 1);
rt_call_top(fn_798_skipBalancedFromCurrent, 2, (Val[]){vn_t19352, vn_t19353});
});
Val vn_ta_0 = rt_retain(v_4891);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19354 = ({
VN_OWN Val vn_t19357 = ({
VN_OWN Val vn_t19356 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19356});
});
rt_retain(rt_rec_get(vn_t19357, 223));
});
VN_OWN Val vn_t19355 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19354, vn_t19355)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4893 = ({
VN_OWN Val vn_t19358 = rt_retain(v_4891);
VN_OWN Val vn_t19359 = ({
VN_OWN Val vn_t19360 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t19360});
});
(rt_array_push(vn_t19358, vn_t19359), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4891);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{
VN_OWN Val vn_t19361 = rt_str_new("expected type parameter or 'where' in class declaration", 55);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t19361});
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
if (!vn_t19349) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_857_parseClassMethods(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19362 = rt_retain(args[0]);
int vn_t19363 = 0;
if (!vn_t19363) {
VN_OWN Val v_4894 = rt_retain(vn_t19362);
vn_t19363 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19364 = ({
VN_OWN Val vn_t19367 = ({
VN_OWN Val vn_t19366 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19366});
});
rt_retain(rt_rec_get(vn_t19367, 223));
});
VN_OWN Val vn_t19365 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19364, vn_t19365)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19368 = ({
VN_OWN Val vn_t19371 = ({
VN_OWN Val vn_t19370 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19370});
});
rt_retain(rt_rec_get(vn_t19371, 223));
});
VN_OWN Val vn_t19369 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19368, vn_t19369)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19372 = rt_str_new("unterminated class declaration", 30);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t19372});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4895 = ({
VN_OWN Val vn_t19374 = ({
VN_OWN Val vn_t19373 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19373});
});
rt_retain(rt_rec_get(vn_t19374, 225));
});
{ VN_OWN Val v_4896 = ({
VN_OWN Val vn_t19375 = rt_retain(g_ctor_0);
rt_call_top(fn_870_parseDeclName, 1, (Val[]){vn_t19375});
});
{ VN_OWN Val v_4897 = ({
VN_OWN Val vn_t19376 = rt_str_new(":", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19376});
});
{ VN_OWN Val v_4898 = ({
VN_OWN Val vn_t19377 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t19377});
});
{ VN_OWN Val v_4899 = ({
VN_OWN Val vn_t19378 = rt_retain(v_4898);
rt_call_top(fn_151_arrowChainArity, 1, (Val[]){vn_t19378});
});
{ VN_OWN Val v_4900 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19379 = ({
VN_OWN Val vn_t19382 = ({
VN_OWN Val vn_t19381 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19381});
});
rt_retain(rt_rec_get(vn_t19382, 223));
});
VN_OWN Val vn_t19380 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19379, vn_t19380)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19383 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19383});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4901 = ({
VN_OWN Val vn_t19384 = rt_retain(v_4894);
VN_OWN Val vn_t19385 = ({
VN_OWN Val vn_t19386 = rt_retain(v_4896);
VN_OWN Val vn_t19387 = rt_retain(v_4898);
VN_OWN Val vn_t19388 = rt_retain(v_4899);
VN_OWN Val vn_t19389 = rt_retain(v_4895);
rt_alloc_rec(4, (const uint32_t[]){197, 199, 200, 233}, (const Val[]){vn_t19386, vn_t19387, vn_t19388, vn_t19389});
});
(rt_array_push(vn_t19384, vn_t19385), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4902 = ({
VN_OWN Val vn_t19390 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t19390});
});
Val vn_ta_0 = rt_retain(v_4894);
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
if (!vn_t19363) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_858_findClassParentArrowIdx(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19391 = rt_retain(args[0]);
int vn_t19392 = 0;
if (!vn_t19392) {
if (rt_is_adt(vn_t19391) && rt_adt_tag(vn_t19391) == 0) {
vn_t19392 = 1;
{
{ VN_OWN Val v_4903 = ({
VN_OWN Val vn_t19393 = rt_int((int64_t)0LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t19393});
});
{
VN_OWN Val vn_t19394 = rt_retain(v_4903);
VN_OWN Val vn_t19395 = ({
VN_OWN Val vn_t19396 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t19396});
});
VN_OWN Val vn_t19397 = ({
VN_OWN Val vn_t19398 = rt_retain(v_4903);
rt_array_length(vn_t19398);
});
VN_OWN Val vn_t19399 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_859_findClassParentArrowIdxGo, 4, (Val[]){vn_t19394, vn_t19395, vn_t19397, vn_t19399});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t19392) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_859_findClassParentArrowIdxGo(Val *env, Val *args) {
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
VN_OWN Val vn_t19400 = rt_retain(args[0]);
VN_OWN Val vn_t19401 = rt_retain(args[1]);
VN_OWN Val vn_t19402 = rt_retain(args[2]);
VN_OWN Val vn_t19403 = rt_retain(args[3]);
int vn_t19404 = 0;
if (!vn_t19404) {
VN_OWN Val v_4904 = rt_retain(vn_t19400);
VN_OWN Val v_4905 = rt_retain(vn_t19401);
VN_OWN Val v_4906 = rt_retain(vn_t19402);
VN_OWN Val v_4907 = rt_retain(vn_t19403);
vn_t19404 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19405 = rt_retain(v_4905);
VN_OWN Val vn_t19406 = rt_retain(v_4906);
rt_retain(vn_bool(rt_ge(vn_t19405, vn_t19406)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19407 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19408 = rt_int((int64_t)1LL);
rt_sub(vn_t19407, vn_t19408);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4908 = ({
VN_OWN Val vn_t19409 = rt_retain(v_4904);
VN_OWN Val vn_t19410 = rt_retain(v_4905);
rt_array_get(vn_t19409, vn_t19410);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19411 = rt_retain(v_4907);
VN_OWN Val vn_t19412 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t19411, vn_t19412)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19413 = ({
VN_OWN Val vn_t19415 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19415, 223));
});
VN_OWN Val vn_t19414 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19413, vn_t19414)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19416 = ({
VN_OWN Val vn_t19418 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19418, 223));
});
VN_OWN Val vn_t19417 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19416, vn_t19417)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19419 = ({
VN_OWN Val vn_t19421 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19421, 223));
});
VN_OWN Val vn_t19420 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19419, vn_t19420)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19422 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19423 = rt_int((int64_t)1LL);
rt_sub(vn_t19422, vn_t19423);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19424 = rt_retain(v_4907);
VN_OWN Val vn_t19425 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t19424, vn_t19425)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19426 = ({
VN_OWN Val vn_t19428 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19428, 223));
});
VN_OWN Val vn_t19427 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19426, vn_t19427)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19429 = ({
VN_OWN Val vn_t19431 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19431, 224));
});
VN_OWN Val vn_t19430 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t19429, vn_t19430)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19432 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19433 = rt_int((int64_t)1LL);
rt_sub(vn_t19432, vn_t19433);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19434 = rt_retain(v_4907);
VN_OWN Val vn_t19435 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19434, vn_t19435)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19436 = ({
VN_OWN Val vn_t19438 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19438, 223));
});
VN_OWN Val vn_t19437 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19436, vn_t19437)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19439 = ({
VN_OWN Val vn_t19441 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19441, 224));
});
VN_OWN Val vn_t19440 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t19439, vn_t19440)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4905);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19442 = ({
VN_OWN Val vn_t19444 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19444, 223));
});
VN_OWN Val vn_t19443 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19442, vn_t19443)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19445 = ({
VN_OWN Val vn_t19447 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19447, 224));
});
VN_OWN Val vn_t19446 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t19445, vn_t19446)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19448 = ({
VN_OWN Val vn_t19450 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19450, 224));
});
VN_OWN Val vn_t19449 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t19448, vn_t19449)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19451 = ({
VN_OWN Val vn_t19453 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19453, 224));
});
VN_OWN Val vn_t19452 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t19451, vn_t19452)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4904);
Val vn_ta_1 = ({
VN_OWN Val vn_t19454 = rt_retain(v_4905);
VN_OWN Val vn_t19455 = rt_int((int64_t)1LL);
rt_add(vn_t19454, vn_t19455);
});
Val vn_ta_2 = rt_retain(v_4906);
Val vn_ta_3 = ({
VN_OWN Val vn_t19456 = rt_retain(v_4907);
VN_OWN Val vn_t19457 = rt_int((int64_t)1LL);
rt_add(vn_t19456, vn_t19457);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19458 = ({
VN_OWN Val vn_t19460 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19460, 223));
});
VN_OWN Val vn_t19459 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19458, vn_t19459)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19461 = ({
VN_OWN Val vn_t19463 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19463, 224));
});
VN_OWN Val vn_t19462 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t19461, vn_t19462)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19464 = ({
VN_OWN Val vn_t19466 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19466, 224));
});
VN_OWN Val vn_t19465 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t19464, vn_t19465)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19467 = ({
VN_OWN Val vn_t19469 = rt_retain(v_4908);
rt_retain(rt_rec_get(vn_t19469, 224));
});
VN_OWN Val vn_t19468 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t19467, vn_t19468)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4904);
Val vn_ta_1 = ({
VN_OWN Val vn_t19470 = rt_retain(v_4905);
VN_OWN Val vn_t19471 = rt_int((int64_t)1LL);
rt_add(vn_t19470, vn_t19471);
});
Val vn_ta_2 = rt_retain(v_4906);
Val vn_ta_3 = ({
VN_OWN Val vn_t19472 = rt_retain(v_4907);
VN_OWN Val vn_t19473 = rt_int((int64_t)1LL);
rt_sub(vn_t19472, vn_t19473);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_4904);
Val vn_ta_1 = ({
VN_OWN Val vn_t19474 = rt_retain(v_4905);
VN_OWN Val vn_t19475 = rt_int((int64_t)1LL);
rt_add(vn_t19474, vn_t19475);
});
Val vn_ta_2 = rt_retain(v_4906);
Val vn_ta_3 = rt_retain(v_4907);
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
if (!vn_t19404) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_860_parseClass(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19476 = rt_retain(args[0]);
VN_OWN Val vn_t19477 = rt_retain(args[1]);
int vn_t19478 = 0;
if (!vn_t19478) {
VN_OWN Val v_4909 = rt_retain(vn_t19476);
VN_OWN Val v_4910 = rt_retain(vn_t19477);
vn_t19478 = 1;
{
{ VN_OWN Val v_4911 = ({
VN_OWN Val vn_t19479 = rt_str_new("class", 5);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t19479});
});
{ VN_OWN Val v_4912 = ({
VN_OWN Val vn_t19480 = rt_retain(g_ctor_0);
rt_array_new(vn_t19480);
});
{ VN_OWN Val v_4913 = ({
VN_OWN Val vn_t19481 = rt_retain(g_ctor_0);
rt_call_top(fn_858_findClassParentArrowIdx, 1, (Val[]){vn_t19481});
});
{ VN_OWN Val v_4914 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19482 = rt_retain(v_4913);
VN_OWN Val vn_t19483 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t19482, vn_t19483)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4915 = ({
VN_OWN Val vn_t19484 = rt_retain(v_4912);
rt_call_top(fn_817_parseConstraintList, 1, (Val[]){vn_t19484});
});
({
VN_OWN Val vn_t19485 = rt_str_new("=>", 2);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19485});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4916 = ({
VN_OWN Val vn_t19486 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t19486});
});
{ VN_OWN Val v_4917 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19487 = rt_str_new("(", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19487});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19488 = rt_str_new("(", 1);
VN_OWN Val vn_t19489 = rt_str_new(")", 1);
rt_call_top(fn_798_skipBalancedFromCurrent, 2, (Val[]){vn_t19488, vn_t19489});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4918 = ({
VN_OWN Val vn_t19490 = rt_retain(g_ctor_0);
rt_array_new(vn_t19490);
});
{ VN_OWN Val v_4919 = ({
VN_OWN Val vn_t19491 = rt_retain(v_4918);
rt_call_top(fn_856_parseClassParams, 1, (Val[]){vn_t19491});
});
{ VN_OWN Val v_4920 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19492 = ({
VN_OWN Val vn_t19494 = rt_retain(v_4918);
rt_array_length(vn_t19494);
});
VN_OWN Val vn_t19493 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t19492, vn_t19493)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19495 = rt_str_new("class declarations require exactly one type parameter", 53);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19495});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4921 = ({
VN_OWN Val vn_t19496 = rt_str_new("where", 5);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t19496});
});
{ VN_OWN Val v_4922 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19497 = ({
VN_OWN Val vn_t19500 = ({
VN_OWN Val vn_t19499 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19499});
});
rt_retain(rt_rec_get(vn_t19500, 223));
});
VN_OWN Val vn_t19498 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19497, vn_t19498)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19501 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19501});
})) : (({
VN_OWN Val vn_t19502 = rt_str_new("expected newline after class header", 35);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19502});
}));
});
{ VN_OWN Val v_4923 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19503 = ({
VN_OWN Val vn_t19506 = ({
VN_OWN Val vn_t19505 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19505});
});
rt_retain(rt_rec_get(vn_t19506, 223));
});
VN_OWN Val vn_t19504 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t19503, vn_t19504)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19507 = rt_str_new("expected indented method declarations after 'where'", 51);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19507});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4924 = ({
VN_OWN Val vn_t19508 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19508});
});
{ VN_OWN Val v_4925 = ({
VN_OWN Val vn_t19509 = rt_retain(g_ctor_0);
rt_array_new(vn_t19509);
});
{ VN_OWN Val v_4926 = ({
VN_OWN Val vn_t19510 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t19510});
});
{ VN_OWN Val v_4927 = ({
VN_OWN Val vn_t19511 = rt_retain(v_4925);
rt_call_top(fn_857_parseClassMethods, 1, (Val[]){vn_t19511});
});
{ VN_OWN Val v_4928 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19512 = ({
VN_OWN Val vn_t19515 = ({
VN_OWN Val vn_t19514 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19514});
});
rt_retain(rt_rec_get(vn_t19515, 223));
});
VN_OWN Val vn_t19513 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19512, vn_t19513)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19516 = rt_str_new("unterminated class declaration", 30);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19516});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4929 = ({
VN_OWN Val vn_t19517 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19517});
});
vn_result = ({
VN_OWN Val vn_t19518 = rt_retain(g_ctor_88);
VN_OWN Val vn_t19519 = rt_retain(v_4916);
VN_OWN Val vn_t19520 = rt_retain(v_4918);
VN_OWN Val vn_t19521 = rt_retain(v_4912);
VN_OWN Val vn_t19522 = rt_retain(v_4925);
VN_OWN Val vn_t19523 = rt_retain(v_4909);
VN_OWN Val vn_t19524 = rt_retain(v_4910);
rt_alloc_rec(7, (const uint32_t[]){7, 63, 155, 193, 196, 179, 212}, (const Val[]){vn_t19518, vn_t19519, vn_t19520, vn_t19521, vn_t19522, vn_t19523, vn_t19524});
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
if (!vn_t19478) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_861_parseInstanceMethods(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19525 = rt_retain(args[0]);
int vn_t19526 = 0;
if (!vn_t19526) {
VN_OWN Val v_4930 = rt_retain(vn_t19525);
vn_t19526 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19527 = ({
VN_OWN Val vn_t19530 = ({
VN_OWN Val vn_t19529 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19529});
});
rt_retain(rt_rec_get(vn_t19530, 223));
});
VN_OWN Val vn_t19528 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19527, vn_t19528)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19531 = ({
VN_OWN Val vn_t19534 = ({
VN_OWN Val vn_t19533 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19533});
});
rt_retain(rt_rec_get(vn_t19534, 223));
});
VN_OWN Val vn_t19532 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19531, vn_t19532)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19535 = rt_str_new("unterminated instance declaration", 33);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t19535});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4931 = ({
VN_OWN Val vn_t19537 = ({
VN_OWN Val vn_t19536 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19536});
});
rt_retain(rt_rec_get(vn_t19537, 225));
});
{ VN_OWN Val v_4932 = ({
VN_OWN Val vn_t19538 = rt_retain(g_ctor_0);
rt_call_top(fn_870_parseDeclName, 1, (Val[]){vn_t19538});
});
{ VN_OWN Val v_4933 = ({
VN_OWN Val vn_t19539 = rt_retain(g_ctor_0);
rt_array_new(vn_t19539);
});
{ VN_OWN Val v_4934 = ({
VN_OWN Val vn_t19540 = rt_retain(v_4933);
rt_call_top(fn_898_parseClausePats, 1, (Val[]){vn_t19540});
});
{ VN_OWN Val v_4935 = ({
VN_OWN Val vn_t19541 = rt_str_new("=", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19541});
});
{ VN_OWN Val v_4936 = ({
VN_OWN Val vn_t19542 = rt_retain(g_ctor_0);
rt_call_top(fn_776_parseRhs, 1, (Val[]){vn_t19542});
});
{ VN_OWN Val v_4937 = ({
VN_OWN Val vn_t19543 = rt_retain(v_4930);
VN_OWN Val vn_t19544 = ({
VN_OWN Val vn_t19545 = rt_retain(v_4932);
VN_OWN Val vn_t19546 = rt_retain(v_4933);
VN_OWN Val vn_t19547 = rt_retain(v_4936);
VN_OWN Val vn_t19548 = rt_retain(v_4931);
rt_alloc_rec(4, (const uint32_t[]){202, 204, 205, 211}, (const Val[]){vn_t19545, vn_t19546, vn_t19547, vn_t19548});
});
(rt_array_push(vn_t19543, vn_t19544), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4938 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19549 = ({
VN_OWN Val vn_t19552 = ({
VN_OWN Val vn_t19551 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19551});
});
rt_retain(rt_rec_get(vn_t19552, 223));
});
VN_OWN Val vn_t19550 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19549, vn_t19550)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19553 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19553});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4939 = ({
VN_OWN Val vn_t19554 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t19554});
});
Val vn_ta_0 = rt_retain(v_4930);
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
if (!vn_t19526) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_862_parseInstance(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19555 = rt_retain(args[0]);
VN_OWN Val vn_t19556 = rt_retain(args[1]);
int vn_t19557 = 0;
if (!vn_t19557) {
VN_OWN Val v_4940 = rt_retain(vn_t19555);
VN_OWN Val v_4941 = rt_retain(vn_t19556);
vn_t19557 = 1;
{
{ VN_OWN Val v_4942 = ({
VN_OWN Val vn_t19558 = rt_str_new("instance", 8);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t19558});
});
{ VN_OWN Val v_4943 = ({
VN_OWN Val vn_t19559 = rt_retain(g_ctor_0);
rt_call_top(fn_736_parseQualifiedName, 1, (Val[]){vn_t19559});
});
{ VN_OWN Val v_4944 = ({
VN_OWN Val vn_t19560 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t19560});
});
{ VN_OWN Val v_4945 = ({
VN_OWN Val vn_t19561 = rt_str_new("where", 5);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t19561});
});
{ VN_OWN Val v_4946 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19562 = ({
VN_OWN Val vn_t19565 = ({
VN_OWN Val vn_t19564 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19564});
});
rt_retain(rt_rec_get(vn_t19565, 223));
});
VN_OWN Val vn_t19563 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19562, vn_t19563)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19566 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19566});
})) : (({
VN_OWN Val vn_t19567 = rt_str_new("expected newline after instance header", 38);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19567});
}));
});
{ VN_OWN Val v_4947 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19568 = ({
VN_OWN Val vn_t19571 = ({
VN_OWN Val vn_t19570 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19570});
});
rt_retain(rt_rec_get(vn_t19571, 223));
});
VN_OWN Val vn_t19569 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t19568, vn_t19569)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19572 = rt_str_new("expected indented method definitions after 'where'", 50);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19572});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4948 = ({
VN_OWN Val vn_t19573 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19573});
});
{ VN_OWN Val v_4949 = ({
VN_OWN Val vn_t19574 = rt_retain(g_ctor_0);
rt_array_new(vn_t19574);
});
{ VN_OWN Val v_4950 = ({
VN_OWN Val vn_t19575 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t19575});
});
{ VN_OWN Val v_4951 = ({
VN_OWN Val vn_t19576 = rt_retain(v_4949);
rt_call_top(fn_861_parseInstanceMethods, 1, (Val[]){vn_t19576});
});
{ VN_OWN Val v_4952 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19577 = ({
VN_OWN Val vn_t19580 = ({
VN_OWN Val vn_t19579 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19579});
});
rt_retain(rt_rec_get(vn_t19580, 223));
});
VN_OWN Val vn_t19578 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19577, vn_t19578)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19581 = rt_str_new("unterminated instance declaration", 33);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19581});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4953 = ({
VN_OWN Val vn_t19582 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19582});
});
vn_result = ({
VN_OWN Val vn_t19583 = rt_retain(g_ctor_89);
VN_OWN Val vn_t19584 = rt_retain(v_4943);
VN_OWN Val vn_t19585 = rt_retain(v_4944);
VN_OWN Val vn_t19586 = rt_retain(v_4949);
VN_OWN Val vn_t19587 = rt_retain(v_4940);
VN_OWN Val vn_t19588 = rt_retain(v_4941);
rt_alloc_rec(6, (const uint32_t[]){7, 209, 210, 196, 179, 212}, (const Val[]){vn_t19583, vn_t19584, vn_t19585, vn_t19586, vn_t19587, vn_t19588});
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
if (!vn_t19557) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_863_parseRecordDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19589 = rt_retain(args[0]);
VN_OWN Val vn_t19590 = rt_retain(args[1]);
int vn_t19591 = 0;
if (!vn_t19591) {
VN_OWN Val v_4954 = rt_retain(vn_t19589);
VN_OWN Val v_4955 = rt_retain(vn_t19590);
vn_t19591 = 1;
{
{ VN_OWN Val v_4956 = ({
VN_OWN Val vn_t19592 = rt_str_new("record", 6);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t19592});
});
{ VN_OWN Val v_4957 = ({
VN_OWN Val vn_t19593 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t19593});
});
{ VN_OWN Val v_4958 = ({
VN_OWN Val vn_t19594 = rt_retain(g_ctor_0);
rt_array_new(vn_t19594);
});
{ VN_OWN Val v_4959 = ({
VN_OWN Val vn_t19595 = rt_retain(v_4958);
rt_call_top(fn_864_parseRecordHeader, 1, (Val[]){vn_t19595});
});
{ VN_OWN Val v_4960 = ({
VN_OWN Val vn_t19596 = rt_str_new("where", 5);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t19596});
});
{ VN_OWN Val v_4961 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19597 = ({
VN_OWN Val vn_t19600 = ({
VN_OWN Val vn_t19599 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19599});
});
rt_retain(rt_rec_get(vn_t19600, 223));
});
VN_OWN Val vn_t19598 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19597, vn_t19598)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19601 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19601});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4962 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19602 = ({
VN_OWN Val vn_t19605 = ({
VN_OWN Val vn_t19604 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19604});
});
rt_retain(rt_rec_get(vn_t19605, 223));
});
VN_OWN Val vn_t19603 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t19602, vn_t19603)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19606 = rt_str_new("expected indented field block after 'where'", 43);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19606});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4963 = ({
VN_OWN Val vn_t19607 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19607});
});
{ VN_OWN Val v_4964 = ({
VN_OWN Val vn_t19608 = rt_retain(g_ctor_0);
rt_array_new(vn_t19608);
});
{ VN_OWN Val v_4965 = ({
VN_OWN Val vn_t19609 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t19609});
});
{ VN_OWN Val v_4966 = ({
VN_OWN Val vn_t19610 = rt_retain(v_4964);
rt_call_top(fn_866_parseRecordFieldsDecl, 1, (Val[]){vn_t19610});
});
{ VN_OWN Val v_4967 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19611 = ({
VN_OWN Val vn_t19614 = ({
VN_OWN Val vn_t19613 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19613});
});
rt_retain(rt_rec_get(vn_t19614, 223));
});
VN_OWN Val vn_t19612 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19611, vn_t19612)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19615 = rt_str_new("unterminated record declaration", 31);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19615});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4968 = ({
VN_OWN Val vn_t19616 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19616});
});
vn_result = ({
VN_OWN Val vn_t19617 = rt_retain(g_ctor_83);
VN_OWN Val vn_t19618 = rt_retain(v_4957);
VN_OWN Val vn_t19619 = rt_retain(v_4958);
VN_OWN Val vn_t19620 = rt_retain(v_4964);
VN_OWN Val vn_t19621 = rt_retain(v_4954);
VN_OWN Val vn_t19622 = rt_retain(v_4955);
rt_alloc_rec(6, (const uint32_t[]){7, 63, 155, 53, 179, 212}, (const Val[]){vn_t19617, vn_t19618, vn_t19619, vn_t19620, vn_t19621, vn_t19622});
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
if (!vn_t19591) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_864_parseRecordHeader(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19623 = rt_retain(args[0]);
int vn_t19624 = 0;
if (!vn_t19624) {
VN_OWN Val v_4969 = rt_retain(vn_t19623);
vn_t19624 = 1;
{
{ VN_OWN Val v_4970 = ({
VN_OWN Val vn_t19625 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19625});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19626 = rt_str_new("where", 5);
rt_call_top(fn_718_isKw, 1, (Val[]){vn_t19626});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19627 = ({
VN_OWN Val vn_t19629 = rt_retain(v_4970);
rt_retain(rt_rec_get(vn_t19629, 223));
});
VN_OWN Val vn_t19628 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19627, vn_t19628)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19630 = ({
VN_OWN Val vn_t19632 = rt_retain(v_4970);
rt_retain(rt_rec_get(vn_t19632, 223));
});
VN_OWN Val vn_t19631 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19630, vn_t19631)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19633 = rt_str_new("(", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19633});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4971 = ({
VN_OWN Val vn_t19634 = rt_str_new("(", 1);
VN_OWN Val vn_t19635 = rt_str_new(")", 1);
rt_call_top(fn_833_findMatchingClose, 2, (Val[]){vn_t19634, vn_t19635});
});
{ VN_OWN Val v_4972 = ({
VN_OWN Val vn_t19636 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19637 = ({
VN_OWN Val vn_t19638 = ({
VN_OWN Val vn_t19640 = rt_retain(v_4971);
VN_OWN Val vn_t19641 = rt_int((int64_t)0LL);
rt_array_get(vn_t19640, vn_t19641);
});
VN_OWN Val vn_t19639 = rt_int((int64_t)1LL);
rt_add(vn_t19638, vn_t19639);
});
rt_call_top(fn_709_pset, 2, (Val[]){vn_t19636, vn_t19637});
});
Val vn_ta_0 = rt_retain(v_4969);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19642 = rt_str_new("{", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19642});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4973 = ({
VN_OWN Val vn_t19643 = rt_str_new("{", 1);
VN_OWN Val vn_t19644 = rt_str_new("}", 1);
rt_call_top(fn_833_findMatchingClose, 2, (Val[]){vn_t19643, vn_t19644});
});
{ VN_OWN Val v_4974 = ({
VN_OWN Val vn_t19645 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19646 = ({
VN_OWN Val vn_t19647 = ({
VN_OWN Val vn_t19649 = rt_retain(v_4973);
VN_OWN Val vn_t19650 = rt_int((int64_t)0LL);
rt_array_get(vn_t19649, vn_t19650);
});
VN_OWN Val vn_t19648 = rt_int((int64_t)1LL);
rt_add(vn_t19647, vn_t19648);
});
rt_call_top(fn_709_pset, 2, (Val[]){vn_t19645, vn_t19646});
});
Val vn_ta_0 = rt_retain(v_4969);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19651 = ({
VN_OWN Val vn_t19653 = rt_retain(v_4970);
rt_retain(rt_rec_get(vn_t19653, 223));
});
VN_OWN Val vn_t19652 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19651, vn_t19652)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4975 = ({
VN_OWN Val vn_t19654 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19654});
});
{ VN_OWN Val v_4976 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19655 = ({
VN_OWN Val vn_t19656 = rt_retain(v_4970);
rt_retain(rt_rec_get(vn_t19656, 224));
});
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t19655});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19657 = rt_retain(v_4969);
VN_OWN Val vn_t19658 = ({
VN_OWN Val vn_t19659 = rt_retain(v_4970);
rt_retain(rt_rec_get(vn_t19659, 224));
});
(rt_array_push(vn_t19657, vn_t19658), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4969);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t19660 = ({
VN_OWN Val vn_t19661 = rt_str_new("unexpected token in record header: ", 35);
VN_OWN Val vn_t19662 = ({
VN_OWN Val vn_t19663 = rt_retain(v_4970);
rt_call_top(fn_716_describeTok, 1, (Val[]){vn_t19663});
});
rt_str_concat(vn_t19661, vn_t19662);
});
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t19660});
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
if (!vn_t19624) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_866_parseRecordFieldsDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19664 = rt_retain(args[0]);
int vn_t19665 = 0;
if (!vn_t19665) {
VN_OWN Val v_4981 = rt_retain(vn_t19664);
vn_t19665 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19666 = ({
VN_OWN Val vn_t19669 = ({
VN_OWN Val vn_t19668 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19668});
});
rt_retain(rt_rec_get(vn_t19669, 223));
});
VN_OWN Val vn_t19667 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19666, vn_t19667)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19670 = ({
VN_OWN Val vn_t19673 = ({
VN_OWN Val vn_t19672 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19672});
});
rt_retain(rt_rec_get(vn_t19673, 223));
});
VN_OWN Val vn_t19671 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19670, vn_t19671)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19674 = rt_str_new("unterminated record declaration", 31);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t19674});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4982 = ({
VN_OWN Val vn_t19676 = ({
VN_OWN Val vn_t19675 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19675});
});
rt_retain(rt_rec_get(vn_t19676, 225));
});
{ VN_OWN Val v_4983 = ({
VN_OWN Val vn_t19677 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t19677});
});
{ VN_OWN Val v_4984 = ({
VN_OWN Val vn_t19678 = rt_str_new(":", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19678});
});
{ VN_OWN Val v_4985 = ({
VN_OWN Val vn_t19679 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t19679});
});
{ VN_OWN Val v_4986 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19680 = ({
VN_OWN Val vn_t19683 = ({
VN_OWN Val vn_t19682 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19682});
});
rt_retain(rt_rec_get(vn_t19683, 223));
});
VN_OWN Val vn_t19681 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19680, vn_t19681)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19684 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19684});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4987 = ({
VN_OWN Val vn_t19685 = rt_retain(v_4981);
VN_OWN Val vn_t19686 = ({
VN_OWN Val vn_t19687 = rt_retain(v_4983);
VN_OWN Val vn_t19688 = rt_retain(v_4985);
VN_OWN Val vn_t19689 = rt_retain(v_4982);
rt_alloc_rec(3, (const uint32_t[]){88, 89, 232}, (const Val[]){vn_t19687, vn_t19688, vn_t19689});
});
(rt_array_push(vn_t19685, vn_t19686), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4988 = ({
VN_OWN Val vn_t19690 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t19690});
});
Val vn_ta_0 = rt_retain(v_4981);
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
if (!vn_t19665) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_867_parseImport(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19691 = rt_retain(args[0]);
VN_OWN Val vn_t19692 = rt_retain(args[1]);
int vn_t19693 = 0;
if (!vn_t19693) {
VN_OWN Val v_4989 = rt_retain(vn_t19691);
VN_OWN Val v_4990 = rt_retain(vn_t19692);
vn_t19693 = 1;
{
{ VN_OWN Val v_4991 = ({
VN_OWN Val vn_t19694 = rt_str_new("import", 6);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t19694});
});
{ VN_OWN Val v_4992 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19695 = ({
VN_OWN Val vn_t19697 = rt_str_new("qualified", 9);
rt_call_top(fn_720_acceptKw, 1, (Val[]){vn_t19697});
});
VN_OWN Val vn_t19696 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19695, vn_t19696)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4993 = ({
VN_OWN Val vn_t19698 = rt_retain(g_ctor_0);
rt_call_top(fn_736_parseQualifiedName, 1, (Val[]){vn_t19698});
});
{ VN_OWN Val v_4994 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19699 = ({
VN_OWN Val vn_t19701 = rt_str_new("as", 2);
rt_call_top(fn_720_acceptKw, 1, (Val[]){vn_t19701});
});
VN_OWN Val vn_t19700 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19699, vn_t19700)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19702 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t19702});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_4995 = ({
VN_OWN Val vn_t19703 = rt_retain(g_ctor_0);
rt_array_new(vn_t19703);
});
{ VN_OWN Val v_4996 = ({
VN_OWN Val vn_t19704 = rt_retain(g_ctor_0);
rt_array_new(vn_t19704);
});
{ VN_OWN Val v_4997 = ({
VN_OWN Val vn_t19705 = rt_retain(v_4996);
VN_OWN Val vn_t19706 = rt_int((int64_t)0LL);
(rt_array_push(vn_t19705, vn_t19706), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4998 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19707 = ({
VN_OWN Val vn_t19709 = rt_str_new("(", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t19709});
});
VN_OWN Val vn_t19708 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19707, vn_t19708)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4999 = ({
VN_OWN Val vn_t19710 = rt_retain(v_4996);
VN_OWN Val vn_t19711 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19712 = rt_int((int64_t)1LL);
(rt_array_set(vn_t19710, vn_t19711, vn_t19712), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5000 = ({
VN_OWN Val vn_t19713 = rt_retain(v_4995);
rt_call_top(fn_868_parseImportItems, 1, (Val[]){vn_t19713});
});
({
VN_OWN Val vn_t19714 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19714});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5001 = ({
VN_OWN Val vn_t19715 = rt_retain(g_ctor_0);
rt_call_top(fn_725_expectNewlineOpt, 1, (Val[]){vn_t19715});
});
vn_result = ({
VN_OWN Val vn_t19716 = rt_retain(g_ctor_81);
VN_OWN Val vn_t19717 = rt_retain(v_4993);
VN_OWN Val vn_t19718 = rt_retain(v_4994);
VN_OWN Val vn_t19719 = rt_retain(v_4992);
VN_OWN Val vn_t19720 = ({
VN_OWN Val vn_t19721 = rt_retain(v_4996);
VN_OWN Val vn_t19722 = rt_int((int64_t)0LL);
rt_array_get(vn_t19721, vn_t19722);
});
VN_OWN Val vn_t19723 = rt_retain(v_4995);
VN_OWN Val vn_t19724 = rt_retain(v_4989);
VN_OWN Val vn_t19725 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19726 = rt_retain(v_4990);
rt_alloc_rec(9, (const uint32_t[]){7, 215, 216, 219, 217, 55, 179, 218, 212}, (const Val[]){vn_t19716, vn_t19717, vn_t19718, vn_t19719, vn_t19720, vn_t19723, vn_t19724, vn_t19725, vn_t19726});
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
if (!vn_t19693) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_868_parseImportItems(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19727 = rt_retain(args[0]);
int vn_t19728 = 0;
if (!vn_t19728) {
VN_OWN Val v_5002 = rt_retain(vn_t19727);
vn_t19728 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19729 = rt_str_new(")", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19729});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5003 = ({
VN_OWN Val vn_t19730 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t19730});
});
{ VN_OWN Val v_5004 = ({
VN_OWN Val vn_t19731 = rt_retain(g_ctor_0);
rt_array_new(vn_t19731);
});
{ VN_OWN Val v_5005 = ({
VN_OWN Val vn_t19732 = rt_retain(v_5004);
VN_OWN Val vn_t19733 = rt_int((int64_t)0LL);
(rt_array_push(vn_t19732, vn_t19733), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5006 = ({
VN_OWN Val vn_t19734 = rt_retain(g_ctor_0);
rt_array_new(vn_t19734);
});
{ VN_OWN Val v_5007 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19735 = ({
VN_OWN Val vn_t19737 = rt_str_new("(", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t19737});
});
VN_OWN Val vn_t19736 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19735, vn_t19736)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19738 = rt_str_new("..", 2);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19738});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5008 = ({
VN_OWN Val vn_t19739 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19739});
});
({
VN_OWN Val v_5009 = ({
VN_OWN Val vn_t19740 = rt_retain(v_5004);
VN_OWN Val vn_t19741 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19742 = rt_int((int64_t)1LL);
(rt_array_set(vn_t19740, vn_t19741, vn_t19742), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t19743 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19743});
});
});
})) : (({
VN_OWN Val v_5010 = ({
VN_OWN Val vn_t19744 = rt_retain(v_5004);
VN_OWN Val vn_t19745 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19746 = rt_int((int64_t)2LL);
(rt_array_set(vn_t19744, vn_t19745, vn_t19746), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5011 = ({
VN_OWN Val vn_t19747 = rt_retain(v_5006);
rt_call_top(fn_869_parseImportCtorList, 1, (Val[]){vn_t19747});
});
({
VN_OWN Val vn_t19748 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19748});
});
});
}));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5012 = ({
VN_OWN Val vn_t19749 = rt_retain(v_5002);
VN_OWN Val vn_t19750 = ({
VN_OWN Val vn_t19751 = rt_retain(v_5003);
VN_OWN Val vn_t19752 = ({
VN_OWN Val vn_t19753 = rt_retain(v_5004);
VN_OWN Val vn_t19754 = rt_int((int64_t)0LL);
rt_array_get(vn_t19753, vn_t19754);
});
VN_OWN Val vn_t19755 = rt_retain(v_5006);
rt_alloc_rec(3, (const uint32_t[]){25, 26, 27}, (const Val[]){vn_t19751, vn_t19752, vn_t19755});
});
(rt_array_push(vn_t19749, vn_t19750), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19756 = ({
VN_OWN Val vn_t19758 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t19758});
});
VN_OWN Val vn_t19757 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19756, vn_t19757)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5002);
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
if (!vn_t19728) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_869_parseImportCtorList(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19759 = rt_retain(args[0]);
int vn_t19760 = 0;
if (!vn_t19760) {
VN_OWN Val v_5013 = rt_retain(vn_t19759);
vn_t19760 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19761 = rt_str_new(")", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19761});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5014 = ({
VN_OWN Val vn_t19762 = rt_retain(v_5013);
VN_OWN Val vn_t19763 = ({
VN_OWN Val vn_t19764 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t19764});
});
(rt_array_push(vn_t19762, vn_t19763), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19765 = ({
VN_OWN Val vn_t19767 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t19767});
});
VN_OWN Val vn_t19766 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19765, vn_t19766)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5013);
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
if (!vn_t19760) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_870_parseDeclName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19768 = rt_retain(args[0]);
int vn_t19769 = 0;
if (!vn_t19769) {
if (rt_is_adt(vn_t19768) && rt_adt_tag(vn_t19768) == 0) {
vn_t19769 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19770 = rt_str_new("(", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19770});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5015 = ({
VN_OWN Val vn_t19771 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19771});
});
{ VN_OWN Val v_5016 = ({
VN_OWN Val vn_t19772 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19772});
});
{ VN_OWN Val v_5017 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19773 = ({
VN_OWN Val vn_t19775 = rt_retain(v_5016);
rt_retain(rt_rec_get(vn_t19775, 223));
});
VN_OWN Val vn_t19774 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_ne(vn_t19773, vn_t19774)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19776 = rt_str_new("expected operator name in parentheses", 37);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19776});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5018 = ({
VN_OWN Val vn_t19777 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19777});
});
{ VN_OWN Val v_5019 = ({
VN_OWN Val vn_t19778 = rt_str_new(")", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19778});
});
vn_result = ({
VN_OWN Val vn_t19779 = rt_retain(v_5016);
rt_retain(rt_rec_get(vn_t19779, 224));
});
goto vn_loop_done;

}

}

}

}

}

} else {
{
VN_OWN Val vn_t19780 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_723_expectIdent, 1, (Val[]){vn_t19780});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t19769) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_871_parseFixityDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19781 = rt_retain(args[0]);
VN_OWN Val vn_t19782 = rt_retain(args[1]);
VN_OWN Val vn_t19783 = rt_retain(args[2]);
int vn_t19784 = 0;
if (!vn_t19784) {
VN_OWN Val v_5020 = rt_retain(vn_t19781);
VN_OWN Val v_5021 = rt_retain(vn_t19782);
VN_OWN Val v_5022 = rt_retain(vn_t19783);
vn_t19784 = 1;
{
{ VN_OWN Val v_5023 = ({
VN_OWN Val vn_t19785 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19785});
});
{ VN_OWN Val v_5024 = ({
VN_OWN Val vn_t19786 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19786});
});
{ VN_OWN Val v_5025 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19787 = ({
VN_OWN Val vn_t19789 = rt_retain(v_5024);
rt_retain(rt_rec_get(vn_t19789, 223));
});
VN_OWN Val vn_t19788 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_ne(vn_t19787, vn_t19788)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19790 = rt_str_new("expected precedence in fixity declaration", 41);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19790});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5026 = ({
VN_OWN Val vn_t19791 = rt_retain(v_5024);
rt_retain(rt_rec_get(vn_t19791, 224));
});
{ VN_OWN Val v_5027 = ({
VN_OWN Val vn_t19792 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19792});
});
{ VN_OWN Val v_5028 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19793 = rt_retain(v_5022);
VN_OWN Val vn_t19794 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t19793, vn_t19794)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19795 = rt_retain(v_5022);
VN_OWN Val vn_t19796 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t19795, vn_t19796)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)2LL));
}));
});
{ VN_OWN Val v_5029 = ({
VN_OWN Val vn_t19797 = ({
VN_OWN Val vn_t19799 = rt_retain(v_5026);
VN_OWN Val vn_t19800 = rt_int((int64_t)4LL);
rt_mul(vn_t19799, vn_t19800);
});
VN_OWN Val vn_t19798 = rt_retain(v_5028);
rt_add(vn_t19797, vn_t19798);
});
{ VN_OWN Val v_5030 = ({
VN_OWN Val vn_t19801 = rt_retain(g_ctor_0);
rt_array_new(vn_t19801);
});
{ VN_OWN Val v_5031 = ({
VN_OWN Val vn_t19802 = rt_retain(v_5030);
VN_OWN Val vn_t19803 = rt_retain(v_5029);
rt_call_top(fn_872_parseFixityOpList, 2, (Val[]){vn_t19802, vn_t19803});
});
{ VN_OWN Val v_5032 = ({
VN_OWN Val vn_t19804 = rt_retain(g_ctor_0);
rt_call_top(fn_725_expectNewlineOpt, 1, (Val[]){vn_t19804});
});
vn_result = ({
VN_OWN Val vn_t19805 = rt_retain(g_ctor_87);
VN_OWN Val vn_t19806 = ({
VN_OWN Val vn_t19807 = rt_retain(v_5030);
VN_OWN Val vn_t19808 = rt_int((int64_t)0LL);
rt_array_get(vn_t19807, vn_t19808);
});
VN_OWN Val vn_t19809 = rt_retain(v_5030);
VN_OWN Val vn_t19810 = rt_retain(v_5026);
VN_OWN Val vn_t19811 = rt_retain(v_5028);
VN_OWN Val vn_t19812 = rt_retain(v_5020);
VN_OWN Val vn_t19813 = rt_retain(v_5021);
rt_alloc_rec(7, (const uint32_t[]){7, 63, 90, 234, 235, 179, 212}, (const Val[]){vn_t19805, vn_t19806, vn_t19809, vn_t19810, vn_t19811, vn_t19812, vn_t19813});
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
if (!vn_t19784) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_872_parseFixityOpList(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19814 = rt_retain(args[0]);
VN_OWN Val vn_t19815 = rt_retain(args[1]);
int vn_t19816 = 0;
if (!vn_t19816) {
VN_OWN Val v_5033 = rt_retain(vn_t19814);
VN_OWN Val v_5034 = rt_retain(vn_t19815);
vn_t19816 = 1;
{
{ VN_OWN Val v_5035 = ({
VN_OWN Val vn_t19817 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19817});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19818 = ({
VN_OWN Val vn_t19820 = rt_retain(v_5035);
rt_retain(rt_rec_get(vn_t19820, 223));
});
VN_OWN Val vn_t19819 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19818, vn_t19819)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19821 = ({
VN_OWN Val vn_t19823 = rt_retain(v_5035);
rt_retain(rt_rec_get(vn_t19823, 223));
});
VN_OWN Val vn_t19822 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19821, vn_t19822)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5036 = ({
VN_OWN Val vn_t19824 = rt_retain(v_5033);
VN_OWN Val vn_t19825 = ({
VN_OWN Val vn_t19826 = rt_retain(v_5035);
rt_retain(rt_rec_get(vn_t19826, 224));
});
(rt_array_push(vn_t19824, vn_t19825), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5037 = ({
VN_OWN Val vn_t19827 = get_25_gFixities();
VN_OWN Val vn_t19828 = ({
VN_OWN Val vn_t19829 = rt_retain(v_5035);
rt_retain(rt_rec_get(vn_t19829, 224));
});
VN_OWN Val vn_t19830 = rt_retain(v_5034);
(rt_map_set(vn_t19827, vn_t19828, vn_t19830), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5038 = ({
VN_OWN Val vn_t19831 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19831});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19832 = ({
VN_OWN Val vn_t19834 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t19834});
});
VN_OWN Val vn_t19833 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19832, vn_t19833)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5033);
Val vn_ta_1 = rt_retain(v_5034);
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
VN_OWN Val vn_t19835 = rt_str_new("expected operator name in fixity declaration", 44);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t19835});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t19816) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_873_parseHeaderTail(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19836 = rt_retain(args[0]);
VN_OWN Val vn_t19837 = rt_retain(args[1]);
VN_OWN Val vn_t19838 = rt_retain(args[2]);
int vn_t19839 = 0;
if (!vn_t19839) {
VN_OWN Val v_5039 = rt_retain(vn_t19836);
VN_OWN Val v_5040 = rt_retain(vn_t19837);
VN_OWN Val v_5041 = rt_retain(vn_t19838);
vn_t19839 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19840 = rt_str_new(":", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19840});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5042 = ({
VN_OWN Val vn_t19841 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19841});
});
{ VN_OWN Val v_5043 = ({
VN_OWN Val vn_t19842 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t19842});
});
{ VN_OWN Val v_5044 = ({
VN_OWN Val vn_t19843 = rt_retain(g_ctor_0);
rt_call_top(fn_725_expectNewlineOpt, 1, (Val[]){vn_t19843});
});
vn_result = ({
VN_OWN Val vn_t19844 = rt_retain(g_ctor_84);
VN_OWN Val vn_t19845 = rt_retain(v_5039);
VN_OWN Val vn_t19846 = rt_retain(v_5043);
VN_OWN Val vn_t19847 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19848 = rt_retain(v_5040);
VN_OWN Val vn_t19849 = rt_retain(v_5041);
rt_alloc_rec(6, (const uint32_t[]){7, 63, 136, 135, 179, 212}, (const Val[]){vn_t19844, vn_t19845, vn_t19846, vn_t19847, vn_t19848, vn_t19849});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_5045 = ({
VN_OWN Val vn_t19850 = rt_retain(g_ctor_0);
rt_array_new(vn_t19850);
});
{ VN_OWN Val v_5046 = ({
VN_OWN Val vn_t19851 = rt_retain(v_5045);
rt_call_top(fn_898_parseClausePats, 1, (Val[]){vn_t19851});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19852 = rt_str_new("|", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19852});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5047 = ({
VN_OWN Val vn_t19853 = rt_retain(g_ctor_0);
rt_array_new(vn_t19853);
});
{ VN_OWN Val v_5048 = ({
VN_OWN Val vn_t19854 = rt_retain(v_5047);
VN_OWN Val vn_t19855 = rt_int((int64_t)0LL);
rt_call_top(fn_874_parseGuardLines, 2, (Val[]){vn_t19854, vn_t19855});
});
{ VN_OWN Val v_5049 = ({
VN_OWN Val vn_t19856 = rt_retain(v_5047);
rt_call_top(fn_875_buildGuardedExpr, 1, (Val[]){vn_t19856});
});
vn_result = ({
VN_OWN Val vn_t19857 = rt_retain(g_ctor_85);
VN_OWN Val vn_t19858 = rt_retain(v_5039);
VN_OWN Val vn_t19859 = rt_retain(v_5045);
VN_OWN Val vn_t19860 = rt_retain(v_5049);
VN_OWN Val vn_t19861 = rt_retain(v_5040);
VN_OWN Val vn_t19862 = rt_retain(v_5041);
rt_alloc_rec(6, (const uint32_t[]){7, 63, 203, 8, 179, 212}, (const Val[]){vn_t19857, vn_t19858, vn_t19859, vn_t19860, vn_t19861, vn_t19862});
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
VN_OWN Val vn_t19863 = ({
VN_OWN Val vn_t19866 = ({
VN_OWN Val vn_t19865 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19865});
});
rt_retain(rt_rec_get(vn_t19866, 223));
});
VN_OWN Val vn_t19864 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19863, vn_t19864)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19867 = ({
VN_OWN Val vn_t19870 = ({
VN_OWN Val vn_t19869 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t19869});
});
rt_retain(rt_rec_get(vn_t19870, 223));
});
VN_OWN Val vn_t19868 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t19867, vn_t19868)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19871 = ({
VN_OWN Val vn_t19874 = ({
VN_OWN Val vn_t19873 = rt_int((int64_t)2LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t19873});
});
rt_retain(rt_rec_get(vn_t19874, 223));
});
VN_OWN Val vn_t19872 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19871, vn_t19872)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19875 = ({
VN_OWN Val vn_t19878 = ({
VN_OWN Val vn_t19877 = rt_int((int64_t)2LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t19877});
});
rt_retain(rt_rec_get(vn_t19878, 224));
});
VN_OWN Val vn_t19876 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t19875, vn_t19876)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5050 = ({
VN_OWN Val vn_t19879 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19879});
});
{ VN_OWN Val v_5051 = ({
VN_OWN Val vn_t19880 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19880});
});
{ VN_OWN Val v_5052 = ({
VN_OWN Val vn_t19881 = rt_retain(g_ctor_0);
rt_array_new(vn_t19881);
});
{ VN_OWN Val v_5053 = ({
VN_OWN Val vn_t19882 = rt_retain(v_5052);
VN_OWN Val vn_t19883 = rt_int((int64_t)1LL);
rt_call_top(fn_874_parseGuardLines, 2, (Val[]){vn_t19882, vn_t19883});
});
{ VN_OWN Val v_5054 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19884 = ({
VN_OWN Val vn_t19887 = ({
VN_OWN Val vn_t19886 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19886});
});
rt_retain(rt_rec_get(vn_t19887, 223));
});
VN_OWN Val vn_t19885 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19884, vn_t19885)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19888 = rt_str_new("unterminated guarded clause", 27);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t19888});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5055 = ({
VN_OWN Val vn_t19889 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19889});
});
{ VN_OWN Val v_5056 = ({
VN_OWN Val vn_t19890 = rt_retain(v_5052);
rt_call_top(fn_875_buildGuardedExpr, 1, (Val[]){vn_t19890});
});
vn_result = ({
VN_OWN Val vn_t19891 = rt_retain(g_ctor_85);
VN_OWN Val vn_t19892 = rt_retain(v_5039);
VN_OWN Val vn_t19893 = rt_retain(v_5045);
VN_OWN Val vn_t19894 = rt_retain(v_5056);
VN_OWN Val vn_t19895 = rt_retain(v_5040);
VN_OWN Val vn_t19896 = rt_retain(v_5041);
rt_alloc_rec(6, (const uint32_t[]){7, 63, 203, 8, 179, 212}, (const Val[]){vn_t19891, vn_t19892, vn_t19893, vn_t19894, vn_t19895, vn_t19896});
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
{ VN_OWN Val v_5057 = ({
VN_OWN Val vn_t19897 = rt_str_new("=", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19897});
});
{ VN_OWN Val v_5058 = ({
VN_OWN Val vn_t19898 = rt_retain(g_ctor_0);
rt_call_top(fn_776_parseRhs, 1, (Val[]){vn_t19898});
});
{ VN_OWN Val v_5059 = ({
VN_OWN Val vn_t19899 = rt_retain(v_5058);
rt_call_top(fn_777_parseClauseWhere, 1, (Val[]){vn_t19899});
});
vn_result = ({
VN_OWN Val vn_t19900 = rt_retain(g_ctor_85);
VN_OWN Val vn_t19901 = rt_retain(v_5039);
VN_OWN Val vn_t19902 = rt_retain(v_5045);
VN_OWN Val vn_t19903 = rt_retain(v_5059);
VN_OWN Val vn_t19904 = rt_retain(v_5040);
VN_OWN Val vn_t19905 = rt_retain(v_5041);
rt_alloc_rec(6, (const uint32_t[]){7, 63, 203, 8, 179, 212}, (const Val[]){vn_t19900, vn_t19901, vn_t19902, vn_t19903, vn_t19904, vn_t19905});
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
if (!vn_t19839) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_874_parseGuardLines(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19906 = rt_retain(args[0]);
VN_OWN Val vn_t19907 = rt_retain(args[1]);
int vn_t19908 = 0;
if (!vn_t19908) {
VN_OWN Val v_5060 = rt_retain(vn_t19906);
VN_OWN Val v_5061 = rt_retain(vn_t19907);
vn_t19908 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19909 = rt_str_new("|", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t19909});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5062 = ({
VN_OWN Val vn_t19910 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19910});
});
{ VN_OWN Val v_5063 = ({
VN_OWN Val vn_t19911 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t19911});
});
{ VN_OWN Val v_5064 = ({
VN_OWN Val vn_t19912 = rt_str_new("=", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t19912});
});
{ VN_OWN Val v_5065 = ({
VN_OWN Val vn_t19913 = rt_retain(g_ctor_0);
rt_call_top(fn_776_parseRhs, 1, (Val[]){vn_t19913});
});
{ VN_OWN Val v_5066 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19914 = ({
VN_OWN Val vn_t19916 = rt_retain(v_5063);
rt_retain(rt_rec_get(vn_t19916, 7));
});
VN_OWN Val vn_t19915 = rt_retain(g_ctor_30);
rt_retain(vn_bool(rt_eq(vn_t19914, vn_t19915)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19917 = ({
VN_OWN Val vn_t19919 = rt_retain(v_5063);
rt_retain(rt_rec_get(vn_t19919, 63));
});
VN_OWN Val vn_t19918 = rt_str_new("otherwise", 9);
rt_retain(vn_bool(rt_eq(vn_t19917, vn_t19918)));
})) : rt_retain(g_ctor_1);
});
{ VN_OWN Val v_5067 = ({
VN_OWN Val vn_t19920 = rt_retain(v_5060);
VN_OWN Val vn_t19921 = ({
VN_OWN Val vn_t19922 = rt_retain(v_5063);
VN_OWN Val vn_t19923 = rt_retain(v_5065);
VN_OWN Val vn_t19924 = rt_retain(v_5066);
rt_alloc_rec(3, (const uint32_t[]){236, 237, 238}, (const Val[]){vn_t19922, vn_t19923, vn_t19924});
});
(rt_array_push(vn_t19920, vn_t19921), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5068 = ({
VN_OWN Val vn_t19925 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t19925});
});
{ VN_OWN Val v_5069 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19926 = rt_retain(v_5061);
VN_OWN Val vn_t19927 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19926, vn_t19927)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19928 = ({
VN_OWN Val vn_t19931 = ({
VN_OWN Val vn_t19930 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19930});
});
rt_retain(rt_rec_get(vn_t19931, 223));
});
VN_OWN Val vn_t19929 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19928, vn_t19929)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19932 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t19932});
})) : (rt_int((int64_t)0LL));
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
if (!vn_t19908) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_875_buildGuardedExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19933 = rt_retain(args[0]);
int vn_t19934 = 0;
if (!vn_t19934) {
VN_OWN Val v_5070 = rt_retain(vn_t19933);
vn_t19934 = 1;
{
{
VN_OWN Val vn_t19935 = rt_retain(v_5070);
VN_OWN Val vn_t19936 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19937 = ({
VN_OWN Val vn_t19938 = rt_retain(v_5070);
rt_array_length(vn_t19938);
});
vn_result = rt_tail_make(fn_876_buildGuardedExprGo, 3, (Val[]){vn_t19935, vn_t19936, vn_t19937});
}
goto vn_loop_done;

}

}
if (!vn_t19934) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_876_buildGuardedExprGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19939 = rt_retain(args[0]);
VN_OWN Val vn_t19940 = rt_retain(args[1]);
VN_OWN Val vn_t19941 = rt_retain(args[2]);
int vn_t19942 = 0;
if (!vn_t19942) {
VN_OWN Val v_5071 = rt_retain(vn_t19939);
VN_OWN Val v_5072 = rt_retain(vn_t19940);
VN_OWN Val v_5073 = rt_retain(vn_t19941);
vn_t19942 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19943 = rt_retain(v_5072);
VN_OWN Val vn_t19944 = rt_retain(v_5073);
rt_retain(vn_bool(rt_ge(vn_t19943, vn_t19944)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5074 = ({
VN_OWN Val vn_t19945 = rt_retain(g_ctor_0);
rt_array_new(vn_t19945);
});
{ VN_OWN Val v_5075 = ({
VN_OWN Val vn_t19946 = rt_retain(v_5074);
VN_OWN Val vn_t19947 = ({
VN_OWN Val vn_t19948 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19949 = rt_str_new("guard clause failed", 19);
rt_alloc_rec(2, (const uint32_t[]){110, 111}, (const Val[]){vn_t19948, vn_t19949});
});
(rt_array_push(vn_t19946, vn_t19947), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5076 = ({
VN_OWN Val vn_t19950 = rt_retain(g_ctor_0);
rt_array_new(vn_t19950);
});
{ VN_OWN Val v_5077 = ({
VN_OWN Val vn_t19951 = rt_retain(v_5076);
VN_OWN Val vn_t19952 = ({
VN_OWN Val vn_t19953 = rt_retain(g_ctor_29);
VN_OWN Val vn_t19954 = rt_retain(v_5074);
rt_alloc_rec(2, (const uint32_t[]){7, 97}, (const Val[]){vn_t19953, vn_t19954});
});
(rt_array_push(vn_t19951, vn_t19952), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t19955 = rt_retain(g_ctor_31);
VN_OWN Val vn_t19956 = ({
VN_OWN Val vn_t19957 = rt_retain(g_ctor_30);
VN_OWN Val vn_t19958 = rt_str_new("__vn_panic", 10);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t19957, vn_t19958});
});
VN_OWN Val vn_t19959 = rt_retain(v_5076);
rt_alloc_rec(3, (const uint32_t[]){7, 72, 43}, (const Val[]){vn_t19955, vn_t19956, vn_t19959});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_5078 = ({
VN_OWN Val vn_t19960 = rt_retain(v_5071);
VN_OWN Val vn_t19961 = rt_retain(v_5072);
rt_array_get(vn_t19960, vn_t19961);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19962 = rt_retain(v_5078);
rt_retain(rt_rec_get(vn_t19962, 238));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19963 = rt_retain(v_5078);
rt_retain(rt_rec_get(vn_t19963, 237));
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t19964 = rt_retain(g_ctor_34);
VN_OWN Val vn_t19965 = ({
VN_OWN Val vn_t19966 = rt_retain(v_5078);
rt_retain(rt_rec_get(vn_t19966, 236));
});
VN_OWN Val vn_t19967 = ({
VN_OWN Val vn_t19968 = rt_retain(v_5078);
rt_retain(rt_rec_get(vn_t19968, 237));
});
VN_OWN Val vn_t19969 = ({
VN_OWN Val vn_t19970 = rt_retain(v_5071);
VN_OWN Val vn_t19971 = ({
VN_OWN Val vn_t19972 = rt_retain(v_5072);
VN_OWN Val vn_t19973 = rt_int((int64_t)1LL);
rt_add(vn_t19972, vn_t19973);
});
VN_OWN Val vn_t19974 = rt_retain(v_5073);
rt_call_top(fn_876_buildGuardedExprGo, 3, (Val[]){vn_t19970, vn_t19971, vn_t19974});
});
rt_alloc_rec(4, (const uint32_t[]){7, 122, 123, 124}, (const Val[]){vn_t19964, vn_t19965, vn_t19967, vn_t19969});
});
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t19942) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_877_parseTopDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19975 = rt_retain(args[0]);
int vn_t19976 = 0;
if (!vn_t19976) {
if (rt_is_adt(vn_t19975) && rt_adt_tag(vn_t19975) == 0) {
vn_t19976 = 1;
{
{ VN_OWN Val v_5079 = ({
VN_OWN Val vn_t19977 = rt_retain(g_ctor_0);
rt_array_new(vn_t19977);
});
{ VN_OWN Val v_5080 = ({
VN_OWN Val vn_t19978 = rt_retain(v_5079);
VN_OWN Val vn_t19979 = rt_int((int64_t)0LL);
(rt_array_push(vn_t19978, vn_t19979), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5081 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19980 = ({
VN_OWN Val vn_t19982 = rt_str_new("export", 6);
rt_call_top(fn_720_acceptKw, 1, (Val[]){vn_t19982});
});
VN_OWN Val vn_t19981 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19980, vn_t19981)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19983 = rt_retain(v_5079);
VN_OWN Val vn_t19984 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19985 = rt_int((int64_t)1LL);
(rt_array_set(vn_t19983, vn_t19984, vn_t19985), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5082 = ({
VN_OWN Val vn_t19986 = rt_retain(v_5079);
VN_OWN Val vn_t19987 = rt_int((int64_t)0LL);
rt_array_get(vn_t19986, vn_t19987);
});
{ VN_OWN Val v_5083 = ({
VN_OWN Val vn_t19988 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t19988});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19989 = ({
VN_OWN Val vn_t19991 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t19991, 223));
});
VN_OWN Val vn_t19990 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19989, vn_t19990)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19992 = ({
VN_OWN Val vn_t19994 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t19994, 224));
});
VN_OWN Val vn_t19993 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t19992, vn_t19993)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5084 = ({
VN_OWN Val vn_t19995 = rt_retain(g_ctor_0);
rt_call_top(fn_870_parseDeclName, 1, (Val[]){vn_t19995});
});
{
VN_OWN Val vn_t19996 = rt_retain(v_5084);
VN_OWN Val vn_t19997 = rt_retain(v_5082);
VN_OWN Val vn_t19998 = ({
VN_OWN Val vn_t19999 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t19999, 225));
});
vn_result = rt_tail_make(fn_873_parseHeaderTail, 3, (Val[]){vn_t19996, vn_t19997, vn_t19998});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_5085 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20000 = ({
VN_OWN Val vn_t20002 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t20002, 223));
});
VN_OWN Val vn_t20001 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_ne(vn_t20000, vn_t20001)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20003 = ({
VN_OWN Val vn_t20004 = rt_str_new("expected declaration, got ", 26);
VN_OWN Val vn_t20005 = ({
VN_OWN Val vn_t20006 = rt_retain(v_5083);
rt_call_top(fn_716_describeTok, 1, (Val[]){vn_t20006});
});
rt_str_concat(vn_t20004, vn_t20005);
});
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20003});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5086 = ({
VN_OWN Val vn_t20007 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t20007, 224));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20008 = rt_retain(v_5086);
VN_OWN Val vn_t20009 = rt_str_new("import", 6);
rt_retain(vn_bool(rt_eq(vn_t20008, vn_t20009)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20010 = rt_retain(v_5082);
VN_OWN Val vn_t20011 = ({
VN_OWN Val vn_t20012 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t20012, 225));
});
vn_result = rt_tail_make(fn_867_parseImport, 2, (Val[]){vn_t20010, vn_t20011});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20013 = rt_retain(v_5086);
VN_OWN Val vn_t20014 = rt_str_new("module", 6);
rt_retain(vn_bool(rt_eq(vn_t20013, vn_t20014)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5087 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20015 = rt_retain(v_5082);
VN_OWN Val vn_t20016 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20015, vn_t20016)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20017 = rt_str_new("'module' is only valid after 'export'", 37);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20017});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5088 = ({
VN_OWN Val vn_t20018 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20018});
});
{ VN_OWN Val v_5089 = ({
VN_OWN Val vn_t20019 = rt_retain(g_ctor_0);
rt_call_top(fn_736_parseQualifiedName, 1, (Val[]){vn_t20019});
});
{ VN_OWN Val v_5090 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20020 = ({
VN_OWN Val vn_t20022 = rt_str_new("as", 2);
rt_call_top(fn_720_acceptKw, 1, (Val[]){vn_t20022});
});
VN_OWN Val vn_t20021 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20020, vn_t20021)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20023 = rt_retain(g_ctor_0);
rt_call_top(fn_736_parseQualifiedName, 1, (Val[]){vn_t20023});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_5091 = ({
VN_OWN Val vn_t20024 = rt_retain(g_ctor_0);
rt_call_top(fn_725_expectNewlineOpt, 1, (Val[]){vn_t20024});
});
vn_result = ({
VN_OWN Val vn_t20025 = rt_retain(g_ctor_81);
VN_OWN Val vn_t20026 = rt_retain(v_5089);
VN_OWN Val vn_t20027 = rt_retain(v_5090);
VN_OWN Val vn_t20028 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20029 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20030 = ({
VN_OWN Val vn_t20031 = rt_retain(g_ctor_0);
rt_array_new(vn_t20031);
});
VN_OWN Val vn_t20032 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20033 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20034 = ({
VN_OWN Val vn_t20035 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t20035, 225));
});
rt_alloc_rec(9, (const uint32_t[]){7, 215, 216, 219, 217, 55, 179, 218, 212}, (const Val[]){vn_t20025, vn_t20026, vn_t20027, vn_t20028, vn_t20029, vn_t20030, vn_t20032, vn_t20033, vn_t20034});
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
VN_OWN Val vn_t20036 = rt_retain(v_5086);
VN_OWN Val vn_t20037 = rt_str_new("data", 4);
rt_retain(vn_bool(rt_eq(vn_t20036, vn_t20037)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20038 = rt_retain(v_5086);
VN_OWN Val vn_t20039 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t20038, vn_t20039)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20040 = rt_retain(v_5082);
VN_OWN Val vn_t20041 = rt_retain(v_5086);
VN_OWN Val vn_t20042 = ({
VN_OWN Val vn_t20043 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t20043, 225));
});
vn_result = rt_tail_make(fn_840_parseData, 3, (Val[]){vn_t20040, vn_t20041, vn_t20042});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20044 = rt_retain(v_5086);
VN_OWN Val vn_t20045 = rt_str_new("record", 6);
rt_retain(vn_bool(rt_eq(vn_t20044, vn_t20045)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20046 = rt_retain(v_5082);
VN_OWN Val vn_t20047 = ({
VN_OWN Val vn_t20048 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t20048, 225));
});
vn_result = rt_tail_make(fn_863_parseRecordDecl, 2, (Val[]){vn_t20046, vn_t20047});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20049 = rt_retain(v_5086);
VN_OWN Val vn_t20050 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t20049, vn_t20050)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20051 = rt_retain(v_5082);
VN_OWN Val vn_t20052 = ({
VN_OWN Val vn_t20053 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t20053, 225));
});
VN_OWN Val vn_t20054 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_883_parseEffect, 3, (Val[]){vn_t20051, vn_t20052, vn_t20054});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20055 = rt_retain(v_5086);
VN_OWN Val vn_t20056 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t20055, vn_t20056)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20057 = ({
VN_OWN Val vn_t20060 = ({
VN_OWN Val vn_t20059 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t20059});
});
rt_retain(rt_rec_get(vn_t20060, 223));
});
VN_OWN Val vn_t20058 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20057, vn_t20058)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20061 = ({
VN_OWN Val vn_t20064 = ({
VN_OWN Val vn_t20063 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t20063});
});
rt_retain(rt_rec_get(vn_t20064, 224));
});
VN_OWN Val vn_t20062 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t20061, vn_t20062)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5092 = ({
VN_OWN Val vn_t20065 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20065});
});
{
VN_OWN Val vn_t20066 = rt_retain(v_5082);
VN_OWN Val vn_t20067 = ({
VN_OWN Val vn_t20068 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t20068, 225));
});
VN_OWN Val vn_t20069 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_883_parseEffect, 3, (Val[]){vn_t20066, vn_t20067, vn_t20069});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20070 = rt_retain(v_5086);
VN_OWN Val vn_t20071 = rt_str_new("axiom", 5);
rt_retain(vn_bool(rt_eq(vn_t20070, vn_t20071)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5093 = ({
VN_OWN Val vn_t20072 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20072});
});
{ VN_OWN Val v_5094 = ({
VN_OWN Val vn_t20073 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t20073});
});
{ VN_OWN Val v_5095 = ({
VN_OWN Val vn_t20074 = rt_str_new(":", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t20074});
});
{ VN_OWN Val v_5096 = ({
VN_OWN Val vn_t20075 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t20075});
});
{ VN_OWN Val v_5097 = ({
VN_OWN Val vn_t20076 = rt_retain(g_ctor_0);
rt_call_top(fn_725_expectNewlineOpt, 1, (Val[]){vn_t20076});
});
vn_result = ({
VN_OWN Val vn_t20077 = rt_retain(g_ctor_84);
VN_OWN Val vn_t20078 = rt_retain(v_5094);
VN_OWN Val vn_t20079 = rt_retain(v_5096);
VN_OWN Val vn_t20080 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20081 = rt_retain(v_5082);
VN_OWN Val vn_t20082 = ({
VN_OWN Val vn_t20083 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t20083, 225));
});
rt_alloc_rec(6, (const uint32_t[]){7, 63, 136, 135, 179, 212}, (const Val[]){vn_t20077, vn_t20078, vn_t20079, vn_t20080, vn_t20081, vn_t20082});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20084 = rt_retain(v_5086);
VN_OWN Val vn_t20085 = rt_str_new("type", 4);
rt_retain(vn_bool(rt_eq(vn_t20084, vn_t20085)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20086 = rt_retain(v_5082);
VN_OWN Val vn_t20087 = ({
VN_OWN Val vn_t20088 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t20088, 225));
});
vn_result = rt_tail_make(fn_853_parseTypeAlias, 2, (Val[]){vn_t20086, vn_t20087});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20089 = rt_retain(v_5086);
VN_OWN Val vn_t20090 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t20089, vn_t20090)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20091 = rt_retain(v_5086);
VN_OWN Val vn_t20092 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t20091, vn_t20092)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20093 = rt_retain(v_5086);
VN_OWN Val vn_t20094 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t20093, vn_t20094)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20095 = rt_retain(v_5082);
VN_OWN Val vn_t20096 = ({
VN_OWN Val vn_t20097 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t20097, 225));
});
VN_OWN Val vn_t20098 = rt_retain(v_5086);
vn_result = rt_tail_make(fn_871_parseFixityDecl, 3, (Val[]){vn_t20095, vn_t20096, vn_t20098});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20099 = rt_retain(v_5086);
VN_OWN Val vn_t20100 = rt_str_new("class", 5);
rt_retain(vn_bool(rt_eq(vn_t20099, vn_t20100)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20101 = rt_retain(v_5082);
VN_OWN Val vn_t20102 = ({
VN_OWN Val vn_t20103 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t20103, 225));
});
vn_result = rt_tail_make(fn_860_parseClass, 2, (Val[]){vn_t20101, vn_t20102});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20104 = rt_retain(v_5086);
VN_OWN Val vn_t20105 = rt_str_new("instance", 8);
rt_retain(vn_bool(rt_eq(vn_t20104, vn_t20105)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20106 = rt_retain(v_5082);
VN_OWN Val vn_t20107 = ({
VN_OWN Val vn_t20108 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t20108, 225));
});
vn_result = rt_tail_make(fn_862_parseInstance, 2, (Val[]){vn_t20106, vn_t20107});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20109 = rt_retain(v_5086);
VN_OWN Val vn_t20110 = rt_str_new("handler", 7);
rt_retain(vn_bool(rt_eq(vn_t20109, vn_t20110)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20111 = rt_str_new("'handler' declarations are not part of the B0 subset", 52);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t20111});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5098 = ({
VN_OWN Val vn_t20112 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t20112});
});
{
VN_OWN Val vn_t20113 = rt_retain(v_5098);
VN_OWN Val vn_t20114 = rt_retain(v_5082);
VN_OWN Val vn_t20115 = ({
VN_OWN Val vn_t20116 = rt_retain(v_5083);
rt_retain(rt_rec_get(vn_t20116, 225));
});
vn_result = rt_tail_make(fn_873_parseHeaderTail, 3, (Val[]){vn_t20113, vn_t20114, vn_t20115});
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
if (!vn_t19976) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_878_nameHasUpper(Val *env, Val *args) {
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
VN_OWN Val v_5099 = rt_retain(vn_t20117);
vn_t20118 = 1;
{
{
VN_OWN Val vn_t20119 = rt_retain(v_5099);
VN_OWN Val vn_t20120 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20121 = ({
VN_OWN Val vn_t20122 = rt_retain(v_5099);
rt_str_length(vn_t20122);
});
vn_result = rt_tail_make(fn_879_nameHasUpperGo, 3, (Val[]){vn_t20119, vn_t20120, vn_t20121});
}
goto vn_loop_done;

}

}
if (!vn_t20118) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_879_nameHasUpperGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20123 = rt_retain(args[0]);
VN_OWN Val vn_t20124 = rt_retain(args[1]);
VN_OWN Val vn_t20125 = rt_retain(args[2]);
int vn_t20126 = 0;
if (!vn_t20126) {
VN_OWN Val v_5100 = rt_retain(vn_t20123);
VN_OWN Val v_5101 = rt_retain(vn_t20124);
VN_OWN Val v_5102 = rt_retain(vn_t20125);
vn_t20126 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20127 = rt_retain(v_5101);
VN_OWN Val vn_t20128 = rt_retain(v_5102);
rt_retain(vn_bool(rt_ge(vn_t20127, vn_t20128)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5103 = ({
VN_OWN Val vn_t20129 = rt_retain(v_5100);
VN_OWN Val vn_t20130 = rt_retain(v_5101);
rt_str_at(vn_t20129, vn_t20130);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20131 = rt_retain(v_5103);
VN_OWN Val vn_t20132 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t20131, vn_t20132)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20133 = rt_retain(v_5103);
VN_OWN Val vn_t20134 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t20133, vn_t20134)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5100);
Val vn_ta_1 = ({
VN_OWN Val vn_t20135 = rt_retain(v_5101);
VN_OWN Val vn_t20136 = rt_int((int64_t)1LL);
rt_add(vn_t20135, vn_t20136);
});
Val vn_ta_2 = rt_retain(v_5102);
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
if (!vn_t20126) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_880_skipToNewline(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20137 = rt_retain(args[0]);
int vn_t20138 = 0;
if (!vn_t20138) {
if (rt_is_adt(vn_t20137) && rt_adt_tag(vn_t20137) == 0) {
vn_t20138 = 1;
{
{ VN_OWN Val v_5104 = ({
VN_OWN Val vn_t20139 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20139});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20140 = ({
VN_OWN Val vn_t20142 = rt_retain(v_5104);
rt_retain(rt_rec_get(vn_t20142, 223));
});
VN_OWN Val vn_t20141 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20140, vn_t20141)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20143 = ({
VN_OWN Val vn_t20145 = rt_retain(v_5104);
rt_retain(rt_rec_get(vn_t20145, 223));
});
VN_OWN Val vn_t20144 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20143, vn_t20144)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20146 = ({
VN_OWN Val vn_t20148 = rt_retain(v_5104);
rt_retain(rt_rec_get(vn_t20148, 223));
});
VN_OWN Val vn_t20147 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20146, vn_t20147)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20149 = ({
VN_OWN Val vn_t20151 = rt_retain(v_5104);
rt_retain(rt_rec_get(vn_t20151, 223));
});
VN_OWN Val vn_t20150 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20149, vn_t20150)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20152 = ({
VN_OWN Val vn_t20154 = rt_retain(v_5104);
rt_retain(rt_rec_get(vn_t20154, 224));
});
VN_OWN Val vn_t20153 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t20152, vn_t20153)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5105 = ({
VN_OWN Val vn_t20155 = rt_str_new("(", 1);
VN_OWN Val vn_t20156 = rt_str_new(")", 1);
rt_call_top(fn_798_skipBalancedFromCurrent, 2, (Val[]){vn_t20155, vn_t20156});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20157 = ({
VN_OWN Val vn_t20159 = rt_retain(v_5104);
rt_retain(rt_rec_get(vn_t20159, 223));
});
VN_OWN Val vn_t20158 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20157, vn_t20158)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20160 = ({
VN_OWN Val vn_t20162 = rt_retain(v_5104);
rt_retain(rt_rec_get(vn_t20162, 224));
});
VN_OWN Val vn_t20161 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20160, vn_t20161)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5106 = ({
VN_OWN Val vn_t20163 = rt_str_new("{", 1);
VN_OWN Val vn_t20164 = rt_str_new("}", 1);
rt_call_top(fn_798_skipBalancedFromCurrent, 2, (Val[]){vn_t20163, vn_t20164});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_5107 = ({
VN_OWN Val vn_t20165 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20165});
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
if (!vn_t20138) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_881_parseEffectParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20166 = rt_retain(args[0]);
int vn_t20167 = 0;
if (!vn_t20167) {
VN_OWN Val v_5108 = rt_retain(vn_t20166);
vn_t20167 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20168 = ({
VN_OWN Val vn_t20171 = ({
VN_OWN Val vn_t20170 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20170});
});
rt_retain(rt_rec_get(vn_t20171, 223));
});
VN_OWN Val vn_t20169 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20168, vn_t20169)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20172 = ({
VN_OWN Val vn_t20175 = ({
VN_OWN Val vn_t20174 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20174});
});
rt_retain(rt_rec_get(vn_t20175, 223));
});
VN_OWN Val vn_t20173 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20172, vn_t20173)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20176 = ({
VN_OWN Val vn_t20178 = rt_str_new("(", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t20178});
});
VN_OWN Val vn_t20177 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20176, vn_t20177)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5109 = ({
VN_OWN Val vn_t20179 = rt_retain(v_5108);
rt_call_top(fn_882_parseEffectParamsParen, 1, (Val[]){vn_t20179});
});
{
VN_OWN Val vn_t20180 = rt_str_new(")", 1);
vn_result = rt_tail_make(fn_721_expectSym, 1, (Val[]){vn_t20180});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20181 = ({
VN_OWN Val vn_t20184 = ({
VN_OWN Val vn_t20183 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20183});
});
rt_retain(rt_rec_get(vn_t20184, 223));
});
VN_OWN Val vn_t20182 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20181, vn_t20182)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5110 = ({
VN_OWN Val vn_t20185 = rt_retain(v_5108);
VN_OWN Val vn_t20186 = ({
VN_OWN Val vn_t20187 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t20187});
});
(rt_array_push(vn_t20185, vn_t20186), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5108);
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
if (!vn_t20167) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_882_parseEffectParamsParen(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20188 = rt_retain(args[0]);
int vn_t20189 = 0;
if (!vn_t20189) {
VN_OWN Val v_5111 = rt_retain(vn_t20188);
vn_t20189 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20190 = rt_str_new(")", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t20190});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5112 = ({
VN_OWN Val vn_t20191 = rt_retain(v_5111);
VN_OWN Val vn_t20192 = ({
VN_OWN Val vn_t20193 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t20193});
});
(rt_array_push(vn_t20191, vn_t20192), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20194 = ({
VN_OWN Val vn_t20196 = rt_str_new(",", 1);
rt_call_top(fn_719_acceptSym, 1, (Val[]){vn_t20196});
});
VN_OWN Val vn_t20195 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20194, vn_t20195)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5111);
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
if (!vn_t20189) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_883_parseEffect(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20197 = rt_retain(args[0]);
VN_OWN Val vn_t20198 = rt_retain(args[1]);
VN_OWN Val vn_t20199 = rt_retain(args[2]);
int vn_t20200 = 0;
if (!vn_t20200) {
VN_OWN Val v_5113 = rt_retain(vn_t20197);
VN_OWN Val v_5114 = rt_retain(vn_t20198);
VN_OWN Val v_5115 = rt_retain(vn_t20199);
vn_t20200 = 1;
{
{ VN_OWN Val v_5116 = ({
VN_OWN Val vn_t20201 = rt_str_new("effect", 6);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t20201});
});
{ VN_OWN Val v_5117 = ({
VN_OWN Val vn_t20202 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t20202});
});
{ VN_OWN Val v_5118 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20203 = ({
VN_OWN Val vn_t20205 = rt_retain(v_5117);
rt_call_top(fn_878_nameHasUpper, 1, (Val[]){vn_t20205});
});
VN_OWN Val vn_t20204 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20203, vn_t20204)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20206 = rt_str_new("effect name must be lowercase", 29);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20206});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5119 = ({
VN_OWN Val vn_t20207 = rt_retain(g_ctor_0);
rt_array_new(vn_t20207);
});
{ VN_OWN Val v_5120 = ({
VN_OWN Val vn_t20208 = rt_retain(v_5119);
rt_call_top(fn_881_parseEffectParams, 1, (Val[]){vn_t20208});
});
{ VN_OWN Val v_5121 = ({
VN_OWN Val vn_t20209 = rt_retain(g_ctor_0);
rt_call_top(fn_880_skipToNewline, 1, (Val[]){vn_t20209});
});
{ VN_OWN Val v_5122 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20210 = ({
VN_OWN Val vn_t20213 = ({
VN_OWN Val vn_t20212 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20212});
});
rt_retain(rt_rec_get(vn_t20213, 223));
});
VN_OWN Val vn_t20211 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20210, vn_t20211)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20214 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20214});
})) : (({
VN_OWN Val vn_t20215 = rt_str_new("expected newline after effect header", 36);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20215});
}));
});
{ VN_OWN Val v_5123 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20216 = ({
VN_OWN Val vn_t20219 = ({
VN_OWN Val vn_t20218 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20218});
});
rt_retain(rt_rec_get(vn_t20219, 223));
});
VN_OWN Val vn_t20217 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t20216, vn_t20217)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20220 = rt_str_new("expected indented operation block after effect", 46);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20220});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5124 = ({
VN_OWN Val vn_t20221 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20221});
});
{ VN_OWN Val v_5125 = ({
VN_OWN Val vn_t20222 = rt_retain(g_ctor_0);
rt_array_new(vn_t20222);
});
{ VN_OWN Val v_5126 = ({
VN_OWN Val vn_t20223 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t20223});
});
{ VN_OWN Val v_5127 = ({
VN_OWN Val vn_t20224 = rt_retain(v_5125);
rt_call_top(fn_884_parseEffectOps, 1, (Val[]){vn_t20224});
});
{ VN_OWN Val v_5128 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20225 = ({
VN_OWN Val vn_t20228 = ({
VN_OWN Val vn_t20227 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20227});
});
rt_retain(rt_rec_get(vn_t20228, 223));
});
VN_OWN Val vn_t20226 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t20225, vn_t20226)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20229 = rt_str_new("unterminated effect declaration", 31);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20229});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5129 = ({
VN_OWN Val vn_t20230 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20230});
});
vn_result = ({
VN_OWN Val vn_t20231 = rt_retain(g_ctor_86);
VN_OWN Val vn_t20232 = rt_retain(v_5117);
VN_OWN Val vn_t20233 = rt_retain(v_5119);
VN_OWN Val vn_t20234 = rt_retain(v_5125);
VN_OWN Val vn_t20235 = rt_retain(v_5113);
VN_OWN Val vn_t20236 = rt_retain(v_5115);
VN_OWN Val vn_t20237 = rt_retain(v_5114);
rt_alloc_rec(7, (const uint32_t[]){7, 63, 155, 90, 179, 239, 212}, (const Val[]){vn_t20231, vn_t20232, vn_t20233, vn_t20234, vn_t20235, vn_t20236, vn_t20237});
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
if (!vn_t20200) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_884_parseEffectOps(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20238 = rt_retain(args[0]);
int vn_t20239 = 0;
if (!vn_t20239) {
VN_OWN Val v_5130 = rt_retain(vn_t20238);
vn_t20239 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20240 = ({
VN_OWN Val vn_t20243 = ({
VN_OWN Val vn_t20242 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20242});
});
rt_retain(rt_rec_get(vn_t20243, 223));
});
VN_OWN Val vn_t20241 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20240, vn_t20241)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20244 = ({
VN_OWN Val vn_t20247 = ({
VN_OWN Val vn_t20246 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20246});
});
rt_retain(rt_rec_get(vn_t20247, 223));
});
VN_OWN Val vn_t20245 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20244, vn_t20245)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20248 = rt_str_new("unterminated effect declaration", 31);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t20248});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5131 = ({
VN_OWN Val vn_t20250 = ({
VN_OWN Val vn_t20249 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20249});
});
rt_retain(rt_rec_get(vn_t20250, 225));
});
{ VN_OWN Val v_5132 = ({
VN_OWN Val vn_t20251 = rt_retain(g_ctor_0);
rt_call_top(fn_885_parseHandlerKind, 1, (Val[]){vn_t20251});
});
{ VN_OWN Val v_5133 = ({
VN_OWN Val vn_t20252 = rt_retain(g_ctor_0);
rt_call_top(fn_723_expectIdent, 1, (Val[]){vn_t20252});
});
{ VN_OWN Val v_5134 = ({
VN_OWN Val vn_t20253 = rt_str_new(":", 1);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t20253});
});
{ VN_OWN Val v_5135 = ({
VN_OWN Val vn_t20254 = rt_retain(g_ctor_0);
rt_call_top(fn_816_parseType, 1, (Val[]){vn_t20254});
});
{ VN_OWN Val v_5136 = ({
VN_OWN Val vn_t20255 = rt_retain(v_5135);
rt_call_top(fn_151_arrowChainArity, 1, (Val[]){vn_t20255});
});
{ VN_OWN Val v_5137 = ({
VN_OWN Val vn_t20256 = rt_retain(v_5130);
VN_OWN Val vn_t20257 = ({
VN_OWN Val vn_t20258 = rt_retain(v_5133);
VN_OWN Val vn_t20259 = rt_retain(v_5132);
VN_OWN Val vn_t20260 = rt_retain(v_5135);
VN_OWN Val vn_t20261 = rt_retain(v_5136);
VN_OWN Val vn_t20262 = rt_retain(v_5131);
rt_alloc_rec(5, (const uint32_t[]){94, 191, 95, 192, 240}, (const Val[]){vn_t20258, vn_t20259, vn_t20260, vn_t20261, vn_t20262});
});
(rt_array_push(vn_t20256, vn_t20257), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5138 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20263 = ({
VN_OWN Val vn_t20266 = ({
VN_OWN Val vn_t20265 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20265});
});
rt_retain(rt_rec_get(vn_t20266, 223));
});
VN_OWN Val vn_t20264 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20263, vn_t20264)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20267 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20267});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5139 = ({
VN_OWN Val vn_t20268 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t20268});
});
Val vn_ta_0 = rt_retain(v_5130);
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
if (!vn_t20239) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_885_parseHandlerKind(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20269 = rt_retain(args[0]);
int vn_t20270 = 0;
if (!vn_t20270) {
if (rt_is_adt(vn_t20269) && rt_adt_tag(vn_t20269) == 0) {
vn_t20270 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20271 = ({
VN_OWN Val vn_t20273 = rt_str_new("fun", 3);
rt_call_top(fn_720_acceptKw, 1, (Val[]){vn_t20273});
});
VN_OWN Val vn_t20272 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20271, vn_t20272)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_63);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5140 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20274 = ({
VN_OWN Val vn_t20276 = rt_str_new("linear", 6);
rt_call_top(fn_720_acceptKw, 1, (Val[]){vn_t20276});
});
VN_OWN Val vn_t20275 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20274, vn_t20275)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5141 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20277 = ({
VN_OWN Val vn_t20279 = rt_str_new("final", 5);
rt_call_top(fn_720_acceptKw, 1, (Val[]){vn_t20279});
});
VN_OWN Val vn_t20278 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20277, vn_t20278)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20280 = ({
VN_OWN Val vn_t20282 = rt_str_new("ctl", 3);
rt_call_top(fn_720_acceptKw, 1, (Val[]){vn_t20282});
});
VN_OWN Val vn_t20281 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20280, vn_t20281)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20283 = rt_retain(v_5140);
VN_OWN Val vn_t20284 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20283, vn_t20284)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_65);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20285 = rt_retain(v_5141);
VN_OWN Val vn_t20286 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20285, vn_t20286)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_66);
goto vn_loop_done;

} else {
vn_result = rt_retain(g_ctor_64);
goto vn_loop_done;

}
}

}
}

} else {
{
VN_OWN Val vn_t20287 = rt_str_new("expected fun or ctl operation clause", 36);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t20287});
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
if (!vn_t20270) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_886_parseHandlerLiteral(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20288 = rt_retain(args[0]);
int vn_t20289 = 0;
if (!vn_t20289) {
if (rt_is_adt(vn_t20288) && rt_adt_tag(vn_t20288) == 0) {
vn_t20289 = 1;
{
{ VN_OWN Val v_5142 = ({
VN_OWN Val vn_t20290 = rt_str_new("handler", 7);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t20290});
});
{ VN_OWN Val v_5143 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20291 = ({
VN_OWN Val vn_t20294 = ({
VN_OWN Val vn_t20293 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20293});
});
rt_retain(rt_rec_get(vn_t20294, 223));
});
VN_OWN Val vn_t20292 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20291, vn_t20292)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20295 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20295});
})) : (({
VN_OWN Val vn_t20296 = rt_str_new("expected newline after 'handler'", 32);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20296});
}));
});
{ VN_OWN Val v_5144 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20297 = ({
VN_OWN Val vn_t20300 = ({
VN_OWN Val vn_t20299 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20299});
});
rt_retain(rt_rec_get(vn_t20300, 223));
});
VN_OWN Val vn_t20298 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t20297, vn_t20298)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20301 = rt_str_new("expected indented handler clauses after 'handler'", 49);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20301});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5145 = ({
VN_OWN Val vn_t20302 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20302});
});
{ VN_OWN Val v_5146 = ({
VN_OWN Val vn_t20303 = rt_retain(g_ctor_0);
rt_array_new(vn_t20303);
});
{ VN_OWN Val v_5147 = ({
VN_OWN Val vn_t20304 = rt_retain(g_ctor_0);
rt_array_new(vn_t20304);
});
{ VN_OWN Val v_5148 = ({
VN_OWN Val vn_t20305 = rt_retain(v_5147);
VN_OWN Val vn_t20306 = rt_int((int64_t)0LL);
(rt_array_push(vn_t20305, vn_t20306), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5149 = ({
VN_OWN Val vn_t20307 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t20307});
});
{ VN_OWN Val v_5150 = ({
VN_OWN Val vn_t20308 = rt_retain(v_5146);
VN_OWN Val vn_t20309 = rt_retain(v_5147);
rt_call_top(fn_896_parseHandleClauses, 2, (Val[]){vn_t20308, vn_t20309});
});
{ VN_OWN Val v_5151 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20310 = ({
VN_OWN Val vn_t20313 = ({
VN_OWN Val vn_t20312 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20312});
});
rt_retain(rt_rec_get(vn_t20313, 223));
});
VN_OWN Val vn_t20311 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t20310, vn_t20311)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20314 = rt_str_new("unterminated handler literal", 28);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20314});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5152 = ({
VN_OWN Val vn_t20315 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20315});
});
vn_result = ({
VN_OWN Val vn_t20316 = rt_retain(g_ctor_49);
VN_OWN Val vn_t20317 = ({
VN_OWN Val vn_t20318 = rt_retain(v_5147);
VN_OWN Val vn_t20319 = rt_int((int64_t)0LL);
rt_array_get(vn_t20318, vn_t20319);
});
VN_OWN Val vn_t20320 = rt_retain(v_5146);
rt_alloc_rec(3, (const uint32_t[]){7, 156, 118}, (const Val[]){vn_t20316, vn_t20317, vn_t20320});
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
if (!vn_t20289) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_887_parseWithExpr(Val *env, Val *args) {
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
if (rt_is_adt(vn_t20321) && rt_adt_tag(vn_t20321) == 0) {
vn_t20322 = 1;
{
{ VN_OWN Val v_5153 = ({
VN_OWN Val vn_t20323 = rt_str_new("with", 4);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t20323});
});
{ VN_OWN Val v_5154 = ({
VN_OWN Val vn_t20324 = rt_retain(g_ctor_0);
rt_call_top(fn_759_pPostfix, 1, (Val[]){vn_t20324});
});
{ VN_OWN Val v_5155 = ({
VN_OWN Val vn_t20325 = rt_retain(g_ctor_0);
rt_call_top(fn_752_pUnary, 1, (Val[]){vn_t20325});
});
{ VN_OWN Val v_5156 = rt_str_new("__with_comp", 11);
{ VN_OWN Val v_5157 = ({
VN_OWN Val vn_t20326 = rt_retain(g_ctor_0);
rt_array_new(vn_t20326);
});
{ VN_OWN Val v_5158 = ({
VN_OWN Val vn_t20327 = rt_retain(v_5157);
VN_OWN Val vn_t20328 = ({
VN_OWN Val vn_t20329 = rt_retain(g_ctor_68);
VN_OWN Val vn_t20330 = rt_retain(v_5156);
rt_alloc_rec(2, (const uint32_t[]){7, 63}, (const Val[]){vn_t20329, vn_t20330});
});
(rt_array_push(vn_t20327, vn_t20328), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5159 = ({
VN_OWN Val vn_t20331 = rt_retain(g_ctor_32);
VN_OWN Val vn_t20332 = rt_retain(v_5157);
VN_OWN Val vn_t20333 = rt_retain(v_5155);
rt_alloc_rec(3, (const uint32_t[]){7, 155, 8}, (const Val[]){vn_t20331, vn_t20332, vn_t20333});
});
{ VN_OWN Val v_5160 = ({
VN_OWN Val vn_t20334 = rt_retain(g_ctor_0);
rt_array_new(vn_t20334);
});
{ VN_OWN Val v_5161 = ({
VN_OWN Val vn_t20335 = rt_retain(v_5160);
VN_OWN Val vn_t20336 = rt_retain(v_5159);
(rt_array_push(vn_t20335, vn_t20336), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t20337 = rt_retain(g_ctor_31);
VN_OWN Val vn_t20338 = rt_retain(v_5154);
VN_OWN Val vn_t20339 = rt_retain(v_5160);
rt_alloc_rec(3, (const uint32_t[]){7, 72, 43}, (const Val[]){vn_t20337, vn_t20338, vn_t20339});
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
if (!vn_t20322) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_888_isHandleClauseKwTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20340 = rt_retain(args[0]);
int vn_t20341 = 0;
if (!vn_t20341) {
VN_OWN Val v_5162 = rt_retain(vn_t20340);
vn_t20341 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20342 = ({
VN_OWN Val vn_t20344 = rt_retain(v_5162);
rt_retain(rt_rec_get(vn_t20344, 223));
});
VN_OWN Val vn_t20343 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20342, vn_t20343)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20345 = ({
VN_OWN Val vn_t20347 = rt_retain(v_5162);
rt_retain(rt_rec_get(vn_t20347, 224));
});
VN_OWN Val vn_t20346 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t20345, vn_t20346)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20348 = ({
VN_OWN Val vn_t20350 = rt_retain(v_5162);
rt_retain(rt_rec_get(vn_t20350, 224));
});
VN_OWN Val vn_t20349 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t20348, vn_t20349)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20351 = ({
VN_OWN Val vn_t20353 = rt_retain(v_5162);
rt_retain(rt_rec_get(vn_t20353, 224));
});
VN_OWN Val vn_t20352 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t20351, vn_t20352)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20354 = ({
VN_OWN Val vn_t20356 = rt_retain(v_5162);
rt_retain(rt_rec_get(vn_t20356, 224));
});
VN_OWN Val vn_t20355 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t20354, vn_t20355)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20357 = ({
VN_OWN Val vn_t20359 = rt_retain(v_5162);
rt_retain(rt_rec_get(vn_t20359, 224));
});
VN_OWN Val vn_t20358 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t20357, vn_t20358)));
}));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t20341) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_889_isHandleClauseStartTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20360 = rt_retain(args[0]);
VN_OWN Val vn_t20361 = rt_retain(args[1]);
int vn_t20362 = 0;
if (!vn_t20362) {
VN_OWN Val v_5163 = rt_retain(vn_t20360);
VN_OWN Val v_5164 = rt_retain(vn_t20361);
vn_t20362 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20363 = ({
VN_OWN Val vn_t20365 = rt_retain(v_5163);
rt_retain(rt_rec_get(vn_t20365, 223));
});
VN_OWN Val vn_t20364 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_ne(vn_t20363, vn_t20364)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20366 = ({
VN_OWN Val vn_t20368 = rt_retain(v_5163);
rt_retain(rt_rec_get(vn_t20368, 224));
});
VN_OWN Val vn_t20367 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t20366, vn_t20367)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20369 = ({
VN_OWN Val vn_t20371 = rt_retain(v_5163);
rt_retain(rt_rec_get(vn_t20371, 224));
});
VN_OWN Val vn_t20370 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t20369, vn_t20370)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20372 = ({
VN_OWN Val vn_t20374 = rt_retain(v_5163);
rt_retain(rt_rec_get(vn_t20374, 224));
});
VN_OWN Val vn_t20373 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t20372, vn_t20373)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20375 = ({
VN_OWN Val vn_t20377 = rt_retain(v_5163);
rt_retain(rt_rec_get(vn_t20377, 224));
});
VN_OWN Val vn_t20376 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t20375, vn_t20376)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20378 = ({
VN_OWN Val vn_t20380 = rt_retain(v_5163);
rt_retain(rt_rec_get(vn_t20380, 224));
});
VN_OWN Val vn_t20379 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t20378, vn_t20379)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20381 = ({
VN_OWN Val vn_t20383 = rt_retain(v_5164);
rt_retain(rt_rec_get(vn_t20383, 223));
});
VN_OWN Val vn_t20382 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20381, vn_t20382)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20384 = ({
VN_OWN Val vn_t20386 = rt_retain(v_5164);
rt_retain(rt_rec_get(vn_t20386, 224));
});
VN_OWN Val vn_t20385 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t20384, vn_t20385)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20387 = ({
VN_OWN Val vn_t20389 = rt_retain(v_5164);
rt_retain(rt_rec_get(vn_t20389, 224));
});
VN_OWN Val vn_t20388 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t20387, vn_t20388)));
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
if (!vn_t20362) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_890_findHandleBraceIdx(Val *env, Val *args) {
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
VN_OWN Val vn_t20390 = rt_retain(args[0]);
VN_OWN Val vn_t20391 = rt_retain(args[1]);
VN_OWN Val vn_t20392 = rt_retain(args[2]);
VN_OWN Val vn_t20393 = rt_retain(args[3]);
int vn_t20394 = 0;
if (!vn_t20394) {
VN_OWN Val v_5165 = rt_retain(vn_t20390);
VN_OWN Val v_5166 = rt_retain(vn_t20391);
VN_OWN Val v_5167 = rt_retain(vn_t20392);
VN_OWN Val v_5168 = rt_retain(vn_t20393);
vn_t20394 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20395 = rt_retain(v_5166);
VN_OWN Val vn_t20396 = rt_retain(v_5167);
rt_retain(vn_bool(rt_ge(vn_t20395, vn_t20396)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20397 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20398 = rt_int((int64_t)1LL);
rt_sub(vn_t20397, vn_t20398);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5169 = ({
VN_OWN Val vn_t20399 = rt_retain(v_5165);
VN_OWN Val vn_t20400 = rt_retain(v_5166);
rt_array_get(vn_t20399, vn_t20400);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20401 = ({
VN_OWN Val vn_t20403 = rt_retain(v_5169);
rt_retain(rt_rec_get(vn_t20403, 223));
});
VN_OWN Val vn_t20402 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20401, vn_t20402)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20404 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20405 = rt_int((int64_t)1LL);
rt_sub(vn_t20404, vn_t20405);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20406 = rt_retain(v_5168);
VN_OWN Val vn_t20407 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20406, vn_t20407)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20408 = ({
VN_OWN Val vn_t20410 = rt_retain(v_5169);
rt_retain(rt_rec_get(vn_t20410, 223));
});
VN_OWN Val vn_t20409 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20408, vn_t20409)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20411 = ({
VN_OWN Val vn_t20413 = rt_retain(v_5169);
rt_retain(rt_rec_get(vn_t20413, 224));
});
VN_OWN Val vn_t20412 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20411, vn_t20412)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5170 = ({
VN_OWN Val vn_t20414 = ({
VN_OWN Val vn_t20415 = rt_retain(v_5166);
VN_OWN Val vn_t20416 = rt_int((int64_t)1LL);
rt_add(vn_t20415, vn_t20416);
});
rt_call_top(fn_836_tokenAt, 1, (Val[]){vn_t20414});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20417 = rt_retain(v_5170);
rt_call_top(fn_888_isHandleClauseKwTok, 1, (Val[]){vn_t20417});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5166);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5165);
Val vn_ta_1 = ({
VN_OWN Val vn_t20418 = rt_retain(v_5166);
VN_OWN Val vn_t20419 = rt_int((int64_t)1LL);
rt_add(vn_t20418, vn_t20419);
});
Val vn_ta_2 = rt_retain(v_5167);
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
VN_OWN Val vn_t20420 = ({
VN_OWN Val vn_t20422 = rt_retain(v_5169);
rt_retain(rt_rec_get(vn_t20422, 223));
});
VN_OWN Val vn_t20421 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20420, vn_t20421)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20423 = ({
VN_OWN Val vn_t20425 = rt_retain(v_5169);
rt_retain(rt_rec_get(vn_t20425, 224));
});
VN_OWN Val vn_t20424 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t20423, vn_t20424)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20426 = ({
VN_OWN Val vn_t20428 = rt_retain(v_5169);
rt_retain(rt_rec_get(vn_t20428, 224));
});
VN_OWN Val vn_t20427 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t20426, vn_t20427)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20429 = ({
VN_OWN Val vn_t20431 = rt_retain(v_5169);
rt_retain(rt_rec_get(vn_t20431, 224));
});
VN_OWN Val vn_t20430 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20429, vn_t20430)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5165);
Val vn_ta_1 = ({
VN_OWN Val vn_t20432 = rt_retain(v_5166);
VN_OWN Val vn_t20433 = rt_int((int64_t)1LL);
rt_add(vn_t20432, vn_t20433);
});
Val vn_ta_2 = rt_retain(v_5167);
Val vn_ta_3 = ({
VN_OWN Val vn_t20434 = rt_retain(v_5168);
VN_OWN Val vn_t20435 = rt_int((int64_t)1LL);
rt_add(vn_t20434, vn_t20435);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20436 = ({
VN_OWN Val vn_t20438 = rt_retain(v_5169);
rt_retain(rt_rec_get(vn_t20438, 223));
});
VN_OWN Val vn_t20437 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20436, vn_t20437)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20439 = ({
VN_OWN Val vn_t20441 = rt_retain(v_5169);
rt_retain(rt_rec_get(vn_t20441, 224));
});
VN_OWN Val vn_t20440 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t20439, vn_t20440)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20442 = ({
VN_OWN Val vn_t20444 = rt_retain(v_5169);
rt_retain(rt_rec_get(vn_t20444, 224));
});
VN_OWN Val vn_t20443 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t20442, vn_t20443)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20445 = ({
VN_OWN Val vn_t20447 = rt_retain(v_5169);
rt_retain(rt_rec_get(vn_t20447, 224));
});
VN_OWN Val vn_t20446 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t20445, vn_t20446)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5165);
Val vn_ta_1 = ({
VN_OWN Val vn_t20448 = rt_retain(v_5166);
VN_OWN Val vn_t20449 = rt_int((int64_t)1LL);
rt_add(vn_t20448, vn_t20449);
});
Val vn_ta_2 = rt_retain(v_5167);
Val vn_ta_3 = ({
VN_OWN Val vn_t20450 = rt_retain(v_5168);
VN_OWN Val vn_t20451 = rt_int((int64_t)1LL);
rt_sub(vn_t20450, vn_t20451);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_5165);
Val vn_ta_1 = ({
VN_OWN Val vn_t20452 = rt_retain(v_5166);
VN_OWN Val vn_t20453 = rt_int((int64_t)1LL);
rt_add(vn_t20452, vn_t20453);
});
Val vn_ta_2 = rt_retain(v_5167);
Val vn_ta_3 = rt_retain(v_5168);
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
if (!vn_t20394) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_891_findBraceCloseFrom(Val *env, Val *args) {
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
VN_OWN Val vn_t20454 = rt_retain(args[0]);
VN_OWN Val vn_t20455 = rt_retain(args[1]);
VN_OWN Val vn_t20456 = rt_retain(args[2]);
VN_OWN Val vn_t20457 = rt_retain(args[3]);
int vn_t20458 = 0;
if (!vn_t20458) {
VN_OWN Val v_5171 = rt_retain(vn_t20454);
VN_OWN Val v_5172 = rt_retain(vn_t20455);
VN_OWN Val v_5173 = rt_retain(vn_t20456);
VN_OWN Val v_5174 = rt_retain(vn_t20457);
vn_t20458 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20459 = rt_retain(v_5172);
VN_OWN Val vn_t20460 = rt_retain(v_5173);
rt_retain(vn_bool(rt_ge(vn_t20459, vn_t20460)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20461 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20462 = rt_int((int64_t)1LL);
rt_sub(vn_t20461, vn_t20462);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5175 = ({
VN_OWN Val vn_t20463 = rt_retain(v_5171);
VN_OWN Val vn_t20464 = rt_retain(v_5172);
rt_array_get(vn_t20463, vn_t20464);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20465 = ({
VN_OWN Val vn_t20467 = rt_retain(v_5175);
rt_retain(rt_rec_get(vn_t20467, 223));
});
VN_OWN Val vn_t20466 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20465, vn_t20466)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20468 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20469 = rt_int((int64_t)1LL);
rt_sub(vn_t20468, vn_t20469);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20470 = ({
VN_OWN Val vn_t20472 = rt_retain(v_5175);
rt_retain(rt_rec_get(vn_t20472, 223));
});
VN_OWN Val vn_t20471 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20470, vn_t20471)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20473 = ({
VN_OWN Val vn_t20475 = rt_retain(v_5175);
rt_retain(rt_rec_get(vn_t20475, 224));
});
VN_OWN Val vn_t20474 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20473, vn_t20474)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5171);
Val vn_ta_1 = ({
VN_OWN Val vn_t20476 = rt_retain(v_5172);
VN_OWN Val vn_t20477 = rt_int((int64_t)1LL);
rt_add(vn_t20476, vn_t20477);
});
Val vn_ta_2 = rt_retain(v_5173);
Val vn_ta_3 = ({
VN_OWN Val vn_t20478 = rt_retain(v_5174);
VN_OWN Val vn_t20479 = rt_int((int64_t)1LL);
rt_add(vn_t20478, vn_t20479);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20480 = ({
VN_OWN Val vn_t20482 = rt_retain(v_5175);
rt_retain(rt_rec_get(vn_t20482, 223));
});
VN_OWN Val vn_t20481 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20480, vn_t20481)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20483 = ({
VN_OWN Val vn_t20485 = rt_retain(v_5175);
rt_retain(rt_rec_get(vn_t20485, 224));
});
VN_OWN Val vn_t20484 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t20483, vn_t20484)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20486 = rt_retain(v_5174);
VN_OWN Val vn_t20487 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_le(vn_t20486, vn_t20487)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5172);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5171);
Val vn_ta_1 = ({
VN_OWN Val vn_t20488 = rt_retain(v_5172);
VN_OWN Val vn_t20489 = rt_int((int64_t)1LL);
rt_add(vn_t20488, vn_t20489);
});
Val vn_ta_2 = rt_retain(v_5173);
Val vn_ta_3 = ({
VN_OWN Val vn_t20490 = rt_retain(v_5174);
VN_OWN Val vn_t20491 = rt_int((int64_t)1LL);
rt_sub(vn_t20490, vn_t20491);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

} else {
Val vn_ta_0 = rt_retain(v_5171);
Val vn_ta_1 = ({
VN_OWN Val vn_t20492 = rt_retain(v_5172);
VN_OWN Val vn_t20493 = rt_int((int64_t)1LL);
rt_add(vn_t20492, vn_t20493);
});
Val vn_ta_2 = rt_retain(v_5173);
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

}
}

}

}
if (!vn_t20458) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_892_parseHandleClauseSlice(Val *env, Val *args) {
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
VN_OWN Val vn_t20494 = rt_retain(args[0]);
VN_OWN Val vn_t20495 = rt_retain(args[1]);
VN_OWN Val vn_t20496 = rt_retain(args[2]);
VN_OWN Val vn_t20497 = rt_retain(args[3]);
int vn_t20498 = 0;
if (!vn_t20498) {
VN_OWN Val v_5176 = rt_retain(vn_t20494);
VN_OWN Val v_5177 = rt_retain(vn_t20495);
VN_OWN Val v_5178 = rt_retain(vn_t20496);
VN_OWN Val v_5179 = rt_retain(vn_t20497);
vn_t20498 = 1;
{
{ VN_OWN Val v_5180 = ({
VN_OWN Val vn_t20499 = rt_int((int64_t)0LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t20499});
});
{ VN_OWN Val v_5181 = ({
VN_OWN Val vn_t20500 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t20500});
});
{ VN_OWN Val v_5182 = ({
VN_OWN Val vn_t20501 = rt_int((int64_t)2LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t20501});
});
{ VN_OWN Val v_5183 = ({
VN_OWN Val vn_t20502 = rt_retain(g_ctor_0);
rt_array_new(vn_t20502);
});
{ VN_OWN Val v_5184 = ({
VN_OWN Val vn_t20503 = rt_retain(v_5180);
VN_OWN Val vn_t20504 = rt_retain(v_5176);
VN_OWN Val vn_t20505 = rt_retain(v_5177);
VN_OWN Val vn_t20506 = rt_retain(v_5183);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t20503, vn_t20504, vn_t20505, vn_t20506});
});
{ VN_OWN Val v_5185 = ({
VN_OWN Val vn_t20507 = rt_retain(g_ctor_25);
VN_OWN Val vn_t20508 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20509 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20510 = rt_int((int64_t)0LL);
rt_call_top(fn_655_mkToken, 4, (Val[]){vn_t20507, vn_t20508, vn_t20509, vn_t20510});
});
{ VN_OWN Val v_5186 = ({
VN_OWN Val vn_t20511 = rt_retain(v_5183);
VN_OWN Val vn_t20512 = rt_retain(v_5185);
(rt_array_push(vn_t20511, vn_t20512), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5187 = ({
VN_OWN Val vn_t20513 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20514 = rt_retain(v_5183);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t20513, vn_t20514});
});
{ VN_OWN Val v_5188 = ({
VN_OWN Val vn_t20515 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20516 = rt_int((int64_t)0LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t20515, vn_t20516});
});
{ VN_OWN Val v_5189 = ({
VN_OWN Val vn_t20517 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20518 = rt_int((int64_t)0LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t20517, vn_t20518});
});
{ VN_OWN Val v_5190 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20519 = rt_str_new("return", 6);
rt_call_top(fn_718_isKw, 1, (Val[]){vn_t20519});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5191 = ({
VN_OWN Val vn_t20520 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20520});
});
({
VN_OWN Val v_5192 = ({
VN_OWN Val vn_t20521 = rt_retain(g_ctor_0);
rt_call_top(fn_738_parsePatAtom, 1, (Val[]){vn_t20521});
});
({
VN_OWN Val v_5193 = ({
VN_OWN Val vn_t20522 = rt_str_new("->", 2);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t20522});
});
({
VN_OWN Val v_5194 = ({
VN_OWN Val vn_t20523 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t20523});
});
({
VN_OWN Val v_5195 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20524 = ({
VN_OWN Val vn_t20526 = rt_retain(v_5179);
VN_OWN Val vn_t20527 = rt_int((int64_t)0LL);
rt_array_get(vn_t20526, vn_t20527);
});
VN_OWN Val vn_t20525 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t20524, vn_t20525)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20528 = rt_str_new("duplicate return clause in handle", 33);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20528});
})) : (({
VN_OWN Val vn_t20529 = rt_retain(v_5179);
VN_OWN Val vn_t20530 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20531 = ({
VN_OWN Val vn_t20532 = rt_retain(v_5192);
VN_OWN Val vn_t20533 = rt_retain(v_5194);
rt_alloc_rec(2, (const uint32_t[]){52, 8}, (const Val[]){vn_t20532, vn_t20533});
});
(rt_array_set(vn_t20529, vn_t20530, vn_t20531), rt_retain(g_ctor_0));
}));
});
rt_int((int64_t)0LL);
});
});
});
});
})) : (({
VN_OWN Val v_5196 = ({
VN_OWN Val vn_t20535 = ({
VN_OWN Val vn_t20534 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20534});
});
rt_retain(rt_rec_get(vn_t20535, 225));
});
({
VN_OWN Val v_5197 = ({
VN_OWN Val vn_t20536 = rt_retain(g_ctor_0);
rt_call_top(fn_885_parseHandlerKind, 1, (Val[]){vn_t20536});
});
({
VN_OWN Val v_5198 = ({
VN_OWN Val vn_t20537 = rt_retain(g_ctor_0);
rt_call_top(fn_736_parseQualifiedName, 1, (Val[]){vn_t20537});
});
({
VN_OWN Val v_5199 = ({
VN_OWN Val vn_t20538 = rt_retain(g_ctor_0);
rt_array_new(vn_t20538);
});
({
VN_OWN Val v_5200 = ({
VN_OWN Val vn_t20539 = rt_retain(v_5199);
rt_call_top(fn_897_parseHandleClausePats, 1, (Val[]){vn_t20539});
});
({
VN_OWN Val v_5201 = ({
VN_OWN Val vn_t20540 = rt_str_new("->", 2);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t20540});
});
({
VN_OWN Val v_5202 = ({
VN_OWN Val vn_t20541 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t20541});
});
({
VN_OWN Val v_5203 = ({
VN_OWN Val vn_t20542 = rt_retain(v_5178);
VN_OWN Val vn_t20543 = ({
VN_OWN Val vn_t20544 = rt_retain(v_5197);
VN_OWN Val vn_t20545 = rt_retain(v_5198);
VN_OWN Val vn_t20546 = rt_retain(v_5199);
VN_OWN Val vn_t20547 = rt_retain(v_5202);
VN_OWN Val vn_t20548 = rt_retain(v_5196);
rt_alloc_rec(5, (const uint32_t[]){128, 119, 163, 164, 241}, (const Val[]){vn_t20544, vn_t20545, vn_t20546, vn_t20547, vn_t20548});
});
(rt_array_push(vn_t20542, vn_t20543), rt_retain(g_ctor_0));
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
{ VN_OWN Val v_5204 = ({
VN_OWN Val vn_t20549 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20550 = rt_retain(v_5180);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t20549, vn_t20550});
});
{ VN_OWN Val v_5205 = ({
VN_OWN Val vn_t20551 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20552 = rt_retain(v_5181);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t20551, vn_t20552});
});
{
VN_OWN Val vn_t20553 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20554 = rt_retain(v_5182);
vn_result = rt_tail_make(fn_709_pset, 2, (Val[]){vn_t20553, vn_t20554});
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
if (!vn_t20498) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_893_parseBraceHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t20555 = rt_retain(args[0]);
VN_OWN Val vn_t20556 = rt_retain(args[1]);
VN_OWN Val vn_t20557 = rt_retain(args[2]);
VN_OWN Val vn_t20558 = rt_retain(args[3]);
VN_OWN Val vn_t20559 = rt_retain(args[4]);
int vn_t20560 = 0;
if (!vn_t20560) {
VN_OWN Val v_5206 = rt_retain(vn_t20555);
VN_OWN Val v_5207 = rt_retain(vn_t20556);
VN_OWN Val v_5208 = rt_retain(vn_t20557);
VN_OWN Val v_5209 = rt_retain(vn_t20558);
VN_OWN Val v_5210 = rt_retain(vn_t20559);
vn_t20560 = 1;
{
{ VN_OWN Val v_5211 = ({
VN_OWN Val vn_t20561 = rt_retain(g_ctor_0);
rt_array_new(vn_t20561);
});
{ VN_OWN Val v_5212 = ({
VN_OWN Val vn_t20562 = rt_retain(v_5211);
VN_OWN Val vn_t20563 = ({
VN_OWN Val vn_t20564 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20565 = rt_int((int64_t)1LL);
rt_sub(vn_t20564, vn_t20565);
});
(rt_array_push(vn_t20562, vn_t20563), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5213 = ({
VN_OWN Val vn_t20566 = rt_retain(v_5206);
VN_OWN Val vn_t20567 = rt_retain(v_5207);
VN_OWN Val vn_t20568 = rt_retain(v_5208);
VN_OWN Val vn_t20569 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20570 = rt_retain(v_5211);
VN_OWN Val vn_t20571 = rt_retain(v_5209);
VN_OWN Val vn_t20572 = rt_retain(v_5210);
rt_call_top(fn_894_parseBraceHandleScan, 7, (Val[]){vn_t20566, vn_t20567, vn_t20568, vn_t20569, vn_t20570, vn_t20571, vn_t20572});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t20560) rt_match_fail();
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
Val fn_894_parseBraceHandleScan(Val *env, Val *args) {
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
VN_OWN Val vn_t20573 = rt_retain(args[0]);
VN_OWN Val vn_t20574 = rt_retain(args[1]);
VN_OWN Val vn_t20575 = rt_retain(args[2]);
VN_OWN Val vn_t20576 = rt_retain(args[3]);
VN_OWN Val vn_t20577 = rt_retain(args[4]);
VN_OWN Val vn_t20578 = rt_retain(args[5]);
VN_OWN Val vn_t20579 = rt_retain(args[6]);
int vn_t20580 = 0;
if (!vn_t20580) {
VN_OWN Val v_5214 = rt_retain(vn_t20573);
VN_OWN Val v_5215 = rt_retain(vn_t20574);
VN_OWN Val v_5216 = rt_retain(vn_t20575);
VN_OWN Val v_5217 = rt_retain(vn_t20576);
VN_OWN Val v_5218 = rt_retain(vn_t20577);
VN_OWN Val v_5219 = rt_retain(vn_t20578);
VN_OWN Val v_5220 = rt_retain(vn_t20579);
vn_t20580 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20581 = rt_retain(v_5215);
VN_OWN Val vn_t20582 = rt_retain(v_5216);
rt_retain(vn_bool(rt_ge(vn_t20581, vn_t20582)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5221 = ({
VN_OWN Val vn_t20583 = rt_retain(v_5218);
VN_OWN Val vn_t20584 = rt_int((int64_t)0LL);
rt_array_get(vn_t20583, vn_t20584);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20585 = rt_retain(v_5221);
VN_OWN Val vn_t20586 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t20585, vn_t20586)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20587 = rt_retain(v_5221);
VN_OWN Val vn_t20588 = rt_retain(v_5216);
VN_OWN Val vn_t20589 = rt_retain(v_5219);
VN_OWN Val vn_t20590 = rt_retain(v_5220);
vn_result = rt_tail_make(fn_892_parseHandleClauseSlice, 4, (Val[]){vn_t20587, vn_t20588, vn_t20589, vn_t20590});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_5222 = ({
VN_OWN Val vn_t20591 = rt_retain(v_5214);
VN_OWN Val vn_t20592 = rt_retain(v_5215);
rt_array_get(vn_t20591, vn_t20592);
});
{ VN_OWN Val v_5223 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20593 = rt_retain(v_5215);
VN_OWN Val vn_t20594 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t20593, vn_t20594)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20595 = rt_retain(v_5214);
VN_OWN Val vn_t20596 = ({
VN_OWN Val vn_t20597 = rt_retain(v_5215);
VN_OWN Val vn_t20598 = rt_int((int64_t)1LL);
rt_sub(vn_t20597, vn_t20598);
});
rt_array_get(vn_t20595, vn_t20596);
})) : (({
VN_OWN Val vn_t20599 = rt_retain(g_ctor_25);
VN_OWN Val vn_t20600 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20601 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20602 = rt_int((int64_t)0LL);
rt_call_top(fn_655_mkToken, 4, (Val[]){vn_t20599, vn_t20600, vn_t20601, vn_t20602});
}));
});
{ VN_OWN Val v_5224 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20603 = rt_retain(v_5217);
VN_OWN Val vn_t20604 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20603, vn_t20604)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20605 = ({
VN_OWN Val vn_t20607 = rt_retain(v_5222);
VN_OWN Val vn_t20608 = rt_retain(v_5223);
rt_call_top(fn_889_isHandleClauseStartTok, 2, (Val[]){vn_t20607, vn_t20608});
});
VN_OWN Val vn_t20606 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20605, vn_t20606)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5225 = ({
VN_OWN Val vn_t20609 = rt_retain(v_5218);
VN_OWN Val vn_t20610 = rt_int((int64_t)0LL);
rt_array_get(vn_t20609, vn_t20610);
});
({
VN_OWN Val v_5226 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20611 = rt_retain(v_5225);
VN_OWN Val vn_t20612 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t20611, vn_t20612)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20613 = rt_retain(v_5225);
VN_OWN Val vn_t20614 = rt_retain(v_5215);
VN_OWN Val vn_t20615 = rt_retain(v_5219);
VN_OWN Val vn_t20616 = rt_retain(v_5220);
rt_call_top(fn_892_parseHandleClauseSlice, 4, (Val[]){vn_t20613, vn_t20614, vn_t20615, vn_t20616});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val vn_t20617 = rt_retain(v_5218);
VN_OWN Val vn_t20618 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20619 = rt_retain(v_5215);
(rt_array_set(vn_t20617, vn_t20618, vn_t20619), rt_retain(g_ctor_0));
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5227 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20620 = ({
VN_OWN Val vn_t20622 = rt_retain(v_5222);
rt_retain(rt_rec_get(vn_t20622, 223));
});
VN_OWN Val vn_t20621 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20620, vn_t20621)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20623 = ({
VN_OWN Val vn_t20625 = rt_retain(v_5222);
rt_retain(rt_rec_get(vn_t20625, 224));
});
VN_OWN Val vn_t20624 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t20623, vn_t20624)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20626 = ({
VN_OWN Val vn_t20628 = rt_retain(v_5222);
rt_retain(rt_rec_get(vn_t20628, 224));
});
VN_OWN Val vn_t20627 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t20626, vn_t20627)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20629 = ({
VN_OWN Val vn_t20631 = rt_retain(v_5222);
rt_retain(rt_rec_get(vn_t20631, 224));
});
VN_OWN Val vn_t20630 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20629, vn_t20630)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20632 = rt_retain(v_5217);
VN_OWN Val vn_t20633 = rt_int((int64_t)1LL);
rt_add(vn_t20632, vn_t20633);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20634 = ({
VN_OWN Val vn_t20636 = rt_retain(v_5222);
rt_retain(rt_rec_get(vn_t20636, 223));
});
VN_OWN Val vn_t20635 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20634, vn_t20635)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20637 = ({
VN_OWN Val vn_t20639 = rt_retain(v_5222);
rt_retain(rt_rec_get(vn_t20639, 224));
});
VN_OWN Val vn_t20638 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t20637, vn_t20638)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20640 = ({
VN_OWN Val vn_t20642 = rt_retain(v_5222);
rt_retain(rt_rec_get(vn_t20642, 224));
});
VN_OWN Val vn_t20641 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t20640, vn_t20641)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20643 = ({
VN_OWN Val vn_t20645 = rt_retain(v_5222);
rt_retain(rt_rec_get(vn_t20645, 224));
});
VN_OWN Val vn_t20644 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t20643, vn_t20644)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20646 = rt_retain(v_5217);
VN_OWN Val vn_t20647 = rt_int((int64_t)1LL);
rt_sub(vn_t20646, vn_t20647);
})) : (rt_retain(v_5217));
}));
});
Val vn_ta_0 = rt_retain(v_5214);
Val vn_ta_1 = ({
VN_OWN Val vn_t20648 = rt_retain(v_5215);
VN_OWN Val vn_t20649 = rt_int((int64_t)1LL);
rt_add(vn_t20648, vn_t20649);
});
Val vn_ta_2 = rt_retain(v_5216);
Val vn_ta_3 = rt_retain(v_5227);
Val vn_ta_4 = rt_retain(v_5218);
Val vn_ta_5 = rt_retain(v_5219);
Val vn_ta_6 = rt_retain(v_5220);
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
if (!vn_t20580) rt_match_fail();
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
Val fn_895_parseHandle(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20650 = rt_retain(args[0]);
int vn_t20651 = 0;
if (!vn_t20651) {
if (rt_is_adt(vn_t20650) && rt_adt_tag(vn_t20650) == 0) {
vn_t20651 = 1;
{
{ VN_OWN Val v_5228 = ({
VN_OWN Val vn_t20652 = rt_str_new("handle", 6);
rt_call_top(fn_722_expectKw, 1, (Val[]){vn_t20652});
});
{ VN_OWN Val v_5229 = ({
VN_OWN Val vn_t20653 = rt_int((int64_t)1LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t20653});
});
{ VN_OWN Val v_5230 = ({
VN_OWN Val vn_t20654 = rt_int((int64_t)0LL);
rt_call_top(fn_708_pget, 1, (Val[]){vn_t20654});
});
{ VN_OWN Val v_5231 = ({
VN_OWN Val vn_t20655 = rt_retain(v_5230);
VN_OWN Val vn_t20656 = rt_retain(v_5229);
VN_OWN Val vn_t20657 = ({
VN_OWN Val vn_t20658 = rt_retain(v_5230);
rt_array_length(vn_t20658);
});
VN_OWN Val vn_t20659 = rt_int((int64_t)0LL);
rt_call_top(fn_890_findHandleBraceIdx, 4, (Val[]){vn_t20655, vn_t20656, vn_t20657, vn_t20659});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20660 = rt_retain(v_5231);
VN_OWN Val vn_t20661 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t20660, vn_t20661)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5232 = ({
VN_OWN Val vn_t20662 = rt_retain(v_5229);
VN_OWN Val vn_t20663 = rt_retain(v_5231);
rt_call_top(fn_786_parseSliceExpr, 2, (Val[]){vn_t20662, vn_t20663});
});
{ VN_OWN Val v_5233 = ({
VN_OWN Val vn_t20664 = rt_retain(v_5230);
VN_OWN Val vn_t20665 = ({
VN_OWN Val vn_t20666 = rt_retain(v_5231);
VN_OWN Val vn_t20667 = rt_int((int64_t)1LL);
rt_add(vn_t20666, vn_t20667);
});
VN_OWN Val vn_t20668 = ({
VN_OWN Val vn_t20669 = rt_retain(v_5230);
rt_array_length(vn_t20669);
});
VN_OWN Val vn_t20670 = rt_int((int64_t)1LL);
rt_call_top(fn_891_findBraceCloseFrom, 4, (Val[]){vn_t20664, vn_t20665, vn_t20668, vn_t20670});
});
{ VN_OWN Val v_5234 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20671 = rt_retain(v_5233);
VN_OWN Val vn_t20672 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t20671, vn_t20672)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20673 = rt_str_new("unterminated brace handler block", 32);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20673});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5235 = ({
VN_OWN Val vn_t20674 = rt_retain(g_ctor_0);
rt_array_new(vn_t20674);
});
{ VN_OWN Val v_5236 = ({
VN_OWN Val vn_t20675 = rt_retain(g_ctor_0);
rt_array_new(vn_t20675);
});
{ VN_OWN Val v_5237 = ({
VN_OWN Val vn_t20676 = rt_retain(v_5236);
VN_OWN Val vn_t20677 = rt_int((int64_t)0LL);
(rt_array_push(vn_t20676, vn_t20677), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5238 = ({
VN_OWN Val vn_t20678 = rt_retain(v_5230);
VN_OWN Val vn_t20679 = ({
VN_OWN Val vn_t20680 = rt_retain(v_5231);
VN_OWN Val vn_t20681 = rt_int((int64_t)1LL);
rt_add(vn_t20680, vn_t20681);
});
VN_OWN Val vn_t20682 = rt_retain(v_5233);
VN_OWN Val vn_t20683 = rt_retain(v_5235);
VN_OWN Val vn_t20684 = rt_retain(v_5236);
rt_call_top(fn_893_parseBraceHandleClauses, 5, (Val[]){vn_t20678, vn_t20679, vn_t20682, vn_t20683, vn_t20684});
});
{ VN_OWN Val v_5239 = ({
VN_OWN Val vn_t20685 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20686 = ({
VN_OWN Val vn_t20687 = rt_retain(v_5233);
VN_OWN Val vn_t20688 = rt_int((int64_t)1LL);
rt_add(vn_t20687, vn_t20688);
});
rt_call_top(fn_709_pset, 2, (Val[]){vn_t20685, vn_t20686});
});
vn_result = ({
VN_OWN Val vn_t20689 = rt_retain(g_ctor_45);
VN_OWN Val vn_t20690 = rt_retain(v_5232);
VN_OWN Val vn_t20691 = ({
VN_OWN Val vn_t20692 = rt_retain(v_5236);
VN_OWN Val vn_t20693 = rt_int((int64_t)0LL);
rt_array_get(vn_t20692, vn_t20693);
});
VN_OWN Val vn_t20694 = rt_retain(v_5235);
rt_alloc_rec(4, (const uint32_t[]){7, 160, 156, 118}, (const Val[]){vn_t20689, vn_t20690, vn_t20691, vn_t20694});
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
{ VN_OWN Val v_5240 = ({
VN_OWN Val vn_t20695 = rt_retain(g_ctor_0);
rt_call_top(fn_726_pExprStart, 1, (Val[]){vn_t20695});
});
{ VN_OWN Val v_5241 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20696 = ({
VN_OWN Val vn_t20699 = ({
VN_OWN Val vn_t20698 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20698});
});
rt_retain(rt_rec_get(vn_t20699, 223));
});
VN_OWN Val vn_t20697 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20696, vn_t20697)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20700 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20700});
})) : (({
VN_OWN Val vn_t20701 = rt_str_new("expected newline after handle expression", 40);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20701});
}));
});
{ VN_OWN Val v_5242 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20702 = ({
VN_OWN Val vn_t20705 = ({
VN_OWN Val vn_t20704 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20704});
});
rt_retain(rt_rec_get(vn_t20705, 223));
});
VN_OWN Val vn_t20703 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t20702, vn_t20703)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20706 = rt_str_new("expected indented handler clauses", 33);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20706});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5243 = ({
VN_OWN Val vn_t20707 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20707});
});
{ VN_OWN Val v_5244 = ({
VN_OWN Val vn_t20708 = rt_retain(g_ctor_0);
rt_array_new(vn_t20708);
});
{ VN_OWN Val v_5245 = ({
VN_OWN Val vn_t20709 = rt_retain(g_ctor_0);
rt_array_new(vn_t20709);
});
{ VN_OWN Val v_5246 = ({
VN_OWN Val vn_t20710 = rt_retain(v_5245);
VN_OWN Val vn_t20711 = rt_int((int64_t)0LL);
(rt_array_push(vn_t20710, vn_t20711), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5247 = ({
VN_OWN Val vn_t20712 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t20712});
});
{ VN_OWN Val v_5248 = ({
VN_OWN Val vn_t20713 = rt_retain(v_5244);
VN_OWN Val vn_t20714 = rt_retain(v_5245);
rt_call_top(fn_896_parseHandleClauses, 2, (Val[]){vn_t20713, vn_t20714});
});
{ VN_OWN Val v_5249 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20715 = ({
VN_OWN Val vn_t20718 = ({
VN_OWN Val vn_t20717 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20717});
});
rt_retain(rt_rec_get(vn_t20718, 223));
});
VN_OWN Val vn_t20716 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t20715, vn_t20716)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20719 = rt_str_new("unterminated handle expression", 30);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20719});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5250 = ({
VN_OWN Val vn_t20720 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20720});
});
vn_result = ({
VN_OWN Val vn_t20721 = rt_retain(g_ctor_45);
VN_OWN Val vn_t20722 = rt_retain(v_5240);
VN_OWN Val vn_t20723 = ({
VN_OWN Val vn_t20724 = rt_retain(v_5245);
VN_OWN Val vn_t20725 = rt_int((int64_t)0LL);
rt_array_get(vn_t20724, vn_t20725);
});
VN_OWN Val vn_t20726 = rt_retain(v_5244);
rt_alloc_rec(4, (const uint32_t[]){7, 160, 156, 118}, (const Val[]){vn_t20721, vn_t20722, vn_t20723, vn_t20726});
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
if (!vn_t20651) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_896_parseHandleClauses(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20727 = rt_retain(args[0]);
VN_OWN Val vn_t20728 = rt_retain(args[1]);
int vn_t20729 = 0;
if (!vn_t20729) {
VN_OWN Val v_5251 = rt_retain(vn_t20727);
VN_OWN Val v_5252 = rt_retain(vn_t20728);
vn_t20729 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20730 = ({
VN_OWN Val vn_t20733 = ({
VN_OWN Val vn_t20732 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20732});
});
rt_retain(rt_rec_get(vn_t20733, 223));
});
VN_OWN Val vn_t20731 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20730, vn_t20731)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20734 = ({
VN_OWN Val vn_t20737 = ({
VN_OWN Val vn_t20736 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20736});
});
rt_retain(rt_rec_get(vn_t20737, 223));
});
VN_OWN Val vn_t20735 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20734, vn_t20735)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20738 = rt_str_new("unterminated handle expression", 30);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t20738});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5253 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20739 = rt_str_new("return", 6);
rt_call_top(fn_718_isKw, 1, (Val[]){vn_t20739});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5254 = ({
VN_OWN Val vn_t20740 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20740});
});
({
VN_OWN Val v_5255 = ({
VN_OWN Val vn_t20741 = rt_retain(g_ctor_0);
rt_call_top(fn_738_parsePatAtom, 1, (Val[]){vn_t20741});
});
({
VN_OWN Val v_5256 = ({
VN_OWN Val vn_t20742 = rt_str_new("->", 2);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t20742});
});
({
VN_OWN Val v_5257 = ({
VN_OWN Val vn_t20743 = rt_retain(g_ctor_0);
rt_call_top(fn_774_parseBranch, 1, (Val[]){vn_t20743});
});
({
VN_OWN Val v_5258 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20744 = ({
VN_OWN Val vn_t20746 = rt_retain(v_5252);
VN_OWN Val vn_t20747 = rt_int((int64_t)0LL);
rt_array_get(vn_t20746, vn_t20747);
});
VN_OWN Val vn_t20745 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t20744, vn_t20745)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20748 = rt_str_new("duplicate return clause in handle", 33);
rt_call_top(fn_715_perr, 1, (Val[]){vn_t20748});
})) : (({
VN_OWN Val vn_t20749 = rt_retain(v_5252);
VN_OWN Val vn_t20750 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20751 = ({
VN_OWN Val vn_t20752 = rt_retain(v_5255);
VN_OWN Val vn_t20753 = rt_retain(v_5257);
rt_alloc_rec(2, (const uint32_t[]){52, 8}, (const Val[]){vn_t20752, vn_t20753});
});
(rt_array_set(vn_t20749, vn_t20750, vn_t20751), rt_retain(g_ctor_0));
}));
});
rt_int((int64_t)0LL);
});
});
});
});
})) : (({
VN_OWN Val v_5259 = ({
VN_OWN Val vn_t20755 = ({
VN_OWN Val vn_t20754 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20754});
});
rt_retain(rt_rec_get(vn_t20755, 225));
});
({
VN_OWN Val v_5260 = ({
VN_OWN Val vn_t20756 = rt_retain(g_ctor_0);
rt_call_top(fn_885_parseHandlerKind, 1, (Val[]){vn_t20756});
});
({
VN_OWN Val v_5261 = ({
VN_OWN Val vn_t20757 = rt_retain(g_ctor_0);
rt_call_top(fn_736_parseQualifiedName, 1, (Val[]){vn_t20757});
});
({
VN_OWN Val v_5262 = ({
VN_OWN Val vn_t20758 = rt_retain(g_ctor_0);
rt_array_new(vn_t20758);
});
({
VN_OWN Val v_5263 = ({
VN_OWN Val vn_t20759 = rt_retain(v_5262);
rt_call_top(fn_897_parseHandleClausePats, 1, (Val[]){vn_t20759});
});
({
VN_OWN Val v_5264 = ({
VN_OWN Val vn_t20760 = rt_str_new("->", 2);
rt_call_top(fn_721_expectSym, 1, (Val[]){vn_t20760});
});
({
VN_OWN Val v_5265 = ({
VN_OWN Val vn_t20761 = rt_retain(g_ctor_0);
rt_call_top(fn_774_parseBranch, 1, (Val[]){vn_t20761});
});
({
VN_OWN Val vn_t20762 = rt_retain(v_5251);
VN_OWN Val vn_t20763 = ({
VN_OWN Val vn_t20764 = rt_retain(v_5260);
VN_OWN Val vn_t20765 = rt_retain(v_5261);
VN_OWN Val vn_t20766 = rt_retain(v_5262);
VN_OWN Val vn_t20767 = rt_retain(v_5265);
VN_OWN Val vn_t20768 = rt_retain(v_5259);
rt_alloc_rec(5, (const uint32_t[]){128, 119, 163, 164, 241}, (const Val[]){vn_t20764, vn_t20765, vn_t20766, vn_t20767, vn_t20768});
});
(rt_array_push(vn_t20762, vn_t20763), rt_retain(g_ctor_0));
});
});
});
});
});
});
});
}));
});
{ VN_OWN Val v_5266 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20769 = ({
VN_OWN Val vn_t20772 = ({
VN_OWN Val vn_t20771 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20771});
});
rt_retain(rt_rec_get(vn_t20772, 223));
});
VN_OWN Val vn_t20770 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20769, vn_t20770)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20773 = rt_retain(g_ctor_0);
rt_call_top(fn_712_padvance, 1, (Val[]){vn_t20773});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5267 = ({
VN_OWN Val vn_t20774 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t20774});
});
Val vn_ta_0 = rt_retain(v_5251);
Val vn_ta_1 = rt_retain(v_5252);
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
if (!vn_t20729) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_897_parseHandleClausePats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20775 = rt_retain(args[0]);
int vn_t20776 = 0;
if (!vn_t20776) {
VN_OWN Val v_5268 = rt_retain(vn_t20775);
vn_t20776 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20777 = rt_str_new("->", 2);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t20777});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20778 = ({
VN_OWN Val vn_t20781 = ({
VN_OWN Val vn_t20780 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20780});
});
rt_retain(rt_rec_get(vn_t20781, 223));
});
VN_OWN Val vn_t20779 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20778, vn_t20779)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20782 = ({
VN_OWN Val vn_t20785 = ({
VN_OWN Val vn_t20784 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20784});
});
rt_retain(rt_rec_get(vn_t20785, 223));
});
VN_OWN Val vn_t20783 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20782, vn_t20783)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20786 = ({
VN_OWN Val vn_t20789 = ({
VN_OWN Val vn_t20788 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20788});
});
rt_retain(rt_rec_get(vn_t20789, 223));
});
VN_OWN Val vn_t20787 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20786, vn_t20787)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20790 = rt_str_new("expected '->' in handler clause", 31);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t20790});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5269 = ({
VN_OWN Val vn_t20791 = rt_retain(v_5268);
VN_OWN Val vn_t20792 = ({
VN_OWN Val vn_t20793 = rt_retain(g_ctor_0);
rt_call_top(fn_738_parsePatAtom, 1, (Val[]){vn_t20793});
});
(rt_array_push(vn_t20791, vn_t20792), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5268);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}
}

}

}
if (!vn_t20776) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_898_parseClausePats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20794 = rt_retain(args[0]);
int vn_t20795 = 0;
if (!vn_t20795) {
VN_OWN Val v_5270 = rt_retain(vn_t20794);
vn_t20795 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20796 = rt_str_new("=", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t20796});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20797 = rt_str_new("|", 1);
rt_call_top(fn_717_isSym, 1, (Val[]){vn_t20797});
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
VN_OWN Val vn_t20798 = ({
VN_OWN Val vn_t20801 = ({
VN_OWN Val vn_t20800 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20800});
});
rt_retain(rt_rec_get(vn_t20801, 223));
});
VN_OWN Val vn_t20799 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20798, vn_t20799)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20802 = ({
VN_OWN Val vn_t20805 = ({
VN_OWN Val vn_t20804 = rt_int((int64_t)1LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t20804});
});
rt_retain(rt_rec_get(vn_t20805, 223));
});
VN_OWN Val vn_t20803 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t20802, vn_t20803)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20806 = ({
VN_OWN Val vn_t20809 = ({
VN_OWN Val vn_t20808 = rt_int((int64_t)2LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t20808});
});
rt_retain(rt_rec_get(vn_t20809, 223));
});
VN_OWN Val vn_t20807 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20806, vn_t20807)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20810 = ({
VN_OWN Val vn_t20813 = ({
VN_OWN Val vn_t20812 = rt_int((int64_t)2LL);
rt_call_top(fn_711_ppeek, 1, (Val[]){vn_t20812});
});
rt_retain(rt_rec_get(vn_t20813, 224));
});
VN_OWN Val vn_t20811 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t20810, vn_t20811)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20814 = ({
VN_OWN Val vn_t20817 = ({
VN_OWN Val vn_t20816 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20816});
});
rt_retain(rt_rec_get(vn_t20817, 223));
});
VN_OWN Val vn_t20815 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20814, vn_t20815)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20818 = ({
VN_OWN Val vn_t20821 = ({
VN_OWN Val vn_t20820 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20820});
});
rt_retain(rt_rec_get(vn_t20821, 223));
});
VN_OWN Val vn_t20819 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20818, vn_t20819)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20822 = ({
VN_OWN Val vn_t20825 = ({
VN_OWN Val vn_t20824 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20824});
});
rt_retain(rt_rec_get(vn_t20825, 223));
});
VN_OWN Val vn_t20823 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20822, vn_t20823)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20826 = rt_str_new("expected '=' in function clause", 31);
vn_result = rt_tail_make(fn_715_perr, 1, (Val[]){vn_t20826});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5271 = ({
VN_OWN Val vn_t20827 = rt_retain(v_5270);
VN_OWN Val vn_t20828 = ({
VN_OWN Val vn_t20829 = rt_retain(g_ctor_0);
rt_call_top(fn_738_parsePatAtom, 1, (Val[]){vn_t20829});
});
(rt_array_push(vn_t20827, vn_t20828), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5270);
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
if (!vn_t20795) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_899_prescanFixities(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20830 = rt_retain(args[0]);
int vn_t20831 = 0;
if (!vn_t20831) {
VN_OWN Val v_5272 = rt_retain(vn_t20830);
vn_t20831 = 1;
{
{ VN_OWN Val v_5273 = ({
VN_OWN Val vn_t20832 = rt_retain(v_5272);
rt_array_length(vn_t20832);
});
{ VN_OWN Val v_5274 = ({
VN_OWN Val vn_t20833 = rt_retain(v_5272);
VN_OWN Val vn_t20834 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20835 = rt_retain(v_5273);
rt_call_top(fn_900_prescanFixitiesGo, 3, (Val[]){vn_t20833, vn_t20834, vn_t20835});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t20831) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_900_prescanFixitiesGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20836 = rt_retain(args[0]);
VN_OWN Val vn_t20837 = rt_retain(args[1]);
VN_OWN Val vn_t20838 = rt_retain(args[2]);
int vn_t20839 = 0;
if (!vn_t20839) {
VN_OWN Val v_5275 = rt_retain(vn_t20836);
VN_OWN Val v_5276 = rt_retain(vn_t20837);
VN_OWN Val v_5277 = rt_retain(vn_t20838);
vn_t20839 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20840 = rt_retain(v_5276);
VN_OWN Val vn_t20841 = rt_retain(v_5277);
rt_retain(vn_bool(rt_ge(vn_t20840, vn_t20841)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5278 = ({
VN_OWN Val vn_t20842 = rt_retain(v_5275);
VN_OWN Val vn_t20843 = rt_retain(v_5276);
rt_array_get(vn_t20842, vn_t20843);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20844 = ({
VN_OWN Val vn_t20846 = rt_retain(v_5278);
rt_retain(rt_rec_get(vn_t20846, 223));
});
VN_OWN Val vn_t20845 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20844, vn_t20845)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20847 = ({
VN_OWN Val vn_t20849 = rt_retain(v_5278);
rt_retain(rt_rec_get(vn_t20849, 224));
});
VN_OWN Val vn_t20848 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t20847, vn_t20848)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20850 = ({
VN_OWN Val vn_t20852 = rt_retain(v_5278);
rt_retain(rt_rec_get(vn_t20852, 224));
});
VN_OWN Val vn_t20851 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t20850, vn_t20851)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20853 = ({
VN_OWN Val vn_t20855 = rt_retain(v_5278);
rt_retain(rt_rec_get(vn_t20855, 224));
});
VN_OWN Val vn_t20854 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t20853, vn_t20854)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5279 = ({
VN_OWN Val vn_t20856 = rt_retain(v_5275);
VN_OWN Val vn_t20857 = rt_retain(v_5276);
VN_OWN Val vn_t20858 = rt_retain(v_5277);
VN_OWN Val vn_t20859 = ({
VN_OWN Val vn_t20860 = rt_retain(v_5278);
rt_retain(rt_rec_get(vn_t20860, 224));
});
rt_call_top(fn_901_prescanFixityAt, 4, (Val[]){vn_t20856, vn_t20857, vn_t20858, vn_t20859});
});
Val vn_ta_0 = rt_retain(v_5275);
Val vn_ta_1 = ({
VN_OWN Val vn_t20861 = rt_retain(v_5276);
VN_OWN Val vn_t20862 = rt_int((int64_t)1LL);
rt_add(vn_t20861, vn_t20862);
});
Val vn_ta_2 = rt_retain(v_5277);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_5275);
Val vn_ta_1 = ({
VN_OWN Val vn_t20863 = rt_retain(v_5276);
VN_OWN Val vn_t20864 = rt_int((int64_t)1LL);
rt_add(vn_t20863, vn_t20864);
});
Val vn_ta_2 = rt_retain(v_5277);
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
if (!vn_t20839) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_901_prescanFixityAt(Val *env, Val *args) {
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
VN_OWN Val vn_t20865 = rt_retain(args[0]);
VN_OWN Val vn_t20866 = rt_retain(args[1]);
VN_OWN Val vn_t20867 = rt_retain(args[2]);
VN_OWN Val vn_t20868 = rt_retain(args[3]);
int vn_t20869 = 0;
if (!vn_t20869) {
VN_OWN Val v_5280 = rt_retain(vn_t20865);
VN_OWN Val v_5281 = rt_retain(vn_t20866);
VN_OWN Val v_5282 = rt_retain(vn_t20867);
VN_OWN Val v_5283 = rt_retain(vn_t20868);
vn_t20869 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20870 = ({
VN_OWN Val vn_t20872 = rt_retain(v_5281);
VN_OWN Val vn_t20873 = rt_int((int64_t)2LL);
rt_add(vn_t20872, vn_t20873);
});
VN_OWN Val vn_t20871 = rt_retain(v_5282);
rt_retain(vn_bool(rt_lt(vn_t20870, vn_t20871)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5284 = ({
VN_OWN Val vn_t20874 = rt_retain(v_5280);
VN_OWN Val vn_t20875 = ({
VN_OWN Val vn_t20876 = rt_retain(v_5281);
VN_OWN Val vn_t20877 = rt_int((int64_t)1LL);
rt_add(vn_t20876, vn_t20877);
});
rt_array_get(vn_t20874, vn_t20875);
});
{ VN_OWN Val v_5285 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20878 = rt_retain(v_5283);
VN_OWN Val vn_t20879 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t20878, vn_t20879)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20880 = rt_retain(v_5283);
VN_OWN Val vn_t20881 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t20880, vn_t20881)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)2LL));
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20882 = ({
VN_OWN Val vn_t20884 = rt_retain(v_5284);
rt_retain(rt_rec_get(vn_t20884, 223));
});
VN_OWN Val vn_t20883 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t20882, vn_t20883)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20885 = rt_retain(v_5280);
VN_OWN Val vn_t20886 = ({
VN_OWN Val vn_t20887 = rt_retain(v_5281);
VN_OWN Val vn_t20888 = rt_int((int64_t)2LL);
rt_add(vn_t20887, vn_t20888);
});
VN_OWN Val vn_t20889 = rt_retain(v_5282);
VN_OWN Val vn_t20890 = ({
VN_OWN Val vn_t20891 = ({
VN_OWN Val vn_t20893 = ({
VN_OWN Val vn_t20895 = rt_retain(v_5284);
rt_retain(rt_rec_get(vn_t20895, 224));
});
VN_OWN Val vn_t20894 = rt_int((int64_t)4LL);
rt_mul(vn_t20893, vn_t20894);
});
VN_OWN Val vn_t20892 = rt_retain(v_5285);
rt_add(vn_t20891, vn_t20892);
});
vn_result = rt_tail_make(fn_902_prescanFixityOps, 4, (Val[]){vn_t20885, vn_t20886, vn_t20889, vn_t20890});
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
if (!vn_t20869) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_902_prescanFixityOps(Val *env, Val *args) {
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
VN_OWN Val vn_t20896 = rt_retain(args[0]);
VN_OWN Val vn_t20897 = rt_retain(args[1]);
VN_OWN Val vn_t20898 = rt_retain(args[2]);
VN_OWN Val vn_t20899 = rt_retain(args[3]);
int vn_t20900 = 0;
if (!vn_t20900) {
VN_OWN Val v_5286 = rt_retain(vn_t20896);
VN_OWN Val v_5287 = rt_retain(vn_t20897);
VN_OWN Val v_5288 = rt_retain(vn_t20898);
VN_OWN Val v_5289 = rt_retain(vn_t20899);
vn_t20900 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20901 = rt_retain(v_5287);
VN_OWN Val vn_t20902 = rt_retain(v_5288);
rt_retain(vn_bool(rt_ge(vn_t20901, vn_t20902)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5290 = ({
VN_OWN Val vn_t20903 = rt_retain(v_5286);
VN_OWN Val vn_t20904 = rt_retain(v_5287);
rt_array_get(vn_t20903, vn_t20904);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20905 = ({
VN_OWN Val vn_t20907 = rt_retain(v_5290);
rt_retain(rt_rec_get(vn_t20907, 223));
});
VN_OWN Val vn_t20906 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20905, vn_t20906)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20908 = ({
VN_OWN Val vn_t20910 = rt_retain(v_5290);
rt_retain(rt_rec_get(vn_t20910, 223));
});
VN_OWN Val vn_t20909 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20908, vn_t20909)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5291 = ({
VN_OWN Val vn_t20911 = get_25_gFixities();
VN_OWN Val vn_t20912 = ({
VN_OWN Val vn_t20913 = rt_retain(v_5290);
rt_retain(rt_rec_get(vn_t20913, 224));
});
VN_OWN Val vn_t20914 = rt_retain(v_5289);
(rt_map_set(vn_t20911, vn_t20912, vn_t20914), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20915 = ({
VN_OWN Val vn_t20917 = rt_retain(v_5287);
VN_OWN Val vn_t20918 = rt_int((int64_t)1LL);
rt_add(vn_t20917, vn_t20918);
});
VN_OWN Val vn_t20916 = rt_retain(v_5288);
rt_retain(vn_bool(rt_lt(vn_t20915, vn_t20916)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5292 = ({
VN_OWN Val vn_t20919 = rt_retain(v_5286);
VN_OWN Val vn_t20920 = ({
VN_OWN Val vn_t20921 = rt_retain(v_5287);
VN_OWN Val vn_t20922 = rt_int((int64_t)1LL);
rt_add(vn_t20921, vn_t20922);
});
rt_array_get(vn_t20919, vn_t20920);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20923 = ({
VN_OWN Val vn_t20925 = rt_retain(v_5292);
rt_retain(rt_rec_get(vn_t20925, 223));
});
VN_OWN Val vn_t20924 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20923, vn_t20924)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20926 = ({
VN_OWN Val vn_t20928 = rt_retain(v_5292);
rt_retain(rt_rec_get(vn_t20928, 224));
});
VN_OWN Val vn_t20927 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t20926, vn_t20927)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5286);
Val vn_ta_1 = ({
VN_OWN Val vn_t20929 = rt_retain(v_5287);
VN_OWN Val vn_t20930 = rt_int((int64_t)2LL);
rt_add(vn_t20929, vn_t20930);
});
Val vn_ta_2 = rt_retain(v_5288);
Val vn_ta_3 = rt_retain(v_5289);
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
if (!vn_t20900) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_903_parseModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20931 = rt_retain(args[0]);
VN_OWN Val vn_t20932 = rt_retain(args[1]);
int vn_t20933 = 0;
if (!vn_t20933) {
VN_OWN Val v_5293 = rt_retain(vn_t20931);
VN_OWN Val v_5294 = rt_retain(vn_t20932);
vn_t20933 = 1;
{
{ VN_OWN Val v_5295 = ({
VN_OWN Val vn_t20934 = ({
VN_OWN Val vn_t20935 = rt_retain(v_5294);
rt_read_file(vn_t20935);
});
VN_OWN Val vn_t20936 = rt_retain(v_5294);
rt_call_top(fn_706_lexSource, 2, (Val[]){vn_t20934, vn_t20936});
});
{ VN_OWN Val v_5296 = ({
VN_OWN Val vn_t20937 = rt_retain(v_5295);
rt_call_top(fn_899_prescanFixities, 1, (Val[]){vn_t20937});
});
{ VN_OWN Val v_5297 = ({
VN_OWN Val vn_t20938 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20939 = rt_retain(v_5295);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t20938, vn_t20939});
});
{ VN_OWN Val v_5298 = ({
VN_OWN Val vn_t20940 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20941 = rt_int((int64_t)0LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t20940, vn_t20941});
});
{ VN_OWN Val v_5299 = ({
VN_OWN Val vn_t20942 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20943 = rt_int((int64_t)0LL);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t20942, vn_t20943});
});
{ VN_OWN Val v_5300 = ({
VN_OWN Val vn_t20944 = rt_int((int64_t)3LL);
VN_OWN Val vn_t20945 = rt_retain(v_5294);
rt_call_top(fn_709_pset, 2, (Val[]){vn_t20944, vn_t20945});
});
{ VN_OWN Val v_5301 = ({
VN_OWN Val vn_t20946 = rt_retain(g_ctor_0);
rt_array_new(vn_t20946);
});
{ VN_OWN Val v_5302 = ({
VN_OWN Val vn_t20947 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t20947});
});
{ VN_OWN Val v_5303 = ({
VN_OWN Val vn_t20948 = rt_retain(v_5301);
rt_call_top(fn_904_parseModuleDecls, 1, (Val[]){vn_t20948});
});
vn_result = ({
VN_OWN Val vn_t20949 = rt_retain(v_5293);
VN_OWN Val vn_t20950 = rt_retain(v_5294);
VN_OWN Val vn_t20951 = rt_retain(v_5301);
rt_alloc_rec(3, (const uint32_t[]){197, 214, 147}, (const Val[]){vn_t20949, vn_t20950, vn_t20951});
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
if (!vn_t20933) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_904_parseModuleDecls(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20952 = rt_retain(args[0]);
int vn_t20953 = 0;
if (!vn_t20953) {
VN_OWN Val v_5304 = rt_retain(vn_t20952);
vn_t20953 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20954 = ({
VN_OWN Val vn_t20957 = ({
VN_OWN Val vn_t20956 = rt_retain(g_ctor_0);
rt_call_top(fn_710_pcur, 1, (Val[]){vn_t20956});
});
rt_retain(rt_rec_get(vn_t20957, 223));
});
VN_OWN Val vn_t20955 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20954, vn_t20955)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5305 = ({
VN_OWN Val vn_t20958 = rt_retain(v_5304);
VN_OWN Val vn_t20959 = ({
VN_OWN Val vn_t20960 = rt_retain(g_ctor_0);
rt_call_top(fn_877_parseTopDecl, 1, (Val[]){vn_t20960});
});
(rt_array_push(vn_t20958, vn_t20959), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5306 = ({
VN_OWN Val vn_t20961 = rt_retain(g_ctor_0);
rt_call_top(fn_713_pskipNewlines, 1, (Val[]){vn_t20961});
});
Val vn_ta_0 = rt_retain(v_5304);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t20953) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_905_makeRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20962 = rt_retain(args[0]);
int vn_t20963 = 0;
if (!vn_t20963) {
if (rt_is_adt(vn_t20962) && rt_adt_tag(vn_t20962) == 0) {
vn_t20963 = 1;
{
vn_result = ({
VN_OWN Val vn_t20964 = rt_str_new(".", 1);
VN_OWN Val vn_t20965 = rt_str_new("prelude/Prelude.vuna", 20);
VN_OWN Val vn_t20966 = rt_str_new("__Entry", 7);
rt_alloc_rec(3, (const uint32_t[]){242, 243, 244}, (const Val[]){vn_t20964, vn_t20965, vn_t20966});
});
goto vn_loop_done;

}


}
}
if (!vn_t20963) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_906_rootPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20967 = rt_retain(args[0]);
int vn_t20968 = 0;
if (!vn_t20968) {
if (rt_is_adt(vn_t20967) && rt_adt_tag(vn_t20967) == 0) {
vn_t20968 = 1;
{
vn_result = ({
VN_OWN Val vn_t20971 = ({
VN_OWN Val vn_t20969 = get_31_gRootBox();
VN_OWN Val vn_t20970 = rt_int((int64_t)0LL);
rt_array_get(vn_t20969, vn_t20970);
});
rt_retain(rt_rec_get(vn_t20971, 242));
});
goto vn_loop_done;

}


}
}
if (!vn_t20968) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_907_preludePath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20972 = rt_retain(args[0]);
int vn_t20973 = 0;
if (!vn_t20973) {
if (rt_is_adt(vn_t20972) && rt_adt_tag(vn_t20972) == 0) {
vn_t20973 = 1;
{
vn_result = ({
VN_OWN Val vn_t20976 = ({
VN_OWN Val vn_t20974 = get_31_gRootBox();
VN_OWN Val vn_t20975 = rt_int((int64_t)0LL);
rt_array_get(vn_t20974, vn_t20975);
});
rt_retain(rt_rec_get(vn_t20976, 243));
});
goto vn_loop_done;

}


}
}
if (!vn_t20973) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_908_entryModuleName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20977 = rt_retain(args[0]);
int vn_t20978 = 0;
if (!vn_t20978) {
if (rt_is_adt(vn_t20977) && rt_adt_tag(vn_t20977) == 0) {
vn_t20978 = 1;
{
vn_result = ({
VN_OWN Val vn_t20981 = ({
VN_OWN Val vn_t20979 = get_31_gRootBox();
VN_OWN Val vn_t20980 = rt_int((int64_t)0LL);
rt_array_get(vn_t20979, vn_t20980);
});
rt_retain(rt_rec_get(vn_t20981, 244));
});
goto vn_loop_done;

}


}
}
if (!vn_t20978) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_909_setProjectPaths(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20982 = rt_retain(args[0]);
VN_OWN Val vn_t20983 = rt_retain(args[1]);
VN_OWN Val vn_t20984 = rt_retain(args[2]);
int vn_t20985 = 0;
if (!vn_t20985) {
VN_OWN Val v_5307 = rt_retain(vn_t20982);
VN_OWN Val v_5308 = rt_retain(vn_t20983);
VN_OWN Val v_5309 = rt_retain(vn_t20984);
vn_t20985 = 1;
{
{ VN_OWN Val v_5310 = ({
VN_OWN Val vn_t20986 = get_31_gRootBox();
VN_OWN Val vn_t20987 = rt_int((int64_t)0LL);
rt_array_get(vn_t20986, vn_t20987);
});
vn_result = ({
VN_OWN Val vn_t20988 = get_31_gRootBox();
VN_OWN Val vn_t20989 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20990 = ({
VN_OWN Val vn_t20991 = rt_retain(v_5310);
VN_OWN Val vn_t20992 = rt_retain(v_5307);
VN_OWN Val vn_t20993 = rt_rec_set(vn_t20991, 242, vn_t20992);
VN_OWN Val vn_t20994 = rt_retain(v_5308);
VN_OWN Val vn_t20995 = rt_rec_set(vn_t20993, 243, vn_t20994);
VN_OWN Val vn_t20996 = rt_retain(v_5309);
VN_OWN Val vn_t20997 = rt_rec_set(vn_t20995, 244, vn_t20996);
rt_retain(vn_t20997);
});
(rt_array_set(vn_t20988, vn_t20989, vn_t20990), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
if (!vn_t20985) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_910_pathForModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20998 = rt_retain(args[0]);
int vn_t20999 = 0;
if (!vn_t20999) {
VN_OWN Val v_5311 = rt_retain(vn_t20998);
vn_t20999 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21000 = rt_retain(v_5311);
VN_OWN Val vn_t21001 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t21000, vn_t21001)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21002 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_907_preludePath, 1, (Val[]){vn_t21002});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21003 = ({
VN_OWN Val vn_t21005 = rt_retain(v_5311);
VN_OWN Val vn_t21006 = rt_str_new("Apps.", 5);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t21005, vn_t21006});
});
VN_OWN Val vn_t21004 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21003, vn_t21004)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t21007 = ({
VN_OWN Val vn_t21009 = ({
VN_OWN Val vn_t21011 = rt_retain(g_ctor_0);
rt_call_top(fn_906_rootPath, 1, (Val[]){vn_t21011});
});
VN_OWN Val vn_t21010 = rt_str_new("/apps/", 6);
rt_str_concat(vn_t21009, vn_t21010);
});
VN_OWN Val vn_t21008 = ({
VN_OWN Val vn_t21012 = ({
VN_OWN Val vn_t21013 = rt_int((int64_t)5LL);
VN_OWN Val vn_t21014 = ({
VN_OWN Val vn_t21015 = ({
VN_OWN Val vn_t21017 = rt_retain(v_5311);
rt_str_length(vn_t21017);
});
VN_OWN Val vn_t21016 = rt_int((int64_t)5LL);
rt_sub(vn_t21015, vn_t21016);
});
VN_OWN Val vn_t21018 = rt_retain(v_5311);
rt_str_substring(vn_t21013, vn_t21014, vn_t21018);
});
rt_call_top(fn_130_moduleRelPath, 1, (Val[]){vn_t21012});
});
rt_str_concat(vn_t21007, vn_t21008);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t21019 = ({
VN_OWN Val vn_t21021 = ({
VN_OWN Val vn_t21023 = rt_retain(g_ctor_0);
rt_call_top(fn_906_rootPath, 1, (Val[]){vn_t21023});
});
VN_OWN Val vn_t21022 = rt_str_new("/lib/", 5);
rt_str_concat(vn_t21021, vn_t21022);
});
VN_OWN Val vn_t21020 = ({
VN_OWN Val vn_t21024 = rt_retain(v_5311);
rt_call_top(fn_130_moduleRelPath, 1, (Val[]){vn_t21024});
});
rt_str_concat(vn_t21019, vn_t21020);
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t20999) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_911_loadModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21025 = rt_retain(args[0]);
VN_OWN Val vn_t21026 = rt_retain(args[1]);
int vn_t21027 = 0;
if (!vn_t21027) {
VN_OWN Val v_5312 = rt_retain(vn_t21025);
VN_OWN Val v_5313 = rt_retain(vn_t21026);
vn_t21027 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21028 = get_33_gLoaded();
VN_OWN Val vn_t21029 = rt_retain(v_5312);
rt_retain(vn_bool(rt_map_has(vn_t21028, vn_t21029)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21030 = get_34_gVisiting();
VN_OWN Val vn_t21031 = rt_retain(v_5312);
rt_retain(vn_bool(rt_map_has(vn_t21030, vn_t21031)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21032 = ({
VN_OWN Val vn_t21033 = rt_str_new("import cycle involving ", 23);
VN_OWN Val vn_t21034 = rt_retain(v_5313);
rt_str_concat(vn_t21033, vn_t21034);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t21032});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5314 = ({
VN_OWN Val vn_t21035 = get_34_gVisiting();
VN_OWN Val vn_t21036 = rt_retain(v_5312);
VN_OWN Val vn_t21037 = rt_int((int64_t)1LL);
(rt_map_set(vn_t21035, vn_t21036, vn_t21037), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5315 = ({
VN_OWN Val vn_t21038 = rt_retain(v_5312);
VN_OWN Val vn_t21039 = rt_retain(v_5313);
rt_call_top(fn_903_parseModule, 2, (Val[]){vn_t21038, vn_t21039});
});
{ VN_OWN Val v_5316 = ({
VN_OWN Val vn_t21040 = rt_retain(v_5315);
rt_retain(rt_rec_get(vn_t21040, 147));
});
{ VN_OWN Val v_5317 = ({
VN_OWN Val vn_t21041 = rt_retain(v_5315);
VN_OWN Val vn_t21042 = rt_retain(v_5316);
VN_OWN Val vn_t21043 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21044 = ({
VN_OWN Val vn_t21045 = rt_retain(v_5316);
rt_array_length(vn_t21045);
});
rt_call_top(fn_912_loadImports, 4, (Val[]){vn_t21041, vn_t21042, vn_t21043, vn_t21044});
});
{ VN_OWN Val v_5318 = ({
VN_OWN Val vn_t21046 = get_34_gVisiting();
VN_OWN Val vn_t21047 = rt_retain(v_5312);
(rt_map_remove(vn_t21046, vn_t21047), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5319 = ({
VN_OWN Val vn_t21048 = get_33_gLoaded();
VN_OWN Val vn_t21049 = rt_retain(v_5312);
VN_OWN Val vn_t21050 = rt_int((int64_t)1LL);
(rt_map_set(vn_t21048, vn_t21049, vn_t21050), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t21051 = get_32_gLoadOrder();
VN_OWN Val vn_t21052 = rt_retain(v_5315);
(rt_array_push(vn_t21051, vn_t21052), rt_retain(g_ctor_0));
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
if (!vn_t21027) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_912_loadImports(Val *env, Val *args) {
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
VN_OWN Val vn_t21053 = rt_retain(args[0]);
VN_OWN Val vn_t21054 = rt_retain(args[1]);
VN_OWN Val vn_t21055 = rt_retain(args[2]);
VN_OWN Val vn_t21056 = rt_retain(args[3]);
int vn_t21057 = 0;
if (!vn_t21057) {
VN_OWN Val v_5320 = rt_retain(vn_t21053);
VN_OWN Val v_5321 = rt_retain(vn_t21054);
VN_OWN Val v_5322 = rt_retain(vn_t21055);
VN_OWN Val v_5323 = rt_retain(vn_t21056);
vn_t21057 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21058 = rt_retain(v_5322);
VN_OWN Val vn_t21059 = rt_retain(v_5323);
rt_retain(vn_bool(rt_ge(vn_t21058, vn_t21059)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5324 = ({
VN_OWN Val vn_t21060 = rt_retain(v_5321);
VN_OWN Val vn_t21061 = rt_retain(v_5322);
rt_array_get(vn_t21060, vn_t21061);
});
{ VN_OWN Val v_5325 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21062 = ({
VN_OWN Val vn_t21064 = rt_retain(v_5324);
rt_retain(rt_rec_get(vn_t21064, 7));
});
VN_OWN Val vn_t21063 = rt_retain(g_ctor_81);
rt_retain(vn_bool(rt_eq(vn_t21062, vn_t21063)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21065 = ({
VN_OWN Val vn_t21067 = rt_retain(v_5324);
rt_retain(rt_rec_get(vn_t21067, 215));
});
VN_OWN Val vn_t21066 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t21065, vn_t21066)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21068 = ({
VN_OWN Val vn_t21070 = rt_retain(v_5320);
rt_retain(rt_rec_get(vn_t21070, 197));
});
VN_OWN Val vn_t21069 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t21068, vn_t21069)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t21071 = ({
VN_OWN Val vn_t21072 = rt_retain(v_5324);
rt_retain(rt_rec_get(vn_t21072, 215));
});
VN_OWN Val vn_t21073 = ({
VN_OWN Val vn_t21074 = ({
VN_OWN Val vn_t21075 = rt_retain(v_5324);
rt_retain(rt_rec_get(vn_t21075, 215));
});
rt_call_top(fn_910_pathForModule, 1, (Val[]){vn_t21074});
});
rt_call_top(fn_911_loadModule, 2, (Val[]){vn_t21071, vn_t21073});
}));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5320);
Val vn_ta_1 = rt_retain(v_5321);
Val vn_ta_2 = ({
VN_OWN Val vn_t21076 = rt_retain(v_5322);
VN_OWN Val vn_t21077 = rt_int((int64_t)1LL);
rt_add(vn_t21076, vn_t21077);
});
Val vn_ta_3 = rt_retain(v_5323);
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
if (!vn_t21057) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_913_loadProject(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21078 = rt_retain(args[0]);
VN_OWN Val vn_t21079 = rt_retain(args[1]);
VN_OWN Val vn_t21080 = rt_retain(args[2]);
int vn_t21081 = 0;
if (!vn_t21081) {
VN_OWN Val v_5326 = rt_retain(vn_t21078);
VN_OWN Val v_5327 = rt_retain(vn_t21079);
VN_OWN Val v_5328 = rt_retain(vn_t21080);
vn_t21081 = 1;
{
{ VN_OWN Val v_5329 = ({
VN_OWN Val vn_t21082 = rt_retain(v_5326);
VN_OWN Val vn_t21083 = rt_retain(v_5327);
VN_OWN Val vn_t21084 = ({
VN_OWN Val vn_t21085 = rt_retain(g_ctor_0);
rt_call_top(fn_908_entryModuleName, 1, (Val[]){vn_t21085});
});
rt_call_top(fn_909_setProjectPaths, 3, (Val[]){vn_t21082, vn_t21083, vn_t21084});
});
{ VN_OWN Val v_5330 = ({
VN_OWN Val vn_t21086 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t21087 = rt_retain(v_5327);
rt_call_top(fn_911_loadModule, 2, (Val[]){vn_t21086, vn_t21087});
});
{
VN_OWN Val vn_t21088 = ({
VN_OWN Val vn_t21089 = rt_retain(g_ctor_0);
rt_call_top(fn_908_entryModuleName, 1, (Val[]){vn_t21089});
});
VN_OWN Val vn_t21090 = rt_retain(v_5328);
vn_result = rt_tail_make(fn_911_loadModule, 2, (Val[]){vn_t21088, vn_t21090});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t21081) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_914_checkMainRowLabels(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21091 = rt_retain(args[0]);
VN_OWN Val vn_t21092 = rt_retain(args[1]);
VN_OWN Val vn_t21093 = rt_retain(args[2]);
int vn_t21094 = 0;
if (!vn_t21094) {
VN_OWN Val v_5331 = rt_retain(vn_t21091);
VN_OWN Val v_5332 = rt_retain(vn_t21092);
VN_OWN Val v_5333 = rt_retain(vn_t21093);
vn_t21094 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21095 = rt_retain(v_5332);
VN_OWN Val vn_t21096 = rt_retain(v_5333);
rt_retain(vn_bool(rt_ge(vn_t21095, vn_t21096)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5334 = ({
VN_OWN Val vn_t21097 = rt_retain(v_5331);
VN_OWN Val vn_t21098 = rt_retain(v_5332);
rt_array_get(vn_t21097, vn_t21098);
});
{ VN_OWN Val v_5335 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21099 = rt_retain(v_5334);
VN_OWN Val vn_t21100 = rt_str_new("io", 2);
rt_retain(vn_bool(rt_eq(vn_t21099, vn_t21100)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t21101 = ({
VN_OWN Val vn_t21102 = rt_str_new("unhandled effect at main: ", 26);
VN_OWN Val vn_t21103 = rt_retain(v_5334);
rt_str_concat(vn_t21102, vn_t21103);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t21101});
}));
});
Val vn_ta_0 = rt_retain(v_5331);
Val vn_ta_1 = ({
VN_OWN Val vn_t21104 = rt_retain(v_5332);
VN_OWN Val vn_t21105 = rt_int((int64_t)1LL);
rt_add(vn_t21104, vn_t21105);
});
Val vn_ta_2 = rt_retain(v_5333);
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
if (!vn_t21094) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
