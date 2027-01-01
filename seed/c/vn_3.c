#include "vn_split.h"

Val fn_523_makePrimSlots(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10535 = rt_retain(args[0]);
int vn_t10536 = 0;
if (!vn_t10536) {
if (rt_is_adt(vn_t10535) && rt_adt_tag(vn_t10535) == 0) {
vn_t10536 = 1;
{
{ VN_OWN Val v_2750 = ({
VN_OWN Val vn_t10537 = rt_retain(g_ctor_0);
rt_array_new(vn_t10537);
});
{ VN_OWN Val v_2751 = ({
VN_OWN Val vn_t10538 = rt_retain(v_2750);
VN_OWN Val vn_t10539 = rt_int((int64_t)0LL);
(rt_array_push(vn_t10538, vn_t10539), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2752 = ({
VN_OWN Val vn_t10540 = rt_retain(v_2750);
VN_OWN Val vn_t10541 = rt_int((int64_t)0LL);
(rt_array_push(vn_t10540, vn_t10541), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2753 = ({
VN_OWN Val vn_t10542 = rt_retain(v_2750);
VN_OWN Val vn_t10543 = rt_int((int64_t)0LL);
(rt_array_push(vn_t10542, vn_t10543), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2754 = ({
VN_OWN Val vn_t10544 = rt_retain(v_2750);
VN_OWN Val vn_t10545 = rt_int((int64_t)0LL);
(rt_array_push(vn_t10544, vn_t10545), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2755 = ({
VN_OWN Val vn_t10546 = rt_retain(v_2750);
VN_OWN Val vn_t10547 = rt_int((int64_t)0LL);
(rt_array_push(vn_t10546, vn_t10547), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2756 = ({
VN_OWN Val vn_t10548 = rt_retain(v_2750);
VN_OWN Val vn_t10549 = rt_int((int64_t)0LL);
(rt_array_push(vn_t10548, vn_t10549), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2757 = ({
VN_OWN Val vn_t10550 = rt_retain(v_2750);
VN_OWN Val vn_t10551 = rt_int((int64_t)0LL);
(rt_array_push(vn_t10550, vn_t10551), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2758 = ({
VN_OWN Val vn_t10552 = rt_retain(v_2750);
VN_OWN Val vn_t10553 = rt_int((int64_t)0LL);
(rt_array_push(vn_t10552, vn_t10553), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2759 = ({
VN_OWN Val vn_t10554 = rt_retain(v_2750);
VN_OWN Val vn_t10555 = rt_int((int64_t)0LL);
(rt_array_push(vn_t10554, vn_t10555), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_2750);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t10536) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_524_tcCtxGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10556 = rt_retain(args[0]);
int vn_t10557 = 0;
if (!vn_t10557) {
if (rt_is_adt(vn_t10556) && rt_adt_tag(vn_t10556) == 0) {
vn_t10557 = 1;
{
vn_result = ({
VN_OWN Val vn_t10558 = get_30_gTcCtxBox();
VN_OWN Val vn_t10559 = rt_int((int64_t)0LL);
rt_array_get(vn_t10558, vn_t10559);
});
goto vn_loop_done;

}


}
}
if (!vn_t10557) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_525_tcCtxSet(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10560 = rt_retain(args[0]);
int vn_t10561 = 0;
if (!vn_t10561) {
VN_OWN Val v_2760 = rt_retain(vn_t10560);
vn_t10561 = 1;
{
vn_result = ({
VN_OWN Val vn_t10562 = get_30_gTcCtxBox();
VN_OWN Val vn_t10563 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10564 = rt_retain(v_2760);
(rt_array_set(vn_t10562, vn_t10563, vn_t10564), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t10561) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_526_tyNode(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10565 = rt_retain(args[0]);
int vn_t10566 = 0;
if (!vn_t10566) {
VN_OWN Val v_2761 = rt_retain(vn_t10565);
vn_t10566 = 1;
{
vn_result = ({
VN_OWN Val vn_t10567 = get_23_gTyNodes();
VN_OWN Val vn_t10568 = rt_retain(v_2761);
rt_array_get(vn_t10567, vn_t10568);
});
goto vn_loop_done;

}

}
if (!vn_t10566) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_527_tyKind(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10569 = rt_retain(args[0]);
int vn_t10570 = 0;
if (!vn_t10570) {
VN_OWN Val v_2762 = rt_retain(vn_t10569);
vn_t10570 = 1;
{
vn_result = ({
VN_OWN Val vn_t10571 = ({
VN_OWN Val vn_t10572 = rt_retain(v_2762);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t10572});
});
VN_OWN Val vn_t10573 = rt_int((int64_t)0LL);
rt_array_get(vn_t10571, vn_t10573);
});
goto vn_loop_done;

}

}
if (!vn_t10570) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_528_tyNewNode(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10574 = rt_retain(args[0]);
int vn_t10575 = 0;
if (!vn_t10575) {
VN_OWN Val v_2763 = rt_retain(vn_t10574);
vn_t10575 = 1;
{
{ VN_OWN Val v_2764 = ({
VN_OWN Val vn_t10576 = rt_retain(g_ctor_0);
rt_array_new(vn_t10576);
});
{ VN_OWN Val v_2765 = ({
VN_OWN Val vn_t10577 = rt_retain(v_2764);
VN_OWN Val vn_t10578 = rt_retain(v_2763);
(rt_array_push(vn_t10577, vn_t10578), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2766 = ({
VN_OWN Val vn_t10579 = get_23_gTyNodes();
VN_OWN Val vn_t10580 = rt_retain(v_2764);
(rt_array_push(vn_t10579, vn_t10580), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t10581 = ({
VN_OWN Val vn_t10583 = get_23_gTyNodes();
rt_array_length(vn_t10583);
});
VN_OWN Val vn_t10582 = rt_int((int64_t)1LL);
rt_sub(vn_t10581, vn_t10582);
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t10575) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_529_tyFreshVar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10584 = rt_retain(args[0]);
int vn_t10585 = 0;
if (!vn_t10585) {
if (rt_is_adt(vn_t10584) && rt_adt_tag(vn_t10584) == 0) {
vn_t10585 = 1;
{
{
VN_OWN Val vn_t10586 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_530_tyFreshVarFlag, 1, (Val[]){vn_t10586});
}
goto vn_loop_done;

}


}
}
if (!vn_t10585) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_530_tyFreshVarFlag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10587 = rt_retain(args[0]);
int vn_t10588 = 0;
if (!vn_t10588) {
VN_OWN Val v_2767 = rt_retain(vn_t10587);
vn_t10588 = 1;
{
{ VN_OWN Val v_2768 = ({
VN_OWN Val vn_t10589 = rt_retain(g_ctor_0);
rt_array_new(vn_t10589);
});
{ VN_OWN Val v_2769 = ({
VN_OWN Val vn_t10590 = rt_retain(v_2768);
VN_OWN Val vn_t10591 = rt_retain(g_ctor_63);
(rt_array_push(vn_t10590, vn_t10591), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2770 = ({
VN_OWN Val vn_t10592 = rt_retain(v_2768);
VN_OWN Val vn_t10593 = ({
VN_OWN Val vn_t10594 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10595 = rt_int((int64_t)1LL);
rt_sub(vn_t10594, vn_t10595);
});
(rt_array_push(vn_t10592, vn_t10593), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2771 = ({
VN_OWN Val vn_t10596 = rt_retain(v_2768);
VN_OWN Val vn_t10597 = rt_retain(v_2767);
(rt_array_push(vn_t10596, vn_t10597), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2772 = ({
VN_OWN Val vn_t10598 = get_23_gTyNodes();
VN_OWN Val vn_t10599 = rt_retain(v_2768);
(rt_array_push(vn_t10598, vn_t10599), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t10600 = ({
VN_OWN Val vn_t10602 = get_23_gTyNodes();
rt_array_length(vn_t10602);
});
VN_OWN Val vn_t10601 = rt_int((int64_t)1LL);
rt_sub(vn_t10600, vn_t10601);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t10588) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_531_tyFreshRigid(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10603 = rt_retain(args[0]);
int vn_t10604 = 0;
if (!vn_t10604) {
VN_OWN Val v_2773 = rt_retain(vn_t10603);
vn_t10604 = 1;
{
{ VN_OWN Val v_2774 = ({
VN_OWN Val vn_t10605 = rt_retain(g_ctor_0);
rt_array_new(vn_t10605);
});
{ VN_OWN Val v_2775 = ({
VN_OWN Val vn_t10606 = rt_retain(v_2774);
VN_OWN Val vn_t10607 = rt_retain(g_ctor_69);
(rt_array_push(vn_t10606, vn_t10607), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2776 = ({
VN_OWN Val vn_t10608 = rt_retain(v_2774);
VN_OWN Val vn_t10609 = rt_retain(v_2773);
(rt_array_push(vn_t10608, vn_t10609), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2777 = ({
VN_OWN Val vn_t10610 = get_23_gTyNodes();
VN_OWN Val vn_t10611 = rt_retain(v_2774);
(rt_array_push(vn_t10610, vn_t10611), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t10612 = ({
VN_OWN Val vn_t10614 = get_23_gTyNodes();
rt_array_length(vn_t10614);
});
VN_OWN Val vn_t10613 = rt_int((int64_t)1LL);
rt_sub(vn_t10612, vn_t10613);
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t10604) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_532_tyConId(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10615 = rt_retain(args[0]);
VN_OWN Val vn_t10616 = rt_retain(args[1]);
int vn_t10617 = 0;
if (!vn_t10617) {
VN_OWN Val v_2778 = rt_retain(vn_t10615);
VN_OWN Val v_2779 = rt_retain(vn_t10616);
vn_t10617 = 1;
{
{ VN_OWN Val v_2780 = ({
VN_OWN Val vn_t10618 = rt_retain(g_ctor_0);
rt_array_new(vn_t10618);
});
{ VN_OWN Val v_2781 = ({
VN_OWN Val vn_t10619 = rt_retain(v_2780);
VN_OWN Val vn_t10620 = rt_retain(g_ctor_64);
(rt_array_push(vn_t10619, vn_t10620), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2782 = ({
VN_OWN Val vn_t10621 = rt_retain(v_2780);
VN_OWN Val vn_t10622 = rt_retain(v_2778);
(rt_array_push(vn_t10621, vn_t10622), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2783 = ({
VN_OWN Val vn_t10623 = rt_retain(v_2780);
VN_OWN Val vn_t10624 = rt_retain(v_2779);
(rt_array_push(vn_t10623, vn_t10624), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2784 = ({
VN_OWN Val vn_t10625 = get_23_gTyNodes();
VN_OWN Val vn_t10626 = rt_retain(v_2780);
(rt_array_push(vn_t10625, vn_t10626), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t10627 = ({
VN_OWN Val vn_t10629 = get_23_gTyNodes();
rt_array_length(vn_t10629);
});
VN_OWN Val vn_t10628 = rt_int((int64_t)1LL);
rt_sub(vn_t10627, vn_t10628);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t10617) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_534_tyMakeFunEff(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10630 = rt_retain(args[0]);
VN_OWN Val vn_t10631 = rt_retain(args[1]);
VN_OWN Val vn_t10632 = rt_retain(args[2]);
int vn_t10633 = 0;
if (!vn_t10633) {
VN_OWN Val v_2787 = rt_retain(vn_t10630);
VN_OWN Val v_2788 = rt_retain(vn_t10631);
VN_OWN Val v_2789 = rt_retain(vn_t10632);
vn_t10633 = 1;
{
{
VN_OWN Val vn_t10634 = rt_retain(v_2787);
VN_OWN Val vn_t10635 = rt_retain(v_2788);
VN_OWN Val vn_t10636 = rt_retain(v_2789);
VN_OWN Val vn_t10637 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10638 = ({
VN_OWN Val vn_t10639 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10640 = rt_int((int64_t)1LL);
rt_sub(vn_t10639, vn_t10640);
});
vn_result = rt_tail_make(fn_535_tyMakePiEff, 5, (Val[]){vn_t10634, vn_t10635, vn_t10636, vn_t10637, vn_t10638});
}
goto vn_loop_done;

}

}
if (!vn_t10633) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_535_tyMakePiEff(Val *env, Val *args) {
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
VN_OWN Val vn_t10641 = rt_retain(args[0]);
VN_OWN Val vn_t10642 = rt_retain(args[1]);
VN_OWN Val vn_t10643 = rt_retain(args[2]);
VN_OWN Val vn_t10644 = rt_retain(args[3]);
VN_OWN Val vn_t10645 = rt_retain(args[4]);
int vn_t10646 = 0;
if (!vn_t10646) {
VN_OWN Val v_2790 = rt_retain(vn_t10641);
VN_OWN Val v_2791 = rt_retain(vn_t10642);
VN_OWN Val v_2792 = rt_retain(vn_t10643);
VN_OWN Val v_2793 = rt_retain(vn_t10644);
VN_OWN Val v_2794 = rt_retain(vn_t10645);
vn_t10646 = 1;
{
{ VN_OWN Val v_2795 = ({
VN_OWN Val vn_t10647 = rt_retain(g_ctor_0);
rt_array_new(vn_t10647);
});
{ VN_OWN Val v_2796 = ({
VN_OWN Val vn_t10648 = rt_retain(v_2795);
VN_OWN Val vn_t10649 = rt_retain(g_ctor_65);
(rt_array_push(vn_t10648, vn_t10649), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2797 = ({
VN_OWN Val vn_t10650 = rt_retain(v_2795);
VN_OWN Val vn_t10651 = rt_retain(v_2790);
(rt_array_push(vn_t10650, vn_t10651), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2798 = ({
VN_OWN Val vn_t10652 = rt_retain(v_2795);
VN_OWN Val vn_t10653 = rt_retain(v_2792);
(rt_array_push(vn_t10652, vn_t10653), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2799 = ({
VN_OWN Val vn_t10654 = rt_retain(v_2795);
VN_OWN Val vn_t10655 = rt_retain(v_2791);
(rt_array_push(vn_t10654, vn_t10655), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2800 = ({
VN_OWN Val vn_t10656 = rt_retain(v_2795);
VN_OWN Val vn_t10657 = rt_retain(v_2793);
(rt_array_push(vn_t10656, vn_t10657), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2801 = ({
VN_OWN Val vn_t10658 = rt_retain(v_2795);
VN_OWN Val vn_t10659 = rt_retain(v_2794);
(rt_array_push(vn_t10658, vn_t10659), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2802 = ({
VN_OWN Val vn_t10660 = get_23_gTyNodes();
VN_OWN Val vn_t10661 = rt_retain(v_2795);
(rt_array_push(vn_t10660, vn_t10661), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t10662 = ({
VN_OWN Val vn_t10664 = get_23_gTyNodes();
rt_array_length(vn_t10664);
});
VN_OWN Val vn_t10663 = rt_int((int64_t)1LL);
rt_sub(vn_t10662, vn_t10663);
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
if (!vn_t10646) rt_match_fail();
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
Val fn_536_tyTermConId(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10665 = rt_retain(args[0]);
VN_OWN Val vn_t10666 = rt_retain(args[1]);
int vn_t10667 = 0;
if (!vn_t10667) {
VN_OWN Val v_2803 = rt_retain(vn_t10665);
VN_OWN Val v_2804 = rt_retain(vn_t10666);
vn_t10667 = 1;
{
{ VN_OWN Val v_2805 = ({
VN_OWN Val vn_t10668 = rt_retain(g_ctor_0);
rt_array_new(vn_t10668);
});
{ VN_OWN Val v_2806 = ({
VN_OWN Val vn_t10669 = rt_retain(v_2805);
VN_OWN Val vn_t10670 = rt_retain(g_ctor_71);
(rt_array_push(vn_t10669, vn_t10670), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2807 = ({
VN_OWN Val vn_t10671 = rt_retain(v_2805);
VN_OWN Val vn_t10672 = rt_retain(v_2803);
(rt_array_push(vn_t10671, vn_t10672), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2808 = ({
VN_OWN Val vn_t10673 = rt_retain(v_2805);
VN_OWN Val vn_t10674 = rt_retain(v_2804);
(rt_array_push(vn_t10673, vn_t10674), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2809 = ({
VN_OWN Val vn_t10675 = get_23_gTyNodes();
VN_OWN Val vn_t10676 = rt_retain(v_2805);
(rt_array_push(vn_t10675, vn_t10676), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t10677 = ({
VN_OWN Val vn_t10679 = get_23_gTyNodes();
rt_array_length(vn_t10679);
});
VN_OWN Val vn_t10678 = rt_int((int64_t)1LL);
rt_sub(vn_t10677, vn_t10678);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t10667) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_537_tyAppId(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10680 = rt_retain(args[0]);
VN_OWN Val vn_t10681 = rt_retain(args[1]);
int vn_t10682 = 0;
if (!vn_t10682) {
VN_OWN Val v_2810 = rt_retain(vn_t10680);
VN_OWN Val v_2811 = rt_retain(vn_t10681);
vn_t10682 = 1;
{
{ VN_OWN Val v_2812 = ({
VN_OWN Val vn_t10683 = rt_retain(g_ctor_0);
rt_array_new(vn_t10683);
});
{ VN_OWN Val v_2813 = ({
VN_OWN Val vn_t10684 = rt_retain(v_2812);
VN_OWN Val vn_t10685 = rt_retain(g_ctor_72);
(rt_array_push(vn_t10684, vn_t10685), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2814 = ({
VN_OWN Val vn_t10686 = rt_retain(v_2812);
VN_OWN Val vn_t10687 = rt_retain(v_2810);
(rt_array_push(vn_t10686, vn_t10687), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2815 = ({
VN_OWN Val vn_t10688 = rt_retain(v_2812);
VN_OWN Val vn_t10689 = rt_retain(v_2811);
(rt_array_push(vn_t10688, vn_t10689), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2816 = ({
VN_OWN Val vn_t10690 = get_23_gTyNodes();
VN_OWN Val vn_t10691 = rt_retain(v_2812);
(rt_array_push(vn_t10690, vn_t10691), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t10692 = ({
VN_OWN Val vn_t10694 = get_23_gTyNodes();
rt_array_length(vn_t10694);
});
VN_OWN Val vn_t10693 = rt_int((int64_t)1LL);
rt_sub(vn_t10692, vn_t10693);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t10682) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_538_tyTupleId(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10695 = rt_retain(args[0]);
int vn_t10696 = 0;
if (!vn_t10696) {
VN_OWN Val v_2817 = rt_retain(vn_t10695);
vn_t10696 = 1;
{
{ VN_OWN Val v_2818 = ({
VN_OWN Val vn_t10697 = rt_retain(g_ctor_0);
rt_array_new(vn_t10697);
});
{ VN_OWN Val v_2819 = ({
VN_OWN Val vn_t10698 = rt_retain(v_2818);
VN_OWN Val vn_t10699 = rt_retain(g_ctor_66);
(rt_array_push(vn_t10698, vn_t10699), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2820 = ({
VN_OWN Val vn_t10700 = rt_retain(v_2818);
VN_OWN Val vn_t10701 = rt_retain(v_2817);
(rt_array_push(vn_t10700, vn_t10701), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2821 = ({
VN_OWN Val vn_t10702 = get_23_gTyNodes();
VN_OWN Val vn_t10703 = rt_retain(v_2818);
(rt_array_push(vn_t10702, vn_t10703), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t10704 = ({
VN_OWN Val vn_t10706 = get_23_gTyNodes();
rt_array_length(vn_t10706);
});
VN_OWN Val vn_t10705 = rt_int((int64_t)1LL);
rt_sub(vn_t10704, vn_t10705);
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t10696) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_539_tyRecordId(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10707 = rt_retain(args[0]);
VN_OWN Val vn_t10708 = rt_retain(args[1]);
int vn_t10709 = 0;
if (!vn_t10709) {
VN_OWN Val v_2822 = rt_retain(vn_t10707);
VN_OWN Val v_2823 = rt_retain(vn_t10708);
vn_t10709 = 1;
{
{ VN_OWN Val v_2824 = ({
VN_OWN Val vn_t10710 = rt_retain(g_ctor_0);
rt_array_new(vn_t10710);
});
{ VN_OWN Val v_2825 = ({
VN_OWN Val vn_t10711 = rt_retain(v_2824);
VN_OWN Val vn_t10712 = rt_retain(g_ctor_67);
(rt_array_push(vn_t10711, vn_t10712), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2826 = ({
VN_OWN Val vn_t10713 = rt_retain(v_2824);
VN_OWN Val vn_t10714 = rt_retain(v_2822);
(rt_array_push(vn_t10713, vn_t10714), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2827 = ({
VN_OWN Val vn_t10715 = rt_retain(v_2824);
VN_OWN Val vn_t10716 = rt_retain(v_2823);
(rt_array_push(vn_t10715, vn_t10716), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2828 = ({
VN_OWN Val vn_t10717 = get_23_gTyNodes();
VN_OWN Val vn_t10718 = rt_retain(v_2824);
(rt_array_push(vn_t10717, vn_t10718), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t10719 = ({
VN_OWN Val vn_t10721 = get_23_gTyNodes();
rt_array_length(vn_t10721);
});
VN_OWN Val vn_t10720 = rt_int((int64_t)1LL);
rt_sub(vn_t10719, vn_t10720);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t10709) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_540_tyRowId(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10722 = rt_retain(args[0]);
VN_OWN Val vn_t10723 = rt_retain(args[1]);
int vn_t10724 = 0;
if (!vn_t10724) {
VN_OWN Val v_2829 = rt_retain(vn_t10722);
VN_OWN Val v_2830 = rt_retain(vn_t10723);
vn_t10724 = 1;
{
{ VN_OWN Val v_2831 = ({
VN_OWN Val vn_t10725 = rt_retain(g_ctor_0);
rt_array_new(vn_t10725);
});
{ VN_OWN Val v_2832 = ({
VN_OWN Val vn_t10726 = rt_retain(v_2831);
VN_OWN Val vn_t10727 = rt_retain(g_ctor_70);
(rt_array_push(vn_t10726, vn_t10727), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2833 = ({
VN_OWN Val vn_t10728 = rt_retain(v_2831);
VN_OWN Val vn_t10729 = rt_retain(v_2829);
(rt_array_push(vn_t10728, vn_t10729), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2834 = ({
VN_OWN Val vn_t10730 = rt_retain(v_2831);
VN_OWN Val vn_t10731 = rt_retain(v_2830);
(rt_array_push(vn_t10730, vn_t10731), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2835 = ({
VN_OWN Val vn_t10732 = get_23_gTyNodes();
VN_OWN Val vn_t10733 = rt_retain(v_2831);
(rt_array_push(vn_t10732, vn_t10733), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t10734 = ({
VN_OWN Val vn_t10736 = get_23_gTyNodes();
rt_array_length(vn_t10736);
});
VN_OWN Val vn_t10735 = rt_int((int64_t)1LL);
rt_sub(vn_t10734, vn_t10735);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t10724) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_541_tyEmptyRowId(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10737 = rt_retain(args[0]);
int vn_t10738 = 0;
if (!vn_t10738) {
if (rt_is_adt(vn_t10737) && rt_adt_tag(vn_t10737) == 0) {
vn_t10738 = 1;
{
{
VN_OWN Val vn_t10739 = ({
VN_OWN Val vn_t10740 = rt_retain(g_ctor_0);
rt_map_new(vn_t10740);
});
VN_OWN Val vn_t10741 = ({
VN_OWN Val vn_t10742 = rt_retain(g_ctor_0);
rt_array_new(vn_t10742);
});
vn_result = rt_tail_make(fn_540_tyRowId, 2, (Val[]){vn_t10739, vn_t10741});
}
goto vn_loop_done;

}


}
}
if (!vn_t10738) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_542_canonicalTypeName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10743 = rt_retain(args[0]);
VN_OWN Val vn_t10744 = rt_retain(args[1]);
int vn_t10745 = 0;
if (!vn_t10745) {
VN_OWN Val v_2836 = rt_retain(vn_t10743);
VN_OWN Val v_2837 = rt_retain(vn_t10744);
vn_t10745 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10746 = ({
VN_OWN Val vn_t10747 = rt_retain(g_ctor_0);
rt_call_top(fn_418_rScopeT, 1, (Val[]){vn_t10747});
});
VN_OWN Val vn_t10748 = rt_retain(v_2836);
rt_retain(vn_bool(rt_map_has(vn_t10746, vn_t10748)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t10753 = ({
VN_OWN Val vn_t10749 = ({
VN_OWN Val vn_t10750 = rt_retain(g_ctor_0);
rt_call_top(fn_418_rScopeT, 1, (Val[]){vn_t10750});
});
VN_OWN Val vn_t10751 = rt_retain(v_2836);
VN_OWN Val vn_t10752 = rt_int((int64_t)0LL);
rt_map_get(vn_t10749, vn_t10751, vn_t10752);
});
rt_retain(rt_rec_get(vn_t10753, 170));
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_2837);
goto vn_loop_done;

}
}

}

}
if (!vn_t10745) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_543_primAny(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10754 = rt_retain(args[0]);
int vn_t10755 = 0;
if (!vn_t10755) {
if (rt_is_adt(vn_t10754) && rt_adt_tag(vn_t10754) == 0) {
vn_t10755 = 1;
{
{ VN_OWN Val v_2838 = ({
VN_OWN Val vn_t10756 = get_24_gTyPrims();
VN_OWN Val vn_t10757 = rt_int((int64_t)6LL);
rt_array_get(vn_t10756, vn_t10757);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10758 = rt_retain(v_2838);
VN_OWN Val vn_t10759 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t10758, vn_t10759)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2838);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2839 = ({
VN_OWN Val vn_t10760 = rt_retain(g_ctor_68);
rt_call_top(fn_528_tyNewNode, 1, (Val[]){vn_t10760});
});
{ VN_OWN Val v_2840 = ({
VN_OWN Val vn_t10761 = get_24_gTyPrims();
VN_OWN Val vn_t10762 = rt_int((int64_t)6LL);
VN_OWN Val vn_t10763 = rt_retain(v_2839);
(rt_array_set(vn_t10761, vn_t10762, vn_t10763), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_2839);
goto vn_loop_done;

}

}

}
}

}

}


}
}
if (!vn_t10755) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_544_primCon(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10764 = rt_retain(args[0]);
VN_OWN Val vn_t10765 = rt_retain(args[1]);
VN_OWN Val vn_t10766 = rt_retain(args[2]);
int vn_t10767 = 0;
if (!vn_t10767) {
VN_OWN Val v_2841 = rt_retain(vn_t10764);
VN_OWN Val v_2842 = rt_retain(vn_t10765);
VN_OWN Val v_2843 = rt_retain(vn_t10766);
vn_t10767 = 1;
{
{ VN_OWN Val v_2844 = ({
VN_OWN Val vn_t10768 = get_24_gTyPrims();
VN_OWN Val vn_t10769 = rt_retain(v_2841);
rt_array_get(vn_t10768, vn_t10769);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10770 = rt_retain(v_2844);
VN_OWN Val vn_t10771 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t10770, vn_t10771)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2844);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2845 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t10772 = rt_retain(v_2841);
VN_OWN Val vn_t10773 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t10772, vn_t10773)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t10774 = rt_retain(v_2841);
VN_OWN Val vn_t10775 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10774, vn_t10775)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t10776 = rt_retain(v_2841);
VN_OWN Val vn_t10777 = rt_int((int64_t)4LL);
rt_retain(vn_bool(rt_eq(vn_t10776, vn_t10777)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t10778 = rt_retain(v_2841);
VN_OWN Val vn_t10779 = rt_int((int64_t)5LL);
rt_retain(vn_bool(rt_eq(vn_t10778, vn_t10779)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t10780 = rt_retain(v_2841);
VN_OWN Val vn_t10781 = rt_int((int64_t)7LL);
rt_retain(vn_bool(rt_eq(vn_t10780, vn_t10781)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t10782 = rt_retain(v_2841);
VN_OWN Val vn_t10783 = rt_int((int64_t)8LL);
rt_retain(vn_bool(rt_eq(vn_t10782, vn_t10783)));
}));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_2843)) : (({
VN_OWN Val vn_t10784 = rt_retain(v_2842);
VN_OWN Val vn_t10785 = rt_retain(v_2843);
rt_call_top(fn_542_canonicalTypeName, 2, (Val[]){vn_t10784, vn_t10785});
}));
});
{ VN_OWN Val v_2846 = ({
VN_OWN Val vn_t10786 = rt_retain(v_2845);
VN_OWN Val vn_t10787 = ({
VN_OWN Val vn_t10788 = rt_retain(g_ctor_0);
rt_array_new(vn_t10788);
});
rt_call_top(fn_532_tyConId, 2, (Val[]){vn_t10786, vn_t10787});
});
{ VN_OWN Val v_2847 = ({
VN_OWN Val vn_t10789 = get_24_gTyPrims();
VN_OWN Val vn_t10790 = rt_retain(v_2841);
VN_OWN Val vn_t10791 = rt_retain(v_2846);
(rt_array_set(vn_t10789, vn_t10790, vn_t10791), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_2846);
goto vn_loop_done;

}

}

}

}
}

}

}

}
if (!vn_t10767) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_545_primInt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10792 = rt_retain(args[0]);
int vn_t10793 = 0;
if (!vn_t10793) {
if (rt_is_adt(vn_t10792) && rt_adt_tag(vn_t10792) == 0) {
vn_t10793 = 1;
{
{
VN_OWN Val vn_t10794 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10795 = rt_str_new("Int", 3);
VN_OWN Val vn_t10796 = rt_str_new("Int", 3);
vn_result = rt_tail_make(fn_544_primCon, 3, (Val[]){vn_t10794, vn_t10795, vn_t10796});
}
goto vn_loop_done;

}


}
}
if (!vn_t10793) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_546_primString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10797 = rt_retain(args[0]);
int vn_t10798 = 0;
if (!vn_t10798) {
if (rt_is_adt(vn_t10797) && rt_adt_tag(vn_t10797) == 0) {
vn_t10798 = 1;
{
{
VN_OWN Val vn_t10799 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10800 = rt_str_new("String", 6);
VN_OWN Val vn_t10801 = rt_str_new("String", 6);
vn_result = rt_tail_make(fn_544_primCon, 3, (Val[]){vn_t10799, vn_t10800, vn_t10801});
}
goto vn_loop_done;

}


}
}
if (!vn_t10798) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_547_primBool(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10802 = rt_retain(args[0]);
int vn_t10803 = 0;
if (!vn_t10803) {
if (rt_is_adt(vn_t10802) && rt_adt_tag(vn_t10802) == 0) {
vn_t10803 = 1;
{
{
VN_OWN Val vn_t10804 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10805 = rt_str_new("Bool", 4);
VN_OWN Val vn_t10806 = rt_str_new("Prelude.Bool", 12);
vn_result = rt_tail_make(fn_544_primCon, 3, (Val[]){vn_t10804, vn_t10805, vn_t10806});
}
goto vn_loop_done;

}


}
}
if (!vn_t10803) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_548_primUnit(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10807 = rt_retain(args[0]);
int vn_t10808 = 0;
if (!vn_t10808) {
if (rt_is_adt(vn_t10807) && rt_adt_tag(vn_t10807) == 0) {
vn_t10808 = 1;
{
{
VN_OWN Val vn_t10809 = rt_int((int64_t)3LL);
VN_OWN Val vn_t10810 = rt_str_new("Unit", 4);
VN_OWN Val vn_t10811 = rt_str_new("Prelude.Unit", 12);
vn_result = rt_tail_make(fn_544_primCon, 3, (Val[]){vn_t10809, vn_t10810, vn_t10811});
}
goto vn_loop_done;

}


}
}
if (!vn_t10808) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_549_primArray(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10812 = rt_retain(args[0]);
int vn_t10813 = 0;
if (!vn_t10813) {
if (rt_is_adt(vn_t10812) && rt_adt_tag(vn_t10812) == 0) {
vn_t10813 = 1;
{
{
VN_OWN Val vn_t10814 = rt_int((int64_t)4LL);
VN_OWN Val vn_t10815 = rt_str_new("Array", 5);
VN_OWN Val vn_t10816 = rt_str_new("Array", 5);
vn_result = rt_tail_make(fn_544_primCon, 3, (Val[]){vn_t10814, vn_t10815, vn_t10816});
}
goto vn_loop_done;

}


}
}
if (!vn_t10813) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_550_primMap(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10817 = rt_retain(args[0]);
int vn_t10818 = 0;
if (!vn_t10818) {
if (rt_is_adt(vn_t10817) && rt_adt_tag(vn_t10817) == 0) {
vn_t10818 = 1;
{
{
VN_OWN Val vn_t10819 = rt_int((int64_t)5LL);
VN_OWN Val vn_t10820 = rt_str_new("Map", 3);
VN_OWN Val vn_t10821 = rt_str_new("Map", 3);
vn_result = rt_tail_make(fn_544_primCon, 3, (Val[]){vn_t10819, vn_t10820, vn_t10821});
}
goto vn_loop_done;

}


}
}
if (!vn_t10818) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_551_primFloat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10822 = rt_retain(args[0]);
int vn_t10823 = 0;
if (!vn_t10823) {
if (rt_is_adt(vn_t10822) && rt_adt_tag(vn_t10822) == 0) {
vn_t10823 = 1;
{
{
VN_OWN Val vn_t10824 = rt_int((int64_t)7LL);
VN_OWN Val vn_t10825 = rt_str_new("Float", 5);
VN_OWN Val vn_t10826 = rt_str_new("Float", 5);
vn_result = rt_tail_make(fn_544_primCon, 3, (Val[]){vn_t10824, vn_t10825, vn_t10826});
}
goto vn_loop_done;

}


}
}
if (!vn_t10823) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_552_primChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10827 = rt_retain(args[0]);
int vn_t10828 = 0;
if (!vn_t10828) {
if (rt_is_adt(vn_t10827) && rt_adt_tag(vn_t10827) == 0) {
vn_t10828 = 1;
{
{
VN_OWN Val vn_t10829 = rt_int((int64_t)8LL);
VN_OWN Val vn_t10830 = rt_str_new("Char", 4);
VN_OWN Val vn_t10831 = rt_str_new("Char", 4);
vn_result = rt_tail_make(fn_544_primCon, 3, (Val[]){vn_t10829, vn_t10830, vn_t10831});
}
goto vn_loop_done;

}


}
}
if (!vn_t10828) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_553_tyResolve(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10832 = rt_retain(args[0]);
int vn_t10833 = 0;
if (!vn_t10833) {
VN_OWN Val v_2848 = rt_retain(vn_t10832);
vn_t10833 = 1;
{
{ VN_OWN Val v_2849 = ({
VN_OWN Val vn_t10834 = get_23_gTyNodes();
VN_OWN Val vn_t10835 = rt_retain(v_2848);
rt_array_get(vn_t10834, vn_t10835);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10836 = ({
VN_OWN Val vn_t10838 = rt_retain(v_2849);
VN_OWN Val vn_t10839 = rt_int((int64_t)0LL);
rt_array_get(vn_t10838, vn_t10839);
});
VN_OWN Val vn_t10837 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_ne(vn_t10836, vn_t10837)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2848);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2850 = ({
VN_OWN Val vn_t10840 = rt_retain(v_2849);
VN_OWN Val vn_t10841 = rt_int((int64_t)1LL);
rt_array_get(vn_t10840, vn_t10841);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10842 = rt_retain(v_2850);
VN_OWN Val vn_t10843 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t10842, vn_t10843)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2848);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2851 = ({
VN_OWN Val vn_t10844 = rt_retain(v_2850);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t10844});
});
{ VN_OWN Val v_2852 = ({
VN_OWN Val vn_t10845 = rt_retain(v_2849);
VN_OWN Val vn_t10846 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10847 = rt_retain(v_2851);
(rt_array_set(vn_t10845, vn_t10846, vn_t10847), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_2851);
goto vn_loop_done;

}

}

}
}

}

}
}

}

}

}
if (!vn_t10833) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_554_tyToString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10848 = rt_retain(args[0]);
int vn_t10849 = 0;
if (!vn_t10849) {
VN_OWN Val v_2853 = rt_retain(vn_t10848);
vn_t10849 = 1;
{
{ VN_OWN Val v_2854 = ({
VN_OWN Val vn_t10850 = rt_retain(v_2853);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t10850});
});
{ VN_OWN Val v_2855 = ({
VN_OWN Val vn_t10851 = rt_retain(v_2854);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t10851});
});
{ VN_OWN Val v_2856 = ({
VN_OWN Val vn_t10852 = rt_retain(v_2855);
VN_OWN Val vn_t10853 = rt_int((int64_t)0LL);
rt_array_get(vn_t10852, vn_t10853);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10854 = rt_retain(v_2856);
VN_OWN Val vn_t10855 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t10854, vn_t10855)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t10856 = rt_str_new("t", 1);
VN_OWN Val vn_t10857 = ({
VN_OWN Val vn_t10858 = rt_retain(v_2854);
rt_str_from_int(vn_t10858);
});
rt_str_concat(vn_t10856, vn_t10857);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10859 = rt_retain(v_2856);
VN_OWN Val vn_t10860 = rt_retain(g_ctor_69);
rt_retain(vn_bool(rt_eq(vn_t10859, vn_t10860)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t10861 = rt_retain(v_2855);
VN_OWN Val vn_t10862 = rt_int((int64_t)1LL);
rt_array_get(vn_t10861, vn_t10862);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10863 = rt_retain(v_2856);
VN_OWN Val vn_t10864 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t10863, vn_t10864)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("Any", 3);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10865 = rt_retain(v_2856);
VN_OWN Val vn_t10866 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t10865, vn_t10866)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t10867 = ({
VN_OWN Val vn_t10868 = rt_retain(v_2855);
VN_OWN Val vn_t10869 = rt_int((int64_t)1LL);
rt_array_get(vn_t10868, vn_t10869);
});
VN_OWN Val vn_t10870 = ({
VN_OWN Val vn_t10871 = rt_retain(v_2855);
VN_OWN Val vn_t10872 = rt_int((int64_t)2LL);
rt_array_get(vn_t10871, vn_t10872);
});
vn_result = rt_tail_make(fn_556_tyConToString, 2, (Val[]){vn_t10867, vn_t10870});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10873 = rt_retain(v_2856);
VN_OWN Val vn_t10874 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t10873, vn_t10874)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t10875 = ({
VN_OWN Val vn_t10877 = ({
VN_OWN Val vn_t10879 = ({
VN_OWN Val vn_t10881 = rt_str_new("(", 1);
VN_OWN Val vn_t10882 = ({
VN_OWN Val vn_t10883 = ({
VN_OWN Val vn_t10884 = rt_retain(v_2855);
VN_OWN Val vn_t10885 = rt_int((int64_t)1LL);
rt_array_get(vn_t10884, vn_t10885);
});
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t10883});
});
rt_str_concat(vn_t10881, vn_t10882);
});
VN_OWN Val vn_t10880 = rt_str_new(" ", 1);
rt_str_concat(vn_t10879, vn_t10880);
});
VN_OWN Val vn_t10878 = ({
VN_OWN Val vn_t10886 = ({
VN_OWN Val vn_t10887 = rt_retain(v_2855);
VN_OWN Val vn_t10888 = rt_int((int64_t)2LL);
rt_array_get(vn_t10887, vn_t10888);
});
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t10886});
});
rt_str_concat(vn_t10877, vn_t10878);
});
VN_OWN Val vn_t10876 = rt_str_new(")", 1);
rt_str_concat(vn_t10875, vn_t10876);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10889 = rt_retain(v_2856);
VN_OWN Val vn_t10890 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t10889, vn_t10890)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t10891 = rt_retain(v_2855);
vn_result = rt_tail_make(fn_558_tyFunToString, 1, (Val[]){vn_t10891});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10892 = rt_retain(v_2856);
VN_OWN Val vn_t10893 = rt_retain(g_ctor_66);
rt_retain(vn_bool(rt_eq(vn_t10892, vn_t10893)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t10894 = ({
VN_OWN Val vn_t10895 = rt_retain(v_2855);
VN_OWN Val vn_t10896 = rt_int((int64_t)1LL);
rt_array_get(vn_t10895, vn_t10896);
});
vn_result = rt_tail_make(fn_563_tyTupleToString, 1, (Val[]){vn_t10894});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10897 = rt_retain(v_2856);
VN_OWN Val vn_t10898 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t10897, vn_t10898)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t10899 = rt_retain(v_2855);
vn_result = rt_tail_make(fn_564_tyRecordToString, 1, (Val[]){vn_t10899});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10900 = rt_retain(v_2856);
VN_OWN Val vn_t10901 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t10900, vn_t10901)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t10902 = rt_retain(v_2855);
vn_result = rt_tail_make(fn_555_tyTermConToString, 1, (Val[]){vn_t10902});
}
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

}
}

}

}

}

}

}
if (!vn_t10849) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_555_tyTermConToString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10903 = rt_retain(args[0]);
int vn_t10904 = 0;
if (!vn_t10904) {
VN_OWN Val v_2857 = rt_retain(vn_t10903);
vn_t10904 = 1;
{
{ VN_OWN Val v_2858 = ({
VN_OWN Val vn_t10905 = ({
VN_OWN Val vn_t10906 = rt_retain(v_2857);
VN_OWN Val vn_t10907 = rt_int((int64_t)1LL);
rt_array_get(vn_t10906, vn_t10907);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t10905});
});
{ VN_OWN Val v_2859 = ({
VN_OWN Val vn_t10908 = rt_retain(v_2857);
VN_OWN Val vn_t10909 = rt_int((int64_t)2LL);
rt_array_get(vn_t10908, vn_t10909);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10910 = ({
VN_OWN Val vn_t10912 = rt_retain(v_2859);
rt_array_length(vn_t10912);
});
VN_OWN Val vn_t10911 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t10910, vn_t10911)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2858);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2860 = ({
VN_OWN Val vn_t10913 = rt_retain(g_ctor_0);
rt_array_new(vn_t10913);
});
{ VN_OWN Val v_2861 = ({
VN_OWN Val vn_t10914 = rt_retain(v_2859);
VN_OWN Val vn_t10915 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10916 = ({
VN_OWN Val vn_t10917 = rt_retain(v_2859);
rt_array_length(vn_t10917);
});
VN_OWN Val vn_t10918 = rt_retain(v_2860);
rt_call_top(fn_557_tyArgStrings, 4, (Val[]){vn_t10914, vn_t10915, vn_t10916, vn_t10918});
});
vn_result = ({
VN_OWN Val vn_t10919 = ({
VN_OWN Val vn_t10921 = ({
VN_OWN Val vn_t10923 = ({
VN_OWN Val vn_t10925 = rt_str_new("(", 1);
VN_OWN Val vn_t10926 = rt_retain(v_2858);
rt_str_concat(vn_t10925, vn_t10926);
});
VN_OWN Val vn_t10924 = rt_str_new(" ", 1);
rt_str_concat(vn_t10923, vn_t10924);
});
VN_OWN Val vn_t10922 = ({
VN_OWN Val vn_t10927 = ({
VN_OWN Val vn_t10928 = rt_retain(v_2860);
VN_OWN Val vn_t10929 = rt_str_new(" ", 1);
rt_call_top(fn_119_joinWith, 2, (Val[]){vn_t10928, vn_t10929});
});
rt_call_top(fn_110_cat, 1, (Val[]){vn_t10927});
});
rt_str_concat(vn_t10921, vn_t10922);
});
VN_OWN Val vn_t10920 = rt_str_new(")", 1);
rt_str_concat(vn_t10919, vn_t10920);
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
if (!vn_t10904) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_556_tyConToString(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10930 = rt_retain(args[0]);
VN_OWN Val vn_t10931 = rt_retain(args[1]);
int vn_t10932 = 0;
if (!vn_t10932) {
VN_OWN Val v_2862 = rt_retain(vn_t10930);
VN_OWN Val v_2863 = rt_retain(vn_t10931);
vn_t10932 = 1;
{
{ VN_OWN Val v_2864 = ({
VN_OWN Val vn_t10933 = rt_retain(v_2862);
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t10933});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10934 = ({
VN_OWN Val vn_t10936 = rt_retain(v_2863);
rt_array_length(vn_t10936);
});
VN_OWN Val vn_t10935 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t10934, vn_t10935)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2864);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2865 = ({
VN_OWN Val vn_t10937 = rt_retain(g_ctor_0);
rt_array_new(vn_t10937);
});
{ VN_OWN Val v_2866 = ({
VN_OWN Val vn_t10938 = rt_retain(v_2863);
VN_OWN Val vn_t10939 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10940 = ({
VN_OWN Val vn_t10941 = rt_retain(v_2863);
rt_array_length(vn_t10941);
});
VN_OWN Val vn_t10942 = rt_retain(v_2865);
rt_call_top(fn_557_tyArgStrings, 4, (Val[]){vn_t10938, vn_t10939, vn_t10940, vn_t10942});
});
vn_result = ({
VN_OWN Val vn_t10943 = ({
VN_OWN Val vn_t10945 = ({
VN_OWN Val vn_t10947 = ({
VN_OWN Val vn_t10949 = rt_str_new("(", 1);
VN_OWN Val vn_t10950 = rt_retain(v_2864);
rt_str_concat(vn_t10949, vn_t10950);
});
VN_OWN Val vn_t10948 = rt_str_new(" ", 1);
rt_str_concat(vn_t10947, vn_t10948);
});
VN_OWN Val vn_t10946 = ({
VN_OWN Val vn_t10951 = ({
VN_OWN Val vn_t10952 = rt_retain(v_2865);
VN_OWN Val vn_t10953 = rt_str_new(" ", 1);
rt_call_top(fn_119_joinWith, 2, (Val[]){vn_t10952, vn_t10953});
});
rt_call_top(fn_110_cat, 1, (Val[]){vn_t10951});
});
rt_str_concat(vn_t10945, vn_t10946);
});
VN_OWN Val vn_t10944 = rt_str_new(")", 1);
rt_str_concat(vn_t10943, vn_t10944);
});
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t10932) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_557_tyArgStrings(Val *env, Val *args) {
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
VN_OWN Val vn_t10954 = rt_retain(args[0]);
VN_OWN Val vn_t10955 = rt_retain(args[1]);
VN_OWN Val vn_t10956 = rt_retain(args[2]);
VN_OWN Val vn_t10957 = rt_retain(args[3]);
int vn_t10958 = 0;
if (!vn_t10958) {
VN_OWN Val v_2867 = rt_retain(vn_t10954);
VN_OWN Val v_2868 = rt_retain(vn_t10955);
VN_OWN Val v_2869 = rt_retain(vn_t10956);
VN_OWN Val v_2870 = rt_retain(vn_t10957);
vn_t10958 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10959 = rt_retain(v_2868);
VN_OWN Val vn_t10960 = rt_retain(v_2869);
rt_retain(vn_bool(rt_ge(vn_t10959, vn_t10960)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2871 = ({
VN_OWN Val vn_t10961 = rt_retain(v_2870);
VN_OWN Val vn_t10962 = ({
VN_OWN Val vn_t10963 = ({
VN_OWN Val vn_t10964 = rt_retain(v_2867);
VN_OWN Val vn_t10965 = rt_retain(v_2868);
rt_array_get(vn_t10964, vn_t10965);
});
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t10963});
});
(rt_array_push(vn_t10961, vn_t10962), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2867);
Val vn_ta_1 = ({
VN_OWN Val vn_t10966 = rt_retain(v_2868);
VN_OWN Val vn_t10967 = rt_int((int64_t)1LL);
rt_add(vn_t10966, vn_t10967);
});
Val vn_ta_2 = rt_retain(v_2869);
Val vn_ta_3 = rt_retain(v_2870);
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
if (!vn_t10958) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_558_tyFunToString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10968 = rt_retain(args[0]);
int vn_t10969 = 0;
if (!vn_t10969) {
VN_OWN Val v_2872 = rt_retain(vn_t10968);
vn_t10969 = 1;
{
{ VN_OWN Val v_2873 = ({
VN_OWN Val vn_t10970 = rt_retain(v_2872);
VN_OWN Val vn_t10971 = rt_int((int64_t)1LL);
rt_array_get(vn_t10970, vn_t10971);
});
{ VN_OWN Val v_2874 = ({
VN_OWN Val vn_t10972 = rt_retain(v_2872);
VN_OWN Val vn_t10973 = rt_int((int64_t)2LL);
rt_array_get(vn_t10972, vn_t10973);
});
{ VN_OWN Val v_2875 = ({
VN_OWN Val vn_t10974 = rt_retain(v_2873);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t10974});
});
{ VN_OWN Val v_2876 = ({
VN_OWN Val vn_t10975 = rt_retain(v_2873);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t10975});
});
{ VN_OWN Val v_2877 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10976 = ({
VN_OWN Val vn_t10978 = rt_retain(v_2875);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t10978});
});
VN_OWN Val vn_t10977 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t10976, vn_t10977)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10979 = ({
VN_OWN Val vn_t10981 = rt_str_new("(", 1);
VN_OWN Val vn_t10982 = rt_retain(v_2876);
rt_str_concat(vn_t10981, vn_t10982);
});
VN_OWN Val vn_t10980 = rt_str_new(")", 1);
rt_str_concat(vn_t10979, vn_t10980);
})) : (rt_retain(v_2876));
});
{ VN_OWN Val v_2878 = ({
VN_OWN Val vn_t10983 = ({
VN_OWN Val vn_t10984 = rt_retain(v_2872);
VN_OWN Val vn_t10985 = rt_int((int64_t)3LL);
rt_array_get(vn_t10984, vn_t10985);
});
rt_call_top(fn_559_tyRowToString, 1, (Val[]){vn_t10983});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10986 = rt_retain(v_2878);
VN_OWN Val vn_t10987 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t10986, vn_t10987)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t10988 = ({
VN_OWN Val vn_t10990 = rt_retain(v_2877);
VN_OWN Val vn_t10991 = rt_str_new(" -> ", 4);
rt_str_concat(vn_t10990, vn_t10991);
});
VN_OWN Val vn_t10989 = ({
VN_OWN Val vn_t10992 = rt_retain(v_2874);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t10992});
});
rt_str_concat(vn_t10988, vn_t10989);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t10993 = ({
VN_OWN Val vn_t10995 = ({
VN_OWN Val vn_t10997 = ({
VN_OWN Val vn_t10999 = rt_retain(v_2877);
VN_OWN Val vn_t11000 = rt_str_new(" ->{", 4);
rt_str_concat(vn_t10999, vn_t11000);
});
VN_OWN Val vn_t10998 = rt_retain(v_2878);
rt_str_concat(vn_t10997, vn_t10998);
});
VN_OWN Val vn_t10996 = rt_str_new("} ", 2);
rt_str_concat(vn_t10995, vn_t10996);
});
VN_OWN Val vn_t10994 = ({
VN_OWN Val vn_t11001 = rt_retain(v_2874);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t11001});
});
rt_str_concat(vn_t10993, vn_t10994);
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
if (!vn_t10969) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_559_tyRowToString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11002 = rt_retain(args[0]);
int vn_t11003 = 0;
if (!vn_t11003) {
VN_OWN Val v_2879 = rt_retain(vn_t11002);
vn_t11003 = 1;
{
{ VN_OWN Val v_2880 = ({
VN_OWN Val vn_t11004 = rt_retain(v_2879);
rt_call_top(fn_572_rowFlatten, 1, (Val[]){vn_t11004});
});
{ VN_OWN Val v_2881 = ({
VN_OWN Val vn_t11005 = ({
VN_OWN Val vn_t11006 = rt_retain(v_2880);
rt_retain(rt_rec_get(vn_t11006, 171));
});
rt_map_keys(vn_t11005);
});
{ VN_OWN Val v_2882 = ({
VN_OWN Val vn_t11007 = rt_retain(g_ctor_0);
rt_array_new(vn_t11007);
});
{ VN_OWN Val v_2883 = ({
VN_OWN Val vn_t11008 = rt_retain(v_2881);
VN_OWN Val vn_t11009 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11010 = ({
VN_OWN Val vn_t11011 = rt_retain(v_2881);
rt_array_length(vn_t11011);
});
VN_OWN Val vn_t11012 = rt_retain(v_2882);
rt_call_top(fn_560_tyRowLabelStrings, 4, (Val[]){vn_t11008, vn_t11009, vn_t11010, vn_t11012});
});
{ VN_OWN Val v_2884 = ({
VN_OWN Val vn_t11013 = ({
VN_OWN Val vn_t11014 = rt_retain(v_2880);
rt_retain(rt_rec_get(vn_t11014, 172));
});
VN_OWN Val vn_t11015 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11016 = ({
VN_OWN Val vn_t11017 = ({
VN_OWN Val vn_t11018 = rt_retain(v_2880);
rt_retain(rt_rec_get(vn_t11018, 172));
});
rt_array_length(vn_t11017);
});
VN_OWN Val vn_t11019 = rt_retain(v_2882);
rt_call_top(fn_561_tyRowTailStrings, 4, (Val[]){vn_t11013, vn_t11015, vn_t11016, vn_t11019});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11020 = ({
VN_OWN Val vn_t11022 = rt_retain(v_2882);
rt_array_length(vn_t11022);
});
VN_OWN Val vn_t11021 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t11020, vn_t11021)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11023 = ({
VN_OWN Val vn_t11024 = rt_retain(v_2882);
VN_OWN Val vn_t11025 = rt_str_new(", ", 2);
rt_call_top(fn_119_joinWith, 2, (Val[]){vn_t11024, vn_t11025});
});
vn_result = rt_tail_make(fn_110_cat, 1, (Val[]){vn_t11023});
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
if (!vn_t11003) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_560_tyRowLabelStrings(Val *env, Val *args) {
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
VN_OWN Val vn_t11026 = rt_retain(args[0]);
VN_OWN Val vn_t11027 = rt_retain(args[1]);
VN_OWN Val vn_t11028 = rt_retain(args[2]);
VN_OWN Val vn_t11029 = rt_retain(args[3]);
int vn_t11030 = 0;
if (!vn_t11030) {
VN_OWN Val v_2885 = rt_retain(vn_t11026);
VN_OWN Val v_2886 = rt_retain(vn_t11027);
VN_OWN Val v_2887 = rt_retain(vn_t11028);
VN_OWN Val v_2888 = rt_retain(vn_t11029);
vn_t11030 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11031 = rt_retain(v_2886);
VN_OWN Val vn_t11032 = rt_retain(v_2887);
rt_retain(vn_bool(rt_ge(vn_t11031, vn_t11032)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2889 = ({
VN_OWN Val vn_t11033 = rt_retain(v_2888);
VN_OWN Val vn_t11034 = ({
VN_OWN Val vn_t11035 = rt_retain(v_2885);
VN_OWN Val vn_t11036 = rt_retain(v_2886);
rt_array_get(vn_t11035, vn_t11036);
});
(rt_array_push(vn_t11033, vn_t11034), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2885);
Val vn_ta_1 = ({
VN_OWN Val vn_t11037 = rt_retain(v_2886);
VN_OWN Val vn_t11038 = rt_int((int64_t)1LL);
rt_add(vn_t11037, vn_t11038);
});
Val vn_ta_2 = rt_retain(v_2887);
Val vn_ta_3 = rt_retain(v_2888);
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
if (!vn_t11030) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_561_tyRowTailStrings(Val *env, Val *args) {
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
VN_OWN Val vn_t11039 = rt_retain(args[0]);
VN_OWN Val vn_t11040 = rt_retain(args[1]);
VN_OWN Val vn_t11041 = rt_retain(args[2]);
VN_OWN Val vn_t11042 = rt_retain(args[3]);
int vn_t11043 = 0;
if (!vn_t11043) {
VN_OWN Val v_2890 = rt_retain(vn_t11039);
VN_OWN Val v_2891 = rt_retain(vn_t11040);
VN_OWN Val v_2892 = rt_retain(vn_t11041);
VN_OWN Val v_2893 = rt_retain(vn_t11042);
vn_t11043 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11044 = rt_retain(v_2891);
VN_OWN Val vn_t11045 = rt_retain(v_2892);
rt_retain(vn_bool(rt_ge(vn_t11044, vn_t11045)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2894 = ({
VN_OWN Val vn_t11046 = rt_retain(v_2893);
VN_OWN Val vn_t11047 = ({
VN_OWN Val vn_t11048 = rt_str_new("r", 1);
VN_OWN Val vn_t11049 = ({
VN_OWN Val vn_t11050 = ({
VN_OWN Val vn_t11051 = rt_retain(v_2890);
VN_OWN Val vn_t11052 = rt_retain(v_2891);
rt_array_get(vn_t11051, vn_t11052);
});
rt_str_from_int(vn_t11050);
});
rt_str_concat(vn_t11048, vn_t11049);
});
(rt_array_push(vn_t11046, vn_t11047), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2890);
Val vn_ta_1 = ({
VN_OWN Val vn_t11053 = rt_retain(v_2891);
VN_OWN Val vn_t11054 = rt_int((int64_t)1LL);
rt_add(vn_t11053, vn_t11054);
});
Val vn_ta_2 = rt_retain(v_2892);
Val vn_ta_3 = rt_retain(v_2893);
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
if (!vn_t11043) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_562_lookupEffectLabel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11055 = rt_retain(args[0]);
int vn_t11056 = 0;
if (!vn_t11056) {
VN_OWN Val v_2895 = rt_retain(vn_t11055);
vn_t11056 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11057 = rt_retain(v_2895);
VN_OWN Val vn_t11058 = rt_str_new("io", 2);
rt_retain(vn_bool(rt_eq(vn_t11057, vn_t11058)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11059 = ({
VN_OWN Val vn_t11060 = rt_retain(g_ctor_0);
rt_call_top(fn_423_rScopeEff, 1, (Val[]){vn_t11060});
});
VN_OWN Val vn_t11061 = rt_retain(v_2895);
rt_retain(vn_bool(rt_map_has(vn_t11059, vn_t11061)));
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
if (!vn_t11056) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_563_tyTupleToString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11062 = rt_retain(args[0]);
int vn_t11063 = 0;
if (!vn_t11063) {
VN_OWN Val v_2896 = rt_retain(vn_t11062);
vn_t11063 = 1;
{
{ VN_OWN Val v_2897 = ({
VN_OWN Val vn_t11064 = rt_retain(g_ctor_0);
rt_array_new(vn_t11064);
});
{ VN_OWN Val v_2898 = ({
VN_OWN Val vn_t11065 = rt_retain(v_2896);
VN_OWN Val vn_t11066 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11067 = ({
VN_OWN Val vn_t11068 = rt_retain(v_2896);
rt_array_length(vn_t11068);
});
VN_OWN Val vn_t11069 = rt_retain(v_2897);
rt_call_top(fn_557_tyArgStrings, 4, (Val[]){vn_t11065, vn_t11066, vn_t11067, vn_t11069});
});
vn_result = ({
VN_OWN Val vn_t11070 = ({
VN_OWN Val vn_t11072 = rt_str_new("(", 1);
VN_OWN Val vn_t11073 = ({
VN_OWN Val vn_t11074 = ({
VN_OWN Val vn_t11075 = rt_retain(v_2897);
VN_OWN Val vn_t11076 = rt_str_new(", ", 2);
rt_call_top(fn_119_joinWith, 2, (Val[]){vn_t11075, vn_t11076});
});
rt_call_top(fn_110_cat, 1, (Val[]){vn_t11074});
});
rt_str_concat(vn_t11072, vn_t11073);
});
VN_OWN Val vn_t11071 = rt_str_new(")", 1);
rt_str_concat(vn_t11070, vn_t11071);
});
goto vn_loop_done;

}

}

}

}
if (!vn_t11063) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_564_tyRecordToString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11077 = rt_retain(args[0]);
int vn_t11078 = 0;
if (!vn_t11078) {
VN_OWN Val v_2899 = rt_retain(vn_t11077);
vn_t11078 = 1;
{
{ VN_OWN Val v_2900 = ({
VN_OWN Val vn_t11079 = rt_retain(v_2899);
VN_OWN Val vn_t11080 = rt_int((int64_t)1LL);
rt_array_get(vn_t11079, vn_t11080);
});
{ VN_OWN Val v_2901 = ({
VN_OWN Val vn_t11081 = rt_retain(v_2900);
rt_map_keys(vn_t11081);
});
{ VN_OWN Val v_2902 = ({
VN_OWN Val vn_t11082 = rt_retain(g_ctor_0);
rt_array_new(vn_t11082);
});
{ VN_OWN Val v_2903 = ({
VN_OWN Val vn_t11083 = rt_retain(v_2901);
VN_OWN Val vn_t11084 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11085 = ({
VN_OWN Val vn_t11086 = rt_retain(v_2901);
rt_array_length(vn_t11086);
});
VN_OWN Val vn_t11087 = rt_retain(v_2900);
VN_OWN Val vn_t11088 = rt_retain(v_2902);
rt_call_top(fn_565_tyRecordFieldStrings, 5, (Val[]){vn_t11083, vn_t11084, vn_t11085, vn_t11087, vn_t11088});
});
{ VN_OWN Val v_2904 = ({
VN_OWN Val vn_t11089 = rt_retain(v_2899);
VN_OWN Val vn_t11090 = rt_int((int64_t)2LL);
rt_array_get(vn_t11089, vn_t11090);
});
{ VN_OWN Val v_2905 = ({
VN_OWN Val vn_t11091 = ({
VN_OWN Val vn_t11092 = rt_retain(v_2902);
VN_OWN Val vn_t11093 = rt_str_new(", ", 2);
rt_call_top(fn_119_joinWith, 2, (Val[]){vn_t11092, vn_t11093});
});
rt_call_top(fn_110_cat, 1, (Val[]){vn_t11091});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11094 = rt_retain(v_2904);
VN_OWN Val vn_t11095 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11094, vn_t11095)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11096 = ({
VN_OWN Val vn_t11098 = rt_str_new("{ ", 2);
VN_OWN Val vn_t11099 = rt_retain(v_2905);
rt_str_concat(vn_t11098, vn_t11099);
});
VN_OWN Val vn_t11097 = rt_str_new(" | .. }", 7);
rt_str_concat(vn_t11096, vn_t11097);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t11100 = ({
VN_OWN Val vn_t11102 = rt_str_new("{ ", 2);
VN_OWN Val vn_t11103 = rt_retain(v_2905);
rt_str_concat(vn_t11102, vn_t11103);
});
VN_OWN Val vn_t11101 = rt_str_new(" }", 2);
rt_str_concat(vn_t11100, vn_t11101);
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
if (!vn_t11078) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_565_tyRecordFieldStrings(Val *env, Val *args) {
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
VN_OWN Val vn_t11104 = rt_retain(args[0]);
VN_OWN Val vn_t11105 = rt_retain(args[1]);
VN_OWN Val vn_t11106 = rt_retain(args[2]);
VN_OWN Val vn_t11107 = rt_retain(args[3]);
VN_OWN Val vn_t11108 = rt_retain(args[4]);
int vn_t11109 = 0;
if (!vn_t11109) {
VN_OWN Val v_2906 = rt_retain(vn_t11104);
VN_OWN Val v_2907 = rt_retain(vn_t11105);
VN_OWN Val v_2908 = rt_retain(vn_t11106);
VN_OWN Val v_2909 = rt_retain(vn_t11107);
VN_OWN Val v_2910 = rt_retain(vn_t11108);
vn_t11109 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11110 = rt_retain(v_2907);
VN_OWN Val vn_t11111 = rt_retain(v_2908);
rt_retain(vn_bool(rt_ge(vn_t11110, vn_t11111)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2911 = ({
VN_OWN Val vn_t11112 = rt_retain(v_2906);
VN_OWN Val vn_t11113 = rt_retain(v_2907);
rt_array_get(vn_t11112, vn_t11113);
});
{ VN_OWN Val v_2912 = ({
VN_OWN Val vn_t11114 = rt_retain(v_2910);
VN_OWN Val vn_t11115 = ({
VN_OWN Val vn_t11116 = ({
VN_OWN Val vn_t11118 = rt_retain(v_2911);
VN_OWN Val vn_t11119 = rt_str_new(" : ", 3);
rt_str_concat(vn_t11118, vn_t11119);
});
VN_OWN Val vn_t11117 = ({
VN_OWN Val vn_t11120 = ({
VN_OWN Val vn_t11121 = rt_retain(v_2909);
VN_OWN Val vn_t11122 = rt_retain(v_2911);
VN_OWN Val vn_t11123 = rt_int((int64_t)0LL);
rt_map_get(vn_t11121, vn_t11122, vn_t11123);
});
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t11120});
});
rt_str_concat(vn_t11116, vn_t11117);
});
(rt_array_push(vn_t11114, vn_t11115), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2906);
Val vn_ta_1 = ({
VN_OWN Val vn_t11124 = rt_retain(v_2907);
VN_OWN Val vn_t11125 = rt_int((int64_t)1LL);
rt_add(vn_t11124, vn_t11125);
});
Val vn_ta_2 = rt_retain(v_2908);
Val vn_ta_3 = rt_retain(v_2909);
Val vn_ta_4 = rt_retain(v_2910);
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
if (!vn_t11109) rt_match_fail();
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
Val fn_566_tyUnifyFail(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11126 = rt_retain(args[0]);
VN_OWN Val vn_t11127 = rt_retain(args[1]);
int vn_t11128 = 0;
if (!vn_t11128) {
VN_OWN Val v_2913 = rt_retain(vn_t11126);
VN_OWN Val v_2914 = rt_retain(vn_t11127);
vn_t11128 = 1;
{
{
VN_OWN Val vn_t11129 = ({
VN_OWN Val vn_t11130 = ({
VN_OWN Val vn_t11132 = ({
VN_OWN Val vn_t11134 = rt_str_new("type error: cannot unify ", 25);
VN_OWN Val vn_t11135 = ({
VN_OWN Val vn_t11136 = rt_retain(v_2913);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t11136});
});
rt_str_concat(vn_t11134, vn_t11135);
});
VN_OWN Val vn_t11133 = rt_str_new(" with ", 6);
rt_str_concat(vn_t11132, vn_t11133);
});
VN_OWN Val vn_t11131 = ({
VN_OWN Val vn_t11137 = rt_retain(v_2914);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t11137});
});
rt_str_concat(vn_t11130, vn_t11131);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t11129});
}
goto vn_loop_done;

}

}
if (!vn_t11128) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_567_tyOccurs(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11138 = rt_retain(args[0]);
VN_OWN Val vn_t11139 = rt_retain(args[1]);
int vn_t11140 = 0;
if (!vn_t11140) {
VN_OWN Val v_2915 = rt_retain(vn_t11138);
VN_OWN Val v_2916 = rt_retain(vn_t11139);
vn_t11140 = 1;
{
{ VN_OWN Val v_2917 = ({
VN_OWN Val vn_t11141 = rt_retain(v_2915);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t11141});
});
{ VN_OWN Val v_2918 = ({
VN_OWN Val vn_t11142 = rt_retain(v_2916);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t11142});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11143 = rt_retain(v_2917);
VN_OWN Val vn_t11144 = rt_retain(v_2918);
rt_retain(vn_bool(rt_eq(vn_t11143, vn_t11144)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2919 = ({
VN_OWN Val vn_t11145 = rt_retain(v_2918);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11145});
});
{ VN_OWN Val v_2920 = ({
VN_OWN Val vn_t11146 = rt_retain(v_2919);
VN_OWN Val vn_t11147 = rt_int((int64_t)0LL);
rt_array_get(vn_t11146, vn_t11147);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11148 = rt_retain(v_2920);
VN_OWN Val vn_t11149 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t11148, vn_t11149)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11150 = rt_retain(v_2920);
VN_OWN Val vn_t11151 = rt_retain(g_ctor_69);
rt_retain(vn_bool(rt_eq(vn_t11150, vn_t11151)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11152 = rt_retain(v_2920);
VN_OWN Val vn_t11153 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t11152, vn_t11153)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11154 = rt_retain(v_2920);
VN_OWN Val vn_t11155 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t11154, vn_t11155)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11156 = rt_retain(v_2917);
VN_OWN Val vn_t11157 = ({
VN_OWN Val vn_t11158 = rt_retain(v_2919);
VN_OWN Val vn_t11159 = rt_int((int64_t)2LL);
rt_array_get(vn_t11158, vn_t11159);
});
vn_result = rt_tail_make(fn_568_tyOccursList, 2, (Val[]){vn_t11156, vn_t11157});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11160 = rt_retain(v_2920);
VN_OWN Val vn_t11161 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t11160, vn_t11161)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11162 = ({
VN_OWN Val vn_t11164 = rt_retain(v_2917);
VN_OWN Val vn_t11165 = ({
VN_OWN Val vn_t11166 = rt_retain(v_2919);
VN_OWN Val vn_t11167 = rt_int((int64_t)1LL);
rt_array_get(vn_t11166, vn_t11167);
});
rt_call_top(fn_567_tyOccurs, 2, (Val[]){vn_t11164, vn_t11165});
});
VN_OWN Val vn_t11163 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11162, vn_t11163)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2917);
Val vn_ta_1 = ({
VN_OWN Val vn_t11168 = rt_retain(v_2919);
VN_OWN Val vn_t11169 = rt_int((int64_t)2LL);
rt_array_get(vn_t11168, vn_t11169);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11170 = rt_retain(v_2920);
VN_OWN Val vn_t11171 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t11170, vn_t11171)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11172 = ({
VN_OWN Val vn_t11174 = rt_retain(v_2917);
VN_OWN Val vn_t11175 = ({
VN_OWN Val vn_t11176 = rt_retain(v_2919);
VN_OWN Val vn_t11177 = rt_int((int64_t)1LL);
rt_array_get(vn_t11176, vn_t11177);
});
rt_call_top(fn_567_tyOccurs, 2, (Val[]){vn_t11174, vn_t11175});
});
VN_OWN Val vn_t11173 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11172, vn_t11173)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11178 = ({
VN_OWN Val vn_t11180 = rt_retain(v_2917);
VN_OWN Val vn_t11181 = ({
VN_OWN Val vn_t11182 = rt_retain(v_2919);
VN_OWN Val vn_t11183 = rt_int((int64_t)2LL);
rt_array_get(vn_t11182, vn_t11183);
});
rt_call_top(fn_567_tyOccurs, 2, (Val[]){vn_t11180, vn_t11181});
});
VN_OWN Val vn_t11179 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11178, vn_t11179)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11184 = ({
VN_OWN Val vn_t11186 = rt_retain(v_2917);
VN_OWN Val vn_t11187 = ({
VN_OWN Val vn_t11188 = rt_retain(v_2919);
VN_OWN Val vn_t11189 = rt_int((int64_t)3LL);
rt_array_get(vn_t11188, vn_t11189);
});
rt_call_top(fn_567_tyOccurs, 2, (Val[]){vn_t11186, vn_t11187});
});
VN_OWN Val vn_t11185 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11184, vn_t11185)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2921 = ({
VN_OWN Val vn_t11190 = rt_retain(v_2919);
VN_OWN Val vn_t11191 = rt_int((int64_t)5LL);
rt_array_get(vn_t11190, vn_t11191);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11192 = rt_retain(v_2921);
VN_OWN Val vn_t11193 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t11192, vn_t11193)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_2917);
Val vn_ta_1 = rt_retain(v_2921);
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

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11194 = rt_retain(v_2920);
VN_OWN Val vn_t11195 = rt_retain(g_ctor_66);
rt_retain(vn_bool(rt_eq(vn_t11194, vn_t11195)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11196 = rt_retain(v_2917);
VN_OWN Val vn_t11197 = ({
VN_OWN Val vn_t11198 = rt_retain(v_2919);
VN_OWN Val vn_t11199 = rt_int((int64_t)1LL);
rt_array_get(vn_t11198, vn_t11199);
});
vn_result = rt_tail_make(fn_568_tyOccursList, 2, (Val[]){vn_t11196, vn_t11197});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11200 = rt_retain(v_2920);
VN_OWN Val vn_t11201 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t11200, vn_t11201)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11202 = rt_retain(v_2917);
VN_OWN Val vn_t11203 = ({
VN_OWN Val vn_t11204 = rt_retain(v_2919);
VN_OWN Val vn_t11205 = rt_int((int64_t)2LL);
rt_array_get(vn_t11204, vn_t11205);
});
vn_result = rt_tail_make(fn_568_tyOccursList, 2, (Val[]){vn_t11202, vn_t11203});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11206 = rt_retain(v_2920);
VN_OWN Val vn_t11207 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t11206, vn_t11207)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11208 = rt_retain(v_2917);
VN_OWN Val vn_t11209 = ({
VN_OWN Val vn_t11210 = rt_retain(v_2919);
VN_OWN Val vn_t11211 = rt_int((int64_t)1LL);
rt_array_get(vn_t11210, vn_t11211);
});
vn_result = rt_tail_make(fn_570_tyOccursRecord, 2, (Val[]){vn_t11208, vn_t11209});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11212 = rt_retain(v_2920);
VN_OWN Val vn_t11213 = rt_retain(g_ctor_70);
rt_retain(vn_bool(rt_eq(vn_t11212, vn_t11213)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11214 = rt_retain(v_2917);
VN_OWN Val vn_t11215 = ({
VN_OWN Val vn_t11216 = rt_retain(v_2919);
VN_OWN Val vn_t11217 = rt_int((int64_t)2LL);
rt_array_get(vn_t11216, vn_t11217);
});
vn_result = rt_tail_make(fn_568_tyOccursList, 2, (Val[]){vn_t11214, vn_t11215});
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
}

}
}

}
}

}
}

}

}

}
}

}

}

}

}
if (!vn_t11140) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_568_tyOccursList(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11218 = rt_retain(args[0]);
VN_OWN Val vn_t11219 = rt_retain(args[1]);
int vn_t11220 = 0;
if (!vn_t11220) {
VN_OWN Val v_2922 = rt_retain(vn_t11218);
VN_OWN Val v_2923 = rt_retain(vn_t11219);
vn_t11220 = 1;
{
{
VN_OWN Val vn_t11221 = rt_retain(v_2922);
VN_OWN Val vn_t11222 = rt_retain(v_2923);
VN_OWN Val vn_t11223 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11224 = ({
VN_OWN Val vn_t11225 = rt_retain(v_2923);
rt_array_length(vn_t11225);
});
vn_result = rt_tail_make(fn_569_tyOccursListGo, 4, (Val[]){vn_t11221, vn_t11222, vn_t11223, vn_t11224});
}
goto vn_loop_done;

}

}
if (!vn_t11220) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_569_tyOccursListGo(Val *env, Val *args) {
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
VN_OWN Val vn_t11226 = rt_retain(args[0]);
VN_OWN Val vn_t11227 = rt_retain(args[1]);
VN_OWN Val vn_t11228 = rt_retain(args[2]);
VN_OWN Val vn_t11229 = rt_retain(args[3]);
int vn_t11230 = 0;
if (!vn_t11230) {
VN_OWN Val v_2924 = rt_retain(vn_t11226);
VN_OWN Val v_2925 = rt_retain(vn_t11227);
VN_OWN Val v_2926 = rt_retain(vn_t11228);
VN_OWN Val v_2927 = rt_retain(vn_t11229);
vn_t11230 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11231 = rt_retain(v_2926);
VN_OWN Val vn_t11232 = rt_retain(v_2927);
rt_retain(vn_bool(rt_ge(vn_t11231, vn_t11232)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11233 = ({
VN_OWN Val vn_t11235 = rt_retain(v_2924);
VN_OWN Val vn_t11236 = ({
VN_OWN Val vn_t11237 = rt_retain(v_2925);
VN_OWN Val vn_t11238 = rt_retain(v_2926);
rt_array_get(vn_t11237, vn_t11238);
});
rt_call_top(fn_567_tyOccurs, 2, (Val[]){vn_t11235, vn_t11236});
});
VN_OWN Val vn_t11234 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11233, vn_t11234)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2924);
Val vn_ta_1 = rt_retain(v_2925);
Val vn_ta_2 = ({
VN_OWN Val vn_t11239 = rt_retain(v_2926);
VN_OWN Val vn_t11240 = rt_int((int64_t)1LL);
rt_add(vn_t11239, vn_t11240);
});
Val vn_ta_3 = rt_retain(v_2927);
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
if (!vn_t11230) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_570_tyOccursRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11241 = rt_retain(args[0]);
VN_OWN Val vn_t11242 = rt_retain(args[1]);
int vn_t11243 = 0;
if (!vn_t11243) {
VN_OWN Val v_2928 = rt_retain(vn_t11241);
VN_OWN Val v_2929 = rt_retain(vn_t11242);
vn_t11243 = 1;
{
{ VN_OWN Val v_2930 = ({
VN_OWN Val vn_t11244 = rt_retain(v_2929);
rt_map_keys(vn_t11244);
});
{
VN_OWN Val vn_t11245 = rt_retain(v_2928);
VN_OWN Val vn_t11246 = rt_retain(v_2929);
VN_OWN Val vn_t11247 = rt_retain(v_2930);
VN_OWN Val vn_t11248 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11249 = ({
VN_OWN Val vn_t11250 = rt_retain(v_2930);
rt_array_length(vn_t11250);
});
vn_result = rt_tail_make(fn_571_tyOccursMapKeys, 5, (Val[]){vn_t11245, vn_t11246, vn_t11247, vn_t11248, vn_t11249});
}
goto vn_loop_done;

}

}

}
if (!vn_t11243) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_571_tyOccursMapKeys(Val *env, Val *args) {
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
VN_OWN Val vn_t11251 = rt_retain(args[0]);
VN_OWN Val vn_t11252 = rt_retain(args[1]);
VN_OWN Val vn_t11253 = rt_retain(args[2]);
VN_OWN Val vn_t11254 = rt_retain(args[3]);
VN_OWN Val vn_t11255 = rt_retain(args[4]);
int vn_t11256 = 0;
if (!vn_t11256) {
VN_OWN Val v_2931 = rt_retain(vn_t11251);
VN_OWN Val v_2932 = rt_retain(vn_t11252);
VN_OWN Val v_2933 = rt_retain(vn_t11253);
VN_OWN Val v_2934 = rt_retain(vn_t11254);
VN_OWN Val v_2935 = rt_retain(vn_t11255);
vn_t11256 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11257 = rt_retain(v_2934);
VN_OWN Val vn_t11258 = rt_retain(v_2935);
rt_retain(vn_bool(rt_ge(vn_t11257, vn_t11258)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2936 = ({
VN_OWN Val vn_t11259 = rt_retain(v_2933);
VN_OWN Val vn_t11260 = rt_retain(v_2934);
rt_array_get(vn_t11259, vn_t11260);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11261 = ({
VN_OWN Val vn_t11263 = rt_retain(v_2931);
VN_OWN Val vn_t11264 = ({
VN_OWN Val vn_t11265 = rt_retain(v_2932);
VN_OWN Val vn_t11266 = rt_retain(v_2936);
VN_OWN Val vn_t11267 = rt_int((int64_t)0LL);
rt_map_get(vn_t11265, vn_t11266, vn_t11267);
});
rt_call_top(fn_567_tyOccurs, 2, (Val[]){vn_t11263, vn_t11264});
});
VN_OWN Val vn_t11262 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11261, vn_t11262)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2931);
Val vn_ta_1 = rt_retain(v_2932);
Val vn_ta_2 = rt_retain(v_2933);
Val vn_ta_3 = ({
VN_OWN Val vn_t11268 = rt_retain(v_2934);
VN_OWN Val vn_t11269 = rt_int((int64_t)1LL);
rt_add(vn_t11268, vn_t11269);
});
Val vn_ta_4 = rt_retain(v_2935);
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
if (!vn_t11256) rt_match_fail();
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
Val fn_572_rowFlatten(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11270 = rt_retain(args[0]);
int vn_t11271 = 0;
if (!vn_t11271) {
VN_OWN Val v_2937 = rt_retain(vn_t11270);
vn_t11271 = 1;
{
{ VN_OWN Val v_2938 = ({
VN_OWN Val vn_t11272 = rt_retain(g_ctor_0);
rt_map_new(vn_t11272);
});
{ VN_OWN Val v_2939 = ({
VN_OWN Val vn_t11273 = rt_retain(g_ctor_0);
rt_array_new(vn_t11273);
});
{ VN_OWN Val v_2940 = ({
VN_OWN Val vn_t11274 = rt_retain(g_ctor_0);
rt_map_new(vn_t11274);
});
{ VN_OWN Val v_2941 = ({
VN_OWN Val vn_t11275 = rt_retain(v_2937);
VN_OWN Val vn_t11276 = rt_retain(v_2938);
VN_OWN Val vn_t11277 = rt_retain(v_2939);
VN_OWN Val vn_t11278 = rt_retain(v_2940);
rt_call_top(fn_573_rowFlattenInto, 4, (Val[]){vn_t11275, vn_t11276, vn_t11277, vn_t11278});
});
vn_result = ({
VN_OWN Val vn_t11279 = rt_retain(v_2938);
VN_OWN Val vn_t11280 = rt_retain(v_2939);
rt_alloc_rec(2, (const uint32_t[]){171, 172}, (const Val[]){vn_t11279, vn_t11280});
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t11271) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_573_rowFlattenInto(Val *env, Val *args) {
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
VN_OWN Val vn_t11281 = rt_retain(args[0]);
VN_OWN Val vn_t11282 = rt_retain(args[1]);
VN_OWN Val vn_t11283 = rt_retain(args[2]);
VN_OWN Val vn_t11284 = rt_retain(args[3]);
int vn_t11285 = 0;
if (!vn_t11285) {
VN_OWN Val v_2942 = rt_retain(vn_t11281);
VN_OWN Val v_2943 = rt_retain(vn_t11282);
VN_OWN Val v_2944 = rt_retain(vn_t11283);
VN_OWN Val v_2945 = rt_retain(vn_t11284);
vn_t11285 = 1;
{
{ VN_OWN Val v_2946 = ({
VN_OWN Val vn_t11286 = rt_retain(v_2942);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t11286});
});
{ VN_OWN Val v_2947 = ({
VN_OWN Val vn_t11287 = rt_retain(v_2946);
rt_str_from_int(vn_t11287);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11288 = rt_retain(v_2945);
VN_OWN Val vn_t11289 = rt_retain(v_2947);
rt_retain(vn_bool(rt_map_has(vn_t11288, vn_t11289)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2948 = ({
VN_OWN Val vn_t11290 = rt_retain(v_2945);
VN_OWN Val vn_t11291 = rt_retain(v_2947);
VN_OWN Val vn_t11292 = rt_int((int64_t)1LL);
(rt_map_set(vn_t11290, vn_t11291, vn_t11292), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2949 = ({
VN_OWN Val vn_t11293 = rt_retain(v_2946);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11293});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11294 = rt_retain(v_2949);
VN_OWN Val vn_t11295 = rt_retain(g_ctor_70);
rt_retain(vn_bool(rt_eq(vn_t11294, vn_t11295)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2950 = ({
VN_OWN Val vn_t11296 = rt_retain(v_2946);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11296});
});
{ VN_OWN Val v_2951 = ({
VN_OWN Val vn_t11297 = rt_retain(v_2950);
VN_OWN Val vn_t11298 = rt_int((int64_t)1LL);
rt_array_get(vn_t11297, vn_t11298);
});
{ VN_OWN Val v_2952 = ({
VN_OWN Val vn_t11299 = rt_retain(v_2951);
rt_map_keys(vn_t11299);
});
{ VN_OWN Val v_2953 = ({
VN_OWN Val vn_t11300 = rt_retain(v_2952);
VN_OWN Val vn_t11301 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11302 = ({
VN_OWN Val vn_t11303 = rt_retain(v_2952);
rt_array_length(vn_t11303);
});
VN_OWN Val vn_t11304 = rt_retain(v_2943);
rt_call_top(fn_574_rowCopyLabels, 4, (Val[]){vn_t11300, vn_t11301, vn_t11302, vn_t11304});
});
{ VN_OWN Val v_2954 = ({
VN_OWN Val vn_t11305 = rt_retain(v_2950);
VN_OWN Val vn_t11306 = rt_int((int64_t)2LL);
rt_array_get(vn_t11305, vn_t11306);
});
{ VN_OWN Val v_2955 = ({
VN_OWN Val vn_t11307 = rt_retain(v_2954);
VN_OWN Val vn_t11308 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11309 = ({
VN_OWN Val vn_t11310 = rt_retain(v_2954);
rt_array_length(vn_t11310);
});
VN_OWN Val vn_t11311 = rt_retain(v_2943);
VN_OWN Val vn_t11312 = rt_retain(v_2944);
VN_OWN Val vn_t11313 = rt_retain(v_2945);
rt_call_top(fn_575_rowFlattenTails, 6, (Val[]){vn_t11307, vn_t11308, vn_t11309, vn_t11311, vn_t11312, vn_t11313});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11314 = rt_retain(v_2949);
VN_OWN Val vn_t11315 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t11314, vn_t11315)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11316 = rt_retain(v_2949);
VN_OWN Val vn_t11317 = rt_retain(g_ctor_69);
rt_retain(vn_bool(rt_eq(vn_t11316, vn_t11317)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11318 = ({
VN_OWN Val vn_t11320 = rt_retain(v_2944);
VN_OWN Val vn_t11321 = rt_retain(v_2946);
rt_call_top(fn_576_rowArrayHasId, 2, (Val[]){vn_t11320, vn_t11321});
});
VN_OWN Val vn_t11319 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11318, vn_t11319)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t11322 = rt_retain(v_2944);
VN_OWN Val vn_t11323 = rt_retain(v_2946);
(rt_array_push(vn_t11322, vn_t11323), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11324 = rt_retain(v_2949);
VN_OWN Val vn_t11325 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t11324, vn_t11325)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11326 = ({
VN_OWN Val vn_t11327 = rt_str_new("type error: invalid effect row ", 31);
VN_OWN Val vn_t11328 = ({
VN_OWN Val vn_t11329 = rt_retain(v_2946);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t11329});
});
rt_str_concat(vn_t11327, vn_t11328);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t11326});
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
if (!vn_t11285) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_574_rowCopyLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t11330 = rt_retain(args[0]);
VN_OWN Val vn_t11331 = rt_retain(args[1]);
VN_OWN Val vn_t11332 = rt_retain(args[2]);
VN_OWN Val vn_t11333 = rt_retain(args[3]);
int vn_t11334 = 0;
if (!vn_t11334) {
VN_OWN Val v_2956 = rt_retain(vn_t11330);
VN_OWN Val v_2957 = rt_retain(vn_t11331);
VN_OWN Val v_2958 = rt_retain(vn_t11332);
VN_OWN Val v_2959 = rt_retain(vn_t11333);
vn_t11334 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11335 = rt_retain(v_2957);
VN_OWN Val vn_t11336 = rt_retain(v_2958);
rt_retain(vn_bool(rt_ge(vn_t11335, vn_t11336)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2960 = ({
VN_OWN Val vn_t11337 = rt_retain(v_2959);
VN_OWN Val vn_t11338 = ({
VN_OWN Val vn_t11339 = rt_retain(v_2956);
VN_OWN Val vn_t11340 = rt_retain(v_2957);
rt_array_get(vn_t11339, vn_t11340);
});
VN_OWN Val vn_t11341 = rt_int((int64_t)1LL);
(rt_map_set(vn_t11337, vn_t11338, vn_t11341), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2956);
Val vn_ta_1 = ({
VN_OWN Val vn_t11342 = rt_retain(v_2957);
VN_OWN Val vn_t11343 = rt_int((int64_t)1LL);
rt_add(vn_t11342, vn_t11343);
});
Val vn_ta_2 = rt_retain(v_2958);
Val vn_ta_3 = rt_retain(v_2959);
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
if (!vn_t11334) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_575_rowFlattenTails(Val *env, Val *args) {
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
VN_OWN Val vn_t11344 = rt_retain(args[0]);
VN_OWN Val vn_t11345 = rt_retain(args[1]);
VN_OWN Val vn_t11346 = rt_retain(args[2]);
VN_OWN Val vn_t11347 = rt_retain(args[3]);
VN_OWN Val vn_t11348 = rt_retain(args[4]);
VN_OWN Val vn_t11349 = rt_retain(args[5]);
int vn_t11350 = 0;
if (!vn_t11350) {
VN_OWN Val v_2961 = rt_retain(vn_t11344);
VN_OWN Val v_2962 = rt_retain(vn_t11345);
VN_OWN Val v_2963 = rt_retain(vn_t11346);
VN_OWN Val v_2964 = rt_retain(vn_t11347);
VN_OWN Val v_2965 = rt_retain(vn_t11348);
VN_OWN Val v_2966 = rt_retain(vn_t11349);
vn_t11350 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11351 = rt_retain(v_2962);
VN_OWN Val vn_t11352 = rt_retain(v_2963);
rt_retain(vn_bool(rt_ge(vn_t11351, vn_t11352)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2967 = ({
VN_OWN Val vn_t11353 = ({
VN_OWN Val vn_t11354 = rt_retain(v_2961);
VN_OWN Val vn_t11355 = rt_retain(v_2962);
rt_array_get(vn_t11354, vn_t11355);
});
VN_OWN Val vn_t11356 = rt_retain(v_2964);
VN_OWN Val vn_t11357 = rt_retain(v_2965);
VN_OWN Val vn_t11358 = rt_retain(v_2966);
rt_call_top(fn_573_rowFlattenInto, 4, (Val[]){vn_t11353, vn_t11356, vn_t11357, vn_t11358});
});
Val vn_ta_0 = rt_retain(v_2961);
Val vn_ta_1 = ({
VN_OWN Val vn_t11359 = rt_retain(v_2962);
VN_OWN Val vn_t11360 = rt_int((int64_t)1LL);
rt_add(vn_t11359, vn_t11360);
});
Val vn_ta_2 = rt_retain(v_2963);
Val vn_ta_3 = rt_retain(v_2964);
Val vn_ta_4 = rt_retain(v_2965);
Val vn_ta_5 = rt_retain(v_2966);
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
if (!vn_t11350) rt_match_fail();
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
Val fn_576_rowArrayHasId(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11361 = rt_retain(args[0]);
VN_OWN Val vn_t11362 = rt_retain(args[1]);
int vn_t11363 = 0;
if (!vn_t11363) {
VN_OWN Val v_2968 = rt_retain(vn_t11361);
VN_OWN Val v_2969 = rt_retain(vn_t11362);
vn_t11363 = 1;
{
{
VN_OWN Val vn_t11364 = rt_retain(v_2968);
VN_OWN Val vn_t11365 = rt_retain(v_2969);
VN_OWN Val vn_t11366 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11367 = ({
VN_OWN Val vn_t11368 = rt_retain(v_2968);
rt_array_length(vn_t11368);
});
vn_result = rt_tail_make(fn_577_rowArrayHasIdGo, 4, (Val[]){vn_t11364, vn_t11365, vn_t11366, vn_t11367});
}
goto vn_loop_done;

}

}
if (!vn_t11363) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_577_rowArrayHasIdGo(Val *env, Val *args) {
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
VN_OWN Val vn_t11369 = rt_retain(args[0]);
VN_OWN Val vn_t11370 = rt_retain(args[1]);
VN_OWN Val vn_t11371 = rt_retain(args[2]);
VN_OWN Val vn_t11372 = rt_retain(args[3]);
int vn_t11373 = 0;
if (!vn_t11373) {
VN_OWN Val v_2970 = rt_retain(vn_t11369);
VN_OWN Val v_2971 = rt_retain(vn_t11370);
VN_OWN Val v_2972 = rt_retain(vn_t11371);
VN_OWN Val v_2973 = rt_retain(vn_t11372);
vn_t11373 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11374 = rt_retain(v_2972);
VN_OWN Val vn_t11375 = rt_retain(v_2973);
rt_retain(vn_bool(rt_ge(vn_t11374, vn_t11375)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11376 = ({
VN_OWN Val vn_t11378 = rt_retain(v_2970);
VN_OWN Val vn_t11379 = rt_retain(v_2972);
rt_array_get(vn_t11378, vn_t11379);
});
VN_OWN Val vn_t11377 = rt_retain(v_2971);
rt_retain(vn_bool(rt_eq(vn_t11376, vn_t11377)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2970);
Val vn_ta_1 = rt_retain(v_2971);
Val vn_ta_2 = ({
VN_OWN Val vn_t11380 = rt_retain(v_2972);
VN_OWN Val vn_t11381 = rt_int((int64_t)1LL);
rt_add(vn_t11380, vn_t11381);
});
Val vn_ta_3 = rt_retain(v_2973);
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
if (!vn_t11373) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_578_rowSubsume(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11382 = rt_retain(args[0]);
VN_OWN Val vn_t11383 = rt_retain(args[1]);
int vn_t11384 = 0;
if (!vn_t11384) {
VN_OWN Val v_2974 = rt_retain(vn_t11382);
VN_OWN Val v_2975 = rt_retain(vn_t11383);
vn_t11384 = 1;
{
{ VN_OWN Val v_2976 = ({
VN_OWN Val vn_t11385 = rt_retain(v_2974);
rt_call_top(fn_572_rowFlatten, 1, (Val[]){vn_t11385});
});
{ VN_OWN Val v_2977 = ({
VN_OWN Val vn_t11386 = rt_retain(v_2975);
rt_call_top(fn_572_rowFlatten, 1, (Val[]){vn_t11386});
});
{ VN_OWN Val v_2978 = ({
VN_OWN Val vn_t11387 = rt_retain(g_ctor_0);
rt_array_new(vn_t11387);
});
{ VN_OWN Val v_2979 = ({
VN_OWN Val vn_t11388 = ({
VN_OWN Val vn_t11389 = rt_retain(v_2976);
rt_retain(rt_rec_get(vn_t11389, 171));
});
rt_map_keys(vn_t11388);
});
{ VN_OWN Val v_2980 = ({
VN_OWN Val vn_t11390 = rt_retain(v_2979);
VN_OWN Val vn_t11391 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11392 = ({
VN_OWN Val vn_t11393 = rt_retain(v_2979);
rt_array_length(vn_t11393);
});
VN_OWN Val vn_t11394 = ({
VN_OWN Val vn_t11395 = rt_retain(v_2977);
rt_retain(rt_rec_get(vn_t11395, 171));
});
VN_OWN Val vn_t11396 = rt_retain(v_2978);
rt_call_top(fn_579_rowCollectExtraLabels, 5, (Val[]){vn_t11390, vn_t11391, vn_t11392, vn_t11394, vn_t11396});
});
{ VN_OWN Val v_2981 = ({
VN_OWN Val vn_t11397 = rt_retain(g_ctor_0);
rt_array_new(vn_t11397);
});
{ VN_OWN Val v_2982 = ({
VN_OWN Val vn_t11398 = ({
VN_OWN Val vn_t11399 = rt_retain(v_2976);
rt_retain(rt_rec_get(vn_t11399, 172));
});
VN_OWN Val vn_t11400 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11401 = ({
VN_OWN Val vn_t11402 = ({
VN_OWN Val vn_t11403 = rt_retain(v_2976);
rt_retain(rt_rec_get(vn_t11403, 172));
});
rt_array_length(vn_t11402);
});
VN_OWN Val vn_t11404 = ({
VN_OWN Val vn_t11405 = rt_retain(v_2977);
rt_retain(rt_rec_get(vn_t11405, 172));
});
VN_OWN Val vn_t11406 = rt_retain(v_2981);
rt_call_top(fn_580_rowCollectExtraTails, 5, (Val[]){vn_t11398, vn_t11400, vn_t11401, vn_t11404, vn_t11406});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11407 = ({
VN_OWN Val vn_t11409 = rt_retain(v_2978);
rt_array_length(vn_t11409);
});
VN_OWN Val vn_t11408 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t11407, vn_t11408)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t11410 = ({
VN_OWN Val vn_t11412 = rt_retain(v_2981);
rt_array_length(vn_t11412);
});
VN_OWN Val vn_t11411 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t11410, vn_t11411)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2983 = ({
VN_OWN Val vn_t11413 = ({
VN_OWN Val vn_t11414 = rt_retain(v_2977);
rt_retain(rt_rec_get(vn_t11414, 172));
});
VN_OWN Val vn_t11415 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11416 = ({
VN_OWN Val vn_t11417 = ({
VN_OWN Val vn_t11418 = rt_retain(v_2977);
rt_retain(rt_rec_get(vn_t11418, 172));
});
rt_array_length(vn_t11417);
});
rt_call_top(fn_582_rowFindFlexTail, 3, (Val[]){vn_t11413, vn_t11415, vn_t11416});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11419 = rt_retain(v_2983);
VN_OWN Val vn_t11420 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t11419, vn_t11420)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2984 = ({
VN_OWN Val vn_t11421 = rt_retain(g_ctor_0);
rt_map_new(vn_t11421);
});
{ VN_OWN Val v_2985 = ({
VN_OWN Val vn_t11422 = rt_retain(v_2978);
VN_OWN Val vn_t11423 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11424 = ({
VN_OWN Val vn_t11425 = rt_retain(v_2978);
rt_array_length(vn_t11425);
});
VN_OWN Val vn_t11426 = rt_retain(v_2984);
rt_call_top(fn_581_rowMarkLabels, 4, (Val[]){vn_t11422, vn_t11423, vn_t11424, vn_t11426});
});
{ VN_OWN Val v_2986 = ({
VN_OWN Val vn_t11427 = rt_retain(v_2984);
VN_OWN Val vn_t11428 = rt_retain(v_2981);
rt_call_top(fn_540_tyRowId, 2, (Val[]){vn_t11427, vn_t11428});
});
{ VN_OWN Val v_2987 = ({
VN_OWN Val vn_t11429 = rt_retain(v_2983);
VN_OWN Val vn_t11430 = rt_retain(v_2986);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t11429, vn_t11430});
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

}

}

}
if (!vn_t11384) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_579_rowCollectExtraLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t11431 = rt_retain(args[0]);
VN_OWN Val vn_t11432 = rt_retain(args[1]);
VN_OWN Val vn_t11433 = rt_retain(args[2]);
VN_OWN Val vn_t11434 = rt_retain(args[3]);
VN_OWN Val vn_t11435 = rt_retain(args[4]);
int vn_t11436 = 0;
if (!vn_t11436) {
VN_OWN Val v_2988 = rt_retain(vn_t11431);
VN_OWN Val v_2989 = rt_retain(vn_t11432);
VN_OWN Val v_2990 = rt_retain(vn_t11433);
VN_OWN Val v_2991 = rt_retain(vn_t11434);
VN_OWN Val v_2992 = rt_retain(vn_t11435);
vn_t11436 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11437 = rt_retain(v_2989);
VN_OWN Val vn_t11438 = rt_retain(v_2990);
rt_retain(vn_bool(rt_ge(vn_t11437, vn_t11438)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2993 = ({
VN_OWN Val vn_t11439 = rt_retain(v_2988);
VN_OWN Val vn_t11440 = rt_retain(v_2989);
rt_array_get(vn_t11439, vn_t11440);
});
{ VN_OWN Val v_2994 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11441 = rt_retain(v_2991);
VN_OWN Val vn_t11442 = rt_retain(v_2993);
rt_retain(vn_bool(rt_map_has(vn_t11441, vn_t11442)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t11443 = rt_retain(v_2992);
VN_OWN Val vn_t11444 = rt_retain(v_2993);
(rt_array_push(vn_t11443, vn_t11444), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_2988);
Val vn_ta_1 = ({
VN_OWN Val vn_t11445 = rt_retain(v_2989);
VN_OWN Val vn_t11446 = rt_int((int64_t)1LL);
rt_add(vn_t11445, vn_t11446);
});
Val vn_ta_2 = rt_retain(v_2990);
Val vn_ta_3 = rt_retain(v_2991);
Val vn_ta_4 = rt_retain(v_2992);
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
if (!vn_t11436) rt_match_fail();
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
Val fn_580_rowCollectExtraTails(Val *env, Val *args) {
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
VN_OWN Val vn_t11447 = rt_retain(args[0]);
VN_OWN Val vn_t11448 = rt_retain(args[1]);
VN_OWN Val vn_t11449 = rt_retain(args[2]);
VN_OWN Val vn_t11450 = rt_retain(args[3]);
VN_OWN Val vn_t11451 = rt_retain(args[4]);
int vn_t11452 = 0;
if (!vn_t11452) {
VN_OWN Val v_2995 = rt_retain(vn_t11447);
VN_OWN Val v_2996 = rt_retain(vn_t11448);
VN_OWN Val v_2997 = rt_retain(vn_t11449);
VN_OWN Val v_2998 = rt_retain(vn_t11450);
VN_OWN Val v_2999 = rt_retain(vn_t11451);
vn_t11452 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11453 = rt_retain(v_2996);
VN_OWN Val vn_t11454 = rt_retain(v_2997);
rt_retain(vn_bool(rt_ge(vn_t11453, vn_t11454)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3000 = ({
VN_OWN Val vn_t11455 = ({
VN_OWN Val vn_t11456 = rt_retain(v_2995);
VN_OWN Val vn_t11457 = rt_retain(v_2996);
rt_array_get(vn_t11456, vn_t11457);
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t11455});
});
{ VN_OWN Val v_3001 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11458 = ({
VN_OWN Val vn_t11460 = rt_retain(v_2998);
VN_OWN Val vn_t11461 = rt_retain(v_3000);
rt_call_top(fn_576_rowArrayHasId, 2, (Val[]){vn_t11460, vn_t11461});
});
VN_OWN Val vn_t11459 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11458, vn_t11459)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11462 = ({
VN_OWN Val vn_t11464 = rt_retain(v_3000);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11464});
});
VN_OWN Val vn_t11463 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t11462, vn_t11463)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3002 = ({
VN_OWN Val vn_t11465 = rt_retain(v_3000);
VN_OWN Val vn_t11466 = ({
VN_OWN Val vn_t11467 = rt_retain(g_ctor_0);
rt_call_top(fn_541_tyEmptyRowId, 1, (Val[]){vn_t11467});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t11465, vn_t11466});
});
rt_int((int64_t)0LL);
})) : (({
VN_OWN Val vn_t11468 = rt_retain(v_2999);
VN_OWN Val vn_t11469 = rt_retain(v_3000);
(rt_array_push(vn_t11468, vn_t11469), rt_retain(g_ctor_0));
}));
}));
});
Val vn_ta_0 = rt_retain(v_2995);
Val vn_ta_1 = ({
VN_OWN Val vn_t11470 = rt_retain(v_2996);
VN_OWN Val vn_t11471 = rt_int((int64_t)1LL);
rt_add(vn_t11470, vn_t11471);
});
Val vn_ta_2 = rt_retain(v_2997);
Val vn_ta_3 = rt_retain(v_2998);
Val vn_ta_4 = rt_retain(v_2999);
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
if (!vn_t11452) rt_match_fail();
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
Val fn_581_rowMarkLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t11472 = rt_retain(args[0]);
VN_OWN Val vn_t11473 = rt_retain(args[1]);
VN_OWN Val vn_t11474 = rt_retain(args[2]);
VN_OWN Val vn_t11475 = rt_retain(args[3]);
int vn_t11476 = 0;
if (!vn_t11476) {
VN_OWN Val v_3003 = rt_retain(vn_t11472);
VN_OWN Val v_3004 = rt_retain(vn_t11473);
VN_OWN Val v_3005 = rt_retain(vn_t11474);
VN_OWN Val v_3006 = rt_retain(vn_t11475);
vn_t11476 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11477 = rt_retain(v_3004);
VN_OWN Val vn_t11478 = rt_retain(v_3005);
rt_retain(vn_bool(rt_ge(vn_t11477, vn_t11478)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3007 = ({
VN_OWN Val vn_t11479 = rt_retain(v_3006);
VN_OWN Val vn_t11480 = ({
VN_OWN Val vn_t11481 = rt_retain(v_3003);
VN_OWN Val vn_t11482 = rt_retain(v_3004);
rt_array_get(vn_t11481, vn_t11482);
});
VN_OWN Val vn_t11483 = rt_int((int64_t)1LL);
(rt_map_set(vn_t11479, vn_t11480, vn_t11483), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3003);
Val vn_ta_1 = ({
VN_OWN Val vn_t11484 = rt_retain(v_3004);
VN_OWN Val vn_t11485 = rt_int((int64_t)1LL);
rt_add(vn_t11484, vn_t11485);
});
Val vn_ta_2 = rt_retain(v_3005);
Val vn_ta_3 = rt_retain(v_3006);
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
if (!vn_t11476) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_582_rowFindFlexTail(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11486 = rt_retain(args[0]);
VN_OWN Val vn_t11487 = rt_retain(args[1]);
VN_OWN Val vn_t11488 = rt_retain(args[2]);
int vn_t11489 = 0;
if (!vn_t11489) {
VN_OWN Val v_3008 = rt_retain(vn_t11486);
VN_OWN Val v_3009 = rt_retain(vn_t11487);
VN_OWN Val v_3010 = rt_retain(vn_t11488);
vn_t11489 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11490 = rt_retain(v_3009);
VN_OWN Val vn_t11491 = rt_retain(v_3010);
rt_retain(vn_bool(rt_ge(vn_t11490, vn_t11491)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11492 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11493 = rt_int((int64_t)1LL);
rt_sub(vn_t11492, vn_t11493);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_3011 = ({
VN_OWN Val vn_t11494 = ({
VN_OWN Val vn_t11495 = rt_retain(v_3008);
VN_OWN Val vn_t11496 = rt_retain(v_3009);
rt_array_get(vn_t11495, vn_t11496);
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t11494});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11497 = ({
VN_OWN Val vn_t11499 = rt_retain(v_3011);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11499});
});
VN_OWN Val vn_t11498 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t11497, vn_t11498)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3011);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_3008);
Val vn_ta_1 = ({
VN_OWN Val vn_t11500 = rt_retain(v_3009);
VN_OWN Val vn_t11501 = rt_int((int64_t)1LL);
rt_add(vn_t11500, vn_t11501);
});
Val vn_ta_2 = rt_retain(v_3010);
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
if (!vn_t11489) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_583_tyUnifyRows(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11502 = rt_retain(args[0]);
VN_OWN Val vn_t11503 = rt_retain(args[1]);
int vn_t11504 = 0;
if (!vn_t11504) {
VN_OWN Val v_3012 = rt_retain(vn_t11502);
VN_OWN Val v_3013 = rt_retain(vn_t11503);
vn_t11504 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11505 = ({
VN_OWN Val vn_t11507 = rt_retain(v_3012);
VN_OWN Val vn_t11508 = rt_retain(v_3013);
rt_call_top(fn_578_rowSubsume, 2, (Val[]){vn_t11507, vn_t11508});
});
VN_OWN Val vn_t11506 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11505, vn_t11506)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11509 = rt_retain(v_3013);
VN_OWN Val vn_t11510 = rt_retain(v_3012);
vn_result = rt_tail_make(fn_578_rowSubsume, 2, (Val[]){vn_t11509, vn_t11510});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t11504) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_584_tyPlusType(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11511 = rt_retain(args[0]);
VN_OWN Val vn_t11512 = rt_retain(args[1]);
int vn_t11513 = 0;
if (!vn_t11513) {
VN_OWN Val v_3014 = rt_retain(vn_t11511);
VN_OWN Val v_3015 = rt_retain(vn_t11512);
vn_t11513 = 1;
{
{ VN_OWN Val v_3016 = ({
VN_OWN Val vn_t11514 = rt_retain(v_3014);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t11514});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11515 = ({
VN_OWN Val vn_t11517 = rt_retain(v_3016);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11517});
});
VN_OWN Val vn_t11516 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t11515, vn_t11516)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3017 = ({
VN_OWN Val vn_t11518 = rt_retain(v_3016);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11518});
});
{ VN_OWN Val v_3018 = ({
VN_OWN Val vn_t11519 = ({
VN_OWN Val vn_t11520 = rt_retain(v_3017);
VN_OWN Val vn_t11521 = rt_int((int64_t)1LL);
rt_array_get(vn_t11520, vn_t11521);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t11519});
});
{ VN_OWN Val v_3019 = ({
VN_OWN Val vn_t11522 = rt_retain(v_3017);
VN_OWN Val vn_t11523 = rt_int((int64_t)2LL);
rt_array_get(vn_t11522, vn_t11523);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11524 = rt_retain(v_3018);
VN_OWN Val vn_t11525 = rt_str_new("Zero", 4);
rt_retain(vn_bool(rt_eq(vn_t11524, vn_t11525)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11526 = rt_retain(v_3015);
vn_result = rt_tail_make(fn_585_tyNormalize, 1, (Val[]){vn_t11526});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11527 = rt_retain(v_3018);
VN_OWN Val vn_t11528 = rt_str_new("Succ", 4);
rt_retain(vn_bool(rt_eq(vn_t11527, vn_t11528)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t11529 = ({
VN_OWN Val vn_t11531 = rt_retain(v_3019);
rt_array_length(vn_t11531);
});
VN_OWN Val vn_t11530 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11529, vn_t11530)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11532 = ({
VN_OWN Val vn_t11533 = rt_retain(v_3017);
VN_OWN Val vn_t11534 = rt_int((int64_t)1LL);
rt_array_get(vn_t11533, vn_t11534);
});
VN_OWN Val vn_t11535 = ({
VN_OWN Val vn_t11536 = ({
VN_OWN Val vn_t11537 = ({
VN_OWN Val vn_t11538 = rt_retain(v_3019);
VN_OWN Val vn_t11539 = rt_int((int64_t)0LL);
rt_array_get(vn_t11538, vn_t11539);
});
VN_OWN Val vn_t11540 = rt_retain(v_3015);
rt_call_top(fn_584_tyPlusType, 2, (Val[]){vn_t11537, vn_t11540});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t11536});
});
vn_result = rt_tail_make(fn_536_tyTermConId, 2, (Val[]){vn_t11532, vn_t11535});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11541 = rt_str_new("Plus", 4);
VN_OWN Val vn_t11542 = ({
VN_OWN Val vn_t11543 = rt_retain(v_3016);
VN_OWN Val vn_t11544 = ({
VN_OWN Val vn_t11545 = rt_retain(v_3015);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t11545});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t11543, vn_t11544});
});
vn_result = rt_tail_make(fn_536_tyTermConId, 2, (Val[]){vn_t11541, vn_t11542});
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
VN_OWN Val vn_t11546 = rt_str_new("Plus", 4);
VN_OWN Val vn_t11547 = ({
VN_OWN Val vn_t11548 = rt_retain(v_3016);
VN_OWN Val vn_t11549 = ({
VN_OWN Val vn_t11550 = rt_retain(v_3015);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t11550});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t11548, vn_t11549});
});
vn_result = rt_tail_make(fn_536_tyTermConId, 2, (Val[]){vn_t11546, vn_t11547});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t11513) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_585_tyNormalize(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11551 = rt_retain(args[0]);
int vn_t11552 = 0;
if (!vn_t11552) {
VN_OWN Val v_3020 = rt_retain(vn_t11551);
vn_t11552 = 1;
{
{ VN_OWN Val v_3021 = ({
VN_OWN Val vn_t11553 = rt_retain(v_3020);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t11553});
});
{ VN_OWN Val v_3022 = ({
VN_OWN Val vn_t11554 = rt_retain(v_3021);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11554});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11555 = rt_retain(v_3022);
VN_OWN Val vn_t11556 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t11555, vn_t11556)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3023 = ({
VN_OWN Val vn_t11557 = rt_retain(v_3021);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11557});
});
{ VN_OWN Val v_3024 = ({
VN_OWN Val vn_t11558 = ({
VN_OWN Val vn_t11559 = rt_retain(v_3023);
VN_OWN Val vn_t11560 = rt_int((int64_t)1LL);
rt_array_get(vn_t11559, vn_t11560);
});
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t11558});
});
{ VN_OWN Val v_3025 = ({
VN_OWN Val vn_t11561 = ({
VN_OWN Val vn_t11562 = rt_retain(v_3023);
VN_OWN Val vn_t11563 = rt_int((int64_t)2LL);
rt_array_get(vn_t11562, vn_t11563);
});
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t11561});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11564 = ({
VN_OWN Val vn_t11566 = rt_retain(v_3024);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11566});
});
VN_OWN Val vn_t11565 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t11564, vn_t11565)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3026 = ({
VN_OWN Val vn_t11567 = rt_retain(v_3024);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11567});
});
{ VN_OWN Val v_3027 = ({
VN_OWN Val vn_t11568 = rt_retain(v_3026);
VN_OWN Val vn_t11569 = rt_int((int64_t)2LL);
rt_array_get(vn_t11568, vn_t11569);
});
{ VN_OWN Val v_3028 = ({
VN_OWN Val vn_t11570 = rt_retain(g_ctor_0);
rt_array_new(vn_t11570);
});
{ VN_OWN Val v_3029 = ({
VN_OWN Val vn_t11571 = rt_retain(v_3027);
VN_OWN Val vn_t11572 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11573 = ({
VN_OWN Val vn_t11574 = rt_retain(v_3027);
rt_array_length(vn_t11574);
});
VN_OWN Val vn_t11575 = rt_retain(v_3028);
rt_call_top(fn_293_copyArrayRange, 4, (Val[]){vn_t11571, vn_t11572, vn_t11573, vn_t11575});
});
{ VN_OWN Val v_3030 = ({
VN_OWN Val vn_t11576 = rt_retain(v_3028);
VN_OWN Val vn_t11577 = rt_retain(v_3025);
(rt_array_push(vn_t11576, vn_t11577), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t11578 = ({
VN_OWN Val vn_t11579 = rt_retain(v_3026);
VN_OWN Val vn_t11580 = rt_int((int64_t)1LL);
rt_array_get(vn_t11579, vn_t11580);
});
VN_OWN Val vn_t11581 = rt_retain(v_3028);
vn_result = rt_tail_make(fn_532_tyConId, 2, (Val[]){vn_t11578, vn_t11581});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val v_3031 = ({
VN_OWN Val vn_t11582 = rt_retain(v_3024);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11582});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11583 = rt_retain(v_3031);
VN_OWN Val vn_t11584 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t11583, vn_t11584)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11585 = rt_retain(v_3031);
VN_OWN Val vn_t11586 = rt_retain(g_ctor_69);
rt_retain(vn_bool(rt_eq(vn_t11585, vn_t11586)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3032 = ({
VN_OWN Val vn_t11587 = rt_retain(v_3021);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11587});
});
{ VN_OWN Val v_3033 = ({
VN_OWN Val vn_t11588 = rt_retain(v_3032);
VN_OWN Val vn_t11589 = rt_int((int64_t)1LL);
VN_OWN Val vn_t11590 = rt_retain(v_3024);
(rt_array_set(vn_t11588, vn_t11589, vn_t11590), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3034 = ({
VN_OWN Val vn_t11591 = rt_retain(v_3032);
VN_OWN Val vn_t11592 = rt_int((int64_t)2LL);
VN_OWN Val vn_t11593 = rt_retain(v_3025);
(rt_array_set(vn_t11591, vn_t11592, vn_t11593), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3021);
goto vn_loop_done;

}

}

}

} else {
{
VN_OWN Val vn_t11594 = rt_retain(v_3024);
VN_OWN Val vn_t11595 = rt_retain(v_3025);
vn_result = rt_tail_make(fn_537_tyAppId, 2, (Val[]){vn_t11594, vn_t11595});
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

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11596 = rt_retain(v_3022);
VN_OWN Val vn_t11597 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t11596, vn_t11597)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3035 = ({
VN_OWN Val vn_t11598 = rt_retain(v_3021);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11598});
});
{ VN_OWN Val v_3036 = ({
VN_OWN Val vn_t11599 = ({
VN_OWN Val vn_t11600 = rt_retain(v_3035);
VN_OWN Val vn_t11601 = rt_int((int64_t)1LL);
rt_array_get(vn_t11600, vn_t11601);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t11599});
});
{ VN_OWN Val v_3037 = ({
VN_OWN Val vn_t11602 = rt_retain(v_3035);
VN_OWN Val vn_t11603 = rt_int((int64_t)2LL);
rt_array_get(vn_t11602, vn_t11603);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11604 = rt_retain(v_3036);
VN_OWN Val vn_t11605 = rt_str_new("Plus", 4);
rt_retain(vn_bool(rt_eq(vn_t11604, vn_t11605)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t11606 = ({
VN_OWN Val vn_t11608 = rt_retain(v_3037);
rt_array_length(vn_t11608);
});
VN_OWN Val vn_t11607 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t11606, vn_t11607)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11609 = ({
VN_OWN Val vn_t11610 = ({
VN_OWN Val vn_t11611 = rt_retain(v_3037);
VN_OWN Val vn_t11612 = rt_int((int64_t)0LL);
rt_array_get(vn_t11611, vn_t11612);
});
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t11610});
});
VN_OWN Val vn_t11613 = ({
VN_OWN Val vn_t11614 = ({
VN_OWN Val vn_t11615 = rt_retain(v_3037);
VN_OWN Val vn_t11616 = rt_int((int64_t)1LL);
rt_array_get(vn_t11615, vn_t11616);
});
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t11614});
});
vn_result = rt_tail_make(fn_584_tyPlusType, 2, (Val[]){vn_t11609, vn_t11613});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_3021);
goto vn_loop_done;

}
}

}

}

}

} else {
vn_result = rt_retain(v_3021);
goto vn_loop_done;

}
}

}
}

}

}

}

}
if (!vn_t11552) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_586_isIntNatTyCon(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11617 = rt_retain(args[0]);
VN_OWN Val vn_t11618 = rt_retain(args[1]);
int vn_t11619 = 0;
if (!vn_t11619) {
VN_OWN Val v_3038 = rt_retain(vn_t11617);
VN_OWN Val v_3039 = rt_retain(vn_t11618);
vn_t11619 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11620 = ({
VN_OWN Val vn_t11622 = rt_retain(v_3038);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11622});
});
VN_OWN Val vn_t11621 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_ne(vn_t11620, vn_t11621)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11623 = ({
VN_OWN Val vn_t11625 = rt_retain(v_3039);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11625});
});
VN_OWN Val vn_t11624 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_ne(vn_t11623, vn_t11624)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3040 = ({
VN_OWN Val vn_t11626 = ({
VN_OWN Val vn_t11627 = ({
VN_OWN Val vn_t11628 = rt_retain(v_3038);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11628});
});
VN_OWN Val vn_t11629 = rt_int((int64_t)1LL);
rt_array_get(vn_t11627, vn_t11629);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t11626});
});
{ VN_OWN Val v_3041 = ({
VN_OWN Val vn_t11630 = ({
VN_OWN Val vn_t11631 = ({
VN_OWN Val vn_t11632 = rt_retain(v_3039);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11632});
});
VN_OWN Val vn_t11633 = rt_int((int64_t)1LL);
rt_array_get(vn_t11631, vn_t11633);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t11630});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11634 = rt_retain(v_3040);
VN_OWN Val vn_t11635 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t11634, vn_t11635)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t11636 = rt_retain(v_3041);
VN_OWN Val vn_t11637 = rt_str_new("Nat", 3);
rt_retain(vn_bool(rt_eq(vn_t11636, vn_t11637)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11638 = rt_retain(v_3040);
VN_OWN Val vn_t11639 = rt_str_new("Nat", 3);
rt_retain(vn_bool(rt_eq(vn_t11638, vn_t11639)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t11640 = rt_retain(v_3041);
VN_OWN Val vn_t11641 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t11640, vn_t11641)));
})) : rt_retain(g_ctor_1);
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

}

}

}
}

}

}
if (!vn_t11619) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_587_isListVecTyCon(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11642 = rt_retain(args[0]);
VN_OWN Val vn_t11643 = rt_retain(args[1]);
int vn_t11644 = 0;
if (!vn_t11644) {
VN_OWN Val v_3042 = rt_retain(vn_t11642);
VN_OWN Val v_3043 = rt_retain(vn_t11643);
vn_t11644 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11645 = ({
VN_OWN Val vn_t11647 = rt_retain(v_3042);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11647});
});
VN_OWN Val vn_t11646 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_ne(vn_t11645, vn_t11646)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t11648 = ({
VN_OWN Val vn_t11650 = rt_retain(v_3042);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11650});
});
VN_OWN Val vn_t11649 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_ne(vn_t11648, vn_t11649)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11651 = ({
VN_OWN Val vn_t11653 = rt_retain(v_3043);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11653});
});
VN_OWN Val vn_t11652 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_ne(vn_t11651, vn_t11652)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t11654 = ({
VN_OWN Val vn_t11656 = rt_retain(v_3043);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11656});
});
VN_OWN Val vn_t11655 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_ne(vn_t11654, vn_t11655)));
})) : rt_retain(g_ctor_1);
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3044 = ({
VN_OWN Val vn_t11657 = ({
VN_OWN Val vn_t11658 = ({
VN_OWN Val vn_t11659 = rt_retain(v_3042);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11659});
});
VN_OWN Val vn_t11660 = rt_int((int64_t)1LL);
rt_array_get(vn_t11658, vn_t11660);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t11657});
});
{ VN_OWN Val v_3045 = ({
VN_OWN Val vn_t11661 = ({
VN_OWN Val vn_t11662 = ({
VN_OWN Val vn_t11663 = rt_retain(v_3043);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11663});
});
VN_OWN Val vn_t11664 = rt_int((int64_t)1LL);
rt_array_get(vn_t11662, vn_t11664);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t11661});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11665 = rt_retain(v_3044);
VN_OWN Val vn_t11666 = rt_str_new("List", 4);
rt_retain(vn_bool(rt_eq(vn_t11665, vn_t11666)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t11667 = rt_retain(v_3045);
VN_OWN Val vn_t11668 = rt_str_new("Vec", 3);
rt_retain(vn_bool(rt_eq(vn_t11667, vn_t11668)));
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
if (!vn_t11644) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_588_tySubsume(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11669 = rt_retain(args[0]);
VN_OWN Val vn_t11670 = rt_retain(args[1]);
int vn_t11671 = 0;
if (!vn_t11671) {
VN_OWN Val v_3046 = rt_retain(vn_t11669);
VN_OWN Val v_3047 = rt_retain(vn_t11670);
vn_t11671 = 1;
{
{ VN_OWN Val v_3048 = ({
VN_OWN Val vn_t11672 = rt_retain(v_3046);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t11672});
});
{ VN_OWN Val v_3049 = ({
VN_OWN Val vn_t11673 = rt_retain(v_3047);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t11673});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11674 = rt_retain(v_3048);
VN_OWN Val vn_t11675 = rt_retain(v_3049);
rt_retain(vn_bool(rt_eq(vn_t11674, vn_t11675)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3050 = ({
VN_OWN Val vn_t11676 = rt_retain(v_3048);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11676});
});
{ VN_OWN Val v_3051 = ({
VN_OWN Val vn_t11677 = rt_retain(v_3049);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11677});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11678 = rt_retain(v_3050);
VN_OWN Val vn_t11679 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t11678, vn_t11679)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11680 = rt_retain(v_3051);
VN_OWN Val vn_t11681 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t11680, vn_t11681)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11682 = ({
VN_OWN Val vn_t11684 = rt_retain(v_3048);
VN_OWN Val vn_t11685 = rt_retain(v_3049);
rt_call_top(fn_586_isIntNatTyCon, 2, (Val[]){vn_t11684, vn_t11685});
});
VN_OWN Val vn_t11683 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11682, vn_t11683)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11686 = ({
VN_OWN Val vn_t11688 = rt_retain(v_3048);
VN_OWN Val vn_t11689 = rt_retain(v_3049);
rt_call_top(fn_587_isListVecTyCon, 2, (Val[]){vn_t11688, vn_t11689});
});
VN_OWN Val vn_t11687 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11686, vn_t11687)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11690 = rt_retain(v_3050);
VN_OWN Val vn_t11691 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t11690, vn_t11691)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t11692 = rt_retain(v_3051);
VN_OWN Val vn_t11693 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t11692, vn_t11693)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3052 = ({
VN_OWN Val vn_t11694 = rt_retain(v_3048);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11694});
});
{ VN_OWN Val v_3053 = ({
VN_OWN Val vn_t11695 = rt_retain(v_3049);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11695});
});
{ VN_OWN Val v_3054 = ({
VN_OWN Val vn_t11696 = ({
VN_OWN Val vn_t11697 = rt_retain(v_3052);
VN_OWN Val vn_t11698 = rt_int((int64_t)1LL);
rt_array_get(vn_t11697, vn_t11698);
});
VN_OWN Val vn_t11699 = ({
VN_OWN Val vn_t11700 = rt_retain(v_3053);
VN_OWN Val vn_t11701 = rt_int((int64_t)1LL);
rt_array_get(vn_t11700, vn_t11701);
});
rt_call_top(fn_588_tySubsume, 2, (Val[]){vn_t11696, vn_t11699});
});
{ VN_OWN Val v_3055 = ({
VN_OWN Val vn_t11702 = ({
VN_OWN Val vn_t11703 = rt_retain(v_3052);
VN_OWN Val vn_t11704 = rt_int((int64_t)2LL);
rt_array_get(vn_t11703, vn_t11704);
});
VN_OWN Val vn_t11705 = ({
VN_OWN Val vn_t11706 = rt_retain(v_3053);
VN_OWN Val vn_t11707 = rt_int((int64_t)2LL);
rt_array_get(vn_t11706, vn_t11707);
});
rt_call_top(fn_588_tySubsume, 2, (Val[]){vn_t11702, vn_t11705});
});
{ VN_OWN Val v_3056 = ({
VN_OWN Val vn_t11708 = ({
VN_OWN Val vn_t11709 = rt_retain(v_3052);
VN_OWN Val vn_t11710 = rt_int((int64_t)3LL);
rt_array_get(vn_t11709, vn_t11710);
});
VN_OWN Val vn_t11711 = ({
VN_OWN Val vn_t11712 = rt_retain(v_3053);
VN_OWN Val vn_t11713 = rt_int((int64_t)3LL);
rt_array_get(vn_t11712, vn_t11713);
});
rt_call_top(fn_578_rowSubsume, 2, (Val[]){vn_t11708, vn_t11711});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11714 = rt_retain(v_3056);
VN_OWN Val vn_t11715 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11714, vn_t11715)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11716 = rt_retain(v_3048);
VN_OWN Val vn_t11717 = rt_retain(v_3049);
vn_result = rt_tail_make(fn_566_tyUnifyFail, 2, (Val[]){vn_t11716, vn_t11717});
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
VN_OWN Val vn_t11718 = rt_retain(v_3048);
VN_OWN Val vn_t11719 = rt_retain(v_3049);
vn_result = rt_tail_make(fn_589_tyUnify, 2, (Val[]){vn_t11718, vn_t11719});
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
if (!vn_t11671) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_589_tyUnify(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11720 = rt_retain(args[0]);
VN_OWN Val vn_t11721 = rt_retain(args[1]);
int vn_t11722 = 0;
if (!vn_t11722) {
VN_OWN Val v_3057 = rt_retain(vn_t11720);
VN_OWN Val v_3058 = rt_retain(vn_t11721);
vn_t11722 = 1;
{
{ VN_OWN Val v_3059 = ({
VN_OWN Val vn_t11723 = rt_retain(v_3057);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t11723});
});
{ VN_OWN Val v_3060 = ({
VN_OWN Val vn_t11724 = rt_retain(v_3058);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t11724});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11725 = rt_retain(v_3059);
VN_OWN Val vn_t11726 = rt_retain(v_3060);
rt_retain(vn_bool(rt_eq(vn_t11725, vn_t11726)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3061 = ({
VN_OWN Val vn_t11727 = rt_retain(v_3059);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11727});
});
{ VN_OWN Val v_3062 = ({
VN_OWN Val vn_t11728 = rt_retain(v_3060);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t11728});
});
{ VN_OWN Val v_3063 = ({
VN_OWN Val vn_t11729 = rt_retain(v_3061);
VN_OWN Val vn_t11730 = rt_int((int64_t)0LL);
rt_array_get(vn_t11729, vn_t11730);
});
{ VN_OWN Val v_3064 = ({
VN_OWN Val vn_t11731 = rt_retain(v_3062);
VN_OWN Val vn_t11732 = rt_int((int64_t)0LL);
rt_array_get(vn_t11731, vn_t11732);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11733 = rt_retain(v_3063);
VN_OWN Val vn_t11734 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t11733, vn_t11734)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11735 = rt_retain(v_3064);
VN_OWN Val vn_t11736 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t11735, vn_t11736)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11737 = ({
VN_OWN Val vn_t11739 = rt_retain(v_3059);
VN_OWN Val vn_t11740 = rt_retain(v_3060);
rt_call_top(fn_586_isIntNatTyCon, 2, (Val[]){vn_t11739, vn_t11740});
});
VN_OWN Val vn_t11738 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11737, vn_t11738)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11741 = ({
VN_OWN Val vn_t11743 = rt_retain(v_3059);
VN_OWN Val vn_t11744 = rt_retain(v_3060);
rt_call_top(fn_587_isListVecTyCon, 2, (Val[]){vn_t11743, vn_t11744});
});
VN_OWN Val vn_t11742 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11741, vn_t11742)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11745 = rt_retain(v_3063);
VN_OWN Val vn_t11746 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t11745, vn_t11746)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3065 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11747 = ({
VN_OWN Val vn_t11749 = rt_retain(v_3059);
VN_OWN Val vn_t11750 = rt_retain(v_3060);
rt_call_top(fn_567_tyOccurs, 2, (Val[]){vn_t11749, vn_t11750});
});
VN_OWN Val vn_t11748 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11747, vn_t11748)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11751 = ({
VN_OWN Val vn_t11752 = ({
VN_OWN Val vn_t11754 = ({
VN_OWN Val vn_t11756 = rt_str_new("type error: infinite type ", 26);
VN_OWN Val vn_t11757 = ({
VN_OWN Val vn_t11758 = rt_retain(v_3059);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t11758});
});
rt_str_concat(vn_t11756, vn_t11757);
});
VN_OWN Val vn_t11755 = rt_str_new(" ~ ", 3);
rt_str_concat(vn_t11754, vn_t11755);
});
VN_OWN Val vn_t11753 = ({
VN_OWN Val vn_t11759 = rt_retain(v_3060);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t11759});
});
rt_str_concat(vn_t11752, vn_t11753);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t11751});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3066 = ({
VN_OWN Val vn_t11760 = rt_retain(v_3059);
VN_OWN Val vn_t11761 = rt_retain(v_3060);
rt_call_top(fn_590_transferSpecLitMark, 2, (Val[]){vn_t11760, vn_t11761});
});
vn_result = ({
VN_OWN Val vn_t11762 = rt_retain(v_3061);
VN_OWN Val vn_t11763 = rt_int((int64_t)1LL);
VN_OWN Val vn_t11764 = rt_retain(v_3060);
(rt_array_set(vn_t11762, vn_t11763, vn_t11764), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11765 = rt_retain(v_3064);
VN_OWN Val vn_t11766 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t11765, vn_t11766)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3067 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11767 = ({
VN_OWN Val vn_t11769 = rt_retain(v_3060);
VN_OWN Val vn_t11770 = rt_retain(v_3059);
rt_call_top(fn_567_tyOccurs, 2, (Val[]){vn_t11769, vn_t11770});
});
VN_OWN Val vn_t11768 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11767, vn_t11768)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11771 = ({
VN_OWN Val vn_t11772 = ({
VN_OWN Val vn_t11774 = ({
VN_OWN Val vn_t11776 = rt_str_new("type error: infinite type ", 26);
VN_OWN Val vn_t11777 = ({
VN_OWN Val vn_t11778 = rt_retain(v_3060);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t11778});
});
rt_str_concat(vn_t11776, vn_t11777);
});
VN_OWN Val vn_t11775 = rt_str_new(" ~ ", 3);
rt_str_concat(vn_t11774, vn_t11775);
});
VN_OWN Val vn_t11773 = ({
VN_OWN Val vn_t11779 = rt_retain(v_3059);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t11779});
});
rt_str_concat(vn_t11772, vn_t11773);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t11771});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3068 = ({
VN_OWN Val vn_t11780 = rt_retain(v_3060);
VN_OWN Val vn_t11781 = rt_retain(v_3059);
rt_call_top(fn_590_transferSpecLitMark, 2, (Val[]){vn_t11780, vn_t11781});
});
vn_result = ({
VN_OWN Val vn_t11782 = rt_retain(v_3062);
VN_OWN Val vn_t11783 = rt_int((int64_t)1LL);
VN_OWN Val vn_t11784 = rt_retain(v_3059);
(rt_array_set(vn_t11782, vn_t11783, vn_t11784), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11785 = rt_retain(v_3063);
VN_OWN Val vn_t11786 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t11785, vn_t11786)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t11787 = rt_retain(v_3064);
VN_OWN Val vn_t11788 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t11787, vn_t11788)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3069 = ({
VN_OWN Val vn_t11789 = ({
VN_OWN Val vn_t11790 = rt_retain(v_3061);
VN_OWN Val vn_t11791 = rt_int((int64_t)1LL);
rt_array_get(vn_t11790, vn_t11791);
});
VN_OWN Val vn_t11792 = ({
VN_OWN Val vn_t11793 = rt_retain(v_3062);
VN_OWN Val vn_t11794 = rt_int((int64_t)1LL);
rt_array_get(vn_t11793, vn_t11794);
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t11789, vn_t11792});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t11795 = rt_retain(v_3061);
VN_OWN Val vn_t11796 = rt_int((int64_t)2LL);
rt_array_get(vn_t11795, vn_t11796);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t11797 = rt_retain(v_3062);
VN_OWN Val vn_t11798 = rt_int((int64_t)2LL);
rt_array_get(vn_t11797, vn_t11798);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11799 = rt_retain(v_3063);
VN_OWN Val vn_t11800 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t11799, vn_t11800)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t11801 = rt_retain(v_3064);
VN_OWN Val vn_t11802 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t11801, vn_t11802)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11803 = rt_retain(v_3059);
VN_OWN Val vn_t11804 = rt_retain(v_3061);
VN_OWN Val vn_t11805 = rt_retain(v_3060);
VN_OWN Val vn_t11806 = rt_retain(v_3062);
vn_result = rt_tail_make(fn_592_unifyTyAppTyCon, 4, (Val[]){vn_t11803, vn_t11804, vn_t11805, vn_t11806});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11807 = rt_retain(v_3063);
VN_OWN Val vn_t11808 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t11807, vn_t11808)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t11809 = rt_retain(v_3064);
VN_OWN Val vn_t11810 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t11809, vn_t11810)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11811 = rt_retain(v_3060);
VN_OWN Val vn_t11812 = rt_retain(v_3062);
VN_OWN Val vn_t11813 = rt_retain(v_3059);
VN_OWN Val vn_t11814 = rt_retain(v_3061);
vn_result = rt_tail_make(fn_592_unifyTyAppTyCon, 4, (Val[]){vn_t11811, vn_t11812, vn_t11813, vn_t11814});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11815 = rt_retain(v_3063);
VN_OWN Val vn_t11816 = rt_retain(v_3064);
rt_retain(vn_bool(rt_ne(vn_t11815, vn_t11816)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11817 = rt_retain(v_3059);
VN_OWN Val vn_t11818 = rt_retain(v_3060);
vn_result = rt_tail_make(fn_566_tyUnifyFail, 2, (Val[]){vn_t11817, vn_t11818});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11819 = rt_retain(v_3063);
VN_OWN Val vn_t11820 = rt_retain(g_ctor_69);
rt_retain(vn_bool(rt_eq(vn_t11819, vn_t11820)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11821 = rt_retain(v_3059);
VN_OWN Val vn_t11822 = rt_retain(v_3060);
vn_result = rt_tail_make(fn_566_tyUnifyFail, 2, (Val[]){vn_t11821, vn_t11822});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11823 = rt_retain(v_3063);
VN_OWN Val vn_t11824 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t11823, vn_t11824)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t11825 = rt_retain(v_3064);
VN_OWN Val vn_t11826 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t11825, vn_t11826)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3070 = ({
VN_OWN Val vn_t11827 = rt_retain(v_3061);
VN_OWN Val vn_t11828 = rt_int((int64_t)1LL);
rt_array_get(vn_t11827, vn_t11828);
});
{ VN_OWN Val v_3071 = ({
VN_OWN Val vn_t11829 = rt_retain(v_3062);
VN_OWN Val vn_t11830 = rt_int((int64_t)1LL);
rt_array_get(vn_t11829, vn_t11830);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11831 = rt_retain(v_3070);
VN_OWN Val vn_t11832 = rt_retain(v_3071);
rt_retain(vn_bool(rt_ne(vn_t11831, vn_t11832)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11833 = rt_retain(v_3059);
VN_OWN Val vn_t11834 = rt_retain(v_3060);
vn_result = rt_tail_make(fn_566_tyUnifyFail, 2, (Val[]){vn_t11833, vn_t11834});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_3072 = ({
VN_OWN Val vn_t11835 = rt_retain(v_3061);
VN_OWN Val vn_t11836 = rt_int((int64_t)2LL);
rt_array_get(vn_t11835, vn_t11836);
});
{ VN_OWN Val v_3073 = ({
VN_OWN Val vn_t11837 = rt_retain(v_3062);
VN_OWN Val vn_t11838 = rt_int((int64_t)2LL);
rt_array_get(vn_t11837, vn_t11838);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11839 = ({
VN_OWN Val vn_t11841 = rt_retain(v_3072);
rt_array_length(vn_t11841);
});
VN_OWN Val vn_t11840 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t11839, vn_t11840)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11842 = ({
VN_OWN Val vn_t11844 = rt_retain(v_3073);
rt_array_length(vn_t11844);
});
VN_OWN Val vn_t11843 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t11842, vn_t11843)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11845 = ({
VN_OWN Val vn_t11847 = rt_retain(v_3072);
rt_array_length(vn_t11847);
});
VN_OWN Val vn_t11846 = ({
VN_OWN Val vn_t11848 = rt_retain(v_3073);
rt_array_length(vn_t11848);
});
rt_retain(vn_bool(rt_ne(vn_t11845, vn_t11846)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11849 = rt_retain(v_3059);
VN_OWN Val vn_t11850 = rt_retain(v_3060);
vn_result = rt_tail_make(fn_566_tyUnifyFail, 2, (Val[]){vn_t11849, vn_t11850});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11851 = rt_retain(v_3072);
VN_OWN Val vn_t11852 = rt_retain(v_3073);
VN_OWN Val vn_t11853 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11854 = ({
VN_OWN Val vn_t11855 = rt_retain(v_3072);
rt_array_length(vn_t11855);
});
vn_result = rt_tail_make(fn_591_tyUnifyLists, 4, (Val[]){vn_t11851, vn_t11852, vn_t11853, vn_t11854});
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

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11856 = rt_retain(v_3063);
VN_OWN Val vn_t11857 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t11856, vn_t11857)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3074 = ({
VN_OWN Val vn_t11858 = rt_retain(v_3061);
VN_OWN Val vn_t11859 = rt_int((int64_t)1LL);
rt_array_get(vn_t11858, vn_t11859);
});
{ VN_OWN Val v_3075 = ({
VN_OWN Val vn_t11860 = rt_retain(v_3062);
VN_OWN Val vn_t11861 = rt_int((int64_t)1LL);
rt_array_get(vn_t11860, vn_t11861);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11862 = rt_retain(v_3074);
VN_OWN Val vn_t11863 = rt_retain(v_3075);
rt_retain(vn_bool(rt_ne(vn_t11862, vn_t11863)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11864 = rt_retain(v_3059);
VN_OWN Val vn_t11865 = rt_retain(v_3060);
vn_result = rt_tail_make(fn_566_tyUnifyFail, 2, (Val[]){vn_t11864, vn_t11865});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11866 = ({
VN_OWN Val vn_t11867 = rt_retain(v_3061);
VN_OWN Val vn_t11868 = rt_int((int64_t)2LL);
rt_array_get(vn_t11867, vn_t11868);
});
VN_OWN Val vn_t11869 = ({
VN_OWN Val vn_t11870 = rt_retain(v_3062);
VN_OWN Val vn_t11871 = rt_int((int64_t)2LL);
rt_array_get(vn_t11870, vn_t11871);
});
VN_OWN Val vn_t11872 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11873 = ({
VN_OWN Val vn_t11874 = ({
VN_OWN Val vn_t11875 = rt_retain(v_3061);
VN_OWN Val vn_t11876 = rt_int((int64_t)2LL);
rt_array_get(vn_t11875, vn_t11876);
});
rt_array_length(vn_t11874);
});
vn_result = rt_tail_make(fn_591_tyUnifyLists, 4, (Val[]){vn_t11866, vn_t11869, vn_t11872, vn_t11873});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11877 = rt_retain(v_3063);
VN_OWN Val vn_t11878 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t11877, vn_t11878)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3076 = ({
VN_OWN Val vn_t11879 = rt_retain(v_3061);
VN_OWN Val vn_t11880 = rt_int((int64_t)1LL);
rt_array_get(vn_t11879, vn_t11880);
});
{ VN_OWN Val v_3077 = ({
VN_OWN Val vn_t11881 = rt_retain(v_3062);
VN_OWN Val vn_t11882 = rt_int((int64_t)1LL);
rt_array_get(vn_t11881, vn_t11882);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11883 = rt_retain(v_3076);
VN_OWN Val vn_t11884 = rt_retain(v_3077);
rt_retain(vn_bool(rt_ne(vn_t11883, vn_t11884)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11885 = rt_retain(v_3059);
VN_OWN Val vn_t11886 = rt_retain(v_3060);
vn_result = rt_tail_make(fn_566_tyUnifyFail, 2, (Val[]){vn_t11885, vn_t11886});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11887 = ({
VN_OWN Val vn_t11889 = ({
VN_OWN Val vn_t11890 = rt_retain(v_3061);
VN_OWN Val vn_t11891 = rt_int((int64_t)2LL);
rt_array_get(vn_t11890, vn_t11891);
});
rt_array_length(vn_t11889);
});
VN_OWN Val vn_t11888 = ({
VN_OWN Val vn_t11892 = ({
VN_OWN Val vn_t11893 = rt_retain(v_3062);
VN_OWN Val vn_t11894 = rt_int((int64_t)2LL);
rt_array_get(vn_t11893, vn_t11894);
});
rt_array_length(vn_t11892);
});
rt_retain(vn_bool(rt_ne(vn_t11887, vn_t11888)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11895 = rt_retain(v_3059);
VN_OWN Val vn_t11896 = rt_retain(v_3060);
vn_result = rt_tail_make(fn_566_tyUnifyFail, 2, (Val[]){vn_t11895, vn_t11896});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11897 = ({
VN_OWN Val vn_t11898 = rt_retain(v_3061);
VN_OWN Val vn_t11899 = rt_int((int64_t)2LL);
rt_array_get(vn_t11898, vn_t11899);
});
VN_OWN Val vn_t11900 = ({
VN_OWN Val vn_t11901 = rt_retain(v_3062);
VN_OWN Val vn_t11902 = rt_int((int64_t)2LL);
rt_array_get(vn_t11901, vn_t11902);
});
VN_OWN Val vn_t11903 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11904 = ({
VN_OWN Val vn_t11905 = ({
VN_OWN Val vn_t11906 = rt_retain(v_3061);
VN_OWN Val vn_t11907 = rt_int((int64_t)2LL);
rt_array_get(vn_t11906, vn_t11907);
});
rt_array_length(vn_t11905);
});
vn_result = rt_tail_make(fn_591_tyUnifyLists, 4, (Val[]){vn_t11897, vn_t11900, vn_t11903, vn_t11904});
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
VN_OWN Val vn_t11908 = rt_retain(v_3063);
VN_OWN Val vn_t11909 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t11908, vn_t11909)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3078 = ({
VN_OWN Val vn_t11910 = ({
VN_OWN Val vn_t11911 = rt_retain(v_3061);
VN_OWN Val vn_t11912 = rt_int((int64_t)1LL);
rt_array_get(vn_t11911, vn_t11912);
});
VN_OWN Val vn_t11913 = ({
VN_OWN Val vn_t11914 = rt_retain(v_3062);
VN_OWN Val vn_t11915 = rt_int((int64_t)1LL);
rt_array_get(vn_t11914, vn_t11915);
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t11910, vn_t11913});
});
{ VN_OWN Val v_3079 = ({
VN_OWN Val vn_t11916 = ({
VN_OWN Val vn_t11917 = rt_retain(v_3061);
VN_OWN Val vn_t11918 = rt_int((int64_t)2LL);
rt_array_get(vn_t11917, vn_t11918);
});
VN_OWN Val vn_t11919 = ({
VN_OWN Val vn_t11920 = rt_retain(v_3062);
VN_OWN Val vn_t11921 = rt_int((int64_t)2LL);
rt_array_get(vn_t11920, vn_t11921);
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t11916, vn_t11919});
});
{
VN_OWN Val vn_t11922 = ({
VN_OWN Val vn_t11923 = rt_retain(v_3061);
VN_OWN Val vn_t11924 = rt_int((int64_t)3LL);
rt_array_get(vn_t11923, vn_t11924);
});
VN_OWN Val vn_t11925 = ({
VN_OWN Val vn_t11926 = rt_retain(v_3062);
VN_OWN Val vn_t11927 = rt_int((int64_t)3LL);
rt_array_get(vn_t11926, vn_t11927);
});
vn_result = rt_tail_make(fn_583_tyUnifyRows, 2, (Val[]){vn_t11922, vn_t11925});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11928 = rt_retain(v_3063);
VN_OWN Val vn_t11929 = rt_retain(g_ctor_66);
rt_retain(vn_bool(rt_eq(vn_t11928, vn_t11929)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3080 = ({
VN_OWN Val vn_t11930 = rt_retain(v_3061);
VN_OWN Val vn_t11931 = rt_int((int64_t)1LL);
rt_array_get(vn_t11930, vn_t11931);
});
{ VN_OWN Val v_3081 = ({
VN_OWN Val vn_t11932 = rt_retain(v_3062);
VN_OWN Val vn_t11933 = rt_int((int64_t)1LL);
rt_array_get(vn_t11932, vn_t11933);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11934 = ({
VN_OWN Val vn_t11936 = rt_retain(v_3080);
rt_array_length(vn_t11936);
});
VN_OWN Val vn_t11935 = ({
VN_OWN Val vn_t11937 = rt_retain(v_3081);
rt_array_length(vn_t11937);
});
rt_retain(vn_bool(rt_ne(vn_t11934, vn_t11935)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11938 = rt_retain(v_3059);
VN_OWN Val vn_t11939 = rt_retain(v_3060);
vn_result = rt_tail_make(fn_566_tyUnifyFail, 2, (Val[]){vn_t11938, vn_t11939});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11940 = rt_retain(v_3080);
VN_OWN Val vn_t11941 = rt_retain(v_3081);
VN_OWN Val vn_t11942 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11943 = ({
VN_OWN Val vn_t11944 = rt_retain(v_3080);
rt_array_length(vn_t11944);
});
vn_result = rt_tail_make(fn_591_tyUnifyLists, 4, (Val[]){vn_t11940, vn_t11941, vn_t11942, vn_t11943});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11945 = rt_retain(v_3063);
VN_OWN Val vn_t11946 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t11945, vn_t11946)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11947 = rt_retain(v_3059);
VN_OWN Val vn_t11948 = rt_retain(v_3061);
VN_OWN Val vn_t11949 = rt_retain(v_3060);
VN_OWN Val vn_t11950 = rt_retain(v_3062);
vn_result = rt_tail_make(fn_593_tyUnifyRecord, 4, (Val[]){vn_t11947, vn_t11948, vn_t11949, vn_t11950});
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
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}

}

}
}

}

}

}

}
if (!vn_t11722) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_590_transferSpecLitMark(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11951 = rt_retain(args[0]);
VN_OWN Val vn_t11952 = rt_retain(args[1]);
int vn_t11953 = 0;
if (!vn_t11953) {
VN_OWN Val v_3082 = rt_retain(vn_t11951);
VN_OWN Val v_3083 = rt_retain(vn_t11952);
vn_t11953 = 1;
{
{ VN_OWN Val v_3084 = ({
VN_OWN Val vn_t11954 = rt_retain(v_3082);
rt_str_from_int(vn_t11954);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11955 = get_33_gSpecLitVars();
VN_OWN Val vn_t11956 = rt_retain(v_3084);
rt_retain(vn_bool(rt_map_has(vn_t11955, vn_t11956)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3085 = ({
VN_OWN Val vn_t11957 = rt_retain(v_3083);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t11957});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11958 = ({
VN_OWN Val vn_t11960 = rt_retain(v_3085);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11960});
});
VN_OWN Val vn_t11959 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t11958, vn_t11959)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11961 = get_33_gSpecLitVars();
VN_OWN Val vn_t11962 = ({
VN_OWN Val vn_t11963 = rt_retain(v_3085);
rt_str_from_int(vn_t11963);
});
VN_OWN Val vn_t11964 = rt_int((int64_t)1LL);
(rt_map_set(vn_t11961, vn_t11962, vn_t11964), rt_retain(g_ctor_0));
});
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
if (!vn_t11953) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_591_tyUnifyLists(Val *env, Val *args) {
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
VN_OWN Val vn_t11965 = rt_retain(args[0]);
VN_OWN Val vn_t11966 = rt_retain(args[1]);
VN_OWN Val vn_t11967 = rt_retain(args[2]);
VN_OWN Val vn_t11968 = rt_retain(args[3]);
int vn_t11969 = 0;
if (!vn_t11969) {
VN_OWN Val v_3086 = rt_retain(vn_t11965);
VN_OWN Val v_3087 = rt_retain(vn_t11966);
VN_OWN Val v_3088 = rt_retain(vn_t11967);
VN_OWN Val v_3089 = rt_retain(vn_t11968);
vn_t11969 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11970 = rt_retain(v_3088);
VN_OWN Val vn_t11971 = rt_retain(v_3089);
rt_retain(vn_bool(rt_ge(vn_t11970, vn_t11971)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3090 = ({
VN_OWN Val vn_t11972 = ({
VN_OWN Val vn_t11973 = rt_retain(v_3086);
VN_OWN Val vn_t11974 = rt_retain(v_3088);
rt_array_get(vn_t11973, vn_t11974);
});
VN_OWN Val vn_t11975 = ({
VN_OWN Val vn_t11976 = rt_retain(v_3087);
VN_OWN Val vn_t11977 = rt_retain(v_3088);
rt_array_get(vn_t11976, vn_t11977);
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t11972, vn_t11975});
});
Val vn_ta_0 = rt_retain(v_3086);
Val vn_ta_1 = rt_retain(v_3087);
Val vn_ta_2 = ({
VN_OWN Val vn_t11978 = rt_retain(v_3088);
VN_OWN Val vn_t11979 = rt_int((int64_t)1LL);
rt_add(vn_t11978, vn_t11979);
});
Val vn_ta_3 = rt_retain(v_3089);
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
if (!vn_t11969) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_592_unifyTyAppTyCon(Val *env, Val *args) {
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
VN_OWN Val vn_t11980 = rt_retain(args[0]);
VN_OWN Val vn_t11981 = rt_retain(args[1]);
VN_OWN Val vn_t11982 = rt_retain(args[2]);
VN_OWN Val vn_t11983 = rt_retain(args[3]);
int vn_t11984 = 0;
if (!vn_t11984) {
VN_OWN Val v_3091 = rt_retain(vn_t11980);
VN_OWN Val v_3092 = rt_retain(vn_t11981);
VN_OWN Val v_3093 = rt_retain(vn_t11982);
VN_OWN Val v_3094 = rt_retain(vn_t11983);
vn_t11984 = 1;
{
{ VN_OWN Val v_3095 = ({
VN_OWN Val vn_t11985 = ({
VN_OWN Val vn_t11986 = rt_retain(v_3092);
VN_OWN Val vn_t11987 = rt_int((int64_t)1LL);
rt_array_get(vn_t11986, vn_t11987);
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t11985});
});
{ VN_OWN Val v_3096 = ({
VN_OWN Val vn_t11988 = rt_retain(v_3092);
VN_OWN Val vn_t11989 = rt_int((int64_t)2LL);
rt_array_get(vn_t11988, vn_t11989);
});
{ VN_OWN Val v_3097 = ({
VN_OWN Val vn_t11990 = rt_retain(v_3094);
VN_OWN Val vn_t11991 = rt_int((int64_t)2LL);
rt_array_get(vn_t11990, vn_t11991);
});
{ VN_OWN Val v_3098 = ({
VN_OWN Val vn_t11992 = rt_retain(v_3097);
rt_array_length(vn_t11992);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11993 = ({
VN_OWN Val vn_t11995 = rt_retain(v_3095);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t11995});
});
VN_OWN Val vn_t11994 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_ne(vn_t11993, vn_t11994)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11996 = ({
VN_OWN Val vn_t11997 = ({
VN_OWN Val vn_t11999 = ({
VN_OWN Val vn_t12001 = rt_str_new("type error: cannot unify ", 25);
VN_OWN Val vn_t12002 = ({
VN_OWN Val vn_t12003 = rt_retain(v_3091);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t12003});
});
rt_str_concat(vn_t12001, vn_t12002);
});
VN_OWN Val vn_t12000 = rt_str_new(" with ", 6);
rt_str_concat(vn_t11999, vn_t12000);
});
VN_OWN Val vn_t11998 = ({
VN_OWN Val vn_t12004 = rt_retain(v_3093);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t12004});
});
rt_str_concat(vn_t11997, vn_t11998);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t11996});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12005 = rt_retain(v_3098);
VN_OWN Val vn_t12006 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t12005, vn_t12006)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12007 = ({
VN_OWN Val vn_t12008 = ({
VN_OWN Val vn_t12010 = ({
VN_OWN Val vn_t12012 = rt_str_new("type error: cannot unify ", 25);
VN_OWN Val vn_t12013 = ({
VN_OWN Val vn_t12014 = rt_retain(v_3091);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t12014});
});
rt_str_concat(vn_t12012, vn_t12013);
});
VN_OWN Val vn_t12011 = rt_str_new(" with ", 6);
rt_str_concat(vn_t12010, vn_t12011);
});
VN_OWN Val vn_t12009 = ({
VN_OWN Val vn_t12015 = rt_retain(v_3093);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t12015});
});
rt_str_concat(vn_t12008, vn_t12009);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t12007});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_3099 = ({
VN_OWN Val vn_t12016 = rt_retain(g_ctor_0);
rt_array_new(vn_t12016);
});
{ VN_OWN Val v_3100 = ({
VN_OWN Val vn_t12017 = rt_retain(v_3097);
VN_OWN Val vn_t12018 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12019 = ({
VN_OWN Val vn_t12020 = rt_retain(v_3098);
VN_OWN Val vn_t12021 = rt_int((int64_t)1LL);
rt_sub(vn_t12020, vn_t12021);
});
VN_OWN Val vn_t12022 = rt_retain(v_3099);
rt_call_top(fn_293_copyArrayRange, 4, (Val[]){vn_t12017, vn_t12018, vn_t12019, vn_t12022});
});
{ VN_OWN Val v_3101 = ({
VN_OWN Val vn_t12023 = rt_retain(v_3094);
VN_OWN Val vn_t12024 = rt_int((int64_t)1LL);
rt_array_get(vn_t12023, vn_t12024);
});
{ VN_OWN Val v_3102 = ({
VN_OWN Val vn_t12025 = rt_retain(v_3101);
VN_OWN Val vn_t12026 = rt_retain(v_3099);
rt_call_top(fn_532_tyConId, 2, (Val[]){vn_t12025, vn_t12026});
});
{ VN_OWN Val v_3103 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12027 = ({
VN_OWN Val vn_t12029 = rt_retain(v_3095);
VN_OWN Val vn_t12030 = rt_retain(v_3093);
rt_call_top(fn_567_tyOccurs, 2, (Val[]){vn_t12029, vn_t12030});
});
VN_OWN Val vn_t12028 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12027, vn_t12028)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12031 = ({
VN_OWN Val vn_t12032 = ({
VN_OWN Val vn_t12034 = ({
VN_OWN Val vn_t12036 = rt_str_new("type error: infinite type ", 26);
VN_OWN Val vn_t12037 = ({
VN_OWN Val vn_t12038 = rt_retain(v_3091);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t12038});
});
rt_str_concat(vn_t12036, vn_t12037);
});
VN_OWN Val vn_t12035 = rt_str_new(" ~ ", 3);
rt_str_concat(vn_t12034, vn_t12035);
});
VN_OWN Val vn_t12033 = ({
VN_OWN Val vn_t12039 = rt_retain(v_3093);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t12039});
});
rt_str_concat(vn_t12032, vn_t12033);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t12031});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3104 = ({
VN_OWN Val vn_t12040 = rt_retain(v_3095);
VN_OWN Val vn_t12041 = rt_retain(v_3102);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t12040, vn_t12041});
});
{
VN_OWN Val vn_t12042 = rt_retain(v_3096);
VN_OWN Val vn_t12043 = ({
VN_OWN Val vn_t12044 = rt_retain(v_3097);
VN_OWN Val vn_t12045 = ({
VN_OWN Val vn_t12046 = rt_retain(v_3098);
VN_OWN Val vn_t12047 = rt_int((int64_t)1LL);
rt_sub(vn_t12046, vn_t12047);
});
rt_array_get(vn_t12044, vn_t12045);
});
vn_result = rt_tail_make(fn_589_tyUnify, 2, (Val[]){vn_t12042, vn_t12043});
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
if (!vn_t11984) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_593_tyUnifyRecord(Val *env, Val *args) {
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
VN_OWN Val vn_t12048 = rt_retain(args[0]);
VN_OWN Val vn_t12049 = rt_retain(args[1]);
VN_OWN Val vn_t12050 = rt_retain(args[2]);
VN_OWN Val vn_t12051 = rt_retain(args[3]);
int vn_t12052 = 0;
if (!vn_t12052) {
VN_OWN Val v_3105 = rt_retain(vn_t12048);
VN_OWN Val v_3106 = rt_retain(vn_t12049);
VN_OWN Val v_3107 = rt_retain(vn_t12050);
VN_OWN Val v_3108 = rt_retain(vn_t12051);
vn_t12052 = 1;
{
{ VN_OWN Val v_3109 = ({
VN_OWN Val vn_t12053 = rt_retain(v_3106);
VN_OWN Val vn_t12054 = rt_int((int64_t)1LL);
rt_array_get(vn_t12053, vn_t12054);
});
{ VN_OWN Val v_3110 = ({
VN_OWN Val vn_t12055 = rt_retain(v_3108);
VN_OWN Val vn_t12056 = rt_int((int64_t)1LL);
rt_array_get(vn_t12055, vn_t12056);
});
{ VN_OWN Val v_3111 = ({
VN_OWN Val vn_t12057 = rt_retain(v_3106);
VN_OWN Val vn_t12058 = rt_int((int64_t)2LL);
rt_array_get(vn_t12057, vn_t12058);
});
{ VN_OWN Val v_3112 = ({
VN_OWN Val vn_t12059 = rt_retain(v_3108);
VN_OWN Val vn_t12060 = rt_int((int64_t)2LL);
rt_array_get(vn_t12059, vn_t12060);
});
{ VN_OWN Val v_3113 = ({
VN_OWN Val vn_t12061 = rt_retain(v_3109);
rt_map_keys(vn_t12061);
});
{ VN_OWN Val v_3114 = ({
VN_OWN Val vn_t12062 = rt_retain(v_3110);
rt_map_keys(vn_t12062);
});
{ VN_OWN Val v_3115 = ({
VN_OWN Val vn_t12063 = rt_retain(g_ctor_0);
rt_array_new(vn_t12063);
});
{ VN_OWN Val v_3116 = ({
VN_OWN Val vn_t12064 = rt_retain(g_ctor_0);
rt_array_new(vn_t12064);
});
{ VN_OWN Val v_3117 = ({
VN_OWN Val vn_t12065 = rt_retain(v_3113);
VN_OWN Val vn_t12066 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12067 = ({
VN_OWN Val vn_t12068 = rt_retain(v_3113);
rt_array_length(vn_t12068);
});
VN_OWN Val vn_t12069 = rt_retain(v_3109);
VN_OWN Val vn_t12070 = rt_retain(v_3110);
rt_call_top(fn_594_tyUnifyCommonFields, 5, (Val[]){vn_t12065, vn_t12066, vn_t12067, vn_t12069, vn_t12070});
});
{ VN_OWN Val v_3118 = ({
VN_OWN Val vn_t12071 = rt_retain(v_3113);
VN_OWN Val vn_t12072 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12073 = ({
VN_OWN Val vn_t12074 = rt_retain(v_3113);
rt_array_length(vn_t12074);
});
VN_OWN Val vn_t12075 = rt_retain(v_3110);
VN_OWN Val vn_t12076 = rt_retain(v_3115);
rt_call_top(fn_595_tyCollectExtraKeys, 5, (Val[]){vn_t12071, vn_t12072, vn_t12073, vn_t12075, vn_t12076});
});
{ VN_OWN Val v_3119 = ({
VN_OWN Val vn_t12077 = rt_retain(v_3114);
VN_OWN Val vn_t12078 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12079 = ({
VN_OWN Val vn_t12080 = rt_retain(v_3114);
rt_array_length(vn_t12080);
});
VN_OWN Val vn_t12081 = rt_retain(v_3109);
VN_OWN Val vn_t12082 = rt_retain(v_3116);
rt_call_top(fn_595_tyCollectExtraKeys, 5, (Val[]){vn_t12077, vn_t12078, vn_t12079, vn_t12081, vn_t12082});
});
{ VN_OWN Val v_3120 = ({
VN_OWN Val vn_t12083 = rt_retain(v_3115);
VN_OWN Val vn_t12084 = rt_retain(v_3109);
VN_OWN Val vn_t12085 = rt_retain(v_3110);
VN_OWN Val vn_t12086 = rt_retain(v_3112);
VN_OWN Val vn_t12087 = rt_retain(v_3105);
VN_OWN Val vn_t12088 = rt_retain(v_3107);
rt_call_top(fn_596_tyAddExtraFields, 6, (Val[]){vn_t12083, vn_t12084, vn_t12085, vn_t12086, vn_t12087, vn_t12088});
});
{ VN_OWN Val v_3121 = ({
VN_OWN Val vn_t12089 = rt_retain(v_3116);
VN_OWN Val vn_t12090 = rt_retain(v_3110);
VN_OWN Val vn_t12091 = rt_retain(v_3109);
VN_OWN Val vn_t12092 = rt_retain(v_3111);
VN_OWN Val vn_t12093 = rt_retain(v_3105);
VN_OWN Val vn_t12094 = rt_retain(v_3107);
rt_call_top(fn_596_tyAddExtraFields, 6, (Val[]){vn_t12089, vn_t12090, vn_t12091, vn_t12092, vn_t12093, vn_t12094});
});
{ VN_OWN Val v_3122 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12095 = rt_retain(v_3111);
VN_OWN Val vn_t12096 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12095, vn_t12096)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12097 = rt_retain(v_3112);
VN_OWN Val vn_t12098 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12097, vn_t12098)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3123 = ({
VN_OWN Val vn_t12099 = rt_retain(v_3106);
VN_OWN Val vn_t12100 = rt_int((int64_t)2LL);
VN_OWN Val vn_t12101 = rt_retain(v_3122);
(rt_array_set(vn_t12099, vn_t12100, vn_t12101), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t12102 = rt_retain(v_3108);
VN_OWN Val vn_t12103 = rt_int((int64_t)2LL);
VN_OWN Val vn_t12104 = rt_retain(v_3122);
(rt_array_set(vn_t12102, vn_t12103, vn_t12104), rt_retain(g_ctor_0));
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
if (!vn_t12052) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_594_tyUnifyCommonFields(Val *env, Val *args) {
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
VN_OWN Val vn_t12105 = rt_retain(args[0]);
VN_OWN Val vn_t12106 = rt_retain(args[1]);
VN_OWN Val vn_t12107 = rt_retain(args[2]);
VN_OWN Val vn_t12108 = rt_retain(args[3]);
VN_OWN Val vn_t12109 = rt_retain(args[4]);
int vn_t12110 = 0;
if (!vn_t12110) {
VN_OWN Val v_3124 = rt_retain(vn_t12105);
VN_OWN Val v_3125 = rt_retain(vn_t12106);
VN_OWN Val v_3126 = rt_retain(vn_t12107);
VN_OWN Val v_3127 = rt_retain(vn_t12108);
VN_OWN Val v_3128 = rt_retain(vn_t12109);
vn_t12110 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12111 = rt_retain(v_3125);
VN_OWN Val vn_t12112 = rt_retain(v_3126);
rt_retain(vn_bool(rt_ge(vn_t12111, vn_t12112)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3129 = ({
VN_OWN Val vn_t12113 = rt_retain(v_3124);
VN_OWN Val vn_t12114 = rt_retain(v_3125);
rt_array_get(vn_t12113, vn_t12114);
});
{ VN_OWN Val v_3130 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12115 = rt_retain(v_3128);
VN_OWN Val vn_t12116 = rt_retain(v_3129);
rt_retain(vn_bool(rt_map_has(vn_t12115, vn_t12116)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12117 = ({
VN_OWN Val vn_t12118 = rt_retain(v_3127);
VN_OWN Val vn_t12119 = rt_retain(v_3129);
VN_OWN Val vn_t12120 = rt_int((int64_t)0LL);
rt_map_get(vn_t12118, vn_t12119, vn_t12120);
});
VN_OWN Val vn_t12121 = ({
VN_OWN Val vn_t12122 = rt_retain(v_3128);
VN_OWN Val vn_t12123 = rt_retain(v_3129);
VN_OWN Val vn_t12124 = rt_int((int64_t)0LL);
rt_map_get(vn_t12122, vn_t12123, vn_t12124);
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t12117, vn_t12121});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3124);
Val vn_ta_1 = ({
VN_OWN Val vn_t12125 = rt_retain(v_3125);
VN_OWN Val vn_t12126 = rt_int((int64_t)1LL);
rt_add(vn_t12125, vn_t12126);
});
Val vn_ta_2 = rt_retain(v_3126);
Val vn_ta_3 = rt_retain(v_3127);
Val vn_ta_4 = rt_retain(v_3128);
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
if (!vn_t12110) rt_match_fail();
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
Val fn_595_tyCollectExtraKeys(Val *env, Val *args) {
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
VN_OWN Val vn_t12127 = rt_retain(args[0]);
VN_OWN Val vn_t12128 = rt_retain(args[1]);
VN_OWN Val vn_t12129 = rt_retain(args[2]);
VN_OWN Val vn_t12130 = rt_retain(args[3]);
VN_OWN Val vn_t12131 = rt_retain(args[4]);
int vn_t12132 = 0;
if (!vn_t12132) {
VN_OWN Val v_3131 = rt_retain(vn_t12127);
VN_OWN Val v_3132 = rt_retain(vn_t12128);
VN_OWN Val v_3133 = rt_retain(vn_t12129);
VN_OWN Val v_3134 = rt_retain(vn_t12130);
VN_OWN Val v_3135 = rt_retain(vn_t12131);
vn_t12132 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12133 = rt_retain(v_3132);
VN_OWN Val vn_t12134 = rt_retain(v_3133);
rt_retain(vn_bool(rt_ge(vn_t12133, vn_t12134)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3136 = ({
VN_OWN Val vn_t12135 = rt_retain(v_3131);
VN_OWN Val vn_t12136 = rt_retain(v_3132);
rt_array_get(vn_t12135, vn_t12136);
});
{ VN_OWN Val v_3137 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12137 = rt_retain(v_3134);
VN_OWN Val vn_t12138 = rt_retain(v_3136);
rt_retain(vn_bool(rt_map_has(vn_t12137, vn_t12138)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t12139 = rt_retain(v_3135);
VN_OWN Val vn_t12140 = rt_retain(v_3136);
(rt_array_push(vn_t12139, vn_t12140), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_3131);
Val vn_ta_1 = ({
VN_OWN Val vn_t12141 = rt_retain(v_3132);
VN_OWN Val vn_t12142 = rt_int((int64_t)1LL);
rt_add(vn_t12141, vn_t12142);
});
Val vn_ta_2 = rt_retain(v_3133);
Val vn_ta_3 = rt_retain(v_3134);
Val vn_ta_4 = rt_retain(v_3135);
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
if (!vn_t12132) rt_match_fail();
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
Val fn_596_tyAddExtraFields(Val *env, Val *args) {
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
VN_OWN Val vn_t12143 = rt_retain(args[0]);
VN_OWN Val vn_t12144 = rt_retain(args[1]);
VN_OWN Val vn_t12145 = rt_retain(args[2]);
VN_OWN Val vn_t12146 = rt_retain(args[3]);
VN_OWN Val vn_t12147 = rt_retain(args[4]);
VN_OWN Val vn_t12148 = rt_retain(args[5]);
int vn_t12149 = 0;
if (!vn_t12149) {
VN_OWN Val v_3138 = rt_retain(vn_t12143);
VN_OWN Val v_3139 = rt_retain(vn_t12144);
VN_OWN Val v_3140 = rt_retain(vn_t12145);
VN_OWN Val v_3141 = rt_retain(vn_t12146);
VN_OWN Val v_3142 = rt_retain(vn_t12147);
VN_OWN Val v_3143 = rt_retain(vn_t12148);
vn_t12149 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12150 = ({
VN_OWN Val vn_t12152 = rt_retain(v_3138);
rt_array_length(vn_t12152);
});
VN_OWN Val vn_t12151 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t12150, vn_t12151)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12153 = rt_retain(v_3141);
VN_OWN Val vn_t12154 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t12153, vn_t12154)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12155 = rt_retain(v_3142);
VN_OWN Val vn_t12156 = rt_retain(v_3143);
vn_result = rt_tail_make(fn_566_tyUnifyFail, 2, (Val[]){vn_t12155, vn_t12156});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_3144 = ({
VN_OWN Val vn_t12157 = rt_retain(v_3138);
VN_OWN Val vn_t12158 = rt_retain(v_3139);
VN_OWN Val vn_t12159 = rt_retain(v_3140);
VN_OWN Val vn_t12160 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12161 = ({
VN_OWN Val vn_t12162 = rt_retain(v_3138);
rt_array_length(vn_t12162);
});
rt_call_top(fn_597_tyAddExtraFieldsGo, 5, (Val[]){vn_t12157, vn_t12158, vn_t12159, vn_t12160, vn_t12161});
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
if (!vn_t12149) rt_match_fail();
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
Val fn_597_tyAddExtraFieldsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t12163 = rt_retain(args[0]);
VN_OWN Val vn_t12164 = rt_retain(args[1]);
VN_OWN Val vn_t12165 = rt_retain(args[2]);
VN_OWN Val vn_t12166 = rt_retain(args[3]);
VN_OWN Val vn_t12167 = rt_retain(args[4]);
int vn_t12168 = 0;
if (!vn_t12168) {
VN_OWN Val v_3145 = rt_retain(vn_t12163);
VN_OWN Val v_3146 = rt_retain(vn_t12164);
VN_OWN Val v_3147 = rt_retain(vn_t12165);
VN_OWN Val v_3148 = rt_retain(vn_t12166);
VN_OWN Val v_3149 = rt_retain(vn_t12167);
vn_t12168 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12169 = rt_retain(v_3148);
VN_OWN Val vn_t12170 = rt_retain(v_3149);
rt_retain(vn_bool(rt_ge(vn_t12169, vn_t12170)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3150 = ({
VN_OWN Val vn_t12171 = rt_retain(v_3145);
VN_OWN Val vn_t12172 = rt_retain(v_3148);
rt_array_get(vn_t12171, vn_t12172);
});
{ VN_OWN Val v_3151 = ({
VN_OWN Val vn_t12173 = rt_retain(v_3147);
VN_OWN Val vn_t12174 = rt_retain(v_3150);
VN_OWN Val vn_t12175 = ({
VN_OWN Val vn_t12176 = rt_retain(v_3146);
VN_OWN Val vn_t12177 = rt_retain(v_3150);
VN_OWN Val vn_t12178 = rt_int((int64_t)0LL);
rt_map_get(vn_t12176, vn_t12177, vn_t12178);
});
(rt_map_set(vn_t12173, vn_t12174, vn_t12175), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3145);
Val vn_ta_1 = rt_retain(v_3146);
Val vn_ta_2 = rt_retain(v_3147);
Val vn_ta_3 = ({
VN_OWN Val vn_t12179 = rt_retain(v_3148);
VN_OWN Val vn_t12180 = rt_int((int64_t)1LL);
rt_add(vn_t12179, vn_t12180);
});
Val vn_ta_4 = rt_retain(v_3149);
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
if (!vn_t12168) rt_match_fail();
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
Val fn_598_tyMakeFun(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12181 = rt_retain(args[0]);
VN_OWN Val vn_t12182 = rt_retain(args[1]);
int vn_t12183 = 0;
if (!vn_t12183) {
VN_OWN Val v_3152 = rt_retain(vn_t12181);
VN_OWN Val v_3153 = rt_retain(vn_t12182);
vn_t12183 = 1;
{
{
VN_OWN Val vn_t12184 = rt_retain(v_3152);
VN_OWN Val vn_t12185 = ({
VN_OWN Val vn_t12186 = rt_retain(g_ctor_0);
rt_call_top(fn_541_tyEmptyRowId, 1, (Val[]){vn_t12186});
});
VN_OWN Val vn_t12187 = rt_retain(v_3153);
vn_result = rt_tail_make(fn_534_tyMakeFunEff, 3, (Val[]){vn_t12184, vn_t12185, vn_t12187});
}
goto vn_loop_done;

}

}
if (!vn_t12183) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_599_tyApplyTypeInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12188 = rt_retain(args[0]);
VN_OWN Val vn_t12189 = rt_retain(args[1]);
int vn_t12190 = 0;
if (!vn_t12190) {
VN_OWN Val v_3154 = rt_retain(vn_t12188);
VN_OWN Val v_3155 = rt_retain(vn_t12189);
vn_t12190 = 1;
{
{ VN_OWN Val v_3156 = ({
VN_OWN Val vn_t12191 = rt_retain(v_3154);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t12191});
});
{ VN_OWN Val v_3157 = ({
VN_OWN Val vn_t12192 = rt_retain(v_3156);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t12192});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12193 = rt_retain(v_3157);
VN_OWN Val vn_t12194 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t12193, vn_t12194)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12195 = ({
VN_OWN Val vn_t12196 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t12196});
});
VN_OWN Val vn_t12197 = ({
VN_OWN Val vn_t12198 = rt_retain(g_ctor_0);
rt_call_top(fn_541_tyEmptyRowId, 1, (Val[]){vn_t12198});
});
rt_alloc_rec(2, (const uint32_t[]){47, 48}, (const Val[]){vn_t12195, vn_t12197});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12199 = rt_retain(v_3157);
VN_OWN Val vn_t12200 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t12199, vn_t12200)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3158 = ({
VN_OWN Val vn_t12201 = rt_retain(v_3156);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t12201});
});
{ VN_OWN Val v_3159 = ({
VN_OWN Val vn_t12202 = rt_retain(v_3155);
VN_OWN Val vn_t12203 = ({
VN_OWN Val vn_t12204 = rt_retain(v_3158);
VN_OWN Val vn_t12205 = rt_int((int64_t)1LL);
rt_array_get(vn_t12204, vn_t12205);
});
rt_call_top(fn_588_tySubsume, 2, (Val[]){vn_t12202, vn_t12203});
});
vn_result = ({
VN_OWN Val vn_t12206 = ({
VN_OWN Val vn_t12207 = rt_retain(v_3158);
VN_OWN Val vn_t12208 = rt_int((int64_t)2LL);
rt_array_get(vn_t12207, vn_t12208);
});
VN_OWN Val vn_t12209 = ({
VN_OWN Val vn_t12210 = rt_retain(v_3158);
VN_OWN Val vn_t12211 = rt_int((int64_t)3LL);
rt_array_get(vn_t12210, vn_t12211);
});
rt_alloc_rec(2, (const uint32_t[]){47, 48}, (const Val[]){vn_t12206, vn_t12209});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12212 = rt_retain(v_3157);
VN_OWN Val vn_t12213 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t12212, vn_t12213)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3160 = ({
VN_OWN Val vn_t12214 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t12214});
});
{ VN_OWN Val v_3161 = ({
VN_OWN Val vn_t12215 = ({
VN_OWN Val vn_t12216 = rt_retain(g_ctor_0);
rt_map_new(vn_t12216);
});
VN_OWN Val vn_t12217 = ({
VN_OWN Val vn_t12218 = ({
VN_OWN Val vn_t12219 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t12219});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t12218});
});
rt_call_top(fn_540_tyRowId, 2, (Val[]){vn_t12215, vn_t12217});
});
{ VN_OWN Val v_3162 = ({
VN_OWN Val vn_t12220 = rt_retain(v_3156);
VN_OWN Val vn_t12221 = ({
VN_OWN Val vn_t12222 = rt_retain(v_3155);
VN_OWN Val vn_t12223 = rt_retain(v_3161);
VN_OWN Val vn_t12224 = rt_retain(v_3160);
rt_call_top(fn_534_tyMakeFunEff, 3, (Val[]){vn_t12222, vn_t12223, vn_t12224});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t12220, vn_t12221});
});
vn_result = ({
VN_OWN Val vn_t12225 = rt_retain(v_3160);
VN_OWN Val vn_t12226 = rt_retain(v_3161);
rt_alloc_rec(2, (const uint32_t[]){47, 48}, (const Val[]){vn_t12225, vn_t12226});
});
goto vn_loop_done;

}

}

}

} else {
{
VN_OWN Val vn_t12227 = ({
VN_OWN Val vn_t12228 = rt_str_new("type error: expected a function, got ", 37);
VN_OWN Val vn_t12229 = ({
VN_OWN Val vn_t12230 = rt_retain(v_3156);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t12230});
});
rt_str_concat(vn_t12228, vn_t12229);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t12227});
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
if (!vn_t12190) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_600_makeScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12231 = rt_retain(args[0]);
VN_OWN Val vn_t12232 = rt_retain(args[1]);
int vn_t12233 = 0;
if (!vn_t12233) {
VN_OWN Val v_3163 = rt_retain(vn_t12231);
VN_OWN Val v_3164 = rt_retain(vn_t12232);
vn_t12233 = 1;
{
vn_result = ({
VN_OWN Val vn_t12234 = rt_retain(v_3163);
VN_OWN Val vn_t12235 = rt_retain(v_3164);
VN_OWN Val vn_t12236 = ({
VN_OWN Val vn_t12237 = rt_retain(g_ctor_0);
rt_array_new(vn_t12237);
});
rt_alloc_rec(3, (const uint32_t[]){173, 174, 175}, (const Val[]){vn_t12234, vn_t12235, vn_t12236});
});
goto vn_loop_done;

}

}
if (!vn_t12233) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_601_tyFreeVars(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12238 = rt_retain(args[0]);
VN_OWN Val vn_t12239 = rt_retain(args[1]);
VN_OWN Val vn_t12240 = rt_retain(args[2]);
int vn_t12241 = 0;
if (!vn_t12241) {
VN_OWN Val v_3165 = rt_retain(vn_t12238);
VN_OWN Val v_3166 = rt_retain(vn_t12239);
VN_OWN Val v_3167 = rt_retain(vn_t12240);
vn_t12241 = 1;
{
{ VN_OWN Val v_3168 = ({
VN_OWN Val vn_t12242 = rt_retain(v_3165);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t12242});
});
{ VN_OWN Val v_3169 = ({
VN_OWN Val vn_t12243 = rt_retain(v_3168);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t12243});
});
{ VN_OWN Val v_3170 = ({
VN_OWN Val vn_t12244 = rt_retain(v_3169);
VN_OWN Val vn_t12245 = rt_int((int64_t)0LL);
rt_array_get(vn_t12244, vn_t12245);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12246 = rt_retain(v_3170);
VN_OWN Val vn_t12247 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t12246, vn_t12247)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3171 = ({
VN_OWN Val vn_t12248 = rt_retain(v_3168);
rt_str_from_int(vn_t12248);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12249 = rt_retain(v_3167);
VN_OWN Val vn_t12250 = rt_retain(v_3171);
rt_retain(vn_bool(rt_map_has(vn_t12249, vn_t12250)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3172 = ({
VN_OWN Val vn_t12251 = rt_retain(v_3167);
VN_OWN Val vn_t12252 = rt_retain(v_3171);
VN_OWN Val vn_t12253 = rt_int((int64_t)1LL);
(rt_map_set(vn_t12251, vn_t12252, vn_t12253), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t12254 = rt_retain(v_3166);
VN_OWN Val vn_t12255 = rt_retain(v_3168);
(rt_array_push(vn_t12254, vn_t12255), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12256 = rt_retain(v_3170);
VN_OWN Val vn_t12257 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t12256, vn_t12257)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12258 = ({
VN_OWN Val vn_t12259 = rt_retain(v_3169);
VN_OWN Val vn_t12260 = rt_int((int64_t)2LL);
rt_array_get(vn_t12259, vn_t12260);
});
VN_OWN Val vn_t12261 = rt_retain(v_3166);
VN_OWN Val vn_t12262 = rt_retain(v_3167);
VN_OWN Val vn_t12263 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12264 = ({
VN_OWN Val vn_t12265 = ({
VN_OWN Val vn_t12266 = rt_retain(v_3169);
VN_OWN Val vn_t12267 = rt_int((int64_t)2LL);
rt_array_get(vn_t12266, vn_t12267);
});
rt_array_length(vn_t12265);
});
vn_result = rt_tail_make(fn_602_tyFreeVarsList, 5, (Val[]){vn_t12258, vn_t12261, vn_t12262, vn_t12263, vn_t12264});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12268 = rt_retain(v_3170);
VN_OWN Val vn_t12269 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t12268, vn_t12269)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3173 = ({
VN_OWN Val vn_t12270 = ({
VN_OWN Val vn_t12271 = rt_retain(v_3169);
VN_OWN Val vn_t12272 = rt_int((int64_t)1LL);
rt_array_get(vn_t12271, vn_t12272);
});
VN_OWN Val vn_t12273 = rt_retain(v_3166);
VN_OWN Val vn_t12274 = rt_retain(v_3167);
rt_call_top(fn_601_tyFreeVars, 3, (Val[]){vn_t12270, vn_t12273, vn_t12274});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t12275 = rt_retain(v_3169);
VN_OWN Val vn_t12276 = rt_int((int64_t)2LL);
rt_array_get(vn_t12275, vn_t12276);
});
Val vn_ta_1 = rt_retain(v_3166);
Val vn_ta_2 = rt_retain(v_3167);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12277 = rt_retain(v_3170);
VN_OWN Val vn_t12278 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t12277, vn_t12278)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3174 = ({
VN_OWN Val vn_t12279 = ({
VN_OWN Val vn_t12280 = rt_retain(v_3169);
VN_OWN Val vn_t12281 = rt_int((int64_t)1LL);
rt_array_get(vn_t12280, vn_t12281);
});
VN_OWN Val vn_t12282 = rt_retain(v_3166);
VN_OWN Val vn_t12283 = rt_retain(v_3167);
rt_call_top(fn_601_tyFreeVars, 3, (Val[]){vn_t12279, vn_t12282, vn_t12283});
});
{ VN_OWN Val v_3175 = ({
VN_OWN Val vn_t12284 = ({
VN_OWN Val vn_t12285 = rt_retain(v_3169);
VN_OWN Val vn_t12286 = rt_int((int64_t)2LL);
rt_array_get(vn_t12285, vn_t12286);
});
VN_OWN Val vn_t12287 = rt_retain(v_3166);
VN_OWN Val vn_t12288 = rt_retain(v_3167);
rt_call_top(fn_601_tyFreeVars, 3, (Val[]){vn_t12284, vn_t12287, vn_t12288});
});
{ VN_OWN Val v_3176 = ({
VN_OWN Val vn_t12289 = ({
VN_OWN Val vn_t12290 = rt_retain(v_3169);
VN_OWN Val vn_t12291 = rt_int((int64_t)3LL);
rt_array_get(vn_t12290, vn_t12291);
});
VN_OWN Val vn_t12292 = rt_retain(v_3166);
VN_OWN Val vn_t12293 = rt_retain(v_3167);
rt_call_top(fn_601_tyFreeVars, 3, (Val[]){vn_t12289, vn_t12292, vn_t12293});
});
{ VN_OWN Val v_3177 = ({
VN_OWN Val vn_t12294 = rt_retain(v_3169);
VN_OWN Val vn_t12295 = rt_int((int64_t)5LL);
rt_array_get(vn_t12294, vn_t12295);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12296 = rt_retain(v_3177);
VN_OWN Val vn_t12297 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t12296, vn_t12297)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_3177);
Val vn_ta_1 = rt_retain(v_3166);
Val vn_ta_2 = rt_retain(v_3167);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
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

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12298 = rt_retain(v_3170);
VN_OWN Val vn_t12299 = rt_retain(g_ctor_66);
rt_retain(vn_bool(rt_eq(vn_t12298, vn_t12299)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12300 = ({
VN_OWN Val vn_t12301 = rt_retain(v_3169);
VN_OWN Val vn_t12302 = rt_int((int64_t)1LL);
rt_array_get(vn_t12301, vn_t12302);
});
VN_OWN Val vn_t12303 = rt_retain(v_3166);
VN_OWN Val vn_t12304 = rt_retain(v_3167);
VN_OWN Val vn_t12305 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12306 = ({
VN_OWN Val vn_t12307 = ({
VN_OWN Val vn_t12308 = rt_retain(v_3169);
VN_OWN Val vn_t12309 = rt_int((int64_t)1LL);
rt_array_get(vn_t12308, vn_t12309);
});
rt_array_length(vn_t12307);
});
vn_result = rt_tail_make(fn_602_tyFreeVarsList, 5, (Val[]){vn_t12300, vn_t12303, vn_t12304, vn_t12305, vn_t12306});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12310 = rt_retain(v_3170);
VN_OWN Val vn_t12311 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t12310, vn_t12311)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12312 = ({
VN_OWN Val vn_t12313 = rt_retain(v_3169);
VN_OWN Val vn_t12314 = rt_int((int64_t)2LL);
rt_array_get(vn_t12313, vn_t12314);
});
VN_OWN Val vn_t12315 = rt_retain(v_3166);
VN_OWN Val vn_t12316 = rt_retain(v_3167);
VN_OWN Val vn_t12317 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12318 = ({
VN_OWN Val vn_t12319 = ({
VN_OWN Val vn_t12320 = rt_retain(v_3169);
VN_OWN Val vn_t12321 = rt_int((int64_t)2LL);
rt_array_get(vn_t12320, vn_t12321);
});
rt_array_length(vn_t12319);
});
vn_result = rt_tail_make(fn_602_tyFreeVarsList, 5, (Val[]){vn_t12312, vn_t12315, vn_t12316, vn_t12317, vn_t12318});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12322 = rt_retain(v_3170);
VN_OWN Val vn_t12323 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t12322, vn_t12323)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12324 = ({
VN_OWN Val vn_t12325 = rt_retain(v_3169);
VN_OWN Val vn_t12326 = rt_int((int64_t)1LL);
rt_array_get(vn_t12325, vn_t12326);
});
VN_OWN Val vn_t12327 = rt_retain(v_3166);
VN_OWN Val vn_t12328 = rt_retain(v_3167);
vn_result = rt_tail_make(fn_603_tyFreeVarsRecord, 3, (Val[]){vn_t12324, vn_t12327, vn_t12328});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12329 = rt_retain(v_3170);
VN_OWN Val vn_t12330 = rt_retain(g_ctor_70);
rt_retain(vn_bool(rt_eq(vn_t12329, vn_t12330)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12331 = ({
VN_OWN Val vn_t12332 = rt_retain(v_3169);
VN_OWN Val vn_t12333 = rt_int((int64_t)2LL);
rt_array_get(vn_t12332, vn_t12333);
});
VN_OWN Val vn_t12334 = rt_retain(v_3166);
VN_OWN Val vn_t12335 = rt_retain(v_3167);
VN_OWN Val vn_t12336 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12337 = ({
VN_OWN Val vn_t12338 = ({
VN_OWN Val vn_t12339 = rt_retain(v_3169);
VN_OWN Val vn_t12340 = rt_int((int64_t)2LL);
rt_array_get(vn_t12339, vn_t12340);
});
rt_array_length(vn_t12338);
});
vn_result = rt_tail_make(fn_602_tyFreeVarsList, 5, (Val[]){vn_t12331, vn_t12334, vn_t12335, vn_t12336, vn_t12337});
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
}

}
}

}
}

}
}

}

}

}

}

}
if (!vn_t12241) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_602_tyFreeVarsList(Val *env, Val *args) {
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
VN_OWN Val vn_t12341 = rt_retain(args[0]);
VN_OWN Val vn_t12342 = rt_retain(args[1]);
VN_OWN Val vn_t12343 = rt_retain(args[2]);
VN_OWN Val vn_t12344 = rt_retain(args[3]);
VN_OWN Val vn_t12345 = rt_retain(args[4]);
int vn_t12346 = 0;
if (!vn_t12346) {
VN_OWN Val v_3178 = rt_retain(vn_t12341);
VN_OWN Val v_3179 = rt_retain(vn_t12342);
VN_OWN Val v_3180 = rt_retain(vn_t12343);
VN_OWN Val v_3181 = rt_retain(vn_t12344);
VN_OWN Val v_3182 = rt_retain(vn_t12345);
vn_t12346 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12347 = rt_retain(v_3181);
VN_OWN Val vn_t12348 = rt_retain(v_3182);
rt_retain(vn_bool(rt_ge(vn_t12347, vn_t12348)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3183 = ({
VN_OWN Val vn_t12349 = ({
VN_OWN Val vn_t12350 = rt_retain(v_3178);
VN_OWN Val vn_t12351 = rt_retain(v_3181);
rt_array_get(vn_t12350, vn_t12351);
});
VN_OWN Val vn_t12352 = rt_retain(v_3179);
VN_OWN Val vn_t12353 = rt_retain(v_3180);
rt_call_top(fn_601_tyFreeVars, 3, (Val[]){vn_t12349, vn_t12352, vn_t12353});
});
Val vn_ta_0 = rt_retain(v_3178);
Val vn_ta_1 = rt_retain(v_3179);
Val vn_ta_2 = rt_retain(v_3180);
Val vn_ta_3 = ({
VN_OWN Val vn_t12354 = rt_retain(v_3181);
VN_OWN Val vn_t12355 = rt_int((int64_t)1LL);
rt_add(vn_t12354, vn_t12355);
});
Val vn_ta_4 = rt_retain(v_3182);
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
if (!vn_t12346) rt_match_fail();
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
Val fn_603_tyFreeVarsRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12356 = rt_retain(args[0]);
VN_OWN Val vn_t12357 = rt_retain(args[1]);
VN_OWN Val vn_t12358 = rt_retain(args[2]);
int vn_t12359 = 0;
if (!vn_t12359) {
VN_OWN Val v_3184 = rt_retain(vn_t12356);
VN_OWN Val v_3185 = rt_retain(vn_t12357);
VN_OWN Val v_3186 = rt_retain(vn_t12358);
vn_t12359 = 1;
{
{ VN_OWN Val v_3187 = ({
VN_OWN Val vn_t12360 = rt_retain(v_3184);
rt_map_keys(vn_t12360);
});
{ VN_OWN Val v_3188 = ({
VN_OWN Val vn_t12361 = rt_retain(v_3184);
VN_OWN Val vn_t12362 = rt_retain(v_3187);
VN_OWN Val vn_t12363 = rt_retain(v_3185);
VN_OWN Val vn_t12364 = rt_retain(v_3186);
VN_OWN Val vn_t12365 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12366 = ({
VN_OWN Val vn_t12367 = rt_retain(v_3187);
rt_array_length(vn_t12367);
});
rt_call_top(fn_604_tyFreeVarsRecordGo, 6, (Val[]){vn_t12361, vn_t12362, vn_t12363, vn_t12364, vn_t12365, vn_t12366});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t12359) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_604_tyFreeVarsRecordGo(Val *env, Val *args) {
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
VN_OWN Val vn_t12368 = rt_retain(args[0]);
VN_OWN Val vn_t12369 = rt_retain(args[1]);
VN_OWN Val vn_t12370 = rt_retain(args[2]);
VN_OWN Val vn_t12371 = rt_retain(args[3]);
VN_OWN Val vn_t12372 = rt_retain(args[4]);
VN_OWN Val vn_t12373 = rt_retain(args[5]);
int vn_t12374 = 0;
if (!vn_t12374) {
VN_OWN Val v_3189 = rt_retain(vn_t12368);
VN_OWN Val v_3190 = rt_retain(vn_t12369);
VN_OWN Val v_3191 = rt_retain(vn_t12370);
VN_OWN Val v_3192 = rt_retain(vn_t12371);
VN_OWN Val v_3193 = rt_retain(vn_t12372);
VN_OWN Val v_3194 = rt_retain(vn_t12373);
vn_t12374 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12375 = rt_retain(v_3193);
VN_OWN Val vn_t12376 = rt_retain(v_3194);
rt_retain(vn_bool(rt_ge(vn_t12375, vn_t12376)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3195 = ({
VN_OWN Val vn_t12377 = rt_retain(v_3190);
VN_OWN Val vn_t12378 = rt_retain(v_3193);
rt_array_get(vn_t12377, vn_t12378);
});
{ VN_OWN Val v_3196 = ({
VN_OWN Val vn_t12379 = ({
VN_OWN Val vn_t12380 = rt_retain(v_3189);
VN_OWN Val vn_t12381 = rt_retain(v_3195);
VN_OWN Val vn_t12382 = rt_int((int64_t)0LL);
rt_map_get(vn_t12380, vn_t12381, vn_t12382);
});
VN_OWN Val vn_t12383 = rt_retain(v_3191);
VN_OWN Val vn_t12384 = rt_retain(v_3192);
rt_call_top(fn_601_tyFreeVars, 3, (Val[]){vn_t12379, vn_t12383, vn_t12384});
});
Val vn_ta_0 = rt_retain(v_3189);
Val vn_ta_1 = rt_retain(v_3190);
Val vn_ta_2 = rt_retain(v_3191);
Val vn_ta_3 = rt_retain(v_3192);
Val vn_ta_4 = ({
VN_OWN Val vn_t12385 = rt_retain(v_3193);
VN_OWN Val vn_t12386 = rt_int((int64_t)1LL);
rt_add(vn_t12385, vn_t12386);
});
Val vn_ta_5 = rt_retain(v_3194);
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
if (!vn_t12374) rt_match_fail();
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
Val fn_605_tyGeneralize(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12387 = rt_retain(args[0]);
int vn_t12388 = 0;
if (!vn_t12388) {
VN_OWN Val v_3197 = rt_retain(vn_t12387);
vn_t12388 = 1;
{
{ VN_OWN Val v_3198 = ({
VN_OWN Val vn_t12389 = rt_retain(g_ctor_0);
rt_array_new(vn_t12389);
});
{ VN_OWN Val v_3199 = ({
VN_OWN Val vn_t12390 = rt_retain(g_ctor_0);
rt_map_new(vn_t12390);
});
{ VN_OWN Val v_3200 = ({
VN_OWN Val vn_t12391 = rt_retain(v_3197);
VN_OWN Val vn_t12392 = rt_retain(v_3198);
VN_OWN Val vn_t12393 = rt_retain(v_3199);
rt_call_top(fn_601_tyFreeVars, 3, (Val[]){vn_t12391, vn_t12392, vn_t12393});
});
{
VN_OWN Val vn_t12394 = rt_retain(v_3198);
VN_OWN Val vn_t12395 = ({
VN_OWN Val vn_t12396 = rt_retain(v_3197);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t12396});
});
vn_result = rt_tail_make(fn_600_makeScheme, 2, (Val[]){vn_t12394, vn_t12395});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t12388) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_606_tyGeneralizeConstrained(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12397 = rt_retain(args[0]);
VN_OWN Val vn_t12398 = rt_retain(args[1]);
int vn_t12399 = 0;
if (!vn_t12399) {
VN_OWN Val v_3201 = rt_retain(vn_t12397);
VN_OWN Val v_3202 = rt_retain(vn_t12398);
vn_t12399 = 1;
{
{ VN_OWN Val v_3203 = ({
VN_OWN Val vn_t12400 = rt_retain(g_ctor_0);
rt_array_new(vn_t12400);
});
{ VN_OWN Val v_3204 = ({
VN_OWN Val vn_t12401 = rt_retain(g_ctor_0);
rt_map_new(vn_t12401);
});
{ VN_OWN Val v_3205 = ({
VN_OWN Val vn_t12402 = rt_retain(v_3201);
VN_OWN Val vn_t12403 = rt_retain(v_3203);
VN_OWN Val vn_t12404 = rt_retain(v_3204);
rt_call_top(fn_601_tyFreeVars, 3, (Val[]){vn_t12402, vn_t12403, vn_t12404});
});
{ VN_OWN Val v_3206 = ({
VN_OWN Val vn_t12405 = rt_retain(v_3202);
VN_OWN Val vn_t12406 = rt_retain(v_3203);
VN_OWN Val vn_t12407 = rt_retain(v_3204);
VN_OWN Val vn_t12408 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12409 = ({
VN_OWN Val vn_t12410 = rt_retain(v_3202);
rt_array_length(vn_t12410);
});
rt_call_top(fn_607_tyFreeConstraintVars, 5, (Val[]){vn_t12405, vn_t12406, vn_t12407, vn_t12408, vn_t12409});
});
{ VN_OWN Val v_3207 = ({
VN_OWN Val vn_t12411 = rt_retain(v_3203);
VN_OWN Val vn_t12412 = ({
VN_OWN Val vn_t12413 = rt_retain(v_3201);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t12413});
});
rt_call_top(fn_600_makeScheme, 2, (Val[]){vn_t12411, vn_t12412});
});
vn_result = ({
VN_OWN Val vn_t12414 = rt_retain(v_3207);
VN_OWN Val vn_t12415 = rt_retain(v_3202);
VN_OWN Val vn_t12416 = rt_rec_set(vn_t12414, 175, vn_t12415);
rt_retain(vn_t12416);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t12399) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_607_tyFreeConstraintVars(Val *env, Val *args) {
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
VN_OWN Val vn_t12417 = rt_retain(args[0]);
VN_OWN Val vn_t12418 = rt_retain(args[1]);
VN_OWN Val vn_t12419 = rt_retain(args[2]);
VN_OWN Val vn_t12420 = rt_retain(args[3]);
VN_OWN Val vn_t12421 = rt_retain(args[4]);
int vn_t12422 = 0;
if (!vn_t12422) {
VN_OWN Val v_3208 = rt_retain(vn_t12417);
VN_OWN Val v_3209 = rt_retain(vn_t12418);
VN_OWN Val v_3210 = rt_retain(vn_t12419);
VN_OWN Val v_3211 = rt_retain(vn_t12420);
VN_OWN Val v_3212 = rt_retain(vn_t12421);
vn_t12422 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12423 = rt_retain(v_3211);
VN_OWN Val vn_t12424 = rt_retain(v_3212);
rt_retain(vn_bool(rt_ge(vn_t12423, vn_t12424)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3213 = ({
VN_OWN Val vn_t12425 = ({
VN_OWN Val vn_t12428 = ({
VN_OWN Val vn_t12426 = rt_retain(v_3208);
VN_OWN Val vn_t12427 = rt_retain(v_3211);
rt_array_get(vn_t12426, vn_t12427);
});
rt_retain(rt_rec_get(vn_t12428, 176));
});
VN_OWN Val vn_t12429 = rt_retain(v_3209);
VN_OWN Val vn_t12430 = rt_retain(v_3210);
rt_call_top(fn_601_tyFreeVars, 3, (Val[]){vn_t12425, vn_t12429, vn_t12430});
});
Val vn_ta_0 = rt_retain(v_3208);
Val vn_ta_1 = rt_retain(v_3209);
Val vn_ta_2 = rt_retain(v_3210);
Val vn_ta_3 = ({
VN_OWN Val vn_t12431 = rt_retain(v_3211);
VN_OWN Val vn_t12432 = rt_int((int64_t)1LL);
rt_add(vn_t12431, vn_t12432);
});
Val vn_ta_4 = rt_retain(v_3212);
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
if (!vn_t12422) rt_match_fail();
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
Val fn_608_tyInstantiateScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12433 = rt_retain(args[0]);
VN_OWN Val vn_t12434 = rt_retain(args[1]);
int vn_t12435 = 0;
if (!vn_t12435) {
VN_OWN Val v_3214 = rt_retain(vn_t12433);
VN_OWN Val v_3215 = rt_retain(vn_t12434);
vn_t12435 = 1;
{
{ VN_OWN Val v_3216 = ({
VN_OWN Val vn_t12436 = rt_retain(v_3214);
rt_retain(rt_rec_get(vn_t12436, 173));
});
{ VN_OWN Val v_3217 = ({
VN_OWN Val vn_t12437 = rt_retain(g_ctor_0);
rt_map_new(vn_t12437);
});
{ VN_OWN Val v_3218 = ({
VN_OWN Val vn_t12438 = rt_retain(v_3216);
VN_OWN Val vn_t12439 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12440 = ({
VN_OWN Val vn_t12441 = rt_retain(v_3216);
rt_array_length(vn_t12441);
});
VN_OWN Val vn_t12442 = rt_retain(v_3215);
VN_OWN Val vn_t12443 = rt_retain(v_3217);
rt_call_top(fn_620_tyInstantiateVars, 5, (Val[]){vn_t12438, vn_t12439, vn_t12440, vn_t12442, vn_t12443});
});
{ VN_OWN Val v_3219 = ({
VN_OWN Val vn_t12444 = ({
VN_OWN Val vn_t12445 = rt_retain(v_3214);
rt_retain(rt_rec_get(vn_t12445, 174));
});
VN_OWN Val vn_t12446 = rt_retain(v_3217);
rt_call_top(fn_610_tyCloneSubst, 2, (Val[]){vn_t12444, vn_t12446});
});
{ VN_OWN Val v_3220 = ({
VN_OWN Val vn_t12447 = rt_retain(v_3214);
rt_retain(rt_rec_get(vn_t12447, 175));
});
{ VN_OWN Val v_3221 = ({
VN_OWN Val vn_t12448 = rt_retain(g_ctor_0);
rt_array_new(vn_t12448);
});
{ VN_OWN Val v_3222 = ({
VN_OWN Val vn_t12449 = rt_retain(v_3220);
VN_OWN Val vn_t12450 = rt_retain(v_3221);
VN_OWN Val vn_t12451 = rt_retain(v_3217);
VN_OWN Val vn_t12452 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12453 = ({
VN_OWN Val vn_t12454 = rt_retain(v_3220);
rt_array_length(vn_t12454);
});
rt_call_top(fn_609_tyCloneConstraintList, 5, (Val[]){vn_t12449, vn_t12450, vn_t12451, vn_t12452, vn_t12453});
});
vn_result = ({
VN_OWN Val vn_t12455 = rt_retain(v_3219);
VN_OWN Val vn_t12456 = rt_retain(v_3217);
VN_OWN Val vn_t12457 = rt_retain(v_3221);
rt_alloc_rec(3, (const uint32_t[]){26, 177, 54}, (const Val[]){vn_t12455, vn_t12456, vn_t12457});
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
if (!vn_t12435) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_609_tyCloneConstraintList(Val *env, Val *args) {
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
VN_OWN Val vn_t12458 = rt_retain(args[0]);
VN_OWN Val vn_t12459 = rt_retain(args[1]);
VN_OWN Val vn_t12460 = rt_retain(args[2]);
VN_OWN Val vn_t12461 = rt_retain(args[3]);
VN_OWN Val vn_t12462 = rt_retain(args[4]);
int vn_t12463 = 0;
if (!vn_t12463) {
VN_OWN Val v_3223 = rt_retain(vn_t12458);
VN_OWN Val v_3224 = rt_retain(vn_t12459);
VN_OWN Val v_3225 = rt_retain(vn_t12460);
VN_OWN Val v_3226 = rt_retain(vn_t12461);
VN_OWN Val v_3227 = rt_retain(vn_t12462);
vn_t12463 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12464 = rt_retain(v_3226);
VN_OWN Val vn_t12465 = rt_retain(v_3227);
rt_retain(vn_bool(rt_ge(vn_t12464, vn_t12465)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3228 = ({
VN_OWN Val vn_t12466 = rt_retain(v_3223);
VN_OWN Val vn_t12467 = rt_retain(v_3226);
rt_array_get(vn_t12466, vn_t12467);
});
{ VN_OWN Val v_3229 = ({
VN_OWN Val vn_t12468 = rt_retain(v_3224);
VN_OWN Val vn_t12469 = ({
VN_OWN Val vn_t12470 = ({
VN_OWN Val vn_t12471 = rt_retain(v_3228);
rt_retain(rt_rec_get(vn_t12471, 178));
});
VN_OWN Val vn_t12472 = ({
VN_OWN Val vn_t12473 = ({
VN_OWN Val vn_t12474 = rt_retain(v_3228);
rt_retain(rt_rec_get(vn_t12474, 176));
});
VN_OWN Val vn_t12475 = rt_retain(v_3225);
rt_call_top(fn_610_tyCloneSubst, 2, (Val[]){vn_t12473, vn_t12475});
});
rt_alloc_rec(2, (const uint32_t[]){178, 176}, (const Val[]){vn_t12470, vn_t12472});
});
(rt_array_push(vn_t12468, vn_t12469), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3223);
Val vn_ta_1 = rt_retain(v_3224);
Val vn_ta_2 = rt_retain(v_3225);
Val vn_ta_3 = ({
VN_OWN Val vn_t12476 = rt_retain(v_3226);
VN_OWN Val vn_t12477 = rt_int((int64_t)1LL);
rt_add(vn_t12476, vn_t12477);
});
Val vn_ta_4 = rt_retain(v_3227);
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
if (!vn_t12463) rt_match_fail();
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
Val fn_610_tyCloneSubst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12478 = rt_retain(args[0]);
VN_OWN Val vn_t12479 = rt_retain(args[1]);
int vn_t12480 = 0;
if (!vn_t12480) {
VN_OWN Val v_3230 = rt_retain(vn_t12478);
VN_OWN Val v_3231 = rt_retain(vn_t12479);
vn_t12480 = 1;
{
{ VN_OWN Val v_3232 = ({
VN_OWN Val vn_t12481 = rt_retain(v_3230);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t12481});
});
{ VN_OWN Val v_3233 = ({
VN_OWN Val vn_t12482 = rt_retain(v_3232);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t12482});
});
{ VN_OWN Val v_3234 = ({
VN_OWN Val vn_t12483 = rt_retain(v_3233);
VN_OWN Val vn_t12484 = rt_int((int64_t)0LL);
rt_array_get(vn_t12483, vn_t12484);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12485 = rt_retain(v_3234);
VN_OWN Val vn_t12486 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t12485, vn_t12486)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3235 = ({
VN_OWN Val vn_t12487 = rt_retain(v_3232);
rt_str_from_int(vn_t12487);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12488 = rt_retain(v_3231);
VN_OWN Val vn_t12489 = rt_retain(v_3235);
rt_retain(vn_bool(rt_map_has(vn_t12488, vn_t12489)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12490 = rt_retain(v_3231);
VN_OWN Val vn_t12491 = rt_retain(v_3235);
VN_OWN Val vn_t12492 = rt_int((int64_t)0LL);
rt_map_get(vn_t12490, vn_t12491, vn_t12492);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_3232);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12493 = rt_retain(v_3234);
VN_OWN Val vn_t12494 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t12493, vn_t12494)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3236 = ({
VN_OWN Val vn_t12495 = rt_retain(v_3233);
VN_OWN Val vn_t12496 = rt_int((int64_t)2LL);
rt_array_get(vn_t12495, vn_t12496);
});
{ VN_OWN Val v_3237 = ({
VN_OWN Val vn_t12497 = rt_retain(g_ctor_0);
rt_array_new(vn_t12497);
});
{ VN_OWN Val v_3238 = ({
VN_OWN Val vn_t12498 = rt_retain(v_3236);
VN_OWN Val vn_t12499 = rt_retain(v_3237);
VN_OWN Val vn_t12500 = rt_retain(v_3231);
VN_OWN Val vn_t12501 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12502 = ({
VN_OWN Val vn_t12503 = rt_retain(v_3236);
rt_array_length(vn_t12503);
});
rt_call_top(fn_611_tyCloneArray, 5, (Val[]){vn_t12498, vn_t12499, vn_t12500, vn_t12501, vn_t12502});
});
{
VN_OWN Val vn_t12504 = ({
VN_OWN Val vn_t12505 = rt_retain(v_3233);
VN_OWN Val vn_t12506 = rt_int((int64_t)1LL);
rt_array_get(vn_t12505, vn_t12506);
});
VN_OWN Val vn_t12507 = rt_retain(v_3237);
vn_result = rt_tail_make(fn_532_tyConId, 2, (Val[]){vn_t12504, vn_t12507});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12508 = rt_retain(v_3234);
VN_OWN Val vn_t12509 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t12508, vn_t12509)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3239 = ({
VN_OWN Val vn_t12510 = ({
VN_OWN Val vn_t12511 = rt_retain(v_3233);
VN_OWN Val vn_t12512 = rt_int((int64_t)1LL);
rt_array_get(vn_t12511, vn_t12512);
});
VN_OWN Val vn_t12513 = rt_retain(v_3231);
rt_call_top(fn_610_tyCloneSubst, 2, (Val[]){vn_t12510, vn_t12513});
});
{ VN_OWN Val v_3240 = ({
VN_OWN Val vn_t12514 = ({
VN_OWN Val vn_t12515 = rt_retain(v_3233);
VN_OWN Val vn_t12516 = rt_int((int64_t)2LL);
rt_array_get(vn_t12515, vn_t12516);
});
VN_OWN Val vn_t12517 = rt_retain(v_3231);
rt_call_top(fn_610_tyCloneSubst, 2, (Val[]){vn_t12514, vn_t12517});
});
{
VN_OWN Val vn_t12518 = ({
VN_OWN Val vn_t12519 = rt_retain(v_3239);
VN_OWN Val vn_t12520 = rt_retain(v_3240);
rt_call_top(fn_537_tyAppId, 2, (Val[]){vn_t12519, vn_t12520});
});
vn_result = rt_tail_make(fn_585_tyNormalize, 1, (Val[]){vn_t12518});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12521 = rt_retain(v_3234);
VN_OWN Val vn_t12522 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t12521, vn_t12522)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3241 = ({
VN_OWN Val vn_t12523 = ({
VN_OWN Val vn_t12524 = rt_retain(v_3233);
VN_OWN Val vn_t12525 = rt_int((int64_t)1LL);
rt_array_get(vn_t12524, vn_t12525);
});
VN_OWN Val vn_t12526 = rt_retain(v_3231);
rt_call_top(fn_610_tyCloneSubst, 2, (Val[]){vn_t12523, vn_t12526});
});
{ VN_OWN Val v_3242 = ({
VN_OWN Val vn_t12527 = ({
VN_OWN Val vn_t12528 = rt_retain(v_3233);
VN_OWN Val vn_t12529 = rt_int((int64_t)2LL);
rt_array_get(vn_t12528, vn_t12529);
});
VN_OWN Val vn_t12530 = rt_retain(v_3231);
rt_call_top(fn_610_tyCloneSubst, 2, (Val[]){vn_t12527, vn_t12530});
});
{ VN_OWN Val v_3243 = ({
VN_OWN Val vn_t12531 = ({
VN_OWN Val vn_t12532 = rt_retain(v_3233);
VN_OWN Val vn_t12533 = rt_int((int64_t)3LL);
rt_array_get(vn_t12532, vn_t12533);
});
VN_OWN Val vn_t12534 = rt_retain(v_3231);
rt_call_top(fn_616_tyCloneSubstRow, 2, (Val[]){vn_t12531, vn_t12534});
});
{ VN_OWN Val v_3244 = ({
VN_OWN Val vn_t12535 = rt_retain(v_3233);
VN_OWN Val vn_t12536 = rt_int((int64_t)5LL);
rt_array_get(vn_t12535, vn_t12536);
});
{ VN_OWN Val v_3245 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12537 = rt_retain(v_3244);
VN_OWN Val vn_t12538 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t12537, vn_t12538)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12539 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12540 = rt_int((int64_t)1LL);
rt_sub(vn_t12539, vn_t12540);
})) : (({
VN_OWN Val v_3246 = ({
VN_OWN Val vn_t12541 = rt_retain(v_3244);
rt_str_from_int(vn_t12541);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12542 = rt_retain(v_3231);
VN_OWN Val vn_t12543 = rt_retain(v_3246);
rt_retain(vn_bool(rt_map_has(vn_t12542, vn_t12543)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12544 = rt_retain(v_3231);
VN_OWN Val vn_t12545 = rt_retain(v_3246);
VN_OWN Val vn_t12546 = rt_int((int64_t)0LL);
rt_map_get(vn_t12544, vn_t12545, vn_t12546);
})) : (rt_retain(v_3244));
});
}));
});
{
VN_OWN Val vn_t12547 = rt_retain(v_3241);
VN_OWN Val vn_t12548 = rt_retain(v_3243);
VN_OWN Val vn_t12549 = rt_retain(v_3242);
VN_OWN Val vn_t12550 = ({
VN_OWN Val vn_t12551 = rt_retain(v_3233);
VN_OWN Val vn_t12552 = rt_int((int64_t)4LL);
rt_array_get(vn_t12551, vn_t12552);
});
VN_OWN Val vn_t12553 = rt_retain(v_3245);
vn_result = rt_tail_make(fn_535_tyMakePiEff, 5, (Val[]){vn_t12547, vn_t12548, vn_t12549, vn_t12550, vn_t12553});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12554 = rt_retain(v_3234);
VN_OWN Val vn_t12555 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t12554, vn_t12555)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3247 = ({
VN_OWN Val vn_t12556 = rt_retain(v_3233);
VN_OWN Val vn_t12557 = rt_int((int64_t)2LL);
rt_array_get(vn_t12556, vn_t12557);
});
{ VN_OWN Val v_3248 = ({
VN_OWN Val vn_t12558 = rt_retain(g_ctor_0);
rt_array_new(vn_t12558);
});
{ VN_OWN Val v_3249 = ({
VN_OWN Val vn_t12559 = rt_retain(v_3247);
VN_OWN Val vn_t12560 = rt_retain(v_3248);
VN_OWN Val vn_t12561 = rt_retain(v_3231);
VN_OWN Val vn_t12562 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12563 = ({
VN_OWN Val vn_t12564 = rt_retain(v_3247);
rt_array_length(vn_t12564);
});
rt_call_top(fn_611_tyCloneArray, 5, (Val[]){vn_t12559, vn_t12560, vn_t12561, vn_t12562, vn_t12563});
});
{
VN_OWN Val vn_t12565 = ({
VN_OWN Val vn_t12566 = rt_retain(v_3233);
VN_OWN Val vn_t12567 = rt_int((int64_t)1LL);
rt_array_get(vn_t12566, vn_t12567);
});
VN_OWN Val vn_t12568 = rt_retain(v_3248);
vn_result = rt_tail_make(fn_536_tyTermConId, 2, (Val[]){vn_t12565, vn_t12568});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12569 = rt_retain(v_3234);
VN_OWN Val vn_t12570 = rt_retain(g_ctor_70);
rt_retain(vn_bool(rt_eq(vn_t12569, vn_t12570)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12571 = rt_retain(v_3232);
VN_OWN Val vn_t12572 = rt_retain(v_3231);
vn_result = rt_tail_make(fn_616_tyCloneSubstRow, 2, (Val[]){vn_t12571, vn_t12572});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12573 = rt_retain(v_3234);
VN_OWN Val vn_t12574 = rt_retain(g_ctor_66);
rt_retain(vn_bool(rt_eq(vn_t12573, vn_t12574)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3250 = ({
VN_OWN Val vn_t12575 = rt_retain(v_3233);
VN_OWN Val vn_t12576 = rt_int((int64_t)1LL);
rt_array_get(vn_t12575, vn_t12576);
});
{ VN_OWN Val v_3251 = ({
VN_OWN Val vn_t12577 = rt_retain(g_ctor_0);
rt_array_new(vn_t12577);
});
{ VN_OWN Val v_3252 = ({
VN_OWN Val vn_t12578 = rt_retain(v_3250);
VN_OWN Val vn_t12579 = rt_retain(v_3251);
VN_OWN Val vn_t12580 = rt_retain(v_3231);
VN_OWN Val vn_t12581 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12582 = ({
VN_OWN Val vn_t12583 = rt_retain(v_3250);
rt_array_length(vn_t12583);
});
rt_call_top(fn_611_tyCloneArray, 5, (Val[]){vn_t12578, vn_t12579, vn_t12580, vn_t12581, vn_t12582});
});
{
VN_OWN Val vn_t12584 = rt_retain(v_3251);
vn_result = rt_tail_make(fn_538_tyTupleId, 1, (Val[]){vn_t12584});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12585 = rt_retain(v_3234);
VN_OWN Val vn_t12586 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t12585, vn_t12586)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3253 = ({
VN_OWN Val vn_t12587 = rt_retain(v_3233);
VN_OWN Val vn_t12588 = rt_int((int64_t)1LL);
rt_array_get(vn_t12587, vn_t12588);
});
{ VN_OWN Val v_3254 = ({
VN_OWN Val vn_t12589 = rt_retain(v_3253);
rt_map_keys(vn_t12589);
});
{ VN_OWN Val v_3255 = ({
VN_OWN Val vn_t12590 = rt_retain(g_ctor_0);
rt_map_new(vn_t12590);
});
{ VN_OWN Val v_3256 = ({
VN_OWN Val vn_t12591 = rt_retain(v_3254);
VN_OWN Val vn_t12592 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12593 = ({
VN_OWN Val vn_t12594 = rt_retain(v_3254);
rt_array_length(vn_t12594);
});
VN_OWN Val vn_t12595 = rt_retain(v_3253);
VN_OWN Val vn_t12596 = rt_retain(v_3255);
VN_OWN Val vn_t12597 = rt_retain(v_3231);
rt_call_top(fn_612_tyCloneRecordFields, 6, (Val[]){vn_t12591, vn_t12592, vn_t12593, vn_t12595, vn_t12596, vn_t12597});
});
{
VN_OWN Val vn_t12598 = rt_retain(v_3255);
VN_OWN Val vn_t12599 = ({
VN_OWN Val vn_t12600 = rt_retain(v_3233);
VN_OWN Val vn_t12601 = rt_int((int64_t)2LL);
rt_array_get(vn_t12600, vn_t12601);
});
vn_result = rt_tail_make(fn_539_tyRecordId, 2, (Val[]){vn_t12598, vn_t12599});
}
goto vn_loop_done;

}

}

}

}

} else {
vn_result = rt_retain(v_3232);
goto vn_loop_done;

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}

}

}
if (!vn_t12480) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_611_tyCloneArray(Val *env, Val *args) {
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
VN_OWN Val vn_t12602 = rt_retain(args[0]);
VN_OWN Val vn_t12603 = rt_retain(args[1]);
VN_OWN Val vn_t12604 = rt_retain(args[2]);
VN_OWN Val vn_t12605 = rt_retain(args[3]);
VN_OWN Val vn_t12606 = rt_retain(args[4]);
int vn_t12607 = 0;
if (!vn_t12607) {
VN_OWN Val v_3257 = rt_retain(vn_t12602);
VN_OWN Val v_3258 = rt_retain(vn_t12603);
VN_OWN Val v_3259 = rt_retain(vn_t12604);
VN_OWN Val v_3260 = rt_retain(vn_t12605);
VN_OWN Val v_3261 = rt_retain(vn_t12606);
vn_t12607 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12608 = rt_retain(v_3260);
VN_OWN Val vn_t12609 = rt_retain(v_3261);
rt_retain(vn_bool(rt_ge(vn_t12608, vn_t12609)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3262 = ({
VN_OWN Val vn_t12610 = rt_retain(v_3258);
VN_OWN Val vn_t12611 = ({
VN_OWN Val vn_t12612 = ({
VN_OWN Val vn_t12613 = rt_retain(v_3257);
VN_OWN Val vn_t12614 = rt_retain(v_3260);
rt_array_get(vn_t12613, vn_t12614);
});
VN_OWN Val vn_t12615 = rt_retain(v_3259);
rt_call_top(fn_610_tyCloneSubst, 2, (Val[]){vn_t12612, vn_t12615});
});
(rt_array_push(vn_t12610, vn_t12611), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3257);
Val vn_ta_1 = rt_retain(v_3258);
Val vn_ta_2 = rt_retain(v_3259);
Val vn_ta_3 = ({
VN_OWN Val vn_t12616 = rt_retain(v_3260);
VN_OWN Val vn_t12617 = rt_int((int64_t)1LL);
rt_add(vn_t12616, vn_t12617);
});
Val vn_ta_4 = rt_retain(v_3261);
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
if (!vn_t12607) rt_match_fail();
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
Val fn_612_tyCloneRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t12618 = rt_retain(args[0]);
VN_OWN Val vn_t12619 = rt_retain(args[1]);
VN_OWN Val vn_t12620 = rt_retain(args[2]);
VN_OWN Val vn_t12621 = rt_retain(args[3]);
VN_OWN Val vn_t12622 = rt_retain(args[4]);
VN_OWN Val vn_t12623 = rt_retain(args[5]);
int vn_t12624 = 0;
if (!vn_t12624) {
VN_OWN Val v_3263 = rt_retain(vn_t12618);
VN_OWN Val v_3264 = rt_retain(vn_t12619);
VN_OWN Val v_3265 = rt_retain(vn_t12620);
VN_OWN Val v_3266 = rt_retain(vn_t12621);
VN_OWN Val v_3267 = rt_retain(vn_t12622);
VN_OWN Val v_3268 = rt_retain(vn_t12623);
vn_t12624 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12625 = rt_retain(v_3264);
VN_OWN Val vn_t12626 = rt_retain(v_3265);
rt_retain(vn_bool(rt_ge(vn_t12625, vn_t12626)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3269 = ({
VN_OWN Val vn_t12627 = rt_retain(v_3263);
VN_OWN Val vn_t12628 = rt_retain(v_3264);
rt_array_get(vn_t12627, vn_t12628);
});
{ VN_OWN Val v_3270 = ({
VN_OWN Val vn_t12629 = rt_retain(v_3267);
VN_OWN Val vn_t12630 = rt_retain(v_3269);
VN_OWN Val vn_t12631 = ({
VN_OWN Val vn_t12632 = ({
VN_OWN Val vn_t12633 = rt_retain(v_3266);
VN_OWN Val vn_t12634 = rt_retain(v_3269);
VN_OWN Val vn_t12635 = rt_int((int64_t)0LL);
rt_map_get(vn_t12633, vn_t12634, vn_t12635);
});
VN_OWN Val vn_t12636 = rt_retain(v_3268);
rt_call_top(fn_610_tyCloneSubst, 2, (Val[]){vn_t12632, vn_t12636});
});
(rt_map_set(vn_t12629, vn_t12630, vn_t12631), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3263);
Val vn_ta_1 = ({
VN_OWN Val vn_t12637 = rt_retain(v_3264);
VN_OWN Val vn_t12638 = rt_int((int64_t)1LL);
rt_add(vn_t12637, vn_t12638);
});
Val vn_ta_2 = rt_retain(v_3265);
Val vn_ta_3 = rt_retain(v_3266);
Val vn_ta_4 = rt_retain(v_3267);
Val vn_ta_5 = rt_retain(v_3268);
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
if (!vn_t12624) rt_match_fail();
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
Val fn_613_tyVarFlag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12639 = rt_retain(args[0]);
int vn_t12640 = 0;
if (!vn_t12640) {
VN_OWN Val v_3271 = rt_retain(vn_t12639);
vn_t12640 = 1;
{
{ VN_OWN Val v_3272 = ({
VN_OWN Val vn_t12641 = ({
VN_OWN Val vn_t12642 = rt_retain(v_3271);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t12642});
});
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t12641});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12643 = ({
VN_OWN Val vn_t12645 = rt_retain(v_3272);
rt_array_length(vn_t12645);
});
VN_OWN Val vn_t12644 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_gt(vn_t12643, vn_t12644)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12646 = rt_retain(v_3272);
VN_OWN Val vn_t12647 = rt_int((int64_t)2LL);
rt_array_get(vn_t12646, vn_t12647);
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
if (!vn_t12640) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_614_tyCloneFresh(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12648 = rt_retain(args[0]);
int vn_t12649 = 0;
if (!vn_t12649) {
VN_OWN Val v_3273 = rt_retain(vn_t12648);
vn_t12649 = 1;
{
{ VN_OWN Val v_3274 = ({
VN_OWN Val vn_t12650 = rt_retain(g_ctor_0);
rt_array_new(vn_t12650);
});
{ VN_OWN Val v_3275 = ({
VN_OWN Val vn_t12651 = rt_retain(g_ctor_0);
rt_map_new(vn_t12651);
});
{ VN_OWN Val v_3276 = ({
VN_OWN Val vn_t12652 = rt_retain(v_3273);
VN_OWN Val vn_t12653 = rt_retain(v_3274);
VN_OWN Val vn_t12654 = rt_retain(v_3275);
rt_call_top(fn_601_tyFreeVars, 3, (Val[]){vn_t12652, vn_t12653, vn_t12654});
});
{ VN_OWN Val v_3277 = ({
VN_OWN Val vn_t12655 = rt_retain(g_ctor_0);
rt_map_new(vn_t12655);
});
{ VN_OWN Val v_3278 = ({
VN_OWN Val vn_t12656 = rt_retain(v_3274);
VN_OWN Val vn_t12657 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12658 = ({
VN_OWN Val vn_t12659 = rt_retain(v_3274);
rt_array_length(vn_t12659);
});
VN_OWN Val vn_t12660 = rt_retain(v_3277);
rt_call_top(fn_615_tyCloneFreshVars, 4, (Val[]){vn_t12656, vn_t12657, vn_t12658, vn_t12660});
});
{
VN_OWN Val vn_t12661 = rt_retain(v_3273);
VN_OWN Val vn_t12662 = rt_retain(v_3277);
vn_result = rt_tail_make(fn_610_tyCloneSubst, 2, (Val[]){vn_t12661, vn_t12662});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t12649) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_615_tyCloneFreshVars(Val *env, Val *args) {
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
VN_OWN Val vn_t12663 = rt_retain(args[0]);
VN_OWN Val vn_t12664 = rt_retain(args[1]);
VN_OWN Val vn_t12665 = rt_retain(args[2]);
VN_OWN Val vn_t12666 = rt_retain(args[3]);
int vn_t12667 = 0;
if (!vn_t12667) {
VN_OWN Val v_3279 = rt_retain(vn_t12663);
VN_OWN Val v_3280 = rt_retain(vn_t12664);
VN_OWN Val v_3281 = rt_retain(vn_t12665);
VN_OWN Val v_3282 = rt_retain(vn_t12666);
vn_t12667 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12668 = rt_retain(v_3280);
VN_OWN Val vn_t12669 = rt_retain(v_3281);
rt_retain(vn_bool(rt_ge(vn_t12668, vn_t12669)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3283 = ({
VN_OWN Val vn_t12670 = ({
VN_OWN Val vn_t12671 = rt_retain(v_3279);
VN_OWN Val vn_t12672 = rt_retain(v_3280);
rt_array_get(vn_t12671, vn_t12672);
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t12670});
});
{ VN_OWN Val v_3284 = ({
VN_OWN Val vn_t12673 = rt_retain(v_3283);
rt_call_top(fn_613_tyVarFlag, 1, (Val[]){vn_t12673});
});
{ VN_OWN Val v_3285 = ({
VN_OWN Val vn_t12674 = rt_retain(v_3284);
rt_call_top(fn_530_tyFreshVarFlag, 1, (Val[]){vn_t12674});
});
{ VN_OWN Val v_3286 = ({
VN_OWN Val vn_t12675 = rt_retain(v_3282);
VN_OWN Val vn_t12676 = ({
VN_OWN Val vn_t12677 = rt_retain(v_3283);
rt_str_from_int(vn_t12677);
});
VN_OWN Val vn_t12678 = rt_retain(v_3285);
(rt_map_set(vn_t12675, vn_t12676, vn_t12678), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3279);
Val vn_ta_1 = ({
VN_OWN Val vn_t12679 = rt_retain(v_3280);
VN_OWN Val vn_t12680 = rt_int((int64_t)1LL);
rt_add(vn_t12679, vn_t12680);
});
Val vn_ta_2 = rt_retain(v_3281);
Val vn_ta_3 = rt_retain(v_3282);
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
if (!vn_t12667) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_616_tyCloneSubstRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12681 = rt_retain(args[0]);
VN_OWN Val vn_t12682 = rt_retain(args[1]);
int vn_t12683 = 0;
if (!vn_t12683) {
VN_OWN Val v_3287 = rt_retain(vn_t12681);
VN_OWN Val v_3288 = rt_retain(vn_t12682);
vn_t12683 = 1;
{
{ VN_OWN Val v_3289 = ({
VN_OWN Val vn_t12684 = rt_retain(v_3287);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t12684});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12685 = ({
VN_OWN Val vn_t12687 = rt_retain(v_3289);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t12687});
});
VN_OWN Val vn_t12686 = rt_retain(g_ctor_70);
rt_retain(vn_bool(rt_eq(vn_t12685, vn_t12686)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3290 = ({
VN_OWN Val vn_t12688 = rt_retain(v_3289);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t12688});
});
{ VN_OWN Val v_3291 = ({
VN_OWN Val vn_t12689 = rt_retain(v_3290);
VN_OWN Val vn_t12690 = rt_int((int64_t)1LL);
rt_array_get(vn_t12689, vn_t12690);
});
{ VN_OWN Val v_3292 = ({
VN_OWN Val vn_t12691 = rt_retain(v_3291);
rt_map_keys(vn_t12691);
});
{ VN_OWN Val v_3293 = ({
VN_OWN Val vn_t12692 = rt_retain(g_ctor_0);
rt_map_new(vn_t12692);
});
{ VN_OWN Val v_3294 = ({
VN_OWN Val vn_t12693 = rt_retain(v_3292);
VN_OWN Val vn_t12694 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12695 = ({
VN_OWN Val vn_t12696 = rt_retain(v_3292);
rt_array_length(vn_t12696);
});
VN_OWN Val vn_t12697 = rt_retain(v_3293);
rt_call_top(fn_617_tyCopyRowLabels, 4, (Val[]){vn_t12693, vn_t12694, vn_t12695, vn_t12697});
});
{ VN_OWN Val v_3295 = ({
VN_OWN Val vn_t12698 = rt_retain(v_3290);
VN_OWN Val vn_t12699 = rt_int((int64_t)2LL);
rt_array_get(vn_t12698, vn_t12699);
});
{ VN_OWN Val v_3296 = ({
VN_OWN Val vn_t12700 = rt_retain(g_ctor_0);
rt_array_new(vn_t12700);
});
{ VN_OWN Val v_3297 = ({
VN_OWN Val vn_t12701 = rt_retain(v_3295);
VN_OWN Val vn_t12702 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12703 = ({
VN_OWN Val vn_t12704 = rt_retain(v_3295);
rt_array_length(vn_t12704);
});
VN_OWN Val vn_t12705 = rt_retain(v_3296);
VN_OWN Val vn_t12706 = rt_retain(v_3288);
rt_call_top(fn_618_tyCloneRowTails, 5, (Val[]){vn_t12701, vn_t12702, vn_t12703, vn_t12705, vn_t12706});
});
{
VN_OWN Val vn_t12707 = rt_retain(v_3293);
VN_OWN Val vn_t12708 = rt_retain(v_3296);
vn_result = rt_tail_make(fn_540_tyRowId, 2, (Val[]){vn_t12707, vn_t12708});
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

} else {
{
VN_OWN Val vn_t12709 = rt_retain(v_3289);
VN_OWN Val vn_t12710 = rt_retain(v_3288);
vn_result = rt_tail_make(fn_610_tyCloneSubst, 2, (Val[]){vn_t12709, vn_t12710});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t12683) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_617_tyCopyRowLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t12711 = rt_retain(args[0]);
VN_OWN Val vn_t12712 = rt_retain(args[1]);
VN_OWN Val vn_t12713 = rt_retain(args[2]);
VN_OWN Val vn_t12714 = rt_retain(args[3]);
int vn_t12715 = 0;
if (!vn_t12715) {
VN_OWN Val v_3298 = rt_retain(vn_t12711);
VN_OWN Val v_3299 = rt_retain(vn_t12712);
VN_OWN Val v_3300 = rt_retain(vn_t12713);
VN_OWN Val v_3301 = rt_retain(vn_t12714);
vn_t12715 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12716 = rt_retain(v_3299);
VN_OWN Val vn_t12717 = rt_retain(v_3300);
rt_retain(vn_bool(rt_ge(vn_t12716, vn_t12717)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3302 = ({
VN_OWN Val vn_t12718 = rt_retain(v_3301);
VN_OWN Val vn_t12719 = ({
VN_OWN Val vn_t12720 = rt_retain(v_3298);
VN_OWN Val vn_t12721 = rt_retain(v_3299);
rt_array_get(vn_t12720, vn_t12721);
});
VN_OWN Val vn_t12722 = rt_int((int64_t)1LL);
(rt_map_set(vn_t12718, vn_t12719, vn_t12722), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3298);
Val vn_ta_1 = ({
VN_OWN Val vn_t12723 = rt_retain(v_3299);
VN_OWN Val vn_t12724 = rt_int((int64_t)1LL);
rt_add(vn_t12723, vn_t12724);
});
Val vn_ta_2 = rt_retain(v_3300);
Val vn_ta_3 = rt_retain(v_3301);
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
if (!vn_t12715) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_618_tyCloneRowTails(Val *env, Val *args) {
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
VN_OWN Val vn_t12725 = rt_retain(args[0]);
VN_OWN Val vn_t12726 = rt_retain(args[1]);
VN_OWN Val vn_t12727 = rt_retain(args[2]);
VN_OWN Val vn_t12728 = rt_retain(args[3]);
VN_OWN Val vn_t12729 = rt_retain(args[4]);
int vn_t12730 = 0;
if (!vn_t12730) {
VN_OWN Val v_3303 = rt_retain(vn_t12725);
VN_OWN Val v_3304 = rt_retain(vn_t12726);
VN_OWN Val v_3305 = rt_retain(vn_t12727);
VN_OWN Val v_3306 = rt_retain(vn_t12728);
VN_OWN Val v_3307 = rt_retain(vn_t12729);
vn_t12730 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12731 = rt_retain(v_3304);
VN_OWN Val vn_t12732 = rt_retain(v_3305);
rt_retain(vn_bool(rt_ge(vn_t12731, vn_t12732)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3308 = ({
VN_OWN Val vn_t12733 = rt_retain(v_3303);
VN_OWN Val vn_t12734 = rt_retain(v_3304);
rt_array_get(vn_t12733, vn_t12734);
});
{ VN_OWN Val v_3309 = ({
VN_OWN Val vn_t12735 = rt_retain(v_3308);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t12735});
});
{ VN_OWN Val v_3310 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12736 = ({
VN_OWN Val vn_t12738 = rt_retain(v_3309);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t12738});
});
VN_OWN Val vn_t12737 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t12736, vn_t12737)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3311 = ({
VN_OWN Val vn_t12739 = rt_retain(v_3309);
rt_str_from_int(vn_t12739);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12740 = rt_retain(v_3307);
VN_OWN Val vn_t12741 = rt_retain(v_3311);
rt_retain(vn_bool(rt_map_has(vn_t12740, vn_t12741)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12742 = rt_retain(v_3306);
VN_OWN Val vn_t12743 = ({
VN_OWN Val vn_t12744 = rt_retain(v_3307);
VN_OWN Val vn_t12745 = rt_retain(v_3311);
VN_OWN Val vn_t12746 = rt_int((int64_t)0LL);
rt_map_get(vn_t12744, vn_t12745, vn_t12746);
});
(rt_array_push(vn_t12742, vn_t12743), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t12747 = rt_retain(v_3306);
VN_OWN Val vn_t12748 = rt_retain(v_3309);
(rt_array_push(vn_t12747, vn_t12748), rt_retain(g_ctor_0));
}));
});
})) : (({
VN_OWN Val vn_t12749 = rt_retain(v_3306);
VN_OWN Val vn_t12750 = rt_retain(v_3309);
(rt_array_push(vn_t12749, vn_t12750), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_3303);
Val vn_ta_1 = ({
VN_OWN Val vn_t12751 = rt_retain(v_3304);
VN_OWN Val vn_t12752 = rt_int((int64_t)1LL);
rt_add(vn_t12751, vn_t12752);
});
Val vn_ta_2 = rt_retain(v_3305);
Val vn_ta_3 = rt_retain(v_3306);
Val vn_ta_4 = rt_retain(v_3307);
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
if (!vn_t12730) rt_match_fail();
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
Val fn_619_tyInstantiate(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12753 = rt_retain(args[0]);
VN_OWN Val vn_t12754 = rt_retain(args[1]);
int vn_t12755 = 0;
if (!vn_t12755) {
VN_OWN Val v_3312 = rt_retain(vn_t12753);
VN_OWN Val v_3313 = rt_retain(vn_t12754);
vn_t12755 = 1;
{
{ VN_OWN Val v_3314 = ({
VN_OWN Val vn_t12756 = rt_retain(v_3312);
rt_retain(rt_rec_get(vn_t12756, 173));
});
{ VN_OWN Val v_3315 = ({
VN_OWN Val vn_t12757 = rt_retain(g_ctor_0);
rt_map_new(vn_t12757);
});
{ VN_OWN Val v_3316 = ({
VN_OWN Val vn_t12758 = rt_retain(v_3314);
VN_OWN Val vn_t12759 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12760 = ({
VN_OWN Val vn_t12761 = rt_retain(v_3314);
rt_array_length(vn_t12761);
});
VN_OWN Val vn_t12762 = rt_retain(v_3313);
VN_OWN Val vn_t12763 = rt_retain(v_3315);
rt_call_top(fn_620_tyInstantiateVars, 5, (Val[]){vn_t12758, vn_t12759, vn_t12760, vn_t12762, vn_t12763});
});
{
VN_OWN Val vn_t12764 = ({
VN_OWN Val vn_t12765 = rt_retain(v_3312);
rt_retain(rt_rec_get(vn_t12765, 174));
});
VN_OWN Val vn_t12766 = rt_retain(v_3315);
vn_result = rt_tail_make(fn_610_tyCloneSubst, 2, (Val[]){vn_t12764, vn_t12766});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t12755) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_620_tyInstantiateVars(Val *env, Val *args) {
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
VN_OWN Val vn_t12767 = rt_retain(args[0]);
VN_OWN Val vn_t12768 = rt_retain(args[1]);
VN_OWN Val vn_t12769 = rt_retain(args[2]);
VN_OWN Val vn_t12770 = rt_retain(args[3]);
VN_OWN Val vn_t12771 = rt_retain(args[4]);
int vn_t12772 = 0;
if (!vn_t12772) {
VN_OWN Val v_3317 = rt_retain(vn_t12767);
VN_OWN Val v_3318 = rt_retain(vn_t12768);
VN_OWN Val v_3319 = rt_retain(vn_t12769);
VN_OWN Val v_3320 = rt_retain(vn_t12770);
VN_OWN Val v_3321 = rt_retain(vn_t12771);
vn_t12772 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12773 = rt_retain(v_3318);
VN_OWN Val vn_t12774 = rt_retain(v_3319);
rt_retain(vn_bool(rt_ge(vn_t12773, vn_t12774)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3322 = ({
VN_OWN Val vn_t12775 = rt_retain(v_3317);
VN_OWN Val vn_t12776 = rt_retain(v_3318);
rt_array_get(vn_t12775, vn_t12776);
});
{ VN_OWN Val v_3323 = ({
VN_OWN Val vn_t12777 = rt_retain(v_3322);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t12777});
});
{ VN_OWN Val v_3324 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12778 = ({
VN_OWN Val vn_t12780 = rt_retain(v_3323);
rt_array_length(vn_t12780);
});
VN_OWN Val vn_t12779 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_gt(vn_t12778, vn_t12779)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12781 = rt_retain(v_3323);
VN_OWN Val vn_t12782 = rt_int((int64_t)2LL);
rt_array_get(vn_t12781, vn_t12782);
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3325 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12783 = rt_retain(v_3320);
VN_OWN Val vn_t12784 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12783, vn_t12784)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12785 = rt_retain(v_3324);
VN_OWN Val vn_t12786 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t12785, vn_t12786)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12787 = ({
VN_OWN Val vn_t12788 = rt_str_new("a", 1);
VN_OWN Val vn_t12789 = ({
VN_OWN Val vn_t12790 = rt_retain(v_3318);
rt_str_from_int(vn_t12790);
});
rt_str_concat(vn_t12788, vn_t12789);
});
rt_call_top(fn_531_tyFreshRigid, 1, (Val[]){vn_t12787});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12791 = rt_retain(v_3324);
VN_OWN Val vn_t12792 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12791, vn_t12792)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12793 = rt_int((int64_t)1LL);
rt_call_top(fn_530_tyFreshVarFlag, 1, (Val[]){vn_t12793});
})) : (({
VN_OWN Val vn_t12794 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t12794});
}));
}));
});
{ VN_OWN Val v_3326 = ({
VN_OWN Val vn_t12795 = rt_retain(v_3321);
VN_OWN Val vn_t12796 = ({
VN_OWN Val vn_t12797 = rt_retain(v_3322);
rt_str_from_int(vn_t12797);
});
VN_OWN Val vn_t12798 = rt_retain(v_3325);
(rt_map_set(vn_t12795, vn_t12796, vn_t12798), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3317);
Val vn_ta_1 = ({
VN_OWN Val vn_t12799 = rt_retain(v_3318);
VN_OWN Val vn_t12800 = rt_int((int64_t)1LL);
rt_add(vn_t12799, vn_t12800);
});
Val vn_ta_2 = rt_retain(v_3319);
Val vn_ta_3 = rt_retain(v_3320);
Val vn_ta_4 = rt_retain(v_3321);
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
if (!vn_t12772) rt_match_fail();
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
Val fn_621_schemeBoxSet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12801 = rt_retain(args[0]);
VN_OWN Val vn_t12802 = rt_retain(args[1]);
int vn_t12803 = 0;
if (!vn_t12803) {
VN_OWN Val v_3327 = rt_retain(vn_t12801);
VN_OWN Val v_3328 = rt_retain(vn_t12802);
vn_t12803 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12804 = ({
VN_OWN Val vn_t12806 = rt_retain(v_3327);
rt_array_length(vn_t12806);
});
VN_OWN Val vn_t12805 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t12804, vn_t12805)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12807 = rt_retain(v_3327);
VN_OWN Val vn_t12808 = rt_retain(v_3328);
(rt_array_push(vn_t12807, vn_t12808), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t12809 = rt_retain(v_3327);
VN_OWN Val vn_t12810 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12811 = rt_retain(v_3328);
(rt_array_set(vn_t12809, vn_t12810, vn_t12811), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}
if (!vn_t12803) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_622_schemeBoxGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12812 = rt_retain(args[0]);
int vn_t12813 = 0;
if (!vn_t12813) {
VN_OWN Val v_3329 = rt_retain(vn_t12812);
vn_t12813 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12814 = ({
VN_OWN Val vn_t12816 = rt_retain(v_3329);
rt_array_length(vn_t12816);
});
VN_OWN Val vn_t12815 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t12814, vn_t12815)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12817 = ({
VN_OWN Val vn_t12818 = rt_retain(g_ctor_0);
rt_array_new(vn_t12818);
});
VN_OWN Val vn_t12819 = ({
VN_OWN Val vn_t12820 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t12820});
});
vn_result = rt_tail_make(fn_600_makeScheme, 2, (Val[]){vn_t12817, vn_t12819});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t12821 = rt_retain(v_3329);
VN_OWN Val vn_t12822 = rt_int((int64_t)0LL);
rt_array_get(vn_t12821, vn_t12822);
});
goto vn_loop_done;

}
}

}

}
if (!vn_t12813) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_623_schemeBoxHas(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12823 = rt_retain(args[0]);
int vn_t12824 = 0;
if (!vn_t12824) {
VN_OWN Val v_3330 = rt_retain(vn_t12823);
vn_t12824 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12825 = ({
VN_OWN Val vn_t12827 = rt_retain(v_3330);
rt_array_length(vn_t12827);
});
VN_OWN Val vn_t12826 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t12825, vn_t12826)));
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
if (!vn_t12824) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_624_anyScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12828 = rt_retain(args[0]);
int vn_t12829 = 0;
if (!vn_t12829) {
if (rt_is_adt(vn_t12828) && rt_adt_tag(vn_t12828) == 0) {
vn_t12829 = 1;
{
{
VN_OWN Val vn_t12830 = ({
VN_OWN Val vn_t12831 = rt_retain(g_ctor_0);
rt_array_new(vn_t12831);
});
VN_OWN Val vn_t12832 = ({
VN_OWN Val vn_t12833 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t12833});
});
vn_result = rt_tail_make(fn_600_makeScheme, 2, (Val[]){vn_t12830, vn_t12832});
}
goto vn_loop_done;

}


}
}
if (!vn_t12829) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_625_makeEffFrame(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12834 = rt_retain(args[0]);
int vn_t12835 = 0;
if (!vn_t12835) {
if (rt_is_adt(vn_t12834) && rt_adt_tag(vn_t12834) == 0) {
vn_t12835 = 1;
{
vn_result = ({
VN_OWN Val vn_t12836 = ({
VN_OWN Val vn_t12837 = rt_retain(g_ctor_0);
rt_map_new(vn_t12837);
});
VN_OWN Val vn_t12838 = ({
VN_OWN Val vn_t12839 = rt_retain(g_ctor_0);
rt_array_new(vn_t12839);
});
rt_alloc_rec(2, (const uint32_t[]){179, 180}, (const Val[]){vn_t12836, vn_t12838});
});
goto vn_loop_done;

}


}
}
if (!vn_t12835) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_626_effPush(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12840 = rt_retain(args[0]);
int vn_t12841 = 0;
if (!vn_t12841) {
if (rt_is_adt(vn_t12840) && rt_adt_tag(vn_t12840) == 0) {
vn_t12841 = 1;
{
{ VN_OWN Val v_3331 = ({
VN_OWN Val vn_t12842 = rt_retain(g_ctor_0);
rt_call_top(fn_625_makeEffFrame, 1, (Val[]){vn_t12842});
});
{ VN_OWN Val v_3332 = ({
VN_OWN Val vn_t12843 = get_28_gEffTopBox();
VN_OWN Val vn_t12844 = rt_int((int64_t)0LL);
rt_array_get(vn_t12843, vn_t12844);
});
{ VN_OWN Val v_3333 = ({
VN_OWN Val vn_t12845 = get_27_gEffStack();
VN_OWN Val vn_t12846 = rt_retain(v_3332);
VN_OWN Val vn_t12847 = rt_retain(v_3331);
rt_call_top(fn_111_arrayEnsureSet, 3, (Val[]){vn_t12845, vn_t12846, vn_t12847});
});
{ VN_OWN Val v_3334 = ({
VN_OWN Val vn_t12848 = get_28_gEffTopBox();
VN_OWN Val vn_t12849 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12850 = ({
VN_OWN Val vn_t12851 = rt_retain(v_3332);
VN_OWN Val vn_t12852 = rt_int((int64_t)1LL);
rt_add(vn_t12851, vn_t12852);
});
(rt_array_set(vn_t12848, vn_t12849, vn_t12850), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3331);
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t12841) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_627_effPop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12853 = rt_retain(args[0]);
int vn_t12854 = 0;
if (!vn_t12854) {
if (rt_is_adt(vn_t12853) && rt_adt_tag(vn_t12853) == 0) {
vn_t12854 = 1;
{
{ VN_OWN Val v_3335 = ({
VN_OWN Val vn_t12855 = get_28_gEffTopBox();
VN_OWN Val vn_t12856 = rt_int((int64_t)0LL);
rt_array_get(vn_t12855, vn_t12856);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12857 = rt_retain(v_3335);
VN_OWN Val vn_t12858 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t12857, vn_t12858)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12859 = rt_str_new("internal: effect stack underflow", 32);
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t12859});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t12860 = get_28_gEffTopBox();
VN_OWN Val vn_t12861 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12862 = ({
VN_OWN Val vn_t12863 = rt_retain(v_3335);
VN_OWN Val vn_t12864 = rt_int((int64_t)1LL);
rt_sub(vn_t12863, vn_t12864);
});
(rt_array_set(vn_t12860, vn_t12861, vn_t12862), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t12854) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_628_effCurrent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12865 = rt_retain(args[0]);
int vn_t12866 = 0;
if (!vn_t12866) {
if (rt_is_adt(vn_t12865) && rt_adt_tag(vn_t12865) == 0) {
vn_t12866 = 1;
{
{ VN_OWN Val v_3336 = ({
VN_OWN Val vn_t12867 = get_28_gEffTopBox();
VN_OWN Val vn_t12868 = rt_int((int64_t)0LL);
rt_array_get(vn_t12867, vn_t12868);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12869 = rt_retain(v_3336);
VN_OWN Val vn_t12870 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t12869, vn_t12870)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12871 = rt_str_new("internal: effect stack empty", 28);
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t12871});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t12872 = get_27_gEffStack();
VN_OWN Val vn_t12873 = ({
VN_OWN Val vn_t12874 = rt_retain(v_3336);
VN_OWN Val vn_t12875 = rt_int((int64_t)1LL);
rt_sub(vn_t12874, vn_t12875);
});
rt_array_get(vn_t12872, vn_t12873);
});
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t12866) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_629_effMergeInto(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12876 = rt_retain(args[0]);
VN_OWN Val vn_t12877 = rt_retain(args[1]);
int vn_t12878 = 0;
if (!vn_t12878) {
VN_OWN Val v_3337 = rt_retain(vn_t12876);
VN_OWN Val v_3338 = rt_retain(vn_t12877);
vn_t12878 = 1;
{
{ VN_OWN Val v_3339 = ({
VN_OWN Val vn_t12879 = ({
VN_OWN Val vn_t12880 = rt_retain(v_3338);
rt_retain(rt_rec_get(vn_t12880, 179));
});
rt_map_keys(vn_t12879);
});
{ VN_OWN Val v_3340 = ({
VN_OWN Val vn_t12881 = rt_retain(v_3339);
VN_OWN Val vn_t12882 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12883 = ({
VN_OWN Val vn_t12884 = rt_retain(v_3339);
rt_array_length(vn_t12884);
});
VN_OWN Val vn_t12885 = ({
VN_OWN Val vn_t12886 = rt_retain(v_3338);
rt_retain(rt_rec_get(vn_t12886, 179));
});
VN_OWN Val vn_t12887 = ({
VN_OWN Val vn_t12888 = rt_retain(v_3337);
rt_retain(rt_rec_get(vn_t12888, 179));
});
rt_call_top(fn_630_effMergeLabels, 5, (Val[]){vn_t12881, vn_t12882, vn_t12883, vn_t12885, vn_t12887});
});
{ VN_OWN Val v_3341 = ({
VN_OWN Val vn_t12889 = ({
VN_OWN Val vn_t12890 = rt_retain(v_3338);
rt_retain(rt_rec_get(vn_t12890, 180));
});
VN_OWN Val vn_t12891 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12892 = ({
VN_OWN Val vn_t12893 = ({
VN_OWN Val vn_t12894 = rt_retain(v_3338);
rt_retain(rt_rec_get(vn_t12894, 180));
});
rt_array_length(vn_t12893);
});
VN_OWN Val vn_t12895 = ({
VN_OWN Val vn_t12896 = rt_retain(v_3337);
rt_retain(rt_rec_get(vn_t12896, 180));
});
rt_call_top(fn_631_effMergeTails, 4, (Val[]){vn_t12889, vn_t12891, vn_t12892, vn_t12895});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t12878) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_630_effMergeLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t12897 = rt_retain(args[0]);
VN_OWN Val vn_t12898 = rt_retain(args[1]);
VN_OWN Val vn_t12899 = rt_retain(args[2]);
VN_OWN Val vn_t12900 = rt_retain(args[3]);
VN_OWN Val vn_t12901 = rt_retain(args[4]);
int vn_t12902 = 0;
if (!vn_t12902) {
VN_OWN Val v_3342 = rt_retain(vn_t12897);
VN_OWN Val v_3343 = rt_retain(vn_t12898);
VN_OWN Val v_3344 = rt_retain(vn_t12899);
VN_OWN Val v_3345 = rt_retain(vn_t12900);
VN_OWN Val v_3346 = rt_retain(vn_t12901);
vn_t12902 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12903 = rt_retain(v_3343);
VN_OWN Val vn_t12904 = rt_retain(v_3344);
rt_retain(vn_bool(rt_ge(vn_t12903, vn_t12904)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3347 = ({
VN_OWN Val vn_t12905 = rt_retain(v_3342);
VN_OWN Val vn_t12906 = rt_retain(v_3343);
rt_array_get(vn_t12905, vn_t12906);
});
{ VN_OWN Val v_3348 = ({
VN_OWN Val vn_t12907 = rt_retain(v_3346);
VN_OWN Val vn_t12908 = rt_retain(v_3347);
VN_OWN Val vn_t12909 = ({
VN_OWN Val vn_t12910 = rt_retain(v_3345);
VN_OWN Val vn_t12911 = rt_retain(v_3347);
VN_OWN Val vn_t12912 = rt_int((int64_t)0LL);
rt_map_get(vn_t12910, vn_t12911, vn_t12912);
});
(rt_map_set(vn_t12907, vn_t12908, vn_t12909), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3342);
Val vn_ta_1 = ({
VN_OWN Val vn_t12913 = rt_retain(v_3343);
VN_OWN Val vn_t12914 = rt_int((int64_t)1LL);
rt_add(vn_t12913, vn_t12914);
});
Val vn_ta_2 = rt_retain(v_3344);
Val vn_ta_3 = rt_retain(v_3345);
Val vn_ta_4 = rt_retain(v_3346);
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
if (!vn_t12902) rt_match_fail();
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
Val fn_631_effMergeTails(Val *env, Val *args) {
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
VN_OWN Val vn_t12915 = rt_retain(args[0]);
VN_OWN Val vn_t12916 = rt_retain(args[1]);
VN_OWN Val vn_t12917 = rt_retain(args[2]);
VN_OWN Val vn_t12918 = rt_retain(args[3]);
int vn_t12919 = 0;
if (!vn_t12919) {
VN_OWN Val v_3349 = rt_retain(vn_t12915);
VN_OWN Val v_3350 = rt_retain(vn_t12916);
VN_OWN Val v_3351 = rt_retain(vn_t12917);
VN_OWN Val v_3352 = rt_retain(vn_t12918);
vn_t12919 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12920 = rt_retain(v_3350);
VN_OWN Val vn_t12921 = rt_retain(v_3351);
rt_retain(vn_bool(rt_ge(vn_t12920, vn_t12921)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3353 = ({
VN_OWN Val vn_t12922 = rt_retain(v_3349);
VN_OWN Val vn_t12923 = rt_retain(v_3350);
rt_array_get(vn_t12922, vn_t12923);
});
{ VN_OWN Val v_3354 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12924 = ({
VN_OWN Val vn_t12926 = rt_retain(v_3352);
VN_OWN Val vn_t12927 = rt_retain(v_3353);
rt_call_top(fn_576_rowArrayHasId, 2, (Val[]){vn_t12926, vn_t12927});
});
VN_OWN Val vn_t12925 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12924, vn_t12925)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t12928 = rt_retain(v_3352);
VN_OWN Val vn_t12929 = rt_retain(v_3353);
(rt_array_push(vn_t12928, vn_t12929), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_3349);
Val vn_ta_1 = ({
VN_OWN Val vn_t12930 = rt_retain(v_3350);
VN_OWN Val vn_t12931 = rt_int((int64_t)1LL);
rt_add(vn_t12930, vn_t12931);
});
Val vn_ta_2 = rt_retain(v_3351);
Val vn_ta_3 = rt_retain(v_3352);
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
if (!vn_t12919) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_632_effFrameAddRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12932 = rt_retain(args[0]);
VN_OWN Val vn_t12933 = rt_retain(args[1]);
int vn_t12934 = 0;
if (!vn_t12934) {
VN_OWN Val v_3355 = rt_retain(vn_t12932);
VN_OWN Val v_3356 = rt_retain(vn_t12933);
vn_t12934 = 1;
{
{ VN_OWN Val v_3357 = ({
VN_OWN Val vn_t12935 = rt_retain(v_3356);
rt_call_top(fn_572_rowFlatten, 1, (Val[]){vn_t12935});
});
{ VN_OWN Val v_3358 = ({
VN_OWN Val vn_t12936 = ({
VN_OWN Val vn_t12937 = rt_retain(v_3357);
rt_retain(rt_rec_get(vn_t12937, 171));
});
rt_map_keys(vn_t12936);
});
{ VN_OWN Val v_3359 = ({
VN_OWN Val vn_t12938 = rt_retain(v_3358);
VN_OWN Val vn_t12939 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12940 = ({
VN_OWN Val vn_t12941 = rt_retain(v_3358);
rt_array_length(vn_t12941);
});
VN_OWN Val vn_t12942 = ({
VN_OWN Val vn_t12943 = rt_retain(v_3357);
rt_retain(rt_rec_get(vn_t12943, 171));
});
VN_OWN Val vn_t12944 = ({
VN_OWN Val vn_t12945 = rt_retain(v_3355);
rt_retain(rt_rec_get(vn_t12945, 179));
});
rt_call_top(fn_630_effMergeLabels, 5, (Val[]){vn_t12938, vn_t12939, vn_t12940, vn_t12942, vn_t12944});
});
{ VN_OWN Val v_3360 = ({
VN_OWN Val vn_t12946 = ({
VN_OWN Val vn_t12947 = rt_retain(v_3357);
rt_retain(rt_rec_get(vn_t12947, 172));
});
VN_OWN Val vn_t12948 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12949 = ({
VN_OWN Val vn_t12950 = ({
VN_OWN Val vn_t12951 = rt_retain(v_3357);
rt_retain(rt_rec_get(vn_t12951, 172));
});
rt_array_length(vn_t12950);
});
VN_OWN Val vn_t12952 = ({
VN_OWN Val vn_t12953 = rt_retain(v_3355);
rt_retain(rt_rec_get(vn_t12953, 180));
});
rt_call_top(fn_631_effMergeTails, 4, (Val[]){vn_t12946, vn_t12948, vn_t12949, vn_t12952});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t12934) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_633_effAddRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12954 = rt_retain(args[0]);
int vn_t12955 = 0;
if (!vn_t12955) {
VN_OWN Val v_3361 = rt_retain(vn_t12954);
vn_t12955 = 1;
{
{
VN_OWN Val vn_t12956 = ({
VN_OWN Val vn_t12957 = rt_retain(g_ctor_0);
rt_call_top(fn_628_effCurrent, 1, (Val[]){vn_t12957});
});
VN_OWN Val vn_t12958 = rt_retain(v_3361);
vn_result = rt_tail_make(fn_632_effFrameAddRow, 2, (Val[]){vn_t12956, vn_t12958});
}
goto vn_loop_done;

}

}
if (!vn_t12955) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_634_effAddLabel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12959 = rt_retain(args[0]);
int vn_t12960 = 0;
if (!vn_t12960) {
VN_OWN Val v_3362 = rt_retain(vn_t12959);
vn_t12960 = 1;
{
{ VN_OWN Val v_3363 = ({
VN_OWN Val vn_t12961 = rt_retain(g_ctor_0);
rt_call_top(fn_628_effCurrent, 1, (Val[]){vn_t12961});
});
vn_result = ({
VN_OWN Val vn_t12962 = ({
VN_OWN Val vn_t12963 = rt_retain(v_3363);
rt_retain(rt_rec_get(vn_t12963, 179));
});
VN_OWN Val vn_t12964 = rt_retain(v_3362);
VN_OWN Val vn_t12965 = rt_int((int64_t)1LL);
(rt_map_set(vn_t12962, vn_t12964, vn_t12965), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
if (!vn_t12960) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_635_effFrameToRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12966 = rt_retain(args[0]);
int vn_t12967 = 0;
if (!vn_t12967) {
VN_OWN Val v_3364 = rt_retain(vn_t12966);
vn_t12967 = 1;
{
{ VN_OWN Val v_3365 = ({
VN_OWN Val vn_t12968 = ({
VN_OWN Val vn_t12969 = rt_retain(v_3364);
rt_retain(rt_rec_get(vn_t12969, 179));
});
rt_call_top(fn_121_mapCopy, 1, (Val[]){vn_t12968});
});
{ VN_OWN Val v_3366 = ({
VN_OWN Val vn_t12970 = ({
VN_OWN Val vn_t12971 = rt_retain(v_3364);
rt_retain(rt_rec_get(vn_t12971, 180));
});
rt_call_top(fn_113_arrayCopy, 1, (Val[]){vn_t12970});
});
{
VN_OWN Val vn_t12972 = rt_retain(v_3365);
VN_OWN Val vn_t12973 = rt_retain(v_3366);
vn_result = rt_tail_make(fn_540_tyRowId, 2, (Val[]){vn_t12972, vn_t12973});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t12967) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_636_hasTypeInfoName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12974 = rt_retain(args[0]);
int vn_t12975 = 0;
if (!vn_t12975) {
VN_OWN Val v_3367 = rt_retain(vn_t12974);
vn_t12975 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12976 = rt_retain(v_3367);
rt_call_top(fn_450_stringContainsDot, 1, (Val[]){vn_t12976});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3368 = ({
VN_OWN Val vn_t12977 = rt_retain(v_3367);
rt_call_top(fn_451_splitDots, 1, (Val[]){vn_t12977});
});
{ VN_OWN Val v_3369 = ({
VN_OWN Val vn_t12978 = rt_retain(v_3368);
rt_array_length(vn_t12978);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12979 = rt_retain(v_3369);
VN_OWN Val vn_t12980 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_lt(vn_t12979, vn_t12980)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3370 = ({
VN_OWN Val vn_t12981 = rt_retain(v_3368);
VN_OWN Val vn_t12982 = ({
VN_OWN Val vn_t12983 = rt_retain(v_3369);
VN_OWN Val vn_t12984 = rt_int((int64_t)1LL);
rt_sub(vn_t12983, vn_t12984);
});
rt_call_top(fn_453_joinSegs, 2, (Val[]){vn_t12981, vn_t12982});
});
{ VN_OWN Val v_3371 = ({
VN_OWN Val vn_t12985 = rt_retain(v_3368);
VN_OWN Val vn_t12986 = ({
VN_OWN Val vn_t12987 = rt_retain(v_3369);
VN_OWN Val vn_t12988 = rt_int((int64_t)1LL);
rt_sub(vn_t12987, vn_t12988);
});
rt_array_get(vn_t12985, vn_t12986);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12989 = ({
VN_OWN Val vn_t12990 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t12990});
});
VN_OWN Val vn_t12991 = rt_retain(v_3370);
rt_retain(vn_bool(rt_map_has(vn_t12989, vn_t12991)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3372 = ({
VN_OWN Val vn_t12992 = ({
VN_OWN Val vn_t12993 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t12993});
});
VN_OWN Val vn_t12994 = rt_retain(v_3370);
VN_OWN Val vn_t12995 = rt_int((int64_t)0LL);
rt_map_get(vn_t12992, vn_t12994, vn_t12995);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12996 = ({
VN_OWN Val vn_t12997 = rt_retain(v_3372);
rt_retain(rt_rec_get(vn_t12997, 132));
});
VN_OWN Val vn_t12998 = rt_retain(v_3371);
rt_retain(vn_bool(rt_map_has(vn_t12996, vn_t12998)));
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

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12999 = ({
VN_OWN Val vn_t13000 = rt_retain(g_ctor_0);
rt_call_top(fn_418_rScopeT, 1, (Val[]){vn_t13000});
});
VN_OWN Val vn_t13001 = rt_retain(v_3367);
rt_retain(vn_bool(rt_map_has(vn_t12999, vn_t13001)));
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
if (!vn_t12975) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_637_lookupTypeInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13002 = rt_retain(args[0]);
int vn_t13003 = 0;
if (!vn_t13003) {
VN_OWN Val v_3373 = rt_retain(vn_t13002);
vn_t13003 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13004 = rt_retain(v_3373);
rt_call_top(fn_450_stringContainsDot, 1, (Val[]){vn_t13004});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3374 = ({
VN_OWN Val vn_t13005 = rt_retain(v_3373);
rt_call_top(fn_451_splitDots, 1, (Val[]){vn_t13005});
});
{ VN_OWN Val v_3375 = ({
VN_OWN Val vn_t13006 = rt_retain(v_3374);
rt_array_length(vn_t13006);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13007 = rt_retain(v_3375);
VN_OWN Val vn_t13008 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_lt(vn_t13007, vn_t13008)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13009 = ({
VN_OWN Val vn_t13010 = ({
VN_OWN Val vn_t13012 = rt_str_new("invalid qualified type name '", 29);
VN_OWN Val vn_t13013 = rt_retain(v_3373);
rt_str_concat(vn_t13012, vn_t13013);
});
VN_OWN Val vn_t13011 = rt_str_new("'", 1);
rt_str_concat(vn_t13010, vn_t13011);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13009});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_3376 = ({
VN_OWN Val vn_t13014 = rt_retain(v_3374);
VN_OWN Val vn_t13015 = ({
VN_OWN Val vn_t13016 = rt_retain(v_3375);
VN_OWN Val vn_t13017 = rt_int((int64_t)1LL);
rt_sub(vn_t13016, vn_t13017);
});
rt_call_top(fn_453_joinSegs, 2, (Val[]){vn_t13014, vn_t13015});
});
{ VN_OWN Val v_3377 = ({
VN_OWN Val vn_t13018 = rt_retain(v_3374);
VN_OWN Val vn_t13019 = ({
VN_OWN Val vn_t13020 = rt_retain(v_3375);
VN_OWN Val vn_t13021 = rt_int((int64_t)1LL);
rt_sub(vn_t13020, vn_t13021);
});
rt_array_get(vn_t13018, vn_t13019);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13022 = ({
VN_OWN Val vn_t13023 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t13023});
});
VN_OWN Val vn_t13024 = rt_retain(v_3376);
rt_retain(vn_bool(rt_map_has(vn_t13022, vn_t13024)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3378 = ({
VN_OWN Val vn_t13025 = ({
VN_OWN Val vn_t13026 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t13026});
});
VN_OWN Val vn_t13027 = rt_retain(v_3376);
VN_OWN Val vn_t13028 = rt_int((int64_t)0LL);
rt_map_get(vn_t13025, vn_t13027, vn_t13028);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13029 = ({
VN_OWN Val vn_t13030 = rt_retain(v_3378);
rt_retain(rt_rec_get(vn_t13030, 132));
});
VN_OWN Val vn_t13031 = rt_retain(v_3377);
rt_retain(vn_bool(rt_map_has(vn_t13029, vn_t13031)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t13036 = ({
VN_OWN Val vn_t13032 = ({
VN_OWN Val vn_t13033 = rt_retain(v_3378);
rt_retain(rt_rec_get(vn_t13033, 132));
});
VN_OWN Val vn_t13034 = rt_retain(v_3377);
VN_OWN Val vn_t13035 = rt_int((int64_t)0LL);
rt_map_get(vn_t13032, vn_t13034, vn_t13035);
});
rt_retain(rt_rec_get(vn_t13036, 125));
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13037 = ({
VN_OWN Val vn_t13038 = ({
VN_OWN Val vn_t13040 = ({
VN_OWN Val vn_t13042 = ({
VN_OWN Val vn_t13044 = rt_str_new("module '", 8);
VN_OWN Val vn_t13045 = ({
VN_OWN Val vn_t13046 = rt_retain(v_3378);
rt_retain(rt_rec_get(vn_t13046, 135));
});
rt_str_concat(vn_t13044, vn_t13045);
});
VN_OWN Val vn_t13043 = rt_str_new("' does not export type '", 24);
rt_str_concat(vn_t13042, vn_t13043);
});
VN_OWN Val vn_t13041 = rt_retain(v_3377);
rt_str_concat(vn_t13040, vn_t13041);
});
VN_OWN Val vn_t13039 = rt_str_new("'", 1);
rt_str_concat(vn_t13038, vn_t13039);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13037});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t13047 = ({
VN_OWN Val vn_t13048 = ({
VN_OWN Val vn_t13050 = rt_str_new("unknown module qualifier '", 26);
VN_OWN Val vn_t13051 = rt_retain(v_3376);
rt_str_concat(vn_t13050, vn_t13051);
});
VN_OWN Val vn_t13049 = rt_str_new("' in type", 9);
rt_str_concat(vn_t13048, vn_t13049);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13047});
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

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13052 = ({
VN_OWN Val vn_t13053 = rt_retain(g_ctor_0);
rt_call_top(fn_418_rScopeT, 1, (Val[]){vn_t13053});
});
VN_OWN Val vn_t13054 = rt_retain(v_3373);
rt_retain(vn_bool(rt_map_has(vn_t13052, vn_t13054)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t13055 = ({
VN_OWN Val vn_t13056 = rt_retain(g_ctor_0);
rt_call_top(fn_418_rScopeT, 1, (Val[]){vn_t13056});
});
VN_OWN Val vn_t13057 = rt_retain(v_3373);
VN_OWN Val vn_t13058 = rt_int((int64_t)0LL);
rt_map_get(vn_t13055, vn_t13057, vn_t13058);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13059 = ({
VN_OWN Val vn_t13060 = ({
VN_OWN Val vn_t13062 = rt_str_new("unknown type '", 14);
VN_OWN Val vn_t13063 = rt_retain(v_3373);
rt_str_concat(vn_t13062, vn_t13063);
});
VN_OWN Val vn_t13061 = rt_str_new("'", 1);
rt_str_concat(vn_t13060, vn_t13061);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13059});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t13003) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_638_lookupCtorForType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13064 = rt_retain(args[0]);
int vn_t13065 = 0;
if (!vn_t13065) {
VN_OWN Val v_3379 = rt_retain(vn_t13064);
vn_t13065 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13066 = rt_retain(v_3379);
rt_call_top(fn_450_stringContainsDot, 1, (Val[]){vn_t13066});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13067 = rt_retain(v_3379);
vn_result = rt_tail_make(fn_457_resolveCtorName, 1, (Val[]){vn_t13067});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13068 = ({
VN_OWN Val vn_t13069 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t13069});
});
VN_OWN Val vn_t13070 = rt_retain(v_3379);
rt_retain(vn_bool(rt_map_has(vn_t13068, vn_t13070)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t13071 = ({
VN_OWN Val vn_t13072 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t13072});
});
VN_OWN Val vn_t13073 = rt_retain(v_3379);
VN_OWN Val vn_t13074 = rt_int((int64_t)0LL);
rt_map_get(vn_t13071, vn_t13073, vn_t13074);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13075 = ({
VN_OWN Val vn_t13076 = ({
VN_OWN Val vn_t13078 = rt_str_new("unknown type or constructor '", 29);
VN_OWN Val vn_t13079 = rt_retain(v_3379);
rt_str_concat(vn_t13078, vn_t13079);
});
VN_OWN Val vn_t13077 = rt_str_new("'", 1);
rt_str_concat(vn_t13076, vn_t13077);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13075});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t13065) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_639_ctorCanonical(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13080 = rt_retain(args[0]);
int vn_t13081 = 0;
if (!vn_t13081) {
VN_OWN Val v_3380 = rt_retain(vn_t13080);
vn_t13081 = 1;
{
vn_result = ({
VN_OWN Val vn_t13082 = ({
VN_OWN Val vn_t13084 = ({
VN_OWN Val vn_t13086 = rt_retain(v_3380);
rt_retain(rt_rec_get(vn_t13086, 140));
});
VN_OWN Val vn_t13085 = rt_str_new(".", 1);
rt_str_concat(vn_t13084, vn_t13085);
});
VN_OWN Val vn_t13083 = ({
VN_OWN Val vn_t13087 = rt_retain(v_3380);
rt_retain(rt_rec_get(vn_t13087, 138));
});
rt_str_concat(vn_t13082, vn_t13083);
});
goto vn_loop_done;

}

}
if (!vn_t13081) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_640_isUniverseTypeAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13088 = rt_retain(args[0]);
int vn_t13089 = 0;
if (!vn_t13089) {
VN_OWN Val v_3381 = rt_retain(vn_t13088);
vn_t13089 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13090 = rt_retain(v_3381);
VN_OWN Val vn_t13091 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t13090, vn_t13091)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13092 = ({
VN_OWN Val vn_t13094 = rt_retain(v_3381);
rt_retain(rt_rec_get(vn_t13094, 7));
});
VN_OWN Val vn_t13093 = rt_retain(g_ctor_52);
rt_retain(vn_bool(rt_eq(vn_t13092, vn_t13093)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13095 = ({
VN_OWN Val vn_t13097 = rt_retain(v_3381);
rt_retain(rt_rec_get(vn_t13097, 10));
});
VN_OWN Val vn_t13096 = rt_str_new("Type", 4);
rt_retain(vn_bool(rt_eq(vn_t13095, vn_t13096)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13098 = ({
VN_OWN Val vn_t13100 = rt_retain(v_3381);
rt_retain(rt_rec_get(vn_t13100, 10));
});
VN_OWN Val vn_t13099 = rt_str_new("Row", 3);
rt_retain(vn_bool(rt_eq(vn_t13098, vn_t13099)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13101 = ({
VN_OWN Val vn_t13103 = rt_retain(v_3381);
rt_retain(rt_rec_get(vn_t13103, 10));
});
VN_OWN Val vn_t13102 = rt_str_new("Any", 3);
rt_retain(vn_bool(rt_eq(vn_t13101, vn_t13102)));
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
if (!vn_t13089) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_641_resolveTyName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13104 = rt_retain(args[0]);
VN_OWN Val vn_t13105 = rt_retain(args[1]);
int vn_t13106 = 0;
if (!vn_t13106) {
VN_OWN Val v_3382 = rt_retain(vn_t13104);
VN_OWN Val v_3383 = rt_retain(vn_t13105);
vn_t13106 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13107 = rt_retain(v_3382);
VN_OWN Val vn_t13108 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t13107, vn_t13108)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13109 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_545_primInt, 1, (Val[]){vn_t13109});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13110 = rt_retain(v_3382);
VN_OWN Val vn_t13111 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t13110, vn_t13111)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13112 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_551_primFloat, 1, (Val[]){vn_t13112});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13113 = rt_retain(v_3382);
VN_OWN Val vn_t13114 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t13113, vn_t13114)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13115 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_552_primChar, 1, (Val[]){vn_t13115});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13116 = rt_retain(v_3382);
VN_OWN Val vn_t13117 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t13116, vn_t13117)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13118 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_546_primString, 1, (Val[]){vn_t13118});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13119 = rt_retain(v_3382);
VN_OWN Val vn_t13120 = rt_str_new("Bool", 4);
rt_retain(vn_bool(rt_eq(vn_t13119, vn_t13120)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13121 = ({
VN_OWN Val vn_t13122 = rt_retain(g_ctor_0);
rt_call_top(fn_418_rScopeT, 1, (Val[]){vn_t13122});
});
VN_OWN Val vn_t13123 = rt_str_new("Bool", 4);
rt_retain(vn_bool(rt_map_has(vn_t13121, vn_t13123)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13124 = ({
VN_OWN Val vn_t13125 = rt_str_new("Bool", 4);
rt_call_top(fn_637_lookupTypeInfo, 1, (Val[]){vn_t13125});
});
VN_OWN Val vn_t13126 = ({
VN_OWN Val vn_t13127 = rt_retain(g_ctor_0);
rt_array_new(vn_t13127);
});
vn_result = rt_tail_make(fn_654_applyTypeInfo, 2, (Val[]){vn_t13124, vn_t13126});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13128 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_547_primBool, 1, (Val[]){vn_t13128});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13129 = rt_retain(v_3382);
VN_OWN Val vn_t13130 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t13129, vn_t13130)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13131 = ({
VN_OWN Val vn_t13132 = rt_retain(g_ctor_0);
rt_call_top(fn_418_rScopeT, 1, (Val[]){vn_t13132});
});
VN_OWN Val vn_t13133 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_map_has(vn_t13131, vn_t13133)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13134 = ({
VN_OWN Val vn_t13135 = rt_str_new("Unit", 4);
rt_call_top(fn_637_lookupTypeInfo, 1, (Val[]){vn_t13135});
});
VN_OWN Val vn_t13136 = ({
VN_OWN Val vn_t13137 = rt_retain(g_ctor_0);
rt_array_new(vn_t13137);
});
vn_result = rt_tail_make(fn_654_applyTypeInfo, 2, (Val[]){vn_t13134, vn_t13136});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13138 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_548_primUnit, 1, (Val[]){vn_t13138});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13139 = rt_retain(v_3382);
VN_OWN Val vn_t13140 = rt_str_new("Array", 5);
rt_retain(vn_bool(rt_eq(vn_t13139, vn_t13140)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13141 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_549_primArray, 1, (Val[]){vn_t13141});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13142 = rt_retain(v_3382);
VN_OWN Val vn_t13143 = rt_str_new("Map", 3);
rt_retain(vn_bool(rt_eq(vn_t13142, vn_t13143)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13144 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_550_primMap, 1, (Val[]){vn_t13144});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13145 = rt_retain(v_3382);
VN_OWN Val vn_t13146 = rt_str_new("Any", 3);
rt_retain(vn_bool(rt_eq(vn_t13145, vn_t13146)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13147 = rt_retain(v_3382);
VN_OWN Val vn_t13148 = rt_str_new("Region", 6);
rt_retain(vn_bool(rt_eq(vn_t13147, vn_t13148)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13149 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_543_primAny, 1, (Val[]){vn_t13149});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13150 = rt_retain(v_3382);
VN_OWN Val vn_t13151 = rt_str_new("Type", 4);
rt_retain(vn_bool(rt_eq(vn_t13150, vn_t13151)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13152 = rt_retain(v_3382);
VN_OWN Val vn_t13153 = rt_str_new("Row", 3);
rt_retain(vn_bool(rt_eq(vn_t13152, vn_t13153)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13154 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_543_primAny, 1, (Val[]){vn_t13154});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13155 = rt_retain(v_3382);
rt_call_top(fn_225_isLowerIdent, 1, (Val[]){vn_t13155});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13156 = rt_retain(v_3383);
VN_OWN Val vn_t13157 = rt_retain(v_3382);
rt_retain(vn_bool(rt_map_has(vn_t13156, vn_t13157)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t13158 = rt_retain(v_3383);
VN_OWN Val vn_t13159 = rt_retain(v_3382);
VN_OWN Val vn_t13160 = rt_int((int64_t)0LL);
rt_map_get(vn_t13158, vn_t13159, vn_t13160);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_3384 = ({
VN_OWN Val vn_t13161 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t13161});
});
{ VN_OWN Val v_3385 = ({
VN_OWN Val vn_t13162 = rt_retain(v_3383);
VN_OWN Val vn_t13163 = rt_retain(v_3382);
VN_OWN Val vn_t13164 = rt_retain(v_3384);
(rt_map_set(vn_t13162, vn_t13163, vn_t13164), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3384);
goto vn_loop_done;

}

}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13165 = ({
VN_OWN Val vn_t13167 = rt_retain(v_3382);
rt_call_top(fn_636_hasTypeInfoName, 1, (Val[]){vn_t13167});
});
VN_OWN Val vn_t13166 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13165, vn_t13166)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3386 = ({
VN_OWN Val vn_t13168 = rt_retain(v_3382);
rt_call_top(fn_637_lookupTypeInfo, 1, (Val[]){vn_t13168});
});
{
VN_OWN Val vn_t13169 = rt_retain(v_3386);
VN_OWN Val vn_t13170 = ({
VN_OWN Val vn_t13171 = rt_retain(g_ctor_0);
rt_array_new(vn_t13171);
});
vn_result = rt_tail_make(fn_653_applyTypeInfoPartial, 2, (Val[]){vn_t13169, vn_t13170});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_3387 = ({
VN_OWN Val vn_t13172 = rt_retain(v_3382);
rt_call_top(fn_638_lookupCtorForType, 1, (Val[]){vn_t13172});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13173 = ({
VN_OWN Val vn_t13175 = rt_retain(v_3387);
rt_retain(rt_rec_get(vn_t13175, 142));
});
VN_OWN Val vn_t13174 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t13173, vn_t13174)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13176 = ({
VN_OWN Val vn_t13177 = ({
VN_OWN Val vn_t13179 = ({
VN_OWN Val vn_t13181 = ({
VN_OWN Val vn_t13183 = rt_str_new("term constructor '", 18);
VN_OWN Val vn_t13184 = rt_retain(v_3382);
rt_str_concat(vn_t13183, vn_t13184);
});
VN_OWN Val vn_t13182 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t13181, vn_t13182);
});
VN_OWN Val vn_t13180 = ({
VN_OWN Val vn_t13185 = ({
VN_OWN Val vn_t13186 = rt_retain(v_3387);
rt_retain(rt_rec_get(vn_t13186, 142));
});
rt_str_from_int(vn_t13185);
});
rt_str_concat(vn_t13179, vn_t13180);
});
VN_OWN Val vn_t13178 = rt_str_new(" args", 5);
rt_str_concat(vn_t13177, vn_t13178);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13176});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13187 = ({
VN_OWN Val vn_t13188 = rt_retain(v_3387);
rt_call_top(fn_639_ctorCanonical, 1, (Val[]){vn_t13188});
});
VN_OWN Val vn_t13189 = ({
VN_OWN Val vn_t13190 = rt_retain(g_ctor_0);
rt_array_new(vn_t13190);
});
vn_result = rt_tail_make(fn_536_tyTermConId, 2, (Val[]){vn_t13187, vn_t13189});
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
if (!vn_t13106) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_642_rowVarForName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13191 = rt_retain(args[0]);
VN_OWN Val vn_t13192 = rt_retain(args[1]);
int vn_t13193 = 0;
if (!vn_t13193) {
VN_OWN Val v_3388 = rt_retain(vn_t13191);
VN_OWN Val v_3389 = rt_retain(vn_t13192);
vn_t13193 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13194 = rt_retain(v_3389);
VN_OWN Val vn_t13195 = rt_retain(v_3388);
rt_retain(vn_bool(rt_map_has(vn_t13194, vn_t13195)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t13196 = rt_retain(v_3389);
VN_OWN Val vn_t13197 = rt_retain(v_3388);
VN_OWN Val vn_t13198 = rt_int((int64_t)0LL);
rt_map_get(vn_t13196, vn_t13197, vn_t13198);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_3390 = ({
VN_OWN Val vn_t13199 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t13199});
});
{ VN_OWN Val v_3391 = ({
VN_OWN Val vn_t13200 = rt_retain(v_3389);
VN_OWN Val vn_t13201 = rt_retain(v_3388);
VN_OWN Val vn_t13202 = rt_retain(v_3390);
(rt_map_set(vn_t13200, vn_t13201, vn_t13202), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3390);
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t13193) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_643_resolveEffRowAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13203 = rt_retain(args[0]);
VN_OWN Val vn_t13204 = rt_retain(args[1]);
int vn_t13205 = 0;
if (!vn_t13205) {
VN_OWN Val v_3392 = rt_retain(vn_t13203);
VN_OWN Val v_3393 = rt_retain(vn_t13204);
vn_t13205 = 1;
{
{ VN_OWN Val v_3394 = ({
VN_OWN Val vn_t13206 = rt_retain(g_ctor_0);
rt_map_new(vn_t13206);
});
{ VN_OWN Val v_3395 = ({
VN_OWN Val vn_t13207 = rt_retain(g_ctor_0);
rt_array_new(vn_t13207);
});
{ VN_OWN Val v_3396 = ({
VN_OWN Val vn_t13208 = rt_retain(v_3392);
rt_retain(rt_rec_get(vn_t13208, 53));
});
{ VN_OWN Val v_3397 = ({
VN_OWN Val vn_t13209 = rt_retain(v_3396);
VN_OWN Val vn_t13210 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13211 = ({
VN_OWN Val vn_t13212 = rt_retain(v_3396);
rt_array_length(vn_t13212);
});
VN_OWN Val vn_t13213 = rt_retain(v_3393);
VN_OWN Val vn_t13214 = rt_retain(v_3394);
VN_OWN Val vn_t13215 = rt_retain(v_3395);
rt_call_top(fn_644_resolveEffRowNames, 6, (Val[]){vn_t13209, vn_t13210, vn_t13211, vn_t13213, vn_t13214, vn_t13215});
});
{ VN_OWN Val v_3398 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13216 = ({
VN_OWN Val vn_t13218 = rt_retain(v_3392);
rt_retain(rt_rec_get(vn_t13218, 9));
});
VN_OWN Val vn_t13217 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t13216, vn_t13217)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3399 = ({
VN_OWN Val vn_t13219 = ({
VN_OWN Val vn_t13220 = rt_retain(v_3392);
rt_retain(rt_rec_get(vn_t13220, 9));
});
VN_OWN Val vn_t13221 = rt_retain(v_3393);
rt_call_top(fn_642_rowVarForName, 2, (Val[]){vn_t13219, vn_t13221});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13222 = ({
VN_OWN Val vn_t13224 = rt_retain(v_3395);
VN_OWN Val vn_t13225 = rt_retain(v_3399);
rt_call_top(fn_576_rowArrayHasId, 2, (Val[]){vn_t13224, vn_t13225});
});
VN_OWN Val vn_t13223 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13222, vn_t13223)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t13226 = rt_retain(v_3395);
VN_OWN Val vn_t13227 = rt_retain(v_3399);
(rt_array_push(vn_t13226, vn_t13227), rt_retain(g_ctor_0));
}));
});
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t13228 = rt_retain(v_3394);
VN_OWN Val vn_t13229 = rt_retain(v_3395);
vn_result = rt_tail_make(fn_540_tyRowId, 2, (Val[]){vn_t13228, vn_t13229});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t13205) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_644_resolveEffRowNames(Val *env, Val *args) {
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
VN_OWN Val vn_t13230 = rt_retain(args[0]);
VN_OWN Val vn_t13231 = rt_retain(args[1]);
VN_OWN Val vn_t13232 = rt_retain(args[2]);
VN_OWN Val vn_t13233 = rt_retain(args[3]);
VN_OWN Val vn_t13234 = rt_retain(args[4]);
VN_OWN Val vn_t13235 = rt_retain(args[5]);
int vn_t13236 = 0;
if (!vn_t13236) {
VN_OWN Val v_3400 = rt_retain(vn_t13230);
VN_OWN Val v_3401 = rt_retain(vn_t13231);
VN_OWN Val v_3402 = rt_retain(vn_t13232);
VN_OWN Val v_3403 = rt_retain(vn_t13233);
VN_OWN Val v_3404 = rt_retain(vn_t13234);
VN_OWN Val v_3405 = rt_retain(vn_t13235);
vn_t13236 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13237 = rt_retain(v_3401);
VN_OWN Val vn_t13238 = rt_retain(v_3402);
rt_retain(vn_bool(rt_ge(vn_t13237, vn_t13238)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3406 = ({
VN_OWN Val vn_t13239 = rt_retain(v_3400);
VN_OWN Val vn_t13240 = rt_retain(v_3401);
rt_array_get(vn_t13239, vn_t13240);
});
{ VN_OWN Val v_3407 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13241 = rt_retain(v_3406);
VN_OWN Val vn_t13242 = rt_str_new("console", 7);
rt_retain(vn_bool(rt_eq(vn_t13241, vn_t13242)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13243 = rt_retain(v_3406);
VN_OWN Val vn_t13244 = rt_str_new("clock", 5);
rt_retain(vn_bool(rt_eq(vn_t13243, vn_t13244)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13245 = rt_retain(v_3406);
VN_OWN Val vn_t13246 = rt_str_new("env", 3);
rt_retain(vn_bool(rt_eq(vn_t13245, vn_t13246)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13247 = rt_retain(v_3406);
VN_OWN Val vn_t13248 = rt_str_new("fs", 2);
rt_retain(vn_bool(rt_eq(vn_t13247, vn_t13248)));
}));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("io", 2)) : (rt_retain(v_3406));
});
{ VN_OWN Val v_3408 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13249 = ({
VN_OWN Val vn_t13251 = rt_retain(v_3407);
rt_call_top(fn_562_lookupEffectLabel, 1, (Val[]){vn_t13251});
});
VN_OWN Val vn_t13250 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13249, vn_t13250)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13252 = rt_retain(v_3404);
VN_OWN Val vn_t13253 = rt_retain(v_3407);
VN_OWN Val vn_t13254 = rt_int((int64_t)1LL);
(rt_map_set(vn_t13252, vn_t13253, vn_t13254), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13255 = rt_retain(v_3407);
rt_call_top(fn_225_isLowerIdent, 1, (Val[]){vn_t13255});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3409 = ({
VN_OWN Val vn_t13256 = rt_retain(v_3407);
VN_OWN Val vn_t13257 = rt_retain(v_3403);
rt_call_top(fn_642_rowVarForName, 2, (Val[]){vn_t13256, vn_t13257});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13258 = ({
VN_OWN Val vn_t13260 = rt_retain(v_3405);
VN_OWN Val vn_t13261 = rt_retain(v_3409);
rt_call_top(fn_576_rowArrayHasId, 2, (Val[]){vn_t13260, vn_t13261});
});
VN_OWN Val vn_t13259 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13258, vn_t13259)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t13262 = rt_retain(v_3405);
VN_OWN Val vn_t13263 = rt_retain(v_3409);
(rt_array_push(vn_t13262, vn_t13263), rt_retain(g_ctor_0));
}));
});
})) : (({
VN_OWN Val vn_t13264 = ({
VN_OWN Val vn_t13265 = ({
VN_OWN Val vn_t13267 = rt_str_new("unknown effect '", 16);
VN_OWN Val vn_t13268 = rt_retain(v_3406);
rt_str_concat(vn_t13267, vn_t13268);
});
VN_OWN Val vn_t13266 = rt_str_new("'", 1);
rt_str_concat(vn_t13265, vn_t13266);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t13264});
}));
}));
});
Val vn_ta_0 = rt_retain(v_3400);
Val vn_ta_1 = ({
VN_OWN Val vn_t13269 = rt_retain(v_3401);
VN_OWN Val vn_t13270 = rt_int((int64_t)1LL);
rt_add(vn_t13269, vn_t13270);
});
Val vn_ta_2 = rt_retain(v_3402);
Val vn_ta_3 = rt_retain(v_3403);
Val vn_ta_4 = rt_retain(v_3404);
Val vn_ta_5 = rt_retain(v_3405);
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
if (!vn_t13236) rt_match_fail();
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
Val fn_645_resolveTyAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13271 = rt_retain(args[0]);
VN_OWN Val vn_t13272 = rt_retain(args[1]);
int vn_t13273 = 0;
if (!vn_t13273) {
VN_OWN Val v_3410 = rt_retain(vn_t13271);
VN_OWN Val v_3411 = rt_retain(vn_t13272);
vn_t13273 = 1;
{
{ VN_OWN Val v_3412 = ({
VN_OWN Val vn_t13274 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13274, 7));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13275 = rt_retain(v_3412);
VN_OWN Val vn_t13276 = rt_retain(g_ctor_52);
rt_retain(vn_bool(rt_eq(vn_t13275, vn_t13276)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13277 = ({
VN_OWN Val vn_t13278 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13278, 10));
});
VN_OWN Val vn_t13279 = rt_retain(v_3411);
vn_result = rt_tail_make(fn_641_resolveTyName, 2, (Val[]){vn_t13277, vn_t13279});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13280 = rt_retain(v_3412);
VN_OWN Val vn_t13281 = rt_retain(g_ctor_56);
rt_retain(vn_bool(rt_eq(vn_t13280, vn_t13281)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13282 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_548_primUnit, 1, (Val[]){vn_t13282});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13283 = rt_retain(v_3412);
VN_OWN Val vn_t13284 = rt_retain(g_ctor_53);
rt_retain(vn_bool(rt_eq(vn_t13283, vn_t13284)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13285 = ({
VN_OWN Val vn_t13287 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13287, 51));
});
VN_OWN Val vn_t13286 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13285, vn_t13286)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3413 = ({
VN_OWN Val vn_t13288 = ({
VN_OWN Val vn_t13289 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13289, 52));
});
VN_OWN Val vn_t13290 = rt_retain(v_3411);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13288, vn_t13290});
});
{ VN_OWN Val v_3414 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13291 = ({
VN_OWN Val vn_t13293 = ({
VN_OWN Val vn_t13294 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13294, 52));
});
rt_call_top(fn_640_isUniverseTypeAst, 1, (Val[]){vn_t13293});
});
VN_OWN Val vn_t13292 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13291, vn_t13292)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (rt_int((int64_t)1LL));
});
{ VN_OWN Val v_3415 = ({
VN_OWN Val vn_t13295 = rt_retain(v_3414);
rt_call_top(fn_530_tyFreshVarFlag, 1, (Val[]){vn_t13295});
});
{ VN_OWN Val v_3416 = ({
VN_OWN Val vn_t13296 = rt_retain(v_3411);
VN_OWN Val vn_t13297 = ({
VN_OWN Val vn_t13298 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13298, 49));
});
VN_OWN Val vn_t13299 = rt_retain(v_3415);
(rt_map_set(vn_t13296, vn_t13297, vn_t13299), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t13300 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13300, 47));
});
Val vn_ta_1 = rt_retain(v_3411);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

} else {
{ VN_OWN Val v_3417 = ({
VN_OWN Val vn_t13301 = ({
VN_OWN Val vn_t13302 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13302, 46));
});
VN_OWN Val vn_t13303 = rt_retain(v_3411);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13301, vn_t13303});
});
{ VN_OWN Val v_3418 = ({
VN_OWN Val vn_t13304 = ({
VN_OWN Val vn_t13305 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13305, 48));
});
VN_OWN Val vn_t13306 = rt_retain(v_3411);
rt_call_top(fn_643_resolveEffRowAst, 2, (Val[]){vn_t13304, vn_t13306});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13307 = ({
VN_OWN Val vn_t13309 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13309, 49));
});
VN_OWN Val vn_t13308 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t13307, vn_t13308)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3419 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13310 = ({
VN_OWN Val vn_t13312 = ({
VN_OWN Val vn_t13313 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13313, 52));
});
rt_call_top(fn_640_isUniverseTypeAst, 1, (Val[]){vn_t13312});
});
VN_OWN Val vn_t13311 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13310, vn_t13311)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (rt_int((int64_t)1LL));
});
{ VN_OWN Val v_3420 = ({
VN_OWN Val vn_t13314 = rt_retain(v_3419);
rt_call_top(fn_530_tyFreshVarFlag, 1, (Val[]){vn_t13314});
});
{ VN_OWN Val v_3421 = ({
VN_OWN Val vn_t13315 = rt_retain(v_3411);
VN_OWN Val vn_t13316 = ({
VN_OWN Val vn_t13317 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13317, 49));
});
VN_OWN Val vn_t13318 = rt_retain(v_3420);
(rt_map_set(vn_t13315, vn_t13316, vn_t13318), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3422 = ({
VN_OWN Val vn_t13319 = ({
VN_OWN Val vn_t13320 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13320, 47));
});
VN_OWN Val vn_t13321 = rt_retain(v_3411);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13319, vn_t13321});
});
{
VN_OWN Val vn_t13322 = rt_retain(v_3417);
VN_OWN Val vn_t13323 = rt_retain(v_3418);
VN_OWN Val vn_t13324 = rt_retain(v_3422);
VN_OWN Val vn_t13325 = ({
VN_OWN Val vn_t13326 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13326, 50));
});
VN_OWN Val vn_t13327 = rt_retain(v_3420);
vn_result = rt_tail_make(fn_535_tyMakePiEff, 5, (Val[]){vn_t13322, vn_t13323, vn_t13324, vn_t13325, vn_t13327});
}
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_3423 = ({
VN_OWN Val vn_t13328 = ({
VN_OWN Val vn_t13329 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13329, 47));
});
VN_OWN Val vn_t13330 = rt_retain(v_3411);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13328, vn_t13330});
});
{
VN_OWN Val vn_t13331 = rt_retain(v_3417);
VN_OWN Val vn_t13332 = rt_retain(v_3418);
VN_OWN Val vn_t13333 = rt_retain(v_3423);
vn_result = rt_tail_make(fn_534_tyMakeFunEff, 3, (Val[]){vn_t13331, vn_t13332, vn_t13333});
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
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13334 = rt_retain(v_3412);
VN_OWN Val vn_t13335 = rt_retain(g_ctor_54);
rt_retain(vn_bool(rt_eq(vn_t13334, vn_t13335)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3424 = ({
VN_OWN Val vn_t13336 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13336, 17));
});
{ VN_OWN Val v_3425 = ({
VN_OWN Val vn_t13337 = rt_retain(g_ctor_0);
rt_array_new(vn_t13337);
});
{ VN_OWN Val v_3426 = ({
VN_OWN Val vn_t13338 = rt_retain(v_3424);
VN_OWN Val vn_t13339 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13340 = ({
VN_OWN Val vn_t13341 = rt_retain(v_3424);
rt_array_length(vn_t13341);
});
VN_OWN Val vn_t13342 = rt_retain(v_3411);
VN_OWN Val vn_t13343 = rt_retain(v_3425);
rt_call_top(fn_646_resolveTyAstList, 5, (Val[]){vn_t13338, vn_t13339, vn_t13340, vn_t13342, vn_t13343});
});
{
VN_OWN Val vn_t13344 = rt_retain(v_3425);
vn_result = rt_tail_make(fn_538_tyTupleId, 1, (Val[]){vn_t13344});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13345 = rt_retain(v_3412);
VN_OWN Val vn_t13346 = rt_retain(g_ctor_55);
rt_retain(vn_bool(rt_eq(vn_t13345, vn_t13346)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3427 = ({
VN_OWN Val vn_t13347 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13347, 13));
});
{ VN_OWN Val v_3428 = ({
VN_OWN Val vn_t13348 = rt_retain(g_ctor_0);
rt_map_new(vn_t13348);
});
{ VN_OWN Val v_3429 = ({
VN_OWN Val vn_t13349 = rt_retain(v_3427);
VN_OWN Val vn_t13350 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13351 = ({
VN_OWN Val vn_t13352 = rt_retain(v_3427);
rt_array_length(vn_t13352);
});
VN_OWN Val vn_t13353 = rt_retain(v_3411);
VN_OWN Val vn_t13354 = rt_retain(v_3428);
rt_call_top(fn_650_resolveTyRecordFields, 5, (Val[]){vn_t13349, vn_t13350, vn_t13351, vn_t13353, vn_t13354});
});
{
VN_OWN Val vn_t13355 = rt_retain(v_3428);
VN_OWN Val vn_t13356 = ({
VN_OWN Val vn_t13357 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13357, 14));
});
vn_result = rt_tail_make(fn_539_tyRecordId, 2, (Val[]){vn_t13355, vn_t13356});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13358 = rt_retain(v_3412);
VN_OWN Val vn_t13359 = rt_retain(g_ctor_57);
rt_retain(vn_bool(rt_eq(vn_t13358, vn_t13359)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13360 = ({
VN_OWN Val vn_t13361 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13361, 18));
});
VN_OWN Val vn_t13362 = ({
VN_OWN Val vn_t13363 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13363, 12));
});
VN_OWN Val vn_t13364 = rt_retain(v_3411);
vn_result = rt_tail_make(fn_651_resolveTyApp, 3, (Val[]){vn_t13360, vn_t13362, vn_t13364});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13365 = rt_retain(v_3412);
VN_OWN Val vn_t13366 = rt_retain(g_ctor_60);
rt_retain(vn_bool(rt_eq(vn_t13365, vn_t13366)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3430 = ({
VN_OWN Val vn_t13367 = ({
VN_OWN Val vn_t13368 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13368, 46));
});
VN_OWN Val vn_t13369 = rt_retain(v_3411);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13367, vn_t13369});
});
{ VN_OWN Val v_3431 = ({
VN_OWN Val vn_t13370 = rt_int((int64_t)1LL);
rt_call_top(fn_530_tyFreshVarFlag, 1, (Val[]){vn_t13370});
});
{ VN_OWN Val v_3432 = ({
VN_OWN Val vn_t13371 = rt_retain(v_3411);
VN_OWN Val vn_t13372 = ({
VN_OWN Val vn_t13373 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13373, 49));
});
VN_OWN Val vn_t13374 = rt_retain(v_3431);
(rt_map_set(vn_t13371, vn_t13372, vn_t13374), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3433 = ({
VN_OWN Val vn_t13375 = ({
VN_OWN Val vn_t13376 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13376, 47));
});
VN_OWN Val vn_t13377 = rt_retain(v_3411);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13375, vn_t13377});
});
{
VN_OWN Val vn_t13378 = ({
VN_OWN Val vn_t13379 = rt_retain(v_3430);
VN_OWN Val vn_t13380 = rt_retain(v_3433);
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t13379, vn_t13380});
});
vn_result = rt_tail_make(fn_538_tyTupleId, 1, (Val[]){vn_t13378});
}
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13381 = rt_retain(v_3412);
VN_OWN Val vn_t13382 = rt_retain(g_ctor_61);
rt_retain(vn_bool(rt_eq(vn_t13381, vn_t13382)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3434 = ({
VN_OWN Val vn_t13383 = ({
VN_OWN Val vn_t13384 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13384, 20));
});
VN_OWN Val vn_t13385 = rt_retain(v_3411);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13383, vn_t13385});
});
{ VN_OWN Val v_3435 = ({
VN_OWN Val vn_t13386 = ({
VN_OWN Val vn_t13387 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13387, 21));
});
VN_OWN Val vn_t13388 = rt_retain(v_3411);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13386, vn_t13388});
});
{
VN_OWN Val vn_t13389 = rt_str_new("Eq", 2);
VN_OWN Val vn_t13390 = ({
VN_OWN Val vn_t13391 = rt_retain(v_3434);
VN_OWN Val vn_t13392 = rt_retain(v_3435);
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t13391, vn_t13392});
});
vn_result = rt_tail_make(fn_536_tyTermConId, 2, (Val[]){vn_t13389, vn_t13390});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13393 = rt_retain(v_3412);
VN_OWN Val vn_t13394 = rt_retain(g_ctor_58);
rt_retain(vn_bool(rt_eq(vn_t13393, vn_t13394)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13395 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_543_primAny, 1, (Val[]){vn_t13395});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13396 = rt_retain(v_3412);
VN_OWN Val vn_t13397 = rt_retain(g_ctor_62);
rt_retain(vn_bool(rt_eq(vn_t13396, vn_t13397)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t13398 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t13398, 33));
});
Val vn_ta_1 = rt_retain(v_3411);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{
VN_OWN Val vn_t13399 = ({
VN_OWN Val vn_t13400 = rt_str_new("unsupported type syntax kind ", 29);
VN_OWN Val vn_t13401 = ({
VN_OWN Val vn_t13402 = rt_retain(v_3412);
rt_str_from_int(vn_t13402);
});
rt_str_concat(vn_t13400, vn_t13401);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13399});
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
if (!vn_t13273) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_646_resolveTyAstList(Val *env, Val *args) {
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
VN_OWN Val vn_t13403 = rt_retain(args[0]);
VN_OWN Val vn_t13404 = rt_retain(args[1]);
VN_OWN Val vn_t13405 = rt_retain(args[2]);
VN_OWN Val vn_t13406 = rt_retain(args[3]);
VN_OWN Val vn_t13407 = rt_retain(args[4]);
int vn_t13408 = 0;
if (!vn_t13408) {
VN_OWN Val v_3436 = rt_retain(vn_t13403);
VN_OWN Val v_3437 = rt_retain(vn_t13404);
VN_OWN Val v_3438 = rt_retain(vn_t13405);
VN_OWN Val v_3439 = rt_retain(vn_t13406);
VN_OWN Val v_3440 = rt_retain(vn_t13407);
vn_t13408 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13409 = rt_retain(v_3437);
VN_OWN Val vn_t13410 = rt_retain(v_3438);
rt_retain(vn_bool(rt_ge(vn_t13409, vn_t13410)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3441 = ({
VN_OWN Val vn_t13411 = rt_retain(v_3440);
VN_OWN Val vn_t13412 = ({
VN_OWN Val vn_t13413 = ({
VN_OWN Val vn_t13414 = rt_retain(v_3436);
VN_OWN Val vn_t13415 = rt_retain(v_3437);
rt_array_get(vn_t13414, vn_t13415);
});
VN_OWN Val vn_t13416 = rt_retain(v_3439);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13413, vn_t13416});
});
(rt_array_push(vn_t13411, vn_t13412), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3436);
Val vn_ta_1 = ({
VN_OWN Val vn_t13417 = rt_retain(v_3437);
VN_OWN Val vn_t13418 = rt_int((int64_t)1LL);
rt_add(vn_t13417, vn_t13418);
});
Val vn_ta_2 = rt_retain(v_3438);
Val vn_ta_3 = rt_retain(v_3439);
Val vn_ta_4 = rt_retain(v_3440);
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
if (!vn_t13408) rt_match_fail();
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
Val fn_647_resolveConstraintAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13419 = rt_retain(args[0]);
VN_OWN Val vn_t13420 = rt_retain(args[1]);
int vn_t13421 = 0;
if (!vn_t13421) {
VN_OWN Val v_3442 = rt_retain(vn_t13419);
VN_OWN Val v_3443 = rt_retain(vn_t13420);
vn_t13421 = 1;
{
{ VN_OWN Val v_3444 = ({
VN_OWN Val vn_t13422 = ({
VN_OWN Val vn_t13423 = rt_retain(v_3442);
rt_retain(rt_rec_get(vn_t13423, 55));
});
rt_call_top(fn_854_lookupClassInfo, 1, (Val[]){vn_t13422});
});
{ VN_OWN Val v_3445 = ({
VN_OWN Val vn_t13424 = rt_retain(v_3442);
rt_retain(rt_rec_get(vn_t13424, 56));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13425 = ({
VN_OWN Val vn_t13427 = rt_retain(v_3445);
rt_array_length(vn_t13427);
});
VN_OWN Val vn_t13426 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t13425, vn_t13426)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13428 = ({
VN_OWN Val vn_t13429 = ({
VN_OWN Val vn_t13431 = rt_str_new("class constraint '", 18);
VN_OWN Val vn_t13432 = ({
VN_OWN Val vn_t13433 = rt_retain(v_3442);
rt_retain(rt_rec_get(vn_t13433, 55));
});
rt_str_concat(vn_t13431, vn_t13432);
});
VN_OWN Val vn_t13430 = rt_str_new("' requires a type argument", 26);
rt_str_concat(vn_t13429, vn_t13430);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13428});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_3446 = ({
VN_OWN Val vn_t13434 = ({
VN_OWN Val vn_t13435 = rt_retain(v_3445);
VN_OWN Val vn_t13436 = rt_int((int64_t)0LL);
rt_array_get(vn_t13435, vn_t13436);
});
VN_OWN Val vn_t13437 = rt_retain(v_3443);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13434, vn_t13437});
});
vn_result = ({
VN_OWN Val vn_t13438 = rt_retain(v_3444);
VN_OWN Val vn_t13439 = rt_retain(v_3446);
rt_alloc_rec(2, (const uint32_t[]){178, 176}, (const Val[]){vn_t13438, vn_t13439});
});
goto vn_loop_done;

}

}
}

}

}

}

}
if (!vn_t13421) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_648_resolveConstraintAstList(Val *env, Val *args) {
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
VN_OWN Val vn_t13440 = rt_retain(args[0]);
VN_OWN Val vn_t13441 = rt_retain(args[1]);
VN_OWN Val vn_t13442 = rt_retain(args[2]);
VN_OWN Val vn_t13443 = rt_retain(args[3]);
VN_OWN Val vn_t13444 = rt_retain(args[4]);
int vn_t13445 = 0;
if (!vn_t13445) {
VN_OWN Val v_3447 = rt_retain(vn_t13440);
VN_OWN Val v_3448 = rt_retain(vn_t13441);
VN_OWN Val v_3449 = rt_retain(vn_t13442);
VN_OWN Val v_3450 = rt_retain(vn_t13443);
VN_OWN Val v_3451 = rt_retain(vn_t13444);
vn_t13445 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13446 = rt_retain(v_3450);
VN_OWN Val vn_t13447 = rt_retain(v_3451);
rt_retain(vn_bool(rt_ge(vn_t13446, vn_t13447)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3452 = ({
VN_OWN Val vn_t13448 = rt_retain(v_3448);
VN_OWN Val vn_t13449 = ({
VN_OWN Val vn_t13450 = ({
VN_OWN Val vn_t13451 = rt_retain(v_3447);
VN_OWN Val vn_t13452 = rt_retain(v_3450);
rt_array_get(vn_t13451, vn_t13452);
});
VN_OWN Val vn_t13453 = rt_retain(v_3449);
rt_call_top(fn_647_resolveConstraintAst, 2, (Val[]){vn_t13450, vn_t13453});
});
(rt_array_push(vn_t13448, vn_t13449), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3447);
Val vn_ta_1 = rt_retain(v_3448);
Val vn_ta_2 = rt_retain(v_3449);
Val vn_ta_3 = ({
VN_OWN Val vn_t13454 = rt_retain(v_3450);
VN_OWN Val vn_t13455 = rt_int((int64_t)1LL);
rt_add(vn_t13454, vn_t13455);
});
Val vn_ta_4 = rt_retain(v_3451);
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
if (!vn_t13445) rt_match_fail();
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
Val fn_649_resolveTyScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13456 = rt_retain(args[0]);
int vn_t13457 = 0;
if (!vn_t13457) {
VN_OWN Val v_3453 = rt_retain(vn_t13456);
vn_t13457 = 1;
{
{ VN_OWN Val v_3454 = ({
VN_OWN Val vn_t13458 = rt_retain(g_ctor_0);
rt_map_new(vn_t13458);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13459 = ({
VN_OWN Val vn_t13461 = rt_retain(v_3453);
rt_retain(rt_rec_get(vn_t13461, 7));
});
VN_OWN Val vn_t13460 = rt_retain(g_ctor_62);
rt_retain(vn_bool(rt_eq(vn_t13459, vn_t13460)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3455 = ({
VN_OWN Val vn_t13462 = rt_retain(g_ctor_0);
rt_array_new(vn_t13462);
});
{ VN_OWN Val v_3456 = ({
VN_OWN Val vn_t13463 = ({
VN_OWN Val vn_t13464 = rt_retain(v_3453);
rt_retain(rt_rec_get(vn_t13464, 54));
});
VN_OWN Val vn_t13465 = rt_retain(v_3455);
VN_OWN Val vn_t13466 = rt_retain(v_3454);
VN_OWN Val vn_t13467 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13468 = ({
VN_OWN Val vn_t13469 = ({
VN_OWN Val vn_t13470 = rt_retain(v_3453);
rt_retain(rt_rec_get(vn_t13470, 54));
});
rt_array_length(vn_t13469);
});
rt_call_top(fn_648_resolveConstraintAstList, 5, (Val[]){vn_t13463, vn_t13465, vn_t13466, vn_t13467, vn_t13468});
});
{ VN_OWN Val v_3457 = ({
VN_OWN Val vn_t13471 = ({
VN_OWN Val vn_t13472 = rt_retain(v_3453);
rt_retain(rt_rec_get(vn_t13472, 33));
});
VN_OWN Val vn_t13473 = rt_retain(v_3454);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13471, vn_t13473});
});
{
VN_OWN Val vn_t13474 = rt_retain(v_3457);
VN_OWN Val vn_t13475 = rt_retain(v_3455);
vn_result = rt_tail_make(fn_606_tyGeneralizeConstrained, 2, (Val[]){vn_t13474, vn_t13475});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_3458 = ({
VN_OWN Val vn_t13476 = rt_retain(v_3453);
VN_OWN Val vn_t13477 = rt_retain(v_3454);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13476, vn_t13477});
});
{
VN_OWN Val vn_t13478 = rt_retain(v_3458);
vn_result = rt_tail_make(fn_605_tyGeneralize, 1, (Val[]){vn_t13478});
}
goto vn_loop_done;

}

}
}

}

}

}
if (!vn_t13457) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_650_resolveTyRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t13479 = rt_retain(args[0]);
VN_OWN Val vn_t13480 = rt_retain(args[1]);
VN_OWN Val vn_t13481 = rt_retain(args[2]);
VN_OWN Val vn_t13482 = rt_retain(args[3]);
VN_OWN Val vn_t13483 = rt_retain(args[4]);
int vn_t13484 = 0;
if (!vn_t13484) {
VN_OWN Val v_3459 = rt_retain(vn_t13479);
VN_OWN Val v_3460 = rt_retain(vn_t13480);
VN_OWN Val v_3461 = rt_retain(vn_t13481);
VN_OWN Val v_3462 = rt_retain(vn_t13482);
VN_OWN Val v_3463 = rt_retain(vn_t13483);
vn_t13484 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13485 = rt_retain(v_3460);
VN_OWN Val vn_t13486 = rt_retain(v_3461);
rt_retain(vn_bool(rt_ge(vn_t13485, vn_t13486)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3464 = ({
VN_OWN Val vn_t13487 = rt_retain(v_3459);
VN_OWN Val vn_t13488 = rt_retain(v_3460);
rt_array_get(vn_t13487, vn_t13488);
});
{ VN_OWN Val v_3465 = ({
VN_OWN Val vn_t13489 = rt_retain(v_3463);
VN_OWN Val vn_t13490 = ({
VN_OWN Val vn_t13491 = rt_retain(v_3464);
rt_retain(rt_rec_get(vn_t13491, 15));
});
VN_OWN Val vn_t13492 = ({
VN_OWN Val vn_t13493 = ({
VN_OWN Val vn_t13494 = rt_retain(v_3464);
rt_retain(rt_rec_get(vn_t13494, 26));
});
VN_OWN Val vn_t13495 = rt_retain(v_3462);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13493, vn_t13495});
});
(rt_map_set(vn_t13489, vn_t13490, vn_t13492), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3459);
Val vn_ta_1 = ({
VN_OWN Val vn_t13496 = rt_retain(v_3460);
VN_OWN Val vn_t13497 = rt_int((int64_t)1LL);
rt_add(vn_t13496, vn_t13497);
});
Val vn_ta_2 = rt_retain(v_3461);
Val vn_ta_3 = rt_retain(v_3462);
Val vn_ta_4 = rt_retain(v_3463);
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
if (!vn_t13484) rt_match_fail();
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
Val fn_651_resolveTyApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13498 = rt_retain(args[0]);
VN_OWN Val vn_t13499 = rt_retain(args[1]);
VN_OWN Val vn_t13500 = rt_retain(args[2]);
int vn_t13501 = 0;
if (!vn_t13501) {
VN_OWN Val v_3466 = rt_retain(vn_t13498);
VN_OWN Val v_3467 = rt_retain(vn_t13499);
VN_OWN Val v_3468 = rt_retain(vn_t13500);
vn_t13501 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13502 = ({
VN_OWN Val vn_t13504 = rt_retain(v_3466);
rt_retain(rt_rec_get(vn_t13504, 7));
});
VN_OWN Val vn_t13503 = rt_retain(g_ctor_52);
rt_retain(vn_bool(rt_ne(vn_t13502, vn_t13503)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13505 = rt_str_new("type application requires a named type constructor", 50);
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13505});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_3469 = ({
VN_OWN Val vn_t13506 = rt_retain(v_3466);
rt_retain(rt_rec_get(vn_t13506, 10));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13507 = rt_retain(v_3469);
rt_call_top(fn_225_isLowerIdent, 1, (Val[]){vn_t13507});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3470 = ({
VN_OWN Val vn_t13508 = rt_retain(v_3469);
VN_OWN Val vn_t13509 = rt_retain(v_3468);
rt_call_top(fn_641_resolveTyName, 2, (Val[]){vn_t13508, vn_t13509});
});
{ VN_OWN Val v_3471 = ({
VN_OWN Val vn_t13510 = rt_retain(g_ctor_0);
rt_array_new(vn_t13510);
});
{ VN_OWN Val v_3472 = ({
VN_OWN Val vn_t13511 = rt_retain(v_3467);
VN_OWN Val vn_t13512 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13513 = ({
VN_OWN Val vn_t13514 = rt_retain(v_3467);
rt_array_length(vn_t13514);
});
VN_OWN Val vn_t13515 = rt_retain(v_3468);
VN_OWN Val vn_t13516 = rt_retain(v_3471);
rt_call_top(fn_646_resolveTyAstList, 5, (Val[]){vn_t13511, vn_t13512, vn_t13513, vn_t13515, vn_t13516});
});
{
VN_OWN Val vn_t13517 = rt_retain(v_3470);
VN_OWN Val vn_t13518 = rt_retain(v_3471);
VN_OWN Val vn_t13519 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13520 = ({
VN_OWN Val vn_t13521 = rt_retain(v_3471);
rt_array_length(vn_t13521);
});
vn_result = rt_tail_make(fn_652_foldTyApp, 4, (Val[]){vn_t13517, vn_t13518, vn_t13519, vn_t13520});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13522 = rt_retain(v_3469);
VN_OWN Val vn_t13523 = rt_str_new("Plus", 4);
rt_retain(vn_bool(rt_eq(vn_t13522, vn_t13523)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13524 = rt_retain(v_3469);
VN_OWN Val vn_t13525 = rt_str_new("Add", 3);
rt_retain(vn_bool(rt_eq(vn_t13524, vn_t13525)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13526 = rt_retain(v_3469);
VN_OWN Val vn_t13527 = rt_str_new("plus", 4);
rt_retain(vn_bool(rt_eq(vn_t13526, vn_t13527)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13528 = rt_retain(v_3469);
VN_OWN Val vn_t13529 = rt_str_new("addNat", 6);
rt_retain(vn_bool(rt_eq(vn_t13528, vn_t13529)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3473 = ({
VN_OWN Val vn_t13530 = rt_retain(g_ctor_0);
rt_array_new(vn_t13530);
});
{ VN_OWN Val v_3474 = ({
VN_OWN Val vn_t13531 = rt_retain(v_3467);
VN_OWN Val vn_t13532 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13533 = ({
VN_OWN Val vn_t13534 = rt_retain(v_3467);
rt_array_length(vn_t13534);
});
VN_OWN Val vn_t13535 = rt_retain(v_3468);
VN_OWN Val vn_t13536 = rt_retain(v_3473);
rt_call_top(fn_646_resolveTyAstList, 5, (Val[]){vn_t13531, vn_t13532, vn_t13533, vn_t13535, vn_t13536});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13537 = ({
VN_OWN Val vn_t13539 = rt_retain(v_3473);
rt_array_length(vn_t13539);
});
VN_OWN Val vn_t13538 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ne(vn_t13537, vn_t13538)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13540 = ({
VN_OWN Val vn_t13541 = ({
VN_OWN Val vn_t13543 = rt_str_new("type-level '", 12);
VN_OWN Val vn_t13544 = rt_retain(v_3469);
rt_str_concat(vn_t13543, vn_t13544);
});
VN_OWN Val vn_t13542 = rt_str_new("' expects 2 arguments", 21);
rt_str_concat(vn_t13541, vn_t13542);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13540});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13545 = ({
VN_OWN Val vn_t13546 = rt_retain(v_3473);
VN_OWN Val vn_t13547 = rt_int((int64_t)0LL);
rt_array_get(vn_t13546, vn_t13547);
});
VN_OWN Val vn_t13548 = ({
VN_OWN Val vn_t13549 = rt_retain(v_3473);
VN_OWN Val vn_t13550 = rt_int((int64_t)1LL);
rt_array_get(vn_t13549, vn_t13550);
});
vn_result = rt_tail_make(fn_584_tyPlusType, 2, (Val[]){vn_t13545, vn_t13548});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13551 = rt_retain(v_3469);
VN_OWN Val vn_t13552 = rt_str_new("Array", 5);
rt_retain(vn_bool(rt_eq(vn_t13551, vn_t13552)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13553 = rt_retain(v_3469);
VN_OWN Val vn_t13554 = rt_str_new("Map", 3);
rt_retain(vn_bool(rt_eq(vn_t13553, vn_t13554)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3475 = ({
VN_OWN Val vn_t13555 = rt_retain(g_ctor_0);
rt_array_new(vn_t13555);
});
{ VN_OWN Val v_3476 = ({
VN_OWN Val vn_t13556 = rt_retain(v_3467);
VN_OWN Val vn_t13557 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13558 = ({
VN_OWN Val vn_t13559 = rt_retain(v_3467);
rt_array_length(vn_t13559);
});
VN_OWN Val vn_t13560 = rt_retain(v_3468);
VN_OWN Val vn_t13561 = rt_retain(v_3475);
rt_call_top(fn_646_resolveTyAstList, 5, (Val[]){vn_t13556, vn_t13557, vn_t13558, vn_t13560, vn_t13561});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13562 = rt_retain(v_3469);
VN_OWN Val vn_t13563 = rt_str_new("Array", 5);
rt_retain(vn_bool(rt_eq(vn_t13562, vn_t13563)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13564 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_549_primArray, 1, (Val[]){vn_t13564});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13565 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_550_primMap, 1, (Val[]){vn_t13565});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13566 = rt_retain(v_3469);
VN_OWN Val vn_t13567 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t13566, vn_t13567)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13568 = rt_retain(v_3469);
VN_OWN Val vn_t13569 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t13568, vn_t13569)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13570 = rt_retain(v_3469);
VN_OWN Val vn_t13571 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t13570, vn_t13571)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13572 = rt_retain(v_3469);
VN_OWN Val vn_t13573 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t13572, vn_t13573)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13574 = rt_retain(v_3469);
VN_OWN Val vn_t13575 = rt_str_new("Bool", 4);
rt_retain(vn_bool(rt_eq(vn_t13574, vn_t13575)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13576 = rt_retain(v_3469);
VN_OWN Val vn_t13577 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t13576, vn_t13577)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t13578 = rt_retain(v_3469);
VN_OWN Val vn_t13579 = rt_str_new("Any", 3);
rt_retain(vn_bool(rt_eq(vn_t13578, vn_t13579)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13580 = ({
VN_OWN Val vn_t13581 = ({
VN_OWN Val vn_t13583 = rt_str_new("type '", 6);
VN_OWN Val vn_t13584 = rt_retain(v_3469);
rt_str_concat(vn_t13583, vn_t13584);
});
VN_OWN Val vn_t13582 = rt_str_new("' does not take type arguments", 30);
rt_str_concat(vn_t13581, vn_t13582);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13580});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13585 = ({
VN_OWN Val vn_t13587 = rt_retain(v_3469);
rt_call_top(fn_636_hasTypeInfoName, 1, (Val[]){vn_t13587});
});
VN_OWN Val vn_t13586 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13585, vn_t13586)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3477 = ({
VN_OWN Val vn_t13588 = rt_retain(v_3469);
rt_call_top(fn_637_lookupTypeInfo, 1, (Val[]){vn_t13588});
});
{ VN_OWN Val v_3478 = ({
VN_OWN Val vn_t13589 = rt_retain(g_ctor_0);
rt_array_new(vn_t13589);
});
{ VN_OWN Val v_3479 = ({
VN_OWN Val vn_t13590 = rt_retain(v_3467);
VN_OWN Val vn_t13591 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13592 = ({
VN_OWN Val vn_t13593 = rt_retain(v_3467);
rt_array_length(vn_t13593);
});
VN_OWN Val vn_t13594 = rt_retain(v_3468);
VN_OWN Val vn_t13595 = rt_retain(v_3478);
rt_call_top(fn_646_resolveTyAstList, 5, (Val[]){vn_t13590, vn_t13591, vn_t13592, vn_t13594, vn_t13595});
});
{
VN_OWN Val vn_t13596 = rt_retain(v_3477);
VN_OWN Val vn_t13597 = rt_retain(v_3478);
vn_result = rt_tail_make(fn_653_applyTypeInfoPartial, 2, (Val[]){vn_t13596, vn_t13597});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_3480 = ({
VN_OWN Val vn_t13598 = rt_retain(v_3469);
rt_call_top(fn_638_lookupCtorForType, 1, (Val[]){vn_t13598});
});
{ VN_OWN Val v_3481 = ({
VN_OWN Val vn_t13599 = rt_retain(g_ctor_0);
rt_array_new(vn_t13599);
});
{ VN_OWN Val v_3482 = ({
VN_OWN Val vn_t13600 = rt_retain(v_3467);
VN_OWN Val vn_t13601 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13602 = ({
VN_OWN Val vn_t13603 = rt_retain(v_3467);
rt_array_length(vn_t13603);
});
VN_OWN Val vn_t13604 = rt_retain(v_3468);
VN_OWN Val vn_t13605 = rt_retain(v_3481);
rt_call_top(fn_646_resolveTyAstList, 5, (Val[]){vn_t13600, vn_t13601, vn_t13602, vn_t13604, vn_t13605});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13606 = ({
VN_OWN Val vn_t13608 = rt_retain(v_3481);
rt_array_length(vn_t13608);
});
VN_OWN Val vn_t13607 = ({
VN_OWN Val vn_t13609 = rt_retain(v_3480);
rt_retain(rt_rec_get(vn_t13609, 142));
});
rt_retain(vn_bool(rt_ne(vn_t13606, vn_t13607)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13610 = ({
VN_OWN Val vn_t13611 = ({
VN_OWN Val vn_t13613 = ({
VN_OWN Val vn_t13615 = ({
VN_OWN Val vn_t13617 = ({
VN_OWN Val vn_t13619 = rt_str_new("term constructor '", 18);
VN_OWN Val vn_t13620 = rt_retain(v_3469);
rt_str_concat(vn_t13619, vn_t13620);
});
VN_OWN Val vn_t13618 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t13617, vn_t13618);
});
VN_OWN Val vn_t13616 = ({
VN_OWN Val vn_t13621 = ({
VN_OWN Val vn_t13622 = rt_retain(v_3480);
rt_retain(rt_rec_get(vn_t13622, 142));
});
rt_str_from_int(vn_t13621);
});
rt_str_concat(vn_t13615, vn_t13616);
});
VN_OWN Val vn_t13614 = rt_str_new(" args, got ", 11);
rt_str_concat(vn_t13613, vn_t13614);
});
VN_OWN Val vn_t13612 = ({
VN_OWN Val vn_t13623 = ({
VN_OWN Val vn_t13624 = rt_retain(v_3481);
rt_array_length(vn_t13624);
});
rt_str_from_int(vn_t13623);
});
rt_str_concat(vn_t13611, vn_t13612);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13610});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13625 = ({
VN_OWN Val vn_t13626 = rt_retain(v_3480);
rt_call_top(fn_639_ctorCanonical, 1, (Val[]){vn_t13626});
});
VN_OWN Val vn_t13627 = rt_retain(v_3481);
vn_result = rt_tail_make(fn_536_tyTermConId, 2, (Val[]){vn_t13625, vn_t13627});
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
if (!vn_t13501) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_652_foldTyApp(Val *env, Val *args) {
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
VN_OWN Val vn_t13628 = rt_retain(args[0]);
VN_OWN Val vn_t13629 = rt_retain(args[1]);
VN_OWN Val vn_t13630 = rt_retain(args[2]);
VN_OWN Val vn_t13631 = rt_retain(args[3]);
int vn_t13632 = 0;
if (!vn_t13632) {
VN_OWN Val v_3483 = rt_retain(vn_t13628);
VN_OWN Val v_3484 = rt_retain(vn_t13629);
VN_OWN Val v_3485 = rt_retain(vn_t13630);
VN_OWN Val v_3486 = rt_retain(vn_t13631);
vn_t13632 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13633 = rt_retain(v_3485);
VN_OWN Val vn_t13634 = rt_retain(v_3486);
rt_retain(vn_bool(rt_ge(vn_t13633, vn_t13634)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13635 = rt_retain(v_3483);
vn_result = rt_tail_make(fn_585_tyNormalize, 1, (Val[]){vn_t13635});
}
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t13636 = rt_retain(v_3483);
VN_OWN Val vn_t13637 = ({
VN_OWN Val vn_t13638 = rt_retain(v_3484);
VN_OWN Val vn_t13639 = rt_retain(v_3485);
rt_array_get(vn_t13638, vn_t13639);
});
rt_call_top(fn_537_tyAppId, 2, (Val[]){vn_t13636, vn_t13637});
});
Val vn_ta_1 = rt_retain(v_3484);
Val vn_ta_2 = ({
VN_OWN Val vn_t13640 = rt_retain(v_3485);
VN_OWN Val vn_t13641 = rt_int((int64_t)1LL);
rt_add(vn_t13640, vn_t13641);
});
Val vn_ta_3 = rt_retain(v_3486);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

}

}
if (!vn_t13632) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_653_applyTypeInfoPartial(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13642 = rt_retain(args[0]);
VN_OWN Val vn_t13643 = rt_retain(args[1]);
int vn_t13644 = 0;
if (!vn_t13644) {
VN_OWN Val v_3487 = rt_retain(vn_t13642);
VN_OWN Val v_3488 = rt_retain(vn_t13643);
vn_t13644 = 1;
{
{ VN_OWN Val v_3489 = ({
VN_OWN Val vn_t13645 = rt_retain(v_3487);
rt_retain(rt_rec_get(vn_t13645, 181));
});
{ VN_OWN Val v_3490 = ({
VN_OWN Val vn_t13646 = rt_retain(v_3489);
rt_array_length(vn_t13646);
});
{ VN_OWN Val v_3491 = ({
VN_OWN Val vn_t13647 = rt_retain(v_3488);
rt_array_length(vn_t13647);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13648 = rt_retain(v_3491);
VN_OWN Val vn_t13649 = rt_retain(v_3490);
rt_retain(vn_bool(rt_eq(vn_t13648, vn_t13649)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13650 = rt_retain(v_3487);
VN_OWN Val vn_t13651 = rt_retain(v_3488);
vn_result = rt_tail_make(fn_654_applyTypeInfo, 2, (Val[]){vn_t13650, vn_t13651});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13652 = rt_retain(v_3491);
VN_OWN Val vn_t13653 = rt_retain(v_3490);
rt_retain(vn_bool(rt_lt(vn_t13652, vn_t13653)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13654 = ({
VN_OWN Val vn_t13656 = rt_retain(v_3487);
rt_retain(rt_rec_get(vn_t13656, 182));
});
VN_OWN Val vn_t13655 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t13654, vn_t13655)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13657 = ({
VN_OWN Val vn_t13659 = rt_retain(v_3487);
rt_retain(rt_rec_get(vn_t13659, 144));
});
VN_OWN Val vn_t13658 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t13657, vn_t13658)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13660 = ({
VN_OWN Val vn_t13661 = rt_retain(v_3487);
rt_retain(rt_rec_get(vn_t13661, 170));
});
VN_OWN Val vn_t13662 = rt_retain(v_3488);
vn_result = rt_tail_make(fn_532_tyConId, 2, (Val[]){vn_t13660, vn_t13662});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13663 = ({
VN_OWN Val vn_t13664 = ({
VN_OWN Val vn_t13666 = ({
VN_OWN Val vn_t13668 = ({
VN_OWN Val vn_t13670 = ({
VN_OWN Val vn_t13672 = rt_str_new("type '", 6);
VN_OWN Val vn_t13673 = ({
VN_OWN Val vn_t13674 = rt_retain(v_3487);
rt_retain(rt_rec_get(vn_t13674, 145));
});
rt_str_concat(vn_t13672, vn_t13673);
});
VN_OWN Val vn_t13671 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t13670, vn_t13671);
});
VN_OWN Val vn_t13669 = ({
VN_OWN Val vn_t13675 = rt_retain(v_3490);
rt_str_from_int(vn_t13675);
});
rt_str_concat(vn_t13668, vn_t13669);
});
VN_OWN Val vn_t13667 = rt_str_new(" type arguments, got ", 21);
rt_str_concat(vn_t13666, vn_t13667);
});
VN_OWN Val vn_t13665 = ({
VN_OWN Val vn_t13676 = rt_retain(v_3491);
rt_str_from_int(vn_t13676);
});
rt_str_concat(vn_t13664, vn_t13665);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13663});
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
if (!vn_t13644) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_654_applyTypeInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13677 = rt_retain(args[0]);
VN_OWN Val vn_t13678 = rt_retain(args[1]);
int vn_t13679 = 0;
if (!vn_t13679) {
VN_OWN Val v_3492 = rt_retain(vn_t13677);
VN_OWN Val v_3493 = rt_retain(vn_t13678);
vn_t13679 = 1;
{
{ VN_OWN Val v_3494 = ({
VN_OWN Val vn_t13680 = rt_retain(v_3492);
rt_retain(rt_rec_get(vn_t13680, 181));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13681 = ({
VN_OWN Val vn_t13683 = rt_retain(v_3493);
rt_array_length(vn_t13683);
});
VN_OWN Val vn_t13682 = ({
VN_OWN Val vn_t13684 = rt_retain(v_3494);
rt_array_length(vn_t13684);
});
rt_retain(vn_bool(rt_ne(vn_t13681, vn_t13682)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13685 = ({
VN_OWN Val vn_t13686 = ({
VN_OWN Val vn_t13688 = ({
VN_OWN Val vn_t13690 = ({
VN_OWN Val vn_t13692 = ({
VN_OWN Val vn_t13694 = rt_str_new("type '", 6);
VN_OWN Val vn_t13695 = ({
VN_OWN Val vn_t13696 = rt_retain(v_3492);
rt_retain(rt_rec_get(vn_t13696, 145));
});
rt_str_concat(vn_t13694, vn_t13695);
});
VN_OWN Val vn_t13693 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t13692, vn_t13693);
});
VN_OWN Val vn_t13691 = ({
VN_OWN Val vn_t13697 = ({
VN_OWN Val vn_t13698 = rt_retain(v_3494);
rt_array_length(vn_t13698);
});
rt_str_from_int(vn_t13697);
});
rt_str_concat(vn_t13690, vn_t13691);
});
VN_OWN Val vn_t13689 = rt_str_new(" type arguments, got ", 21);
rt_str_concat(vn_t13688, vn_t13689);
});
VN_OWN Val vn_t13687 = ({
VN_OWN Val vn_t13699 = ({
VN_OWN Val vn_t13700 = rt_retain(v_3493);
rt_array_length(vn_t13700);
});
rt_str_from_int(vn_t13699);
});
rt_str_concat(vn_t13686, vn_t13687);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13685});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13701 = ({
VN_OWN Val vn_t13703 = rt_retain(v_3492);
rt_retain(rt_rec_get(vn_t13703, 182));
});
VN_OWN Val vn_t13702 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13701, vn_t13702)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3495 = ({
VN_OWN Val vn_t13704 = rt_retain(g_ctor_0);
rt_map_new(vn_t13704);
});
{ VN_OWN Val v_3496 = ({
VN_OWN Val vn_t13705 = rt_retain(v_3494);
VN_OWN Val vn_t13706 = rt_retain(v_3493);
VN_OWN Val vn_t13707 = rt_retain(v_3495);
VN_OWN Val vn_t13708 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13709 = ({
VN_OWN Val vn_t13710 = rt_retain(v_3494);
rt_array_length(vn_t13710);
});
rt_call_top(fn_655_applyTypeAliasParams, 5, (Val[]){vn_t13705, vn_t13706, vn_t13707, vn_t13708, vn_t13709});
});
{
VN_OWN Val vn_t13711 = ({
VN_OWN Val vn_t13712 = rt_retain(v_3492);
rt_retain(rt_rec_get(vn_t13712, 183));
});
VN_OWN Val vn_t13713 = rt_retain(v_3495);
vn_result = rt_tail_make(fn_645_resolveTyAst, 2, (Val[]){vn_t13711, vn_t13713});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13714 = ({
VN_OWN Val vn_t13716 = rt_retain(v_3492);
rt_retain(rt_rec_get(vn_t13716, 144));
});
VN_OWN Val vn_t13715 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13714, vn_t13715)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3497 = ({
VN_OWN Val vn_t13717 = rt_retain(v_3492);
rt_retain(rt_rec_get(vn_t13717, 184));
});
{ VN_OWN Val v_3498 = ({
VN_OWN Val vn_t13718 = rt_retain(v_3497);
VN_OWN Val vn_t13719 = rt_int((int64_t)0LL);
rt_array_get(vn_t13718, vn_t13719);
});
{ VN_OWN Val v_3499 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13720 = rt_retain(v_3498);
VN_OWN Val vn_t13721 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t13720, vn_t13721)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13722 = ({
VN_OWN Val vn_t13723 = ({
VN_OWN Val vn_t13725 = rt_str_new("record type '", 13);
VN_OWN Val vn_t13726 = ({
VN_OWN Val vn_t13727 = rt_retain(v_3492);
rt_retain(rt_rec_get(vn_t13727, 145));
});
rt_str_concat(vn_t13725, vn_t13726);
});
VN_OWN Val vn_t13724 = rt_str_new("' is not finished", 17);
rt_str_concat(vn_t13723, vn_t13724);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t13722});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3500 = ({
VN_OWN Val vn_t13728 = rt_retain(v_3497);
VN_OWN Val vn_t13729 = rt_int((int64_t)1LL);
rt_array_get(vn_t13728, vn_t13729);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13730 = ({
VN_OWN Val vn_t13732 = rt_retain(v_3494);
rt_array_length(vn_t13732);
});
VN_OWN Val vn_t13731 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t13730, vn_t13731)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3498);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3501 = ({
VN_OWN Val vn_t13733 = rt_retain(g_ctor_0);
rt_map_new(vn_t13733);
});
{ VN_OWN Val v_3502 = ({
VN_OWN Val vn_t13734 = rt_retain(v_3500);
VN_OWN Val vn_t13735 = rt_retain(v_3493);
VN_OWN Val vn_t13736 = rt_retain(v_3501);
VN_OWN Val vn_t13737 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13738 = ({
VN_OWN Val vn_t13739 = rt_retain(v_3494);
rt_array_length(vn_t13739);
});
rt_call_top(fn_656_applyTypeSubst, 5, (Val[]){vn_t13734, vn_t13735, vn_t13736, vn_t13737, vn_t13738});
});
{
VN_OWN Val vn_t13740 = rt_retain(v_3498);
VN_OWN Val vn_t13741 = rt_retain(v_3501);
vn_result = rt_tail_make(fn_610_tyCloneSubst, 2, (Val[]){vn_t13740, vn_t13741});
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

} else {
{
VN_OWN Val vn_t13742 = ({
VN_OWN Val vn_t13743 = rt_retain(v_3492);
rt_retain(rt_rec_get(vn_t13743, 170));
});
VN_OWN Val vn_t13744 = rt_retain(v_3493);
vn_result = rt_tail_make(fn_532_tyConId, 2, (Val[]){vn_t13742, vn_t13744});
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
if (!vn_t13679) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_655_applyTypeAliasParams(Val *env, Val *args) {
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
VN_OWN Val vn_t13745 = rt_retain(args[0]);
VN_OWN Val vn_t13746 = rt_retain(args[1]);
VN_OWN Val vn_t13747 = rt_retain(args[2]);
VN_OWN Val vn_t13748 = rt_retain(args[3]);
VN_OWN Val vn_t13749 = rt_retain(args[4]);
int vn_t13750 = 0;
if (!vn_t13750) {
VN_OWN Val v_3503 = rt_retain(vn_t13745);
VN_OWN Val v_3504 = rt_retain(vn_t13746);
VN_OWN Val v_3505 = rt_retain(vn_t13747);
VN_OWN Val v_3506 = rt_retain(vn_t13748);
VN_OWN Val v_3507 = rt_retain(vn_t13749);
vn_t13750 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13751 = rt_retain(v_3506);
VN_OWN Val vn_t13752 = rt_retain(v_3507);
rt_retain(vn_bool(rt_ge(vn_t13751, vn_t13752)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3508 = ({
VN_OWN Val vn_t13753 = rt_retain(v_3505);
VN_OWN Val vn_t13754 = ({
VN_OWN Val vn_t13755 = rt_retain(v_3503);
VN_OWN Val vn_t13756 = rt_retain(v_3506);
rt_array_get(vn_t13755, vn_t13756);
});
VN_OWN Val vn_t13757 = ({
VN_OWN Val vn_t13758 = rt_retain(v_3504);
VN_OWN Val vn_t13759 = rt_retain(v_3506);
rt_array_get(vn_t13758, vn_t13759);
});
(rt_map_set(vn_t13753, vn_t13754, vn_t13757), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3503);
Val vn_ta_1 = rt_retain(v_3504);
Val vn_ta_2 = rt_retain(v_3505);
Val vn_ta_3 = ({
VN_OWN Val vn_t13760 = rt_retain(v_3506);
VN_OWN Val vn_t13761 = rt_int((int64_t)1LL);
rt_add(vn_t13760, vn_t13761);
});
Val vn_ta_4 = rt_retain(v_3507);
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
if (!vn_t13750) rt_match_fail();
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
Val fn_656_applyTypeSubst(Val *env, Val *args) {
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
VN_OWN Val vn_t13762 = rt_retain(args[0]);
VN_OWN Val vn_t13763 = rt_retain(args[1]);
VN_OWN Val vn_t13764 = rt_retain(args[2]);
VN_OWN Val vn_t13765 = rt_retain(args[3]);
VN_OWN Val vn_t13766 = rt_retain(args[4]);
int vn_t13767 = 0;
if (!vn_t13767) {
VN_OWN Val v_3509 = rt_retain(vn_t13762);
VN_OWN Val v_3510 = rt_retain(vn_t13763);
VN_OWN Val v_3511 = rt_retain(vn_t13764);
VN_OWN Val v_3512 = rt_retain(vn_t13765);
VN_OWN Val v_3513 = rt_retain(vn_t13766);
vn_t13767 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13768 = rt_retain(v_3512);
VN_OWN Val vn_t13769 = rt_retain(v_3513);
rt_retain(vn_bool(rt_ge(vn_t13768, vn_t13769)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3514 = ({
VN_OWN Val vn_t13770 = rt_retain(v_3511);
VN_OWN Val vn_t13771 = ({
VN_OWN Val vn_t13772 = ({
VN_OWN Val vn_t13773 = rt_retain(v_3509);
VN_OWN Val vn_t13774 = rt_retain(v_3512);
rt_array_get(vn_t13773, vn_t13774);
});
rt_str_from_int(vn_t13772);
});
VN_OWN Val vn_t13775 = ({
VN_OWN Val vn_t13776 = rt_retain(v_3510);
VN_OWN Val vn_t13777 = rt_retain(v_3512);
rt_array_get(vn_t13776, vn_t13777);
});
(rt_map_set(vn_t13770, vn_t13771, vn_t13775), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3509);
Val vn_ta_1 = rt_retain(v_3510);
Val vn_ta_2 = rt_retain(v_3511);
Val vn_ta_3 = ({
VN_OWN Val vn_t13778 = rt_retain(v_3512);
VN_OWN Val vn_t13779 = rt_int((int64_t)1LL);
rt_add(vn_t13778, vn_t13779);
});
Val vn_ta_4 = rt_retain(v_3513);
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
if (!vn_t13767) rt_match_fail();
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
