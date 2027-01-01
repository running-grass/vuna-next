#include "vn_split.h"

Val fn_657_tyArrowResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13780 = rt_retain(args[0]);
int vn_t13781 = 0;
if (!vn_t13781) {
VN_OWN Val v_3515 = rt_retain(vn_t13780);
vn_t13781 = 1;
{
{ VN_OWN Val v_3516 = ({
VN_OWN Val vn_t13782 = rt_retain(v_3515);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t13782});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13783 = ({
VN_OWN Val vn_t13785 = rt_retain(v_3516);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t13785});
});
VN_OWN Val vn_t13784 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t13783, vn_t13784)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t13786 = ({
VN_OWN Val vn_t13787 = rt_retain(v_3516);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t13787});
});
VN_OWN Val vn_t13788 = rt_int((int64_t)2LL);
rt_array_get(vn_t13786, vn_t13788);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_3516);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t13781) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_658_tyArrowArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13789 = rt_retain(args[0]);
VN_OWN Val vn_t13790 = rt_retain(args[1]);
int vn_t13791 = 0;
if (!vn_t13791) {
VN_OWN Val v_3517 = rt_retain(vn_t13789);
VN_OWN Val v_3518 = rt_retain(vn_t13790);
vn_t13791 = 1;
{
{ VN_OWN Val v_3519 = ({
VN_OWN Val vn_t13792 = rt_retain(g_ctor_0);
rt_array_new(vn_t13792);
});
{ VN_OWN Val v_3520 = ({
VN_OWN Val vn_t13793 = rt_retain(v_3517);
VN_OWN Val vn_t13794 = rt_retain(v_3518);
VN_OWN Val vn_t13795 = rt_retain(v_3519);
rt_call_top(fn_659_tyArrowArgsGo, 3, (Val[]){vn_t13793, vn_t13794, vn_t13795});
});
vn_result = rt_retain(v_3519);
goto vn_loop_done;

}

}

}

}
if (!vn_t13791) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_659_tyArrowArgsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13796 = rt_retain(args[0]);
VN_OWN Val vn_t13797 = rt_retain(args[1]);
VN_OWN Val vn_t13798 = rt_retain(args[2]);
int vn_t13799 = 0;
if (!vn_t13799) {
VN_OWN Val v_3521 = rt_retain(vn_t13796);
VN_OWN Val v_3522 = rt_retain(vn_t13797);
VN_OWN Val v_3523 = rt_retain(vn_t13798);
vn_t13799 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13800 = rt_retain(v_3522);
VN_OWN Val vn_t13801 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t13800, vn_t13801)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3524 = ({
VN_OWN Val vn_t13802 = rt_retain(v_3521);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t13802});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13803 = ({
VN_OWN Val vn_t13805 = rt_retain(v_3524);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t13805});
});
VN_OWN Val vn_t13804 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_ne(vn_t13803, vn_t13804)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t13806 = rt_str_new("function signature has too few arrows for its clauses", 53);
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t13806});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_3525 = ({
VN_OWN Val vn_t13807 = rt_retain(v_3524);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t13807});
});
{ VN_OWN Val v_3526 = ({
VN_OWN Val vn_t13808 = rt_retain(v_3523);
VN_OWN Val vn_t13809 = ({
VN_OWN Val vn_t13810 = rt_retain(v_3525);
VN_OWN Val vn_t13811 = rt_int((int64_t)1LL);
rt_array_get(vn_t13810, vn_t13811);
});
(rt_array_push(vn_t13808, vn_t13809), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t13812 = rt_retain(v_3525);
VN_OWN Val vn_t13813 = rt_int((int64_t)2LL);
rt_array_get(vn_t13812, vn_t13813);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t13814 = rt_retain(v_3522);
VN_OWN Val vn_t13815 = rt_int((int64_t)1LL);
rt_sub(vn_t13814, vn_t13815);
});
Val vn_ta_2 = rt_retain(v_3523);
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
if (!vn_t13799) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_660_finishDataDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13816 = rt_retain(args[0]);
VN_OWN Val vn_t13817 = rt_retain(args[1]);
int vn_t13818 = 0;
if (!vn_t13818) {
VN_OWN Val v_3527 = rt_retain(vn_t13816);
VN_OWN Val v_3528 = rt_retain(vn_t13817);
vn_t13818 = 1;
{
{ VN_OWN Val v_3529 = ({
VN_OWN Val vn_t13819 = ({
VN_OWN Val vn_t13820 = rt_retain(v_3527);
rt_retain(rt_rec_get(vn_t13820, 185));
});
VN_OWN Val vn_t13821 = ({
VN_OWN Val vn_t13822 = rt_retain(v_3528);
rt_retain(rt_rec_get(vn_t13822, 10));
});
VN_OWN Val vn_t13823 = rt_int((int64_t)0LL);
rt_map_get(vn_t13819, vn_t13821, vn_t13823);
});
{ VN_OWN Val v_3530 = ({
VN_OWN Val vn_t13824 = rt_retain(v_3528);
rt_retain(rt_rec_get(vn_t13824, 63));
});
{ VN_OWN Val v_3531 = ({
VN_OWN Val vn_t13825 = rt_retain(v_3527);
VN_OWN Val vn_t13826 = rt_retain(v_3528);
VN_OWN Val vn_t13827 = rt_retain(v_3529);
VN_OWN Val vn_t13828 = rt_retain(v_3530);
VN_OWN Val vn_t13829 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13830 = ({
VN_OWN Val vn_t13831 = rt_retain(v_3530);
rt_array_length(vn_t13831);
});
rt_call_top(fn_661_finishDataCtors, 6, (Val[]){vn_t13825, vn_t13826, vn_t13827, vn_t13828, vn_t13829, vn_t13830});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t13818) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_661_finishDataCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t13832 = rt_retain(args[0]);
VN_OWN Val vn_t13833 = rt_retain(args[1]);
VN_OWN Val vn_t13834 = rt_retain(args[2]);
VN_OWN Val vn_t13835 = rt_retain(args[3]);
VN_OWN Val vn_t13836 = rt_retain(args[4]);
VN_OWN Val vn_t13837 = rt_retain(args[5]);
int vn_t13838 = 0;
if (!vn_t13838) {
VN_OWN Val v_3532 = rt_retain(vn_t13832);
VN_OWN Val v_3533 = rt_retain(vn_t13833);
VN_OWN Val v_3534 = rt_retain(vn_t13834);
VN_OWN Val v_3535 = rt_retain(vn_t13835);
VN_OWN Val v_3536 = rt_retain(vn_t13836);
VN_OWN Val v_3537 = rt_retain(vn_t13837);
vn_t13838 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13839 = rt_retain(v_3536);
VN_OWN Val vn_t13840 = rt_retain(v_3537);
rt_retain(vn_bool(rt_ge(vn_t13839, vn_t13840)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3538 = ({
VN_OWN Val vn_t13841 = rt_retain(v_3535);
VN_OWN Val vn_t13842 = rt_retain(v_3536);
rt_array_get(vn_t13841, vn_t13842);
});
{ VN_OWN Val v_3539 = ({
VN_OWN Val vn_t13843 = ({
VN_OWN Val vn_t13844 = rt_retain(v_3532);
rt_retain(rt_rec_get(vn_t13844, 186));
});
VN_OWN Val vn_t13845 = ({
VN_OWN Val vn_t13846 = rt_retain(v_3538);
rt_retain(rt_rec_get(vn_t13846, 57));
});
VN_OWN Val vn_t13847 = rt_int((int64_t)0LL);
rt_map_get(vn_t13843, vn_t13845, vn_t13847);
});
{ VN_OWN Val v_3540 = ({
VN_OWN Val vn_t13848 = rt_retain(g_ctor_0);
rt_map_new(vn_t13848);
});
{ VN_OWN Val v_3541 = ({
VN_OWN Val vn_t13849 = ({
VN_OWN Val vn_t13850 = rt_retain(v_3538);
rt_retain(rt_rec_get(vn_t13850, 60));
});
VN_OWN Val vn_t13851 = rt_retain(v_3540);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13849, vn_t13851});
});
{ VN_OWN Val v_3542 = ({
VN_OWN Val vn_t13852 = rt_retain(v_3541);
rt_call_top(fn_657_tyArrowResult, 1, (Val[]){vn_t13852});
});
{ VN_OWN Val v_3543 = ({
VN_OWN Val vn_t13853 = rt_retain(v_3542);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t13853});
});
{ VN_OWN Val v_3544 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13854 = ({
VN_OWN Val vn_t13856 = rt_retain(v_3543);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t13856});
});
VN_OWN Val vn_t13855 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_ne(vn_t13854, vn_t13855)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13857 = ({
VN_OWN Val vn_t13858 = ({
VN_OWN Val vn_t13860 = ({
VN_OWN Val vn_t13862 = ({
VN_OWN Val vn_t13864 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t13865 = ({
VN_OWN Val vn_t13866 = rt_retain(v_3538);
rt_retain(rt_rec_get(vn_t13866, 57));
});
rt_str_concat(vn_t13864, vn_t13865);
});
VN_OWN Val vn_t13863 = rt_str_new("' must return type '", 20);
rt_str_concat(vn_t13862, vn_t13863);
});
VN_OWN Val vn_t13861 = ({
VN_OWN Val vn_t13867 = rt_retain(v_3534);
rt_retain(rt_rec_get(vn_t13867, 145));
});
rt_str_concat(vn_t13860, vn_t13861);
});
VN_OWN Val vn_t13859 = rt_str_new("'", 1);
rt_str_concat(vn_t13858, vn_t13859);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t13857});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13868 = ({
VN_OWN Val vn_t13870 = ({
VN_OWN Val vn_t13871 = rt_retain(v_3543);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t13871});
});
VN_OWN Val vn_t13872 = rt_int((int64_t)1LL);
rt_array_get(vn_t13870, vn_t13872);
});
VN_OWN Val vn_t13869 = ({
VN_OWN Val vn_t13873 = rt_retain(v_3534);
rt_retain(rt_rec_get(vn_t13873, 170));
});
rt_retain(vn_bool(rt_ne(vn_t13868, vn_t13869)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13874 = ({
VN_OWN Val vn_t13875 = ({
VN_OWN Val vn_t13877 = ({
VN_OWN Val vn_t13879 = ({
VN_OWN Val vn_t13881 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t13882 = ({
VN_OWN Val vn_t13883 = rt_retain(v_3538);
rt_retain(rt_rec_get(vn_t13883, 57));
});
rt_str_concat(vn_t13881, vn_t13882);
});
VN_OWN Val vn_t13880 = rt_str_new("' returns wrong type '", 22);
rt_str_concat(vn_t13879, vn_t13880);
});
VN_OWN Val vn_t13878 = ({
VN_OWN Val vn_t13884 = rt_retain(v_3543);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t13884});
});
rt_str_concat(vn_t13877, vn_t13878);
});
VN_OWN Val vn_t13876 = rt_str_new("'", 1);
rt_str_concat(vn_t13875, vn_t13876);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t13874});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13885 = ({
VN_OWN Val vn_t13887 = ({
VN_OWN Val vn_t13888 = ({
VN_OWN Val vn_t13889 = rt_retain(v_3543);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t13889});
});
VN_OWN Val vn_t13890 = rt_int((int64_t)2LL);
rt_array_get(vn_t13888, vn_t13890);
});
rt_array_length(vn_t13887);
});
VN_OWN Val vn_t13886 = ({
VN_OWN Val vn_t13891 = ({
VN_OWN Val vn_t13892 = rt_retain(v_3534);
rt_retain(rt_rec_get(vn_t13892, 181));
});
rt_array_length(vn_t13891);
});
rt_retain(vn_bool(rt_ne(vn_t13885, vn_t13886)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13893 = ({
VN_OWN Val vn_t13894 = ({
VN_OWN Val vn_t13896 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t13897 = ({
VN_OWN Val vn_t13898 = rt_retain(v_3538);
rt_retain(rt_rec_get(vn_t13898, 57));
});
rt_str_concat(vn_t13896, vn_t13897);
});
VN_OWN Val vn_t13895 = rt_str_new("' has wrong number of type arguments", 36);
rt_str_concat(vn_t13894, vn_t13895);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t13893});
})) : (rt_int((int64_t)0LL));
}));
}));
});
{ VN_OWN Val v_3545 = ({
VN_OWN Val vn_t13899 = rt_retain(v_3541);
rt_call_top(fn_605_tyGeneralize, 1, (Val[]){vn_t13899});
});
{ VN_OWN Val v_3546 = ({
VN_OWN Val vn_t13900 = ({
VN_OWN Val vn_t13901 = rt_retain(v_3539);
rt_retain(rt_rec_get(vn_t13901, 187));
});
VN_OWN Val vn_t13902 = rt_retain(v_3545);
rt_call_top(fn_621_schemeBoxSet, 2, (Val[]){vn_t13900, vn_t13902});
});
{ VN_OWN Val v_3547 = ({
VN_OWN Val vn_t13903 = rt_retain(v_3534);
VN_OWN Val vn_t13904 = rt_retain(v_3539);
rt_call_top(fn_662_registerExhaustCtor, 2, (Val[]){vn_t13903, vn_t13904});
});
Val vn_ta_0 = rt_retain(v_3532);
Val vn_ta_1 = rt_retain(v_3533);
Val vn_ta_2 = rt_retain(v_3534);
Val vn_ta_3 = rt_retain(v_3535);
Val vn_ta_4 = ({
VN_OWN Val vn_t13905 = rt_retain(v_3536);
VN_OWN Val vn_t13906 = rt_int((int64_t)1LL);
rt_add(vn_t13905, vn_t13906);
});
Val vn_ta_5 = rt_retain(v_3537);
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
if (!vn_t13838) rt_match_fail();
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
Val fn_662_registerExhaustCtor(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13907 = rt_retain(args[0]);
VN_OWN Val vn_t13908 = rt_retain(args[1]);
int vn_t13909 = 0;
if (!vn_t13909) {
VN_OWN Val v_3548 = rt_retain(vn_t13907);
VN_OWN Val v_3549 = rt_retain(vn_t13908);
vn_t13909 = 1;
{
{ VN_OWN Val v_3550 = ({
VN_OWN Val vn_t13910 = rt_retain(v_3548);
rt_retain(rt_rec_get(vn_t13910, 170));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13911 = get_26_gTyCtors();
VN_OWN Val vn_t13912 = rt_retain(v_3550);
rt_retain(vn_bool(rt_map_has(vn_t13911, vn_t13912)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3551 = ({
VN_OWN Val vn_t13913 = get_26_gTyCtors();
VN_OWN Val vn_t13914 = rt_retain(v_3550);
VN_OWN Val vn_t13915 = rt_int((int64_t)0LL);
rt_map_get(vn_t13913, vn_t13914, vn_t13915);
});
vn_result = ({
VN_OWN Val vn_t13916 = rt_retain(v_3551);
VN_OWN Val vn_t13917 = rt_retain(v_3549);
(rt_array_push(vn_t13916, vn_t13917), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_3552 = ({
VN_OWN Val vn_t13918 = rt_retain(g_ctor_0);
rt_array_new(vn_t13918);
});
{ VN_OWN Val v_3553 = ({
VN_OWN Val vn_t13919 = rt_retain(v_3552);
VN_OWN Val vn_t13920 = rt_retain(v_3549);
(rt_array_push(vn_t13919, vn_t13920), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t13921 = get_26_gTyCtors();
VN_OWN Val vn_t13922 = rt_retain(v_3550);
VN_OWN Val vn_t13923 = rt_retain(v_3552);
(rt_map_set(vn_t13921, vn_t13922, vn_t13923), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t13909) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_663_finishRecordDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13924 = rt_retain(args[0]);
VN_OWN Val vn_t13925 = rt_retain(args[1]);
int vn_t13926 = 0;
if (!vn_t13926) {
VN_OWN Val v_3554 = rt_retain(vn_t13924);
VN_OWN Val v_3555 = rt_retain(vn_t13925);
vn_t13926 = 1;
{
{ VN_OWN Val v_3556 = ({
VN_OWN Val vn_t13927 = ({
VN_OWN Val vn_t13928 = rt_retain(v_3554);
rt_retain(rt_rec_get(vn_t13928, 185));
});
VN_OWN Val vn_t13929 = ({
VN_OWN Val vn_t13930 = rt_retain(v_3555);
rt_retain(rt_rec_get(vn_t13930, 10));
});
VN_OWN Val vn_t13931 = rt_int((int64_t)0LL);
rt_map_get(vn_t13927, vn_t13929, vn_t13931);
});
{ VN_OWN Val v_3557 = ({
VN_OWN Val vn_t13932 = rt_retain(v_3556);
rt_retain(rt_rec_get(vn_t13932, 181));
});
{ VN_OWN Val v_3558 = ({
VN_OWN Val vn_t13933 = rt_retain(g_ctor_0);
rt_map_new(vn_t13933);
});
{ VN_OWN Val v_3559 = ({
VN_OWN Val vn_t13934 = rt_retain(g_ctor_0);
rt_array_new(vn_t13934);
});
{ VN_OWN Val v_3560 = ({
VN_OWN Val vn_t13935 = rt_retain(v_3557);
VN_OWN Val vn_t13936 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13937 = ({
VN_OWN Val vn_t13938 = rt_retain(v_3557);
rt_array_length(vn_t13938);
});
VN_OWN Val vn_t13939 = rt_retain(v_3558);
VN_OWN Val vn_t13940 = rt_retain(v_3559);
rt_call_top(fn_664_finishRecordParams, 5, (Val[]){vn_t13935, vn_t13936, vn_t13937, vn_t13939, vn_t13940});
});
{ VN_OWN Val v_3561 = ({
VN_OWN Val vn_t13941 = rt_retain(g_ctor_0);
rt_map_new(vn_t13941);
});
{ VN_OWN Val v_3562 = ({
VN_OWN Val vn_t13942 = rt_retain(v_3555);
rt_retain(rt_rec_get(vn_t13942, 13));
});
{ VN_OWN Val v_3563 = ({
VN_OWN Val vn_t13943 = rt_retain(v_3562);
VN_OWN Val vn_t13944 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13945 = ({
VN_OWN Val vn_t13946 = rt_retain(v_3562);
rt_array_length(vn_t13946);
});
VN_OWN Val vn_t13947 = rt_retain(v_3558);
VN_OWN Val vn_t13948 = rt_retain(v_3561);
rt_call_top(fn_665_finishRecordFields, 5, (Val[]){vn_t13943, vn_t13944, vn_t13945, vn_t13947, vn_t13948});
});
{ VN_OWN Val v_3564 = ({
VN_OWN Val vn_t13949 = rt_retain(v_3561);
VN_OWN Val vn_t13950 = rt_int((int64_t)0LL);
rt_call_top(fn_539_tyRecordId, 2, (Val[]){vn_t13949, vn_t13950});
});
{ VN_OWN Val v_3565 = ({
VN_OWN Val vn_t13951 = rt_retain(v_3556);
rt_retain(rt_rec_get(vn_t13951, 184));
});
{ VN_OWN Val v_3566 = ({
VN_OWN Val vn_t13952 = rt_retain(v_3565);
VN_OWN Val vn_t13953 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13954 = rt_retain(v_3564);
(rt_array_set(vn_t13952, vn_t13953, vn_t13954), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t13955 = rt_retain(v_3565);
VN_OWN Val vn_t13956 = rt_int((int64_t)1LL);
VN_OWN Val vn_t13957 = rt_retain(v_3559);
(rt_array_set(vn_t13955, vn_t13956, vn_t13957), rt_retain(g_ctor_0));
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
if (!vn_t13926) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_664_finishRecordParams(Val *env, Val *args) {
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
VN_OWN Val vn_t13958 = rt_retain(args[0]);
VN_OWN Val vn_t13959 = rt_retain(args[1]);
VN_OWN Val vn_t13960 = rt_retain(args[2]);
VN_OWN Val vn_t13961 = rt_retain(args[3]);
VN_OWN Val vn_t13962 = rt_retain(args[4]);
int vn_t13963 = 0;
if (!vn_t13963) {
VN_OWN Val v_3567 = rt_retain(vn_t13958);
VN_OWN Val v_3568 = rt_retain(vn_t13959);
VN_OWN Val v_3569 = rt_retain(vn_t13960);
VN_OWN Val v_3570 = rt_retain(vn_t13961);
VN_OWN Val v_3571 = rt_retain(vn_t13962);
vn_t13963 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13964 = rt_retain(v_3568);
VN_OWN Val vn_t13965 = rt_retain(v_3569);
rt_retain(vn_bool(rt_ge(vn_t13964, vn_t13965)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3572 = ({
VN_OWN Val vn_t13966 = rt_retain(v_3567);
VN_OWN Val vn_t13967 = rt_retain(v_3568);
rt_array_get(vn_t13966, vn_t13967);
});
{ VN_OWN Val v_3573 = ({
VN_OWN Val vn_t13968 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t13968});
});
{ VN_OWN Val v_3574 = ({
VN_OWN Val vn_t13969 = rt_retain(v_3570);
VN_OWN Val vn_t13970 = rt_retain(v_3572);
VN_OWN Val vn_t13971 = rt_retain(v_3573);
(rt_map_set(vn_t13969, vn_t13970, vn_t13971), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3575 = ({
VN_OWN Val vn_t13972 = rt_retain(v_3571);
VN_OWN Val vn_t13973 = rt_retain(v_3573);
(rt_array_push(vn_t13972, vn_t13973), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3567);
Val vn_ta_1 = ({
VN_OWN Val vn_t13974 = rt_retain(v_3568);
VN_OWN Val vn_t13975 = rt_int((int64_t)1LL);
rt_add(vn_t13974, vn_t13975);
});
Val vn_ta_2 = rt_retain(v_3569);
Val vn_ta_3 = rt_retain(v_3570);
Val vn_ta_4 = rt_retain(v_3571);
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
if (!vn_t13963) rt_match_fail();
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
Val fn_665_finishRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t13976 = rt_retain(args[0]);
VN_OWN Val vn_t13977 = rt_retain(args[1]);
VN_OWN Val vn_t13978 = rt_retain(args[2]);
VN_OWN Val vn_t13979 = rt_retain(args[3]);
VN_OWN Val vn_t13980 = rt_retain(args[4]);
int vn_t13981 = 0;
if (!vn_t13981) {
VN_OWN Val v_3576 = rt_retain(vn_t13976);
VN_OWN Val v_3577 = rt_retain(vn_t13977);
VN_OWN Val v_3578 = rt_retain(vn_t13978);
VN_OWN Val v_3579 = rt_retain(vn_t13979);
VN_OWN Val v_3580 = rt_retain(vn_t13980);
vn_t13981 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13982 = rt_retain(v_3577);
VN_OWN Val vn_t13983 = rt_retain(v_3578);
rt_retain(vn_bool(rt_ge(vn_t13982, vn_t13983)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3581 = ({
VN_OWN Val vn_t13984 = rt_retain(v_3576);
VN_OWN Val vn_t13985 = rt_retain(v_3577);
rt_array_get(vn_t13984, vn_t13985);
});
{ VN_OWN Val v_3582 = ({
VN_OWN Val vn_t13986 = rt_retain(v_3580);
VN_OWN Val vn_t13987 = ({
VN_OWN Val vn_t13988 = rt_retain(v_3581);
rt_retain(rt_rec_get(vn_t13988, 70));
});
VN_OWN Val vn_t13989 = ({
VN_OWN Val vn_t13990 = ({
VN_OWN Val vn_t13991 = rt_retain(v_3581);
rt_retain(rt_rec_get(vn_t13991, 71));
});
VN_OWN Val vn_t13992 = rt_retain(v_3579);
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t13990, vn_t13992});
});
(rt_map_set(vn_t13986, vn_t13987, vn_t13989), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3576);
Val vn_ta_1 = ({
VN_OWN Val vn_t13993 = rt_retain(v_3577);
VN_OWN Val vn_t13994 = rt_int((int64_t)1LL);
rt_add(vn_t13993, vn_t13994);
});
Val vn_ta_2 = rt_retain(v_3578);
Val vn_ta_3 = rt_retain(v_3579);
Val vn_ta_4 = rt_retain(v_3580);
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
if (!vn_t13981) rt_match_fail();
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
Val fn_666_finishLocalTypeDecls(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13995 = rt_retain(args[0]);
VN_OWN Val vn_t13996 = rt_retain(args[1]);
int vn_t13997 = 0;
if (!vn_t13997) {
VN_OWN Val v_3583 = rt_retain(vn_t13995);
VN_OWN Val v_3584 = rt_retain(vn_t13996);
vn_t13997 = 1;
{
{ VN_OWN Val v_3585 = ({
VN_OWN Val vn_t13998 = rt_retain(v_3583);
VN_OWN Val vn_t13999 = rt_retain(v_3584);
VN_OWN Val vn_t14000 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14001 = ({
VN_OWN Val vn_t14002 = rt_retain(v_3584);
rt_array_length(vn_t14002);
});
rt_call_top(fn_667_finishLocalTypeDeclsGo, 4, (Val[]){vn_t13998, vn_t13999, vn_t14000, vn_t14001});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t13997) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_667_finishLocalTypeDeclsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14003 = rt_retain(args[0]);
VN_OWN Val vn_t14004 = rt_retain(args[1]);
VN_OWN Val vn_t14005 = rt_retain(args[2]);
VN_OWN Val vn_t14006 = rt_retain(args[3]);
int vn_t14007 = 0;
if (!vn_t14007) {
VN_OWN Val v_3586 = rt_retain(vn_t14003);
VN_OWN Val v_3587 = rt_retain(vn_t14004);
VN_OWN Val v_3588 = rt_retain(vn_t14005);
VN_OWN Val v_3589 = rt_retain(vn_t14006);
vn_t14007 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14008 = rt_retain(v_3588);
VN_OWN Val vn_t14009 = rt_retain(v_3589);
rt_retain(vn_bool(rt_ge(vn_t14008, vn_t14009)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3590 = ({
VN_OWN Val vn_t14010 = rt_retain(v_3587);
VN_OWN Val vn_t14011 = rt_retain(v_3588);
rt_array_get(vn_t14010, vn_t14011);
});
{ VN_OWN Val v_3591 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14012 = ({
VN_OWN Val vn_t14014 = rt_retain(v_3590);
rt_retain(rt_rec_get(vn_t14014, 7));
});
VN_OWN Val vn_t14013 = rt_retain(g_ctor_92);
rt_retain(vn_bool(rt_eq(vn_t14012, vn_t14013)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14015 = rt_retain(v_3586);
VN_OWN Val vn_t14016 = rt_retain(v_3590);
rt_call_top(fn_660_finishDataDecl, 2, (Val[]){vn_t14015, vn_t14016});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14017 = ({
VN_OWN Val vn_t14019 = rt_retain(v_3590);
rt_retain(rt_rec_get(vn_t14019, 7));
});
VN_OWN Val vn_t14018 = rt_retain(g_ctor_93);
rt_retain(vn_bool(rt_eq(vn_t14017, vn_t14018)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14020 = rt_retain(v_3586);
VN_OWN Val vn_t14021 = rt_retain(v_3590);
rt_call_top(fn_663_finishRecordDecl, 2, (Val[]){vn_t14020, vn_t14021});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14022 = ({
VN_OWN Val vn_t14024 = rt_retain(v_3590);
rt_retain(rt_rec_get(vn_t14024, 7));
});
VN_OWN Val vn_t14023 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t14022, vn_t14023)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14025 = rt_retain(v_3586);
VN_OWN Val vn_t14026 = rt_retain(v_3590);
rt_call_top(fn_848_finishEffectDecl, 2, (Val[]){vn_t14025, vn_t14026});
})) : (rt_int((int64_t)0LL));
}));
}));
});
Val vn_ta_0 = rt_retain(v_3586);
Val vn_ta_1 = rt_retain(v_3587);
Val vn_ta_2 = ({
VN_OWN Val vn_t14027 = rt_retain(v_3588);
VN_OWN Val vn_t14028 = rt_int((int64_t)1LL);
rt_add(vn_t14027, vn_t14028);
});
Val vn_ta_3 = rt_retain(v_3589);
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
if (!vn_t14007) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_668_arrayOf1(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14029 = rt_retain(args[0]);
int vn_t14030 = 0;
if (!vn_t14030) {
VN_OWN Val v_3592 = rt_retain(vn_t14029);
vn_t14030 = 1;
{
{ VN_OWN Val v_3593 = ({
VN_OWN Val vn_t14031 = rt_retain(g_ctor_0);
rt_array_new(vn_t14031);
});
{ VN_OWN Val v_3594 = ({
VN_OWN Val vn_t14032 = rt_retain(v_3593);
VN_OWN Val vn_t14033 = rt_retain(v_3592);
(rt_array_push(vn_t14032, vn_t14033), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3593);
goto vn_loop_done;

}

}

}

}
if (!vn_t14030) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_669_arrayOf2(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14034 = rt_retain(args[0]);
VN_OWN Val vn_t14035 = rt_retain(args[1]);
int vn_t14036 = 0;
if (!vn_t14036) {
VN_OWN Val v_3595 = rt_retain(vn_t14034);
VN_OWN Val v_3596 = rt_retain(vn_t14035);
vn_t14036 = 1;
{
{ VN_OWN Val v_3597 = ({
VN_OWN Val vn_t14037 = rt_retain(g_ctor_0);
rt_array_new(vn_t14037);
});
{ VN_OWN Val v_3598 = ({
VN_OWN Val vn_t14038 = rt_retain(v_3597);
VN_OWN Val vn_t14039 = rt_retain(v_3595);
(rt_array_push(vn_t14038, vn_t14039), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3599 = ({
VN_OWN Val vn_t14040 = rt_retain(v_3597);
VN_OWN Val vn_t14041 = rt_retain(v_3596);
(rt_array_push(vn_t14040, vn_t14041), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3597);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t14036) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_670_arrayOf3(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14042 = rt_retain(args[0]);
VN_OWN Val vn_t14043 = rt_retain(args[1]);
VN_OWN Val vn_t14044 = rt_retain(args[2]);
int vn_t14045 = 0;
if (!vn_t14045) {
VN_OWN Val v_3600 = rt_retain(vn_t14042);
VN_OWN Val v_3601 = rt_retain(vn_t14043);
VN_OWN Val v_3602 = rt_retain(vn_t14044);
vn_t14045 = 1;
{
{ VN_OWN Val v_3603 = ({
VN_OWN Val vn_t14046 = rt_retain(g_ctor_0);
rt_array_new(vn_t14046);
});
{ VN_OWN Val v_3604 = ({
VN_OWN Val vn_t14047 = rt_retain(v_3603);
VN_OWN Val vn_t14048 = rt_retain(v_3600);
(rt_array_push(vn_t14047, vn_t14048), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3605 = ({
VN_OWN Val vn_t14049 = rt_retain(v_3603);
VN_OWN Val vn_t14050 = rt_retain(v_3601);
(rt_array_push(vn_t14049, vn_t14050), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3606 = ({
VN_OWN Val vn_t14051 = rt_retain(v_3603);
VN_OWN Val vn_t14052 = rt_retain(v_3602);
(rt_array_push(vn_t14051, vn_t14052), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3603);
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t14045) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_671_tyArrowChain(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14053 = rt_retain(args[0]);
VN_OWN Val vn_t14054 = rt_retain(args[1]);
VN_OWN Val vn_t14055 = rt_retain(args[2]);
int vn_t14056 = 0;
if (!vn_t14056) {
VN_OWN Val v_3607 = rt_retain(vn_t14053);
VN_OWN Val v_3608 = rt_retain(vn_t14054);
VN_OWN Val v_3609 = rt_retain(vn_t14055);
vn_t14056 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14057 = rt_retain(v_3609);
VN_OWN Val vn_t14058 = ({
VN_OWN Val vn_t14059 = rt_retain(v_3607);
rt_array_length(vn_t14059);
});
rt_retain(vn_bool(rt_ge(vn_t14057, vn_t14058)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3608);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t14060 = ({
VN_OWN Val vn_t14061 = rt_retain(v_3607);
VN_OWN Val vn_t14062 = rt_retain(v_3609);
rt_array_get(vn_t14061, vn_t14062);
});
VN_OWN Val vn_t14063 = ({
VN_OWN Val vn_t14064 = rt_retain(v_3607);
VN_OWN Val vn_t14065 = rt_retain(v_3608);
VN_OWN Val vn_t14066 = ({
VN_OWN Val vn_t14067 = rt_retain(v_3609);
VN_OWN Val vn_t14068 = rt_int((int64_t)1LL);
rt_add(vn_t14067, vn_t14068);
});
rt_call_top(fn_671_tyArrowChain, 3, (Val[]){vn_t14064, vn_t14065, vn_t14066});
});
vn_result = rt_tail_make(fn_598_tyMakeFun, 2, (Val[]){vn_t14060, vn_t14063});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t14056) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_672_tyArrowChainEff(Val *env, Val *args) {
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
VN_OWN Val vn_t14069 = rt_retain(args[0]);
VN_OWN Val vn_t14070 = rt_retain(args[1]);
VN_OWN Val vn_t14071 = rt_retain(args[2]);
VN_OWN Val vn_t14072 = rt_retain(args[3]);
int vn_t14073 = 0;
if (!vn_t14073) {
VN_OWN Val v_3610 = rt_retain(vn_t14069);
VN_OWN Val v_3611 = rt_retain(vn_t14070);
VN_OWN Val v_3612 = rt_retain(vn_t14071);
VN_OWN Val v_3613 = rt_retain(vn_t14072);
vn_t14073 = 1;
{
{ VN_OWN Val v_3614 = ({
VN_OWN Val vn_t14074 = rt_retain(v_3610);
rt_array_length(vn_t14074);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14075 = rt_retain(v_3613);
VN_OWN Val vn_t14076 = rt_retain(v_3614);
rt_retain(vn_bool(rt_ge(vn_t14075, vn_t14076)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3611);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14077 = rt_retain(v_3613);
VN_OWN Val vn_t14078 = ({
VN_OWN Val vn_t14079 = rt_retain(v_3614);
VN_OWN Val vn_t14080 = rt_int((int64_t)1LL);
rt_sub(vn_t14079, vn_t14080);
});
rt_retain(vn_bool(rt_eq(vn_t14077, vn_t14078)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14081 = ({
VN_OWN Val vn_t14082 = rt_retain(v_3610);
VN_OWN Val vn_t14083 = rt_retain(v_3613);
rt_array_get(vn_t14082, vn_t14083);
});
VN_OWN Val vn_t14084 = rt_retain(v_3612);
VN_OWN Val vn_t14085 = rt_retain(v_3611);
vn_result = rt_tail_make(fn_534_tyMakeFunEff, 3, (Val[]){vn_t14081, vn_t14084, vn_t14085});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t14086 = ({
VN_OWN Val vn_t14087 = rt_retain(v_3610);
VN_OWN Val vn_t14088 = rt_retain(v_3613);
rt_array_get(vn_t14087, vn_t14088);
});
VN_OWN Val vn_t14089 = ({
VN_OWN Val vn_t14090 = rt_retain(v_3610);
VN_OWN Val vn_t14091 = rt_retain(v_3611);
VN_OWN Val vn_t14092 = rt_retain(v_3612);
VN_OWN Val vn_t14093 = ({
VN_OWN Val vn_t14094 = rt_retain(v_3613);
VN_OWN Val vn_t14095 = rt_int((int64_t)1LL);
rt_add(vn_t14094, vn_t14095);
});
rt_call_top(fn_672_tyArrowChainEff, 4, (Val[]){vn_t14090, vn_t14091, vn_t14092, vn_t14093});
});
vn_result = rt_tail_make(fn_598_tyMakeFun, 2, (Val[]){vn_t14086, vn_t14089});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t14073) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_673_mkScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14096 = rt_retain(args[0]);
VN_OWN Val vn_t14097 = rt_retain(args[1]);
int vn_t14098 = 0;
if (!vn_t14098) {
VN_OWN Val v_3615 = rt_retain(vn_t14096);
VN_OWN Val v_3616 = rt_retain(vn_t14097);
vn_t14098 = 1;
{
{
VN_OWN Val vn_t14099 = ({
VN_OWN Val vn_t14100 = rt_retain(v_3615);
VN_OWN Val vn_t14101 = rt_retain(v_3616);
VN_OWN Val vn_t14102 = rt_int((int64_t)0LL);
rt_call_top(fn_671_tyArrowChain, 3, (Val[]){vn_t14100, vn_t14101, vn_t14102});
});
vn_result = rt_tail_make(fn_605_tyGeneralize, 1, (Val[]){vn_t14099});
}
goto vn_loop_done;

}

}
if (!vn_t14098) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_674_mkEffScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14103 = rt_retain(args[0]);
VN_OWN Val vn_t14104 = rt_retain(args[1]);
VN_OWN Val vn_t14105 = rt_retain(args[2]);
int vn_t14106 = 0;
if (!vn_t14106) {
VN_OWN Val v_3617 = rt_retain(vn_t14103);
VN_OWN Val v_3618 = rt_retain(vn_t14104);
VN_OWN Val v_3619 = rt_retain(vn_t14105);
vn_t14106 = 1;
{
{ VN_OWN Val v_3620 = ({
VN_OWN Val vn_t14107 = rt_retain(g_ctor_0);
rt_map_new(vn_t14107);
});
{ VN_OWN Val v_3621 = ({
VN_OWN Val vn_t14108 = rt_retain(v_3620);
VN_OWN Val vn_t14109 = rt_retain(v_3619);
VN_OWN Val vn_t14110 = rt_int((int64_t)1LL);
(rt_map_set(vn_t14108, vn_t14109, vn_t14110), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3622 = ({
VN_OWN Val vn_t14111 = rt_retain(v_3620);
VN_OWN Val vn_t14112 = ({
VN_OWN Val vn_t14113 = rt_retain(g_ctor_0);
rt_array_new(vn_t14113);
});
rt_call_top(fn_540_tyRowId, 2, (Val[]){vn_t14111, vn_t14112});
});
{
VN_OWN Val vn_t14114 = ({
VN_OWN Val vn_t14115 = rt_retain(v_3617);
VN_OWN Val vn_t14116 = rt_retain(v_3618);
VN_OWN Val vn_t14117 = rt_retain(v_3622);
VN_OWN Val vn_t14118 = rt_int((int64_t)0LL);
rt_call_top(fn_672_tyArrowChainEff, 4, (Val[]){vn_t14115, vn_t14116, vn_t14117, vn_t14118});
});
vn_result = rt_tail_make(fn_605_tyGeneralize, 1, (Val[]){vn_t14114});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t14106) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_675_builtinScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14119 = rt_retain(args[0]);
int vn_t14120 = 0;
if (!vn_t14120) {
VN_OWN Val v_3623 = rt_retain(vn_t14119);
vn_t14120 = 1;
{
{ VN_OWN Val v_3624 = ({
VN_OWN Val vn_t14121 = rt_retain(v_3623);
rt_retain(rt_rec_get(vn_t14121, 118));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14122 = get_25_gBuiltinSchemes();
VN_OWN Val vn_t14123 = rt_retain(v_3624);
rt_retain(vn_bool(rt_map_has(vn_t14122, vn_t14123)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t14124 = get_25_gBuiltinSchemes();
VN_OWN Val vn_t14125 = rt_retain(v_3624);
VN_OWN Val vn_t14126 = rt_int((int64_t)0LL);
rt_map_get(vn_t14124, vn_t14125, vn_t14126);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_3625 = ({
VN_OWN Val vn_t14127 = rt_retain(v_3624);
VN_OWN Val vn_t14128 = ({
VN_OWN Val vn_t14129 = rt_retain(v_3623);
rt_retain(rt_rec_get(vn_t14129, 119));
});
rt_call_top(fn_676_buildBuiltinScheme, 2, (Val[]){vn_t14127, vn_t14128});
});
{ VN_OWN Val v_3626 = ({
VN_OWN Val vn_t14130 = get_25_gBuiltinSchemes();
VN_OWN Val vn_t14131 = rt_retain(v_3624);
VN_OWN Val vn_t14132 = rt_retain(v_3625);
(rt_map_set(vn_t14130, vn_t14131, vn_t14132), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3625);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t14120) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_676_buildBuiltinScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14133 = rt_retain(args[0]);
VN_OWN Val vn_t14134 = rt_retain(args[1]);
int vn_t14135 = 0;
if (!vn_t14135) {
VN_OWN Val v_3627 = rt_retain(vn_t14133);
VN_OWN Val v_3628 = rt_retain(vn_t14134);
vn_t14135 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14136 = rt_retain(v_3627);
VN_OWN Val vn_t14137 = rt_str_new("strLength", 9);
rt_retain(vn_bool(rt_eq(vn_t14136, vn_t14137)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14138 = ({
VN_OWN Val vn_t14139 = ({
VN_OWN Val vn_t14140 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14140});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14139});
});
VN_OWN Val vn_t14141 = ({
VN_OWN Val vn_t14142 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14142});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14138, vn_t14141});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14143 = rt_retain(v_3627);
VN_OWN Val vn_t14144 = rt_str_new("strAt", 5);
rt_retain(vn_bool(rt_eq(vn_t14143, vn_t14144)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14145 = ({
VN_OWN Val vn_t14146 = ({
VN_OWN Val vn_t14147 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14147});
});
VN_OWN Val vn_t14148 = ({
VN_OWN Val vn_t14149 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14149});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14146, vn_t14148});
});
VN_OWN Val vn_t14150 = ({
VN_OWN Val vn_t14151 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14151});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14145, vn_t14150});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14152 = rt_retain(v_3627);
VN_OWN Val vn_t14153 = rt_str_new("strSubstring", 12);
rt_retain(vn_bool(rt_eq(vn_t14152, vn_t14153)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14154 = ({
VN_OWN Val vn_t14155 = ({
VN_OWN Val vn_t14156 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14156});
});
VN_OWN Val vn_t14157 = ({
VN_OWN Val vn_t14158 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14158});
});
VN_OWN Val vn_t14159 = ({
VN_OWN Val vn_t14160 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14160});
});
rt_call_top(fn_670_arrayOf3, 3, (Val[]){vn_t14155, vn_t14157, vn_t14159});
});
VN_OWN Val vn_t14161 = ({
VN_OWN Val vn_t14162 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14162});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14154, vn_t14161});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14163 = rt_retain(v_3627);
VN_OWN Val vn_t14164 = rt_str_new("strFromInt", 10);
rt_retain(vn_bool(rt_eq(vn_t14163, vn_t14164)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14165 = ({
VN_OWN Val vn_t14166 = ({
VN_OWN Val vn_t14167 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14167});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14166});
});
VN_OWN Val vn_t14168 = ({
VN_OWN Val vn_t14169 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14169});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14165, vn_t14168});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14170 = rt_retain(v_3627);
VN_OWN Val vn_t14171 = rt_str_new("strToInt", 8);
rt_retain(vn_bool(rt_eq(vn_t14170, vn_t14171)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14172 = ({
VN_OWN Val vn_t14173 = ({
VN_OWN Val vn_t14174 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14174});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14173});
});
VN_OWN Val vn_t14175 = ({
VN_OWN Val vn_t14176 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14176});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14172, vn_t14175});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14177 = rt_retain(v_3627);
VN_OWN Val vn_t14178 = rt_str_new("strFromCode", 11);
rt_retain(vn_bool(rt_eq(vn_t14177, vn_t14178)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14179 = ({
VN_OWN Val vn_t14180 = ({
VN_OWN Val vn_t14181 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14181});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14180});
});
VN_OWN Val vn_t14182 = ({
VN_OWN Val vn_t14183 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14183});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14179, vn_t14182});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14184 = rt_retain(v_3627);
VN_OWN Val vn_t14185 = rt_str_new("strConcat", 9);
rt_retain(vn_bool(rt_eq(vn_t14184, vn_t14185)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14186 = ({
VN_OWN Val vn_t14187 = ({
VN_OWN Val vn_t14188 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14188});
});
VN_OWN Val vn_t14189 = ({
VN_OWN Val vn_t14190 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14190});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14187, vn_t14189});
});
VN_OWN Val vn_t14191 = ({
VN_OWN Val vn_t14192 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14192});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14186, vn_t14191});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14193 = rt_retain(v_3627);
VN_OWN Val vn_t14194 = rt_str_new("strConcatArray", 14);
rt_retain(vn_bool(rt_eq(vn_t14193, vn_t14194)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14195 = ({
VN_OWN Val vn_t14196 = ({
VN_OWN Val vn_t14197 = rt_retain(g_ctor_0);
rt_call_top(fn_549_primArray, 1, (Val[]){vn_t14197});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14196});
});
VN_OWN Val vn_t14198 = ({
VN_OWN Val vn_t14199 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14199});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14195, vn_t14198});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14200 = rt_retain(v_3627);
VN_OWN Val vn_t14201 = rt_str_new("strEq", 5);
rt_retain(vn_bool(rt_eq(vn_t14200, vn_t14201)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14202 = ({
VN_OWN Val vn_t14203 = ({
VN_OWN Val vn_t14204 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14204});
});
VN_OWN Val vn_t14205 = ({
VN_OWN Val vn_t14206 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14206});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14203, vn_t14205});
});
VN_OWN Val vn_t14207 = ({
VN_OWN Val vn_t14208 = rt_retain(g_ctor_0);
rt_call_top(fn_547_primBool, 1, (Val[]){vn_t14208});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14202, vn_t14207});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14209 = rt_retain(v_3627);
VN_OWN Val vn_t14210 = rt_str_new("showValue", 9);
rt_retain(vn_bool(rt_eq(vn_t14209, vn_t14210)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14211 = ({
VN_OWN Val vn_t14212 = ({
VN_OWN Val vn_t14213 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t14213});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14212});
});
VN_OWN Val vn_t14214 = ({
VN_OWN Val vn_t14215 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14215});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14211, vn_t14214});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14216 = rt_retain(v_3627);
VN_OWN Val vn_t14217 = rt_str_new("__vn_panic", 10);
rt_retain(vn_bool(rt_eq(vn_t14216, vn_t14217)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14218 = ({
VN_OWN Val vn_t14219 = ({
VN_OWN Val vn_t14220 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14220});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14219});
});
VN_OWN Val vn_t14221 = ({
VN_OWN Val vn_t14222 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t14222});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14218, vn_t14221});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14223 = rt_retain(v_3627);
VN_OWN Val vn_t14224 = rt_str_new("charToInt", 9);
rt_retain(vn_bool(rt_eq(vn_t14223, vn_t14224)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14225 = ({
VN_OWN Val vn_t14226 = ({
VN_OWN Val vn_t14227 = rt_retain(g_ctor_0);
rt_call_top(fn_552_primChar, 1, (Val[]){vn_t14227});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14226});
});
VN_OWN Val vn_t14228 = ({
VN_OWN Val vn_t14229 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14229});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14225, vn_t14228});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14230 = rt_retain(v_3627);
VN_OWN Val vn_t14231 = rt_str_new("intToChar", 9);
rt_retain(vn_bool(rt_eq(vn_t14230, vn_t14231)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14232 = ({
VN_OWN Val vn_t14233 = ({
VN_OWN Val vn_t14234 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14234});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14233});
});
VN_OWN Val vn_t14235 = ({
VN_OWN Val vn_t14236 = rt_retain(g_ctor_0);
rt_call_top(fn_552_primChar, 1, (Val[]){vn_t14236});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14232, vn_t14235});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14237 = rt_retain(v_3627);
VN_OWN Val vn_t14238 = rt_str_new("charToString", 12);
rt_retain(vn_bool(rt_eq(vn_t14237, vn_t14238)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14239 = ({
VN_OWN Val vn_t14240 = ({
VN_OWN Val vn_t14241 = rt_retain(g_ctor_0);
rt_call_top(fn_552_primChar, 1, (Val[]){vn_t14241});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14240});
});
VN_OWN Val vn_t14242 = ({
VN_OWN Val vn_t14243 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14243});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14239, vn_t14242});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14244 = rt_retain(v_3627);
VN_OWN Val vn_t14245 = rt_str_new("intToFloat", 10);
rt_retain(vn_bool(rt_eq(vn_t14244, vn_t14245)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14246 = ({
VN_OWN Val vn_t14247 = ({
VN_OWN Val vn_t14248 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14248});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14247});
});
VN_OWN Val vn_t14249 = ({
VN_OWN Val vn_t14250 = rt_retain(g_ctor_0);
rt_call_top(fn_551_primFloat, 1, (Val[]){vn_t14250});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14246, vn_t14249});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14251 = rt_retain(v_3627);
VN_OWN Val vn_t14252 = rt_str_new("floatToInt", 10);
rt_retain(vn_bool(rt_eq(vn_t14251, vn_t14252)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14253 = ({
VN_OWN Val vn_t14254 = ({
VN_OWN Val vn_t14255 = rt_retain(g_ctor_0);
rt_call_top(fn_551_primFloat, 1, (Val[]){vn_t14255});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14254});
});
VN_OWN Val vn_t14256 = ({
VN_OWN Val vn_t14257 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14257});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14253, vn_t14256});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14258 = rt_retain(v_3627);
VN_OWN Val vn_t14259 = rt_str_new("strFromFloat", 12);
rt_retain(vn_bool(rt_eq(vn_t14258, vn_t14259)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14260 = ({
VN_OWN Val vn_t14261 = ({
VN_OWN Val vn_t14262 = rt_retain(g_ctor_0);
rt_call_top(fn_551_primFloat, 1, (Val[]){vn_t14262});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14261});
});
VN_OWN Val vn_t14263 = ({
VN_OWN Val vn_t14264 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14264});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14260, vn_t14263});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14265 = rt_retain(v_3627);
VN_OWN Val vn_t14266 = rt_str_new("strToFloat", 10);
rt_retain(vn_bool(rt_eq(vn_t14265, vn_t14266)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14267 = ({
VN_OWN Val vn_t14268 = ({
VN_OWN Val vn_t14269 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14269});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14268});
});
VN_OWN Val vn_t14270 = ({
VN_OWN Val vn_t14271 = rt_retain(g_ctor_0);
rt_call_top(fn_551_primFloat, 1, (Val[]){vn_t14271});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14267, vn_t14270});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14272 = rt_retain(v_3627);
VN_OWN Val vn_t14273 = rt_str_new("print", 5);
rt_retain(vn_bool(rt_eq(vn_t14272, vn_t14273)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14274 = rt_retain(v_3627);
VN_OWN Val vn_t14275 = rt_str_new("println", 7);
rt_retain(vn_bool(rt_eq(vn_t14274, vn_t14275)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14276 = rt_retain(v_3627);
VN_OWN Val vn_t14277 = rt_str_new("eprint", 6);
rt_retain(vn_bool(rt_eq(vn_t14276, vn_t14277)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14278 = rt_retain(v_3627);
VN_OWN Val vn_t14279 = rt_str_new("eprintln", 8);
rt_retain(vn_bool(rt_eq(vn_t14278, vn_t14279)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14280 = ({
VN_OWN Val vn_t14281 = ({
VN_OWN Val vn_t14282 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14282});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14281});
});
VN_OWN Val vn_t14283 = ({
VN_OWN Val vn_t14284 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t14284});
});
VN_OWN Val vn_t14285 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_674_mkEffScheme, 3, (Val[]){vn_t14280, vn_t14283, vn_t14285});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14286 = rt_retain(v_3627);
VN_OWN Val vn_t14287 = rt_str_new("readFile", 8);
rt_retain(vn_bool(rt_eq(vn_t14286, vn_t14287)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14288 = ({
VN_OWN Val vn_t14289 = ({
VN_OWN Val vn_t14290 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14290});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14289});
});
VN_OWN Val vn_t14291 = ({
VN_OWN Val vn_t14292 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14292});
});
VN_OWN Val vn_t14293 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_674_mkEffScheme, 3, (Val[]){vn_t14288, vn_t14291, vn_t14293});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14294 = rt_retain(v_3627);
VN_OWN Val vn_t14295 = rt_str_new("writeFile", 9);
rt_retain(vn_bool(rt_eq(vn_t14294, vn_t14295)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14296 = ({
VN_OWN Val vn_t14297 = ({
VN_OWN Val vn_t14298 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14298});
});
VN_OWN Val vn_t14299 = ({
VN_OWN Val vn_t14300 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14300});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14297, vn_t14299});
});
VN_OWN Val vn_t14301 = ({
VN_OWN Val vn_t14302 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t14302});
});
VN_OWN Val vn_t14303 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_674_mkEffScheme, 3, (Val[]){vn_t14296, vn_t14301, vn_t14303});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14304 = rt_retain(v_3627);
VN_OWN Val vn_t14305 = rt_str_new("fileExists", 10);
rt_retain(vn_bool(rt_eq(vn_t14304, vn_t14305)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14306 = ({
VN_OWN Val vn_t14307 = ({
VN_OWN Val vn_t14308 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14308});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14307});
});
VN_OWN Val vn_t14309 = ({
VN_OWN Val vn_t14310 = rt_retain(g_ctor_0);
rt_call_top(fn_547_primBool, 1, (Val[]){vn_t14310});
});
VN_OWN Val vn_t14311 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_674_mkEffScheme, 3, (Val[]){vn_t14306, vn_t14309, vn_t14311});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14312 = rt_retain(v_3627);
VN_OWN Val vn_t14313 = rt_str_new("system", 6);
rt_retain(vn_bool(rt_eq(vn_t14312, vn_t14313)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14314 = ({
VN_OWN Val vn_t14315 = ({
VN_OWN Val vn_t14316 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14316});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14315});
});
VN_OWN Val vn_t14317 = ({
VN_OWN Val vn_t14318 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14318});
});
VN_OWN Val vn_t14319 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_674_mkEffScheme, 3, (Val[]){vn_t14314, vn_t14317, vn_t14319});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14320 = rt_retain(v_3627);
VN_OWN Val vn_t14321 = rt_str_new("exit", 4);
rt_retain(vn_bool(rt_eq(vn_t14320, vn_t14321)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14322 = ({
VN_OWN Val vn_t14323 = ({
VN_OWN Val vn_t14324 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14324});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14323});
});
VN_OWN Val vn_t14325 = ({
VN_OWN Val vn_t14326 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t14326});
});
VN_OWN Val vn_t14327 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_674_mkEffScheme, 3, (Val[]){vn_t14322, vn_t14325, vn_t14327});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14328 = rt_retain(v_3627);
VN_OWN Val vn_t14329 = rt_str_new("argCount", 8);
rt_retain(vn_bool(rt_eq(vn_t14328, vn_t14329)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14330 = ({
VN_OWN Val vn_t14331 = ({
VN_OWN Val vn_t14332 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t14332});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14331});
});
VN_OWN Val vn_t14333 = ({
VN_OWN Val vn_t14334 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14334});
});
VN_OWN Val vn_t14335 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_674_mkEffScheme, 3, (Val[]){vn_t14330, vn_t14333, vn_t14335});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14336 = rt_retain(v_3627);
VN_OWN Val vn_t14337 = rt_str_new("argAt", 5);
rt_retain(vn_bool(rt_eq(vn_t14336, vn_t14337)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14338 = ({
VN_OWN Val vn_t14339 = ({
VN_OWN Val vn_t14340 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14340});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14339});
});
VN_OWN Val vn_t14341 = ({
VN_OWN Val vn_t14342 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14342});
});
VN_OWN Val vn_t14343 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_674_mkEffScheme, 3, (Val[]){vn_t14338, vn_t14341, vn_t14343});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14344 = rt_retain(v_3627);
VN_OWN Val vn_t14345 = rt_str_new("natFromInt", 10);
rt_retain(vn_bool(rt_eq(vn_t14344, vn_t14345)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14346 = ({
VN_OWN Val vn_t14347 = ({
VN_OWN Val vn_t14348 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14348});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14347});
});
VN_OWN Val vn_t14349 = ({
VN_OWN Val vn_t14350 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14350});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14346, vn_t14349});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14351 = rt_retain(v_3627);
VN_OWN Val vn_t14352 = rt_str_new("now", 3);
rt_retain(vn_bool(rt_eq(vn_t14351, vn_t14352)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14353 = ({
VN_OWN Val vn_t14354 = ({
VN_OWN Val vn_t14355 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t14355});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14354});
});
VN_OWN Val vn_t14356 = ({
VN_OWN Val vn_t14357 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14357});
});
VN_OWN Val vn_t14358 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_674_mkEffScheme, 3, (Val[]){vn_t14353, vn_t14356, vn_t14358});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14359 = rt_retain(v_3627);
VN_OWN Val vn_t14360 = rt_str_new("getEnv", 6);
rt_retain(vn_bool(rt_eq(vn_t14359, vn_t14360)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14361 = ({
VN_OWN Val vn_t14362 = ({
VN_OWN Val vn_t14363 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14363});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14362});
});
VN_OWN Val vn_t14364 = ({
VN_OWN Val vn_t14365 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14365});
});
VN_OWN Val vn_t14366 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_674_mkEffScheme, 3, (Val[]){vn_t14361, vn_t14364, vn_t14366});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14367 = rt_retain(v_3627);
VN_OWN Val vn_t14368 = rt_str_new("removeFile", 10);
rt_retain(vn_bool(rt_eq(vn_t14367, vn_t14368)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14369 = ({
VN_OWN Val vn_t14370 = ({
VN_OWN Val vn_t14371 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14371});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14370});
});
VN_OWN Val vn_t14372 = ({
VN_OWN Val vn_t14373 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14373});
});
VN_OWN Val vn_t14374 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_674_mkEffScheme, 3, (Val[]){vn_t14369, vn_t14372, vn_t14374});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14375 = rt_retain(v_3627);
VN_OWN Val vn_t14376 = rt_str_new("bitAnd", 6);
rt_retain(vn_bool(rt_eq(vn_t14375, vn_t14376)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14377 = ({
VN_OWN Val vn_t14378 = ({
VN_OWN Val vn_t14379 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14379});
});
VN_OWN Val vn_t14380 = ({
VN_OWN Val vn_t14381 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14381});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14378, vn_t14380});
});
VN_OWN Val vn_t14382 = ({
VN_OWN Val vn_t14383 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14383});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14377, vn_t14382});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14384 = rt_retain(v_3627);
VN_OWN Val vn_t14385 = rt_str_new("bitOr", 5);
rt_retain(vn_bool(rt_eq(vn_t14384, vn_t14385)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14386 = ({
VN_OWN Val vn_t14387 = ({
VN_OWN Val vn_t14388 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14388});
});
VN_OWN Val vn_t14389 = ({
VN_OWN Val vn_t14390 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14390});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14387, vn_t14389});
});
VN_OWN Val vn_t14391 = ({
VN_OWN Val vn_t14392 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14392});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14386, vn_t14391});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14393 = rt_retain(v_3627);
VN_OWN Val vn_t14394 = rt_str_new("bitXor", 6);
rt_retain(vn_bool(rt_eq(vn_t14393, vn_t14394)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14395 = ({
VN_OWN Val vn_t14396 = ({
VN_OWN Val vn_t14397 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14397});
});
VN_OWN Val vn_t14398 = ({
VN_OWN Val vn_t14399 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14399});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14396, vn_t14398});
});
VN_OWN Val vn_t14400 = ({
VN_OWN Val vn_t14401 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14401});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14395, vn_t14400});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14402 = rt_retain(v_3627);
VN_OWN Val vn_t14403 = rt_str_new("bitNot", 6);
rt_retain(vn_bool(rt_eq(vn_t14402, vn_t14403)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14404 = ({
VN_OWN Val vn_t14405 = ({
VN_OWN Val vn_t14406 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14406});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14405});
});
VN_OWN Val vn_t14407 = ({
VN_OWN Val vn_t14408 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14408});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14404, vn_t14407});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14409 = rt_retain(v_3627);
VN_OWN Val vn_t14410 = rt_str_new("bitShl", 6);
rt_retain(vn_bool(rt_eq(vn_t14409, vn_t14410)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14411 = ({
VN_OWN Val vn_t14412 = ({
VN_OWN Val vn_t14413 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14413});
});
VN_OWN Val vn_t14414 = ({
VN_OWN Val vn_t14415 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14415});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14412, vn_t14414});
});
VN_OWN Val vn_t14416 = ({
VN_OWN Val vn_t14417 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14417});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14411, vn_t14416});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14418 = rt_retain(v_3627);
VN_OWN Val vn_t14419 = rt_str_new("bitShr", 6);
rt_retain(vn_bool(rt_eq(vn_t14418, vn_t14419)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14420 = ({
VN_OWN Val vn_t14421 = ({
VN_OWN Val vn_t14422 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14422});
});
VN_OWN Val vn_t14423 = ({
VN_OWN Val vn_t14424 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14424});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14421, vn_t14423});
});
VN_OWN Val vn_t14425 = ({
VN_OWN Val vn_t14426 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14426});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14420, vn_t14425});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14427 = rt_retain(v_3627);
VN_OWN Val vn_t14428 = rt_str_new("natToInt", 8);
rt_retain(vn_bool(rt_eq(vn_t14427, vn_t14428)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14429 = ({
VN_OWN Val vn_t14430 = ({
VN_OWN Val vn_t14431 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14431});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14430});
});
VN_OWN Val vn_t14432 = ({
VN_OWN Val vn_t14433 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14433});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14429, vn_t14432});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14434 = rt_retain(v_3627);
VN_OWN Val vn_t14435 = rt_str_new("natAdd", 6);
rt_retain(vn_bool(rt_eq(vn_t14434, vn_t14435)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14436 = ({
VN_OWN Val vn_t14437 = ({
VN_OWN Val vn_t14438 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14438});
});
VN_OWN Val vn_t14439 = ({
VN_OWN Val vn_t14440 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14440});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14437, vn_t14439});
});
VN_OWN Val vn_t14441 = ({
VN_OWN Val vn_t14442 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14442});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14436, vn_t14441});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14443 = rt_retain(v_3627);
VN_OWN Val vn_t14444 = rt_str_new("natSub", 6);
rt_retain(vn_bool(rt_eq(vn_t14443, vn_t14444)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14445 = ({
VN_OWN Val vn_t14446 = ({
VN_OWN Val vn_t14447 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14447});
});
VN_OWN Val vn_t14448 = ({
VN_OWN Val vn_t14449 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14449});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14446, vn_t14448});
});
VN_OWN Val vn_t14450 = ({
VN_OWN Val vn_t14451 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14451});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14445, vn_t14450});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14452 = rt_retain(v_3627);
VN_OWN Val vn_t14453 = rt_str_new("natMul", 6);
rt_retain(vn_bool(rt_eq(vn_t14452, vn_t14453)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14454 = ({
VN_OWN Val vn_t14455 = ({
VN_OWN Val vn_t14456 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14456});
});
VN_OWN Val vn_t14457 = ({
VN_OWN Val vn_t14458 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14458});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14455, vn_t14457});
});
VN_OWN Val vn_t14459 = ({
VN_OWN Val vn_t14460 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14460});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14454, vn_t14459});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14461 = rt_retain(v_3627);
VN_OWN Val vn_t14462 = rt_str_new("sqrt", 4);
rt_retain(vn_bool(rt_eq(vn_t14461, vn_t14462)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14463 = ({
VN_OWN Val vn_t14464 = ({
VN_OWN Val vn_t14465 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14465});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14464});
});
VN_OWN Val vn_t14466 = ({
VN_OWN Val vn_t14467 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14467});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14463, vn_t14466});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14468 = rt_retain(v_3627);
VN_OWN Val vn_t14469 = rt_str_new("abs", 3);
rt_retain(vn_bool(rt_eq(vn_t14468, vn_t14469)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14470 = ({
VN_OWN Val vn_t14471 = ({
VN_OWN Val vn_t14472 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14472});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14471});
});
VN_OWN Val vn_t14473 = ({
VN_OWN Val vn_t14474 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14474});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14470, vn_t14473});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14475 = rt_retain(v_3627);
VN_OWN Val vn_t14476 = rt_str_new("floatToIntTrunc", 15);
rt_retain(vn_bool(rt_eq(vn_t14475, vn_t14476)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14477 = ({
VN_OWN Val vn_t14478 = ({
VN_OWN Val vn_t14479 = rt_retain(g_ctor_0);
rt_call_top(fn_551_primFloat, 1, (Val[]){vn_t14479});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14478});
});
VN_OWN Val vn_t14480 = ({
VN_OWN Val vn_t14481 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14481});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14477, vn_t14480});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14482 = rt_retain(v_3627);
VN_OWN Val vn_t14483 = rt_str_new("recReplaceValue", 15);
rt_retain(vn_bool(rt_eq(vn_t14482, vn_t14483)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14484 = ({
VN_OWN Val vn_t14485 = ({
VN_OWN Val vn_t14486 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14486});
});
VN_OWN Val vn_t14487 = ({
VN_OWN Val vn_t14488 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14488});
});
VN_OWN Val vn_t14489 = ({
VN_OWN Val vn_t14490 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14490});
});
rt_call_top(fn_670_arrayOf3, 3, (Val[]){vn_t14485, vn_t14487, vn_t14489});
});
VN_OWN Val vn_t14491 = ({
VN_OWN Val vn_t14492 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14492});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14484, vn_t14491});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14493 = rt_retain(v_3627);
VN_OWN Val vn_t14494 = rt_str_new("arrayNew", 8);
rt_retain(vn_bool(rt_eq(vn_t14493, vn_t14494)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14495 = ({
VN_OWN Val vn_t14496 = ({
VN_OWN Val vn_t14497 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t14497});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14496});
});
VN_OWN Val vn_t14498 = ({
VN_OWN Val vn_t14499 = rt_retain(g_ctor_0);
rt_call_top(fn_549_primArray, 1, (Val[]){vn_t14499});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14495, vn_t14498});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14500 = rt_retain(v_3627);
VN_OWN Val vn_t14501 = rt_str_new("arrayPush", 9);
rt_retain(vn_bool(rt_eq(vn_t14500, vn_t14501)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14502 = ({
VN_OWN Val vn_t14503 = ({
VN_OWN Val vn_t14504 = rt_retain(g_ctor_0);
rt_call_top(fn_549_primArray, 1, (Val[]){vn_t14504});
});
VN_OWN Val vn_t14505 = ({
VN_OWN Val vn_t14506 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t14506});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14503, vn_t14505});
});
VN_OWN Val vn_t14507 = ({
VN_OWN Val vn_t14508 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t14508});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14502, vn_t14507});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14509 = rt_retain(v_3627);
VN_OWN Val vn_t14510 = rt_str_new("arrayGet", 8);
rt_retain(vn_bool(rt_eq(vn_t14509, vn_t14510)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14511 = ({
VN_OWN Val vn_t14512 = ({
VN_OWN Val vn_t14513 = rt_retain(g_ctor_0);
rt_call_top(fn_549_primArray, 1, (Val[]){vn_t14513});
});
VN_OWN Val vn_t14514 = ({
VN_OWN Val vn_t14515 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14515});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14512, vn_t14514});
});
VN_OWN Val vn_t14516 = ({
VN_OWN Val vn_t14517 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14517});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14511, vn_t14516});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14518 = rt_retain(v_3627);
VN_OWN Val vn_t14519 = rt_str_new("arraySet", 8);
rt_retain(vn_bool(rt_eq(vn_t14518, vn_t14519)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14520 = ({
VN_OWN Val vn_t14521 = ({
VN_OWN Val vn_t14522 = rt_retain(g_ctor_0);
rt_call_top(fn_549_primArray, 1, (Val[]){vn_t14522});
});
VN_OWN Val vn_t14523 = ({
VN_OWN Val vn_t14524 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14524});
});
VN_OWN Val vn_t14525 = ({
VN_OWN Val vn_t14526 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14526});
});
rt_call_top(fn_670_arrayOf3, 3, (Val[]){vn_t14521, vn_t14523, vn_t14525});
});
VN_OWN Val vn_t14527 = ({
VN_OWN Val vn_t14528 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t14528});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14520, vn_t14527});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14529 = rt_retain(v_3627);
VN_OWN Val vn_t14530 = rt_str_new("arraySetRaw", 11);
rt_retain(vn_bool(rt_eq(vn_t14529, vn_t14530)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14531 = ({
VN_OWN Val vn_t14532 = ({
VN_OWN Val vn_t14533 = rt_retain(g_ctor_0);
rt_call_top(fn_549_primArray, 1, (Val[]){vn_t14533});
});
VN_OWN Val vn_t14534 = ({
VN_OWN Val vn_t14535 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14535});
});
VN_OWN Val vn_t14536 = ({
VN_OWN Val vn_t14537 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14537});
});
rt_call_top(fn_670_arrayOf3, 3, (Val[]){vn_t14532, vn_t14534, vn_t14536});
});
VN_OWN Val vn_t14538 = ({
VN_OWN Val vn_t14539 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t14539});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14531, vn_t14538});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14540 = rt_retain(v_3627);
VN_OWN Val vn_t14541 = rt_str_new("arrayClear", 10);
rt_retain(vn_bool(rt_eq(vn_t14540, vn_t14541)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14542 = ({
VN_OWN Val vn_t14543 = ({
VN_OWN Val vn_t14544 = rt_retain(g_ctor_0);
rt_call_top(fn_549_primArray, 1, (Val[]){vn_t14544});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14543});
});
VN_OWN Val vn_t14545 = ({
VN_OWN Val vn_t14546 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t14546});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14542, vn_t14545});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14547 = rt_retain(v_3627);
VN_OWN Val vn_t14548 = rt_str_new("arrayLength", 11);
rt_retain(vn_bool(rt_eq(vn_t14547, vn_t14548)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14549 = ({
VN_OWN Val vn_t14550 = ({
VN_OWN Val vn_t14551 = rt_retain(g_ctor_0);
rt_call_top(fn_549_primArray, 1, (Val[]){vn_t14551});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14550});
});
VN_OWN Val vn_t14552 = ({
VN_OWN Val vn_t14553 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14553});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14549, vn_t14552});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14554 = rt_retain(v_3627);
VN_OWN Val vn_t14555 = rt_str_new("mapNew", 6);
rt_retain(vn_bool(rt_eq(vn_t14554, vn_t14555)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14556 = ({
VN_OWN Val vn_t14557 = ({
VN_OWN Val vn_t14558 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t14558});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14557});
});
VN_OWN Val vn_t14559 = ({
VN_OWN Val vn_t14560 = rt_retain(g_ctor_0);
rt_call_top(fn_550_primMap, 1, (Val[]){vn_t14560});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14556, vn_t14559});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14561 = rt_retain(v_3627);
VN_OWN Val vn_t14562 = rt_str_new("mapSet", 6);
rt_retain(vn_bool(rt_eq(vn_t14561, vn_t14562)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14563 = ({
VN_OWN Val vn_t14564 = ({
VN_OWN Val vn_t14565 = rt_retain(g_ctor_0);
rt_call_top(fn_550_primMap, 1, (Val[]){vn_t14565});
});
VN_OWN Val vn_t14566 = ({
VN_OWN Val vn_t14567 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14567});
});
VN_OWN Val vn_t14568 = ({
VN_OWN Val vn_t14569 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14569});
});
rt_call_top(fn_670_arrayOf3, 3, (Val[]){vn_t14564, vn_t14566, vn_t14568});
});
VN_OWN Val vn_t14570 = ({
VN_OWN Val vn_t14571 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t14571});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14563, vn_t14570});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14572 = rt_retain(v_3627);
VN_OWN Val vn_t14573 = rt_str_new("mapGet", 6);
rt_retain(vn_bool(rt_eq(vn_t14572, vn_t14573)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14574 = ({
VN_OWN Val vn_t14575 = ({
VN_OWN Val vn_t14576 = rt_retain(g_ctor_0);
rt_call_top(fn_550_primMap, 1, (Val[]){vn_t14576});
});
VN_OWN Val vn_t14577 = ({
VN_OWN Val vn_t14578 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14578});
});
VN_OWN Val vn_t14579 = ({
VN_OWN Val vn_t14580 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14580});
});
rt_call_top(fn_670_arrayOf3, 3, (Val[]){vn_t14575, vn_t14577, vn_t14579});
});
VN_OWN Val vn_t14581 = ({
VN_OWN Val vn_t14582 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14582});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14574, vn_t14581});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14583 = rt_retain(v_3627);
VN_OWN Val vn_t14584 = rt_str_new("mapHas", 6);
rt_retain(vn_bool(rt_eq(vn_t14583, vn_t14584)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14585 = ({
VN_OWN Val vn_t14586 = ({
VN_OWN Val vn_t14587 = rt_retain(g_ctor_0);
rt_call_top(fn_550_primMap, 1, (Val[]){vn_t14587});
});
VN_OWN Val vn_t14588 = ({
VN_OWN Val vn_t14589 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14589});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14586, vn_t14588});
});
VN_OWN Val vn_t14590 = ({
VN_OWN Val vn_t14591 = rt_retain(g_ctor_0);
rt_call_top(fn_547_primBool, 1, (Val[]){vn_t14591});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14585, vn_t14590});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14592 = rt_retain(v_3627);
VN_OWN Val vn_t14593 = rt_str_new("mapRemove", 9);
rt_retain(vn_bool(rt_eq(vn_t14592, vn_t14593)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14594 = ({
VN_OWN Val vn_t14595 = ({
VN_OWN Val vn_t14596 = rt_retain(g_ctor_0);
rt_call_top(fn_550_primMap, 1, (Val[]){vn_t14596});
});
VN_OWN Val vn_t14597 = ({
VN_OWN Val vn_t14598 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14598});
});
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14595, vn_t14597});
});
VN_OWN Val vn_t14599 = ({
VN_OWN Val vn_t14600 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t14600});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14594, vn_t14599});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14601 = rt_retain(v_3627);
VN_OWN Val vn_t14602 = rt_str_new("mapKeys", 7);
rt_retain(vn_bool(rt_eq(vn_t14601, vn_t14602)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14603 = ({
VN_OWN Val vn_t14604 = ({
VN_OWN Val vn_t14605 = rt_retain(g_ctor_0);
rt_call_top(fn_550_primMap, 1, (Val[]){vn_t14605});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14604});
});
VN_OWN Val vn_t14606 = ({
VN_OWN Val vn_t14607 = rt_retain(g_ctor_0);
rt_call_top(fn_549_primArray, 1, (Val[]){vn_t14607});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14603, vn_t14606});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14608 = rt_retain(v_3627);
VN_OWN Val vn_t14609 = rt_str_new("firstOf", 7);
rt_retain(vn_bool(rt_eq(vn_t14608, vn_t14609)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3629 = ({
VN_OWN Val vn_t14610 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t14610});
});
{ VN_OWN Val v_3630 = ({
VN_OWN Val vn_t14611 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t14611});
});
{
VN_OWN Val vn_t14612 = ({
VN_OWN Val vn_t14613 = ({
VN_OWN Val vn_t14614 = ({
VN_OWN Val vn_t14615 = rt_retain(v_3629);
VN_OWN Val vn_t14616 = rt_retain(v_3630);
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14615, vn_t14616});
});
rt_call_top(fn_538_tyTupleId, 1, (Val[]){vn_t14614});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14613});
});
VN_OWN Val vn_t14617 = rt_retain(v_3629);
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14612, vn_t14617});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14618 = rt_retain(v_3627);
VN_OWN Val vn_t14619 = rt_str_new("secondOf", 8);
rt_retain(vn_bool(rt_eq(vn_t14618, vn_t14619)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3631 = ({
VN_OWN Val vn_t14620 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t14620});
});
{ VN_OWN Val v_3632 = ({
VN_OWN Val vn_t14621 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t14621});
});
{
VN_OWN Val vn_t14622 = ({
VN_OWN Val vn_t14623 = ({
VN_OWN Val vn_t14624 = ({
VN_OWN Val vn_t14625 = rt_retain(v_3631);
VN_OWN Val vn_t14626 = rt_retain(v_3632);
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t14625, vn_t14626});
});
rt_call_top(fn_538_tyTupleId, 1, (Val[]){vn_t14624});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t14623});
});
VN_OWN Val vn_t14627 = rt_retain(v_3632);
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14622, vn_t14627});
}
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t14628 = rt_retain(v_3628);
vn_result = rt_tail_make(fn_677_buildFallbackBuiltinScheme, 1, (Val[]){vn_t14628});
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
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}
if (!vn_t14135) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_677_buildFallbackBuiltinScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14629 = rt_retain(args[0]);
int vn_t14630 = 0;
if (!vn_t14630) {
VN_OWN Val v_3633 = rt_retain(vn_t14629);
vn_t14630 = 1;
{
{ VN_OWN Val v_3634 = ({
VN_OWN Val vn_t14631 = rt_retain(g_ctor_0);
rt_array_new(vn_t14631);
});
{ VN_OWN Val v_3635 = ({
VN_OWN Val vn_t14632 = rt_retain(v_3634);
VN_OWN Val vn_t14633 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14634 = rt_retain(v_3633);
rt_call_top(fn_678_buildFallbackArgs, 3, (Val[]){vn_t14632, vn_t14633, vn_t14634});
});
{
VN_OWN Val vn_t14635 = rt_retain(v_3634);
VN_OWN Val vn_t14636 = ({
VN_OWN Val vn_t14637 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14637});
});
vn_result = rt_tail_make(fn_673_mkScheme, 2, (Val[]){vn_t14635, vn_t14636});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t14630) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_678_buildFallbackArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14638 = rt_retain(args[0]);
VN_OWN Val vn_t14639 = rt_retain(args[1]);
VN_OWN Val vn_t14640 = rt_retain(args[2]);
int vn_t14641 = 0;
if (!vn_t14641) {
VN_OWN Val v_3636 = rt_retain(vn_t14638);
VN_OWN Val v_3637 = rt_retain(vn_t14639);
VN_OWN Val v_3638 = rt_retain(vn_t14640);
vn_t14641 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14642 = rt_retain(v_3637);
VN_OWN Val vn_t14643 = rt_retain(v_3638);
rt_retain(vn_bool(rt_ge(vn_t14642, vn_t14643)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3639 = ({
VN_OWN Val vn_t14644 = rt_retain(v_3636);
VN_OWN Val vn_t14645 = ({
VN_OWN Val vn_t14646 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14646});
});
(rt_array_push(vn_t14644, vn_t14645), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3636);
Val vn_ta_1 = ({
VN_OWN Val vn_t14647 = rt_retain(v_3637);
VN_OWN Val vn_t14648 = rt_int((int64_t)1LL);
rt_add(vn_t14647, vn_t14648);
});
Val vn_ta_2 = rt_retain(v_3638);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t14641) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_679_envGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14649 = rt_retain(args[0]);
VN_OWN Val vn_t14650 = rt_retain(args[1]);
int vn_t14651 = 0;
if (!vn_t14651) {
VN_OWN Val v_3640 = rt_retain(vn_t14649);
VN_OWN Val v_3641 = rt_retain(vn_t14650);
vn_t14651 = 1;
{
{ VN_OWN Val v_3642 = ({
VN_OWN Val vn_t14652 = rt_retain(v_3641);
rt_str_from_int(vn_t14652);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14653 = rt_retain(v_3640);
VN_OWN Val vn_t14654 = rt_retain(v_3642);
rt_retain(vn_bool(rt_map_has(vn_t14653, vn_t14654)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t14655 = rt_retain(v_3640);
VN_OWN Val vn_t14656 = rt_retain(v_3642);
VN_OWN Val vn_t14657 = rt_int((int64_t)0LL);
rt_map_get(vn_t14655, vn_t14656, vn_t14657);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t14658 = ({
VN_OWN Val vn_t14659 = rt_str_new("internal: unbound typed variable ", 33);
VN_OWN Val vn_t14660 = rt_retain(v_3642);
rt_str_concat(vn_t14659, vn_t14660);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t14658});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t14651) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_680_tyRequireStringable(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14661 = rt_retain(args[0]);
int vn_t14662 = 0;
if (!vn_t14662) {
VN_OWN Val v_3643 = rt_retain(vn_t14661);
vn_t14662 = 1;
{
{ VN_OWN Val v_3644 = ({
VN_OWN Val vn_t14663 = rt_retain(v_3643);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t14663});
});
{ VN_OWN Val v_3645 = ({
VN_OWN Val vn_t14664 = rt_retain(v_3644);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t14664});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14665 = rt_retain(v_3645);
VN_OWN Val vn_t14666 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t14665, vn_t14666)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14667 = rt_retain(v_3645);
VN_OWN Val vn_t14668 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t14667, vn_t14668)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14669 = rt_retain(v_3644);
VN_OWN Val vn_t14670 = ({
VN_OWN Val vn_t14671 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14671});
});
vn_result = rt_tail_make(fn_589_tyUnify, 2, (Val[]){vn_t14669, vn_t14670});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14672 = rt_retain(v_3645);
VN_OWN Val vn_t14673 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t14672, vn_t14673)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3646 = ({
VN_OWN Val vn_t14674 = ({
VN_OWN Val vn_t14675 = ({
VN_OWN Val vn_t14676 = rt_retain(v_3644);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t14676});
});
VN_OWN Val vn_t14677 = rt_int((int64_t)1LL);
rt_array_get(vn_t14675, vn_t14677);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t14674});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14678 = rt_retain(v_3646);
VN_OWN Val vn_t14679 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t14678, vn_t14679)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14680 = rt_retain(v_3646);
VN_OWN Val vn_t14681 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t14680, vn_t14681)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14682 = rt_retain(v_3646);
VN_OWN Val vn_t14683 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t14682, vn_t14683)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14684 = rt_retain(v_3646);
VN_OWN Val vn_t14685 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t14684, vn_t14685)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t14686 = ({
VN_OWN Val vn_t14687 = rt_str_new("type error: string interpolation expects String, Int, Float or Char, got ", 73);
VN_OWN Val vn_t14688 = ({
VN_OWN Val vn_t14689 = rt_retain(v_3644);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t14689});
});
rt_str_concat(vn_t14687, vn_t14688);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t14686});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t14690 = ({
VN_OWN Val vn_t14691 = rt_str_new("type error: string interpolation expects String or Int, got ", 60);
VN_OWN Val vn_t14692 = ({
VN_OWN Val vn_t14693 = rt_retain(v_3644);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t14693});
});
rt_str_concat(vn_t14691, vn_t14692);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t14690});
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
if (!vn_t14662) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_681_tyRequireOrdered(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14694 = rt_retain(args[0]);
int vn_t14695 = 0;
if (!vn_t14695) {
VN_OWN Val v_3647 = rt_retain(vn_t14694);
vn_t14695 = 1;
{
{ VN_OWN Val v_3648 = ({
VN_OWN Val vn_t14696 = rt_retain(v_3647);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t14696});
});
{ VN_OWN Val v_3649 = ({
VN_OWN Val vn_t14697 = rt_retain(v_3648);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t14697});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14698 = rt_retain(v_3649);
VN_OWN Val vn_t14699 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t14698, vn_t14699)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14700 = rt_retain(v_3649);
VN_OWN Val vn_t14701 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t14700, vn_t14701)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14702 = rt_retain(v_3648);
VN_OWN Val vn_t14703 = ({
VN_OWN Val vn_t14704 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14704});
});
vn_result = rt_tail_make(fn_589_tyUnify, 2, (Val[]){vn_t14702, vn_t14703});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14705 = rt_retain(v_3649);
VN_OWN Val vn_t14706 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t14705, vn_t14706)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3650 = ({
VN_OWN Val vn_t14707 = ({
VN_OWN Val vn_t14708 = ({
VN_OWN Val vn_t14709 = rt_retain(v_3648);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t14709});
});
VN_OWN Val vn_t14710 = rt_int((int64_t)1LL);
rt_array_get(vn_t14708, vn_t14710);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t14707});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14711 = rt_retain(v_3650);
VN_OWN Val vn_t14712 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t14711, vn_t14712)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14713 = rt_retain(v_3650);
VN_OWN Val vn_t14714 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t14713, vn_t14714)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14715 = rt_retain(v_3650);
VN_OWN Val vn_t14716 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t14715, vn_t14716)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14717 = rt_retain(v_3650);
VN_OWN Val vn_t14718 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t14717, vn_t14718)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t14719 = ({
VN_OWN Val vn_t14720 = rt_str_new("type error: ordered comparison expects Int, String, Float or Char, got ", 71);
VN_OWN Val vn_t14721 = ({
VN_OWN Val vn_t14722 = rt_retain(v_3648);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t14722});
});
rt_str_concat(vn_t14720, vn_t14721);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t14719});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t14723 = ({
VN_OWN Val vn_t14724 = rt_str_new("type error: ordered comparison expects Int or String, got ", 58);
VN_OWN Val vn_t14725 = ({
VN_OWN Val vn_t14726 = rt_retain(v_3648);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t14726});
});
rt_str_concat(vn_t14724, vn_t14725);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t14723});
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
if (!vn_t14695) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_682_tyProjField(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14727 = rt_retain(args[0]);
VN_OWN Val vn_t14728 = rt_retain(args[1]);
int vn_t14729 = 0;
if (!vn_t14729) {
VN_OWN Val v_3651 = rt_retain(vn_t14727);
VN_OWN Val v_3652 = rt_retain(vn_t14728);
vn_t14729 = 1;
{
{ VN_OWN Val v_3653 = ({
VN_OWN Val vn_t14730 = rt_retain(v_3651);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t14730});
});
{ VN_OWN Val v_3654 = ({
VN_OWN Val vn_t14731 = rt_retain(v_3653);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t14731});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14732 = rt_retain(v_3654);
VN_OWN Val vn_t14733 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t14732, vn_t14733)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14734 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_543_primAny, 1, (Val[]){vn_t14734});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14735 = rt_retain(v_3654);
VN_OWN Val vn_t14736 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t14735, vn_t14736)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3655 = ({
VN_OWN Val vn_t14737 = rt_retain(g_ctor_0);
rt_map_new(vn_t14737);
});
{ VN_OWN Val v_3656 = ({
VN_OWN Val vn_t14738 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t14738});
});
{ VN_OWN Val v_3657 = ({
VN_OWN Val vn_t14739 = rt_retain(v_3655);
VN_OWN Val vn_t14740 = rt_retain(v_3652);
VN_OWN Val vn_t14741 = rt_retain(v_3656);
(rt_map_set(vn_t14739, vn_t14740, vn_t14741), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3658 = ({
VN_OWN Val vn_t14742 = rt_retain(v_3655);
VN_OWN Val vn_t14743 = rt_int((int64_t)1LL);
rt_call_top(fn_539_tyRecordId, 2, (Val[]){vn_t14742, vn_t14743});
});
{ VN_OWN Val v_3659 = ({
VN_OWN Val vn_t14744 = rt_retain(v_3653);
VN_OWN Val vn_t14745 = rt_retain(v_3658);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t14744, vn_t14745});
});
vn_result = rt_retain(v_3656);
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14746 = rt_retain(v_3654);
VN_OWN Val vn_t14747 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t14746, vn_t14747)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3660 = ({
VN_OWN Val vn_t14748 = rt_retain(v_3653);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t14748});
});
{ VN_OWN Val v_3661 = ({
VN_OWN Val vn_t14749 = rt_retain(v_3660);
VN_OWN Val vn_t14750 = rt_int((int64_t)1LL);
rt_array_get(vn_t14749, vn_t14750);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14751 = rt_retain(v_3661);
VN_OWN Val vn_t14752 = rt_retain(v_3652);
rt_retain(vn_bool(rt_map_has(vn_t14751, vn_t14752)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t14753 = rt_retain(v_3661);
VN_OWN Val vn_t14754 = rt_retain(v_3652);
VN_OWN Val vn_t14755 = rt_int((int64_t)0LL);
rt_map_get(vn_t14753, vn_t14754, vn_t14755);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14756 = ({
VN_OWN Val vn_t14758 = rt_retain(v_3660);
VN_OWN Val vn_t14759 = rt_int((int64_t)2LL);
rt_array_get(vn_t14758, vn_t14759);
});
VN_OWN Val vn_t14757 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14756, vn_t14757)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3662 = ({
VN_OWN Val vn_t14760 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t14760});
});
{ VN_OWN Val v_3663 = ({
VN_OWN Val vn_t14761 = rt_retain(v_3661);
VN_OWN Val vn_t14762 = rt_retain(v_3652);
VN_OWN Val vn_t14763 = rt_retain(v_3662);
(rt_map_set(vn_t14761, vn_t14762, vn_t14763), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3662);
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t14764 = ({
VN_OWN Val vn_t14765 = ({
VN_OWN Val vn_t14767 = ({
VN_OWN Val vn_t14769 = rt_str_new("type error: record has no field '", 33);
VN_OWN Val vn_t14770 = rt_retain(v_3652);
rt_str_concat(vn_t14769, vn_t14770);
});
VN_OWN Val vn_t14768 = rt_str_new("' in ", 5);
rt_str_concat(vn_t14767, vn_t14768);
});
VN_OWN Val vn_t14766 = ({
VN_OWN Val vn_t14771 = rt_retain(v_3653);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t14771});
});
rt_str_concat(vn_t14765, vn_t14766);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t14764});
}
goto vn_loop_done;

}
}

}
}

}

}

} else {
{
VN_OWN Val vn_t14772 = ({
VN_OWN Val vn_t14773 = ({
VN_OWN Val vn_t14775 = ({
VN_OWN Val vn_t14777 = rt_str_new("type error: field projection '", 30);
VN_OWN Val vn_t14778 = rt_retain(v_3652);
rt_str_concat(vn_t14777, vn_t14778);
});
VN_OWN Val vn_t14776 = rt_str_new("' requires a record, got ", 25);
rt_str_concat(vn_t14775, vn_t14776);
});
VN_OWN Val vn_t14774 = ({
VN_OWN Val vn_t14779 = rt_retain(v_3653);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t14779});
});
rt_str_concat(vn_t14773, vn_t14774);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t14772});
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
if (!vn_t14729) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_683_inferPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14780 = rt_retain(args[0]);
VN_OWN Val vn_t14781 = rt_retain(args[1]);
VN_OWN Val vn_t14782 = rt_retain(args[2]);
int vn_t14783 = 0;
if (!vn_t14783) {
VN_OWN Val v_3664 = rt_retain(vn_t14780);
VN_OWN Val v_3665 = rt_retain(vn_t14781);
VN_OWN Val v_3666 = rt_retain(vn_t14782);
vn_t14783 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14784 = ({
VN_OWN Val vn_t14786 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14786, 7));
});
VN_OWN Val vn_t14785 = rt_retain(g_ctor_77);
rt_retain(vn_bool(rt_eq(vn_t14784, vn_t14785)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14787 = ({
VN_OWN Val vn_t14789 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14789, 7));
});
VN_OWN Val vn_t14788 = rt_retain(g_ctor_78);
rt_retain(vn_bool(rt_eq(vn_t14787, vn_t14788)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t14790 = rt_retain(v_3666);
VN_OWN Val vn_t14791 = ({
VN_OWN Val vn_t14792 = ({
VN_OWN Val vn_t14793 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14793, 137));
});
rt_str_from_int(vn_t14792);
});
VN_OWN Val vn_t14794 = rt_retain(v_3665);
(rt_map_set(vn_t14790, vn_t14791, vn_t14794), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14795 = ({
VN_OWN Val vn_t14797 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14797, 7));
});
VN_OWN Val vn_t14796 = rt_retain(g_ctor_79);
rt_retain(vn_bool(rt_eq(vn_t14795, vn_t14796)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14798 = ({
VN_OWN Val vn_t14800 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14800, 16));
});
VN_OWN Val vn_t14799 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t14798, vn_t14799)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14801 = rt_retain(v_3665);
VN_OWN Val vn_t14802 = rt_str_new("Nat", 3);
rt_call_top(fn_735_tyIsConNamed, 2, (Val[]){vn_t14801, vn_t14802});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t14803 = rt_retain(v_3665);
VN_OWN Val vn_t14804 = ({
VN_OWN Val vn_t14805 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t14805});
});
vn_result = rt_tail_make(fn_589_tyUnify, 2, (Val[]){vn_t14803, vn_t14804});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14806 = ({
VN_OWN Val vn_t14808 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14808, 7));
});
VN_OWN Val vn_t14807 = rt_retain(g_ctor_89);
rt_retain(vn_bool(rt_eq(vn_t14806, vn_t14807)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14809 = rt_retain(v_3665);
VN_OWN Val vn_t14810 = ({
VN_OWN Val vn_t14811 = rt_retain(g_ctor_0);
rt_call_top(fn_552_primChar, 1, (Val[]){vn_t14811});
});
vn_result = rt_tail_make(fn_589_tyUnify, 2, (Val[]){vn_t14809, vn_t14810});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14812 = ({
VN_OWN Val vn_t14814 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14814, 7));
});
VN_OWN Val vn_t14813 = rt_retain(g_ctor_90);
rt_retain(vn_bool(rt_eq(vn_t14812, vn_t14813)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14815 = rt_retain(v_3665);
VN_OWN Val vn_t14816 = ({
VN_OWN Val vn_t14817 = rt_retain(g_ctor_0);
rt_call_top(fn_551_primFloat, 1, (Val[]){vn_t14817});
});
vn_result = rt_tail_make(fn_589_tyUnify, 2, (Val[]){vn_t14815, vn_t14816});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14818 = ({
VN_OWN Val vn_t14820 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14820, 7));
});
VN_OWN Val vn_t14819 = rt_retain(g_ctor_80);
rt_retain(vn_bool(rt_eq(vn_t14818, vn_t14819)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14821 = rt_retain(v_3665);
VN_OWN Val vn_t14822 = ({
VN_OWN Val vn_t14823 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t14823});
});
vn_result = rt_tail_make(fn_589_tyUnify, 2, (Val[]){vn_t14821, vn_t14822});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14824 = ({
VN_OWN Val vn_t14826 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14826, 7));
});
VN_OWN Val vn_t14825 = rt_retain(g_ctor_87);
rt_retain(vn_bool(rt_eq(vn_t14824, vn_t14825)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14827 = rt_retain(v_3665);
VN_OWN Val vn_t14828 = ({
VN_OWN Val vn_t14829 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t14829});
});
vn_result = rt_tail_make(fn_589_tyUnify, 2, (Val[]){vn_t14827, vn_t14828});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14830 = ({
VN_OWN Val vn_t14832 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14832, 7));
});
VN_OWN Val vn_t14831 = rt_retain(g_ctor_86);
rt_retain(vn_bool(rt_eq(vn_t14830, vn_t14831)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3667 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14833 = ({
VN_OWN Val vn_t14835 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14835, 137));
});
VN_OWN Val vn_t14834 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t14833, vn_t14834)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14836 = rt_retain(v_3666);
VN_OWN Val vn_t14837 = ({
VN_OWN Val vn_t14838 = ({
VN_OWN Val vn_t14839 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14839, 137));
});
rt_str_from_int(vn_t14838);
});
VN_OWN Val vn_t14840 = rt_retain(v_3665);
(rt_map_set(vn_t14836, vn_t14837, vn_t14840), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t14841 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14841, 11));
});
Val vn_ta_1 = rt_retain(v_3665);
Val vn_ta_2 = rt_retain(v_3666);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14842 = ({
VN_OWN Val vn_t14844 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14844, 7));
});
VN_OWN Val vn_t14843 = rt_retain(g_ctor_82);
rt_retain(vn_bool(rt_eq(vn_t14842, vn_t14843)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14845 = rt_retain(v_3664);
VN_OWN Val vn_t14846 = rt_retain(v_3665);
VN_OWN Val vn_t14847 = rt_retain(v_3666);
vn_result = rt_tail_make(fn_684_inferPatTuple, 3, (Val[]){vn_t14845, vn_t14846, vn_t14847});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14848 = ({
VN_OWN Val vn_t14850 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14850, 7));
});
VN_OWN Val vn_t14849 = rt_retain(g_ctor_85);
rt_retain(vn_bool(rt_eq(vn_t14848, vn_t14849)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14851 = rt_retain(v_3664);
VN_OWN Val vn_t14852 = rt_retain(v_3665);
VN_OWN Val vn_t14853 = rt_retain(v_3666);
vn_result = rt_tail_make(fn_688_inferPatRecord, 3, (Val[]){vn_t14851, vn_t14852, vn_t14853});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14854 = ({
VN_OWN Val vn_t14856 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14856, 7));
});
VN_OWN Val vn_t14855 = rt_retain(g_ctor_81);
rt_retain(vn_bool(rt_eq(vn_t14854, vn_t14855)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14857 = rt_retain(v_3664);
VN_OWN Val vn_t14858 = rt_retain(v_3665);
VN_OWN Val vn_t14859 = rt_retain(v_3666);
vn_result = rt_tail_make(fn_692_inferPatCon, 3, (Val[]){vn_t14857, vn_t14858, vn_t14859});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t14860 = ({
VN_OWN Val vn_t14861 = rt_str_new("internal: unsupported pattern in type checker kind ", 51);
VN_OWN Val vn_t14862 = ({
VN_OWN Val vn_t14863 = ({
VN_OWN Val vn_t14864 = rt_retain(v_3664);
rt_retain(rt_rec_get(vn_t14864, 7));
});
rt_str_from_int(vn_t14863);
});
rt_str_concat(vn_t14861, vn_t14862);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t14860});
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
if (!vn_t14783) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_684_inferPatTuple(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14865 = rt_retain(args[0]);
VN_OWN Val vn_t14866 = rt_retain(args[1]);
VN_OWN Val vn_t14867 = rt_retain(args[2]);
int vn_t14868 = 0;
if (!vn_t14868) {
VN_OWN Val v_3668 = rt_retain(vn_t14865);
VN_OWN Val v_3669 = rt_retain(vn_t14866);
VN_OWN Val v_3670 = rt_retain(vn_t14867);
vn_t14868 = 1;
{
{ VN_OWN Val v_3671 = ({
VN_OWN Val vn_t14869 = ({
VN_OWN Val vn_t14870 = rt_retain(v_3668);
rt_retain(rt_rec_get(vn_t14870, 17));
});
rt_array_length(vn_t14869);
});
{ VN_OWN Val v_3672 = ({
VN_OWN Val vn_t14871 = rt_retain(v_3669);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t14871});
});
{ VN_OWN Val v_3673 = ({
VN_OWN Val vn_t14872 = rt_retain(v_3672);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t14872});
});
{ VN_OWN Val v_3674 = ({
VN_OWN Val vn_t14873 = rt_retain(g_ctor_0);
rt_array_new(vn_t14873);
});
{ VN_OWN Val v_3675 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14874 = rt_retain(v_3673);
VN_OWN Val vn_t14875 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t14874, vn_t14875)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14876 = rt_retain(v_3674);
VN_OWN Val vn_t14877 = ({
VN_OWN Val vn_t14878 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14878});
});
VN_OWN Val vn_t14879 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14880 = rt_retain(v_3671);
rt_call_top(fn_685_fillTyArray, 4, (Val[]){vn_t14876, vn_t14877, vn_t14879, vn_t14880});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14881 = rt_retain(v_3673);
VN_OWN Val vn_t14882 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t14881, vn_t14882)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3676 = ({
VN_OWN Val vn_t14883 = rt_retain(v_3674);
VN_OWN Val vn_t14884 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14885 = rt_retain(v_3671);
rt_call_top(fn_686_fillFreshTyArray, 3, (Val[]){vn_t14883, vn_t14884, vn_t14885});
});
({
VN_OWN Val vn_t14886 = rt_retain(v_3672);
VN_OWN Val vn_t14887 = ({
VN_OWN Val vn_t14888 = rt_retain(v_3674);
rt_call_top(fn_538_tyTupleId, 1, (Val[]){vn_t14888});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t14886, vn_t14887});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14889 = rt_retain(v_3673);
VN_OWN Val vn_t14890 = rt_retain(g_ctor_66);
rt_retain(vn_bool(rt_eq(vn_t14889, vn_t14890)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3677 = ({
VN_OWN Val vn_t14891 = ({
VN_OWN Val vn_t14892 = rt_retain(v_3672);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t14892});
});
VN_OWN Val vn_t14893 = rt_int((int64_t)1LL);
rt_array_get(vn_t14891, vn_t14893);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14894 = ({
VN_OWN Val vn_t14896 = rt_retain(v_3677);
rt_array_length(vn_t14896);
});
VN_OWN Val vn_t14895 = rt_retain(v_3671);
rt_retain(vn_bool(rt_ne(vn_t14894, vn_t14895)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14897 = ({
VN_OWN Val vn_t14898 = ({
VN_OWN Val vn_t14900 = ({
VN_OWN Val vn_t14902 = rt_str_new("type error: tuple pattern has ", 30);
VN_OWN Val vn_t14903 = ({
VN_OWN Val vn_t14904 = rt_retain(v_3671);
rt_str_from_int(vn_t14904);
});
rt_str_concat(vn_t14902, vn_t14903);
});
VN_OWN Val vn_t14901 = rt_str_new(" fields, expected ", 18);
rt_str_concat(vn_t14900, vn_t14901);
});
VN_OWN Val vn_t14899 = ({
VN_OWN Val vn_t14905 = ({
VN_OWN Val vn_t14906 = rt_retain(v_3677);
rt_array_length(vn_t14906);
});
rt_str_from_int(vn_t14905);
});
rt_str_concat(vn_t14898, vn_t14899);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t14897});
})) : (({
VN_OWN Val vn_t14907 = rt_retain(v_3674);
VN_OWN Val vn_t14908 = rt_retain(v_3677);
VN_OWN Val vn_t14909 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14910 = rt_retain(v_3671);
rt_call_top(fn_687_fillTyArrayFrom, 4, (Val[]){vn_t14907, vn_t14908, vn_t14909, vn_t14910});
}));
});
})) : (({
VN_OWN Val vn_t14911 = ({
VN_OWN Val vn_t14912 = rt_str_new("type error: tuple pattern does not match type ", 46);
VN_OWN Val vn_t14913 = ({
VN_OWN Val vn_t14914 = rt_retain(v_3672);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t14914});
});
rt_str_concat(vn_t14912, vn_t14913);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t14911});
}));
}));
}));
});
{
VN_OWN Val vn_t14915 = ({
VN_OWN Val vn_t14916 = rt_retain(v_3668);
rt_retain(rt_rec_get(vn_t14916, 17));
});
VN_OWN Val vn_t14917 = rt_retain(v_3674);
VN_OWN Val vn_t14918 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14919 = rt_retain(v_3671);
VN_OWN Val vn_t14920 = rt_retain(v_3670);
vn_result = rt_tail_make(fn_693_inferPatList, 5, (Val[]){vn_t14915, vn_t14917, vn_t14918, vn_t14919, vn_t14920});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t14868) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_685_fillTyArray(Val *env, Val *args) {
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
VN_OWN Val vn_t14921 = rt_retain(args[0]);
VN_OWN Val vn_t14922 = rt_retain(args[1]);
VN_OWN Val vn_t14923 = rt_retain(args[2]);
VN_OWN Val vn_t14924 = rt_retain(args[3]);
int vn_t14925 = 0;
if (!vn_t14925) {
VN_OWN Val v_3678 = rt_retain(vn_t14921);
VN_OWN Val v_3679 = rt_retain(vn_t14922);
VN_OWN Val v_3680 = rt_retain(vn_t14923);
VN_OWN Val v_3681 = rt_retain(vn_t14924);
vn_t14925 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14926 = rt_retain(v_3680);
VN_OWN Val vn_t14927 = rt_retain(v_3681);
rt_retain(vn_bool(rt_ge(vn_t14926, vn_t14927)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3682 = ({
VN_OWN Val vn_t14928 = rt_retain(v_3678);
VN_OWN Val vn_t14929 = rt_retain(v_3679);
(rt_array_push(vn_t14928, vn_t14929), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3678);
Val vn_ta_1 = rt_retain(v_3679);
Val vn_ta_2 = ({
VN_OWN Val vn_t14930 = rt_retain(v_3680);
VN_OWN Val vn_t14931 = rt_int((int64_t)1LL);
rt_add(vn_t14930, vn_t14931);
});
Val vn_ta_3 = rt_retain(v_3681);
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
if (!vn_t14925) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_686_fillFreshTyArray(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14932 = rt_retain(args[0]);
VN_OWN Val vn_t14933 = rt_retain(args[1]);
VN_OWN Val vn_t14934 = rt_retain(args[2]);
int vn_t14935 = 0;
if (!vn_t14935) {
VN_OWN Val v_3683 = rt_retain(vn_t14932);
VN_OWN Val v_3684 = rt_retain(vn_t14933);
VN_OWN Val v_3685 = rt_retain(vn_t14934);
vn_t14935 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14936 = rt_retain(v_3684);
VN_OWN Val vn_t14937 = rt_retain(v_3685);
rt_retain(vn_bool(rt_ge(vn_t14936, vn_t14937)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3686 = ({
VN_OWN Val vn_t14938 = rt_retain(v_3683);
VN_OWN Val vn_t14939 = ({
VN_OWN Val vn_t14940 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t14940});
});
(rt_array_push(vn_t14938, vn_t14939), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3683);
Val vn_ta_1 = ({
VN_OWN Val vn_t14941 = rt_retain(v_3684);
VN_OWN Val vn_t14942 = rt_int((int64_t)1LL);
rt_add(vn_t14941, vn_t14942);
});
Val vn_ta_2 = rt_retain(v_3685);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t14935) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_687_fillTyArrayFrom(Val *env, Val *args) {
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
VN_OWN Val vn_t14943 = rt_retain(args[0]);
VN_OWN Val vn_t14944 = rt_retain(args[1]);
VN_OWN Val vn_t14945 = rt_retain(args[2]);
VN_OWN Val vn_t14946 = rt_retain(args[3]);
int vn_t14947 = 0;
if (!vn_t14947) {
VN_OWN Val v_3687 = rt_retain(vn_t14943);
VN_OWN Val v_3688 = rt_retain(vn_t14944);
VN_OWN Val v_3689 = rt_retain(vn_t14945);
VN_OWN Val v_3690 = rt_retain(vn_t14946);
vn_t14947 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14948 = rt_retain(v_3689);
VN_OWN Val vn_t14949 = rt_retain(v_3690);
rt_retain(vn_bool(rt_ge(vn_t14948, vn_t14949)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3691 = ({
VN_OWN Val vn_t14950 = rt_retain(v_3687);
VN_OWN Val vn_t14951 = ({
VN_OWN Val vn_t14952 = rt_retain(v_3688);
VN_OWN Val vn_t14953 = rt_retain(v_3689);
rt_array_get(vn_t14952, vn_t14953);
});
(rt_array_push(vn_t14950, vn_t14951), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3687);
Val vn_ta_1 = rt_retain(v_3688);
Val vn_ta_2 = ({
VN_OWN Val vn_t14954 = rt_retain(v_3689);
VN_OWN Val vn_t14955 = rt_int((int64_t)1LL);
rt_add(vn_t14954, vn_t14955);
});
Val vn_ta_3 = rt_retain(v_3690);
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
if (!vn_t14947) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_688_inferPatRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14956 = rt_retain(args[0]);
VN_OWN Val vn_t14957 = rt_retain(args[1]);
VN_OWN Val vn_t14958 = rt_retain(args[2]);
int vn_t14959 = 0;
if (!vn_t14959) {
VN_OWN Val v_3692 = rt_retain(vn_t14956);
VN_OWN Val v_3693 = rt_retain(vn_t14957);
VN_OWN Val v_3694 = rt_retain(vn_t14958);
vn_t14959 = 1;
{
{ VN_OWN Val v_3695 = ({
VN_OWN Val vn_t14960 = rt_retain(v_3692);
rt_retain(rt_rec_get(vn_t14960, 13));
});
{ VN_OWN Val v_3696 = ({
VN_OWN Val vn_t14961 = rt_retain(v_3695);
rt_array_length(vn_t14961);
});
{ VN_OWN Val v_3697 = ({
VN_OWN Val vn_t14962 = rt_retain(v_3693);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t14962});
});
{ VN_OWN Val v_3698 = ({
VN_OWN Val vn_t14963 = rt_retain(v_3697);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t14963});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14964 = rt_retain(v_3698);
VN_OWN Val vn_t14965 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t14964, vn_t14965)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3699 = ({
VN_OWN Val vn_t14966 = rt_retain(v_3695);
VN_OWN Val vn_t14967 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14968 = rt_retain(v_3696);
VN_OWN Val vn_t14969 = rt_retain(v_3694);
rt_call_top(fn_689_inferPatRecordAny, 4, (Val[]){vn_t14966, vn_t14967, vn_t14968, vn_t14969});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_3700 = ({
VN_OWN Val vn_t14970 = rt_retain(g_ctor_0);
rt_map_new(vn_t14970);
});
{ VN_OWN Val v_3701 = ({
VN_OWN Val vn_t14971 = rt_retain(v_3695);
VN_OWN Val vn_t14972 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14973 = rt_retain(v_3696);
VN_OWN Val vn_t14974 = rt_retain(v_3700);
rt_call_top(fn_690_inferPatRecordFresh, 4, (Val[]){vn_t14971, vn_t14972, vn_t14973, vn_t14974});
});
{ VN_OWN Val v_3702 = ({
VN_OWN Val vn_t14975 = rt_retain(v_3700);
VN_OWN Val vn_t14976 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14977 = ({
VN_OWN Val vn_t14979 = rt_retain(v_3692);
rt_retain(rt_rec_get(vn_t14979, 14));
});
VN_OWN Val vn_t14978 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14977, vn_t14978)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
rt_call_top(fn_539_tyRecordId, 2, (Val[]){vn_t14975, vn_t14976});
});
{ VN_OWN Val v_3703 = ({
VN_OWN Val vn_t14980 = rt_retain(v_3693);
VN_OWN Val vn_t14981 = rt_retain(v_3702);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t14980, vn_t14981});
});
{
VN_OWN Val vn_t14982 = rt_retain(v_3695);
VN_OWN Val vn_t14983 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14984 = rt_retain(v_3696);
VN_OWN Val vn_t14985 = rt_retain(v_3700);
VN_OWN Val vn_t14986 = rt_retain(v_3694);
vn_result = rt_tail_make(fn_691_inferPatRecordTyped, 5, (Val[]){vn_t14982, vn_t14983, vn_t14984, vn_t14985, vn_t14986});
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
if (!vn_t14959) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_689_inferPatRecordAny(Val *env, Val *args) {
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
VN_OWN Val vn_t14987 = rt_retain(args[0]);
VN_OWN Val vn_t14988 = rt_retain(args[1]);
VN_OWN Val vn_t14989 = rt_retain(args[2]);
VN_OWN Val vn_t14990 = rt_retain(args[3]);
int vn_t14991 = 0;
if (!vn_t14991) {
VN_OWN Val v_3704 = rt_retain(vn_t14987);
VN_OWN Val v_3705 = rt_retain(vn_t14988);
VN_OWN Val v_3706 = rt_retain(vn_t14989);
VN_OWN Val v_3707 = rt_retain(vn_t14990);
vn_t14991 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14992 = rt_retain(v_3705);
VN_OWN Val vn_t14993 = rt_retain(v_3706);
rt_retain(vn_bool(rt_ge(vn_t14992, vn_t14993)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3708 = ({
VN_OWN Val vn_t14994 = rt_retain(v_3704);
VN_OWN Val vn_t14995 = rt_retain(v_3705);
rt_array_get(vn_t14994, vn_t14995);
});
{ VN_OWN Val v_3709 = ({
VN_OWN Val vn_t14996 = ({
VN_OWN Val vn_t14997 = rt_retain(v_3708);
rt_retain(rt_rec_get(vn_t14997, 11));
});
VN_OWN Val vn_t14998 = ({
VN_OWN Val vn_t14999 = rt_retain(g_ctor_0);
rt_call_top(fn_543_primAny, 1, (Val[]){vn_t14999});
});
VN_OWN Val vn_t15000 = rt_retain(v_3707);
rt_call_top(fn_683_inferPat, 3, (Val[]){vn_t14996, vn_t14998, vn_t15000});
});
Val vn_ta_0 = rt_retain(v_3704);
Val vn_ta_1 = ({
VN_OWN Val vn_t15001 = rt_retain(v_3705);
VN_OWN Val vn_t15002 = rt_int((int64_t)1LL);
rt_add(vn_t15001, vn_t15002);
});
Val vn_ta_2 = rt_retain(v_3706);
Val vn_ta_3 = rt_retain(v_3707);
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
if (!vn_t14991) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_690_inferPatRecordFresh(Val *env, Val *args) {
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
VN_OWN Val vn_t15003 = rt_retain(args[0]);
VN_OWN Val vn_t15004 = rt_retain(args[1]);
VN_OWN Val vn_t15005 = rt_retain(args[2]);
VN_OWN Val vn_t15006 = rt_retain(args[3]);
int vn_t15007 = 0;
if (!vn_t15007) {
VN_OWN Val v_3710 = rt_retain(vn_t15003);
VN_OWN Val v_3711 = rt_retain(vn_t15004);
VN_OWN Val v_3712 = rt_retain(vn_t15005);
VN_OWN Val v_3713 = rt_retain(vn_t15006);
vn_t15007 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15008 = rt_retain(v_3711);
VN_OWN Val vn_t15009 = rt_retain(v_3712);
rt_retain(vn_bool(rt_ge(vn_t15008, vn_t15009)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3714 = ({
VN_OWN Val vn_t15010 = rt_retain(v_3710);
VN_OWN Val vn_t15011 = rt_retain(v_3711);
rt_array_get(vn_t15010, vn_t15011);
});
{ VN_OWN Val v_3715 = ({
VN_OWN Val vn_t15012 = rt_retain(v_3713);
VN_OWN Val vn_t15013 = ({
VN_OWN Val vn_t15014 = rt_retain(v_3714);
rt_retain(rt_rec_get(vn_t15014, 15));
});
VN_OWN Val vn_t15015 = ({
VN_OWN Val vn_t15016 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t15016});
});
(rt_map_set(vn_t15012, vn_t15013, vn_t15015), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3710);
Val vn_ta_1 = ({
VN_OWN Val vn_t15017 = rt_retain(v_3711);
VN_OWN Val vn_t15018 = rt_int((int64_t)1LL);
rt_add(vn_t15017, vn_t15018);
});
Val vn_ta_2 = rt_retain(v_3712);
Val vn_ta_3 = rt_retain(v_3713);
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
if (!vn_t15007) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_691_inferPatRecordTyped(Val *env, Val *args) {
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
VN_OWN Val vn_t15019 = rt_retain(args[0]);
VN_OWN Val vn_t15020 = rt_retain(args[1]);
VN_OWN Val vn_t15021 = rt_retain(args[2]);
VN_OWN Val vn_t15022 = rt_retain(args[3]);
VN_OWN Val vn_t15023 = rt_retain(args[4]);
int vn_t15024 = 0;
if (!vn_t15024) {
VN_OWN Val v_3716 = rt_retain(vn_t15019);
VN_OWN Val v_3717 = rt_retain(vn_t15020);
VN_OWN Val v_3718 = rt_retain(vn_t15021);
VN_OWN Val v_3719 = rt_retain(vn_t15022);
VN_OWN Val v_3720 = rt_retain(vn_t15023);
vn_t15024 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15025 = rt_retain(v_3717);
VN_OWN Val vn_t15026 = rt_retain(v_3718);
rt_retain(vn_bool(rt_ge(vn_t15025, vn_t15026)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3721 = ({
VN_OWN Val vn_t15027 = rt_retain(v_3716);
VN_OWN Val vn_t15028 = rt_retain(v_3717);
rt_array_get(vn_t15027, vn_t15028);
});
{ VN_OWN Val v_3722 = ({
VN_OWN Val vn_t15029 = ({
VN_OWN Val vn_t15030 = rt_retain(v_3721);
rt_retain(rt_rec_get(vn_t15030, 11));
});
VN_OWN Val vn_t15031 = ({
VN_OWN Val vn_t15032 = rt_retain(v_3719);
VN_OWN Val vn_t15033 = ({
VN_OWN Val vn_t15034 = rt_retain(v_3721);
rt_retain(rt_rec_get(vn_t15034, 15));
});
VN_OWN Val vn_t15035 = rt_int((int64_t)0LL);
rt_map_get(vn_t15032, vn_t15033, vn_t15035);
});
VN_OWN Val vn_t15036 = rt_retain(v_3720);
rt_call_top(fn_683_inferPat, 3, (Val[]){vn_t15029, vn_t15031, vn_t15036});
});
Val vn_ta_0 = rt_retain(v_3716);
Val vn_ta_1 = ({
VN_OWN Val vn_t15037 = rt_retain(v_3717);
VN_OWN Val vn_t15038 = rt_int((int64_t)1LL);
rt_add(vn_t15037, vn_t15038);
});
Val vn_ta_2 = rt_retain(v_3718);
Val vn_ta_3 = rt_retain(v_3719);
Val vn_ta_4 = rt_retain(v_3720);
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
if (!vn_t15024) rt_match_fail();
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
Val fn_692_inferPatCon(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15039 = rt_retain(args[0]);
VN_OWN Val vn_t15040 = rt_retain(args[1]);
VN_OWN Val vn_t15041 = rt_retain(args[2]);
int vn_t15042 = 0;
if (!vn_t15042) {
VN_OWN Val v_3723 = rt_retain(vn_t15039);
VN_OWN Val v_3724 = rt_retain(vn_t15040);
VN_OWN Val v_3725 = rt_retain(vn_t15041);
vn_t15042 = 1;
{
{ VN_OWN Val v_3726 = ({
VN_OWN Val vn_t15043 = get_2_gCtors();
VN_OWN Val vn_t15044 = ({
VN_OWN Val vn_t15045 = rt_retain(v_3723);
rt_retain(rt_rec_get(vn_t15045, 141));
});
rt_array_get(vn_t15043, vn_t15044);
});
{ VN_OWN Val v_3727 = ({
VN_OWN Val vn_t15046 = ({
VN_OWN Val vn_t15047 = ({
VN_OWN Val vn_t15048 = rt_retain(v_3726);
rt_retain(rt_rec_get(vn_t15048, 187));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t15047});
});
VN_OWN Val vn_t15049 = rt_int((int64_t)0LL);
rt_call_top(fn_619_tyInstantiate, 2, (Val[]){vn_t15046, vn_t15049});
});
{ VN_OWN Val v_3728 = ({
VN_OWN Val vn_t15050 = rt_retain(v_3723);
rt_retain(rt_rec_get(vn_t15050, 12));
});
{ VN_OWN Val v_3729 = ({
VN_OWN Val vn_t15051 = rt_retain(v_3728);
rt_array_length(vn_t15051);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15052 = rt_retain(v_3729);
VN_OWN Val vn_t15053 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15052, vn_t15053)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15054 = rt_retain(v_3727);
VN_OWN Val vn_t15055 = rt_retain(v_3724);
vn_result = rt_tail_make(fn_589_tyUnify, 2, (Val[]){vn_t15054, vn_t15055});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_3730 = ({
VN_OWN Val vn_t15056 = rt_retain(g_ctor_0);
rt_array_new(vn_t15056);
});
{ VN_OWN Val v_3731 = ({
VN_OWN Val vn_t15057 = rt_retain(v_3730);
VN_OWN Val vn_t15058 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15059 = rt_retain(v_3729);
rt_call_top(fn_686_fillFreshTyArray, 3, (Val[]){vn_t15057, vn_t15058, vn_t15059});
});
{ VN_OWN Val v_3732 = ({
VN_OWN Val vn_t15060 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t15060});
});
{ VN_OWN Val v_3733 = ({
VN_OWN Val vn_t15061 = rt_retain(v_3730);
VN_OWN Val vn_t15062 = rt_retain(v_3732);
VN_OWN Val vn_t15063 = rt_int((int64_t)0LL);
rt_call_top(fn_671_tyArrowChain, 3, (Val[]){vn_t15061, vn_t15062, vn_t15063});
});
{ VN_OWN Val v_3734 = ({
VN_OWN Val vn_t15064 = rt_retain(v_3727);
VN_OWN Val vn_t15065 = rt_retain(v_3733);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t15064, vn_t15065});
});
{ VN_OWN Val v_3735 = ({
VN_OWN Val vn_t15066 = rt_retain(v_3732);
VN_OWN Val vn_t15067 = rt_retain(v_3724);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t15066, vn_t15067});
});
{
VN_OWN Val vn_t15068 = rt_retain(v_3728);
VN_OWN Val vn_t15069 = rt_retain(v_3730);
VN_OWN Val vn_t15070 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15071 = rt_retain(v_3729);
VN_OWN Val vn_t15072 = rt_retain(v_3725);
vn_result = rt_tail_make(fn_693_inferPatList, 5, (Val[]){vn_t15068, vn_t15069, vn_t15070, vn_t15071, vn_t15072});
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
if (!vn_t15042) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_693_inferPatList(Val *env, Val *args) {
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
VN_OWN Val vn_t15073 = rt_retain(args[0]);
VN_OWN Val vn_t15074 = rt_retain(args[1]);
VN_OWN Val vn_t15075 = rt_retain(args[2]);
VN_OWN Val vn_t15076 = rt_retain(args[3]);
VN_OWN Val vn_t15077 = rt_retain(args[4]);
int vn_t15078 = 0;
if (!vn_t15078) {
VN_OWN Val v_3736 = rt_retain(vn_t15073);
VN_OWN Val v_3737 = rt_retain(vn_t15074);
VN_OWN Val v_3738 = rt_retain(vn_t15075);
VN_OWN Val v_3739 = rt_retain(vn_t15076);
VN_OWN Val v_3740 = rt_retain(vn_t15077);
vn_t15078 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15079 = rt_retain(v_3738);
VN_OWN Val vn_t15080 = rt_retain(v_3739);
rt_retain(vn_bool(rt_ge(vn_t15079, vn_t15080)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3741 = ({
VN_OWN Val vn_t15081 = ({
VN_OWN Val vn_t15082 = rt_retain(v_3736);
VN_OWN Val vn_t15083 = rt_retain(v_3738);
rt_array_get(vn_t15082, vn_t15083);
});
VN_OWN Val vn_t15084 = ({
VN_OWN Val vn_t15085 = rt_retain(v_3737);
VN_OWN Val vn_t15086 = rt_retain(v_3738);
rt_array_get(vn_t15085, vn_t15086);
});
VN_OWN Val vn_t15087 = rt_retain(v_3740);
rt_call_top(fn_683_inferPat, 3, (Val[]){vn_t15081, vn_t15084, vn_t15087});
});
Val vn_ta_0 = rt_retain(v_3736);
Val vn_ta_1 = rt_retain(v_3737);
Val vn_ta_2 = ({
VN_OWN Val vn_t15088 = rt_retain(v_3738);
VN_OWN Val vn_t15089 = rt_int((int64_t)1LL);
rt_add(vn_t15088, vn_t15089);
});
Val vn_ta_3 = rt_retain(v_3739);
Val vn_ta_4 = rt_retain(v_3740);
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
if (!vn_t15078) rt_match_fail();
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
Val fn_694_inferExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15090 = rt_retain(args[0]);
VN_OWN Val vn_t15091 = rt_retain(args[1]);
int vn_t15092 = 0;
if (!vn_t15092) {
VN_OWN Val v_3742 = rt_retain(vn_t15090);
VN_OWN Val v_3743 = rt_retain(vn_t15091);
vn_t15092 = 1;
{
{ VN_OWN Val v_3744 = ({
VN_OWN Val vn_t15093 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t15093, 7));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15094 = rt_retain(v_3744);
VN_OWN Val vn_t15095 = rt_retain(g_ctor_111);
rt_retain(vn_bool(rt_eq(vn_t15094, vn_t15095)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15096 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_545_primInt, 1, (Val[]){vn_t15096});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15097 = rt_retain(v_3744);
VN_OWN Val vn_t15098 = rt_retain(g_ctor_136);
rt_retain(vn_bool(rt_eq(vn_t15097, vn_t15098)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15099 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_552_primChar, 1, (Val[]){vn_t15099});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15100 = rt_retain(v_3744);
VN_OWN Val vn_t15101 = rt_retain(g_ctor_137);
rt_retain(vn_bool(rt_eq(vn_t15100, vn_t15101)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15102 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_551_primFloat, 1, (Val[]){vn_t15102});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15103 = rt_retain(v_3744);
VN_OWN Val vn_t15104 = rt_retain(g_ctor_112);
rt_retain(vn_bool(rt_eq(vn_t15103, vn_t15104)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15105 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_546_primString, 1, (Val[]){vn_t15105});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15106 = rt_retain(v_3744);
VN_OWN Val vn_t15107 = rt_retain(g_ctor_113);
rt_retain(vn_bool(rt_eq(vn_t15106, vn_t15107)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15108 = ({
VN_OWN Val vn_t15109 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t15109, 35));
});
VN_OWN Val vn_t15110 = rt_retain(v_3743);
vn_result = rt_tail_make(fn_695_inferInterp, 2, (Val[]){vn_t15108, vn_t15110});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15111 = rt_retain(v_3744);
VN_OWN Val vn_t15112 = rt_retain(g_ctor_114);
rt_retain(vn_bool(rt_eq(vn_t15111, vn_t15112)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15113 = rt_retain(v_3743);
VN_OWN Val vn_t15114 = ({
VN_OWN Val vn_t15115 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t15115, 137));
});
vn_result = rt_tail_make(fn_679_envGet, 2, (Val[]){vn_t15113, vn_t15114});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15116 = rt_retain(v_3744);
VN_OWN Val vn_t15117 = rt_retain(g_ctor_115);
rt_retain(vn_bool(rt_eq(vn_t15116, vn_t15117)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15118 = ({
VN_OWN Val vn_t15119 = ({
VN_OWN Val vn_t15121 = ({
VN_OWN Val vn_t15120 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t15120, 18));
});
rt_retain(rt_rec_get(vn_t15121, 188));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t15119});
});
VN_OWN Val vn_t15122 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_619_tyInstantiate, 2, (Val[]){vn_t15118, vn_t15122});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15123 = rt_retain(v_3744);
VN_OWN Val vn_t15124 = rt_retain(g_ctor_116);
rt_retain(vn_bool(rt_eq(vn_t15123, vn_t15124)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15125 = ({
VN_OWN Val vn_t15126 = ({
VN_OWN Val vn_t15128 = ({
VN_OWN Val vn_t15127 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t15127, 27));
});
rt_retain(rt_rec_get(vn_t15128, 189));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t15126});
});
VN_OWN Val vn_t15129 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_619_tyInstantiate, 2, (Val[]){vn_t15125, vn_t15129});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15130 = rt_retain(v_3744);
VN_OWN Val vn_t15131 = rt_retain(g_ctor_117);
rt_retain(vn_bool(rt_eq(vn_t15130, vn_t15131)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15132 = ({
VN_OWN Val vn_t15133 = ({
VN_OWN Val vn_t15135 = ({
VN_OWN Val vn_t15134 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t15134, 148));
});
rt_retain(rt_rec_get(vn_t15135, 187));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t15133});
});
VN_OWN Val vn_t15136 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_619_tyInstantiate, 2, (Val[]){vn_t15132, vn_t15136});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15137 = rt_retain(v_3744);
VN_OWN Val vn_t15138 = rt_retain(g_ctor_118);
rt_retain(vn_bool(rt_eq(vn_t15137, vn_t15138)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15139 = ({
VN_OWN Val vn_t15140 = ({
VN_OWN Val vn_t15141 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t15141, 155));
});
rt_call_top(fn_675_builtinScheme, 1, (Val[]){vn_t15140});
});
VN_OWN Val vn_t15142 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_619_tyInstantiate, 2, (Val[]){vn_t15139, vn_t15142});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15143 = rt_retain(v_3744);
VN_OWN Val vn_t15144 = rt_retain(g_ctor_133);
rt_retain(vn_bool(rt_eq(vn_t15143, vn_t15144)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15145 = ({
VN_OWN Val vn_t15146 = ({
VN_OWN Val vn_t15148 = rt_str_new("class method '", 14);
VN_OWN Val vn_t15149 = ({
VN_OWN Val vn_t15151 = ({
VN_OWN Val vn_t15150 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t15150, 156));
});
rt_retain(rt_rec_get(vn_t15151, 160));
});
rt_str_concat(vn_t15148, vn_t15149);
});
VN_OWN Val vn_t15147 = rt_str_new("' must be applied to arguments", 30);
rt_str_concat(vn_t15146, vn_t15147);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t15145});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15152 = rt_retain(v_3744);
VN_OWN Val vn_t15153 = rt_retain(g_ctor_131);
rt_retain(vn_bool(rt_eq(vn_t15152, vn_t15153)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15154 = ({
VN_OWN Val vn_t15155 = ({
VN_OWN Val vn_t15157 = rt_str_new("effect operation '", 18);
VN_OWN Val vn_t15158 = ({
VN_OWN Val vn_t15160 = ({
VN_OWN Val vn_t15159 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t15159, 19));
});
rt_retain(rt_rec_get(vn_t15160, 163));
});
rt_str_concat(vn_t15157, vn_t15158);
});
VN_OWN Val vn_t15156 = rt_str_new("' must be applied directly", 26);
rt_str_concat(vn_t15155, vn_t15156);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t15154});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15161 = rt_retain(v_3744);
VN_OWN Val vn_t15162 = rt_retain(g_ctor_132);
rt_retain(vn_bool(rt_eq(vn_t15161, vn_t15162)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15163 = rt_retain(v_3742);
VN_OWN Val vn_t15164 = rt_retain(v_3743);
vn_result = rt_tail_make(fn_712_inferHandle, 2, (Val[]){vn_t15163, vn_t15164});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15165 = rt_retain(v_3744);
VN_OWN Val vn_t15166 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t15165, vn_t15166)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15167 = rt_retain(v_3742);
VN_OWN Val vn_t15168 = rt_retain(v_3743);
vn_result = rt_tail_make(fn_697_inferApp, 2, (Val[]){vn_t15167, vn_t15168});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15169 = rt_retain(v_3744);
VN_OWN Val vn_t15170 = rt_retain(g_ctor_120);
rt_retain(vn_bool(rt_eq(vn_t15169, vn_t15170)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15171 = ({
VN_OWN Val vn_t15173 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t15173, 152));
});
VN_OWN Val vn_t15172 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15171, vn_t15172)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15174 = rt_retain(v_3742);
VN_OWN Val vn_t15175 = rt_retain(v_3743);
vn_result = rt_tail_make(fn_706_inferHandlerLam, 2, (Val[]){vn_t15174, vn_t15175});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15176 = rt_retain(v_3742);
VN_OWN Val vn_t15177 = rt_retain(v_3743);
vn_result = rt_tail_make(fn_708_inferLam, 2, (Val[]){vn_t15176, vn_t15177});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15178 = rt_retain(v_3744);
VN_OWN Val vn_t15179 = rt_retain(g_ctor_121);
rt_retain(vn_bool(rt_eq(vn_t15178, vn_t15179)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15180 = rt_retain(v_3742);
VN_OWN Val vn_t15181 = rt_retain(v_3743);
vn_result = rt_tail_make(fn_710_inferLet, 2, (Val[]){vn_t15180, vn_t15181});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15182 = rt_retain(v_3744);
VN_OWN Val vn_t15183 = rt_retain(g_ctor_122);
rt_retain(vn_bool(rt_eq(vn_t15182, vn_t15183)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15184 = rt_retain(v_3742);
VN_OWN Val vn_t15185 = rt_retain(v_3743);
vn_result = rt_tail_make(fn_711_inferIf, 2, (Val[]){vn_t15184, vn_t15185});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15186 = rt_retain(v_3744);
VN_OWN Val vn_t15187 = rt_retain(g_ctor_123);
rt_retain(vn_bool(rt_eq(vn_t15186, vn_t15187)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15188 = rt_retain(v_3742);
VN_OWN Val vn_t15189 = rt_retain(v_3743);
vn_result = rt_tail_make(fn_723_inferCase, 2, (Val[]){vn_t15188, vn_t15189});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15190 = rt_retain(v_3744);
VN_OWN Val vn_t15191 = rt_retain(g_ctor_124);
rt_retain(vn_bool(rt_eq(vn_t15190, vn_t15191)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15192 = rt_retain(v_3742);
VN_OWN Val vn_t15193 = rt_retain(v_3743);
vn_result = rt_tail_make(fn_727_inferRecord, 2, (Val[]){vn_t15192, vn_t15193});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15194 = rt_retain(v_3744);
VN_OWN Val vn_t15195 = rt_retain(g_ctor_125);
rt_retain(vn_bool(rt_eq(vn_t15194, vn_t15195)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15196 = rt_retain(v_3742);
VN_OWN Val vn_t15197 = rt_retain(v_3743);
vn_result = rt_tail_make(fn_729_inferRecordUpdate, 2, (Val[]){vn_t15196, vn_t15197});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15198 = rt_retain(v_3744);
VN_OWN Val vn_t15199 = rt_retain(g_ctor_126);
rt_retain(vn_bool(rt_eq(vn_t15198, vn_t15199)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15200 = ({
VN_OWN Val vn_t15201 = ({
VN_OWN Val vn_t15202 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t15202, 23));
});
VN_OWN Val vn_t15203 = rt_retain(v_3743);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15201, vn_t15203});
});
VN_OWN Val vn_t15204 = ({
VN_OWN Val vn_t15205 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t15205, 15));
});
vn_result = rt_tail_make(fn_682_tyProjField, 2, (Val[]){vn_t15200, vn_t15204});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15206 = rt_retain(v_3744);
VN_OWN Val vn_t15207 = rt_retain(g_ctor_127);
rt_retain(vn_bool(rt_eq(vn_t15206, vn_t15207)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15208 = rt_retain(v_3742);
VN_OWN Val vn_t15209 = rt_retain(v_3743);
vn_result = rt_tail_make(fn_732_inferTuple, 2, (Val[]){vn_t15208, vn_t15209});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15210 = rt_retain(v_3744);
VN_OWN Val vn_t15211 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t15210, vn_t15211)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15212 = rt_retain(v_3742);
VN_OWN Val vn_t15213 = rt_retain(v_3743);
vn_result = rt_tail_make(fn_746_inferBinOp, 2, (Val[]){vn_t15212, vn_t15213});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15214 = rt_retain(v_3744);
VN_OWN Val vn_t15215 = rt_retain(g_ctor_129);
rt_retain(vn_bool(rt_eq(vn_t15214, vn_t15215)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15216 = rt_retain(v_3742);
VN_OWN Val vn_t15217 = rt_retain(v_3743);
vn_result = rt_tail_make(fn_749_inferUnOp, 2, (Val[]){vn_t15216, vn_t15217});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15218 = rt_retain(v_3744);
VN_OWN Val vn_t15219 = rt_retain(g_ctor_130);
rt_retain(vn_bool(rt_eq(vn_t15218, vn_t15219)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15220 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_543_primAny, 1, (Val[]){vn_t15220});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15221 = rt_retain(v_3744);
VN_OWN Val vn_t15222 = rt_retain(g_ctor_134);
rt_retain(vn_bool(rt_eq(vn_t15221, vn_t15222)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3745 = ({
VN_OWN Val vn_t15223 = ({
VN_OWN Val vn_t15224 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t15224, 25));
});
VN_OWN Val vn_t15225 = rt_retain(v_3743);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15223, vn_t15225});
});
{ VN_OWN Val v_3746 = ({
VN_OWN Val vn_t15226 = ({
VN_OWN Val vn_t15227 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t15227, 149));
});
VN_OWN Val vn_t15228 = ({
VN_OWN Val vn_t15229 = rt_retain(g_ctor_0);
rt_map_new(vn_t15229);
});
rt_call_top(fn_645_resolveTyAst, 2, (Val[]){vn_t15226, vn_t15228});
});
{ VN_OWN Val v_3747 = ({
VN_OWN Val vn_t15230 = rt_retain(v_3745);
VN_OWN Val vn_t15231 = rt_retain(v_3746);
rt_call_top(fn_588_tySubsume, 2, (Val[]){vn_t15230, vn_t15231});
});
vn_result = rt_retain(v_3746);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15232 = rt_retain(v_3744);
VN_OWN Val vn_t15233 = rt_retain(g_ctor_135);
rt_retain(vn_bool(rt_eq(vn_t15232, vn_t15233)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15234 = rt_str_new("impossible expression used in a reachable branch", 48);
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t15234});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15235 = ({
VN_OWN Val vn_t15236 = rt_str_new("internal: unsupported resolved expression in type checker ", 58);
VN_OWN Val vn_t15237 = ({
VN_OWN Val vn_t15238 = rt_retain(v_3744);
rt_str_from_int(vn_t15238);
});
rt_str_concat(vn_t15236, vn_t15237);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t15235});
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
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}
if (!vn_t15092) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_695_inferInterp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15239 = rt_retain(args[0]);
VN_OWN Val vn_t15240 = rt_retain(args[1]);
int vn_t15241 = 0;
if (!vn_t15241) {
VN_OWN Val v_3748 = rt_retain(vn_t15239);
VN_OWN Val v_3749 = rt_retain(vn_t15240);
vn_t15241 = 1;
{
{ VN_OWN Val v_3750 = ({
VN_OWN Val vn_t15242 = rt_retain(v_3748);
VN_OWN Val vn_t15243 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15244 = ({
VN_OWN Val vn_t15245 = rt_retain(v_3748);
rt_array_length(vn_t15245);
});
VN_OWN Val vn_t15246 = rt_retain(v_3749);
rt_call_top(fn_696_inferInterpGo, 4, (Val[]){vn_t15242, vn_t15243, vn_t15244, vn_t15246});
});
{
VN_OWN Val vn_t15247 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_546_primString, 1, (Val[]){vn_t15247});
}
goto vn_loop_done;

}

}

}
if (!vn_t15241) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_696_inferInterpGo(Val *env, Val *args) {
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
VN_OWN Val vn_t15248 = rt_retain(args[0]);
VN_OWN Val vn_t15249 = rt_retain(args[1]);
VN_OWN Val vn_t15250 = rt_retain(args[2]);
VN_OWN Val vn_t15251 = rt_retain(args[3]);
int vn_t15252 = 0;
if (!vn_t15252) {
VN_OWN Val v_3751 = rt_retain(vn_t15248);
VN_OWN Val v_3752 = rt_retain(vn_t15249);
VN_OWN Val v_3753 = rt_retain(vn_t15250);
VN_OWN Val v_3754 = rt_retain(vn_t15251);
vn_t15252 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15253 = rt_retain(v_3752);
VN_OWN Val vn_t15254 = rt_retain(v_3753);
rt_retain(vn_bool(rt_ge(vn_t15253, vn_t15254)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3755 = ({
VN_OWN Val vn_t15255 = rt_retain(v_3751);
VN_OWN Val vn_t15256 = rt_retain(v_3752);
rt_array_get(vn_t15255, vn_t15256);
});
{ VN_OWN Val v_3756 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15257 = ({
VN_OWN Val vn_t15259 = rt_retain(v_3755);
rt_retain(rt_rec_get(vn_t15259, 5));
});
VN_OWN Val vn_t15258 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15257, vn_t15258)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3757 = ({
VN_OWN Val vn_t15260 = ({
VN_OWN Val vn_t15261 = rt_retain(v_3755);
rt_retain(rt_rec_get(vn_t15261, 6));
});
VN_OWN Val vn_t15262 = rt_retain(v_3754);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15260, vn_t15262});
});
({
VN_OWN Val vn_t15263 = rt_retain(v_3757);
rt_call_top(fn_680_tyRequireStringable, 1, (Val[]){vn_t15263});
});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3751);
Val vn_ta_1 = ({
VN_OWN Val vn_t15264 = rt_retain(v_3752);
VN_OWN Val vn_t15265 = rt_int((int64_t)1LL);
rt_add(vn_t15264, vn_t15265);
});
Val vn_ta_2 = rt_retain(v_3753);
Val vn_ta_3 = rt_retain(v_3754);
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
if (!vn_t15252) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_697_inferApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15266 = rt_retain(args[0]);
VN_OWN Val vn_t15267 = rt_retain(args[1]);
int vn_t15268 = 0;
if (!vn_t15268) {
VN_OWN Val v_3758 = rt_retain(vn_t15266);
VN_OWN Val v_3759 = rt_retain(vn_t15267);
vn_t15268 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15269 = ({
VN_OWN Val vn_t15272 = ({
VN_OWN Val vn_t15271 = rt_retain(v_3758);
rt_retain(rt_rec_get(vn_t15271, 18));
});
rt_retain(rt_rec_get(vn_t15272, 7));
});
VN_OWN Val vn_t15270 = rt_retain(g_ctor_131);
rt_retain(vn_bool(rt_eq(vn_t15269, vn_t15270)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15273 = rt_retain(v_3758);
VN_OWN Val vn_t15274 = rt_retain(v_3759);
vn_result = rt_tail_make(fn_704_inferOpApp, 2, (Val[]){vn_t15273, vn_t15274});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15275 = ({
VN_OWN Val vn_t15278 = ({
VN_OWN Val vn_t15277 = rt_retain(v_3758);
rt_retain(rt_rec_get(vn_t15277, 18));
});
rt_retain(rt_rec_get(vn_t15278, 7));
});
VN_OWN Val vn_t15276 = rt_retain(g_ctor_133);
rt_retain(vn_bool(rt_eq(vn_t15275, vn_t15276)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15279 = rt_retain(v_3758);
VN_OWN Val vn_t15280 = rt_retain(v_3759);
vn_result = rt_tail_make(fn_700_inferMethodApp, 2, (Val[]){vn_t15279, vn_t15280});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15281 = ({
VN_OWN Val vn_t15284 = ({
VN_OWN Val vn_t15283 = rt_retain(v_3758);
rt_retain(rt_rec_get(vn_t15283, 18));
});
rt_retain(rt_rec_get(vn_t15284, 7));
});
VN_OWN Val vn_t15282 = rt_retain(g_ctor_118);
rt_retain(vn_bool(rt_eq(vn_t15281, vn_t15282)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15285 = ({
VN_OWN Val vn_t15289 = ({
VN_OWN Val vn_t15288 = ({
VN_OWN Val vn_t15287 = rt_retain(v_3758);
rt_retain(rt_rec_get(vn_t15287, 18));
});
rt_retain(rt_rec_get(vn_t15288, 155));
});
rt_retain(rt_rec_get(vn_t15289, 118));
});
VN_OWN Val vn_t15286 = rt_str_new("refl", 4);
rt_retain(vn_bool(rt_eq(vn_t15285, vn_t15286)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15290 = rt_retain(v_3758);
VN_OWN Val vn_t15291 = rt_retain(v_3759);
vn_result = rt_tail_make(fn_698_inferReflApp, 2, (Val[]){vn_t15290, vn_t15291});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_3760 = ({
VN_OWN Val vn_t15292 = ({
VN_OWN Val vn_t15293 = rt_retain(v_3758);
rt_retain(rt_rec_get(vn_t15293, 18));
});
VN_OWN Val vn_t15294 = rt_retain(v_3759);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15292, vn_t15294});
});
{
VN_OWN Val vn_t15295 = rt_retain(v_3760);
VN_OWN Val vn_t15296 = ({
VN_OWN Val vn_t15297 = rt_retain(v_3758);
rt_retain(rt_rec_get(vn_t15297, 12));
});
VN_OWN Val vn_t15298 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15299 = ({
VN_OWN Val vn_t15300 = ({
VN_OWN Val vn_t15301 = rt_retain(v_3758);
rt_retain(rt_rec_get(vn_t15301, 12));
});
rt_array_length(vn_t15300);
});
VN_OWN Val vn_t15302 = rt_retain(v_3759);
vn_result = rt_tail_make(fn_703_inferApplyArgs, 5, (Val[]){vn_t15295, vn_t15296, vn_t15298, vn_t15299, vn_t15302});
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
if (!vn_t15268) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_698_inferReflApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15303 = rt_retain(args[0]);
VN_OWN Val vn_t15304 = rt_retain(args[1]);
int vn_t15305 = 0;
if (!vn_t15305) {
VN_OWN Val v_3761 = rt_retain(vn_t15303);
VN_OWN Val v_3762 = rt_retain(vn_t15304);
vn_t15305 = 1;
{
{ VN_OWN Val v_3763 = ({
VN_OWN Val vn_t15306 = rt_retain(v_3761);
rt_retain(rt_rec_get(vn_t15306, 12));
});
{ VN_OWN Val v_3764 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15307 = ({
VN_OWN Val vn_t15309 = rt_retain(v_3763);
rt_array_length(vn_t15309);
});
VN_OWN Val vn_t15308 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t15307, vn_t15308)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15310 = rt_str_new("refl expects one Unit argument", 30);
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t15310});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3765 = ({
VN_OWN Val vn_t15311 = ({
VN_OWN Val vn_t15312 = rt_retain(v_3763);
VN_OWN Val vn_t15313 = rt_int((int64_t)0LL);
rt_array_get(vn_t15312, vn_t15313);
});
VN_OWN Val vn_t15314 = rt_retain(v_3762);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15311, vn_t15314});
});
{ VN_OWN Val v_3766 = ({
VN_OWN Val vn_t15315 = rt_retain(v_3765);
VN_OWN Val vn_t15316 = ({
VN_OWN Val vn_t15317 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t15317});
});
rt_call_top(fn_588_tySubsume, 2, (Val[]){vn_t15315, vn_t15316});
});
{ VN_OWN Val v_3767 = ({
VN_OWN Val vn_t15318 = rt_int((int64_t)1LL);
rt_call_top(fn_530_tyFreshVarFlag, 1, (Val[]){vn_t15318});
});
{
VN_OWN Val vn_t15319 = rt_str_new("Eq", 2);
VN_OWN Val vn_t15320 = ({
VN_OWN Val vn_t15321 = rt_retain(v_3767);
VN_OWN Val vn_t15322 = rt_retain(v_3767);
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t15321, vn_t15322});
});
vn_result = rt_tail_make(fn_536_tyTermConId, 2, (Val[]){vn_t15319, vn_t15320});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t15305) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_700_inferMethodApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15323 = rt_retain(args[0]);
VN_OWN Val vn_t15324 = rt_retain(args[1]);
int vn_t15325 = 0;
if (!vn_t15325) {
VN_OWN Val v_3771 = rt_retain(vn_t15323);
VN_OWN Val v_3772 = rt_retain(vn_t15324);
vn_t15325 = 1;
{
{ VN_OWN Val v_3773 = ({
VN_OWN Val vn_t15327 = ({
VN_OWN Val vn_t15326 = rt_retain(v_3771);
rt_retain(rt_rec_get(vn_t15326, 18));
});
rt_retain(rt_rec_get(vn_t15327, 156));
});
{ VN_OWN Val v_3774 = ({
VN_OWN Val vn_t15328 = rt_retain(v_3771);
rt_retain(rt_rec_get(vn_t15328, 12));
});
{ VN_OWN Val v_3775 = ({
VN_OWN Val vn_t15329 = rt_retain(v_3774);
rt_array_length(vn_t15329);
});
{ VN_OWN Val v_3776 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15330 = rt_retain(v_3775);
VN_OWN Val vn_t15331 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15330, vn_t15331)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15332 = ({
VN_OWN Val vn_t15333 = ({
VN_OWN Val vn_t15335 = rt_str_new("class method '", 14);
VN_OWN Val vn_t15336 = ({
VN_OWN Val vn_t15337 = rt_retain(v_3773);
rt_retain(rt_rec_get(vn_t15337, 160));
});
rt_str_concat(vn_t15335, vn_t15336);
});
VN_OWN Val vn_t15334 = rt_str_new("' needs at least one argument", 29);
rt_str_concat(vn_t15333, vn_t15334);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t15332});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3777 = ({
VN_OWN Val vn_t15338 = rt_retain(g_ctor_0);
rt_array_new(vn_t15338);
});
{ VN_OWN Val v_3778 = ({
VN_OWN Val vn_t15339 = rt_retain(v_3774);
VN_OWN Val vn_t15340 = rt_retain(v_3777);
VN_OWN Val vn_t15341 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15342 = rt_retain(v_3775);
VN_OWN Val vn_t15343 = rt_retain(v_3772);
rt_call_top(fn_701_inferMethodArgTys, 5, (Val[]){vn_t15339, vn_t15340, vn_t15341, vn_t15342, vn_t15343});
});
{ VN_OWN Val v_3779 = ({
VN_OWN Val vn_t15344 = rt_retain(v_3777);
VN_OWN Val vn_t15345 = rt_int((int64_t)0LL);
rt_array_get(vn_t15344, vn_t15345);
});
{ VN_OWN Val v_3780 = ({
VN_OWN Val vn_t15346 = rt_retain(v_3779);
rt_call_top(fn_860_typeKeyOf, 1, (Val[]){vn_t15346});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15347 = ({
VN_OWN Val vn_t15349 = rt_retain(v_3780);
VN_OWN Val vn_t15350 = rt_int((int64_t)63LL);
rt_call_top(fn_124_charInString, 2, (Val[]){vn_t15349, vn_t15350});
});
VN_OWN Val vn_t15348 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15347, vn_t15348)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3781 = ({
VN_OWN Val vn_t15351 = ({
VN_OWN Val vn_t15352 = ({
VN_OWN Val vn_t15353 = rt_retain(v_3773);
rt_retain(rt_rec_get(vn_t15353, 191));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t15352});
});
VN_OWN Val vn_t15354 = rt_int((int64_t)0LL);
rt_call_top(fn_619_tyInstantiate, 2, (Val[]){vn_t15351, vn_t15354});
});
{
VN_OWN Val vn_t15355 = rt_retain(v_3781);
VN_OWN Val vn_t15356 = rt_retain(v_3777);
VN_OWN Val vn_t15357 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15358 = rt_retain(v_3775);
vn_result = rt_tail_make(fn_702_applyMethodTypes, 4, (Val[]){vn_t15355, vn_t15356, vn_t15357, vn_t15358});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_3782 = ({
VN_OWN Val vn_t15359 = ({
VN_OWN Val vn_t15361 = ({
VN_OWN Val vn_t15364 = ({
VN_OWN Val vn_t15363 = rt_retain(v_3773);
rt_retain(rt_rec_get(vn_t15363, 192));
});
rt_retain(rt_rec_get(vn_t15364, 190));
});
VN_OWN Val vn_t15362 = rt_str_new("|", 1);
rt_str_concat(vn_t15361, vn_t15362);
});
VN_OWN Val vn_t15360 = rt_retain(v_3780);
rt_str_concat(vn_t15359, vn_t15360);
});
{ VN_OWN Val v_3783 = ({
VN_OWN Val vn_t15365 = ({
VN_OWN Val vn_t15366 = ({
VN_OWN Val vn_t15367 = rt_retain(v_3773);
rt_retain(rt_rec_get(vn_t15367, 191));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t15366});
});
VN_OWN Val vn_t15368 = rt_int((int64_t)0LL);
rt_call_top(fn_619_tyInstantiate, 2, (Val[]){vn_t15365, vn_t15368});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15369 = get_14_gInstances();
VN_OWN Val vn_t15370 = rt_retain(v_3782);
rt_retain(vn_bool(rt_map_has(vn_t15369, vn_t15370)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3784 = ({
VN_OWN Val vn_t15371 = get_14_gInstances();
VN_OWN Val vn_t15372 = rt_retain(v_3782);
VN_OWN Val vn_t15373 = rt_int((int64_t)0LL);
rt_map_get(vn_t15371, vn_t15372, vn_t15373);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15374 = ({
VN_OWN Val vn_t15375 = rt_retain(v_3784);
rt_retain(rt_rec_get(vn_t15375, 193));
});
VN_OWN Val vn_t15376 = ({
VN_OWN Val vn_t15377 = rt_retain(v_3773);
rt_retain(rt_rec_get(vn_t15377, 160));
});
rt_retain(vn_bool(rt_map_has(vn_t15374, vn_t15376)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3785 = ({
VN_OWN Val vn_t15378 = ({
VN_OWN Val vn_t15379 = rt_retain(v_3784);
rt_retain(rt_rec_get(vn_t15379, 193));
});
VN_OWN Val vn_t15380 = ({
VN_OWN Val vn_t15381 = rt_retain(v_3773);
rt_retain(rt_rec_get(vn_t15381, 160));
});
VN_OWN Val vn_t15382 = rt_int((int64_t)0LL);
rt_map_get(vn_t15378, vn_t15380, vn_t15382);
});
{ VN_OWN Val v_3786 = ({
VN_OWN Val vn_t15383 = ({
VN_OWN Val vn_t15385 = ({
VN_OWN Val vn_t15384 = rt_retain(v_3771);
rt_retain(rt_rec_get(vn_t15384, 18));
});
rt_retain(rt_rec_get(vn_t15385, 157));
});
VN_OWN Val vn_t15386 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15387 = rt_retain(v_3785);
rt_call_top(fn_111_arrayEnsureSet, 3, (Val[]){vn_t15383, vn_t15386, vn_t15387});
});
{
VN_OWN Val vn_t15388 = rt_retain(v_3783);
VN_OWN Val vn_t15389 = rt_retain(v_3777);
VN_OWN Val vn_t15390 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15391 = rt_retain(v_3775);
vn_result = rt_tail_make(fn_702_applyMethodTypes, 4, (Val[]){vn_t15388, vn_t15389, vn_t15390, vn_t15391});
}
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t15392 = rt_retain(v_3783);
VN_OWN Val vn_t15393 = rt_retain(v_3777);
VN_OWN Val vn_t15394 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15395 = rt_retain(v_3775);
vn_result = rt_tail_make(fn_702_applyMethodTypes, 4, (Val[]){vn_t15392, vn_t15393, vn_t15394, vn_t15395});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t15396 = rt_retain(v_3783);
VN_OWN Val vn_t15397 = rt_retain(v_3777);
VN_OWN Val vn_t15398 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15399 = rt_retain(v_3775);
vn_result = rt_tail_make(fn_702_applyMethodTypes, 4, (Val[]){vn_t15396, vn_t15397, vn_t15398, vn_t15399});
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
if (!vn_t15325) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_701_inferMethodArgTys(Val *env, Val *args) {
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
VN_OWN Val vn_t15400 = rt_retain(args[0]);
VN_OWN Val vn_t15401 = rt_retain(args[1]);
VN_OWN Val vn_t15402 = rt_retain(args[2]);
VN_OWN Val vn_t15403 = rt_retain(args[3]);
VN_OWN Val vn_t15404 = rt_retain(args[4]);
int vn_t15405 = 0;
if (!vn_t15405) {
VN_OWN Val v_3787 = rt_retain(vn_t15400);
VN_OWN Val v_3788 = rt_retain(vn_t15401);
VN_OWN Val v_3789 = rt_retain(vn_t15402);
VN_OWN Val v_3790 = rt_retain(vn_t15403);
VN_OWN Val v_3791 = rt_retain(vn_t15404);
vn_t15405 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15406 = rt_retain(v_3789);
VN_OWN Val vn_t15407 = rt_retain(v_3790);
rt_retain(vn_bool(rt_ge(vn_t15406, vn_t15407)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3792 = ({
VN_OWN Val vn_t15408 = ({
VN_OWN Val vn_t15409 = rt_retain(v_3787);
VN_OWN Val vn_t15410 = rt_retain(v_3789);
rt_array_get(vn_t15409, vn_t15410);
});
VN_OWN Val vn_t15411 = rt_retain(v_3791);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15408, vn_t15411});
});
{ VN_OWN Val v_3793 = ({
VN_OWN Val vn_t15412 = rt_retain(v_3788);
VN_OWN Val vn_t15413 = rt_retain(v_3792);
(rt_array_push(vn_t15412, vn_t15413), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3787);
Val vn_ta_1 = rt_retain(v_3788);
Val vn_ta_2 = ({
VN_OWN Val vn_t15414 = rt_retain(v_3789);
VN_OWN Val vn_t15415 = rt_int((int64_t)1LL);
rt_add(vn_t15414, vn_t15415);
});
Val vn_ta_3 = rt_retain(v_3790);
Val vn_ta_4 = rt_retain(v_3791);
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
if (!vn_t15405) rt_match_fail();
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
Val fn_702_applyMethodTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t15416 = rt_retain(args[0]);
VN_OWN Val vn_t15417 = rt_retain(args[1]);
VN_OWN Val vn_t15418 = rt_retain(args[2]);
VN_OWN Val vn_t15419 = rt_retain(args[3]);
int vn_t15420 = 0;
if (!vn_t15420) {
VN_OWN Val v_3794 = rt_retain(vn_t15416);
VN_OWN Val v_3795 = rt_retain(vn_t15417);
VN_OWN Val v_3796 = rt_retain(vn_t15418);
VN_OWN Val v_3797 = rt_retain(vn_t15419);
vn_t15420 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15421 = rt_retain(v_3796);
VN_OWN Val vn_t15422 = rt_retain(v_3797);
rt_retain(vn_bool(rt_ge(vn_t15421, vn_t15422)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3794);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3798 = ({
VN_OWN Val vn_t15423 = rt_retain(v_3794);
VN_OWN Val vn_t15424 = ({
VN_OWN Val vn_t15425 = rt_retain(v_3795);
VN_OWN Val vn_t15426 = rt_retain(v_3796);
rt_array_get(vn_t15425, vn_t15426);
});
rt_call_top(fn_599_tyApplyTypeInfo, 2, (Val[]){vn_t15423, vn_t15424});
});
{ VN_OWN Val v_3799 = ({
VN_OWN Val vn_t15427 = ({
VN_OWN Val vn_t15428 = rt_retain(v_3798);
rt_retain(rt_rec_get(vn_t15428, 48));
});
rt_call_top(fn_633_effAddRow, 1, (Val[]){vn_t15427});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t15429 = rt_retain(v_3798);
rt_retain(rt_rec_get(vn_t15429, 47));
});
Val vn_ta_1 = rt_retain(v_3795);
Val vn_ta_2 = ({
VN_OWN Val vn_t15430 = rt_retain(v_3796);
VN_OWN Val vn_t15431 = rt_int((int64_t)1LL);
rt_add(vn_t15430, vn_t15431);
});
Val vn_ta_3 = rt_retain(v_3797);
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
if (!vn_t15420) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_703_inferApplyArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t15432 = rt_retain(args[0]);
VN_OWN Val vn_t15433 = rt_retain(args[1]);
VN_OWN Val vn_t15434 = rt_retain(args[2]);
VN_OWN Val vn_t15435 = rt_retain(args[3]);
VN_OWN Val vn_t15436 = rt_retain(args[4]);
int vn_t15437 = 0;
if (!vn_t15437) {
VN_OWN Val v_3800 = rt_retain(vn_t15432);
VN_OWN Val v_3801 = rt_retain(vn_t15433);
VN_OWN Val v_3802 = rt_retain(vn_t15434);
VN_OWN Val v_3803 = rt_retain(vn_t15435);
VN_OWN Val v_3804 = rt_retain(vn_t15436);
vn_t15437 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15438 = rt_retain(v_3802);
VN_OWN Val vn_t15439 = rt_retain(v_3803);
rt_retain(vn_bool(rt_ge(vn_t15438, vn_t15439)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3800);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3805 = ({
VN_OWN Val vn_t15440 = ({
VN_OWN Val vn_t15441 = rt_retain(v_3801);
VN_OWN Val vn_t15442 = rt_retain(v_3802);
rt_array_get(vn_t15441, vn_t15442);
});
VN_OWN Val vn_t15443 = rt_retain(v_3804);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15440, vn_t15443});
});
{ VN_OWN Val v_3806 = ({
VN_OWN Val vn_t15444 = rt_retain(v_3800);
VN_OWN Val vn_t15445 = rt_retain(v_3805);
rt_call_top(fn_599_tyApplyTypeInfo, 2, (Val[]){vn_t15444, vn_t15445});
});
{ VN_OWN Val v_3807 = ({
VN_OWN Val vn_t15446 = ({
VN_OWN Val vn_t15447 = rt_retain(v_3806);
rt_retain(rt_rec_get(vn_t15447, 48));
});
rt_call_top(fn_633_effAddRow, 1, (Val[]){vn_t15446});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t15448 = rt_retain(v_3806);
rt_retain(rt_rec_get(vn_t15448, 47));
});
Val vn_ta_1 = rt_retain(v_3801);
Val vn_ta_2 = ({
VN_OWN Val vn_t15449 = rt_retain(v_3802);
VN_OWN Val vn_t15450 = rt_int((int64_t)1LL);
rt_add(vn_t15449, vn_t15450);
});
Val vn_ta_3 = rt_retain(v_3803);
Val vn_ta_4 = rt_retain(v_3804);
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
if (!vn_t15437) rt_match_fail();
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
Val fn_704_inferOpApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15451 = rt_retain(args[0]);
VN_OWN Val vn_t15452 = rt_retain(args[1]);
int vn_t15453 = 0;
if (!vn_t15453) {
VN_OWN Val v_3808 = rt_retain(vn_t15451);
VN_OWN Val v_3809 = rt_retain(vn_t15452);
vn_t15453 = 1;
{
{ VN_OWN Val v_3810 = ({
VN_OWN Val vn_t15455 = ({
VN_OWN Val vn_t15454 = rt_retain(v_3808);
rt_retain(rt_rec_get(vn_t15454, 18));
});
rt_retain(rt_rec_get(vn_t15455, 19));
});
{ VN_OWN Val v_3811 = ({
VN_OWN Val vn_t15456 = ({
VN_OWN Val vn_t15457 = ({
VN_OWN Val vn_t15458 = rt_retain(v_3810);
rt_retain(rt_rec_get(vn_t15458, 166));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t15457});
});
VN_OWN Val vn_t15459 = rt_int((int64_t)0LL);
rt_call_top(fn_619_tyInstantiate, 2, (Val[]){vn_t15456, vn_t15459});
});
{ VN_OWN Val v_3812 = ({
VN_OWN Val vn_t15460 = rt_retain(v_3811);
rt_call_top(fn_771_tySplitArrows, 1, (Val[]){vn_t15460});
});
{ VN_OWN Val v_3813 = ({
VN_OWN Val vn_t15461 = rt_retain(v_3812);
rt_retain(rt_rec_get(vn_t15461, 12));
});
{ VN_OWN Val v_3814 = ({
VN_OWN Val vn_t15462 = rt_retain(v_3813);
rt_array_length(vn_t15462);
});
{ VN_OWN Val v_3815 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15463 = ({
VN_OWN Val vn_t15465 = ({
VN_OWN Val vn_t15466 = rt_retain(v_3808);
rt_retain(rt_rec_get(vn_t15466, 12));
});
rt_array_length(vn_t15465);
});
VN_OWN Val vn_t15464 = rt_retain(v_3814);
rt_retain(vn_bool(rt_ne(vn_t15463, vn_t15464)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15467 = ({
VN_OWN Val vn_t15468 = ({
VN_OWN Val vn_t15470 = ({
VN_OWN Val vn_t15472 = ({
VN_OWN Val vn_t15474 = ({
VN_OWN Val vn_t15476 = rt_str_new("effect operation '", 18);
VN_OWN Val vn_t15477 = ({
VN_OWN Val vn_t15478 = rt_retain(v_3810);
rt_retain(rt_rec_get(vn_t15478, 163));
});
rt_str_concat(vn_t15476, vn_t15477);
});
VN_OWN Val vn_t15475 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t15474, vn_t15475);
});
VN_OWN Val vn_t15473 = ({
VN_OWN Val vn_t15479 = rt_retain(v_3814);
rt_str_from_int(vn_t15479);
});
rt_str_concat(vn_t15472, vn_t15473);
});
VN_OWN Val vn_t15471 = rt_str_new(" args, got ", 11);
rt_str_concat(vn_t15470, vn_t15471);
});
VN_OWN Val vn_t15469 = ({
VN_OWN Val vn_t15480 = ({
VN_OWN Val vn_t15481 = ({
VN_OWN Val vn_t15482 = rt_retain(v_3808);
rt_retain(rt_rec_get(vn_t15482, 12));
});
rt_array_length(vn_t15481);
});
rt_str_from_int(vn_t15480);
});
rt_str_concat(vn_t15468, vn_t15469);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t15467});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3816 = ({
VN_OWN Val vn_t15483 = ({
VN_OWN Val vn_t15484 = rt_retain(v_3808);
rt_retain(rt_rec_get(vn_t15484, 12));
});
VN_OWN Val vn_t15485 = rt_retain(v_3813);
VN_OWN Val vn_t15486 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15487 = rt_retain(v_3814);
VN_OWN Val vn_t15488 = rt_retain(v_3809);
rt_call_top(fn_705_inferOpArgs, 5, (Val[]){vn_t15483, vn_t15485, vn_t15486, vn_t15487, vn_t15488});
});
{ VN_OWN Val v_3817 = ({
VN_OWN Val vn_t15489 = ({
VN_OWN Val vn_t15490 = rt_retain(v_3810);
rt_retain(rt_rec_get(vn_t15490, 194));
});
rt_call_top(fn_634_effAddLabel, 1, (Val[]){vn_t15489});
});
vn_result = ({
VN_OWN Val vn_t15491 = rt_retain(v_3812);
rt_retain(rt_rec_get(vn_t15491, 47));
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
if (!vn_t15453) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_705_inferOpArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t15492 = rt_retain(args[0]);
VN_OWN Val vn_t15493 = rt_retain(args[1]);
VN_OWN Val vn_t15494 = rt_retain(args[2]);
VN_OWN Val vn_t15495 = rt_retain(args[3]);
VN_OWN Val vn_t15496 = rt_retain(args[4]);
int vn_t15497 = 0;
if (!vn_t15497) {
VN_OWN Val v_3818 = rt_retain(vn_t15492);
VN_OWN Val v_3819 = rt_retain(vn_t15493);
VN_OWN Val v_3820 = rt_retain(vn_t15494);
VN_OWN Val v_3821 = rt_retain(vn_t15495);
VN_OWN Val v_3822 = rt_retain(vn_t15496);
vn_t15497 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15498 = rt_retain(v_3820);
VN_OWN Val vn_t15499 = rt_retain(v_3821);
rt_retain(vn_bool(rt_ge(vn_t15498, vn_t15499)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3823 = ({
VN_OWN Val vn_t15500 = ({
VN_OWN Val vn_t15501 = rt_retain(v_3818);
VN_OWN Val vn_t15502 = rt_retain(v_3820);
rt_array_get(vn_t15501, vn_t15502);
});
VN_OWN Val vn_t15503 = rt_retain(v_3822);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15500, vn_t15503});
});
{ VN_OWN Val v_3824 = ({
VN_OWN Val vn_t15504 = rt_retain(v_3823);
VN_OWN Val vn_t15505 = ({
VN_OWN Val vn_t15506 = rt_retain(v_3819);
VN_OWN Val vn_t15507 = rt_retain(v_3820);
rt_array_get(vn_t15506, vn_t15507);
});
rt_call_top(fn_588_tySubsume, 2, (Val[]){vn_t15504, vn_t15505});
});
Val vn_ta_0 = rt_retain(v_3818);
Val vn_ta_1 = rt_retain(v_3819);
Val vn_ta_2 = ({
VN_OWN Val vn_t15508 = rt_retain(v_3820);
VN_OWN Val vn_t15509 = rt_int((int64_t)1LL);
rt_add(vn_t15508, vn_t15509);
});
Val vn_ta_3 = rt_retain(v_3821);
Val vn_ta_4 = rt_retain(v_3822);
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
if (!vn_t15497) rt_match_fail();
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
Val fn_706_inferHandlerLam(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15510 = rt_retain(args[0]);
VN_OWN Val vn_t15511 = rt_retain(args[1]);
int vn_t15512 = 0;
if (!vn_t15512) {
VN_OWN Val v_3825 = rt_retain(vn_t15510);
VN_OWN Val v_3826 = rt_retain(vn_t15511);
vn_t15512 = 1;
{
{ VN_OWN Val v_3827 = ({
VN_OWN Val vn_t15513 = ({
VN_OWN Val vn_t15514 = rt_retain(v_3825);
rt_retain(rt_rec_get(vn_t15514, 150));
});
VN_OWN Val vn_t15515 = rt_int((int64_t)0LL);
rt_array_get(vn_t15513, vn_t15515);
});
{ VN_OWN Val v_3828 = ({
VN_OWN Val vn_t15516 = rt_retain(v_3826);
rt_call_top(fn_121_mapCopy, 1, (Val[]){vn_t15516});
});
{ VN_OWN Val v_3829 = ({
VN_OWN Val vn_t15517 = rt_retain(g_ctor_0);
rt_map_new(vn_t15517);
});
{ VN_OWN Val v_3830 = ({
VN_OWN Val vn_t15518 = ({
VN_OWN Val vn_t15520 = ({
VN_OWN Val vn_t15519 = rt_retain(v_3825);
rt_retain(rt_rec_get(vn_t15519, 33));
});
rt_retain(rt_rec_get(vn_t15520, 109));
});
VN_OWN Val vn_t15521 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15522 = ({
VN_OWN Val vn_t15523 = ({
VN_OWN Val vn_t15525 = ({
VN_OWN Val vn_t15524 = rt_retain(v_3825);
rt_retain(rt_rec_get(vn_t15524, 33));
});
rt_retain(rt_rec_get(vn_t15525, 109));
});
rt_array_length(vn_t15523);
});
VN_OWN Val vn_t15526 = rt_retain(v_3829);
rt_call_top(fn_707_collectHandlerLabels, 4, (Val[]){vn_t15518, vn_t15521, vn_t15522, vn_t15526});
});
{ VN_OWN Val v_3831 = ({
VN_OWN Val vn_t15527 = rt_retain(v_3829);
VN_OWN Val vn_t15528 = ({
VN_OWN Val vn_t15529 = ({
VN_OWN Val vn_t15530 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t15530});
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t15529});
});
rt_call_top(fn_540_tyRowId, 2, (Val[]){vn_t15527, vn_t15528});
});
{ VN_OWN Val v_3832 = ({
VN_OWN Val vn_t15531 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t15531});
});
{ VN_OWN Val v_3833 = ({
VN_OWN Val vn_t15532 = ({
VN_OWN Val vn_t15533 = rt_retain(g_ctor_0);
rt_call_top(fn_548_primUnit, 1, (Val[]){vn_t15533});
});
VN_OWN Val vn_t15534 = rt_retain(v_3831);
VN_OWN Val vn_t15535 = rt_retain(v_3832);
rt_call_top(fn_534_tyMakeFunEff, 3, (Val[]){vn_t15532, vn_t15534, vn_t15535});
});
{ VN_OWN Val v_3834 = ({
VN_OWN Val vn_t15536 = rt_retain(v_3828);
VN_OWN Val vn_t15537 = ({
VN_OWN Val vn_t15538 = rt_retain(v_3827);
rt_str_from_int(vn_t15538);
});
VN_OWN Val vn_t15539 = rt_retain(v_3833);
(rt_map_set(vn_t15536, vn_t15537, vn_t15539), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3835 = ({
VN_OWN Val vn_t15540 = rt_retain(g_ctor_0);
rt_call_top(fn_626_effPush, 1, (Val[]){vn_t15540});
});
{ VN_OWN Val v_3836 = ({
VN_OWN Val vn_t15541 = ({
VN_OWN Val vn_t15542 = rt_retain(v_3825);
rt_retain(rt_rec_get(vn_t15542, 33));
});
VN_OWN Val vn_t15543 = rt_retain(v_3828);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15541, vn_t15543});
});
{ VN_OWN Val v_3837 = ({
VN_OWN Val vn_t15544 = rt_retain(g_ctor_0);
rt_call_top(fn_627_effPop, 1, (Val[]){vn_t15544});
});
{ VN_OWN Val v_3838 = ({
VN_OWN Val vn_t15545 = rt_retain(v_3835);
rt_call_top(fn_635_effFrameToRow, 1, (Val[]){vn_t15545});
});
{
VN_OWN Val vn_t15546 = ({
VN_OWN Val vn_t15547 = rt_retain(v_3833);
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t15547});
});
VN_OWN Val vn_t15548 = rt_retain(v_3836);
VN_OWN Val vn_t15549 = rt_retain(v_3838);
VN_OWN Val vn_t15550 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_672_tyArrowChainEff, 4, (Val[]){vn_t15546, vn_t15548, vn_t15549, vn_t15550});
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
if (!vn_t15512) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_707_collectHandlerLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t15551 = rt_retain(args[0]);
VN_OWN Val vn_t15552 = rt_retain(args[1]);
VN_OWN Val vn_t15553 = rt_retain(args[2]);
VN_OWN Val vn_t15554 = rt_retain(args[3]);
int vn_t15555 = 0;
if (!vn_t15555) {
VN_OWN Val v_3839 = rt_retain(vn_t15551);
VN_OWN Val v_3840 = rt_retain(vn_t15552);
VN_OWN Val v_3841 = rt_retain(vn_t15553);
VN_OWN Val v_3842 = rt_retain(vn_t15554);
vn_t15555 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15556 = rt_retain(v_3840);
VN_OWN Val vn_t15557 = rt_retain(v_3841);
rt_retain(vn_bool(rt_ge(vn_t15556, vn_t15557)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3843 = ({
VN_OWN Val vn_t15558 = rt_retain(v_3839);
VN_OWN Val vn_t15559 = rt_retain(v_3840);
rt_array_get(vn_t15558, vn_t15559);
});
{ VN_OWN Val v_3844 = ({
VN_OWN Val vn_t15560 = rt_retain(v_3842);
VN_OWN Val vn_t15561 = ({
VN_OWN Val vn_t15564 = ({
VN_OWN Val vn_t15563 = ({
VN_OWN Val vn_t15562 = rt_retain(v_3843);
rt_retain(rt_rec_get(vn_t15562, 111));
});
rt_retain(rt_rec_get(vn_t15563, 195));
});
rt_retain(rt_rec_get(vn_t15564, 196));
});
VN_OWN Val vn_t15565 = rt_int((int64_t)1LL);
(rt_map_set(vn_t15560, vn_t15561, vn_t15565), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3839);
Val vn_ta_1 = ({
VN_OWN Val vn_t15566 = rt_retain(v_3840);
VN_OWN Val vn_t15567 = rt_int((int64_t)1LL);
rt_add(vn_t15566, vn_t15567);
});
Val vn_ta_2 = rt_retain(v_3841);
Val vn_ta_3 = rt_retain(v_3842);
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
if (!vn_t15555) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_708_inferLam(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15568 = rt_retain(args[0]);
VN_OWN Val vn_t15569 = rt_retain(args[1]);
int vn_t15570 = 0;
if (!vn_t15570) {
VN_OWN Val v_3845 = rt_retain(vn_t15568);
VN_OWN Val v_3846 = rt_retain(vn_t15569);
vn_t15570 = 1;
{
{ VN_OWN Val v_3847 = ({
VN_OWN Val vn_t15571 = rt_retain(v_3846);
rt_call_top(fn_121_mapCopy, 1, (Val[]){vn_t15571});
});
{ VN_OWN Val v_3848 = ({
VN_OWN Val vn_t15572 = rt_retain(v_3845);
rt_retain(rt_rec_get(vn_t15572, 150));
});
{ VN_OWN Val v_3849 = ({
VN_OWN Val vn_t15573 = rt_retain(v_3848);
rt_array_length(vn_t15573);
});
{ VN_OWN Val v_3850 = ({
VN_OWN Val vn_t15574 = rt_retain(g_ctor_0);
rt_array_new(vn_t15574);
});
{ VN_OWN Val v_3851 = ({
VN_OWN Val vn_t15575 = rt_retain(v_3848);
VN_OWN Val vn_t15576 = rt_retain(v_3850);
VN_OWN Val vn_t15577 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15578 = rt_retain(v_3849);
VN_OWN Val vn_t15579 = rt_retain(v_3847);
rt_call_top(fn_709_inferLamParams, 5, (Val[]){vn_t15575, vn_t15576, vn_t15577, vn_t15578, vn_t15579});
});
{ VN_OWN Val v_3852 = ({
VN_OWN Val vn_t15580 = rt_retain(g_ctor_0);
rt_call_top(fn_626_effPush, 1, (Val[]){vn_t15580});
});
{ VN_OWN Val v_3853 = ({
VN_OWN Val vn_t15581 = ({
VN_OWN Val vn_t15582 = rt_retain(v_3845);
rt_retain(rt_rec_get(vn_t15582, 33));
});
VN_OWN Val vn_t15583 = rt_retain(v_3847);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15581, vn_t15583});
});
{ VN_OWN Val v_3854 = ({
VN_OWN Val vn_t15584 = rt_retain(g_ctor_0);
rt_call_top(fn_627_effPop, 1, (Val[]){vn_t15584});
});
{ VN_OWN Val v_3855 = ({
VN_OWN Val vn_t15585 = rt_retain(v_3852);
rt_call_top(fn_635_effFrameToRow, 1, (Val[]){vn_t15585});
});
{
VN_OWN Val vn_t15586 = rt_retain(v_3850);
VN_OWN Val vn_t15587 = rt_retain(v_3853);
VN_OWN Val vn_t15588 = rt_retain(v_3855);
VN_OWN Val vn_t15589 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_672_tyArrowChainEff, 4, (Val[]){vn_t15586, vn_t15587, vn_t15588, vn_t15589});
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
if (!vn_t15570) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_709_inferLamParams(Val *env, Val *args) {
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
VN_OWN Val vn_t15590 = rt_retain(args[0]);
VN_OWN Val vn_t15591 = rt_retain(args[1]);
VN_OWN Val vn_t15592 = rt_retain(args[2]);
VN_OWN Val vn_t15593 = rt_retain(args[3]);
VN_OWN Val vn_t15594 = rt_retain(args[4]);
int vn_t15595 = 0;
if (!vn_t15595) {
VN_OWN Val v_3856 = rt_retain(vn_t15590);
VN_OWN Val v_3857 = rt_retain(vn_t15591);
VN_OWN Val v_3858 = rt_retain(vn_t15592);
VN_OWN Val v_3859 = rt_retain(vn_t15593);
VN_OWN Val v_3860 = rt_retain(vn_t15594);
vn_t15595 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15596 = rt_retain(v_3858);
VN_OWN Val vn_t15597 = rt_retain(v_3859);
rt_retain(vn_bool(rt_ge(vn_t15596, vn_t15597)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3861 = ({
VN_OWN Val vn_t15598 = rt_retain(v_3856);
VN_OWN Val vn_t15599 = rt_retain(v_3858);
rt_array_get(vn_t15598, vn_t15599);
});
{ VN_OWN Val v_3862 = ({
VN_OWN Val vn_t15600 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t15600});
});
{ VN_OWN Val v_3863 = ({
VN_OWN Val vn_t15601 = rt_retain(v_3857);
VN_OWN Val vn_t15602 = rt_retain(v_3862);
(rt_array_push(vn_t15601, vn_t15602), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3864 = ({
VN_OWN Val vn_t15603 = rt_retain(v_3860);
VN_OWN Val vn_t15604 = ({
VN_OWN Val vn_t15605 = rt_retain(v_3861);
rt_str_from_int(vn_t15605);
});
VN_OWN Val vn_t15606 = rt_retain(v_3862);
(rt_map_set(vn_t15603, vn_t15604, vn_t15606), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3856);
Val vn_ta_1 = rt_retain(v_3857);
Val vn_ta_2 = ({
VN_OWN Val vn_t15607 = rt_retain(v_3858);
VN_OWN Val vn_t15608 = rt_int((int64_t)1LL);
rt_add(vn_t15607, vn_t15608);
});
Val vn_ta_3 = rt_retain(v_3859);
Val vn_ta_4 = rt_retain(v_3860);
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
if (!vn_t15595) rt_match_fail();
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
Val fn_710_inferLet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15609 = rt_retain(args[0]);
VN_OWN Val vn_t15610 = rt_retain(args[1]);
int vn_t15611 = 0;
if (!vn_t15611) {
VN_OWN Val v_3865 = rt_retain(vn_t15609);
VN_OWN Val v_3866 = rt_retain(vn_t15610);
vn_t15611 = 1;
{
{ VN_OWN Val v_3867 = ({
VN_OWN Val vn_t15612 = ({
VN_OWN Val vn_t15613 = rt_retain(v_3865);
rt_retain(rt_rec_get(vn_t15613, 21));
});
VN_OWN Val vn_t15614 = rt_retain(v_3866);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15612, vn_t15614});
});
{ VN_OWN Val v_3868 = ({
VN_OWN Val vn_t15615 = rt_retain(v_3866);
rt_call_top(fn_121_mapCopy, 1, (Val[]){vn_t15615});
});
{ VN_OWN Val v_3869 = ({
VN_OWN Val vn_t15616 = rt_retain(v_3868);
VN_OWN Val vn_t15617 = ({
VN_OWN Val vn_t15618 = ({
VN_OWN Val vn_t15619 = rt_retain(v_3865);
rt_retain(rt_rec_get(vn_t15619, 137));
});
rt_str_from_int(vn_t15618);
});
VN_OWN Val vn_t15620 = rt_retain(v_3867);
(rt_map_set(vn_t15616, vn_t15617, vn_t15620), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t15621 = ({
VN_OWN Val vn_t15622 = rt_retain(v_3865);
rt_retain(rt_rec_get(vn_t15622, 33));
});
VN_OWN Val vn_t15623 = rt_retain(v_3868);
vn_result = rt_tail_make(fn_694_inferExpr, 2, (Val[]){vn_t15621, vn_t15623});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t15611) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_711_inferIf(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15624 = rt_retain(args[0]);
VN_OWN Val vn_t15625 = rt_retain(args[1]);
int vn_t15626 = 0;
if (!vn_t15626) {
VN_OWN Val v_3870 = rt_retain(vn_t15624);
VN_OWN Val v_3871 = rt_retain(vn_t15625);
vn_t15626 = 1;
{
{ VN_OWN Val v_3872 = ({
VN_OWN Val vn_t15627 = ({
VN_OWN Val vn_t15628 = rt_retain(v_3870);
rt_retain(rt_rec_get(vn_t15628, 36));
});
VN_OWN Val vn_t15629 = rt_retain(v_3871);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15627, vn_t15629});
});
{ VN_OWN Val v_3873 = ({
VN_OWN Val vn_t15630 = rt_retain(v_3872);
VN_OWN Val vn_t15631 = ({
VN_OWN Val vn_t15632 = rt_retain(g_ctor_0);
rt_call_top(fn_547_primBool, 1, (Val[]){vn_t15632});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t15630, vn_t15631});
});
{ VN_OWN Val v_3874 = ({
VN_OWN Val vn_t15633 = rt_retain(g_ctor_0);
rt_call_top(fn_628_effCurrent, 1, (Val[]){vn_t15633});
});
{ VN_OWN Val v_3875 = ({
VN_OWN Val vn_t15634 = rt_retain(g_ctor_0);
rt_call_top(fn_626_effPush, 1, (Val[]){vn_t15634});
});
{ VN_OWN Val v_3876 = ({
VN_OWN Val vn_t15635 = ({
VN_OWN Val vn_t15636 = rt_retain(v_3870);
rt_retain(rt_rec_get(vn_t15636, 37));
});
VN_OWN Val vn_t15637 = rt_retain(v_3871);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15635, vn_t15637});
});
{ VN_OWN Val v_3877 = ({
VN_OWN Val vn_t15638 = rt_retain(g_ctor_0);
rt_call_top(fn_627_effPop, 1, (Val[]){vn_t15638});
});
{ VN_OWN Val v_3878 = ({
VN_OWN Val vn_t15639 = rt_retain(v_3874);
VN_OWN Val vn_t15640 = rt_retain(v_3875);
rt_call_top(fn_629_effMergeInto, 2, (Val[]){vn_t15639, vn_t15640});
});
{ VN_OWN Val v_3879 = ({
VN_OWN Val vn_t15641 = rt_retain(g_ctor_0);
rt_call_top(fn_626_effPush, 1, (Val[]){vn_t15641});
});
{ VN_OWN Val v_3880 = ({
VN_OWN Val vn_t15642 = ({
VN_OWN Val vn_t15643 = rt_retain(v_3870);
rt_retain(rt_rec_get(vn_t15643, 38));
});
VN_OWN Val vn_t15644 = rt_retain(v_3871);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15642, vn_t15644});
});
{ VN_OWN Val v_3881 = ({
VN_OWN Val vn_t15645 = rt_retain(g_ctor_0);
rt_call_top(fn_627_effPop, 1, (Val[]){vn_t15645});
});
{ VN_OWN Val v_3882 = ({
VN_OWN Val vn_t15646 = rt_retain(v_3874);
VN_OWN Val vn_t15647 = rt_retain(v_3879);
rt_call_top(fn_629_effMergeInto, 2, (Val[]){vn_t15646, vn_t15647});
});
{ VN_OWN Val v_3883 = ({
VN_OWN Val vn_t15648 = rt_retain(v_3876);
VN_OWN Val vn_t15649 = rt_retain(v_3880);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t15648, vn_t15649});
});
vn_result = rt_retain(v_3876);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t15626) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_712_inferHandle(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15650 = rt_retain(args[0]);
VN_OWN Val vn_t15651 = rt_retain(args[1]);
int vn_t15652 = 0;
if (!vn_t15652) {
VN_OWN Val v_3884 = rt_retain(vn_t15650);
VN_OWN Val v_3885 = rt_retain(vn_t15651);
vn_t15652 = 1;
{
{ VN_OWN Val v_3886 = ({
VN_OWN Val vn_t15653 = rt_retain(g_ctor_0);
rt_call_top(fn_626_effPush, 1, (Val[]){vn_t15653});
});
{ VN_OWN Val v_3887 = ({
VN_OWN Val vn_t15654 = ({
VN_OWN Val vn_t15656 = ({
VN_OWN Val vn_t15655 = rt_retain(v_3884);
rt_retain(rt_rec_get(vn_t15655, 153));
});
rt_retain(rt_rec_get(vn_t15656, 33));
});
VN_OWN Val vn_t15657 = rt_retain(v_3885);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15654, vn_t15657});
});
{ VN_OWN Val v_3888 = ({
VN_OWN Val vn_t15658 = rt_retain(g_ctor_0);
rt_call_top(fn_627_effPop, 1, (Val[]){vn_t15658});
});
{ VN_OWN Val v_3889 = ({
VN_OWN Val vn_t15659 = rt_retain(v_3886);
rt_call_top(fn_635_effFrameToRow, 1, (Val[]){vn_t15659});
});
{ VN_OWN Val v_3890 = ({
VN_OWN Val vn_t15660 = rt_retain(g_ctor_0);
rt_call_top(fn_628_effCurrent, 1, (Val[]){vn_t15660});
});
{ VN_OWN Val v_3891 = ({
VN_OWN Val vn_t15661 = rt_retain(v_3884);
rt_retain(rt_rec_get(vn_t15661, 154));
});
{ VN_OWN Val v_3892 = ({
VN_OWN Val vn_t15662 = ({
VN_OWN Val vn_t15663 = rt_retain(v_3891);
rt_retain(rt_rec_get(vn_t15663, 150));
});
VN_OWN Val vn_t15664 = rt_int((int64_t)0LL);
rt_array_get(vn_t15662, vn_t15664);
});
{ VN_OWN Val v_3893 = ({
VN_OWN Val vn_t15665 = rt_retain(v_3885);
rt_call_top(fn_121_mapCopy, 1, (Val[]){vn_t15665});
});
{ VN_OWN Val v_3894 = ({
VN_OWN Val vn_t15666 = rt_retain(v_3893);
VN_OWN Val vn_t15667 = ({
VN_OWN Val vn_t15668 = rt_retain(v_3892);
rt_str_from_int(vn_t15668);
});
VN_OWN Val vn_t15669 = rt_retain(v_3887);
(rt_map_set(vn_t15666, vn_t15667, vn_t15669), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3895 = ({
VN_OWN Val vn_t15670 = rt_retain(g_ctor_0);
rt_call_top(fn_626_effPush, 1, (Val[]){vn_t15670});
});
{ VN_OWN Val v_3896 = ({
VN_OWN Val vn_t15671 = ({
VN_OWN Val vn_t15672 = rt_retain(v_3891);
rt_retain(rt_rec_get(vn_t15672, 33));
});
VN_OWN Val vn_t15673 = rt_retain(v_3893);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15671, vn_t15673});
});
{ VN_OWN Val v_3897 = ({
VN_OWN Val vn_t15674 = rt_retain(g_ctor_0);
rt_call_top(fn_627_effPop, 1, (Val[]){vn_t15674});
});
{ VN_OWN Val v_3898 = ({
VN_OWN Val vn_t15675 = rt_retain(v_3890);
VN_OWN Val vn_t15676 = rt_retain(v_3895);
rt_call_top(fn_629_effMergeInto, 2, (Val[]){vn_t15675, vn_t15676});
});
{ VN_OWN Val v_3899 = ({
VN_OWN Val vn_t15677 = rt_retain(g_ctor_0);
rt_map_new(vn_t15677);
});
{ VN_OWN Val v_3900 = ({
VN_OWN Val vn_t15678 = rt_retain(g_ctor_0);
rt_array_new(vn_t15678);
});
{ VN_OWN Val v_3901 = ({
VN_OWN Val vn_t15679 = rt_retain(v_3884);
rt_retain(rt_rec_get(vn_t15679, 109));
});
{ VN_OWN Val v_3902 = ({
VN_OWN Val vn_t15680 = rt_retain(v_3901);
VN_OWN Val vn_t15681 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15682 = ({
VN_OWN Val vn_t15683 = rt_retain(v_3901);
rt_array_length(vn_t15683);
});
VN_OWN Val vn_t15684 = rt_retain(v_3885);
VN_OWN Val vn_t15685 = rt_retain(v_3896);
VN_OWN Val vn_t15686 = rt_retain(v_3899);
VN_OWN Val vn_t15687 = rt_retain(v_3900);
VN_OWN Val vn_t15688 = rt_retain(v_3890);
rt_call_top(fn_713_inferHandleClauses, 8, (Val[]){vn_t15680, vn_t15681, vn_t15682, vn_t15684, vn_t15685, vn_t15686, vn_t15687, vn_t15688});
});
{ VN_OWN Val v_3903 = ({
VN_OWN Val vn_t15689 = rt_retain(v_3900);
VN_OWN Val vn_t15690 = rt_retain(v_3899);
VN_OWN Val vn_t15691 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15692 = ({
VN_OWN Val vn_t15693 = rt_retain(v_3900);
rt_array_length(vn_t15693);
});
rt_call_top(fn_718_checkHandledEffectsComplete, 4, (Val[]){vn_t15689, vn_t15690, vn_t15691, vn_t15692});
});
{ VN_OWN Val v_3904 = ({
VN_OWN Val vn_t15694 = rt_retain(g_ctor_0);
rt_map_new(vn_t15694);
});
{ VN_OWN Val v_3905 = ({
VN_OWN Val vn_t15695 = rt_retain(v_3900);
VN_OWN Val vn_t15696 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15697 = ({
VN_OWN Val vn_t15698 = rt_retain(v_3900);
rt_array_length(vn_t15698);
});
VN_OWN Val vn_t15699 = rt_retain(v_3904);
rt_call_top(fn_720_markHandledEffects, 4, (Val[]){vn_t15695, vn_t15696, vn_t15697, vn_t15699});
});
{ VN_OWN Val v_3906 = ({
VN_OWN Val vn_t15700 = rt_retain(v_3889);
VN_OWN Val vn_t15701 = rt_retain(v_3904);
rt_call_top(fn_721_rowRemoveLabels, 2, (Val[]){vn_t15700, vn_t15701});
});
{ VN_OWN Val v_3907 = ({
VN_OWN Val vn_t15702 = rt_retain(v_3906);
rt_call_top(fn_633_effAddRow, 1, (Val[]){vn_t15702});
});
vn_result = rt_retain(v_3896);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t15652) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_713_inferHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t15703 = rt_retain(args[0]);
VN_OWN Val vn_t15704 = rt_retain(args[1]);
VN_OWN Val vn_t15705 = rt_retain(args[2]);
VN_OWN Val vn_t15706 = rt_retain(args[3]);
VN_OWN Val vn_t15707 = rt_retain(args[4]);
VN_OWN Val vn_t15708 = rt_retain(args[5]);
VN_OWN Val vn_t15709 = rt_retain(args[6]);
VN_OWN Val vn_t15710 = rt_retain(args[7]);
int vn_t15711 = 0;
if (!vn_t15711) {
VN_OWN Val v_3908 = rt_retain(vn_t15703);
VN_OWN Val v_3909 = rt_retain(vn_t15704);
VN_OWN Val v_3910 = rt_retain(vn_t15705);
VN_OWN Val v_3911 = rt_retain(vn_t15706);
VN_OWN Val v_3912 = rt_retain(vn_t15707);
VN_OWN Val v_3913 = rt_retain(vn_t15708);
VN_OWN Val v_3914 = rt_retain(vn_t15709);
VN_OWN Val v_3915 = rt_retain(vn_t15710);
vn_t15711 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15712 = rt_retain(v_3909);
VN_OWN Val vn_t15713 = rt_retain(v_3910);
rt_retain(vn_bool(rt_ge(vn_t15712, vn_t15713)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3916 = ({
VN_OWN Val vn_t15714 = rt_retain(v_3908);
VN_OWN Val vn_t15715 = rt_retain(v_3909);
rt_array_get(vn_t15714, vn_t15715);
});
{ VN_OWN Val v_3917 = ({
VN_OWN Val vn_t15716 = rt_retain(v_3916);
rt_retain(rt_rec_get(vn_t15716, 111));
});
{ VN_OWN Val v_3918 = ({
VN_OWN Val vn_t15717 = ({
VN_OWN Val vn_t15718 = ({
VN_OWN Val vn_t15719 = rt_retain(v_3917);
rt_retain(rt_rec_get(vn_t15719, 166));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t15718});
});
VN_OWN Val vn_t15720 = rt_int((int64_t)0LL);
rt_call_top(fn_619_tyInstantiate, 2, (Val[]){vn_t15717, vn_t15720});
});
{ VN_OWN Val v_3919 = ({
VN_OWN Val vn_t15721 = rt_retain(v_3918);
rt_call_top(fn_771_tySplitArrows, 1, (Val[]){vn_t15721});
});
{ VN_OWN Val v_3920 = ({
VN_OWN Val vn_t15722 = rt_retain(v_3919);
rt_retain(rt_rec_get(vn_t15722, 12));
});
{ VN_OWN Val v_3921 = ({
VN_OWN Val vn_t15723 = rt_retain(v_3920);
rt_array_length(vn_t15723);
});
{ VN_OWN Val v_3922 = ({
VN_OWN Val vn_t15724 = rt_retain(v_3916);
rt_retain(rt_rec_get(vn_t15724, 165));
});
{ VN_OWN Val v_3923 = ({
VN_OWN Val vn_t15725 = rt_retain(v_3922);
rt_retain(rt_rec_get(vn_t15725, 150));
});
{ VN_OWN Val v_3924 = ({
VN_OWN Val vn_t15726 = rt_retain(v_3911);
rt_call_top(fn_121_mapCopy, 1, (Val[]){vn_t15726});
});
{ VN_OWN Val v_3925 = ({
VN_OWN Val vn_t15727 = rt_retain(v_3923);
VN_OWN Val vn_t15728 = rt_retain(v_3920);
VN_OWN Val vn_t15729 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15730 = rt_retain(v_3921);
VN_OWN Val vn_t15731 = rt_retain(v_3924);
rt_call_top(fn_714_bindHandleArgs, 5, (Val[]){vn_t15727, vn_t15728, vn_t15729, vn_t15730, vn_t15731});
});
{ VN_OWN Val v_3926 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15732 = ({
VN_OWN Val vn_t15734 = rt_retain(v_3916);
rt_retain(rt_rec_get(vn_t15734, 110));
});
VN_OWN Val vn_t15733 = rt_retain(g_ctor_73);
rt_retain(vn_bool(rt_eq(vn_t15732, vn_t15733)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15735 = rt_retain(v_3919);
rt_retain(rt_rec_get(vn_t15735, 47));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15736 = ({
VN_OWN Val vn_t15738 = rt_retain(v_3916);
rt_retain(rt_rec_get(vn_t15738, 110));
});
VN_OWN Val vn_t15737 = rt_retain(g_ctor_74);
rt_retain(vn_bool(rt_eq(vn_t15736, vn_t15737)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15739 = ({
VN_OWN Val vn_t15741 = rt_retain(v_3916);
rt_retain(rt_rec_get(vn_t15741, 110));
});
VN_OWN Val vn_t15740 = rt_retain(g_ctor_75);
rt_retain(vn_bool(rt_eq(vn_t15739, vn_t15740)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3927 = ({
VN_OWN Val vn_t15742 = rt_retain(v_3923);
VN_OWN Val vn_t15743 = rt_retain(v_3921);
rt_array_get(vn_t15742, vn_t15743);
});
({
VN_OWN Val v_3928 = ({
VN_OWN Val vn_t15744 = ({
VN_OWN Val vn_t15745 = rt_retain(v_3919);
rt_retain(rt_rec_get(vn_t15745, 47));
});
VN_OWN Val vn_t15746 = ({
VN_OWN Val vn_t15747 = rt_retain(g_ctor_0);
rt_call_top(fn_541_tyEmptyRowId, 1, (Val[]){vn_t15747});
});
VN_OWN Val vn_t15748 = rt_retain(v_3912);
rt_call_top(fn_534_tyMakeFunEff, 3, (Val[]){vn_t15744, vn_t15746, vn_t15748});
});
({
VN_OWN Val v_3929 = ({
VN_OWN Val vn_t15749 = rt_retain(v_3924);
VN_OWN Val vn_t15750 = ({
VN_OWN Val vn_t15751 = rt_retain(v_3927);
rt_str_from_int(vn_t15751);
});
VN_OWN Val vn_t15752 = rt_retain(v_3928);
(rt_map_set(vn_t15749, vn_t15750, vn_t15752), rt_retain(g_ctor_0));
});
rt_retain(v_3912);
});
});
})) : (rt_retain(v_3912));
}));
});
{ VN_OWN Val v_3930 = ({
VN_OWN Val vn_t15753 = rt_retain(g_ctor_0);
rt_call_top(fn_626_effPush, 1, (Val[]){vn_t15753});
});
{ VN_OWN Val v_3931 = ({
VN_OWN Val vn_t15754 = ({
VN_OWN Val vn_t15755 = rt_retain(v_3922);
rt_retain(rt_rec_get(vn_t15755, 33));
});
VN_OWN Val vn_t15756 = rt_retain(v_3924);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15754, vn_t15756});
});
{ VN_OWN Val v_3932 = ({
VN_OWN Val vn_t15757 = rt_retain(g_ctor_0);
rt_call_top(fn_627_effPop, 1, (Val[]){vn_t15757});
});
{ VN_OWN Val v_3933 = ({
VN_OWN Val vn_t15758 = rt_retain(v_3915);
VN_OWN Val vn_t15759 = rt_retain(v_3930);
rt_call_top(fn_629_effMergeInto, 2, (Val[]){vn_t15758, vn_t15759});
});
{ VN_OWN Val v_3934 = ({
VN_OWN Val vn_t15760 = rt_retain(v_3931);
VN_OWN Val vn_t15761 = rt_retain(v_3926);
rt_call_top(fn_588_tySubsume, 2, (Val[]){vn_t15760, vn_t15761});
});
{ VN_OWN Val v_3935 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15762 = ({
VN_OWN Val vn_t15764 = rt_retain(v_3916);
rt_retain(rt_rec_get(vn_t15764, 110));
});
VN_OWN Val vn_t15763 = rt_retain(g_ctor_75);
rt_retain(vn_bool(rt_eq(vn_t15762, vn_t15763)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3936 = ({
VN_OWN Val vn_t15765 = rt_retain(v_3923);
VN_OWN Val vn_t15766 = rt_retain(v_3921);
rt_array_get(vn_t15765, vn_t15766);
});
({
VN_OWN Val v_3937 = ({
VN_OWN Val vn_t15767 = rt_retain(v_3936);
VN_OWN Val vn_t15768 = ({
VN_OWN Val vn_t15769 = rt_retain(v_3922);
rt_retain(rt_rec_get(vn_t15769, 33));
});
rt_call_top(fn_794_countIdUsesExpr, 2, (Val[]){vn_t15767, vn_t15768});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15770 = rt_retain(v_3937);
VN_OWN Val vn_t15771 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15770, vn_t15771)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t15772 = ({
VN_OWN Val vn_t15773 = ({
VN_OWN Val vn_t15775 = rt_str_new("type error: linear continuation used ", 37);
VN_OWN Val vn_t15776 = ({
VN_OWN Val vn_t15777 = rt_retain(v_3937);
rt_str_from_int(vn_t15777);
});
rt_str_concat(vn_t15775, vn_t15776);
});
VN_OWN Val vn_t15774 = rt_str_new(" times (expected exactly once)", 30);
rt_str_concat(vn_t15773, vn_t15774);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t15772});
}));
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3938 = ({
VN_OWN Val vn_t15778 = rt_retain(v_3913);
VN_OWN Val vn_t15779 = ({
VN_OWN Val vn_t15780 = rt_retain(v_3917);
rt_retain(rt_rec_get(vn_t15780, 163));
});
VN_OWN Val vn_t15781 = rt_int((int64_t)1LL);
(rt_map_set(vn_t15778, vn_t15779, vn_t15781), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3939 = ({
VN_OWN Val vn_t15782 = rt_retain(v_3914);
VN_OWN Val vn_t15783 = ({
VN_OWN Val vn_t15784 = rt_retain(v_3917);
rt_retain(rt_rec_get(vn_t15784, 195));
});
rt_call_top(fn_715_addEffectInfo, 2, (Val[]){vn_t15782, vn_t15783});
});
Val vn_ta_0 = rt_retain(v_3908);
Val vn_ta_1 = ({
VN_OWN Val vn_t15785 = rt_retain(v_3909);
VN_OWN Val vn_t15786 = rt_int((int64_t)1LL);
rt_add(vn_t15785, vn_t15786);
});
Val vn_ta_2 = rt_retain(v_3910);
Val vn_ta_3 = rt_retain(v_3911);
Val vn_ta_4 = rt_retain(v_3912);
Val vn_ta_5 = rt_retain(v_3913);
Val vn_ta_6 = rt_retain(v_3914);
Val vn_ta_7 = rt_retain(v_3915);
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

}

}
}

}

}
if (!vn_t15711) rt_match_fail();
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
Val fn_714_bindHandleArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t15787 = rt_retain(args[0]);
VN_OWN Val vn_t15788 = rt_retain(args[1]);
VN_OWN Val vn_t15789 = rt_retain(args[2]);
VN_OWN Val vn_t15790 = rt_retain(args[3]);
VN_OWN Val vn_t15791 = rt_retain(args[4]);
int vn_t15792 = 0;
if (!vn_t15792) {
VN_OWN Val v_3940 = rt_retain(vn_t15787);
VN_OWN Val v_3941 = rt_retain(vn_t15788);
VN_OWN Val v_3942 = rt_retain(vn_t15789);
VN_OWN Val v_3943 = rt_retain(vn_t15790);
VN_OWN Val v_3944 = rt_retain(vn_t15791);
vn_t15792 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15793 = rt_retain(v_3942);
VN_OWN Val vn_t15794 = rt_retain(v_3943);
rt_retain(vn_bool(rt_ge(vn_t15793, vn_t15794)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3945 = ({
VN_OWN Val vn_t15795 = rt_retain(v_3940);
VN_OWN Val vn_t15796 = rt_retain(v_3942);
rt_array_get(vn_t15795, vn_t15796);
});
{ VN_OWN Val v_3946 = ({
VN_OWN Val vn_t15797 = rt_retain(v_3944);
VN_OWN Val vn_t15798 = ({
VN_OWN Val vn_t15799 = rt_retain(v_3945);
rt_str_from_int(vn_t15799);
});
VN_OWN Val vn_t15800 = ({
VN_OWN Val vn_t15801 = rt_retain(v_3941);
VN_OWN Val vn_t15802 = rt_retain(v_3942);
rt_array_get(vn_t15801, vn_t15802);
});
(rt_map_set(vn_t15797, vn_t15798, vn_t15800), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3940);
Val vn_ta_1 = rt_retain(v_3941);
Val vn_ta_2 = ({
VN_OWN Val vn_t15803 = rt_retain(v_3942);
VN_OWN Val vn_t15804 = rt_int((int64_t)1LL);
rt_add(vn_t15803, vn_t15804);
});
Val vn_ta_3 = rt_retain(v_3943);
Val vn_ta_4 = rt_retain(v_3944);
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
if (!vn_t15792) rt_match_fail();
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
Val fn_715_addEffectInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15805 = rt_retain(args[0]);
VN_OWN Val vn_t15806 = rt_retain(args[1]);
int vn_t15807 = 0;
if (!vn_t15807) {
VN_OWN Val v_3947 = rt_retain(vn_t15805);
VN_OWN Val v_3948 = rt_retain(vn_t15806);
vn_t15807 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15808 = ({
VN_OWN Val vn_t15810 = rt_retain(v_3947);
VN_OWN Val vn_t15811 = rt_retain(v_3948);
rt_call_top(fn_716_effectInfoIn, 2, (Val[]){vn_t15810, vn_t15811});
});
VN_OWN Val vn_t15809 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15808, vn_t15809)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t15812 = rt_retain(v_3947);
VN_OWN Val vn_t15813 = rt_retain(v_3948);
(rt_array_push(vn_t15812, vn_t15813), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}
if (!vn_t15807) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_716_effectInfoIn(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15814 = rt_retain(args[0]);
VN_OWN Val vn_t15815 = rt_retain(args[1]);
int vn_t15816 = 0;
if (!vn_t15816) {
VN_OWN Val v_3949 = rt_retain(vn_t15814);
VN_OWN Val v_3950 = rt_retain(vn_t15815);
vn_t15816 = 1;
{
{
VN_OWN Val vn_t15817 = rt_retain(v_3949);
VN_OWN Val vn_t15818 = rt_retain(v_3950);
VN_OWN Val vn_t15819 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15820 = ({
VN_OWN Val vn_t15821 = rt_retain(v_3949);
rt_array_length(vn_t15821);
});
vn_result = rt_tail_make(fn_717_effectInfoInGo, 4, (Val[]){vn_t15817, vn_t15818, vn_t15819, vn_t15820});
}
goto vn_loop_done;

}

}
if (!vn_t15816) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_717_effectInfoInGo(Val *env, Val *args) {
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
VN_OWN Val vn_t15822 = rt_retain(args[0]);
VN_OWN Val vn_t15823 = rt_retain(args[1]);
VN_OWN Val vn_t15824 = rt_retain(args[2]);
VN_OWN Val vn_t15825 = rt_retain(args[3]);
int vn_t15826 = 0;
if (!vn_t15826) {
VN_OWN Val v_3951 = rt_retain(vn_t15822);
VN_OWN Val v_3952 = rt_retain(vn_t15823);
VN_OWN Val v_3953 = rt_retain(vn_t15824);
VN_OWN Val v_3954 = rt_retain(vn_t15825);
vn_t15826 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15827 = rt_retain(v_3953);
VN_OWN Val vn_t15828 = rt_retain(v_3954);
rt_retain(vn_bool(rt_ge(vn_t15827, vn_t15828)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15829 = ({
VN_OWN Val vn_t15833 = ({
VN_OWN Val vn_t15831 = rt_retain(v_3951);
VN_OWN Val vn_t15832 = rt_retain(v_3953);
rt_array_get(vn_t15831, vn_t15832);
});
rt_retain(rt_rec_get(vn_t15833, 197));
});
VN_OWN Val vn_t15830 = ({
VN_OWN Val vn_t15834 = rt_retain(v_3952);
rt_retain(rt_rec_get(vn_t15834, 197));
});
rt_retain(vn_bool(rt_eq(vn_t15829, vn_t15830)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_3951);
Val vn_ta_1 = rt_retain(v_3952);
Val vn_ta_2 = ({
VN_OWN Val vn_t15835 = rt_retain(v_3953);
VN_OWN Val vn_t15836 = rt_int((int64_t)1LL);
rt_add(vn_t15835, vn_t15836);
});
Val vn_ta_3 = rt_retain(v_3954);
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
if (!vn_t15826) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_718_checkHandledEffectsComplete(Val *env, Val *args) {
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
VN_OWN Val vn_t15837 = rt_retain(args[0]);
VN_OWN Val vn_t15838 = rt_retain(args[1]);
VN_OWN Val vn_t15839 = rt_retain(args[2]);
VN_OWN Val vn_t15840 = rt_retain(args[3]);
int vn_t15841 = 0;
if (!vn_t15841) {
VN_OWN Val v_3955 = rt_retain(vn_t15837);
VN_OWN Val v_3956 = rt_retain(vn_t15838);
VN_OWN Val v_3957 = rt_retain(vn_t15839);
VN_OWN Val v_3958 = rt_retain(vn_t15840);
vn_t15841 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15842 = rt_retain(v_3957);
VN_OWN Val vn_t15843 = rt_retain(v_3958);
rt_retain(vn_bool(rt_ge(vn_t15842, vn_t15843)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3959 = ({
VN_OWN Val vn_t15844 = rt_retain(v_3955);
VN_OWN Val vn_t15845 = rt_retain(v_3957);
rt_array_get(vn_t15844, vn_t15845);
});
{ VN_OWN Val v_3960 = ({
VN_OWN Val vn_t15846 = rt_retain(v_3959);
rt_retain(rt_rec_get(vn_t15846, 198));
});
{ VN_OWN Val v_3961 = ({
VN_OWN Val vn_t15847 = rt_retain(v_3959);
VN_OWN Val vn_t15848 = rt_retain(v_3956);
VN_OWN Val vn_t15849 = rt_retain(v_3960);
VN_OWN Val vn_t15850 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15851 = ({
VN_OWN Val vn_t15852 = rt_retain(v_3960);
rt_array_length(vn_t15852);
});
rt_call_top(fn_719_checkHandledEffectOps, 5, (Val[]){vn_t15847, vn_t15848, vn_t15849, vn_t15850, vn_t15851});
});
Val vn_ta_0 = rt_retain(v_3955);
Val vn_ta_1 = rt_retain(v_3956);
Val vn_ta_2 = ({
VN_OWN Val vn_t15853 = rt_retain(v_3957);
VN_OWN Val vn_t15854 = rt_int((int64_t)1LL);
rt_add(vn_t15853, vn_t15854);
});
Val vn_ta_3 = rt_retain(v_3958);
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
if (!vn_t15841) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_719_checkHandledEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t15855 = rt_retain(args[0]);
VN_OWN Val vn_t15856 = rt_retain(args[1]);
VN_OWN Val vn_t15857 = rt_retain(args[2]);
VN_OWN Val vn_t15858 = rt_retain(args[3]);
VN_OWN Val vn_t15859 = rt_retain(args[4]);
int vn_t15860 = 0;
if (!vn_t15860) {
VN_OWN Val v_3962 = rt_retain(vn_t15855);
VN_OWN Val v_3963 = rt_retain(vn_t15856);
VN_OWN Val v_3964 = rt_retain(vn_t15857);
VN_OWN Val v_3965 = rt_retain(vn_t15858);
VN_OWN Val v_3966 = rt_retain(vn_t15859);
vn_t15860 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15861 = rt_retain(v_3965);
VN_OWN Val vn_t15862 = rt_retain(v_3966);
rt_retain(vn_bool(rt_ge(vn_t15861, vn_t15862)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3967 = ({
VN_OWN Val vn_t15863 = rt_retain(v_3964);
VN_OWN Val vn_t15864 = rt_retain(v_3965);
rt_array_get(vn_t15863, vn_t15864);
});
{ VN_OWN Val v_3968 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15865 = rt_retain(v_3963);
VN_OWN Val vn_t15866 = ({
VN_OWN Val vn_t15867 = rt_retain(v_3967);
rt_retain(rt_rec_get(vn_t15867, 163));
});
rt_retain(vn_bool(rt_map_has(vn_t15865, vn_t15866)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t15868 = ({
VN_OWN Val vn_t15869 = ({
VN_OWN Val vn_t15871 = ({
VN_OWN Val vn_t15873 = ({
VN_OWN Val vn_t15875 = rt_str_new("handler for effect '", 20);
VN_OWN Val vn_t15876 = ({
VN_OWN Val vn_t15877 = rt_retain(v_3962);
rt_retain(rt_rec_get(vn_t15877, 197));
});
rt_str_concat(vn_t15875, vn_t15876);
});
VN_OWN Val vn_t15874 = rt_str_new("' is missing operation '", 24);
rt_str_concat(vn_t15873, vn_t15874);
});
VN_OWN Val vn_t15872 = ({
VN_OWN Val vn_t15878 = rt_retain(v_3967);
rt_retain(rt_rec_get(vn_t15878, 163));
});
rt_str_concat(vn_t15871, vn_t15872);
});
VN_OWN Val vn_t15870 = rt_str_new("'", 1);
rt_str_concat(vn_t15869, vn_t15870);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t15868});
}));
});
Val vn_ta_0 = rt_retain(v_3962);
Val vn_ta_1 = rt_retain(v_3963);
Val vn_ta_2 = rt_retain(v_3964);
Val vn_ta_3 = ({
VN_OWN Val vn_t15879 = rt_retain(v_3965);
VN_OWN Val vn_t15880 = rt_int((int64_t)1LL);
rt_add(vn_t15879, vn_t15880);
});
Val vn_ta_4 = rt_retain(v_3966);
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
if (!vn_t15860) rt_match_fail();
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
Val fn_720_markHandledEffects(Val *env, Val *args) {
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
VN_OWN Val vn_t15881 = rt_retain(args[0]);
VN_OWN Val vn_t15882 = rt_retain(args[1]);
VN_OWN Val vn_t15883 = rt_retain(args[2]);
VN_OWN Val vn_t15884 = rt_retain(args[3]);
int vn_t15885 = 0;
if (!vn_t15885) {
VN_OWN Val v_3969 = rt_retain(vn_t15881);
VN_OWN Val v_3970 = rt_retain(vn_t15882);
VN_OWN Val v_3971 = rt_retain(vn_t15883);
VN_OWN Val v_3972 = rt_retain(vn_t15884);
vn_t15885 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15886 = rt_retain(v_3970);
VN_OWN Val vn_t15887 = rt_retain(v_3971);
rt_retain(vn_bool(rt_ge(vn_t15886, vn_t15887)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3973 = ({
VN_OWN Val vn_t15888 = rt_retain(v_3972);
VN_OWN Val vn_t15889 = ({
VN_OWN Val vn_t15892 = ({
VN_OWN Val vn_t15890 = rt_retain(v_3969);
VN_OWN Val vn_t15891 = rt_retain(v_3970);
rt_array_get(vn_t15890, vn_t15891);
});
rt_retain(rt_rec_get(vn_t15892, 196));
});
VN_OWN Val vn_t15893 = rt_int((int64_t)1LL);
(rt_map_set(vn_t15888, vn_t15889, vn_t15893), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3969);
Val vn_ta_1 = ({
VN_OWN Val vn_t15894 = rt_retain(v_3970);
VN_OWN Val vn_t15895 = rt_int((int64_t)1LL);
rt_add(vn_t15894, vn_t15895);
});
Val vn_ta_2 = rt_retain(v_3971);
Val vn_ta_3 = rt_retain(v_3972);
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
if (!vn_t15885) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_721_rowRemoveLabels(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15896 = rt_retain(args[0]);
VN_OWN Val vn_t15897 = rt_retain(args[1]);
int vn_t15898 = 0;
if (!vn_t15898) {
VN_OWN Val v_3974 = rt_retain(vn_t15896);
VN_OWN Val v_3975 = rt_retain(vn_t15897);
vn_t15898 = 1;
{
{ VN_OWN Val v_3976 = ({
VN_OWN Val vn_t15899 = rt_retain(v_3974);
rt_call_top(fn_572_rowFlatten, 1, (Val[]){vn_t15899});
});
{ VN_OWN Val v_3977 = ({
VN_OWN Val vn_t15900 = ({
VN_OWN Val vn_t15901 = rt_retain(v_3976);
rt_retain(rt_rec_get(vn_t15901, 171));
});
rt_map_keys(vn_t15900);
});
{ VN_OWN Val v_3978 = ({
VN_OWN Val vn_t15902 = rt_retain(g_ctor_0);
rt_map_new(vn_t15902);
});
{ VN_OWN Val v_3979 = ({
VN_OWN Val vn_t15903 = rt_retain(v_3977);
VN_OWN Val vn_t15904 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15905 = ({
VN_OWN Val vn_t15906 = rt_retain(v_3977);
rt_array_length(vn_t15906);
});
VN_OWN Val vn_t15907 = ({
VN_OWN Val vn_t15908 = rt_retain(v_3976);
rt_retain(rt_rec_get(vn_t15908, 171));
});
VN_OWN Val vn_t15909 = rt_retain(v_3975);
VN_OWN Val vn_t15910 = rt_retain(v_3978);
rt_call_top(fn_722_rowCopyLabelsExcept, 6, (Val[]){vn_t15903, vn_t15904, vn_t15905, vn_t15907, vn_t15909, vn_t15910});
});
{
VN_OWN Val vn_t15911 = rt_retain(v_3978);
VN_OWN Val vn_t15912 = ({
VN_OWN Val vn_t15913 = ({
VN_OWN Val vn_t15914 = rt_retain(v_3976);
rt_retain(rt_rec_get(vn_t15914, 172));
});
rt_call_top(fn_113_arrayCopy, 1, (Val[]){vn_t15913});
});
vn_result = rt_tail_make(fn_540_tyRowId, 2, (Val[]){vn_t15911, vn_t15912});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t15898) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_722_rowCopyLabelsExcept(Val *env, Val *args) {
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
VN_OWN Val vn_t15915 = rt_retain(args[0]);
VN_OWN Val vn_t15916 = rt_retain(args[1]);
VN_OWN Val vn_t15917 = rt_retain(args[2]);
VN_OWN Val vn_t15918 = rt_retain(args[3]);
VN_OWN Val vn_t15919 = rt_retain(args[4]);
VN_OWN Val vn_t15920 = rt_retain(args[5]);
int vn_t15921 = 0;
if (!vn_t15921) {
VN_OWN Val v_3980 = rt_retain(vn_t15915);
VN_OWN Val v_3981 = rt_retain(vn_t15916);
VN_OWN Val v_3982 = rt_retain(vn_t15917);
VN_OWN Val v_3983 = rt_retain(vn_t15918);
VN_OWN Val v_3984 = rt_retain(vn_t15919);
VN_OWN Val v_3985 = rt_retain(vn_t15920);
vn_t15921 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15922 = rt_retain(v_3981);
VN_OWN Val vn_t15923 = rt_retain(v_3982);
rt_retain(vn_bool(rt_ge(vn_t15922, vn_t15923)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3986 = ({
VN_OWN Val vn_t15924 = rt_retain(v_3980);
VN_OWN Val vn_t15925 = rt_retain(v_3981);
rt_array_get(vn_t15924, vn_t15925);
});
{ VN_OWN Val v_3987 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15926 = rt_retain(v_3984);
VN_OWN Val vn_t15927 = rt_retain(v_3986);
rt_retain(vn_bool(rt_map_has(vn_t15926, vn_t15927)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t15928 = rt_retain(v_3985);
VN_OWN Val vn_t15929 = rt_retain(v_3986);
VN_OWN Val vn_t15930 = rt_int((int64_t)1LL);
(rt_map_set(vn_t15928, vn_t15929, vn_t15930), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_3980);
Val vn_ta_1 = ({
VN_OWN Val vn_t15931 = rt_retain(v_3981);
VN_OWN Val vn_t15932 = rt_int((int64_t)1LL);
rt_add(vn_t15931, vn_t15932);
});
Val vn_ta_2 = rt_retain(v_3982);
Val vn_ta_3 = rt_retain(v_3983);
Val vn_ta_4 = rt_retain(v_3984);
Val vn_ta_5 = rt_retain(v_3985);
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
if (!vn_t15921) rt_match_fail();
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
Val fn_723_inferCase(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15933 = rt_retain(args[0]);
VN_OWN Val vn_t15934 = rt_retain(args[1]);
int vn_t15935 = 0;
if (!vn_t15935) {
VN_OWN Val v_3988 = rt_retain(vn_t15933);
VN_OWN Val v_3989 = rt_retain(vn_t15934);
vn_t15935 = 1;
{
{ VN_OWN Val v_3990 = ({
VN_OWN Val vn_t15936 = ({
VN_OWN Val vn_t15937 = rt_retain(v_3988);
rt_retain(rt_rec_get(vn_t15937, 39));
});
VN_OWN Val vn_t15938 = rt_retain(v_3989);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15936, vn_t15938});
});
{ VN_OWN Val v_3991 = ({
VN_OWN Val vn_t15939 = rt_retain(g_ctor_0);
rt_call_top(fn_529_tyFreshVar, 1, (Val[]){vn_t15939});
});
{ VN_OWN Val v_3992 = ({
VN_OWN Val vn_t15940 = rt_retain(v_3988);
rt_retain(rt_rec_get(vn_t15940, 40));
});
{ VN_OWN Val v_3993 = ({
VN_OWN Val vn_t15941 = rt_retain(v_3992);
rt_array_length(vn_t15941);
});
{ VN_OWN Val v_3994 = ({
VN_OWN Val vn_t15942 = rt_retain(g_ctor_0);
rt_call_top(fn_628_effCurrent, 1, (Val[]){vn_t15942});
});
{ VN_OWN Val v_3995 = ({
VN_OWN Val vn_t15943 = rt_retain(v_3992);
VN_OWN Val vn_t15944 = rt_retain(v_3990);
VN_OWN Val vn_t15945 = rt_retain(v_3991);
VN_OWN Val vn_t15946 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15947 = rt_retain(v_3993);
VN_OWN Val vn_t15948 = rt_retain(v_3989);
VN_OWN Val vn_t15949 = rt_retain(v_3994);
rt_call_top(fn_724_inferCaseAlts, 7, (Val[]){vn_t15943, vn_t15944, vn_t15945, vn_t15946, vn_t15947, vn_t15948, vn_t15949});
});
{ VN_OWN Val v_3996 = ({
VN_OWN Val vn_t15950 = rt_retain(v_3992);
VN_OWN Val vn_t15951 = rt_retain(v_3990);
rt_call_top(fn_779_checkCaseExhaustive, 2, (Val[]){vn_t15950, vn_t15951});
});
vn_result = rt_retain(v_3991);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}
if (!vn_t15935) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_724_inferCaseAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t15952 = rt_retain(args[0]);
VN_OWN Val vn_t15953 = rt_retain(args[1]);
VN_OWN Val vn_t15954 = rt_retain(args[2]);
VN_OWN Val vn_t15955 = rt_retain(args[3]);
VN_OWN Val vn_t15956 = rt_retain(args[4]);
VN_OWN Val vn_t15957 = rt_retain(args[5]);
VN_OWN Val vn_t15958 = rt_retain(args[6]);
int vn_t15959 = 0;
if (!vn_t15959) {
VN_OWN Val v_3997 = rt_retain(vn_t15952);
VN_OWN Val v_3998 = rt_retain(vn_t15953);
VN_OWN Val v_3999 = rt_retain(vn_t15954);
VN_OWN Val v_4000 = rt_retain(vn_t15955);
VN_OWN Val v_4001 = rt_retain(vn_t15956);
VN_OWN Val v_4002 = rt_retain(vn_t15957);
VN_OWN Val v_4003 = rt_retain(vn_t15958);
vn_t15959 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15960 = rt_retain(v_4000);
VN_OWN Val vn_t15961 = rt_retain(v_4001);
rt_retain(vn_bool(rt_ge(vn_t15960, vn_t15961)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4004 = ({
VN_OWN Val vn_t15962 = rt_retain(v_3997);
VN_OWN Val vn_t15963 = rt_retain(v_4000);
rt_array_get(vn_t15962, vn_t15963);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15964 = ({
VN_OWN Val vn_t15967 = ({
VN_OWN Val vn_t15966 = rt_retain(v_4004);
rt_retain(rt_rec_get(vn_t15966, 168));
});
rt_retain(rt_rec_get(vn_t15967, 7));
});
VN_OWN Val vn_t15965 = rt_retain(g_ctor_135);
rt_retain(vn_bool(rt_eq(vn_t15964, vn_t15965)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4005 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15968 = ({
VN_OWN Val vn_t15970 = ({
VN_OWN Val vn_t15971 = rt_retain(v_4004);
rt_retain(rt_rec_get(vn_t15971, 167));
});
VN_OWN Val vn_t15972 = rt_retain(v_3998);
rt_call_top(fn_725_patCouldMatch, 2, (Val[]){vn_t15970, vn_t15972});
});
VN_OWN Val vn_t15969 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15968, vn_t15969)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15973 = rt_str_new("impossible case branch is reachable", 35);
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t15973});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3997);
Val vn_ta_1 = rt_retain(v_3998);
Val vn_ta_2 = rt_retain(v_3999);
Val vn_ta_3 = ({
VN_OWN Val vn_t15974 = rt_retain(v_4000);
VN_OWN Val vn_t15975 = rt_int((int64_t)1LL);
rt_add(vn_t15974, vn_t15975);
});
Val vn_ta_4 = rt_retain(v_4001);
Val vn_ta_5 = rt_retain(v_4002);
Val vn_ta_6 = rt_retain(v_4003);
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
{ VN_OWN Val v_4006 = ({
VN_OWN Val vn_t15976 = rt_retain(v_4002);
rt_call_top(fn_121_mapCopy, 1, (Val[]){vn_t15976});
});
{ VN_OWN Val v_4007 = ({
VN_OWN Val vn_t15977 = ({
VN_OWN Val vn_t15978 = rt_retain(v_4004);
rt_retain(rt_rec_get(vn_t15978, 167));
});
VN_OWN Val vn_t15979 = rt_retain(v_3998);
VN_OWN Val vn_t15980 = rt_retain(v_4006);
rt_call_top(fn_683_inferPat, 3, (Val[]){vn_t15977, vn_t15979, vn_t15980});
});
{ VN_OWN Val v_4008 = ({
VN_OWN Val vn_t15981 = rt_retain(g_ctor_0);
rt_call_top(fn_626_effPush, 1, (Val[]){vn_t15981});
});
{ VN_OWN Val v_4009 = ({
VN_OWN Val vn_t15982 = ({
VN_OWN Val vn_t15983 = rt_retain(v_4004);
rt_retain(rt_rec_get(vn_t15983, 168));
});
VN_OWN Val vn_t15984 = rt_retain(v_4006);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t15982, vn_t15984});
});
{ VN_OWN Val v_4010 = ({
VN_OWN Val vn_t15985 = rt_retain(g_ctor_0);
rt_call_top(fn_627_effPop, 1, (Val[]){vn_t15985});
});
{ VN_OWN Val v_4011 = ({
VN_OWN Val vn_t15986 = rt_retain(v_4003);
VN_OWN Val vn_t15987 = rt_retain(v_4008);
rt_call_top(fn_629_effMergeInto, 2, (Val[]){vn_t15986, vn_t15987});
});
{ VN_OWN Val v_4012 = ({
VN_OWN Val vn_t15988 = rt_retain(v_3999);
VN_OWN Val vn_t15989 = rt_retain(v_4009);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t15988, vn_t15989});
});
Val vn_ta_0 = rt_retain(v_3997);
Val vn_ta_1 = rt_retain(v_3998);
Val vn_ta_2 = rt_retain(v_3999);
Val vn_ta_3 = ({
VN_OWN Val vn_t15990 = rt_retain(v_4000);
VN_OWN Val vn_t15991 = rt_int((int64_t)1LL);
rt_add(vn_t15990, vn_t15991);
});
Val vn_ta_4 = rt_retain(v_4001);
Val vn_ta_5 = rt_retain(v_4002);
Val vn_ta_6 = rt_retain(v_4003);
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

}

}
}

}

}
if (!vn_t15959) rt_match_fail();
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
Val fn_725_patCouldMatch(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15992 = rt_retain(args[0]);
VN_OWN Val vn_t15993 = rt_retain(args[1]);
int vn_t15994 = 0;
if (!vn_t15994) {
VN_OWN Val v_4013 = rt_retain(vn_t15992);
VN_OWN Val v_4014 = rt_retain(vn_t15993);
vn_t15994 = 1;
{
{ VN_OWN Val v_4015 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15995 = ({
VN_OWN Val vn_t15997 = rt_retain(v_4013);
rt_retain(rt_rec_get(vn_t15997, 7));
});
VN_OWN Val vn_t15996 = rt_retain(g_ctor_86);
rt_retain(vn_bool(rt_eq(vn_t15995, vn_t15996)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15998 = rt_retain(v_4013);
rt_retain(rt_rec_get(vn_t15998, 11));
})) : (rt_retain(v_4013));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15999 = ({
VN_OWN Val vn_t16001 = rt_retain(v_4015);
rt_retain(rt_rec_get(vn_t16001, 7));
});
VN_OWN Val vn_t16000 = rt_retain(g_ctor_81);
rt_retain(vn_bool(rt_eq(vn_t15999, vn_t16000)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4016 = ({
VN_OWN Val vn_t16002 = get_2_gCtors();
VN_OWN Val vn_t16003 = ({
VN_OWN Val vn_t16004 = rt_retain(v_4015);
rt_retain(rt_rec_get(vn_t16004, 141));
});
rt_array_get(vn_t16002, vn_t16003);
});
{ VN_OWN Val v_4017 = ({
VN_OWN Val vn_t16005 = ({
VN_OWN Val vn_t16006 = ({
VN_OWN Val vn_t16007 = rt_retain(v_4016);
rt_retain(rt_rec_get(vn_t16007, 187));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t16006});
});
VN_OWN Val vn_t16008 = rt_int((int64_t)0LL);
rt_call_top(fn_619_tyInstantiate, 2, (Val[]){vn_t16005, vn_t16008});
});
{ VN_OWN Val v_4018 = ({
VN_OWN Val vn_t16009 = rt_retain(v_4017);
rt_call_top(fn_771_tySplitArrows, 1, (Val[]){vn_t16009});
});
{
VN_OWN Val vn_t16010 = ({
VN_OWN Val vn_t16011 = rt_retain(v_4018);
rt_retain(rt_rec_get(vn_t16011, 47));
});
VN_OWN Val vn_t16012 = ({
VN_OWN Val vn_t16013 = rt_retain(v_4014);
rt_call_top(fn_614_tyCloneFresh, 1, (Val[]){vn_t16013});
});
vn_result = rt_tail_make(fn_773_tyCompatible, 2, (Val[]){vn_t16010, vn_t16012});
}
goto vn_loop_done;

}

}

}

} else {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t15994) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_726_clauseHasImpossiblePattern(Val *env, Val *args) {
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
VN_OWN Val vn_t16014 = rt_retain(args[0]);
VN_OWN Val vn_t16015 = rt_retain(args[1]);
VN_OWN Val vn_t16016 = rt_retain(args[2]);
VN_OWN Val vn_t16017 = rt_retain(args[3]);
VN_OWN Val vn_t16018 = rt_retain(args[4]);
int vn_t16019 = 0;
if (!vn_t16019) {
VN_OWN Val v_4019 = rt_retain(vn_t16014);
VN_OWN Val v_4020 = rt_retain(vn_t16015);
VN_OWN Val v_4021 = rt_retain(vn_t16016);
VN_OWN Val v_4022 = rt_retain(vn_t16017);
VN_OWN Val v_4023 = rt_retain(vn_t16018);
vn_t16019 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16020 = rt_retain(v_4022);
VN_OWN Val vn_t16021 = rt_retain(v_4023);
rt_retain(vn_bool(rt_ge(vn_t16020, vn_t16021)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4024 = ({
VN_OWN Val vn_t16022 = rt_retain(v_4020);
VN_OWN Val vn_t16023 = rt_retain(v_4021);
rt_call_top(fn_658_tyArrowArgs, 2, (Val[]){vn_t16022, vn_t16023});
});
{ VN_OWN Val v_4025 = ({
VN_OWN Val vn_t16024 = rt_retain(v_4019);
VN_OWN Val vn_t16025 = rt_retain(v_4022);
rt_array_get(vn_t16024, vn_t16025);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16026 = ({
VN_OWN Val vn_t16028 = rt_retain(v_4025);
VN_OWN Val vn_t16029 = ({
VN_OWN Val vn_t16030 = rt_retain(v_4024);
VN_OWN Val vn_t16031 = rt_retain(v_4022);
rt_array_get(vn_t16030, vn_t16031);
});
rt_call_top(fn_725_patCouldMatch, 2, (Val[]){vn_t16028, vn_t16029});
});
VN_OWN Val vn_t16027 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t16026, vn_t16027)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4019);
Val vn_ta_1 = rt_retain(v_4020);
Val vn_ta_2 = rt_retain(v_4021);
Val vn_ta_3 = ({
VN_OWN Val vn_t16032 = rt_retain(v_4022);
VN_OWN Val vn_t16033 = rt_int((int64_t)1LL);
rt_add(vn_t16032, vn_t16033);
});
Val vn_ta_4 = rt_retain(v_4023);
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
if (!vn_t16019) rt_match_fail();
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
Val fn_727_inferRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16034 = rt_retain(args[0]);
VN_OWN Val vn_t16035 = rt_retain(args[1]);
int vn_t16036 = 0;
if (!vn_t16036) {
VN_OWN Val v_4026 = rt_retain(vn_t16034);
VN_OWN Val v_4027 = rt_retain(vn_t16035);
vn_t16036 = 1;
{
{ VN_OWN Val v_4028 = ({
VN_OWN Val vn_t16037 = rt_retain(v_4026);
rt_retain(rt_rec_get(vn_t16037, 13));
});
{ VN_OWN Val v_4029 = ({
VN_OWN Val vn_t16038 = rt_retain(g_ctor_0);
rt_map_new(vn_t16038);
});
{ VN_OWN Val v_4030 = ({
VN_OWN Val vn_t16039 = rt_retain(v_4028);
VN_OWN Val vn_t16040 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16041 = ({
VN_OWN Val vn_t16042 = rt_retain(v_4028);
rt_array_length(vn_t16042);
});
VN_OWN Val vn_t16043 = rt_retain(v_4027);
VN_OWN Val vn_t16044 = rt_retain(v_4029);
rt_call_top(fn_728_inferRecordFields, 5, (Val[]){vn_t16039, vn_t16040, vn_t16041, vn_t16043, vn_t16044});
});
{
VN_OWN Val vn_t16045 = rt_retain(v_4029);
VN_OWN Val vn_t16046 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_539_tyRecordId, 2, (Val[]){vn_t16045, vn_t16046});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t16036) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_728_inferRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t16047 = rt_retain(args[0]);
VN_OWN Val vn_t16048 = rt_retain(args[1]);
VN_OWN Val vn_t16049 = rt_retain(args[2]);
VN_OWN Val vn_t16050 = rt_retain(args[3]);
VN_OWN Val vn_t16051 = rt_retain(args[4]);
int vn_t16052 = 0;
if (!vn_t16052) {
VN_OWN Val v_4031 = rt_retain(vn_t16047);
VN_OWN Val v_4032 = rt_retain(vn_t16048);
VN_OWN Val v_4033 = rt_retain(vn_t16049);
VN_OWN Val v_4034 = rt_retain(vn_t16050);
VN_OWN Val v_4035 = rt_retain(vn_t16051);
vn_t16052 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16053 = rt_retain(v_4032);
VN_OWN Val vn_t16054 = rt_retain(v_4033);
rt_retain(vn_bool(rt_ge(vn_t16053, vn_t16054)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4036 = ({
VN_OWN Val vn_t16055 = rt_retain(v_4031);
VN_OWN Val vn_t16056 = rt_retain(v_4032);
rt_array_get(vn_t16055, vn_t16056);
});
{ VN_OWN Val v_4037 = ({
VN_OWN Val vn_t16057 = ({
VN_OWN Val vn_t16058 = rt_retain(v_4036);
rt_retain(rt_rec_get(vn_t16058, 27));
});
VN_OWN Val vn_t16059 = rt_retain(v_4034);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t16057, vn_t16059});
});
{ VN_OWN Val v_4038 = ({
VN_OWN Val vn_t16060 = rt_retain(v_4035);
VN_OWN Val vn_t16061 = ({
VN_OWN Val vn_t16062 = rt_retain(v_4036);
rt_retain(rt_rec_get(vn_t16062, 15));
});
VN_OWN Val vn_t16063 = rt_retain(v_4037);
(rt_map_set(vn_t16060, vn_t16061, vn_t16063), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4031);
Val vn_ta_1 = ({
VN_OWN Val vn_t16064 = rt_retain(v_4032);
VN_OWN Val vn_t16065 = rt_int((int64_t)1LL);
rt_add(vn_t16064, vn_t16065);
});
Val vn_ta_2 = rt_retain(v_4033);
Val vn_ta_3 = rt_retain(v_4034);
Val vn_ta_4 = rt_retain(v_4035);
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
if (!vn_t16052) rt_match_fail();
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
Val fn_729_inferRecordUpdate(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16066 = rt_retain(args[0]);
VN_OWN Val vn_t16067 = rt_retain(args[1]);
int vn_t16068 = 0;
if (!vn_t16068) {
VN_OWN Val v_4039 = rt_retain(vn_t16066);
VN_OWN Val v_4040 = rt_retain(vn_t16067);
vn_t16068 = 1;
{
{ VN_OWN Val v_4041 = ({
VN_OWN Val vn_t16069 = ({
VN_OWN Val vn_t16070 = rt_retain(v_4039);
rt_retain(rt_rec_get(vn_t16070, 23));
});
VN_OWN Val vn_t16071 = rt_retain(v_4040);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t16069, vn_t16071});
});
{ VN_OWN Val v_4042 = ({
VN_OWN Val vn_t16072 = rt_retain(v_4039);
rt_retain(rt_rec_get(vn_t16072, 13));
});
{ VN_OWN Val v_4043 = ({
VN_OWN Val vn_t16073 = rt_retain(v_4042);
VN_OWN Val vn_t16074 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16075 = ({
VN_OWN Val vn_t16076 = rt_retain(v_4042);
rt_array_length(vn_t16076);
});
VN_OWN Val vn_t16077 = rt_retain(v_4040);
VN_OWN Val vn_t16078 = rt_retain(v_4041);
rt_call_top(fn_730_inferUpdateFields, 5, (Val[]){vn_t16073, vn_t16074, vn_t16075, vn_t16077, vn_t16078});
});
vn_result = rt_retain(v_4041);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t16068) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_730_inferUpdateFields(Val *env, Val *args) {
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
VN_OWN Val vn_t16079 = rt_retain(args[0]);
VN_OWN Val vn_t16080 = rt_retain(args[1]);
VN_OWN Val vn_t16081 = rt_retain(args[2]);
VN_OWN Val vn_t16082 = rt_retain(args[3]);
VN_OWN Val vn_t16083 = rt_retain(args[4]);
int vn_t16084 = 0;
if (!vn_t16084) {
VN_OWN Val v_4044 = rt_retain(vn_t16079);
VN_OWN Val v_4045 = rt_retain(vn_t16080);
VN_OWN Val v_4046 = rt_retain(vn_t16081);
VN_OWN Val v_4047 = rt_retain(vn_t16082);
VN_OWN Val v_4048 = rt_retain(vn_t16083);
vn_t16084 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16085 = rt_retain(v_4045);
VN_OWN Val vn_t16086 = rt_retain(v_4046);
rt_retain(vn_bool(rt_ge(vn_t16085, vn_t16086)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4049 = ({
VN_OWN Val vn_t16087 = rt_retain(v_4044);
VN_OWN Val vn_t16088 = rt_retain(v_4045);
rt_array_get(vn_t16087, vn_t16088);
});
{ VN_OWN Val v_4050 = ({
VN_OWN Val vn_t16089 = ({
VN_OWN Val vn_t16090 = rt_retain(v_4049);
rt_retain(rt_rec_get(vn_t16090, 27));
});
VN_OWN Val vn_t16091 = rt_retain(v_4047);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t16089, vn_t16091});
});
{ VN_OWN Val v_4051 = ({
VN_OWN Val vn_t16092 = rt_retain(v_4048);
VN_OWN Val vn_t16093 = ({
VN_OWN Val vn_t16094 = rt_retain(v_4049);
rt_retain(rt_rec_get(vn_t16094, 15));
});
VN_OWN Val vn_t16095 = rt_retain(v_4050);
rt_call_top(fn_731_constrainUpdateField, 3, (Val[]){vn_t16092, vn_t16093, vn_t16095});
});
Val vn_ta_0 = rt_retain(v_4044);
Val vn_ta_1 = ({
VN_OWN Val vn_t16096 = rt_retain(v_4045);
VN_OWN Val vn_t16097 = rt_int((int64_t)1LL);
rt_add(vn_t16096, vn_t16097);
});
Val vn_ta_2 = rt_retain(v_4046);
Val vn_ta_3 = rt_retain(v_4047);
Val vn_ta_4 = rt_retain(v_4048);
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
if (!vn_t16084) rt_match_fail();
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
Val fn_731_constrainUpdateField(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16098 = rt_retain(args[0]);
VN_OWN Val vn_t16099 = rt_retain(args[1]);
VN_OWN Val vn_t16100 = rt_retain(args[2]);
int vn_t16101 = 0;
if (!vn_t16101) {
VN_OWN Val v_4052 = rt_retain(vn_t16098);
VN_OWN Val v_4053 = rt_retain(vn_t16099);
VN_OWN Val v_4054 = rt_retain(vn_t16100);
vn_t16101 = 1;
{
{ VN_OWN Val v_4055 = ({
VN_OWN Val vn_t16102 = rt_retain(v_4052);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t16102});
});
{ VN_OWN Val v_4056 = ({
VN_OWN Val vn_t16103 = rt_retain(v_4055);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t16103});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16104 = rt_retain(v_4056);
VN_OWN Val vn_t16105 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t16104, vn_t16105)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16106 = rt_retain(v_4056);
VN_OWN Val vn_t16107 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t16106, vn_t16107)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4057 = ({
VN_OWN Val vn_t16108 = rt_retain(g_ctor_0);
rt_map_new(vn_t16108);
});
{ VN_OWN Val v_4058 = ({
VN_OWN Val vn_t16109 = rt_retain(v_4057);
VN_OWN Val vn_t16110 = rt_retain(v_4053);
VN_OWN Val vn_t16111 = rt_retain(v_4054);
(rt_map_set(vn_t16109, vn_t16110, vn_t16111), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t16112 = rt_retain(v_4055);
VN_OWN Val vn_t16113 = ({
VN_OWN Val vn_t16114 = rt_retain(v_4057);
VN_OWN Val vn_t16115 = rt_int((int64_t)1LL);
rt_call_top(fn_539_tyRecordId, 2, (Val[]){vn_t16114, vn_t16115});
});
vn_result = rt_tail_make(fn_589_tyUnify, 2, (Val[]){vn_t16112, vn_t16113});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16116 = rt_retain(v_4056);
VN_OWN Val vn_t16117 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t16116, vn_t16117)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4059 = ({
VN_OWN Val vn_t16118 = rt_retain(v_4055);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t16118});
});
{ VN_OWN Val v_4060 = ({
VN_OWN Val vn_t16119 = rt_retain(v_4059);
VN_OWN Val vn_t16120 = rt_int((int64_t)1LL);
rt_array_get(vn_t16119, vn_t16120);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16121 = rt_retain(v_4060);
VN_OWN Val vn_t16122 = rt_retain(v_4053);
rt_retain(vn_bool(rt_map_has(vn_t16121, vn_t16122)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16123 = ({
VN_OWN Val vn_t16124 = rt_retain(v_4060);
VN_OWN Val vn_t16125 = rt_retain(v_4053);
VN_OWN Val vn_t16126 = rt_int((int64_t)0LL);
rt_map_get(vn_t16124, vn_t16125, vn_t16126);
});
VN_OWN Val vn_t16127 = rt_retain(v_4054);
vn_result = rt_tail_make(fn_589_tyUnify, 2, (Val[]){vn_t16123, vn_t16127});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16128 = ({
VN_OWN Val vn_t16130 = rt_retain(v_4059);
VN_OWN Val vn_t16131 = rt_int((int64_t)2LL);
rt_array_get(vn_t16130, vn_t16131);
});
VN_OWN Val vn_t16129 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16128, vn_t16129)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4061 = ({
VN_OWN Val vn_t16132 = rt_retain(v_4060);
VN_OWN Val vn_t16133 = rt_retain(v_4053);
VN_OWN Val vn_t16134 = rt_retain(v_4054);
(rt_map_set(vn_t16132, vn_t16133, vn_t16134), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{
VN_OWN Val vn_t16135 = ({
VN_OWN Val vn_t16136 = ({
VN_OWN Val vn_t16138 = rt_str_new("type error: unknown record field '", 34);
VN_OWN Val vn_t16139 = rt_retain(v_4053);
rt_str_concat(vn_t16138, vn_t16139);
});
VN_OWN Val vn_t16137 = rt_str_new("' in update", 11);
rt_str_concat(vn_t16136, vn_t16137);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t16135});
}
goto vn_loop_done;

}
}

}
}

}

}

} else {
{
VN_OWN Val vn_t16140 = ({
VN_OWN Val vn_t16141 = rt_str_new("type error: record update requires a record, got ", 49);
VN_OWN Val vn_t16142 = ({
VN_OWN Val vn_t16143 = rt_retain(v_4055);
rt_call_top(fn_554_tyToString, 1, (Val[]){vn_t16143});
});
rt_str_concat(vn_t16141, vn_t16142);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t16140});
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
if (!vn_t16101) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_732_inferTuple(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16144 = rt_retain(args[0]);
VN_OWN Val vn_t16145 = rt_retain(args[1]);
int vn_t16146 = 0;
if (!vn_t16146) {
VN_OWN Val v_4062 = rt_retain(vn_t16144);
VN_OWN Val v_4063 = rt_retain(vn_t16145);
vn_t16146 = 1;
{
{ VN_OWN Val v_4064 = ({
VN_OWN Val vn_t16147 = rt_retain(v_4062);
rt_retain(rt_rec_get(vn_t16147, 17));
});
{ VN_OWN Val v_4065 = ({
VN_OWN Val vn_t16148 = rt_retain(g_ctor_0);
rt_array_new(vn_t16148);
});
{ VN_OWN Val v_4066 = ({
VN_OWN Val vn_t16149 = rt_retain(v_4064);
VN_OWN Val vn_t16150 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16151 = ({
VN_OWN Val vn_t16152 = rt_retain(v_4064);
rt_array_length(vn_t16152);
});
VN_OWN Val vn_t16153 = rt_retain(v_4063);
VN_OWN Val vn_t16154 = rt_retain(v_4065);
rt_call_top(fn_733_inferTupleItems, 5, (Val[]){vn_t16149, vn_t16150, vn_t16151, vn_t16153, vn_t16154});
});
{
VN_OWN Val vn_t16155 = rt_retain(v_4065);
vn_result = rt_tail_make(fn_538_tyTupleId, 1, (Val[]){vn_t16155});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t16146) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_733_inferTupleItems(Val *env, Val *args) {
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
VN_OWN Val vn_t16156 = rt_retain(args[0]);
VN_OWN Val vn_t16157 = rt_retain(args[1]);
VN_OWN Val vn_t16158 = rt_retain(args[2]);
VN_OWN Val vn_t16159 = rt_retain(args[3]);
VN_OWN Val vn_t16160 = rt_retain(args[4]);
int vn_t16161 = 0;
if (!vn_t16161) {
VN_OWN Val v_4067 = rt_retain(vn_t16156);
VN_OWN Val v_4068 = rt_retain(vn_t16157);
VN_OWN Val v_4069 = rt_retain(vn_t16158);
VN_OWN Val v_4070 = rt_retain(vn_t16159);
VN_OWN Val v_4071 = rt_retain(vn_t16160);
vn_t16161 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16162 = rt_retain(v_4068);
VN_OWN Val vn_t16163 = rt_retain(v_4069);
rt_retain(vn_bool(rt_ge(vn_t16162, vn_t16163)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4072 = ({
VN_OWN Val vn_t16164 = rt_retain(v_4071);
VN_OWN Val vn_t16165 = ({
VN_OWN Val vn_t16166 = ({
VN_OWN Val vn_t16167 = rt_retain(v_4067);
VN_OWN Val vn_t16168 = rt_retain(v_4068);
rt_array_get(vn_t16167, vn_t16168);
});
VN_OWN Val vn_t16169 = rt_retain(v_4070);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t16166, vn_t16169});
});
(rt_array_push(vn_t16164, vn_t16165), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4067);
Val vn_ta_1 = ({
VN_OWN Val vn_t16170 = rt_retain(v_4068);
VN_OWN Val vn_t16171 = rt_int((int64_t)1LL);
rt_add(vn_t16170, vn_t16171);
});
Val vn_ta_2 = rt_retain(v_4069);
Val vn_ta_3 = rt_retain(v_4070);
Val vn_ta_4 = rt_retain(v_4071);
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
if (!vn_t16161) rt_match_fail();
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
Val fn_734_tyIsFloat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16172 = rt_retain(args[0]);
int vn_t16173 = 0;
if (!vn_t16173) {
VN_OWN Val v_4073 = rt_retain(vn_t16172);
vn_t16173 = 1;
{
{ VN_OWN Val v_4074 = ({
VN_OWN Val vn_t16174 = rt_retain(v_4073);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t16174});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16175 = ({
VN_OWN Val vn_t16177 = rt_retain(v_4074);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t16177});
});
VN_OWN Val vn_t16176 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t16175, vn_t16176)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16178 = ({
VN_OWN Val vn_t16180 = ({
VN_OWN Val vn_t16181 = ({
VN_OWN Val vn_t16182 = rt_retain(v_4074);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t16182});
});
VN_OWN Val vn_t16183 = rt_int((int64_t)1LL);
rt_array_get(vn_t16181, vn_t16183);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t16180});
});
VN_OWN Val vn_t16179 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t16178, vn_t16179)));
});
goto vn_loop_done;

} else {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t16173) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_735_tyIsConNamed(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16184 = rt_retain(args[0]);
VN_OWN Val vn_t16185 = rt_retain(args[1]);
int vn_t16186 = 0;
if (!vn_t16186) {
VN_OWN Val v_4075 = rt_retain(vn_t16184);
VN_OWN Val v_4076 = rt_retain(vn_t16185);
vn_t16186 = 1;
{
{ VN_OWN Val v_4077 = ({
VN_OWN Val vn_t16187 = rt_retain(v_4075);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t16187});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16188 = ({
VN_OWN Val vn_t16190 = rt_retain(v_4077);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t16190});
});
VN_OWN Val vn_t16189 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t16188, vn_t16189)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16191 = ({
VN_OWN Val vn_t16193 = ({
VN_OWN Val vn_t16194 = ({
VN_OWN Val vn_t16195 = rt_retain(v_4077);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t16195});
});
VN_OWN Val vn_t16196 = rt_int((int64_t)1LL);
rt_array_get(vn_t16194, vn_t16196);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t16193});
});
VN_OWN Val vn_t16192 = rt_retain(v_4076);
rt_retain(vn_bool(rt_eq(vn_t16191, vn_t16192)));
});
goto vn_loop_done;

} else {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t16186) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_736_classIsSubclassOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16197 = rt_retain(args[0]);
VN_OWN Val vn_t16198 = rt_retain(args[1]);
int vn_t16199 = 0;
if (!vn_t16199) {
VN_OWN Val v_4078 = rt_retain(vn_t16197);
VN_OWN Val v_4079 = rt_retain(vn_t16198);
vn_t16199 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16200 = ({
VN_OWN Val vn_t16202 = rt_retain(v_4078);
rt_retain(rt_rec_get(vn_t16202, 190));
});
VN_OWN Val vn_t16201 = ({
VN_OWN Val vn_t16203 = rt_retain(v_4079);
rt_retain(rt_rec_get(vn_t16203, 190));
});
rt_retain(vn_bool(rt_eq(vn_t16200, vn_t16201)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4080 = ({
VN_OWN Val vn_t16204 = rt_retain(v_4078);
rt_retain(rt_rec_get(vn_t16204, 199));
});
{ VN_OWN Val v_4081 = ({
VN_OWN Val vn_t16205 = rt_retain(v_4080);
VN_OWN Val vn_t16206 = rt_retain(v_4079);
VN_OWN Val vn_t16207 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16208 = ({
VN_OWN Val vn_t16209 = rt_retain(v_4080);
rt_array_length(vn_t16209);
});
rt_call_top(fn_738_classIsSubclassOfList, 4, (Val[]){vn_t16205, vn_t16206, vn_t16207, vn_t16208});
});
{
VN_OWN Val vn_t16210 = rt_retain(v_4080);
VN_OWN Val vn_t16211 = rt_retain(v_4079);
VN_OWN Val vn_t16212 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16213 = ({
VN_OWN Val vn_t16214 = rt_retain(v_4080);
rt_array_length(vn_t16214);
});
vn_result = rt_tail_make(fn_737_classSubclassFound, 4, (Val[]){vn_t16210, vn_t16211, vn_t16212, vn_t16213});
}
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t16199) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_737_classSubclassFound(Val *env, Val *args) {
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
VN_OWN Val vn_t16215 = rt_retain(args[0]);
VN_OWN Val vn_t16216 = rt_retain(args[1]);
VN_OWN Val vn_t16217 = rt_retain(args[2]);
VN_OWN Val vn_t16218 = rt_retain(args[3]);
int vn_t16219 = 0;
if (!vn_t16219) {
VN_OWN Val v_4082 = rt_retain(vn_t16215);
VN_OWN Val v_4083 = rt_retain(vn_t16216);
VN_OWN Val v_4084 = rt_retain(vn_t16217);
VN_OWN Val v_4085 = rt_retain(vn_t16218);
vn_t16219 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16220 = rt_retain(v_4084);
VN_OWN Val vn_t16221 = rt_retain(v_4085);
rt_retain(vn_bool(rt_ge(vn_t16220, vn_t16221)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4086 = ({
VN_OWN Val vn_t16222 = rt_retain(v_4082);
VN_OWN Val vn_t16223 = rt_retain(v_4084);
rt_array_get(vn_t16222, vn_t16223);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16224 = ({
VN_OWN Val vn_t16226 = rt_retain(v_4086);
VN_OWN Val vn_t16227 = rt_retain(v_4083);
rt_call_top(fn_736_classIsSubclassOf, 2, (Val[]){vn_t16226, vn_t16227});
});
VN_OWN Val vn_t16225 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16224, vn_t16225)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4082);
Val vn_ta_1 = rt_retain(v_4083);
Val vn_ta_2 = ({
VN_OWN Val vn_t16228 = rt_retain(v_4084);
VN_OWN Val vn_t16229 = rt_int((int64_t)1LL);
rt_add(vn_t16228, vn_t16229);
});
Val vn_ta_3 = rt_retain(v_4085);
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
if (!vn_t16219) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_738_classIsSubclassOfList(Val *env, Val *args) {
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
VN_OWN Val vn_t16230 = rt_retain(args[0]);
VN_OWN Val vn_t16231 = rt_retain(args[1]);
VN_OWN Val vn_t16232 = rt_retain(args[2]);
VN_OWN Val vn_t16233 = rt_retain(args[3]);
int vn_t16234 = 0;
if (!vn_t16234) {
VN_OWN Val v_4087 = rt_retain(vn_t16230);
VN_OWN Val v_4088 = rt_retain(vn_t16231);
VN_OWN Val v_4089 = rt_retain(vn_t16232);
VN_OWN Val v_4090 = rt_retain(vn_t16233);
vn_t16234 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16235 = rt_retain(v_4089);
VN_OWN Val vn_t16236 = rt_retain(v_4090);
rt_retain(vn_bool(rt_ge(vn_t16235, vn_t16236)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4091 = ({
VN_OWN Val vn_t16237 = rt_retain(v_4087);
VN_OWN Val vn_t16238 = rt_retain(v_4089);
rt_array_get(vn_t16237, vn_t16238);
});
{ VN_OWN Val v_4092 = ({
VN_OWN Val vn_t16239 = rt_retain(v_4091);
VN_OWN Val vn_t16240 = rt_retain(v_4088);
rt_call_top(fn_736_classIsSubclassOf, 2, (Val[]){vn_t16239, vn_t16240});
});
Val vn_ta_0 = rt_retain(v_4087);
Val vn_ta_1 = rt_retain(v_4088);
Val vn_ta_2 = ({
VN_OWN Val vn_t16241 = rt_retain(v_4089);
VN_OWN Val vn_t16242 = rt_int((int64_t)1LL);
rt_add(vn_t16241, vn_t16242);
});
Val vn_ta_3 = rt_retain(v_4090);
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
if (!vn_t16234) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_739_lookupClassClass(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16243 = rt_retain(args[0]);
int vn_t16244 = 0;
if (!vn_t16244) {
VN_OWN Val v_4093 = rt_retain(vn_t16243);
vn_t16244 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16245 = get_13_gClasses();
VN_OWN Val vn_t16246 = rt_retain(v_4093);
rt_retain(vn_bool(rt_map_has(vn_t16245, vn_t16246)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16247 = get_13_gClasses();
VN_OWN Val vn_t16248 = rt_retain(v_4093);
VN_OWN Val vn_t16249 = rt_int((int64_t)0LL);
rt_map_get(vn_t16247, vn_t16248, vn_t16249);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16250 = ({
VN_OWN Val vn_t16251 = ({
VN_OWN Val vn_t16253 = rt_str_new("unknown class '", 15);
VN_OWN Val vn_t16254 = rt_retain(v_4093);
rt_str_concat(vn_t16253, vn_t16254);
});
VN_OWN Val vn_t16252 = rt_str_new("'", 1);
rt_str_concat(vn_t16251, vn_t16252);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t16250});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t16244) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_740_tySatisfiesConstraintClass(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16255 = rt_retain(args[0]);
VN_OWN Val vn_t16256 = rt_retain(args[1]);
int vn_t16257 = 0;
if (!vn_t16257) {
VN_OWN Val v_4094 = rt_retain(vn_t16255);
VN_OWN Val v_4095 = rt_retain(vn_t16256);
vn_t16257 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16258 = get_13_gClasses();
VN_OWN Val vn_t16259 = rt_retain(v_4095);
rt_retain(vn_bool(rt_map_has(vn_t16258, vn_t16259)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4096 = ({
VN_OWN Val vn_t16260 = rt_retain(v_4095);
rt_call_top(fn_739_lookupClassClass, 1, (Val[]){vn_t16260});
});
{ VN_OWN Val v_4097 = ({
VN_OWN Val vn_t16261 = rt_retain(v_4094);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t16261});
});
{ VN_OWN Val v_4098 = ({
VN_OWN Val vn_t16262 = rt_retain(g_ctor_0);
rt_call_top(fn_524_tcCtxGet, 1, (Val[]){vn_t16262});
});
{
VN_OWN Val vn_t16263 = rt_retain(v_4097);
VN_OWN Val vn_t16264 = rt_retain(v_4096);
VN_OWN Val vn_t16265 = rt_retain(v_4098);
VN_OWN Val vn_t16266 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16267 = ({
VN_OWN Val vn_t16268 = rt_retain(v_4098);
rt_array_length(vn_t16268);
});
vn_result = rt_tail_make(fn_741_tySatisfiesConstraintList, 5, (Val[]){vn_t16263, vn_t16264, vn_t16265, vn_t16266, vn_t16267});
}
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
if (!vn_t16257) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_741_tySatisfiesConstraintList(Val *env, Val *args) {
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
VN_OWN Val vn_t16269 = rt_retain(args[0]);
VN_OWN Val vn_t16270 = rt_retain(args[1]);
VN_OWN Val vn_t16271 = rt_retain(args[2]);
VN_OWN Val vn_t16272 = rt_retain(args[3]);
VN_OWN Val vn_t16273 = rt_retain(args[4]);
int vn_t16274 = 0;
if (!vn_t16274) {
VN_OWN Val v_4099 = rt_retain(vn_t16269);
VN_OWN Val v_4100 = rt_retain(vn_t16270);
VN_OWN Val v_4101 = rt_retain(vn_t16271);
VN_OWN Val v_4102 = rt_retain(vn_t16272);
VN_OWN Val v_4103 = rt_retain(vn_t16273);
vn_t16274 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16275 = rt_retain(v_4102);
VN_OWN Val vn_t16276 = rt_retain(v_4103);
rt_retain(vn_bool(rt_ge(vn_t16275, vn_t16276)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4104 = ({
VN_OWN Val vn_t16277 = rt_retain(v_4101);
VN_OWN Val vn_t16278 = rt_retain(v_4102);
rt_array_get(vn_t16277, vn_t16278);
});
{ VN_OWN Val v_4105 = ({
VN_OWN Val vn_t16279 = ({
VN_OWN Val vn_t16280 = rt_retain(v_4104);
rt_retain(rt_rec_get(vn_t16280, 176));
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t16279});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16281 = rt_retain(v_4105);
VN_OWN Val vn_t16282 = rt_retain(v_4099);
rt_retain(vn_bool(rt_eq(vn_t16281, vn_t16282)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16283 = ({
VN_OWN Val vn_t16285 = ({
VN_OWN Val vn_t16286 = rt_retain(v_4104);
rt_retain(rt_rec_get(vn_t16286, 178));
});
VN_OWN Val vn_t16287 = rt_retain(v_4100);
rt_call_top(fn_736_classIsSubclassOf, 2, (Val[]){vn_t16285, vn_t16287});
});
VN_OWN Val vn_t16284 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16283, vn_t16284)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4099);
Val vn_ta_1 = rt_retain(v_4100);
Val vn_ta_2 = rt_retain(v_4101);
Val vn_ta_3 = ({
VN_OWN Val vn_t16288 = rt_retain(v_4102);
VN_OWN Val vn_t16289 = rt_int((int64_t)1LL);
rt_add(vn_t16288, vn_t16289);
});
Val vn_ta_4 = rt_retain(v_4103);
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
if (!vn_t16274) rt_match_fail();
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
Val fn_742_findClassMethodByName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16290 = rt_retain(args[0]);
VN_OWN Val vn_t16291 = rt_retain(args[1]);
int vn_t16292 = 0;
if (!vn_t16292) {
VN_OWN Val v_4106 = rt_retain(vn_t16290);
VN_OWN Val v_4107 = rt_retain(vn_t16291);
vn_t16292 = 1;
{
{ VN_OWN Val v_4108 = ({
VN_OWN Val vn_t16293 = rt_retain(v_4106);
rt_call_top(fn_739_lookupClassClass, 1, (Val[]){vn_t16293});
});
{ VN_OWN Val v_4109 = ({
VN_OWN Val vn_t16294 = rt_retain(v_4108);
rt_retain(rt_rec_get(vn_t16294, 200));
});
{ VN_OWN Val v_4110 = ({
VN_OWN Val vn_t16295 = rt_retain(v_4109);
VN_OWN Val vn_t16296 = rt_retain(v_4107);
VN_OWN Val vn_t16297 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16298 = ({
VN_OWN Val vn_t16299 = rt_retain(v_4109);
rt_array_length(vn_t16299);
});
rt_call_top(fn_743_findClassMethodLoop, 4, (Val[]){vn_t16295, vn_t16296, vn_t16297, vn_t16298});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16300 = rt_retain(v_4110);
VN_OWN Val vn_t16301 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t16300, vn_t16301)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16302 = ({
VN_OWN Val vn_t16303 = ({
VN_OWN Val vn_t16305 = ({
VN_OWN Val vn_t16307 = ({
VN_OWN Val vn_t16309 = rt_str_new("class '", 7);
VN_OWN Val vn_t16310 = rt_retain(v_4106);
rt_str_concat(vn_t16309, vn_t16310);
});
VN_OWN Val vn_t16308 = rt_str_new("' has no method '", 17);
rt_str_concat(vn_t16307, vn_t16308);
});
VN_OWN Val vn_t16306 = rt_retain(v_4107);
rt_str_concat(vn_t16305, vn_t16306);
});
VN_OWN Val vn_t16304 = rt_str_new("'", 1);
rt_str_concat(vn_t16303, vn_t16304);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t16302});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4110);
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t16292) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_743_findClassMethodLoop(Val *env, Val *args) {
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
VN_OWN Val vn_t16311 = rt_retain(args[0]);
VN_OWN Val vn_t16312 = rt_retain(args[1]);
VN_OWN Val vn_t16313 = rt_retain(args[2]);
VN_OWN Val vn_t16314 = rt_retain(args[3]);
int vn_t16315 = 0;
if (!vn_t16315) {
VN_OWN Val v_4111 = rt_retain(vn_t16311);
VN_OWN Val v_4112 = rt_retain(vn_t16312);
VN_OWN Val v_4113 = rt_retain(vn_t16313);
VN_OWN Val v_4114 = rt_retain(vn_t16314);
vn_t16315 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16316 = rt_retain(v_4113);
VN_OWN Val vn_t16317 = rt_retain(v_4114);
rt_retain(vn_bool(rt_ge(vn_t16316, vn_t16317)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4115 = ({
VN_OWN Val vn_t16318 = rt_retain(v_4111);
VN_OWN Val vn_t16319 = rt_retain(v_4113);
rt_array_get(vn_t16318, vn_t16319);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16320 = ({
VN_OWN Val vn_t16322 = rt_retain(v_4115);
rt_retain(rt_rec_get(vn_t16322, 160));
});
VN_OWN Val vn_t16321 = rt_retain(v_4112);
rt_retain(vn_bool(rt_eq(vn_t16320, vn_t16321)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4115);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4111);
Val vn_ta_1 = rt_retain(v_4112);
Val vn_ta_2 = ({
VN_OWN Val vn_t16323 = rt_retain(v_4113);
VN_OWN Val vn_t16324 = rt_int((int64_t)1LL);
rt_add(vn_t16323, vn_t16324);
});
Val vn_ta_3 = rt_retain(v_4114);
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
if (!vn_t16315) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_744_isIntLitExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16325 = rt_retain(args[0]);
int vn_t16326 = 0;
if (!vn_t16326) {
VN_OWN Val v_4116 = rt_retain(vn_t16325);
vn_t16326 = 1;
{
vn_result = ({
VN_OWN Val vn_t16327 = ({
VN_OWN Val vn_t16329 = rt_retain(v_4116);
rt_retain(rt_rec_get(vn_t16329, 7));
});
VN_OWN Val vn_t16328 = rt_retain(g_ctor_111);
rt_retain(vn_bool(rt_eq(vn_t16327, vn_t16328)));
});
goto vn_loop_done;

}

}
if (!vn_t16326) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_745_tyHasInstanceByKey(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16330 = rt_retain(args[0]);
VN_OWN Val vn_t16331 = rt_retain(args[1]);
int vn_t16332 = 0;
if (!vn_t16332) {
VN_OWN Val v_4117 = rt_retain(vn_t16330);
VN_OWN Val v_4118 = rt_retain(vn_t16331);
vn_t16332 = 1;
{
{ VN_OWN Val v_4119 = ({
VN_OWN Val vn_t16333 = rt_retain(v_4118);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t16333});
});
{ VN_OWN Val v_4120 = ({
VN_OWN Val vn_t16334 = rt_retain(v_4119);
rt_call_top(fn_860_typeKeyOf, 1, (Val[]){vn_t16334});
});
{ VN_OWN Val v_4121 = ({
VN_OWN Val vn_t16335 = ({
VN_OWN Val vn_t16337 = rt_retain(v_4117);
VN_OWN Val vn_t16338 = rt_str_new("|", 1);
rt_str_concat(vn_t16337, vn_t16338);
});
VN_OWN Val vn_t16336 = rt_retain(v_4120);
rt_str_concat(vn_t16335, vn_t16336);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16339 = get_14_gInstances();
VN_OWN Val vn_t16340 = rt_retain(v_4121);
rt_retain(vn_bool(rt_map_has(vn_t16339, vn_t16340)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16341 = ({
VN_OWN Val vn_t16343 = rt_retain(v_4119);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t16343});
});
VN_OWN Val vn_t16342 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t16341, vn_t16342)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4122 = ({
VN_OWN Val vn_t16344 = ({
VN_OWN Val vn_t16345 = rt_retain(v_4119);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t16345});
});
VN_OWN Val vn_t16346 = rt_int((int64_t)1LL);
rt_array_get(vn_t16344, vn_t16346);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16347 = get_14_gInstances();
VN_OWN Val vn_t16348 = ({
VN_OWN Val vn_t16349 = ({
VN_OWN Val vn_t16351 = rt_retain(v_4117);
VN_OWN Val vn_t16352 = rt_str_new("|", 1);
rt_str_concat(vn_t16351, vn_t16352);
});
VN_OWN Val vn_t16350 = rt_retain(v_4122);
rt_str_concat(vn_t16349, vn_t16350);
});
rt_retain(vn_bool(rt_map_has(vn_t16347, vn_t16348)));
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
if (!vn_t16332) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_746_inferBinOp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16353 = rt_retain(args[0]);
VN_OWN Val vn_t16354 = rt_retain(args[1]);
int vn_t16355 = 0;
if (!vn_t16355) {
VN_OWN Val v_4123 = rt_retain(vn_t16353);
VN_OWN Val v_4124 = rt_retain(vn_t16354);
vn_t16355 = 1;
{
{ VN_OWN Val v_4125 = ({
VN_OWN Val vn_t16356 = rt_retain(v_4123);
rt_retain(rt_rec_get(vn_t16356, 19));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16357 = rt_retain(v_4125);
VN_OWN Val vn_t16358 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t16357, vn_t16358)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4126 = ({
VN_OWN Val vn_t16359 = ({
VN_OWN Val vn_t16360 = rt_retain(v_4123);
rt_retain(rt_rec_get(vn_t16360, 20));
});
VN_OWN Val vn_t16361 = rt_retain(v_4124);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t16359, vn_t16361});
});
{ VN_OWN Val v_4127 = ({
VN_OWN Val vn_t16362 = ({
VN_OWN Val vn_t16363 = rt_retain(v_4123);
rt_retain(rt_rec_get(vn_t16363, 21));
});
VN_OWN Val vn_t16364 = rt_retain(v_4124);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t16362, vn_t16364});
});
{ VN_OWN Val v_4128 = ({
VN_OWN Val vn_t16365 = rt_str_new("Monad", 5);
VN_OWN Val vn_t16366 = rt_str_new(">>=", 3);
rt_call_top(fn_742_findClassMethodByName, 2, (Val[]){vn_t16365, vn_t16366});
});
{ VN_OWN Val v_4129 = ({
VN_OWN Val vn_t16367 = ({
VN_OWN Val vn_t16368 = ({
VN_OWN Val vn_t16369 = rt_retain(v_4128);
rt_retain(rt_rec_get(vn_t16369, 191));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t16368});
});
VN_OWN Val vn_t16370 = rt_int((int64_t)0LL);
rt_call_top(fn_619_tyInstantiate, 2, (Val[]){vn_t16367, vn_t16370});
});
{
VN_OWN Val vn_t16371 = rt_retain(v_4129);
VN_OWN Val vn_t16372 = ({
VN_OWN Val vn_t16373 = rt_retain(v_4126);
VN_OWN Val vn_t16374 = rt_retain(v_4127);
rt_call_top(fn_669_arrayOf2, 2, (Val[]){vn_t16373, vn_t16374});
});
VN_OWN Val vn_t16375 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16376 = rt_int((int64_t)2LL);
vn_result = rt_tail_make(fn_702_applyMethodTypes, 4, (Val[]){vn_t16371, vn_t16372, vn_t16375, vn_t16376});
}
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_4130 = ({
VN_OWN Val vn_t16377 = ({
VN_OWN Val vn_t16378 = rt_retain(v_4123);
rt_retain(rt_rec_get(vn_t16378, 20));
});
VN_OWN Val vn_t16379 = rt_retain(v_4124);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t16377, vn_t16379});
});
{ VN_OWN Val v_4131 = ({
VN_OWN Val vn_t16380 = ({
VN_OWN Val vn_t16381 = rt_retain(v_4123);
rt_retain(rt_rec_get(vn_t16381, 21));
});
VN_OWN Val vn_t16382 = rt_retain(v_4124);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t16380, vn_t16382});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16383 = rt_retain(v_4125);
VN_OWN Val vn_t16384 = rt_str_new("%", 1);
rt_retain(vn_bool(rt_eq(vn_t16383, vn_t16384)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4132 = ({
VN_OWN Val vn_t16385 = rt_retain(v_4130);
VN_OWN Val vn_t16386 = ({
VN_OWN Val vn_t16387 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t16387});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16385, vn_t16386});
});
{ VN_OWN Val v_4133 = ({
VN_OWN Val vn_t16388 = rt_retain(v_4131);
VN_OWN Val vn_t16389 = ({
VN_OWN Val vn_t16390 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t16390});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16388, vn_t16389});
});
{
VN_OWN Val vn_t16391 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_545_primInt, 1, (Val[]){vn_t16391});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16392 = rt_retain(v_4125);
VN_OWN Val vn_t16393 = rt_str_new("+", 1);
rt_retain(vn_bool(rt_eq(vn_t16392, vn_t16393)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16394 = rt_retain(v_4125);
VN_OWN Val vn_t16395 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t16394, vn_t16395)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16396 = rt_retain(v_4125);
VN_OWN Val vn_t16397 = rt_str_new("*", 1);
rt_retain(vn_bool(rt_eq(vn_t16396, vn_t16397)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16398 = rt_retain(v_4125);
VN_OWN Val vn_t16399 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t16398, vn_t16399)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16400 = rt_retain(v_4123);
VN_OWN Val vn_t16401 = rt_retain(v_4125);
VN_OWN Val vn_t16402 = rt_retain(v_4130);
VN_OWN Val vn_t16403 = rt_retain(v_4131);
vn_result = rt_tail_make(fn_748_inferNumericBinOp, 4, (Val[]){vn_t16400, vn_t16401, vn_t16402, vn_t16403});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16404 = rt_retain(v_4125);
VN_OWN Val vn_t16405 = rt_str_new("++", 2);
rt_retain(vn_bool(rt_eq(vn_t16404, vn_t16405)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4134 = ({
VN_OWN Val vn_t16406 = rt_retain(v_4130);
VN_OWN Val vn_t16407 = ({
VN_OWN Val vn_t16408 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t16408});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16406, vn_t16407});
});
{ VN_OWN Val v_4135 = ({
VN_OWN Val vn_t16409 = rt_retain(v_4131);
VN_OWN Val vn_t16410 = ({
VN_OWN Val vn_t16411 = rt_retain(g_ctor_0);
rt_call_top(fn_546_primString, 1, (Val[]){vn_t16411});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16409, vn_t16410});
});
{
VN_OWN Val vn_t16412 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_546_primString, 1, (Val[]){vn_t16412});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16413 = rt_retain(v_4125);
VN_OWN Val vn_t16414 = rt_str_new("&&", 2);
rt_retain(vn_bool(rt_eq(vn_t16413, vn_t16414)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16415 = rt_retain(v_4125);
VN_OWN Val vn_t16416 = rt_str_new("||", 2);
rt_retain(vn_bool(rt_eq(vn_t16415, vn_t16416)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4136 = ({
VN_OWN Val vn_t16417 = rt_retain(v_4130);
VN_OWN Val vn_t16418 = ({
VN_OWN Val vn_t16419 = rt_retain(g_ctor_0);
rt_call_top(fn_547_primBool, 1, (Val[]){vn_t16419});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16417, vn_t16418});
});
{ VN_OWN Val v_4137 = ({
VN_OWN Val vn_t16420 = rt_retain(v_4131);
VN_OWN Val vn_t16421 = ({
VN_OWN Val vn_t16422 = rt_retain(g_ctor_0);
rt_call_top(fn_547_primBool, 1, (Val[]){vn_t16422});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16420, vn_t16421});
});
{
VN_OWN Val vn_t16423 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_547_primBool, 1, (Val[]){vn_t16423});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16424 = rt_retain(v_4125);
VN_OWN Val vn_t16425 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t16424, vn_t16425)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16426 = rt_retain(v_4125);
VN_OWN Val vn_t16427 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t16426, vn_t16427)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4138 = ({
VN_OWN Val vn_t16428 = rt_retain(v_4130);
VN_OWN Val vn_t16429 = rt_retain(v_4131);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16428, vn_t16429});
});
{
VN_OWN Val vn_t16430 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_547_primBool, 1, (Val[]){vn_t16430});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16431 = rt_retain(v_4125);
VN_OWN Val vn_t16432 = rt_str_new("<", 1);
rt_retain(vn_bool(rt_eq(vn_t16431, vn_t16432)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16433 = rt_retain(v_4125);
VN_OWN Val vn_t16434 = rt_str_new("<=", 2);
rt_retain(vn_bool(rt_eq(vn_t16433, vn_t16434)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16435 = rt_retain(v_4125);
VN_OWN Val vn_t16436 = rt_str_new(">", 1);
rt_retain(vn_bool(rt_eq(vn_t16435, vn_t16436)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16437 = rt_retain(v_4125);
VN_OWN Val vn_t16438 = rt_str_new(">=", 2);
rt_retain(vn_bool(rt_eq(vn_t16437, vn_t16438)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16439 = ({
VN_OWN Val vn_t16441 = rt_retain(v_4130);
VN_OWN Val vn_t16442 = rt_str_new("Ord", 3);
rt_call_top(fn_740_tySatisfiesConstraintClass, 2, (Val[]){vn_t16441, vn_t16442});
});
VN_OWN Val vn_t16440 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16439, vn_t16440)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16443 = ({
VN_OWN Val vn_t16445 = rt_retain(v_4131);
VN_OWN Val vn_t16446 = rt_str_new("Ord", 3);
rt_call_top(fn_740_tySatisfiesConstraintClass, 2, (Val[]){vn_t16445, vn_t16446});
});
VN_OWN Val vn_t16444 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16443, vn_t16444)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4139 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16447 = ({
VN_OWN Val vn_t16448 = rt_retain(v_4123);
rt_retain(rt_rec_get(vn_t16448, 20));
});
rt_call_top(fn_744_isIntLitExpr, 1, (Val[]){vn_t16447});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16449 = ({
VN_OWN Val vn_t16450 = rt_retain(v_4123);
rt_retain(rt_rec_get(vn_t16450, 21));
});
rt_call_top(fn_744_isIntLitExpr, 1, (Val[]){vn_t16449});
}));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t16451 = rt_retain(v_4130);
VN_OWN Val vn_t16452 = rt_retain(v_4131);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16451, vn_t16452});
}));
});
{
VN_OWN Val vn_t16453 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_547_primBool, 1, (Val[]){vn_t16453});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16454 = ({
VN_OWN Val vn_t16456 = rt_str_new("Ord", 3);
VN_OWN Val vn_t16457 = rt_retain(v_4130);
rt_call_top(fn_745_tyHasInstanceByKey, 2, (Val[]){vn_t16456, vn_t16457});
});
VN_OWN Val vn_t16455 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16454, vn_t16455)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4140 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16458 = ({
VN_OWN Val vn_t16459 = rt_retain(v_4123);
rt_retain(rt_rec_get(vn_t16459, 20));
});
rt_call_top(fn_744_isIntLitExpr, 1, (Val[]){vn_t16458});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16460 = ({
VN_OWN Val vn_t16461 = rt_retain(v_4123);
rt_retain(rt_rec_get(vn_t16461, 21));
});
rt_call_top(fn_744_isIntLitExpr, 1, (Val[]){vn_t16460});
}));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t16462 = rt_retain(v_4130);
VN_OWN Val vn_t16463 = rt_retain(v_4131);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16462, vn_t16463});
}));
});
{
VN_OWN Val vn_t16464 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_547_primBool, 1, (Val[]){vn_t16464});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4141 = ({
VN_OWN Val vn_t16465 = rt_retain(v_4130);
VN_OWN Val vn_t16466 = rt_retain(v_4131);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16465, vn_t16466});
});
{ VN_OWN Val v_4142 = ({
VN_OWN Val vn_t16467 = rt_retain(v_4130);
rt_call_top(fn_681_tyRequireOrdered, 1, (Val[]){vn_t16467});
});
{
VN_OWN Val vn_t16468 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_547_primBool, 1, (Val[]){vn_t16468});
}
goto vn_loop_done;

}

}

}
}

}
}

} else {
{
VN_OWN Val vn_t16469 = ({
VN_OWN Val vn_t16470 = ({
VN_OWN Val vn_t16472 = rt_str_new("unsupported operator '", 22);
VN_OWN Val vn_t16473 = rt_retain(v_4125);
rt_str_concat(vn_t16472, vn_t16473);
});
VN_OWN Val vn_t16471 = rt_str_new("'", 1);
rt_str_concat(vn_t16470, vn_t16471);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t16469});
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
if (!vn_t16355) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_747_tyConShortName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16474 = rt_retain(args[0]);
int vn_t16475 = 0;
if (!vn_t16475) {
VN_OWN Val v_4143 = rt_retain(vn_t16474);
vn_t16475 = 1;
{
{ VN_OWN Val v_4144 = ({
VN_OWN Val vn_t16476 = rt_retain(v_4143);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t16476});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16477 = ({
VN_OWN Val vn_t16479 = rt_retain(v_4144);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t16479});
});
VN_OWN Val vn_t16478 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t16477, vn_t16478)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16480 = ({
VN_OWN Val vn_t16481 = ({
VN_OWN Val vn_t16482 = rt_retain(v_4144);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t16482});
});
VN_OWN Val vn_t16483 = rt_int((int64_t)1LL);
rt_array_get(vn_t16481, vn_t16483);
});
vn_result = rt_tail_make(fn_455_lastDottedSegment, 1, (Val[]){vn_t16480});
}
goto vn_loop_done;

} else {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t16475) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_748_inferNumericBinOp(Val *env, Val *args) {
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
VN_OWN Val vn_t16484 = rt_retain(args[0]);
VN_OWN Val vn_t16485 = rt_retain(args[1]);
VN_OWN Val vn_t16486 = rt_retain(args[2]);
VN_OWN Val vn_t16487 = rt_retain(args[3]);
int vn_t16488 = 0;
if (!vn_t16488) {
VN_OWN Val v_4145 = rt_retain(vn_t16484);
VN_OWN Val v_4146 = rt_retain(vn_t16485);
VN_OWN Val v_4147 = rt_retain(vn_t16486);
VN_OWN Val v_4148 = rt_retain(vn_t16487);
vn_t16488 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16489 = ({
VN_OWN Val vn_t16491 = rt_retain(v_4147);
VN_OWN Val vn_t16492 = rt_str_new("Num", 3);
rt_call_top(fn_740_tySatisfiesConstraintClass, 2, (Val[]){vn_t16491, vn_t16492});
});
VN_OWN Val vn_t16490 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16489, vn_t16490)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16493 = ({
VN_OWN Val vn_t16495 = rt_retain(v_4148);
VN_OWN Val vn_t16496 = rt_str_new("Num", 3);
rt_call_top(fn_740_tySatisfiesConstraintClass, 2, (Val[]){vn_t16495, vn_t16496});
});
VN_OWN Val vn_t16494 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16493, vn_t16494)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16497 = ({
VN_OWN Val vn_t16498 = rt_retain(v_4145);
rt_retain(rt_rec_get(vn_t16498, 20));
});
rt_call_top(fn_744_isIntLitExpr, 1, (Val[]){vn_t16497});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16499 = ({
VN_OWN Val vn_t16500 = rt_retain(v_4145);
rt_retain(rt_rec_get(vn_t16500, 21));
});
rt_call_top(fn_744_isIntLitExpr, 1, (Val[]){vn_t16499});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4149 = ({
VN_OWN Val vn_t16501 = rt_retain(v_4147);
VN_OWN Val vn_t16502 = rt_retain(v_4148);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16501, vn_t16502});
});
vn_result = rt_retain(v_4147);
goto vn_loop_done;

}

} else {
vn_result = rt_retain(v_4148);
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16503 = ({
VN_OWN Val vn_t16504 = rt_retain(v_4145);
rt_retain(rt_rec_get(vn_t16504, 21));
});
rt_call_top(fn_744_isIntLitExpr, 1, (Val[]){vn_t16503});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4147);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4150 = ({
VN_OWN Val vn_t16505 = rt_retain(v_4147);
VN_OWN Val vn_t16506 = rt_retain(v_4148);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16505, vn_t16506});
});
vn_result = rt_retain(v_4147);
goto vn_loop_done;

}

}
}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16507 = ({
VN_OWN Val vn_t16508 = rt_retain(v_4145);
rt_retain(rt_rec_get(vn_t16508, 20));
});
rt_call_top(fn_744_isIntLitExpr, 1, (Val[]){vn_t16507});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16509 = ({
VN_OWN Val vn_t16510 = rt_retain(v_4145);
rt_retain(rt_rec_get(vn_t16510, 21));
});
rt_call_top(fn_744_isIntLitExpr, 1, (Val[]){vn_t16509});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4151 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16511 = ({
VN_OWN Val vn_t16512 = rt_retain(v_4145);
rt_retain(rt_rec_get(vn_t16512, 20));
});
rt_call_top(fn_744_isIntLitExpr, 1, (Val[]){vn_t16511});
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_4148)) : (rt_retain(v_4147));
});
{ VN_OWN Val v_4152 = ({
VN_OWN Val vn_t16513 = rt_retain(v_4151);
rt_call_top(fn_747_tyConShortName, 1, (Val[]){vn_t16513});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16514 = rt_retain(v_4152);
VN_OWN Val vn_t16515 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t16514, vn_t16515)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4153 = ({
VN_OWN Val vn_t16516 = rt_retain(v_4151);
VN_OWN Val vn_t16517 = ({
VN_OWN Val vn_t16518 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t16518});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16516, vn_t16517});
});
{
VN_OWN Val vn_t16519 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_545_primInt, 1, (Val[]){vn_t16519});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16520 = rt_retain(v_4152);
VN_OWN Val vn_t16521 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t16520, vn_t16521)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4154 = ({
VN_OWN Val vn_t16522 = rt_retain(v_4151);
VN_OWN Val vn_t16523 = ({
VN_OWN Val vn_t16524 = rt_retain(g_ctor_0);
rt_call_top(fn_551_primFloat, 1, (Val[]){vn_t16524});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16522, vn_t16523});
});
{
VN_OWN Val vn_t16525 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_551_primFloat, 1, (Val[]){vn_t16525});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16526 = rt_retain(v_4152);
VN_OWN Val vn_t16527 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t16526, vn_t16527)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4155 = ({
VN_OWN Val vn_t16528 = rt_retain(v_4151);
VN_OWN Val vn_t16529 = ({
VN_OWN Val vn_t16530 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t16530});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16528, vn_t16529});
});
{
VN_OWN Val vn_t16531 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_545_primInt, 1, (Val[]){vn_t16531});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16532 = ({
VN_OWN Val vn_t16534 = rt_str_new("Num", 3);
VN_OWN Val vn_t16535 = rt_retain(v_4151);
rt_call_top(fn_745_tyHasInstanceByKey, 2, (Val[]){vn_t16534, vn_t16535});
});
VN_OWN Val vn_t16533 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16532, vn_t16533)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4151);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4156 = ({
VN_OWN Val vn_t16536 = rt_retain(v_4147);
VN_OWN Val vn_t16537 = ({
VN_OWN Val vn_t16538 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t16538});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16536, vn_t16537});
});
{ VN_OWN Val v_4157 = ({
VN_OWN Val vn_t16539 = rt_retain(v_4148);
VN_OWN Val vn_t16540 = ({
VN_OWN Val vn_t16541 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t16541});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16539, vn_t16540});
});
{
VN_OWN Val vn_t16542 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_545_primInt, 1, (Val[]){vn_t16542});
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

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16543 = rt_retain(v_4147);
rt_call_top(fn_734_tyIsFloat, 1, (Val[]){vn_t16543});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16544 = rt_retain(v_4148);
rt_call_top(fn_734_tyIsFloat, 1, (Val[]){vn_t16544});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4158 = ({
VN_OWN Val vn_t16545 = rt_retain(v_4147);
VN_OWN Val vn_t16546 = ({
VN_OWN Val vn_t16547 = rt_retain(g_ctor_0);
rt_call_top(fn_551_primFloat, 1, (Val[]){vn_t16547});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16545, vn_t16546});
});
{ VN_OWN Val v_4159 = ({
VN_OWN Val vn_t16548 = rt_retain(v_4148);
VN_OWN Val vn_t16549 = ({
VN_OWN Val vn_t16550 = rt_retain(g_ctor_0);
rt_call_top(fn_551_primFloat, 1, (Val[]){vn_t16550});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16548, vn_t16549});
});
{
VN_OWN Val vn_t16551 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_551_primFloat, 1, (Val[]){vn_t16551});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16552 = ({
VN_OWN Val vn_t16554 = rt_str_new("Num", 3);
VN_OWN Val vn_t16555 = rt_retain(v_4147);
rt_call_top(fn_745_tyHasInstanceByKey, 2, (Val[]){vn_t16554, vn_t16555});
});
VN_OWN Val vn_t16553 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16552, vn_t16553)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16556 = ({
VN_OWN Val vn_t16558 = rt_str_new("Num", 3);
VN_OWN Val vn_t16559 = rt_retain(v_4148);
rt_call_top(fn_745_tyHasInstanceByKey, 2, (Val[]){vn_t16558, vn_t16559});
});
VN_OWN Val vn_t16557 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16556, vn_t16557)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4160 = ({
VN_OWN Val vn_t16560 = rt_retain(v_4147);
VN_OWN Val vn_t16561 = rt_retain(v_4148);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16560, vn_t16561});
});
vn_result = rt_retain(v_4147);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4161 = ({
VN_OWN Val vn_t16562 = rt_retain(v_4147);
VN_OWN Val vn_t16563 = ({
VN_OWN Val vn_t16564 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t16564});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16562, vn_t16563});
});
{ VN_OWN Val v_4162 = ({
VN_OWN Val vn_t16565 = rt_retain(v_4148);
VN_OWN Val vn_t16566 = ({
VN_OWN Val vn_t16567 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t16567});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16565, vn_t16566});
});
{
VN_OWN Val vn_t16568 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_545_primInt, 1, (Val[]){vn_t16568});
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
if (!vn_t16488) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_749_inferUnOp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16569 = rt_retain(args[0]);
VN_OWN Val vn_t16570 = rt_retain(args[1]);
int vn_t16571 = 0;
if (!vn_t16571) {
VN_OWN Val v_4163 = rt_retain(vn_t16569);
VN_OWN Val v_4164 = rt_retain(vn_t16570);
vn_t16571 = 1;
{
{ VN_OWN Val v_4165 = ({
VN_OWN Val vn_t16572 = ({
VN_OWN Val vn_t16573 = rt_retain(v_4163);
rt_retain(rt_rec_get(vn_t16573, 22));
});
VN_OWN Val vn_t16574 = rt_retain(v_4164);
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t16572, vn_t16574});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16575 = rt_retain(v_4165);
rt_call_top(fn_734_tyIsFloat, 1, (Val[]){vn_t16575});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4166 = ({
VN_OWN Val vn_t16576 = rt_retain(v_4165);
VN_OWN Val vn_t16577 = ({
VN_OWN Val vn_t16578 = rt_retain(g_ctor_0);
rt_call_top(fn_551_primFloat, 1, (Val[]){vn_t16578});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16576, vn_t16577});
});
{
VN_OWN Val vn_t16579 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_551_primFloat, 1, (Val[]){vn_t16579});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4167 = ({
VN_OWN Val vn_t16580 = rt_retain(v_4165);
VN_OWN Val vn_t16581 = ({
VN_OWN Val vn_t16582 = rt_retain(g_ctor_0);
rt_call_top(fn_545_primInt, 1, (Val[]){vn_t16582});
});
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t16580, vn_t16581});
});
{
VN_OWN Val vn_t16583 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_545_primInt, 1, (Val[]){vn_t16583});
}
goto vn_loop_done;

}

}
}

}

}

}
if (!vn_t16571) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_750_tyWildPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16584 = rt_retain(args[0]);
int vn_t16585 = 0;
if (!vn_t16585) {
if (rt_is_adt(vn_t16584) && rt_adt_tag(vn_t16584) == 0) {
vn_t16585 = 1;
{
vn_result = ({
VN_OWN Val vn_t16586 = rt_retain(g_ctor_77);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t16586});
});
goto vn_loop_done;

}


}
}
if (!vn_t16585) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_751_tyUnwrapAs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16587 = rt_retain(args[0]);
int vn_t16588 = 0;
if (!vn_t16588) {
VN_OWN Val v_4168 = rt_retain(vn_t16587);
vn_t16588 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16589 = ({
VN_OWN Val vn_t16591 = rt_retain(v_4168);
rt_retain(rt_rec_get(vn_t16591, 7));
});
VN_OWN Val vn_t16590 = rt_retain(g_ctor_86);
rt_retain(vn_bool(rt_eq(vn_t16589, vn_t16590)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t16592 = rt_retain(v_4168);
rt_retain(rt_rec_get(vn_t16592, 11));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_4168);
goto vn_loop_done;

}
}

}

}
if (!vn_t16588) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_752_tyPatIsWild(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16593 = rt_retain(args[0]);
int vn_t16594 = 0;
if (!vn_t16594) {
VN_OWN Val v_4169 = rt_retain(vn_t16593);
vn_t16594 = 1;
{
{ VN_OWN Val v_4170 = ({
VN_OWN Val vn_t16595 = rt_retain(v_4169);
rt_call_top(fn_751_tyUnwrapAs, 1, (Val[]){vn_t16595});
});
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16596 = ({
VN_OWN Val vn_t16598 = rt_retain(v_4170);
rt_retain(rt_rec_get(vn_t16598, 7));
});
VN_OWN Val vn_t16597 = rt_retain(g_ctor_77);
rt_retain(vn_bool(rt_eq(vn_t16596, vn_t16597)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16599 = ({
VN_OWN Val vn_t16601 = rt_retain(v_4170);
rt_retain(rt_rec_get(vn_t16601, 7));
});
VN_OWN Val vn_t16600 = rt_retain(g_ctor_78);
rt_retain(vn_bool(rt_eq(vn_t16599, vn_t16600)));
}));
});
goto vn_loop_done;

}

}

}
if (!vn_t16594) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_753_tyTailTypes(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16602 = rt_retain(args[0]);
int vn_t16603 = 0;
if (!vn_t16603) {
VN_OWN Val v_4171 = rt_retain(vn_t16602);
vn_t16603 = 1;
{
{ VN_OWN Val v_4172 = ({
VN_OWN Val vn_t16604 = rt_retain(g_ctor_0);
rt_array_new(vn_t16604);
});
{ VN_OWN Val v_4173 = ({
VN_OWN Val vn_t16605 = rt_retain(v_4171);
VN_OWN Val vn_t16606 = rt_int((int64_t)1LL);
VN_OWN Val vn_t16607 = ({
VN_OWN Val vn_t16608 = rt_retain(v_4171);
rt_array_length(vn_t16608);
});
VN_OWN Val vn_t16609 = rt_retain(v_4172);
rt_call_top(fn_293_copyArrayRange, 4, (Val[]){vn_t16605, vn_t16606, vn_t16607, vn_t16609});
});
vn_result = rt_retain(v_4172);
goto vn_loop_done;

}

}

}

}
if (!vn_t16603) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_754_tyTailRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16610 = rt_retain(args[0]);
int vn_t16611 = 0;
if (!vn_t16611) {
VN_OWN Val v_4174 = rt_retain(vn_t16610);
vn_t16611 = 1;
{
{ VN_OWN Val v_4175 = ({
VN_OWN Val vn_t16612 = rt_retain(g_ctor_0);
rt_array_new(vn_t16612);
});
{ VN_OWN Val v_4176 = ({
VN_OWN Val vn_t16613 = rt_retain(v_4174);
VN_OWN Val vn_t16614 = rt_int((int64_t)1LL);
VN_OWN Val vn_t16615 = ({
VN_OWN Val vn_t16616 = rt_retain(v_4174);
rt_array_length(vn_t16616);
});
VN_OWN Val vn_t16617 = rt_retain(v_4175);
rt_call_top(fn_293_copyArrayRange, 4, (Val[]){vn_t16613, vn_t16614, vn_t16615, vn_t16617});
});
vn_result = rt_retain(v_4175);
goto vn_loop_done;

}

}

}

}
if (!vn_t16611) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_755_tyConcatArrays(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16618 = rt_retain(args[0]);
VN_OWN Val vn_t16619 = rt_retain(args[1]);
int vn_t16620 = 0;
if (!vn_t16620) {
VN_OWN Val v_4177 = rt_retain(vn_t16618);
VN_OWN Val v_4178 = rt_retain(vn_t16619);
vn_t16620 = 1;
{
{ VN_OWN Val v_4179 = ({
VN_OWN Val vn_t16621 = rt_retain(g_ctor_0);
rt_array_new(vn_t16621);
});
{ VN_OWN Val v_4180 = ({
VN_OWN Val vn_t16622 = rt_retain(v_4177);
VN_OWN Val vn_t16623 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16624 = ({
VN_OWN Val vn_t16625 = rt_retain(v_4177);
rt_array_length(vn_t16625);
});
VN_OWN Val vn_t16626 = rt_retain(v_4179);
rt_call_top(fn_756_tyPushAll, 4, (Val[]){vn_t16622, vn_t16623, vn_t16624, vn_t16626});
});
{ VN_OWN Val v_4181 = ({
VN_OWN Val vn_t16627 = rt_retain(v_4178);
VN_OWN Val vn_t16628 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16629 = ({
VN_OWN Val vn_t16630 = rt_retain(v_4178);
rt_array_length(vn_t16630);
});
VN_OWN Val vn_t16631 = rt_retain(v_4179);
rt_call_top(fn_756_tyPushAll, 4, (Val[]){vn_t16627, vn_t16628, vn_t16629, vn_t16631});
});
vn_result = rt_retain(v_4179);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t16620) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_756_tyPushAll(Val *env, Val *args) {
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
VN_OWN Val vn_t16632 = rt_retain(args[0]);
VN_OWN Val vn_t16633 = rt_retain(args[1]);
VN_OWN Val vn_t16634 = rt_retain(args[2]);
VN_OWN Val vn_t16635 = rt_retain(args[3]);
int vn_t16636 = 0;
if (!vn_t16636) {
VN_OWN Val v_4182 = rt_retain(vn_t16632);
VN_OWN Val v_4183 = rt_retain(vn_t16633);
VN_OWN Val v_4184 = rt_retain(vn_t16634);
VN_OWN Val v_4185 = rt_retain(vn_t16635);
vn_t16636 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16637 = rt_retain(v_4183);
VN_OWN Val vn_t16638 = rt_retain(v_4184);
rt_retain(vn_bool(rt_ge(vn_t16637, vn_t16638)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4186 = ({
VN_OWN Val vn_t16639 = rt_retain(v_4185);
VN_OWN Val vn_t16640 = ({
VN_OWN Val vn_t16641 = rt_retain(v_4182);
VN_OWN Val vn_t16642 = rt_retain(v_4183);
rt_array_get(vn_t16641, vn_t16642);
});
(rt_array_push(vn_t16639, vn_t16640), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4182);
Val vn_ta_1 = ({
VN_OWN Val vn_t16643 = rt_retain(v_4183);
VN_OWN Val vn_t16644 = rt_int((int64_t)1LL);
rt_add(vn_t16643, vn_t16644);
});
Val vn_ta_2 = rt_retain(v_4184);
Val vn_ta_3 = rt_retain(v_4185);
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
if (!vn_t16636) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_757_tyWildcardRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16645 = rt_retain(args[0]);
int vn_t16646 = 0;
if (!vn_t16646) {
VN_OWN Val v_4187 = rt_retain(vn_t16645);
vn_t16646 = 1;
{
{ VN_OWN Val v_4188 = ({
VN_OWN Val vn_t16647 = rt_retain(g_ctor_0);
rt_array_new(vn_t16647);
});
{ VN_OWN Val v_4189 = ({
VN_OWN Val vn_t16648 = rt_retain(v_4188);
VN_OWN Val vn_t16649 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16650 = rt_retain(v_4187);
rt_call_top(fn_758_fillTyWildPatArray, 3, (Val[]){vn_t16648, vn_t16649, vn_t16650});
});
vn_result = rt_retain(v_4188);
goto vn_loop_done;

}

}

}

}
if (!vn_t16646) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_758_fillTyWildPatArray(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16651 = rt_retain(args[0]);
VN_OWN Val vn_t16652 = rt_retain(args[1]);
VN_OWN Val vn_t16653 = rt_retain(args[2]);
int vn_t16654 = 0;
if (!vn_t16654) {
VN_OWN Val v_4190 = rt_retain(vn_t16651);
VN_OWN Val v_4191 = rt_retain(vn_t16652);
VN_OWN Val v_4192 = rt_retain(vn_t16653);
vn_t16654 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16655 = rt_retain(v_4191);
VN_OWN Val vn_t16656 = rt_retain(v_4192);
rt_retain(vn_bool(rt_ge(vn_t16655, vn_t16656)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4193 = ({
VN_OWN Val vn_t16657 = rt_retain(v_4190);
VN_OWN Val vn_t16658 = ({
VN_OWN Val vn_t16659 = rt_retain(g_ctor_0);
rt_call_top(fn_750_tyWildPat, 1, (Val[]){vn_t16659});
});
(rt_array_push(vn_t16657, vn_t16658), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4190);
Val vn_ta_1 = ({
VN_OWN Val vn_t16660 = rt_retain(v_4191);
VN_OWN Val vn_t16661 = rt_int((int64_t)1LL);
rt_add(vn_t16660, vn_t16661);
});
Val vn_ta_2 = rt_retain(v_4192);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t16654) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_759_tyMatrixExhaustive(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16662 = rt_retain(args[0]);
VN_OWN Val vn_t16663 = rt_retain(args[1]);
int vn_t16664 = 0;
if (!vn_t16664) {
VN_OWN Val v_4194 = rt_retain(vn_t16662);
VN_OWN Val v_4195 = rt_retain(vn_t16663);
vn_t16664 = 1;
{
{ VN_OWN Val v_4196 = ({
VN_OWN Val vn_t16665 = rt_retain(v_4195);
rt_array_length(vn_t16665);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16666 = rt_retain(v_4196);
VN_OWN Val vn_t16667 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t16666, vn_t16667)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16668 = ({
VN_OWN Val vn_t16670 = rt_retain(v_4194);
rt_array_length(vn_t16670);
});
VN_OWN Val vn_t16669 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t16668, vn_t16669)));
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
VN_OWN Val vn_t16671 = ({
VN_OWN Val vn_t16673 = rt_retain(v_4194);
rt_array_length(vn_t16673);
});
VN_OWN Val vn_t16672 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t16671, vn_t16672)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16674 = ({
VN_OWN Val vn_t16676 = rt_retain(v_4194);
rt_call_top(fn_760_tyColumnAllWild, 1, (Val[]){vn_t16676});
});
VN_OWN Val vn_t16675 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16674, vn_t16675)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16677 = rt_retain(v_4194);
VN_OWN Val vn_t16678 = rt_retain(v_4195);
vn_result = rt_tail_make(fn_762_tyExhaustDefault, 2, (Val[]){vn_t16677, vn_t16678});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4197 = ({
VN_OWN Val vn_t16679 = ({
VN_OWN Val vn_t16680 = rt_retain(v_4195);
VN_OWN Val vn_t16681 = rt_int((int64_t)0LL);
rt_array_get(vn_t16680, vn_t16681);
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t16679});
});
{ VN_OWN Val v_4198 = ({
VN_OWN Val vn_t16682 = rt_retain(v_4197);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t16682});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16683 = rt_retain(v_4198);
VN_OWN Val vn_t16684 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t16683, vn_t16684)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16685 = rt_retain(v_4194);
VN_OWN Val vn_t16686 = rt_retain(v_4195);
VN_OWN Val vn_t16687 = ({
VN_OWN Val vn_t16688 = rt_retain(v_4197);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t16688});
});
vn_result = rt_tail_make(fn_764_tyExhaustRecord, 3, (Val[]){vn_t16685, vn_t16686, vn_t16687});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16689 = rt_retain(v_4198);
VN_OWN Val vn_t16690 = rt_retain(g_ctor_66);
rt_retain(vn_bool(rt_eq(vn_t16689, vn_t16690)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16691 = rt_retain(v_4194);
VN_OWN Val vn_t16692 = rt_retain(v_4195);
VN_OWN Val vn_t16693 = ({
VN_OWN Val vn_t16694 = rt_retain(v_4197);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t16694});
});
vn_result = rt_tail_make(fn_769_tyExhaustTuple, 3, (Val[]){vn_t16691, vn_t16692, vn_t16693});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16695 = rt_retain(v_4198);
VN_OWN Val vn_t16696 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t16695, vn_t16696)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4199 = ({
VN_OWN Val vn_t16697 = ({
VN_OWN Val vn_t16698 = rt_retain(v_4197);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t16698});
});
VN_OWN Val vn_t16699 = rt_int((int64_t)1LL);
rt_array_get(vn_t16697, vn_t16699);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16700 = get_26_gTyCtors();
VN_OWN Val vn_t16701 = rt_retain(v_4199);
rt_retain(vn_bool(rt_map_has(vn_t16700, vn_t16701)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16702 = rt_retain(v_4194);
VN_OWN Val vn_t16703 = rt_retain(v_4195);
VN_OWN Val vn_t16704 = rt_retain(v_4197);
VN_OWN Val vn_t16705 = ({
VN_OWN Val vn_t16706 = get_26_gTyCtors();
VN_OWN Val vn_t16707 = rt_retain(v_4199);
VN_OWN Val vn_t16708 = rt_int((int64_t)0LL);
rt_map_get(vn_t16706, vn_t16707, vn_t16708);
});
VN_OWN Val vn_t16709 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16710 = ({
VN_OWN Val vn_t16711 = ({
VN_OWN Val vn_t16712 = get_26_gTyCtors();
VN_OWN Val vn_t16713 = rt_retain(v_4199);
VN_OWN Val vn_t16714 = rt_int((int64_t)0LL);
rt_map_get(vn_t16712, vn_t16713, vn_t16714);
});
rt_array_length(vn_t16711);
});
vn_result = rt_tail_make(fn_777_tyExhaustCtors, 6, (Val[]){vn_t16702, vn_t16703, vn_t16704, vn_t16705, vn_t16709, vn_t16710});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16715 = rt_retain(v_4194);
VN_OWN Val vn_t16716 = rt_retain(v_4195);
vn_result = rt_tail_make(fn_762_tyExhaustDefault, 2, (Val[]){vn_t16715, vn_t16716});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t16717 = rt_retain(v_4194);
VN_OWN Val vn_t16718 = rt_retain(v_4195);
vn_result = rt_tail_make(fn_762_tyExhaustDefault, 2, (Val[]){vn_t16717, vn_t16718});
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
if (!vn_t16664) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_760_tyColumnAllWild(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16719 = rt_retain(args[0]);
int vn_t16720 = 0;
if (!vn_t16720) {
VN_OWN Val v_4200 = rt_retain(vn_t16719);
vn_t16720 = 1;
{
{
VN_OWN Val vn_t16721 = rt_retain(v_4200);
VN_OWN Val vn_t16722 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16723 = ({
VN_OWN Val vn_t16724 = rt_retain(v_4200);
rt_array_length(vn_t16724);
});
vn_result = rt_tail_make(fn_761_tyColumnAllWildGo, 3, (Val[]){vn_t16721, vn_t16722, vn_t16723});
}
goto vn_loop_done;

}

}
if (!vn_t16720) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_761_tyColumnAllWildGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16725 = rt_retain(args[0]);
VN_OWN Val vn_t16726 = rt_retain(args[1]);
VN_OWN Val vn_t16727 = rt_retain(args[2]);
int vn_t16728 = 0;
if (!vn_t16728) {
VN_OWN Val v_4201 = rt_retain(vn_t16725);
VN_OWN Val v_4202 = rt_retain(vn_t16726);
VN_OWN Val v_4203 = rt_retain(vn_t16727);
vn_t16728 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16729 = rt_retain(v_4202);
VN_OWN Val vn_t16730 = rt_retain(v_4203);
rt_retain(vn_bool(rt_ge(vn_t16729, vn_t16730)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4204 = ({
VN_OWN Val vn_t16731 = rt_retain(v_4201);
VN_OWN Val vn_t16732 = rt_retain(v_4202);
rt_array_get(vn_t16731, vn_t16732);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16733 = ({
VN_OWN Val vn_t16734 = rt_retain(v_4204);
VN_OWN Val vn_t16735 = rt_int((int64_t)0LL);
rt_array_get(vn_t16734, vn_t16735);
});
rt_call_top(fn_752_tyPatIsWild, 1, (Val[]){vn_t16733});
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4201);
Val vn_ta_1 = ({
VN_OWN Val vn_t16736 = rt_retain(v_4202);
VN_OWN Val vn_t16737 = rt_int((int64_t)1LL);
rt_add(vn_t16736, vn_t16737);
});
Val vn_ta_2 = rt_retain(v_4203);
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

}
if (!vn_t16728) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_762_tyExhaustDefault(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16738 = rt_retain(args[0]);
VN_OWN Val vn_t16739 = rt_retain(args[1]);
int vn_t16740 = 0;
if (!vn_t16740) {
VN_OWN Val v_4205 = rt_retain(vn_t16738);
VN_OWN Val v_4206 = rt_retain(vn_t16739);
vn_t16740 = 1;
{
{ VN_OWN Val v_4207 = ({
VN_OWN Val vn_t16741 = rt_retain(v_4206);
rt_call_top(fn_753_tyTailTypes, 1, (Val[]){vn_t16741});
});
{ VN_OWN Val v_4208 = ({
VN_OWN Val vn_t16742 = rt_retain(g_ctor_0);
rt_array_new(vn_t16742);
});
{ VN_OWN Val v_4209 = ({
VN_OWN Val vn_t16743 = rt_retain(v_4205);
VN_OWN Val vn_t16744 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16745 = ({
VN_OWN Val vn_t16746 = rt_retain(v_4205);
rt_array_length(vn_t16746);
});
VN_OWN Val vn_t16747 = rt_retain(v_4208);
rt_call_top(fn_763_tyCollectDefaultRows, 4, (Val[]){vn_t16743, vn_t16744, vn_t16745, vn_t16747});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16748 = ({
VN_OWN Val vn_t16750 = rt_retain(v_4208);
rt_array_length(vn_t16750);
});
VN_OWN Val vn_t16749 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t16748, vn_t16749)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16751 = rt_retain(v_4208);
VN_OWN Val vn_t16752 = rt_retain(v_4207);
vn_result = rt_tail_make(fn_759_tyMatrixExhaustive, 2, (Val[]){vn_t16751, vn_t16752});
}
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t16740) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_763_tyCollectDefaultRows(Val *env, Val *args) {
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
VN_OWN Val vn_t16753 = rt_retain(args[0]);
VN_OWN Val vn_t16754 = rt_retain(args[1]);
VN_OWN Val vn_t16755 = rt_retain(args[2]);
VN_OWN Val vn_t16756 = rt_retain(args[3]);
int vn_t16757 = 0;
if (!vn_t16757) {
VN_OWN Val v_4210 = rt_retain(vn_t16753);
VN_OWN Val v_4211 = rt_retain(vn_t16754);
VN_OWN Val v_4212 = rt_retain(vn_t16755);
VN_OWN Val v_4213 = rt_retain(vn_t16756);
vn_t16757 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16758 = rt_retain(v_4211);
VN_OWN Val vn_t16759 = rt_retain(v_4212);
rt_retain(vn_bool(rt_ge(vn_t16758, vn_t16759)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4214 = ({
VN_OWN Val vn_t16760 = rt_retain(v_4210);
VN_OWN Val vn_t16761 = rt_retain(v_4211);
rt_array_get(vn_t16760, vn_t16761);
});
{ VN_OWN Val v_4215 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16762 = ({
VN_OWN Val vn_t16763 = rt_retain(v_4214);
VN_OWN Val vn_t16764 = rt_int((int64_t)0LL);
rt_array_get(vn_t16763, vn_t16764);
});
rt_call_top(fn_752_tyPatIsWild, 1, (Val[]){vn_t16762});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16765 = rt_retain(v_4213);
VN_OWN Val vn_t16766 = ({
VN_OWN Val vn_t16767 = rt_retain(v_4214);
rt_call_top(fn_754_tyTailRow, 1, (Val[]){vn_t16767});
});
(rt_array_push(vn_t16765, vn_t16766), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4210);
Val vn_ta_1 = ({
VN_OWN Val vn_t16768 = rt_retain(v_4211);
VN_OWN Val vn_t16769 = rt_int((int64_t)1LL);
rt_add(vn_t16768, vn_t16769);
});
Val vn_ta_2 = rt_retain(v_4212);
Val vn_ta_3 = rt_retain(v_4213);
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
if (!vn_t16757) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_764_tyExhaustRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16770 = rt_retain(args[0]);
VN_OWN Val vn_t16771 = rt_retain(args[1]);
VN_OWN Val vn_t16772 = rt_retain(args[2]);
int vn_t16773 = 0;
if (!vn_t16773) {
VN_OWN Val v_4216 = rt_retain(vn_t16770);
VN_OWN Val v_4217 = rt_retain(vn_t16771);
VN_OWN Val v_4218 = rt_retain(vn_t16772);
vn_t16773 = 1;
{
{ VN_OWN Val v_4219 = ({
VN_OWN Val vn_t16774 = rt_retain(v_4218);
VN_OWN Val vn_t16775 = rt_int((int64_t)1LL);
rt_array_get(vn_t16774, vn_t16775);
});
{ VN_OWN Val v_4220 = ({
VN_OWN Val vn_t16776 = rt_retain(v_4219);
rt_map_keys(vn_t16776);
});
{ VN_OWN Val v_4221 = ({
VN_OWN Val vn_t16777 = rt_retain(v_4220);
rt_array_length(vn_t16777);
});
{ VN_OWN Val v_4222 = ({
VN_OWN Val vn_t16778 = rt_retain(g_ctor_0);
rt_array_new(vn_t16778);
});
{ VN_OWN Val v_4223 = ({
VN_OWN Val vn_t16779 = rt_retain(v_4220);
VN_OWN Val vn_t16780 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16781 = rt_retain(v_4221);
VN_OWN Val vn_t16782 = rt_retain(v_4219);
VN_OWN Val vn_t16783 = rt_retain(v_4222);
rt_call_top(fn_765_tyRecordFieldTypes, 5, (Val[]){vn_t16779, vn_t16780, vn_t16781, vn_t16782, vn_t16783});
});
{ VN_OWN Val v_4224 = ({
VN_OWN Val vn_t16784 = rt_retain(v_4222);
VN_OWN Val vn_t16785 = ({
VN_OWN Val vn_t16786 = rt_retain(v_4217);
rt_call_top(fn_753_tyTailTypes, 1, (Val[]){vn_t16786});
});
rt_call_top(fn_755_tyConcatArrays, 2, (Val[]){vn_t16784, vn_t16785});
});
{ VN_OWN Val v_4225 = ({
VN_OWN Val vn_t16787 = rt_retain(g_ctor_0);
rt_array_new(vn_t16787);
});
{ VN_OWN Val v_4226 = ({
VN_OWN Val vn_t16788 = rt_retain(v_4216);
VN_OWN Val vn_t16789 = rt_retain(v_4220);
VN_OWN Val vn_t16790 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16791 = ({
VN_OWN Val vn_t16792 = rt_retain(v_4216);
rt_array_length(vn_t16792);
});
VN_OWN Val vn_t16793 = rt_retain(v_4225);
rt_call_top(fn_766_tySpecializeRecords, 5, (Val[]){vn_t16788, vn_t16789, vn_t16790, vn_t16791, vn_t16793});
});
{
VN_OWN Val vn_t16794 = rt_retain(v_4225);
VN_OWN Val vn_t16795 = rt_retain(v_4224);
vn_result = rt_tail_make(fn_759_tyMatrixExhaustive, 2, (Val[]){vn_t16794, vn_t16795});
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
if (!vn_t16773) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_765_tyRecordFieldTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t16796 = rt_retain(args[0]);
VN_OWN Val vn_t16797 = rt_retain(args[1]);
VN_OWN Val vn_t16798 = rt_retain(args[2]);
VN_OWN Val vn_t16799 = rt_retain(args[3]);
VN_OWN Val vn_t16800 = rt_retain(args[4]);
int vn_t16801 = 0;
if (!vn_t16801) {
VN_OWN Val v_4227 = rt_retain(vn_t16796);
VN_OWN Val v_4228 = rt_retain(vn_t16797);
VN_OWN Val v_4229 = rt_retain(vn_t16798);
VN_OWN Val v_4230 = rt_retain(vn_t16799);
VN_OWN Val v_4231 = rt_retain(vn_t16800);
vn_t16801 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16802 = rt_retain(v_4228);
VN_OWN Val vn_t16803 = rt_retain(v_4229);
rt_retain(vn_bool(rt_ge(vn_t16802, vn_t16803)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4232 = ({
VN_OWN Val vn_t16804 = rt_retain(v_4227);
VN_OWN Val vn_t16805 = rt_retain(v_4228);
rt_array_get(vn_t16804, vn_t16805);
});
{ VN_OWN Val v_4233 = ({
VN_OWN Val vn_t16806 = rt_retain(v_4231);
VN_OWN Val vn_t16807 = ({
VN_OWN Val vn_t16808 = rt_retain(v_4230);
VN_OWN Val vn_t16809 = rt_retain(v_4232);
VN_OWN Val vn_t16810 = rt_int((int64_t)0LL);
rt_map_get(vn_t16808, vn_t16809, vn_t16810);
});
(rt_array_push(vn_t16806, vn_t16807), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4227);
Val vn_ta_1 = ({
VN_OWN Val vn_t16811 = rt_retain(v_4228);
VN_OWN Val vn_t16812 = rt_int((int64_t)1LL);
rt_add(vn_t16811, vn_t16812);
});
Val vn_ta_2 = rt_retain(v_4229);
Val vn_ta_3 = rt_retain(v_4230);
Val vn_ta_4 = rt_retain(v_4231);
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
if (!vn_t16801) rt_match_fail();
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
Val fn_766_tySpecializeRecords(Val *env, Val *args) {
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
VN_OWN Val vn_t16813 = rt_retain(args[0]);
VN_OWN Val vn_t16814 = rt_retain(args[1]);
VN_OWN Val vn_t16815 = rt_retain(args[2]);
VN_OWN Val vn_t16816 = rt_retain(args[3]);
VN_OWN Val vn_t16817 = rt_retain(args[4]);
int vn_t16818 = 0;
if (!vn_t16818) {
VN_OWN Val v_4234 = rt_retain(vn_t16813);
VN_OWN Val v_4235 = rt_retain(vn_t16814);
VN_OWN Val v_4236 = rt_retain(vn_t16815);
VN_OWN Val v_4237 = rt_retain(vn_t16816);
VN_OWN Val v_4238 = rt_retain(vn_t16817);
vn_t16818 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16819 = rt_retain(v_4236);
VN_OWN Val vn_t16820 = rt_retain(v_4237);
rt_retain(vn_bool(rt_ge(vn_t16819, vn_t16820)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4239 = ({
VN_OWN Val vn_t16821 = rt_retain(v_4234);
VN_OWN Val vn_t16822 = rt_retain(v_4236);
rt_array_get(vn_t16821, vn_t16822);
});
{ VN_OWN Val v_4240 = ({
VN_OWN Val vn_t16823 = ({
VN_OWN Val vn_t16824 = rt_retain(v_4239);
VN_OWN Val vn_t16825 = rt_int((int64_t)0LL);
rt_array_get(vn_t16824, vn_t16825);
});
rt_call_top(fn_751_tyUnwrapAs, 1, (Val[]){vn_t16823});
});
{ VN_OWN Val v_4241 = ({
VN_OWN Val vn_t16826 = rt_retain(v_4235);
rt_array_length(vn_t16826);
});
{ VN_OWN Val v_4242 = ({
VN_OWN Val vn_t16827 = rt_retain(g_ctor_0);
rt_array_new(vn_t16827);
});
{ VN_OWN Val v_4243 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16828 = rt_retain(v_4240);
rt_call_top(fn_752_tyPatIsWild, 1, (Val[]){vn_t16828});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16829 = rt_retain(v_4242);
VN_OWN Val vn_t16830 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16831 = rt_retain(v_4241);
rt_call_top(fn_758_fillTyWildPatArray, 3, (Val[]){vn_t16829, vn_t16830, vn_t16831});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16832 = ({
VN_OWN Val vn_t16834 = rt_retain(v_4240);
rt_retain(rt_rec_get(vn_t16834, 7));
});
VN_OWN Val vn_t16833 = rt_retain(g_ctor_85);
rt_retain(vn_bool(rt_eq(vn_t16832, vn_t16833)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16835 = rt_retain(v_4235);
VN_OWN Val vn_t16836 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16837 = rt_retain(v_4241);
VN_OWN Val vn_t16838 = ({
VN_OWN Val vn_t16839 = rt_retain(v_4240);
rt_retain(rt_rec_get(vn_t16839, 13));
});
VN_OWN Val vn_t16840 = rt_retain(v_4242);
rt_call_top(fn_767_tyRecordSubPats, 5, (Val[]){vn_t16835, vn_t16836, vn_t16837, vn_t16838, vn_t16840});
})) : (({
VN_OWN Val vn_t16841 = rt_str_new("internal: record pattern expected during exhaustiveness", 55);
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t16841});
}));
}));
});
{ VN_OWN Val v_4244 = ({
VN_OWN Val vn_t16842 = rt_retain(v_4242);
VN_OWN Val vn_t16843 = ({
VN_OWN Val vn_t16844 = rt_retain(v_4239);
rt_call_top(fn_754_tyTailRow, 1, (Val[]){vn_t16844});
});
rt_call_top(fn_755_tyConcatArrays, 2, (Val[]){vn_t16842, vn_t16843});
});
{ VN_OWN Val v_4245 = ({
VN_OWN Val vn_t16845 = rt_retain(v_4238);
VN_OWN Val vn_t16846 = rt_retain(v_4244);
(rt_array_push(vn_t16845, vn_t16846), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4234);
Val vn_ta_1 = rt_retain(v_4235);
Val vn_ta_2 = ({
VN_OWN Val vn_t16847 = rt_retain(v_4236);
VN_OWN Val vn_t16848 = rt_int((int64_t)1LL);
rt_add(vn_t16847, vn_t16848);
});
Val vn_ta_3 = rt_retain(v_4237);
Val vn_ta_4 = rt_retain(v_4238);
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
if (!vn_t16818) rt_match_fail();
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
Val fn_767_tyRecordSubPats(Val *env, Val *args) {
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
VN_OWN Val vn_t16849 = rt_retain(args[0]);
VN_OWN Val vn_t16850 = rt_retain(args[1]);
VN_OWN Val vn_t16851 = rt_retain(args[2]);
VN_OWN Val vn_t16852 = rt_retain(args[3]);
VN_OWN Val vn_t16853 = rt_retain(args[4]);
int vn_t16854 = 0;
if (!vn_t16854) {
VN_OWN Val v_4246 = rt_retain(vn_t16849);
VN_OWN Val v_4247 = rt_retain(vn_t16850);
VN_OWN Val v_4248 = rt_retain(vn_t16851);
VN_OWN Val v_4249 = rt_retain(vn_t16852);
VN_OWN Val v_4250 = rt_retain(vn_t16853);
vn_t16854 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16855 = rt_retain(v_4247);
VN_OWN Val vn_t16856 = rt_retain(v_4248);
rt_retain(vn_bool(rt_ge(vn_t16855, vn_t16856)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4251 = ({
VN_OWN Val vn_t16857 = rt_retain(v_4246);
VN_OWN Val vn_t16858 = rt_retain(v_4247);
rt_array_get(vn_t16857, vn_t16858);
});
{ VN_OWN Val v_4252 = ({
VN_OWN Val vn_t16859 = rt_retain(v_4250);
VN_OWN Val vn_t16860 = ({
VN_OWN Val vn_t16861 = rt_retain(v_4249);
VN_OWN Val vn_t16862 = rt_retain(v_4251);
VN_OWN Val vn_t16863 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16864 = ({
VN_OWN Val vn_t16865 = rt_retain(v_4249);
rt_array_length(vn_t16865);
});
rt_call_top(fn_768_tyRecordFieldPat, 4, (Val[]){vn_t16861, vn_t16862, vn_t16863, vn_t16864});
});
(rt_array_push(vn_t16859, vn_t16860), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4246);
Val vn_ta_1 = ({
VN_OWN Val vn_t16866 = rt_retain(v_4247);
VN_OWN Val vn_t16867 = rt_int((int64_t)1LL);
rt_add(vn_t16866, vn_t16867);
});
Val vn_ta_2 = rt_retain(v_4248);
Val vn_ta_3 = rt_retain(v_4249);
Val vn_ta_4 = rt_retain(v_4250);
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
if (!vn_t16854) rt_match_fail();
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
Val fn_768_tyRecordFieldPat(Val *env, Val *args) {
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
VN_OWN Val vn_t16868 = rt_retain(args[0]);
VN_OWN Val vn_t16869 = rt_retain(args[1]);
VN_OWN Val vn_t16870 = rt_retain(args[2]);
VN_OWN Val vn_t16871 = rt_retain(args[3]);
int vn_t16872 = 0;
if (!vn_t16872) {
VN_OWN Val v_4253 = rt_retain(vn_t16868);
VN_OWN Val v_4254 = rt_retain(vn_t16869);
VN_OWN Val v_4255 = rt_retain(vn_t16870);
VN_OWN Val v_4256 = rt_retain(vn_t16871);
vn_t16872 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16873 = rt_retain(v_4255);
VN_OWN Val vn_t16874 = rt_retain(v_4256);
rt_retain(vn_bool(rt_ge(vn_t16873, vn_t16874)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16875 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_750_tyWildPat, 1, (Val[]){vn_t16875});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4257 = ({
VN_OWN Val vn_t16876 = rt_retain(v_4253);
VN_OWN Val vn_t16877 = rt_retain(v_4255);
rt_array_get(vn_t16876, vn_t16877);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16878 = ({
VN_OWN Val vn_t16880 = rt_retain(v_4257);
rt_retain(rt_rec_get(vn_t16880, 15));
});
VN_OWN Val vn_t16879 = rt_retain(v_4254);
rt_retain(vn_bool(rt_eq(vn_t16878, vn_t16879)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16881 = rt_retain(v_4257);
rt_retain(rt_rec_get(vn_t16881, 11));
});
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4253);
Val vn_ta_1 = rt_retain(v_4254);
Val vn_ta_2 = ({
VN_OWN Val vn_t16882 = rt_retain(v_4255);
VN_OWN Val vn_t16883 = rt_int((int64_t)1LL);
rt_add(vn_t16882, vn_t16883);
});
Val vn_ta_3 = rt_retain(v_4256);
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
if (!vn_t16872) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_769_tyExhaustTuple(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16884 = rt_retain(args[0]);
VN_OWN Val vn_t16885 = rt_retain(args[1]);
VN_OWN Val vn_t16886 = rt_retain(args[2]);
int vn_t16887 = 0;
if (!vn_t16887) {
VN_OWN Val v_4258 = rt_retain(vn_t16884);
VN_OWN Val v_4259 = rt_retain(vn_t16885);
VN_OWN Val v_4260 = rt_retain(vn_t16886);
vn_t16887 = 1;
{
{ VN_OWN Val v_4261 = ({
VN_OWN Val vn_t16888 = rt_retain(v_4260);
VN_OWN Val vn_t16889 = rt_int((int64_t)1LL);
rt_array_get(vn_t16888, vn_t16889);
});
{ VN_OWN Val v_4262 = ({
VN_OWN Val vn_t16890 = rt_retain(v_4261);
rt_array_length(vn_t16890);
});
{ VN_OWN Val v_4263 = ({
VN_OWN Val vn_t16891 = rt_retain(v_4261);
VN_OWN Val vn_t16892 = ({
VN_OWN Val vn_t16893 = rt_retain(v_4259);
rt_call_top(fn_753_tyTailTypes, 1, (Val[]){vn_t16893});
});
rt_call_top(fn_755_tyConcatArrays, 2, (Val[]){vn_t16891, vn_t16892});
});
{ VN_OWN Val v_4264 = ({
VN_OWN Val vn_t16894 = rt_retain(g_ctor_0);
rt_array_new(vn_t16894);
});
{ VN_OWN Val v_4265 = ({
VN_OWN Val vn_t16895 = rt_retain(v_4258);
VN_OWN Val vn_t16896 = rt_retain(v_4262);
VN_OWN Val vn_t16897 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16898 = ({
VN_OWN Val vn_t16899 = rt_retain(v_4258);
rt_array_length(vn_t16899);
});
VN_OWN Val vn_t16900 = rt_retain(v_4264);
rt_call_top(fn_770_tySpecializeTuples, 5, (Val[]){vn_t16895, vn_t16896, vn_t16897, vn_t16898, vn_t16900});
});
{
VN_OWN Val vn_t16901 = rt_retain(v_4264);
VN_OWN Val vn_t16902 = rt_retain(v_4263);
vn_result = rt_tail_make(fn_759_tyMatrixExhaustive, 2, (Val[]){vn_t16901, vn_t16902});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t16887) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_770_tySpecializeTuples(Val *env, Val *args) {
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
VN_OWN Val vn_t16903 = rt_retain(args[0]);
VN_OWN Val vn_t16904 = rt_retain(args[1]);
VN_OWN Val vn_t16905 = rt_retain(args[2]);
VN_OWN Val vn_t16906 = rt_retain(args[3]);
VN_OWN Val vn_t16907 = rt_retain(args[4]);
int vn_t16908 = 0;
if (!vn_t16908) {
VN_OWN Val v_4266 = rt_retain(vn_t16903);
VN_OWN Val v_4267 = rt_retain(vn_t16904);
VN_OWN Val v_4268 = rt_retain(vn_t16905);
VN_OWN Val v_4269 = rt_retain(vn_t16906);
VN_OWN Val v_4270 = rt_retain(vn_t16907);
vn_t16908 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16909 = rt_retain(v_4268);
VN_OWN Val vn_t16910 = rt_retain(v_4269);
rt_retain(vn_bool(rt_ge(vn_t16909, vn_t16910)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4271 = ({
VN_OWN Val vn_t16911 = rt_retain(v_4266);
VN_OWN Val vn_t16912 = rt_retain(v_4268);
rt_array_get(vn_t16911, vn_t16912);
});
{ VN_OWN Val v_4272 = ({
VN_OWN Val vn_t16913 = ({
VN_OWN Val vn_t16914 = rt_retain(v_4271);
VN_OWN Val vn_t16915 = rt_int((int64_t)0LL);
rt_array_get(vn_t16914, vn_t16915);
});
rt_call_top(fn_751_tyUnwrapAs, 1, (Val[]){vn_t16913});
});
{ VN_OWN Val v_4273 = ({
VN_OWN Val vn_t16916 = rt_retain(g_ctor_0);
rt_array_new(vn_t16916);
});
{ VN_OWN Val v_4274 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16917 = rt_retain(v_4272);
rt_call_top(fn_752_tyPatIsWild, 1, (Val[]){vn_t16917});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16918 = rt_retain(v_4273);
VN_OWN Val vn_t16919 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16920 = rt_retain(v_4267);
rt_call_top(fn_758_fillTyWildPatArray, 3, (Val[]){vn_t16918, vn_t16919, vn_t16920});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16921 = ({
VN_OWN Val vn_t16923 = rt_retain(v_4272);
rt_retain(rt_rec_get(vn_t16923, 7));
});
VN_OWN Val vn_t16922 = rt_retain(g_ctor_82);
rt_retain(vn_bool(rt_eq(vn_t16921, vn_t16922)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16924 = ({
VN_OWN Val vn_t16926 = ({
VN_OWN Val vn_t16927 = rt_retain(v_4272);
rt_retain(rt_rec_get(vn_t16927, 17));
});
rt_array_length(vn_t16926);
});
VN_OWN Val vn_t16925 = rt_retain(v_4267);
rt_retain(vn_bool(rt_ne(vn_t16924, vn_t16925)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16928 = rt_str_new("internal: tuple pattern arity mismatch during exhaustiveness", 60);
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t16928});
})) : (({
VN_OWN Val vn_t16929 = ({
VN_OWN Val vn_t16930 = rt_retain(v_4272);
rt_retain(rt_rec_get(vn_t16930, 17));
});
VN_OWN Val vn_t16931 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16932 = rt_retain(v_4267);
VN_OWN Val vn_t16933 = rt_retain(v_4273);
rt_call_top(fn_756_tyPushAll, 4, (Val[]){vn_t16929, vn_t16931, vn_t16932, vn_t16933});
}));
})) : (({
VN_OWN Val vn_t16934 = rt_str_new("internal: tuple pattern expected during exhaustiveness", 54);
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t16934});
}));
}));
});
{ VN_OWN Val v_4275 = ({
VN_OWN Val vn_t16935 = rt_retain(v_4273);
VN_OWN Val vn_t16936 = ({
VN_OWN Val vn_t16937 = rt_retain(v_4271);
rt_call_top(fn_754_tyTailRow, 1, (Val[]){vn_t16937});
});
rt_call_top(fn_755_tyConcatArrays, 2, (Val[]){vn_t16935, vn_t16936});
});
{ VN_OWN Val v_4276 = ({
VN_OWN Val vn_t16938 = rt_retain(v_4270);
VN_OWN Val vn_t16939 = rt_retain(v_4275);
(rt_array_push(vn_t16938, vn_t16939), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4266);
Val vn_ta_1 = rt_retain(v_4267);
Val vn_ta_2 = ({
VN_OWN Val vn_t16940 = rt_retain(v_4268);
VN_OWN Val vn_t16941 = rt_int((int64_t)1LL);
rt_add(vn_t16940, vn_t16941);
});
Val vn_ta_3 = rt_retain(v_4269);
Val vn_ta_4 = rt_retain(v_4270);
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
if (!vn_t16908) rt_match_fail();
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
Val fn_771_tySplitArrows(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16942 = rt_retain(args[0]);
int vn_t16943 = 0;
if (!vn_t16943) {
VN_OWN Val v_4277 = rt_retain(vn_t16942);
vn_t16943 = 1;
{
{ VN_OWN Val v_4278 = ({
VN_OWN Val vn_t16944 = rt_retain(g_ctor_0);
rt_array_new(vn_t16944);
});
{ VN_OWN Val v_4279 = ({
VN_OWN Val vn_t16945 = rt_retain(v_4277);
VN_OWN Val vn_t16946 = rt_retain(v_4278);
rt_call_top(fn_772_tySplitArrowsGo, 2, (Val[]){vn_t16945, vn_t16946});
});
vn_result = ({
VN_OWN Val vn_t16947 = rt_retain(v_4278);
VN_OWN Val vn_t16948 = rt_retain(v_4279);
rt_alloc_rec(2, (const uint32_t[]){12, 47}, (const Val[]){vn_t16947, vn_t16948});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t16943) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_772_tySplitArrowsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16949 = rt_retain(args[0]);
VN_OWN Val vn_t16950 = rt_retain(args[1]);
int vn_t16951 = 0;
if (!vn_t16951) {
VN_OWN Val v_4280 = rt_retain(vn_t16949);
VN_OWN Val v_4281 = rt_retain(vn_t16950);
vn_t16951 = 1;
{
{ VN_OWN Val v_4282 = ({
VN_OWN Val vn_t16952 = rt_retain(v_4280);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t16952});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16953 = ({
VN_OWN Val vn_t16955 = rt_retain(v_4282);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t16955});
});
VN_OWN Val vn_t16954 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t16953, vn_t16954)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4283 = ({
VN_OWN Val vn_t16956 = rt_retain(v_4282);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t16956});
});
{ VN_OWN Val v_4284 = ({
VN_OWN Val vn_t16957 = rt_retain(v_4281);
VN_OWN Val vn_t16958 = ({
VN_OWN Val vn_t16959 = rt_retain(v_4283);
VN_OWN Val vn_t16960 = rt_int((int64_t)1LL);
rt_array_get(vn_t16959, vn_t16960);
});
(rt_array_push(vn_t16957, vn_t16958), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t16961 = rt_retain(v_4283);
VN_OWN Val vn_t16962 = rt_int((int64_t)2LL);
rt_array_get(vn_t16961, vn_t16962);
});
Val vn_ta_1 = rt_retain(v_4281);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
vn_result = rt_retain(v_4282);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t16951) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_773_tyCompatible(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16963 = rt_retain(args[0]);
VN_OWN Val vn_t16964 = rt_retain(args[1]);
int vn_t16965 = 0;
if (!vn_t16965) {
VN_OWN Val v_4285 = rt_retain(vn_t16963);
VN_OWN Val v_4286 = rt_retain(vn_t16964);
vn_t16965 = 1;
{
{ VN_OWN Val v_4287 = ({
VN_OWN Val vn_t16966 = rt_retain(v_4285);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t16966});
});
{ VN_OWN Val v_4288 = ({
VN_OWN Val vn_t16967 = rt_retain(v_4286);
rt_call_top(fn_585_tyNormalize, 1, (Val[]){vn_t16967});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16968 = rt_retain(v_4287);
VN_OWN Val vn_t16969 = rt_retain(v_4288);
rt_retain(vn_bool(rt_eq(vn_t16968, vn_t16969)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4289 = ({
VN_OWN Val vn_t16970 = rt_retain(v_4287);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t16970});
});
{ VN_OWN Val v_4290 = ({
VN_OWN Val vn_t16971 = rt_retain(v_4288);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t16971});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16972 = rt_retain(v_4289);
VN_OWN Val vn_t16973 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t16972, vn_t16973)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16974 = rt_retain(v_4290);
VN_OWN Val vn_t16975 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t16974, vn_t16975)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16976 = rt_retain(v_4289);
VN_OWN Val vn_t16977 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t16976, vn_t16977)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16978 = rt_retain(v_4290);
VN_OWN Val vn_t16979 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t16978, vn_t16979)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16980 = ({
VN_OWN Val vn_t16982 = rt_retain(v_4287);
VN_OWN Val vn_t16983 = rt_retain(v_4288);
rt_call_top(fn_586_isIntNatTyCon, 2, (Val[]){vn_t16982, vn_t16983});
});
VN_OWN Val vn_t16981 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16980, vn_t16981)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16984 = rt_retain(v_4289);
VN_OWN Val vn_t16985 = rt_retain(g_ctor_69);
rt_retain(vn_bool(rt_eq(vn_t16984, vn_t16985)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16986 = rt_retain(v_4290);
VN_OWN Val vn_t16987 = rt_retain(g_ctor_69);
rt_retain(vn_bool(rt_eq(vn_t16986, vn_t16987)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16988 = rt_retain(v_4289);
VN_OWN Val vn_t16989 = rt_retain(v_4290);
rt_retain(vn_bool(rt_ne(vn_t16988, vn_t16989)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16990 = rt_retain(v_4289);
VN_OWN Val vn_t16991 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t16990, vn_t16991)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16992 = rt_retain(v_4289);
VN_OWN Val vn_t16993 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t16992, vn_t16993)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4291 = ({
VN_OWN Val vn_t16994 = rt_retain(v_4287);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t16994});
});
{ VN_OWN Val v_4292 = ({
VN_OWN Val vn_t16995 = rt_retain(v_4288);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t16995});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16996 = ({
VN_OWN Val vn_t16998 = rt_retain(v_4291);
VN_OWN Val vn_t16999 = rt_int((int64_t)1LL);
rt_array_get(vn_t16998, vn_t16999);
});
VN_OWN Val vn_t16997 = ({
VN_OWN Val vn_t17000 = rt_retain(v_4292);
VN_OWN Val vn_t17001 = rt_int((int64_t)1LL);
rt_array_get(vn_t17000, vn_t17001);
});
rt_retain(vn_bool(rt_ne(vn_t16996, vn_t16997)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17002 = ({
VN_OWN Val vn_t17003 = rt_retain(v_4291);
VN_OWN Val vn_t17004 = rt_int((int64_t)2LL);
rt_array_get(vn_t17003, vn_t17004);
});
VN_OWN Val vn_t17005 = ({
VN_OWN Val vn_t17006 = rt_retain(v_4292);
VN_OWN Val vn_t17007 = rt_int((int64_t)2LL);
rt_array_get(vn_t17006, vn_t17007);
});
VN_OWN Val vn_t17008 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17009 = ({
VN_OWN Val vn_t17010 = ({
VN_OWN Val vn_t17011 = rt_retain(v_4291);
VN_OWN Val vn_t17012 = rt_int((int64_t)2LL);
rt_array_get(vn_t17011, vn_t17012);
});
rt_array_length(vn_t17010);
});
vn_result = rt_tail_make(fn_774_tyCompatibleLists, 4, (Val[]){vn_t17002, vn_t17005, vn_t17008, vn_t17009});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17013 = rt_retain(v_4289);
VN_OWN Val vn_t17014 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t17013, vn_t17014)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17015 = rt_retain(v_4290);
VN_OWN Val vn_t17016 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t17015, vn_t17016)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4293 = ({
VN_OWN Val vn_t17017 = rt_retain(v_4287);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t17017});
});
{ VN_OWN Val v_4294 = ({
VN_OWN Val vn_t17018 = rt_retain(v_4288);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t17018});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17019 = ({
VN_OWN Val vn_t17021 = ({
VN_OWN Val vn_t17022 = rt_retain(v_4293);
VN_OWN Val vn_t17023 = rt_int((int64_t)1LL);
rt_array_get(vn_t17022, vn_t17023);
});
VN_OWN Val vn_t17024 = ({
VN_OWN Val vn_t17025 = rt_retain(v_4294);
VN_OWN Val vn_t17026 = rt_int((int64_t)1LL);
rt_array_get(vn_t17025, vn_t17026);
});
rt_call_top(fn_773_tyCompatible, 2, (Val[]){vn_t17021, vn_t17024});
});
VN_OWN Val vn_t17020 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17019, vn_t17020)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t17027 = rt_retain(v_4293);
VN_OWN Val vn_t17028 = rt_int((int64_t)2LL);
rt_array_get(vn_t17027, vn_t17028);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t17029 = rt_retain(v_4294);
VN_OWN Val vn_t17030 = rt_int((int64_t)2LL);
rt_array_get(vn_t17029, vn_t17030);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17031 = rt_retain(v_4289);
VN_OWN Val vn_t17032 = rt_retain(g_ctor_66);
rt_retain(vn_bool(rt_eq(vn_t17031, vn_t17032)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4295 = ({
VN_OWN Val vn_t17033 = ({
VN_OWN Val vn_t17034 = rt_retain(v_4287);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t17034});
});
VN_OWN Val vn_t17035 = rt_int((int64_t)1LL);
rt_array_get(vn_t17033, vn_t17035);
});
{ VN_OWN Val v_4296 = ({
VN_OWN Val vn_t17036 = ({
VN_OWN Val vn_t17037 = rt_retain(v_4288);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t17037});
});
VN_OWN Val vn_t17038 = rt_int((int64_t)1LL);
rt_array_get(vn_t17036, vn_t17038);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17039 = ({
VN_OWN Val vn_t17041 = rt_retain(v_4295);
rt_array_length(vn_t17041);
});
VN_OWN Val vn_t17040 = ({
VN_OWN Val vn_t17042 = rt_retain(v_4296);
rt_array_length(vn_t17042);
});
rt_retain(vn_bool(rt_ne(vn_t17039, vn_t17040)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17043 = rt_retain(v_4295);
VN_OWN Val vn_t17044 = rt_retain(v_4296);
VN_OWN Val vn_t17045 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17046 = ({
VN_OWN Val vn_t17047 = rt_retain(v_4295);
rt_array_length(vn_t17047);
});
vn_result = rt_tail_make(fn_774_tyCompatibleLists, 4, (Val[]){vn_t17043, vn_t17044, vn_t17045, vn_t17046});
}
goto vn_loop_done;

}
}

}

}

} else {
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

}

}

}

}
if (!vn_t16965) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_774_tyCompatibleLists(Val *env, Val *args) {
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
VN_OWN Val vn_t17048 = rt_retain(args[0]);
VN_OWN Val vn_t17049 = rt_retain(args[1]);
VN_OWN Val vn_t17050 = rt_retain(args[2]);
VN_OWN Val vn_t17051 = rt_retain(args[3]);
int vn_t17052 = 0;
if (!vn_t17052) {
VN_OWN Val v_4297 = rt_retain(vn_t17048);
VN_OWN Val v_4298 = rt_retain(vn_t17049);
VN_OWN Val v_4299 = rt_retain(vn_t17050);
VN_OWN Val v_4300 = rt_retain(vn_t17051);
vn_t17052 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17053 = rt_retain(v_4299);
VN_OWN Val vn_t17054 = rt_retain(v_4300);
rt_retain(vn_bool(rt_ge(vn_t17053, vn_t17054)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17055 = ({
VN_OWN Val vn_t17057 = rt_retain(v_4297);
rt_array_length(vn_t17057);
});
VN_OWN Val vn_t17056 = ({
VN_OWN Val vn_t17058 = rt_retain(v_4298);
rt_array_length(vn_t17058);
});
rt_retain(vn_bool(rt_ne(vn_t17055, vn_t17056)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17059 = ({
VN_OWN Val vn_t17061 = ({
VN_OWN Val vn_t17062 = rt_retain(v_4297);
VN_OWN Val vn_t17063 = rt_retain(v_4299);
rt_array_get(vn_t17062, vn_t17063);
});
VN_OWN Val vn_t17064 = ({
VN_OWN Val vn_t17065 = rt_retain(v_4298);
VN_OWN Val vn_t17066 = rt_retain(v_4299);
rt_array_get(vn_t17065, vn_t17066);
});
rt_call_top(fn_773_tyCompatible, 2, (Val[]){vn_t17061, vn_t17064});
});
VN_OWN Val vn_t17060 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17059, vn_t17060)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4297);
Val vn_ta_1 = rt_retain(v_4298);
Val vn_ta_2 = ({
VN_OWN Val vn_t17067 = rt_retain(v_4299);
VN_OWN Val vn_t17068 = rt_int((int64_t)1LL);
rt_add(vn_t17067, vn_t17068);
});
Val vn_ta_3 = rt_retain(v_4300);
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
}

}
}

}

}
if (!vn_t17052) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_775_tyCloneFreshTypes(Val *env, Val *args) {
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
VN_OWN Val v_4301 = rt_retain(vn_t17069);
vn_t17070 = 1;
{
{ VN_OWN Val v_4302 = ({
VN_OWN Val vn_t17071 = rt_retain(g_ctor_0);
rt_array_new(vn_t17071);
});
{ VN_OWN Val v_4303 = ({
VN_OWN Val vn_t17072 = rt_retain(g_ctor_0);
rt_map_new(vn_t17072);
});
{ VN_OWN Val v_4304 = ({
VN_OWN Val vn_t17073 = rt_retain(v_4301);
VN_OWN Val vn_t17074 = rt_retain(v_4302);
VN_OWN Val vn_t17075 = rt_retain(v_4303);
VN_OWN Val vn_t17076 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17077 = ({
VN_OWN Val vn_t17078 = rt_retain(v_4301);
rt_array_length(vn_t17078);
});
rt_call_top(fn_602_tyFreeVarsList, 5, (Val[]){vn_t17073, vn_t17074, vn_t17075, vn_t17076, vn_t17077});
});
{ VN_OWN Val v_4305 = ({
VN_OWN Val vn_t17079 = rt_retain(g_ctor_0);
rt_map_new(vn_t17079);
});
{ VN_OWN Val v_4306 = ({
VN_OWN Val vn_t17080 = rt_retain(v_4302);
VN_OWN Val vn_t17081 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17082 = ({
VN_OWN Val vn_t17083 = rt_retain(v_4302);
rt_array_length(vn_t17083);
});
VN_OWN Val vn_t17084 = rt_retain(v_4305);
rt_call_top(fn_615_tyCloneFreshVars, 4, (Val[]){vn_t17080, vn_t17081, vn_t17082, vn_t17084});
});
{ VN_OWN Val v_4307 = ({
VN_OWN Val vn_t17085 = rt_retain(g_ctor_0);
rt_array_new(vn_t17085);
});
{ VN_OWN Val v_4308 = ({
VN_OWN Val vn_t17086 = rt_retain(v_4301);
VN_OWN Val vn_t17087 = rt_retain(v_4307);
VN_OWN Val vn_t17088 = rt_retain(v_4305);
VN_OWN Val vn_t17089 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17090 = ({
VN_OWN Val vn_t17091 = rt_retain(v_4301);
rt_array_length(vn_t17091);
});
rt_call_top(fn_776_tyCloneSubstList, 5, (Val[]){vn_t17086, vn_t17087, vn_t17088, vn_t17089, vn_t17090});
});
vn_result = rt_retain(v_4307);
goto vn_loop_done;

}

}

}

}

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
Val fn_776_tyCloneSubstList(Val *env, Val *args) {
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
VN_OWN Val vn_t17092 = rt_retain(args[0]);
VN_OWN Val vn_t17093 = rt_retain(args[1]);
VN_OWN Val vn_t17094 = rt_retain(args[2]);
VN_OWN Val vn_t17095 = rt_retain(args[3]);
VN_OWN Val vn_t17096 = rt_retain(args[4]);
int vn_t17097 = 0;
if (!vn_t17097) {
VN_OWN Val v_4309 = rt_retain(vn_t17092);
VN_OWN Val v_4310 = rt_retain(vn_t17093);
VN_OWN Val v_4311 = rt_retain(vn_t17094);
VN_OWN Val v_4312 = rt_retain(vn_t17095);
VN_OWN Val v_4313 = rt_retain(vn_t17096);
vn_t17097 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17098 = rt_retain(v_4312);
VN_OWN Val vn_t17099 = rt_retain(v_4313);
rt_retain(vn_bool(rt_ge(vn_t17098, vn_t17099)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4314 = ({
VN_OWN Val vn_t17100 = rt_retain(v_4310);
VN_OWN Val vn_t17101 = ({
VN_OWN Val vn_t17102 = ({
VN_OWN Val vn_t17103 = rt_retain(v_4309);
VN_OWN Val vn_t17104 = rt_retain(v_4312);
rt_array_get(vn_t17103, vn_t17104);
});
VN_OWN Val vn_t17105 = rt_retain(v_4311);
rt_call_top(fn_610_tyCloneSubst, 2, (Val[]){vn_t17102, vn_t17105});
});
(rt_array_push(vn_t17100, vn_t17101), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4309);
Val vn_ta_1 = rt_retain(v_4310);
Val vn_ta_2 = rt_retain(v_4311);
Val vn_ta_3 = ({
VN_OWN Val vn_t17106 = rt_retain(v_4312);
VN_OWN Val vn_t17107 = rt_int((int64_t)1LL);
rt_add(vn_t17106, vn_t17107);
});
Val vn_ta_4 = rt_retain(v_4313);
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
if (!vn_t17097) rt_match_fail();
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
Val fn_777_tyExhaustCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t17108 = rt_retain(args[0]);
VN_OWN Val vn_t17109 = rt_retain(args[1]);
VN_OWN Val vn_t17110 = rt_retain(args[2]);
VN_OWN Val vn_t17111 = rt_retain(args[3]);
VN_OWN Val vn_t17112 = rt_retain(args[4]);
VN_OWN Val vn_t17113 = rt_retain(args[5]);
int vn_t17114 = 0;
if (!vn_t17114) {
VN_OWN Val v_4315 = rt_retain(vn_t17108);
VN_OWN Val v_4316 = rt_retain(vn_t17109);
VN_OWN Val v_4317 = rt_retain(vn_t17110);
VN_OWN Val v_4318 = rt_retain(vn_t17111);
VN_OWN Val v_4319 = rt_retain(vn_t17112);
VN_OWN Val v_4320 = rt_retain(vn_t17113);
vn_t17114 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17115 = rt_retain(v_4319);
VN_OWN Val vn_t17116 = rt_retain(v_4320);
rt_retain(vn_bool(rt_ge(vn_t17115, vn_t17116)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4321 = ({
VN_OWN Val vn_t17117 = rt_retain(v_4318);
VN_OWN Val vn_t17118 = rt_retain(v_4319);
rt_array_get(vn_t17117, vn_t17118);
});
{ VN_OWN Val v_4322 = ({
VN_OWN Val vn_t17119 = ({
VN_OWN Val vn_t17120 = ({
VN_OWN Val vn_t17121 = rt_retain(v_4321);
rt_retain(rt_rec_get(vn_t17121, 187));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t17120});
});
VN_OWN Val vn_t17122 = rt_int((int64_t)0LL);
rt_call_top(fn_619_tyInstantiate, 2, (Val[]){vn_t17119, vn_t17122});
});
{ VN_OWN Val v_4323 = ({
VN_OWN Val vn_t17123 = rt_retain(v_4322);
rt_call_top(fn_771_tySplitArrows, 1, (Val[]){vn_t17123});
});
{ VN_OWN Val v_4324 = ({
VN_OWN Val vn_t17124 = rt_retain(v_4316);
rt_call_top(fn_775_tyCloneFreshTypes, 1, (Val[]){vn_t17124});
});
{ VN_OWN Val v_4325 = ({
VN_OWN Val vn_t17125 = ({
VN_OWN Val vn_t17126 = rt_retain(v_4324);
VN_OWN Val vn_t17127 = rt_int((int64_t)0LL);
rt_array_get(vn_t17126, vn_t17127);
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t17125});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17128 = ({
VN_OWN Val vn_t17130 = ({
VN_OWN Val vn_t17131 = rt_retain(v_4323);
rt_retain(rt_rec_get(vn_t17131, 47));
});
VN_OWN Val vn_t17132 = rt_retain(v_4325);
rt_call_top(fn_773_tyCompatible, 2, (Val[]){vn_t17130, vn_t17132});
});
VN_OWN Val vn_t17129 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17128, vn_t17129)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4315);
Val vn_ta_1 = rt_retain(v_4316);
Val vn_ta_2 = rt_retain(v_4317);
Val vn_ta_3 = rt_retain(v_4318);
Val vn_ta_4 = ({
VN_OWN Val vn_t17133 = rt_retain(v_4319);
VN_OWN Val vn_t17134 = rt_int((int64_t)1LL);
rt_add(vn_t17133, vn_t17134);
});
Val vn_ta_5 = rt_retain(v_4320);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

} else {
{ VN_OWN Val v_4326 = ({
VN_OWN Val vn_t17135 = ({
VN_OWN Val vn_t17136 = rt_retain(v_4323);
rt_retain(rt_rec_get(vn_t17136, 47));
});
VN_OWN Val vn_t17137 = rt_retain(v_4325);
rt_call_top(fn_589_tyUnify, 2, (Val[]){vn_t17135, vn_t17137});
});
{ VN_OWN Val v_4327 = ({
VN_OWN Val vn_t17138 = rt_retain(v_4323);
rt_retain(rt_rec_get(vn_t17138, 12));
});
{ VN_OWN Val v_4328 = ({
VN_OWN Val vn_t17139 = rt_retain(v_4327);
rt_array_length(vn_t17139);
});
{ VN_OWN Val v_4329 = ({
VN_OWN Val vn_t17140 = rt_retain(g_ctor_0);
rt_array_new(vn_t17140);
});
{ VN_OWN Val v_4330 = ({
VN_OWN Val vn_t17141 = rt_retain(v_4315);
VN_OWN Val vn_t17142 = ({
VN_OWN Val vn_t17143 = rt_retain(v_4321);
rt_retain(rt_rec_get(vn_t17143, 139));
});
VN_OWN Val vn_t17144 = rt_retain(v_4328);
VN_OWN Val vn_t17145 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17146 = ({
VN_OWN Val vn_t17147 = rt_retain(v_4315);
rt_array_length(vn_t17147);
});
VN_OWN Val vn_t17148 = rt_retain(v_4329);
rt_call_top(fn_778_tySpecializeCtor, 6, (Val[]){vn_t17141, vn_t17142, vn_t17144, vn_t17145, vn_t17146, vn_t17148});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17149 = ({
VN_OWN Val vn_t17151 = rt_retain(v_4329);
rt_array_length(vn_t17151);
});
VN_OWN Val vn_t17150 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17149, vn_t17150)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4331 = ({
VN_OWN Val vn_t17152 = rt_retain(v_4327);
VN_OWN Val vn_t17153 = ({
VN_OWN Val vn_t17154 = rt_retain(v_4324);
rt_call_top(fn_753_tyTailTypes, 1, (Val[]){vn_t17154});
});
rt_call_top(fn_755_tyConcatArrays, 2, (Val[]){vn_t17152, vn_t17153});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17155 = ({
VN_OWN Val vn_t17157 = rt_retain(v_4329);
VN_OWN Val vn_t17158 = rt_retain(v_4331);
rt_call_top(fn_759_tyMatrixExhaustive, 2, (Val[]){vn_t17157, vn_t17158});
});
VN_OWN Val vn_t17156 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17155, vn_t17156)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4315);
Val vn_ta_1 = rt_retain(v_4316);
Val vn_ta_2 = rt_retain(v_4317);
Val vn_ta_3 = rt_retain(v_4318);
Val vn_ta_4 = ({
VN_OWN Val vn_t17159 = rt_retain(v_4319);
VN_OWN Val vn_t17160 = rt_int((int64_t)1LL);
rt_add(vn_t17159, vn_t17160);
});
Val vn_ta_5 = rt_retain(v_4320);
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

}
}

}

}
if (!vn_t17114) rt_match_fail();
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
Val fn_778_tySpecializeCtor(Val *env, Val *args) {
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
VN_OWN Val vn_t17161 = rt_retain(args[0]);
VN_OWN Val vn_t17162 = rt_retain(args[1]);
VN_OWN Val vn_t17163 = rt_retain(args[2]);
VN_OWN Val vn_t17164 = rt_retain(args[3]);
VN_OWN Val vn_t17165 = rt_retain(args[4]);
VN_OWN Val vn_t17166 = rt_retain(args[5]);
int vn_t17167 = 0;
if (!vn_t17167) {
VN_OWN Val v_4332 = rt_retain(vn_t17161);
VN_OWN Val v_4333 = rt_retain(vn_t17162);
VN_OWN Val v_4334 = rt_retain(vn_t17163);
VN_OWN Val v_4335 = rt_retain(vn_t17164);
VN_OWN Val v_4336 = rt_retain(vn_t17165);
VN_OWN Val v_4337 = rt_retain(vn_t17166);
vn_t17167 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17168 = rt_retain(v_4335);
VN_OWN Val vn_t17169 = rt_retain(v_4336);
rt_retain(vn_bool(rt_ge(vn_t17168, vn_t17169)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4338 = ({
VN_OWN Val vn_t17170 = rt_retain(v_4332);
VN_OWN Val vn_t17171 = rt_retain(v_4335);
rt_array_get(vn_t17170, vn_t17171);
});
{ VN_OWN Val v_4339 = ({
VN_OWN Val vn_t17172 = ({
VN_OWN Val vn_t17173 = rt_retain(v_4338);
VN_OWN Val vn_t17174 = rt_int((int64_t)0LL);
rt_array_get(vn_t17173, vn_t17174);
});
rt_call_top(fn_751_tyUnwrapAs, 1, (Val[]){vn_t17172});
});
{ VN_OWN Val v_4340 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17175 = rt_retain(v_4339);
rt_call_top(fn_752_tyPatIsWild, 1, (Val[]){vn_t17175});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4341 = ({
VN_OWN Val vn_t17176 = rt_retain(v_4334);
rt_call_top(fn_757_tyWildcardRow, 1, (Val[]){vn_t17176});
});
({
VN_OWN Val v_4342 = ({
VN_OWN Val vn_t17177 = rt_retain(v_4341);
VN_OWN Val vn_t17178 = ({
VN_OWN Val vn_t17179 = rt_retain(v_4338);
rt_call_top(fn_754_tyTailRow, 1, (Val[]){vn_t17179});
});
rt_call_top(fn_755_tyConcatArrays, 2, (Val[]){vn_t17177, vn_t17178});
});
({
VN_OWN Val vn_t17180 = rt_retain(v_4337);
VN_OWN Val vn_t17181 = rt_retain(v_4342);
(rt_array_push(vn_t17180, vn_t17181), rt_retain(g_ctor_0));
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17182 = ({
VN_OWN Val vn_t17184 = rt_retain(v_4339);
rt_retain(rt_rec_get(vn_t17184, 7));
});
VN_OWN Val vn_t17183 = rt_retain(g_ctor_81);
rt_retain(vn_bool(rt_eq(vn_t17182, vn_t17183)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17185 = ({
VN_OWN Val vn_t17187 = rt_retain(v_4339);
rt_retain(rt_rec_get(vn_t17187, 141));
});
VN_OWN Val vn_t17186 = rt_retain(v_4333);
rt_retain(vn_bool(rt_eq(vn_t17185, vn_t17186)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4343 = ({
VN_OWN Val vn_t17188 = ({
VN_OWN Val vn_t17189 = rt_retain(v_4339);
rt_retain(rt_rec_get(vn_t17189, 12));
});
VN_OWN Val vn_t17190 = ({
VN_OWN Val vn_t17191 = rt_retain(v_4338);
rt_call_top(fn_754_tyTailRow, 1, (Val[]){vn_t17191});
});
rt_call_top(fn_755_tyConcatArrays, 2, (Val[]){vn_t17188, vn_t17190});
});
({
VN_OWN Val vn_t17192 = rt_retain(v_4337);
VN_OWN Val vn_t17193 = rt_retain(v_4343);
(rt_array_push(vn_t17192, vn_t17193), rt_retain(g_ctor_0));
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17194 = ({
VN_OWN Val vn_t17196 = rt_retain(v_4339);
rt_retain(rt_rec_get(vn_t17196, 7));
});
VN_OWN Val vn_t17195 = rt_retain(g_ctor_79);
rt_retain(vn_bool(rt_eq(vn_t17194, vn_t17195)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17197 = ({
VN_OWN Val vn_t17199 = rt_retain(v_4339);
rt_retain(rt_rec_get(vn_t17199, 16));
});
VN_OWN Val vn_t17198 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17197, vn_t17198)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17200 = rt_retain(v_4333);
VN_OWN Val vn_t17201 = ({
VN_OWN Val vn_t17202 = rt_str_new("Zero", 4);
rt_call_top(fn_462_findCtorIdByName, 1, (Val[]){vn_t17202});
});
rt_retain(vn_bool(rt_eq(vn_t17200, vn_t17201)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4344 = ({
VN_OWN Val vn_t17203 = rt_retain(v_4338);
rt_call_top(fn_754_tyTailRow, 1, (Val[]){vn_t17203});
});
({
VN_OWN Val vn_t17204 = rt_retain(v_4337);
VN_OWN Val vn_t17205 = rt_retain(v_4344);
(rt_array_push(vn_t17204, vn_t17205), rt_retain(g_ctor_0));
});
})) : (rt_int((int64_t)0LL));
}));
}));
});
Val vn_ta_0 = rt_retain(v_4332);
Val vn_ta_1 = rt_retain(v_4333);
Val vn_ta_2 = rt_retain(v_4334);
Val vn_ta_3 = ({
VN_OWN Val vn_t17206 = rt_retain(v_4335);
VN_OWN Val vn_t17207 = rt_int((int64_t)1LL);
rt_add(vn_t17206, vn_t17207);
});
Val vn_ta_4 = rt_retain(v_4336);
Val vn_ta_5 = rt_retain(v_4337);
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
if (!vn_t17167) rt_match_fail();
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
Val fn_779_checkCaseExhaustive(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17208 = rt_retain(args[0]);
VN_OWN Val vn_t17209 = rt_retain(args[1]);
int vn_t17210 = 0;
if (!vn_t17210) {
VN_OWN Val v_4345 = rt_retain(vn_t17208);
VN_OWN Val v_4346 = rt_retain(vn_t17209);
vn_t17210 = 1;
{
{ VN_OWN Val v_4347 = ({
VN_OWN Val vn_t17211 = rt_retain(v_4346);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t17211});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17212 = ({
VN_OWN Val vn_t17214 = rt_retain(v_4347);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t17214});
});
VN_OWN Val vn_t17213 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t17212, vn_t17213)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4348 = ({
VN_OWN Val vn_t17215 = rt_retain(g_ctor_0);
rt_array_new(vn_t17215);
});
{ VN_OWN Val v_4349 = ({
VN_OWN Val vn_t17216 = rt_retain(v_4345);
VN_OWN Val vn_t17217 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17218 = ({
VN_OWN Val vn_t17219 = rt_retain(v_4345);
rt_array_length(vn_t17219);
});
VN_OWN Val vn_t17220 = rt_retain(v_4348);
rt_call_top(fn_780_caseAltRows, 4, (Val[]){vn_t17216, vn_t17217, vn_t17218, vn_t17220});
});
{ VN_OWN Val v_4350 = ({
VN_OWN Val vn_t17221 = rt_retain(v_4346);
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t17221});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17222 = ({
VN_OWN Val vn_t17224 = rt_retain(v_4348);
VN_OWN Val vn_t17225 = rt_retain(v_4350);
rt_call_top(fn_759_tyMatrixExhaustive, 2, (Val[]){vn_t17224, vn_t17225});
});
VN_OWN Val vn_t17223 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17222, vn_t17223)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17226 = rt_str_new("type error: non-exhaustive case pattern match", 45);
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t17226});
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
if (!vn_t17210) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_780_caseAltRows(Val *env, Val *args) {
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
VN_OWN Val vn_t17227 = rt_retain(args[0]);
VN_OWN Val vn_t17228 = rt_retain(args[1]);
VN_OWN Val vn_t17229 = rt_retain(args[2]);
VN_OWN Val vn_t17230 = rt_retain(args[3]);
int vn_t17231 = 0;
if (!vn_t17231) {
VN_OWN Val v_4351 = rt_retain(vn_t17227);
VN_OWN Val v_4352 = rt_retain(vn_t17228);
VN_OWN Val v_4353 = rt_retain(vn_t17229);
VN_OWN Val v_4354 = rt_retain(vn_t17230);
vn_t17231 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17232 = rt_retain(v_4352);
VN_OWN Val vn_t17233 = rt_retain(v_4353);
rt_retain(vn_bool(rt_ge(vn_t17232, vn_t17233)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4355 = ({
VN_OWN Val vn_t17234 = rt_retain(v_4351);
VN_OWN Val vn_t17235 = rt_retain(v_4352);
rt_array_get(vn_t17234, vn_t17235);
});
{ VN_OWN Val v_4356 = ({
VN_OWN Val vn_t17236 = rt_retain(v_4354);
VN_OWN Val vn_t17237 = ({
VN_OWN Val vn_t17238 = ({
VN_OWN Val vn_t17239 = rt_retain(v_4355);
rt_retain(rt_rec_get(vn_t17239, 167));
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t17238});
});
(rt_array_push(vn_t17236, vn_t17237), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4351);
Val vn_ta_1 = ({
VN_OWN Val vn_t17240 = rt_retain(v_4352);
VN_OWN Val vn_t17241 = rt_int((int64_t)1LL);
rt_add(vn_t17240, vn_t17241);
});
Val vn_ta_2 = rt_retain(v_4353);
Val vn_ta_3 = rt_retain(v_4354);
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
if (!vn_t17231) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_781_checkFunctionExhaustive(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17242 = rt_retain(args[0]);
VN_OWN Val vn_t17243 = rt_retain(args[1]);
VN_OWN Val vn_t17244 = rt_retain(args[2]);
int vn_t17245 = 0;
if (!vn_t17245) {
VN_OWN Val v_4357 = rt_retain(vn_t17242);
VN_OWN Val v_4358 = rt_retain(vn_t17243);
VN_OWN Val v_4359 = rt_retain(vn_t17244);
vn_t17245 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17246 = ({
VN_OWN Val vn_t17248 = rt_retain(v_4359);
rt_array_length(vn_t17248);
});
VN_OWN Val vn_t17247 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17246, vn_t17247)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4360 = ({
VN_OWN Val vn_t17249 = rt_retain(g_ctor_0);
rt_array_new(vn_t17249);
});
{ VN_OWN Val v_4361 = ({
VN_OWN Val vn_t17250 = rt_retain(v_4358);
VN_OWN Val vn_t17251 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17252 = ({
VN_OWN Val vn_t17253 = rt_retain(v_4358);
rt_array_length(vn_t17253);
});
VN_OWN Val vn_t17254 = rt_retain(v_4360);
rt_call_top(fn_782_funClauseRows, 4, (Val[]){vn_t17250, vn_t17251, vn_t17252, vn_t17254});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17255 = ({
VN_OWN Val vn_t17257 = rt_retain(v_4360);
VN_OWN Val vn_t17258 = rt_retain(v_4359);
rt_call_top(fn_759_tyMatrixExhaustive, 2, (Val[]){vn_t17257, vn_t17258});
});
VN_OWN Val vn_t17256 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17255, vn_t17256)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17259 = ({
VN_OWN Val vn_t17260 = ({
VN_OWN Val vn_t17262 = rt_str_new("type error: non-exhaustive patterns in function '", 49);
VN_OWN Val vn_t17263 = rt_retain(v_4357);
rt_str_concat(vn_t17262, vn_t17263);
});
VN_OWN Val vn_t17261 = rt_str_new("'", 1);
rt_str_concat(vn_t17260, vn_t17261);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t17259});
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
if (!vn_t17245) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_782_funClauseRows(Val *env, Val *args) {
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
VN_OWN Val vn_t17264 = rt_retain(args[0]);
VN_OWN Val vn_t17265 = rt_retain(args[1]);
VN_OWN Val vn_t17266 = rt_retain(args[2]);
VN_OWN Val vn_t17267 = rt_retain(args[3]);
int vn_t17268 = 0;
if (!vn_t17268) {
VN_OWN Val v_4362 = rt_retain(vn_t17264);
VN_OWN Val v_4363 = rt_retain(vn_t17265);
VN_OWN Val v_4364 = rt_retain(vn_t17266);
VN_OWN Val v_4365 = rt_retain(vn_t17267);
vn_t17268 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17269 = rt_retain(v_4363);
VN_OWN Val vn_t17270 = rt_retain(v_4364);
rt_retain(vn_bool(rt_ge(vn_t17269, vn_t17270)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4366 = ({
VN_OWN Val vn_t17271 = rt_retain(v_4362);
VN_OWN Val vn_t17272 = rt_retain(v_4363);
rt_array_get(vn_t17271, vn_t17272);
});
{ VN_OWN Val v_4367 = ({
VN_OWN Val vn_t17273 = rt_retain(v_4365);
VN_OWN Val vn_t17274 = ({
VN_OWN Val vn_t17275 = rt_retain(v_4366);
rt_retain(rt_rec_get(vn_t17275, 201));
});
(rt_array_push(vn_t17273, vn_t17274), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4362);
Val vn_ta_1 = ({
VN_OWN Val vn_t17276 = rt_retain(v_4363);
VN_OWN Val vn_t17277 = rt_int((int64_t)1LL);
rt_add(vn_t17276, vn_t17277);
});
Val vn_ta_2 = rt_retain(v_4364);
Val vn_ta_3 = rt_retain(v_4365);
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
if (!vn_t17268) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_783_collectModuleSigs(Val *env, Val *args) {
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
VN_OWN Val vn_t17278 = rt_retain(args[0]);
VN_OWN Val vn_t17279 = rt_retain(args[1]);
VN_OWN Val vn_t17280 = rt_retain(args[2]);
VN_OWN Val vn_t17281 = rt_retain(args[3]);
int vn_t17282 = 0;
if (!vn_t17282) {
VN_OWN Val v_4368 = rt_retain(vn_t17278);
VN_OWN Val v_4369 = rt_retain(vn_t17279);
VN_OWN Val v_4370 = rt_retain(vn_t17280);
VN_OWN Val v_4371 = rt_retain(vn_t17281);
vn_t17282 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17283 = rt_retain(v_4369);
VN_OWN Val vn_t17284 = rt_retain(v_4370);
rt_retain(vn_bool(rt_ge(vn_t17283, vn_t17284)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4372 = ({
VN_OWN Val vn_t17285 = rt_retain(v_4368);
VN_OWN Val vn_t17286 = rt_retain(v_4369);
rt_array_get(vn_t17285, vn_t17286);
});
{ VN_OWN Val v_4373 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17287 = ({
VN_OWN Val vn_t17289 = rt_retain(v_4372);
rt_retain(rt_rec_get(vn_t17289, 7));
});
VN_OWN Val vn_t17288 = rt_retain(g_ctor_94);
rt_retain(vn_bool(rt_eq(vn_t17287, vn_t17288)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17290 = ({
VN_OWN Val vn_t17292 = rt_retain(v_4372);
rt_retain(rt_rec_get(vn_t17292, 97));
});
VN_OWN Val vn_t17291 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17290, vn_t17291)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17293 = rt_retain(v_4371);
VN_OWN Val vn_t17294 = ({
VN_OWN Val vn_t17295 = rt_retain(v_4372);
rt_retain(rt_rec_get(vn_t17295, 10));
});
rt_retain(vn_bool(rt_map_has(vn_t17293, vn_t17294)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17296 = ({
VN_OWN Val vn_t17297 = ({
VN_OWN Val vn_t17299 = rt_str_new("duplicate type signature for '", 30);
VN_OWN Val vn_t17300 = ({
VN_OWN Val vn_t17301 = rt_retain(v_4372);
rt_retain(rt_rec_get(vn_t17301, 10));
});
rt_str_concat(vn_t17299, vn_t17300);
});
VN_OWN Val vn_t17298 = rt_str_new("'", 1);
rt_str_concat(vn_t17297, vn_t17298);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t17296});
})) : (({
VN_OWN Val vn_t17302 = rt_retain(v_4371);
VN_OWN Val vn_t17303 = ({
VN_OWN Val vn_t17304 = rt_retain(v_4372);
rt_retain(rt_rec_get(vn_t17304, 10));
});
VN_OWN Val vn_t17305 = ({
VN_OWN Val vn_t17306 = rt_retain(v_4372);
rt_retain(rt_rec_get(vn_t17306, 96));
});
(rt_map_set(vn_t17302, vn_t17303, vn_t17305), rt_retain(g_ctor_0));
}));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4368);
Val vn_ta_1 = ({
VN_OWN Val vn_t17307 = rt_retain(v_4369);
VN_OWN Val vn_t17308 = rt_int((int64_t)1LL);
rt_add(vn_t17307, vn_t17308);
});
Val vn_ta_2 = rt_retain(v_4370);
Val vn_ta_3 = rt_retain(v_4371);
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
if (!vn_t17282) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_784_setWrapperScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17309 = rt_retain(args[0]);
VN_OWN Val vn_t17310 = rt_retain(args[1]);
int vn_t17311 = 0;
if (!vn_t17311) {
VN_OWN Val v_4374 = rt_retain(vn_t17309);
VN_OWN Val v_4375 = rt_retain(vn_t17310);
vn_t17311 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17312 = ({
VN_OWN Val vn_t17314 = rt_retain(v_4374);
rt_retain(rt_rec_get(vn_t17314, 122));
});
VN_OWN Val vn_t17313 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17312, vn_t17313)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17315 = ({
VN_OWN Val vn_t17317 = ({
VN_OWN Val vn_t17316 = rt_retain(v_4374);
rt_retain(rt_rec_get(vn_t17316, 123));
});
rt_retain(rt_rec_get(vn_t17317, 188));
});
VN_OWN Val vn_t17318 = rt_retain(v_4375);
vn_result = rt_tail_make(fn_621_schemeBoxSet, 2, (Val[]){vn_t17315, vn_t17318});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17319 = ({
VN_OWN Val vn_t17321 = ({
VN_OWN Val vn_t17320 = rt_retain(v_4374);
rt_retain(rt_rec_get(vn_t17320, 123));
});
rt_retain(rt_rec_get(vn_t17321, 189));
});
VN_OWN Val vn_t17322 = rt_retain(v_4375);
vn_result = rt_tail_make(fn_621_schemeBoxSet, 2, (Val[]){vn_t17319, vn_t17322});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t17311) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_785_attachModuleSchemes(Val *env, Val *args) {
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
VN_OWN Val vn_t17323 = rt_retain(args[0]);
VN_OWN Val vn_t17324 = rt_retain(args[1]);
VN_OWN Val vn_t17325 = rt_retain(args[2]);
VN_OWN Val vn_t17326 = rt_retain(args[3]);
VN_OWN Val vn_t17327 = rt_retain(args[4]);
int vn_t17328 = 0;
if (!vn_t17328) {
VN_OWN Val v_4376 = rt_retain(vn_t17323);
VN_OWN Val v_4377 = rt_retain(vn_t17324);
VN_OWN Val v_4378 = rt_retain(vn_t17325);
VN_OWN Val v_4379 = rt_retain(vn_t17326);
VN_OWN Val v_4380 = rt_retain(vn_t17327);
vn_t17328 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17329 = rt_retain(v_4379);
VN_OWN Val vn_t17330 = rt_retain(v_4380);
rt_retain(vn_bool(rt_ge(vn_t17329, vn_t17330)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4381 = ({
VN_OWN Val vn_t17331 = rt_retain(v_4377);
VN_OWN Val vn_t17332 = rt_retain(v_4379);
rt_array_get(vn_t17331, vn_t17332);
});
{ VN_OWN Val v_4382 = ({
VN_OWN Val vn_t17333 = ({
VN_OWN Val vn_t17334 = rt_retain(v_4376);
rt_retain(rt_rec_get(vn_t17334, 202));
});
VN_OWN Val vn_t17335 = rt_retain(v_4381);
VN_OWN Val vn_t17336 = rt_int((int64_t)0LL);
rt_map_get(vn_t17333, vn_t17335, vn_t17336);
});
{ VN_OWN Val v_4383 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17337 = rt_retain(v_4378);
VN_OWN Val vn_t17338 = rt_retain(v_4381);
rt_retain(vn_bool(rt_map_has(vn_t17337, vn_t17338)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4384 = ({
VN_OWN Val vn_t17339 = ({
VN_OWN Val vn_t17340 = rt_retain(v_4378);
VN_OWN Val vn_t17341 = rt_retain(v_4381);
VN_OWN Val vn_t17342 = rt_int((int64_t)0LL);
rt_map_get(vn_t17340, vn_t17341, vn_t17342);
});
rt_call_top(fn_649_resolveTyScheme, 1, (Val[]){vn_t17339});
});
({
VN_OWN Val vn_t17343 = rt_retain(v_4382);
VN_OWN Val vn_t17344 = rt_retain(v_4384);
rt_call_top(fn_784_setWrapperScheme, 2, (Val[]){vn_t17343, vn_t17344});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17345 = ({
VN_OWN Val vn_t17347 = rt_retain(v_4382);
rt_retain(rt_rec_get(vn_t17347, 122));
});
VN_OWN Val vn_t17346 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17345, vn_t17346)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17348 = ({
VN_OWN Val vn_t17351 = ({
VN_OWN Val vn_t17350 = rt_retain(v_4382);
rt_retain(rt_rec_get(vn_t17350, 123));
});
rt_retain(rt_rec_get(vn_t17351, 203));
});
VN_OWN Val vn_t17349 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17348, vn_t17349)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t17352 = rt_retain(v_4382);
VN_OWN Val vn_t17353 = ({
VN_OWN Val vn_t17354 = rt_retain(g_ctor_0);
rt_call_top(fn_624_anyScheme, 1, (Val[]){vn_t17354});
});
rt_call_top(fn_784_setWrapperScheme, 2, (Val[]){vn_t17352, vn_t17353});
}));
}));
});
Val vn_ta_0 = rt_retain(v_4376);
Val vn_ta_1 = rt_retain(v_4377);
Val vn_ta_2 = rt_retain(v_4378);
Val vn_ta_3 = ({
VN_OWN Val vn_t17355 = rt_retain(v_4379);
VN_OWN Val vn_t17356 = rt_int((int64_t)1LL);
rt_add(vn_t17355, vn_t17356);
});
Val vn_ta_4 = rt_retain(v_4380);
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
if (!vn_t17328) rt_match_fail();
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
Val fn_786_checkModuleBodies(Val *env, Val *args) {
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
VN_OWN Val vn_t17357 = rt_retain(args[0]);
VN_OWN Val vn_t17358 = rt_retain(args[1]);
VN_OWN Val vn_t17359 = rt_retain(args[2]);
VN_OWN Val vn_t17360 = rt_retain(args[3]);
VN_OWN Val vn_t17361 = rt_retain(args[4]);
int vn_t17362 = 0;
if (!vn_t17362) {
VN_OWN Val v_4385 = rt_retain(vn_t17357);
VN_OWN Val v_4386 = rt_retain(vn_t17358);
VN_OWN Val v_4387 = rt_retain(vn_t17359);
VN_OWN Val v_4388 = rt_retain(vn_t17360);
VN_OWN Val v_4389 = rt_retain(vn_t17361);
vn_t17362 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17363 = rt_retain(v_4388);
VN_OWN Val vn_t17364 = rt_retain(v_4389);
rt_retain(vn_bool(rt_ge(vn_t17363, vn_t17364)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4390 = ({
VN_OWN Val vn_t17365 = rt_retain(v_4386);
VN_OWN Val vn_t17366 = rt_retain(v_4388);
rt_array_get(vn_t17365, vn_t17366);
});
{ VN_OWN Val v_4391 = ({
VN_OWN Val vn_t17367 = ({
VN_OWN Val vn_t17368 = rt_retain(v_4385);
rt_retain(rt_rec_get(vn_t17368, 202));
});
VN_OWN Val vn_t17369 = rt_retain(v_4390);
VN_OWN Val vn_t17370 = rt_int((int64_t)0LL);
rt_map_get(vn_t17367, vn_t17369, vn_t17370);
});
{ VN_OWN Val v_4392 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17371 = rt_retain(v_4387);
VN_OWN Val vn_t17372 = rt_retain(v_4390);
rt_retain(vn_bool(rt_map_has(vn_t17371, vn_t17372)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17373 = ({
VN_OWN Val vn_t17375 = rt_retain(v_4391);
rt_retain(rt_rec_get(vn_t17375, 122));
});
VN_OWN Val vn_t17374 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17373, vn_t17374)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17376 = rt_retain(v_4390);
VN_OWN Val vn_t17377 = ({
VN_OWN Val vn_t17378 = rt_retain(v_4391);
rt_retain(rt_rec_get(vn_t17378, 123));
});
rt_call_top(fn_819_checkFuncDef, 2, (Val[]){vn_t17376, vn_t17377});
})) : (({
VN_OWN Val vn_t17379 = rt_retain(v_4390);
VN_OWN Val vn_t17380 = ({
VN_OWN Val vn_t17381 = rt_retain(v_4391);
rt_retain(rt_rec_get(vn_t17381, 123));
});
rt_call_top(fn_787_checkValDef, 2, (Val[]){vn_t17379, vn_t17380});
}));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17382 = ({
VN_OWN Val vn_t17384 = rt_retain(v_4391);
rt_retain(rt_rec_get(vn_t17384, 122));
});
VN_OWN Val vn_t17383 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17382, vn_t17383)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17385 = ({
VN_OWN Val vn_t17388 = ({
VN_OWN Val vn_t17387 = rt_retain(v_4391);
rt_retain(rt_rec_get(vn_t17387, 123));
});
rt_retain(rt_rec_get(vn_t17388, 203));
});
VN_OWN Val vn_t17386 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17385, vn_t17386)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17389 = rt_retain(v_4390);
VN_OWN Val vn_t17390 = ({
VN_OWN Val vn_t17391 = rt_retain(v_4391);
rt_retain(rt_rec_get(vn_t17391, 123));
});
rt_call_top(fn_819_checkFuncDef, 2, (Val[]){vn_t17389, vn_t17390});
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_4385);
Val vn_ta_1 = rt_retain(v_4386);
Val vn_ta_2 = rt_retain(v_4387);
Val vn_ta_3 = ({
VN_OWN Val vn_t17392 = rt_retain(v_4388);
VN_OWN Val vn_t17393 = rt_int((int64_t)1LL);
rt_add(vn_t17392, vn_t17393);
});
Val vn_ta_4 = rt_retain(v_4389);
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
if (!vn_t17362) rt_match_fail();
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
Val fn_787_checkValDef(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17394 = rt_retain(args[0]);
VN_OWN Val vn_t17395 = rt_retain(args[1]);
int vn_t17396 = 0;
if (!vn_t17396) {
VN_OWN Val v_4393 = rt_retain(vn_t17394);
VN_OWN Val v_4394 = rt_retain(vn_t17395);
vn_t17396 = 1;
{
{ VN_OWN Val v_4395 = ({
VN_OWN Val vn_t17397 = ({
VN_OWN Val vn_t17398 = ({
VN_OWN Val vn_t17399 = rt_retain(v_4394);
rt_retain(rt_rec_get(vn_t17399, 189));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t17398});
});
VN_OWN Val vn_t17400 = rt_int((int64_t)1LL);
rt_call_top(fn_608_tyInstantiateScheme, 2, (Val[]){vn_t17397, vn_t17400});
});
{ VN_OWN Val v_4396 = ({
VN_OWN Val vn_t17401 = rt_retain(v_4395);
rt_retain(rt_rec_get(vn_t17401, 26));
});
{ VN_OWN Val v_4397 = ({
VN_OWN Val vn_t17402 = rt_retain(g_ctor_0);
rt_call_top(fn_524_tcCtxGet, 1, (Val[]){vn_t17402});
});
{ VN_OWN Val v_4398 = ({
VN_OWN Val vn_t17403 = ({
VN_OWN Val vn_t17404 = rt_retain(v_4395);
rt_retain(rt_rec_get(vn_t17404, 54));
});
rt_call_top(fn_525_tcCtxSet, 1, (Val[]){vn_t17403});
});
{ VN_OWN Val v_4399 = ({
VN_OWN Val vn_t17405 = rt_retain(g_ctor_0);
rt_call_top(fn_626_effPush, 1, (Val[]){vn_t17405});
});
{ VN_OWN Val v_4400 = ({
VN_OWN Val vn_t17406 = ({
VN_OWN Val vn_t17407 = ({
VN_OWN Val vn_t17408 = rt_retain(v_4394);
rt_retain(rt_rec_get(vn_t17408, 204));
});
VN_OWN Val vn_t17409 = rt_int((int64_t)0LL);
rt_array_get(vn_t17407, vn_t17409);
});
VN_OWN Val vn_t17410 = ({
VN_OWN Val vn_t17411 = rt_retain(g_ctor_0);
rt_map_new(vn_t17411);
});
rt_call_top(fn_694_inferExpr, 2, (Val[]){vn_t17406, vn_t17410});
});
{ VN_OWN Val v_4401 = ({
VN_OWN Val vn_t17412 = rt_retain(g_ctor_0);
rt_call_top(fn_627_effPop, 1, (Val[]){vn_t17412});
});
{ VN_OWN Val v_4402 = ({
VN_OWN Val vn_t17413 = rt_retain(v_4397);
rt_call_top(fn_525_tcCtxSet, 1, (Val[]){vn_t17413});
});
{ VN_OWN Val v_4403 = ({
VN_OWN Val vn_t17414 = rt_retain(v_4399);
rt_call_top(fn_635_effFrameToRow, 1, (Val[]){vn_t17414});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17415 = ({
VN_OWN Val vn_t17417 = rt_retain(v_4396);
rt_call_top(fn_789_tyIsMainFn, 1, (Val[]){vn_t17417});
});
VN_OWN Val vn_t17416 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17415, vn_t17416)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4404 = ({
VN_OWN Val vn_t17418 = rt_retain(v_4396);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t17418});
});
{ VN_OWN Val v_4405 = ({
VN_OWN Val vn_t17419 = rt_retain(v_4404);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t17419});
});
{ VN_OWN Val v_4406 = ({
VN_OWN Val vn_t17420 = rt_retain(v_4405);
VN_OWN Val vn_t17421 = rt_int((int64_t)2LL);
rt_array_get(vn_t17420, vn_t17421);
});
{ VN_OWN Val v_4407 = ({
VN_OWN Val vn_t17422 = rt_retain(v_4405);
VN_OWN Val vn_t17423 = rt_int((int64_t)3LL);
rt_array_get(vn_t17422, vn_t17423);
});
{ VN_OWN Val v_4408 = ({
VN_OWN Val vn_t17424 = rt_retain(v_4400);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t17424});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17425 = ({
VN_OWN Val vn_t17427 = rt_retain(v_4408);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t17427});
});
VN_OWN Val vn_t17426 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t17425, vn_t17426)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17428 = rt_retain(v_4400);
VN_OWN Val vn_t17429 = rt_retain(v_4396);
vn_result = rt_tail_make(fn_588_tySubsume, 2, (Val[]){vn_t17428, vn_t17429});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4409 = ({
VN_OWN Val vn_t17430 = rt_retain(v_4400);
VN_OWN Val vn_t17431 = rt_retain(v_4406);
rt_call_top(fn_588_tySubsume, 2, (Val[]){vn_t17430, vn_t17431});
});
{ VN_OWN Val v_4410 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17432 = ({
VN_OWN Val vn_t17434 = rt_retain(v_4403);
VN_OWN Val vn_t17435 = rt_retain(v_4407);
rt_call_top(fn_578_rowSubsume, 2, (Val[]){vn_t17434, vn_t17435});
});
VN_OWN Val vn_t17433 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17432, vn_t17433)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t17436 = ({
VN_OWN Val vn_t17437 = ({
VN_OWN Val vn_t17439 = ({
VN_OWN Val vn_t17441 = ({
VN_OWN Val vn_t17443 = rt_str_new("type error: effect mismatch: actual {", 37);
VN_OWN Val vn_t17444 = ({
VN_OWN Val vn_t17445 = rt_retain(v_4403);
rt_call_top(fn_559_tyRowToString, 1, (Val[]){vn_t17445});
});
rt_str_concat(vn_t17443, vn_t17444);
});
VN_OWN Val vn_t17442 = rt_str_new("}, expected {", 13);
rt_str_concat(vn_t17441, vn_t17442);
});
VN_OWN Val vn_t17440 = ({
VN_OWN Val vn_t17446 = rt_retain(v_4407);
rt_call_top(fn_559_tyRowToString, 1, (Val[]){vn_t17446});
});
rt_str_concat(vn_t17439, vn_t17440);
});
VN_OWN Val vn_t17438 = rt_str_new("}", 1);
rt_str_concat(vn_t17437, vn_t17438);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t17436});
}));
});
{
VN_OWN Val vn_t17447 = rt_retain(v_4394);
vn_result = rt_tail_make(fn_788_wrapValueLambda, 1, (Val[]){vn_t17447});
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

} else {
{ VN_OWN Val v_4411 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17448 = ({
VN_OWN Val vn_t17450 = rt_retain(v_4403);
VN_OWN Val vn_t17451 = ({
VN_OWN Val vn_t17452 = rt_retain(g_ctor_0);
rt_call_top(fn_541_tyEmptyRowId, 1, (Val[]){vn_t17452});
});
rt_call_top(fn_578_rowSubsume, 2, (Val[]){vn_t17450, vn_t17451});
});
VN_OWN Val vn_t17449 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17448, vn_t17449)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t17453 = ({
VN_OWN Val vn_t17454 = ({
VN_OWN Val vn_t17456 = rt_str_new("type error: top-level value '", 29);
VN_OWN Val vn_t17457 = rt_retain(v_4393);
rt_str_concat(vn_t17456, vn_t17457);
});
VN_OWN Val vn_t17455 = rt_str_new("' has effects", 13);
rt_str_concat(vn_t17454, vn_t17455);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t17453});
}));
});
{
VN_OWN Val vn_t17458 = rt_retain(v_4400);
VN_OWN Val vn_t17459 = rt_retain(v_4396);
vn_result = rt_tail_make(fn_588_tySubsume, 2, (Val[]){vn_t17458, vn_t17459});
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
if (!vn_t17396) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_788_wrapValueLambda(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17460 = rt_retain(args[0]);
int vn_t17461 = 0;
if (!vn_t17461) {
VN_OWN Val v_4412 = rt_retain(vn_t17460);
vn_t17461 = 1;
{
{ VN_OWN Val v_4413 = ({
VN_OWN Val vn_t17462 = ({
VN_OWN Val vn_t17463 = rt_retain(v_4412);
rt_retain(rt_rec_get(vn_t17463, 204));
});
VN_OWN Val vn_t17464 = rt_int((int64_t)0LL);
rt_array_get(vn_t17462, vn_t17464);
});
{ VN_OWN Val v_4414 = ({
VN_OWN Val vn_t17465 = rt_retain(g_ctor_0);
rt_call_top(fn_141_freshVarId, 1, (Val[]){vn_t17465});
});
{ VN_OWN Val v_4415 = ({
VN_OWN Val vn_t17466 = rt_retain(g_ctor_120);
VN_OWN Val vn_t17467 = ({
VN_OWN Val vn_t17468 = rt_retain(v_4414);
rt_call_top(fn_135_arrayOf, 1, (Val[]){vn_t17468});
});
VN_OWN Val vn_t17469 = rt_retain(v_4413);
VN_OWN Val vn_t17470 = ({
VN_OWN Val vn_t17471 = rt_retain(g_ctor_0);
rt_call_top(fn_142_freshLamId, 1, (Val[]){vn_t17471});
});
VN_OWN Val vn_t17472 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){7, 150, 33, 151, 152}, (const Val[]){vn_t17466, vn_t17467, vn_t17469, vn_t17470, vn_t17472});
});
vn_result = ({
VN_OWN Val vn_t17473 = ({
VN_OWN Val vn_t17474 = rt_retain(v_4412);
rt_retain(rt_rec_get(vn_t17474, 204));
});
VN_OWN Val vn_t17475 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17476 = rt_retain(v_4415);
(rt_array_set(vn_t17473, vn_t17475, vn_t17476), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t17461) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_789_tyIsMainFn(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17477 = rt_retain(args[0]);
int vn_t17478 = 0;
if (!vn_t17478) {
VN_OWN Val v_4416 = rt_retain(vn_t17477);
vn_t17478 = 1;
{
{ VN_OWN Val v_4417 = ({
VN_OWN Val vn_t17479 = rt_retain(v_4416);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t17479});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17480 = ({
VN_OWN Val vn_t17482 = rt_retain(v_4417);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t17482});
});
VN_OWN Val vn_t17481 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_ne(vn_t17480, vn_t17481)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4418 = ({
VN_OWN Val vn_t17483 = rt_retain(v_4417);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t17483});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17484 = ({
VN_OWN Val vn_t17485 = rt_retain(v_4418);
VN_OWN Val vn_t17486 = rt_int((int64_t)1LL);
rt_array_get(vn_t17485, vn_t17486);
});
VN_OWN Val vn_t17487 = rt_str_new("Unit", 4);
rt_call_top(fn_735_tyIsConNamed, 2, (Val[]){vn_t17484, vn_t17487});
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
if (!vn_t17478) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_790_tcTermVar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17488 = rt_retain(args[0]);
int vn_t17489 = 0;
if (!vn_t17489) {
VN_OWN Val v_4419 = rt_retain(vn_t17488);
vn_t17489 = 1;
{
{ VN_OWN Val v_4420 = ({
VN_OWN Val vn_t17490 = rt_retain(v_4419);
rt_str_from_int(vn_t17490);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17491 = get_29_gTcTermVarMap();
VN_OWN Val vn_t17492 = rt_retain(v_4420);
rt_retain(vn_bool(rt_map_has(vn_t17491, vn_t17492)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17493 = get_29_gTcTermVarMap();
VN_OWN Val vn_t17494 = rt_retain(v_4420);
VN_OWN Val vn_t17495 = rt_int((int64_t)0LL);
rt_map_get(vn_t17493, vn_t17494, vn_t17495);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4421 = ({
VN_OWN Val vn_t17496 = rt_int((int64_t)1LL);
rt_call_top(fn_530_tyFreshVarFlag, 1, (Val[]){vn_t17496});
});
{ VN_OWN Val v_4422 = ({
VN_OWN Val vn_t17497 = get_29_gTcTermVarMap();
VN_OWN Val vn_t17498 = rt_retain(v_4420);
VN_OWN Val vn_t17499 = rt_retain(v_4421);
(rt_map_set(vn_t17497, vn_t17498, vn_t17499), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_4421);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t17489) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
