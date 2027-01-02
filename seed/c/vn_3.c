#include "vn_split.h"

Val fn_614_resolveLetCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12814 = rt_retain(args[0]);
VN_OWN Val vn_t12815 = rt_retain(args[1]);
VN_OWN Val vn_t12816 = rt_retain(args[2]);
int vn_t12817 = 0;
if (!vn_t12817) {
VN_OWN Val v_3530 = rt_retain(vn_t12814);
VN_OWN Val v_3531 = rt_retain(vn_t12815);
VN_OWN Val v_3532 = rt_retain(vn_t12816);
vn_t12817 = 1;
{
{
VN_OWN Val vn_t12818 = rt_retain(v_3530);
VN_OWN Val vn_t12819 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12820 = ({
VN_OWN Val vn_t12821 = rt_retain(v_3530);
rt_array_length(vn_t12821);
});
VN_OWN Val vn_t12822 = rt_retain(v_3531);
VN_OWN Val vn_t12823 = rt_retain(v_3532);
vn_result = rt_tail_make(fn_616_resolveLet, 5, (Val[]){vn_t12818, vn_t12819, vn_t12820, vn_t12822, vn_t12823});
}
goto vn_loop_done;

}

}
if (!vn_t12817) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_615_letBindingVarName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12824 = rt_retain(args[0]);
int vn_t12825 = 0;
if (!vn_t12825) {
VN_OWN Val v_3533 = rt_retain(vn_t12824);
vn_t12825 = 1;
{
{
VN_OWN Val vn_t12826 = rt_retain(v_3533);
int vn_t12827 = 0;
if (!vn_t12827) {
if (rt_is_adt(vn_t12826) && rt_adt_tag(vn_t12826) == 59) {
Val vn_t12828 = rt_adt_field(vn_t12826, 0);
VN_OWN Val v_3534 = rt_retain(vn_t12828);
vn_t12827 = 1;
{
vn_result = rt_retain(v_3534);
goto vn_loop_done;

}


}
}
if (!vn_t12827) {
vn_t12827 = 1;
{
{
VN_OWN Val vn_t12829 = rt_str_new("local function binding must name a variable", 43);
vn_result = rt_tail_make(fn_179_rFail, 1, (Val[]){vn_t12829});
}
goto vn_loop_done;

}

}
if (!vn_t12827) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t12825) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_616_resolveLet(Val *env, Val *args) {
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
VN_OWN Val vn_t12830 = rt_retain(args[0]);
VN_OWN Val vn_t12831 = rt_retain(args[1]);
VN_OWN Val vn_t12832 = rt_retain(args[2]);
VN_OWN Val vn_t12833 = rt_retain(args[3]);
VN_OWN Val vn_t12834 = rt_retain(args[4]);
int vn_t12835 = 0;
if (!vn_t12835) {
VN_OWN Val v_3535 = rt_retain(vn_t12830);
VN_OWN Val v_3536 = rt_retain(vn_t12831);
VN_OWN Val v_3537 = rt_retain(vn_t12832);
VN_OWN Val v_3538 = rt_retain(vn_t12833);
VN_OWN Val v_3539 = rt_retain(vn_t12834);
vn_t12835 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12836 = rt_retain(v_3536);
VN_OWN Val vn_t12837 = rt_retain(v_3537);
rt_retain(vn_bool(rt_ge(vn_t12836, vn_t12837)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12838 = rt_retain(v_3538);
VN_OWN Val vn_t12839 = rt_retain(v_3539);
vn_result = rt_tail_make(fn_573_resolveExpr, 2, (Val[]){vn_t12838, vn_t12839});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12840 = ({
VN_OWN Val vn_t12842 = rt_retain(v_3535);
VN_OWN Val vn_t12843 = rt_retain(v_3536);
rt_array_get(vn_t12842, vn_t12843);
});
int vn_t12841 = 0;
if (!vn_t12841) {
if (rt_is_adt(vn_t12840) && rt_adt_tag(vn_t12840) == 75) {
Val vn_t12922 = rt_adt_field(vn_t12840, 0);
Val vn_t12923 = rt_adt_field(vn_t12840, 1);
Val vn_t12924 = rt_adt_field(vn_t12840, 2);
VN_OWN Val v_3540 = rt_retain(vn_t12922);
VN_OWN Val v_3541 = rt_retain(vn_t12923);
VN_OWN Val v_3542 = rt_retain(vn_t12924);
vn_t12841 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12844 = ({
VN_OWN Val vn_t12846 = rt_retain(v_3541);
rt_array_length(vn_t12846);
});
VN_OWN Val vn_t12845 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t12844, vn_t12845)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3543 = ({
VN_OWN Val vn_t12847 = rt_retain(v_3540);
rt_call_top(fn_615_letBindingVarName, 1, (Val[]){vn_t12847});
});
{ VN_OWN Val v_3544 = ({
VN_OWN Val vn_t12848 = rt_retain(v_3541);
VN_OWN Val vn_t12849 = rt_retain(v_3542);
VN_OWN Val vn_t12850 = rt_retain(v_3539);
rt_call_top(fn_617_resolveLambda, 3, (Val[]){vn_t12848, vn_t12849, vn_t12850});
});
{ VN_OWN Val v_3545 = ({
VN_OWN Val vn_t12851 = rt_retain(g_ctor_0);
rt_call_top(fn_157_freshVarId, 1, (Val[]){vn_t12851});
});
{ VN_OWN Val v_3546 = ({
VN_OWN Val vn_t12852 = rt_retain(v_3539);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12852});
});
{ VN_OWN Val v_3547 = ({
VN_OWN Val vn_t12853 = rt_retain(v_3546);
VN_OWN Val vn_t12854 = rt_retain(v_3543);
VN_OWN Val vn_t12855 = rt_retain(v_3545);
(rt_map_set(vn_t12853, vn_t12854, vn_t12855), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3548 = ({
VN_OWN Val vn_t12856 = rt_retain(v_3535);
VN_OWN Val vn_t12857 = ({
VN_OWN Val vn_t12858 = rt_retain(v_3536);
VN_OWN Val vn_t12859 = rt_int((int64_t)1LL);
rt_add(vn_t12858, vn_t12859);
});
VN_OWN Val vn_t12860 = rt_retain(v_3537);
VN_OWN Val vn_t12861 = rt_retain(v_3538);
VN_OWN Val vn_t12862 = rt_retain(v_3546);
rt_call_top(fn_616_resolveLet, 5, (Val[]){vn_t12856, vn_t12857, vn_t12860, vn_t12861, vn_t12862});
});
vn_result = ({
VN_OWN Val vn_t12863 = rt_retain(g_ctor_164);
VN_OWN Val vn_t12864 = rt_retain(v_3545);
VN_OWN Val vn_t12865 = rt_retain(v_3544);
VN_OWN Val vn_t12866 = rt_retain(v_3548);
rt_alloc_rec(4, (const uint32_t[]){41, 26, 99, 94}, (const Val[]){vn_t12863, vn_t12864, vn_t12865, vn_t12866});
});
goto vn_loop_done;

}

}

}

}

}

}

} else {
{
VN_OWN Val vn_t12867 = rt_retain(v_3540);
int vn_t12868 = 0;
if (!vn_t12868) {
if (rt_is_adt(vn_t12867) && rt_adt_tag(vn_t12867) == 59) {
Val vn_t12887 = rt_adt_field(vn_t12867, 0);
VN_OWN Val v_3549 = rt_retain(vn_t12887);
vn_t12868 = 1;
{
{ VN_OWN Val v_3550 = ({
VN_OWN Val vn_t12869 = rt_retain(g_ctor_0);
rt_call_top(fn_157_freshVarId, 1, (Val[]){vn_t12869});
});
{ VN_OWN Val v_3551 = ({
VN_OWN Val vn_t12870 = rt_retain(v_3542);
VN_OWN Val vn_t12871 = rt_retain(v_3539);
rt_call_top(fn_573_resolveExpr, 2, (Val[]){vn_t12870, vn_t12871});
});
{ VN_OWN Val v_3552 = ({
VN_OWN Val vn_t12872 = rt_retain(v_3539);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12872});
});
{ VN_OWN Val v_3553 = ({
VN_OWN Val vn_t12873 = rt_retain(v_3552);
VN_OWN Val vn_t12874 = rt_retain(v_3549);
VN_OWN Val vn_t12875 = rt_retain(v_3550);
(rt_map_set(vn_t12873, vn_t12874, vn_t12875), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3554 = ({
VN_OWN Val vn_t12876 = rt_retain(v_3535);
VN_OWN Val vn_t12877 = ({
VN_OWN Val vn_t12878 = rt_retain(v_3536);
VN_OWN Val vn_t12879 = rt_int((int64_t)1LL);
rt_add(vn_t12878, vn_t12879);
});
VN_OWN Val vn_t12880 = rt_retain(v_3537);
VN_OWN Val vn_t12881 = rt_retain(v_3538);
VN_OWN Val vn_t12882 = rt_retain(v_3552);
rt_call_top(fn_616_resolveLet, 5, (Val[]){vn_t12876, vn_t12877, vn_t12880, vn_t12881, vn_t12882});
});
vn_result = ({
VN_OWN Val vn_t12883 = rt_retain(g_ctor_164);
VN_OWN Val vn_t12884 = rt_retain(v_3550);
VN_OWN Val vn_t12885 = rt_retain(v_3551);
VN_OWN Val vn_t12886 = rt_retain(v_3554);
rt_alloc_rec(4, (const uint32_t[]){41, 26, 99, 94}, (const Val[]){vn_t12883, vn_t12884, vn_t12885, vn_t12886});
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
if (!vn_t12868) {
if (rt_is_adt(vn_t12867) && rt_adt_tag(vn_t12867) == 58) {
vn_t12868 = 1;
{
{ VN_OWN Val v_3555 = ({
VN_OWN Val vn_t12888 = rt_retain(g_ctor_0);
rt_call_top(fn_157_freshVarId, 1, (Val[]){vn_t12888});
});
{ VN_OWN Val v_3556 = ({
VN_OWN Val vn_t12889 = rt_retain(v_3542);
VN_OWN Val vn_t12890 = rt_retain(v_3539);
rt_call_top(fn_573_resolveExpr, 2, (Val[]){vn_t12889, vn_t12890});
});
{ VN_OWN Val v_3557 = ({
VN_OWN Val vn_t12891 = rt_retain(v_3535);
VN_OWN Val vn_t12892 = ({
VN_OWN Val vn_t12893 = rt_retain(v_3536);
VN_OWN Val vn_t12894 = rt_int((int64_t)1LL);
rt_add(vn_t12893, vn_t12894);
});
VN_OWN Val vn_t12895 = rt_retain(v_3537);
VN_OWN Val vn_t12896 = rt_retain(v_3538);
VN_OWN Val vn_t12897 = rt_retain(v_3539);
rt_call_top(fn_616_resolveLet, 5, (Val[]){vn_t12891, vn_t12892, vn_t12895, vn_t12896, vn_t12897});
});
vn_result = ({
VN_OWN Val vn_t12898 = rt_retain(g_ctor_164);
VN_OWN Val vn_t12899 = rt_retain(v_3555);
VN_OWN Val vn_t12900 = rt_retain(v_3556);
VN_OWN Val vn_t12901 = rt_retain(v_3557);
rt_alloc_rec(4, (const uint32_t[]){41, 26, 99, 94}, (const Val[]){vn_t12898, vn_t12899, vn_t12900, vn_t12901});
});
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t12868) {
vn_t12868 = 1;
{
{ VN_OWN Val v_3558 = ({
VN_OWN Val vn_t12902 = rt_retain(v_3542);
VN_OWN Val vn_t12903 = rt_retain(v_3539);
rt_call_top(fn_573_resolveExpr, 2, (Val[]){vn_t12902, vn_t12903});
});
{ VN_OWN Val v_3559 = ({
VN_OWN Val vn_t12904 = rt_retain(v_3539);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12904});
});
{ VN_OWN Val v_3560 = ({
VN_OWN Val vn_t12905 = rt_retain(g_ctor_0);
rt_map_new(vn_t12905);
});
{ VN_OWN Val v_3561 = ({
VN_OWN Val vn_t12906 = rt_retain(v_3540);
VN_OWN Val vn_t12907 = rt_retain(v_3559);
VN_OWN Val vn_t12908 = rt_retain(v_3560);
rt_call_top(fn_563_resolvePat, 3, (Val[]){vn_t12906, vn_t12907, vn_t12908});
});
{ VN_OWN Val v_3562 = ({
VN_OWN Val vn_t12909 = rt_retain(v_3535);
VN_OWN Val vn_t12910 = ({
VN_OWN Val vn_t12911 = rt_retain(v_3536);
VN_OWN Val vn_t12912 = rt_int((int64_t)1LL);
rt_add(vn_t12911, vn_t12912);
});
VN_OWN Val vn_t12913 = rt_retain(v_3537);
VN_OWN Val vn_t12914 = rt_retain(v_3538);
VN_OWN Val vn_t12915 = rt_retain(v_3559);
rt_call_top(fn_616_resolveLet, 5, (Val[]){vn_t12909, vn_t12910, vn_t12913, vn_t12914, vn_t12915});
});
vn_result = ({
VN_OWN Val vn_t12916 = rt_retain(g_ctor_166);
VN_OWN Val vn_t12917 = rt_retain(v_3558);
VN_OWN Val vn_t12918 = ({
VN_OWN Val vn_t12919 = ({
VN_OWN Val vn_t12920 = rt_retain(v_3561);
VN_OWN Val vn_t12921 = rt_retain(v_3562);
rt_alloc_rec(2, (const uint32_t[]){52, 111}, (const Val[]){vn_t12920, vn_t12921});
});
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t12919});
});
rt_alloc_rec(3, (const uint32_t[]){41, 109, 110}, (const Val[]){vn_t12916, vn_t12917, vn_t12918});
});
goto vn_loop_done;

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

}
}

}


}
}
if (!vn_t12841) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t12835) rt_match_fail();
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
Val fn_617_resolveLambda(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12925 = rt_retain(args[0]);
VN_OWN Val vn_t12926 = rt_retain(args[1]);
VN_OWN Val vn_t12927 = rt_retain(args[2]);
int vn_t12928 = 0;
if (!vn_t12928) {
VN_OWN Val v_3563 = rt_retain(vn_t12925);
VN_OWN Val v_3564 = rt_retain(vn_t12926);
VN_OWN Val v_3565 = rt_retain(vn_t12927);
vn_t12928 = 1;
{
{ VN_OWN Val v_3566 = ({
VN_OWN Val vn_t12929 = rt_retain(v_3565);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12929});
});
{ VN_OWN Val v_3567 = ({
VN_OWN Val vn_t12930 = rt_retain(g_ctor_0);
rt_map_new(vn_t12930);
});
{ VN_OWN Val v_3568 = ({
VN_OWN Val vn_t12931 = rt_retain(g_ctor_0);
rt_array_new(vn_t12931);
});
{ VN_OWN Val v_3569 = ({
VN_OWN Val vn_t12932 = rt_retain(g_ctor_0);
rt_array_new(vn_t12932);
});
{ VN_OWN Val v_3570 = ({
VN_OWN Val vn_t12933 = rt_retain(v_3563);
VN_OWN Val vn_t12934 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12935 = ({
VN_OWN Val vn_t12936 = rt_retain(v_3563);
rt_array_length(vn_t12936);
});
VN_OWN Val vn_t12937 = rt_retain(v_3566);
VN_OWN Val vn_t12938 = rt_retain(v_3567);
VN_OWN Val vn_t12939 = rt_retain(v_3568);
VN_OWN Val vn_t12940 = rt_retain(v_3569);
rt_call_top(fn_618_resolveLambdaParams, 7, (Val[]){vn_t12933, vn_t12934, vn_t12935, vn_t12937, vn_t12938, vn_t12939, vn_t12940});
});
{ VN_OWN Val v_3571 = ({
VN_OWN Val vn_t12941 = rt_retain(v_3564);
VN_OWN Val vn_t12942 = rt_retain(v_3566);
rt_call_top(fn_573_resolveExpr, 2, (Val[]){vn_t12941, vn_t12942});
});
{ VN_OWN Val v_3572 = ({
VN_OWN Val vn_t12943 = rt_retain(g_ctor_0);
rt_call_top(fn_158_freshLamId, 1, (Val[]){vn_t12943});
});
{ VN_OWN Val v_3573 = ({
VN_OWN Val vn_t12944 = rt_retain(v_3569);
VN_OWN Val vn_t12945 = ({
VN_OWN Val vn_t12946 = ({
VN_OWN Val vn_t12948 = rt_retain(v_3569);
rt_array_length(vn_t12948);
});
VN_OWN Val vn_t12947 = rt_int((int64_t)1LL);
rt_sub(vn_t12946, vn_t12947);
});
VN_OWN Val vn_t12949 = rt_retain(v_3568);
VN_OWN Val vn_t12950 = rt_retain(v_3571);
rt_call_top(fn_619_wrapLambdaCases, 4, (Val[]){vn_t12944, vn_t12945, vn_t12949, vn_t12950});
});
vn_result = ({
VN_OWN Val vn_t12951 = rt_retain(g_ctor_163);
VN_OWN Val vn_t12952 = rt_retain(v_3568);
VN_OWN Val vn_t12953 = rt_retain(v_3573);
VN_OWN Val vn_t12954 = rt_retain(v_3572);
VN_OWN Val vn_t12955 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 93, 94, 119, 81}, (const Val[]){vn_t12951, vn_t12952, vn_t12953, vn_t12954, vn_t12955});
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
if (!vn_t12928) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_618_resolveLambdaParams(Val *env, Val *args) {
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
VN_OWN Val vn_t12956 = rt_retain(args[0]);
VN_OWN Val vn_t12957 = rt_retain(args[1]);
VN_OWN Val vn_t12958 = rt_retain(args[2]);
VN_OWN Val vn_t12959 = rt_retain(args[3]);
VN_OWN Val vn_t12960 = rt_retain(args[4]);
VN_OWN Val vn_t12961 = rt_retain(args[5]);
VN_OWN Val vn_t12962 = rt_retain(args[6]);
int vn_t12963 = 0;
if (!vn_t12963) {
VN_OWN Val v_3574 = rt_retain(vn_t12956);
VN_OWN Val v_3575 = rt_retain(vn_t12957);
VN_OWN Val v_3576 = rt_retain(vn_t12958);
VN_OWN Val v_3577 = rt_retain(vn_t12959);
VN_OWN Val v_3578 = rt_retain(vn_t12960);
VN_OWN Val v_3579 = rt_retain(vn_t12961);
VN_OWN Val v_3580 = rt_retain(vn_t12962);
vn_t12963 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12964 = rt_retain(v_3575);
VN_OWN Val vn_t12965 = rt_retain(v_3576);
rt_retain(vn_bool(rt_ge(vn_t12964, vn_t12965)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3581 = ({
VN_OWN Val vn_t12966 = rt_retain(v_3574);
VN_OWN Val vn_t12967 = rt_retain(v_3575);
rt_array_get(vn_t12966, vn_t12967);
});
{ VN_OWN Val v_3582 = ({
VN_OWN Val vn_t12968 = rt_retain(g_ctor_0);
rt_call_top(fn_157_freshVarId, 1, (Val[]){vn_t12968});
});
{ VN_OWN Val v_3583 = ({
VN_OWN Val vn_t12969 = rt_retain(v_3579);
VN_OWN Val vn_t12970 = rt_retain(v_3582);
(rt_array_push(vn_t12969, vn_t12970), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3584 = ({
VN_OWN Val vn_t12971 = rt_retain(v_3581);
Val vn_t12972 = 0;
int vn_t12973 = 0;
if (!vn_t12973) {
if (rt_is_adt(vn_t12971) && rt_adt_tag(vn_t12971) == 59) {
Val vn_t12987 = rt_adt_field(vn_t12971, 0);
VN_OWN Val v_3585 = rt_retain(vn_t12987);
vn_t12973 = 1;
vn_t12972 = ({
VN_OWN Val v_3586 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12974 = rt_retain(v_3578);
VN_OWN Val vn_t12975 = rt_retain(v_3585);
rt_retain(vn_bool(rt_map_has(vn_t12974, vn_t12975)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12976 = ({
VN_OWN Val vn_t12977 = ({
VN_OWN Val vn_t12979 = rt_str_new("duplicate parameter '", 21);
VN_OWN Val vn_t12980 = rt_retain(v_3585);
rt_str_concat(vn_t12979, vn_t12980);
});
VN_OWN Val vn_t12978 = rt_str_new("'", 1);
rt_str_concat(vn_t12977, vn_t12978);
});
rt_call_top(fn_179_rFail, 1, (Val[]){vn_t12976});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_3587 = ({
VN_OWN Val vn_t12981 = rt_retain(v_3578);
VN_OWN Val vn_t12982 = rt_retain(v_3585);
VN_OWN Val vn_t12983 = rt_int((int64_t)1LL);
(rt_map_set(vn_t12981, vn_t12982, vn_t12983), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t12984 = rt_retain(v_3577);
VN_OWN Val vn_t12985 = rt_retain(v_3585);
VN_OWN Val vn_t12986 = rt_retain(v_3582);
(rt_map_set(vn_t12984, vn_t12985, vn_t12986), rt_retain(g_ctor_0));
});
});
});


}
}
if (!vn_t12973) {
if (rt_is_adt(vn_t12971) && rt_adt_tag(vn_t12971) == 58) {
vn_t12973 = 1;
vn_t12972 = rt_int((int64_t)0LL);


}
}
if (!vn_t12973) {
vn_t12973 = 1;
vn_t12972 = ({
VN_OWN Val v_3588 = ({
VN_OWN Val vn_t12988 = rt_retain(v_3581);
VN_OWN Val vn_t12989 = rt_retain(v_3577);
VN_OWN Val vn_t12990 = rt_retain(v_3578);
rt_call_top(fn_563_resolvePat, 3, (Val[]){vn_t12988, vn_t12989, vn_t12990});
});
({
VN_OWN Val vn_t12991 = rt_retain(v_3580);
VN_OWN Val vn_t12992 = ({
VN_OWN Val vn_t12993 = rt_retain(v_3582);
VN_OWN Val vn_t12994 = rt_retain(v_3588);
rt_alloc_rec(2, (const uint32_t[]){138, 52}, (const Val[]){vn_t12993, vn_t12994});
});
(rt_array_push(vn_t12991, vn_t12992), rt_retain(g_ctor_0));
});
});

}
if (!vn_t12973) rt_match_fail();
vn_t12972;
});
Val vn_ta_0 = rt_retain(v_3574);
Val vn_ta_1 = ({
VN_OWN Val vn_t12995 = rt_retain(v_3575);
VN_OWN Val vn_t12996 = rt_int((int64_t)1LL);
rt_add(vn_t12995, vn_t12996);
});
Val vn_ta_2 = rt_retain(v_3576);
Val vn_ta_3 = rt_retain(v_3577);
Val vn_ta_4 = rt_retain(v_3578);
Val vn_ta_5 = rt_retain(v_3579);
Val vn_ta_6 = rt_retain(v_3580);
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
if (!vn_t12963) rt_match_fail();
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
Val fn_619_wrapLambdaCases(Val *env, Val *args) {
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
VN_OWN Val vn_t12997 = rt_retain(args[0]);
VN_OWN Val vn_t12998 = rt_retain(args[1]);
VN_OWN Val vn_t12999 = rt_retain(args[2]);
VN_OWN Val vn_t13000 = rt_retain(args[3]);
int vn_t13001 = 0;
if (!vn_t13001) {
VN_OWN Val v_3589 = rt_retain(vn_t12997);
VN_OWN Val v_3590 = rt_retain(vn_t12998);
VN_OWN Val v_3591 = rt_retain(vn_t12999);
VN_OWN Val v_3592 = rt_retain(vn_t13000);
vn_t13001 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13002 = rt_retain(v_3590);
VN_OWN Val vn_t13003 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t13002, vn_t13003)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3592);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3593 = ({
VN_OWN Val vn_t13004 = rt_retain(v_3589);
VN_OWN Val vn_t13005 = rt_retain(v_3590);
rt_array_get(vn_t13004, vn_t13005);
});
{ VN_OWN Val v_3594 = ({
VN_OWN Val vn_t13006 = rt_retain(g_ctor_157);
VN_OWN Val vn_t13007 = ({
VN_OWN Val vn_t13008 = rt_retain(v_3593);
rt_retain(rt_rec_get(vn_t13008, 138));
});
VN_OWN Val vn_t13009 = rt_str_new("_param", 6);
rt_alloc_rec(3, (const uint32_t[]){41, 26, 131}, (const Val[]){vn_t13006, vn_t13007, vn_t13009});
});
{ VN_OWN Val v_3595 = ({
VN_OWN Val vn_t13010 = ({
VN_OWN Val vn_t13011 = rt_retain(v_3593);
rt_retain(rt_rec_get(vn_t13011, 52));
});
VN_OWN Val vn_t13012 = rt_retain(v_3592);
rt_alloc_rec(2, (const uint32_t[]){52, 111}, (const Val[]){vn_t13010, vn_t13012});
});
Val vn_ta_0 = rt_retain(v_3589);
Val vn_ta_1 = ({
VN_OWN Val vn_t13013 = rt_retain(v_3590);
VN_OWN Val vn_t13014 = rt_int((int64_t)1LL);
rt_sub(vn_t13013, vn_t13014);
});
Val vn_ta_2 = rt_retain(v_3591);
Val vn_ta_3 = ({
VN_OWN Val vn_t13015 = rt_retain(g_ctor_166);
VN_OWN Val vn_t13016 = rt_retain(v_3594);
VN_OWN Val vn_t13017 = ({
VN_OWN Val vn_t13018 = rt_retain(v_3595);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t13018});
});
rt_alloc_rec(3, (const uint32_t[]){41, 109, 110}, (const Val[]){vn_t13015, vn_t13016, vn_t13017});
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
if (!vn_t13001) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_620_makeValInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13019 = rt_retain(args[0]);
VN_OWN Val vn_t13020 = rt_retain(args[1]);
VN_OWN Val vn_t13021 = rt_retain(args[2]);
int vn_t13022 = 0;
if (!vn_t13022) {
VN_OWN Val v_3596 = rt_retain(vn_t13019);
VN_OWN Val v_3597 = rt_retain(vn_t13020);
VN_OWN Val v_3598 = rt_retain(vn_t13021);
vn_t13022 = 1;
{
{ VN_OWN Val v_3599 = ({
VN_OWN Val vn_t13023 = rt_retain(g_ctor_0);
rt_array_new(vn_t13023);
});
{ VN_OWN Val v_3600 = ({
VN_OWN Val vn_t13024 = rt_retain(v_3599);
VN_OWN Val vn_t13025 = rt_int((int64_t)0LL);
(rt_array_push(vn_t13024, vn_t13025), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t13026 = rt_retain(v_3598);
VN_OWN Val vn_t13027 = rt_retain(v_3596);
VN_OWN Val vn_t13028 = rt_retain(v_3597);
VN_OWN Val vn_t13029 = rt_retain(v_3599);
VN_OWN Val vn_t13030 = ({
VN_OWN Val vn_t13031 = rt_retain(g_ctor_0);
rt_array_new(vn_t13031);
});
VN_OWN Val vn_t13032 = ({
VN_OWN Val vn_t13033 = ({
VN_OWN Val vn_t13035 = ({
VN_OWN Val vn_t13037 = rt_str_new("get_", 4);
VN_OWN Val vn_t13038 = ({
VN_OWN Val vn_t13039 = rt_retain(v_3598);
rt_str_from_int(vn_t13039);
});
rt_str_concat(vn_t13037, vn_t13038);
});
VN_OWN Val vn_t13036 = rt_str_new("_", 1);
rt_str_concat(vn_t13035, vn_t13036);
});
VN_OWN Val vn_t13034 = ({
VN_OWN Val vn_t13040 = rt_retain(v_3596);
rt_call_top(fn_128_sanitizeC, 1, (Val[]){vn_t13040});
});
rt_str_concat(vn_t13033, vn_t13034);
});
rt_alloc_rec(6, (const uint32_t[]){139, 140, 141, 118, 75, 142}, (const Val[]){vn_t13026, vn_t13027, vn_t13028, vn_t13029, vn_t13030, vn_t13032});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t13022) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_621_makeFuncInfo(Val *env, Val *args) {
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
VN_OWN Val vn_t13041 = rt_retain(args[0]);
VN_OWN Val vn_t13042 = rt_retain(args[1]);
VN_OWN Val vn_t13043 = rt_retain(args[2]);
VN_OWN Val vn_t13044 = rt_retain(args[3]);
int vn_t13045 = 0;
if (!vn_t13045) {
VN_OWN Val v_3601 = rt_retain(vn_t13041);
VN_OWN Val v_3602 = rt_retain(vn_t13042);
VN_OWN Val v_3603 = rt_retain(vn_t13043);
VN_OWN Val v_3604 = rt_retain(vn_t13044);
vn_t13045 = 1;
{
vn_result = ({
VN_OWN Val vn_t13046 = rt_retain(v_3604);
VN_OWN Val vn_t13047 = rt_retain(v_3601);
VN_OWN Val vn_t13048 = rt_retain(v_3602);
VN_OWN Val vn_t13049 = rt_retain(v_3603);
VN_OWN Val vn_t13050 = ({
VN_OWN Val vn_t13051 = rt_retain(g_ctor_0);
rt_array_new(vn_t13051);
});
VN_OWN Val vn_t13052 = ({
VN_OWN Val vn_t13053 = rt_retain(g_ctor_0);
rt_array_new(vn_t13053);
});
VN_OWN Val vn_t13054 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13055 = ({
VN_OWN Val vn_t13056 = ({
VN_OWN Val vn_t13058 = ({
VN_OWN Val vn_t13060 = rt_str_new("fn_", 3);
VN_OWN Val vn_t13061 = ({
VN_OWN Val vn_t13062 = rt_retain(v_3604);
rt_str_from_int(vn_t13062);
});
rt_str_concat(vn_t13060, vn_t13061);
});
VN_OWN Val vn_t13059 = rt_str_new("_", 1);
rt_str_concat(vn_t13058, vn_t13059);
});
VN_OWN Val vn_t13057 = ({
VN_OWN Val vn_t13063 = rt_retain(v_3601);
rt_call_top(fn_128_sanitizeC, 1, (Val[]){vn_t13063});
});
rt_str_concat(vn_t13056, vn_t13057);
});
rt_alloc_rec(8, (const uint32_t[]){121, 124, 143, 125, 123, 73, 117, 144}, (const Val[]){vn_t13046, vn_t13047, vn_t13048, vn_t13049, vn_t13050, vn_t13052, vn_t13054, vn_t13055});
});
goto vn_loop_done;

}

}
if (!vn_t13045) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_622_makeTemplateBox(Val *env, Val *args) {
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
if (rt_is_adt(vn_t13064) && rt_adt_tag(vn_t13064) == 0) {
vn_t13065 = 1;
{
{ VN_OWN Val v_3605 = ({
VN_OWN Val vn_t13066 = rt_retain(g_ctor_0);
rt_array_new(vn_t13066);
});
{ VN_OWN Val v_3606 = ({
VN_OWN Val vn_t13067 = rt_retain(v_3605);
VN_OWN Val vn_t13068 = rt_int((int64_t)0LL);
(rt_array_push(vn_t13067, vn_t13068), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3607 = ({
VN_OWN Val vn_t13069 = rt_retain(v_3605);
VN_OWN Val vn_t13070 = ({
VN_OWN Val vn_t13071 = rt_retain(g_ctor_0);
rt_array_new(vn_t13071);
});
(rt_array_push(vn_t13069, vn_t13070), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3605);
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
Val fn_623_makeModuleInfo(Val *env, Val *args) {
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
VN_OWN Val v_3608 = rt_retain(vn_t13072);
VN_OWN Val v_3609 = rt_retain(vn_t13073);
vn_t13074 = 1;
{
vn_result = ({
VN_OWN Val vn_t13075 = rt_retain(v_3608);
VN_OWN Val vn_t13076 = rt_retain(v_3609);
VN_OWN Val vn_t13077 = ({
VN_OWN Val vn_t13078 = rt_retain(g_ctor_0);
rt_map_new(vn_t13078);
});
VN_OWN Val vn_t13079 = ({
VN_OWN Val vn_t13080 = rt_retain(g_ctor_0);
rt_map_new(vn_t13080);
});
VN_OWN Val vn_t13081 = ({
VN_OWN Val vn_t13082 = rt_retain(g_ctor_0);
rt_map_new(vn_t13082);
});
VN_OWN Val vn_t13083 = ({
VN_OWN Val vn_t13084 = rt_retain(g_ctor_0);
rt_map_new(vn_t13084);
});
VN_OWN Val vn_t13085 = ({
VN_OWN Val vn_t13086 = rt_retain(g_ctor_0);
rt_map_new(vn_t13086);
});
VN_OWN Val vn_t13087 = ({
VN_OWN Val vn_t13088 = rt_retain(g_ctor_0);
rt_map_new(vn_t13088);
});
VN_OWN Val vn_t13089 = ({
VN_OWN Val vn_t13090 = rt_retain(g_ctor_0);
rt_map_new(vn_t13090);
});
VN_OWN Val vn_t13091 = ({
VN_OWN Val vn_t13092 = rt_retain(g_ctor_0);
rt_map_new(vn_t13092);
});
VN_OWN Val vn_t13093 = ({
VN_OWN Val vn_t13094 = rt_retain(g_ctor_0);
rt_map_new(vn_t13094);
});
VN_OWN Val vn_t13095 = ({
VN_OWN Val vn_t13096 = rt_retain(g_ctor_0);
rt_map_new(vn_t13096);
});
VN_OWN Val vn_t13097 = ({
VN_OWN Val vn_t13098 = rt_retain(g_ctor_0);
rt_map_new(vn_t13098);
});
rt_alloc_rec(13, (const uint32_t[]){24, 145, 17, 18, 21, 19, 20, 146, 116, 66, 65, 67, 69}, (const Val[]){vn_t13075, vn_t13076, vn_t13077, vn_t13079, vn_t13081, vn_t13083, vn_t13085, vn_t13087, vn_t13089, vn_t13091, vn_t13093, vn_t13095, vn_t13097});
});
goto vn_loop_done;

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
Val fn_624_clausePats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13099 = rt_retain(args[0]);
int vn_t13100 = 0;
if (!vn_t13100) {
VN_OWN Val v_3610 = rt_retain(vn_t13099);
vn_t13100 = 1;
{
{
VN_OWN Val vn_t13101 = rt_retain(v_3610);
int vn_t13102 = 0;
if (!vn_t13102) {
if (rt_is_adt(vn_t13101) && rt_adt_tag(vn_t13101) == 122) {
Val vn_t13103 = rt_adt_field(vn_t13101, 0);
Val vn_t13104 = rt_adt_field(vn_t13101, 1);
Val vn_t13105 = rt_adt_field(vn_t13101, 2);
Val vn_t13106 = rt_adt_field(vn_t13101, 3);
Val vn_t13107 = rt_adt_field(vn_t13101, 4);
VN_OWN Val v_3611 = rt_retain(vn_t13104);
vn_t13102 = 1;
{
vn_result = rt_retain(v_3611);
goto vn_loop_done;

}


}
}
if (!vn_t13102) {
vn_t13102 = 1;
{
vn_result = ({
VN_OWN Val vn_t13108 = rt_retain(g_ctor_0);
rt_array_new(vn_t13108);
});
goto vn_loop_done;

}

}
if (!vn_t13102) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13100) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_625_clauseBody(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13109 = rt_retain(args[0]);
int vn_t13110 = 0;
if (!vn_t13110) {
VN_OWN Val v_3612 = rt_retain(vn_t13109);
vn_t13110 = 1;
{
{
VN_OWN Val vn_t13111 = rt_retain(v_3612);
int vn_t13112 = 0;
if (!vn_t13112) {
if (rt_is_adt(vn_t13111) && rt_adt_tag(vn_t13111) == 122) {
Val vn_t13113 = rt_adt_field(vn_t13111, 0);
Val vn_t13114 = rt_adt_field(vn_t13111, 1);
Val vn_t13115 = rt_adt_field(vn_t13111, 2);
Val vn_t13116 = rt_adt_field(vn_t13111, 3);
Val vn_t13117 = rt_adt_field(vn_t13111, 4);
VN_OWN Val v_3613 = rt_retain(vn_t13115);
vn_t13112 = 1;
{
vn_result = rt_retain(v_3613);
goto vn_loop_done;

}


}
}
if (!vn_t13112) {
vn_t13112 = 1;
{
vn_result = rt_retain(g_ctor_93);
goto vn_loop_done;

}

}
if (!vn_t13112) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13110) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_626_clauseExport(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13118 = rt_retain(args[0]);
int vn_t13119 = 0;
if (!vn_t13119) {
VN_OWN Val v_3614 = rt_retain(vn_t13118);
vn_t13119 = 1;
{
{
VN_OWN Val vn_t13120 = rt_retain(v_3614);
int vn_t13121 = 0;
if (!vn_t13121) {
if (rt_is_adt(vn_t13120) && rt_adt_tag(vn_t13120) == 122) {
Val vn_t13122 = rt_adt_field(vn_t13120, 0);
Val vn_t13123 = rt_adt_field(vn_t13120, 1);
Val vn_t13124 = rt_adt_field(vn_t13120, 2);
Val vn_t13125 = rt_adt_field(vn_t13120, 3);
Val vn_t13126 = rt_adt_field(vn_t13120, 4);
VN_OWN Val v_3615 = rt_retain(vn_t13125);
vn_t13121 = 1;
{
{ VN_OWN Val vn_tc = rt_retain(v_3615);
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
if (!vn_t13121) {
vn_t13121 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13121) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13119) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_628_pushClauseDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13127 = rt_retain(args[0]);
VN_OWN Val vn_t13128 = rt_retain(args[1]);
VN_OWN Val vn_t13129 = rt_retain(args[2]);
int vn_t13130 = 0;
if (!vn_t13130) {
VN_OWN Val v_3622 = rt_retain(vn_t13127);
VN_OWN Val v_3623 = rt_retain(vn_t13128);
VN_OWN Val v_3624 = rt_retain(vn_t13129);
vn_t13130 = 1;
{
{
VN_OWN Val vn_t13131 = rt_retain(v_3624);
int vn_t13132 = 0;
if (!vn_t13132) {
if (rt_is_adt(vn_t13131) && rt_adt_tag(vn_t13131) == 122) {
Val vn_t13148 = rt_adt_field(vn_t13131, 0);
Val vn_t13149 = rt_adt_field(vn_t13131, 1);
Val vn_t13150 = rt_adt_field(vn_t13131, 2);
Val vn_t13151 = rt_adt_field(vn_t13131, 3);
Val vn_t13152 = rt_adt_field(vn_t13131, 4);
VN_OWN Val v_3625 = rt_retain(vn_t13148);
vn_t13132 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13133 = rt_retain(v_3622);
VN_OWN Val vn_t13134 = rt_retain(v_3625);
rt_retain(vn_bool(rt_map_has(vn_t13133, vn_t13134)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t13135 = ({
VN_OWN Val vn_t13136 = rt_retain(v_3622);
VN_OWN Val vn_t13137 = rt_retain(v_3625);
VN_OWN Val vn_t13138 = rt_int((int64_t)0LL);
rt_map_get(vn_t13136, vn_t13137, vn_t13138);
});
VN_OWN Val vn_t13139 = rt_retain(v_3624);
(rt_array_push(vn_t13135, vn_t13139), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_3626 = ({
VN_OWN Val vn_t13140 = rt_retain(g_ctor_0);
rt_array_new(vn_t13140);
});
{ VN_OWN Val v_3627 = ({
VN_OWN Val vn_t13141 = rt_retain(v_3626);
VN_OWN Val vn_t13142 = rt_retain(v_3624);
(rt_array_push(vn_t13141, vn_t13142), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3628 = ({
VN_OWN Val vn_t13143 = rt_retain(v_3622);
VN_OWN Val vn_t13144 = rt_retain(v_3625);
VN_OWN Val vn_t13145 = rt_retain(v_3626);
(rt_map_set(vn_t13143, vn_t13144, vn_t13145), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t13146 = rt_retain(v_3623);
VN_OWN Val vn_t13147 = rt_retain(v_3625);
(rt_array_push(vn_t13146, vn_t13147), rt_retain(g_ctor_0));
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
if (!vn_t13132) {
vn_t13132 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13132) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13130) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_629_exportCtorNamesForMode(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13153 = rt_retain(args[0]);
VN_OWN Val vn_t13154 = rt_retain(args[1]);
VN_OWN Val vn_t13155 = rt_retain(args[2]);
int vn_t13156 = 0;
if (!vn_t13156) {
VN_OWN Val v_3629 = rt_retain(vn_t13153);
VN_OWN Val v_3630 = rt_retain(vn_t13154);
VN_OWN Val v_3631 = rt_retain(vn_t13155);
vn_t13156 = 1;
{
{
VN_OWN Val vn_t13157 = rt_retain(v_3629);
int vn_t13158 = 0;
if (!vn_t13158) {
if (rt_is_adt(vn_t13157) && rt_adt_tag(vn_t13157) == 108) {
vn_t13158 = 1;
{
{
VN_OWN Val vn_t13159 = rt_retain(v_3630);
VN_OWN Val vn_t13160 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13161 = ({
VN_OWN Val vn_t13162 = rt_retain(v_3630);
rt_array_length(vn_t13162);
});
VN_OWN Val vn_t13163 = rt_retain(v_3631);
vn_result = rt_tail_make(fn_631_iterateCtorNames, 4, (Val[]){vn_t13159, vn_t13160, vn_t13161, vn_t13163});
}
goto vn_loop_done;

}


}
}
if (!vn_t13158) {
if (rt_is_adt(vn_t13157) && rt_adt_tag(vn_t13157) == 109) {
Val vn_t13170 = rt_adt_field(vn_t13157, 0);
VN_OWN Val v_3632 = rt_retain(vn_t13170);
vn_t13158 = 1;
{
{
VN_OWN Val vn_t13164 = rt_retain(v_3630);
VN_OWN Val vn_t13165 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13166 = ({
VN_OWN Val vn_t13167 = rt_retain(v_3630);
rt_array_length(vn_t13167);
});
VN_OWN Val vn_t13168 = rt_retain(v_3632);
VN_OWN Val vn_t13169 = rt_retain(v_3631);
vn_result = rt_tail_make(fn_632_iterateCtorList, 5, (Val[]){vn_t13164, vn_t13165, vn_t13166, vn_t13168, vn_t13169});
}
goto vn_loop_done;

}


}
}
if (!vn_t13158) {
if (rt_is_adt(vn_t13157) && rt_adt_tag(vn_t13157) == 107) {
vn_t13158 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}


}
}
if (!vn_t13158) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13156) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_630_dataExportCtorNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13171 = rt_retain(args[0]);
VN_OWN Val vn_t13172 = rt_retain(args[1]);
int vn_t13173 = 0;
if (!vn_t13173) {
VN_OWN Val v_3633 = rt_retain(vn_t13171);
VN_OWN Val v_3634 = rt_retain(vn_t13172);
vn_t13173 = 1;
{
{
VN_OWN Val vn_t13174 = rt_retain(v_3633);
int vn_t13175 = 0;
if (!vn_t13175) {
if (rt_is_adt(vn_t13174) && rt_adt_tag(vn_t13174) == 119) {
Val vn_t13180 = rt_adt_field(vn_t13174, 0);
Val vn_t13181 = rt_adt_field(vn_t13174, 1);
Val vn_t13182 = rt_adt_field(vn_t13174, 2);
Val vn_t13183 = rt_adt_field(vn_t13174, 3);
Val vn_t13184 = rt_adt_field(vn_t13174, 4);
Val vn_t13185 = rt_adt_field(vn_t13174, 5);
Val vn_t13186 = rt_adt_field(vn_t13174, 6);
Val vn_t13187 = rt_adt_field(vn_t13174, 7);
Val vn_t13188 = rt_adt_field(vn_t13174, 8);
VN_OWN Val v_3635 = rt_retain(vn_t13184);
VN_OWN Val v_3636 = rt_retain(vn_t13185);
vn_t13175 = 1;
{
{ VN_OWN Val v_3637 = ({
VN_OWN Val vn_t13176 = rt_retain(g_ctor_0);
rt_array_new(vn_t13176);
});
{ VN_OWN Val v_3638 = ({
VN_OWN Val vn_c = rt_retain(v_3635);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13177 = rt_retain(v_3636);
VN_OWN Val vn_t13178 = rt_retain(v_3634);
VN_OWN Val vn_t13179 = rt_retain(v_3637);
rt_call_top(fn_629_exportCtorNamesForMode, 3, (Val[]){vn_t13177, vn_t13178, vn_t13179});
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_3637);
goto vn_loop_done;

}

}

}


}
}
if (!vn_t13175) {
vn_t13175 = 1;
{
vn_result = ({
VN_OWN Val vn_t13189 = rt_retain(g_ctor_0);
rt_array_new(vn_t13189);
});
goto vn_loop_done;

}

}
if (!vn_t13175) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13173) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_631_iterateCtorNames(Val *env, Val *args) {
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
VN_OWN Val vn_t13190 = rt_retain(args[0]);
VN_OWN Val vn_t13191 = rt_retain(args[1]);
VN_OWN Val vn_t13192 = rt_retain(args[2]);
VN_OWN Val vn_t13193 = rt_retain(args[3]);
int vn_t13194 = 0;
if (!vn_t13194) {
VN_OWN Val v_3639 = rt_retain(vn_t13190);
VN_OWN Val v_3640 = rt_retain(vn_t13191);
VN_OWN Val v_3641 = rt_retain(vn_t13192);
VN_OWN Val v_3642 = rt_retain(vn_t13193);
vn_t13194 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13195 = rt_retain(v_3640);
VN_OWN Val vn_t13196 = rt_retain(v_3641);
rt_retain(vn_bool(rt_ge(vn_t13195, vn_t13196)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3643 = ({
VN_OWN Val vn_t13197 = ({
VN_OWN Val vn_t13198 = rt_retain(v_3639);
VN_OWN Val vn_t13199 = rt_retain(v_3640);
rt_array_get(vn_t13198, vn_t13199);
});
Val vn_t13200 = 0;
int vn_t13201 = 0;
if (!vn_t13201) {
if (rt_is_adt(vn_t13197) && rt_adt_tag(vn_t13197) == 113) {
Val vn_t13204 = rt_adt_field(vn_t13197, 0);
Val vn_t13205 = rt_adt_field(vn_t13197, 1);
Val vn_t13206 = rt_adt_field(vn_t13197, 2);
Val vn_t13207 = rt_adt_field(vn_t13197, 3);
Val vn_t13208 = rt_adt_field(vn_t13197, 4);
VN_OWN Val v_3644 = rt_retain(vn_t13204);
vn_t13201 = 1;
vn_t13200 = ({
VN_OWN Val vn_t13202 = rt_retain(v_3642);
VN_OWN Val vn_t13203 = rt_retain(v_3644);
(rt_array_push(vn_t13202, vn_t13203), rt_retain(g_ctor_0));
});


}
}
if (!vn_t13201) rt_match_fail();
vn_t13200;
});
Val vn_ta_0 = rt_retain(v_3639);
Val vn_ta_1 = ({
VN_OWN Val vn_t13209 = rt_retain(v_3640);
VN_OWN Val vn_t13210 = rt_int((int64_t)1LL);
rt_add(vn_t13209, vn_t13210);
});
Val vn_ta_2 = rt_retain(v_3641);
Val vn_ta_3 = rt_retain(v_3642);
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
if (!vn_t13194) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_632_iterateCtorList(Val *env, Val *args) {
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
VN_OWN Val vn_t13211 = rt_retain(args[0]);
VN_OWN Val vn_t13212 = rt_retain(args[1]);
VN_OWN Val vn_t13213 = rt_retain(args[2]);
VN_OWN Val vn_t13214 = rt_retain(args[3]);
VN_OWN Val vn_t13215 = rt_retain(args[4]);
int vn_t13216 = 0;
if (!vn_t13216) {
VN_OWN Val v_3645 = rt_retain(vn_t13211);
VN_OWN Val v_3646 = rt_retain(vn_t13212);
VN_OWN Val v_3647 = rt_retain(vn_t13213);
VN_OWN Val v_3648 = rt_retain(vn_t13214);
VN_OWN Val v_3649 = rt_retain(vn_t13215);
vn_t13216 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13217 = rt_retain(v_3646);
VN_OWN Val vn_t13218 = rt_retain(v_3647);
rt_retain(vn_bool(rt_ge(vn_t13217, vn_t13218)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3650 = ({
VN_OWN Val vn_t13219 = ({
VN_OWN Val vn_t13220 = rt_retain(v_3645);
VN_OWN Val vn_t13221 = rt_retain(v_3646);
rt_array_get(vn_t13220, vn_t13221);
});
Val vn_t13222 = 0;
int vn_t13223 = 0;
if (!vn_t13223) {
if (rt_is_adt(vn_t13219) && rt_adt_tag(vn_t13219) == 113) {
Val vn_t13224 = rt_adt_field(vn_t13219, 0);
Val vn_t13225 = rt_adt_field(vn_t13219, 1);
Val vn_t13226 = rt_adt_field(vn_t13219, 2);
Val vn_t13227 = rt_adt_field(vn_t13219, 3);
Val vn_t13228 = rt_adt_field(vn_t13219, 4);
VN_OWN Val v_3651 = rt_retain(vn_t13224);
vn_t13223 = 1;
vn_t13222 = rt_retain(v_3651);


}
}
if (!vn_t13223) rt_match_fail();
vn_t13222;
});
{ VN_OWN Val v_3652 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13229 = ({
VN_OWN Val vn_t13231 = rt_retain(v_3648);
VN_OWN Val vn_t13232 = rt_retain(v_3650);
rt_call_top(fn_116_arrayHasStr, 2, (Val[]){vn_t13231, vn_t13232});
});
VN_OWN Val vn_t13230 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13229, vn_t13230)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13233 = rt_retain(v_3649);
VN_OWN Val vn_t13234 = rt_retain(v_3650);
(rt_array_push(vn_t13233, vn_t13234), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3645);
Val vn_ta_1 = ({
VN_OWN Val vn_t13235 = rt_retain(v_3646);
VN_OWN Val vn_t13236 = rt_int((int64_t)1LL);
rt_add(vn_t13235, vn_t13236);
});
Val vn_ta_2 = rt_retain(v_3647);
Val vn_ta_3 = rt_retain(v_3648);
Val vn_ta_4 = rt_retain(v_3649);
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
if (!vn_t13216) rt_match_fail();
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
Val fn_633_makeDataParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13237 = rt_retain(args[0]);
int vn_t13238 = 0;
if (!vn_t13238) {
VN_OWN Val v_3653 = rt_retain(vn_t13237);
vn_t13238 = 1;
{
{
VN_OWN Val vn_t13239 = rt_retain(v_3653);
int vn_t13240 = 0;
if (!vn_t13240) {
if (rt_is_adt(vn_t13239) && rt_adt_tag(vn_t13239) == 119) {
Val vn_t13249 = rt_adt_field(vn_t13239, 0);
Val vn_t13250 = rt_adt_field(vn_t13239, 1);
Val vn_t13251 = rt_adt_field(vn_t13239, 2);
Val vn_t13252 = rt_adt_field(vn_t13239, 3);
Val vn_t13253 = rt_adt_field(vn_t13239, 4);
Val vn_t13254 = rt_adt_field(vn_t13239, 5);
Val vn_t13255 = rt_adt_field(vn_t13239, 6);
Val vn_t13256 = rt_adt_field(vn_t13239, 7);
Val vn_t13257 = rt_adt_field(vn_t13239, 8);
VN_OWN Val v_3654 = rt_retain(vn_t13250);
VN_OWN Val v_3655 = rt_retain(vn_t13251);
vn_t13240 = 1;
{
{ VN_OWN Val v_3656 = ({
VN_OWN Val vn_t13241 = rt_retain(v_3654);
rt_array_length(vn_t13241);
});
{ VN_OWN Val v_3657 = ({
VN_OWN Val vn_t13242 = rt_retain(v_3655);
rt_call_top(fn_168_arrowChainArity, 1, (Val[]){vn_t13242});
});
{ VN_OWN Val v_3658 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13243 = rt_retain(v_3657);
VN_OWN Val vn_t13244 = rt_retain(v_3656);
rt_retain(vn_bool(rt_gt(vn_t13243, vn_t13244)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_3657)) : (rt_retain(v_3656));
});
{ VN_OWN Val v_3659 = ({
VN_OWN Val vn_t13245 = rt_retain(v_3654);
rt_call_top(fn_112_arrayCopy, 1, (Val[]){vn_t13245});
});
{ VN_OWN Val v_3660 = ({
VN_OWN Val vn_t13246 = rt_retain(v_3659);
VN_OWN Val vn_t13247 = rt_retain(v_3656);
VN_OWN Val vn_t13248 = rt_retain(v_3658);
rt_call_top(fn_634_fillSyntheticParams, 3, (Val[]){vn_t13246, vn_t13247, vn_t13248});
});
vn_result = rt_retain(v_3659);
goto vn_loop_done;

}

}

}

}

}

}


}
}
if (!vn_t13240) {
vn_t13240 = 1;
{
vn_result = ({
VN_OWN Val vn_t13258 = rt_retain(g_ctor_0);
rt_array_new(vn_t13258);
});
goto vn_loop_done;

}

}
if (!vn_t13240) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13238) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_634_fillSyntheticParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13259 = rt_retain(args[0]);
VN_OWN Val vn_t13260 = rt_retain(args[1]);
VN_OWN Val vn_t13261 = rt_retain(args[2]);
int vn_t13262 = 0;
if (!vn_t13262) {
VN_OWN Val v_3661 = rt_retain(vn_t13259);
VN_OWN Val v_3662 = rt_retain(vn_t13260);
VN_OWN Val v_3663 = rt_retain(vn_t13261);
vn_t13262 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13263 = rt_retain(v_3662);
VN_OWN Val vn_t13264 = rt_retain(v_3663);
rt_retain(vn_bool(rt_ge(vn_t13263, vn_t13264)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3664 = ({
VN_OWN Val vn_t13265 = rt_retain(v_3661);
VN_OWN Val vn_t13266 = ({
VN_OWN Val vn_t13267 = rt_str_new("$", 1);
VN_OWN Val vn_t13268 = ({
VN_OWN Val vn_t13269 = rt_retain(v_3662);
rt_str_from_int(vn_t13269);
});
rt_str_concat(vn_t13267, vn_t13268);
});
(rt_array_push(vn_t13265, vn_t13266), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3661);
Val vn_ta_1 = ({
VN_OWN Val vn_t13270 = rt_retain(v_3662);
VN_OWN Val vn_t13271 = rt_int((int64_t)1LL);
rt_add(vn_t13270, vn_t13271);
});
Val vn_ta_2 = rt_retain(v_3663);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t13262) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_635_resolveDataDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13272 = rt_retain(args[0]);
VN_OWN Val vn_t13273 = rt_retain(args[1]);
int vn_t13274 = 0;
if (!vn_t13274) {
VN_OWN Val v_3665 = rt_retain(vn_t13272);
VN_OWN Val v_3666 = rt_retain(vn_t13273);
vn_t13274 = 1;
{
{
VN_OWN Val vn_t13275 = rt_retain(v_3666);
int vn_t13276 = 0;
if (!vn_t13276) {
if (rt_is_adt(vn_t13275) && rt_adt_tag(vn_t13275) == 119) {
Val vn_t13324 = rt_adt_field(vn_t13275, 0);
Val vn_t13325 = rt_adt_field(vn_t13275, 1);
Val vn_t13326 = rt_adt_field(vn_t13275, 2);
Val vn_t13327 = rt_adt_field(vn_t13275, 3);
Val vn_t13328 = rt_adt_field(vn_t13275, 4);
Val vn_t13329 = rt_adt_field(vn_t13275, 5);
Val vn_t13330 = rt_adt_field(vn_t13275, 6);
Val vn_t13331 = rt_adt_field(vn_t13275, 7);
Val vn_t13332 = rt_adt_field(vn_t13275, 8);
VN_OWN Val v_3667 = rt_retain(vn_t13324);
VN_OWN Val v_3668 = rt_retain(vn_t13327);
VN_OWN Val v_3669 = rt_retain(vn_t13328);
VN_OWN Val v_3670 = rt_retain(vn_t13330);
vn_t13276 = 1;
{
{ VN_OWN Val v_3671 = ({
VN_OWN Val vn_t13277 = ({
VN_OWN Val vn_t13279 = ({
VN_OWN Val vn_t13281 = rt_retain(g_ctor_0);
rt_call_top(fn_175_rName, 1, (Val[]){vn_t13281});
});
VN_OWN Val vn_t13280 = rt_str_new(".", 1);
rt_str_concat(vn_t13279, vn_t13280);
});
VN_OWN Val vn_t13278 = rt_retain(v_3667);
rt_str_concat(vn_t13277, vn_t13278);
});
{ VN_OWN Val v_3672 = ({
VN_OWN Val vn_t13282 = rt_retain(v_3667);
VN_OWN Val vn_t13283 = ({
VN_OWN Val vn_t13284 = rt_retain(g_ctor_0);
rt_call_top(fn_175_rName, 1, (Val[]){vn_t13284});
});
VN_OWN Val vn_t13285 = rt_retain(v_3670);
VN_OWN Val vn_t13286 = ({
VN_OWN Val vn_t13287 = rt_retain(g_ctor_0);
rt_array_new(vn_t13287);
});
VN_OWN Val vn_t13288 = ({
VN_OWN Val vn_t13289 = rt_retain(g_ctor_0);
rt_array_new(vn_t13289);
});
VN_OWN Val vn_t13290 = ({
VN_OWN Val vn_t13291 = rt_retain(v_3666);
rt_call_top(fn_633_makeDataParams, 1, (Val[]){vn_t13291});
});
VN_OWN Val vn_t13292 = rt_retain(v_3671);
VN_OWN Val vn_t13293 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13294 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13295 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13296 = ({
VN_OWN Val vn_t13297 = rt_retain(g_ctor_0);
rt_call_top(fn_622_makeTemplateBox, 1, (Val[]){vn_t13297});
});
rt_alloc_rec(11, (const uint32_t[]){62, 147, 148, 149, 130, 59, 30, 61, 60, 63, 64}, (const Val[]){vn_t13282, vn_t13283, vn_t13285, vn_t13286, vn_t13288, vn_t13290, vn_t13292, vn_t13293, vn_t13294, vn_t13295, vn_t13296});
});
{ VN_OWN Val v_3673 = ({
VN_OWN Val vn_t13298 = rt_retain(v_3668);
rt_array_length(vn_t13298);
});
{ VN_OWN Val v_3674 = ({
VN_OWN Val vn_t13299 = rt_retain(v_3665);
VN_OWN Val vn_t13300 = rt_retain(v_3672);
VN_OWN Val vn_t13301 = rt_retain(v_3668);
VN_OWN Val vn_t13302 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13303 = rt_retain(v_3673);
rt_call_top(fn_636_resolveDataCtors, 5, (Val[]){vn_t13299, vn_t13300, vn_t13301, vn_t13302, vn_t13303});
});
{ VN_OWN Val v_3675 = ({
VN_OWN Val vn_t13304 = rt_retain(v_3666);
VN_OWN Val vn_t13305 = rt_retain(v_3668);
rt_call_top(fn_630_dataExportCtorNames, 2, (Val[]){vn_t13304, vn_t13305});
});
{ VN_OWN Val v_3676 = ({
VN_OWN Val vn_c = rt_retain(v_3669);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3677 = ({
VN_OWN Val vn_t13306 = rt_retain(v_3665);
VN_OWN Val vn_t13307 = rt_retain(v_3667);
VN_OWN Val vn_t13308 = rt_retain(v_3675);
rt_call_top(fn_637_exportCtorNames, 3, (Val[]){vn_t13306, vn_t13307, vn_t13308});
});
({
VN_OWN Val vn_t13309 = rt_retain(v_3665);
VN_OWN Val vn_t13310 = rt_retain(v_3667);
VN_OWN Val vn_t13311 = ({
VN_OWN Val vn_t13312 = rt_retain(g_ctor_42);
VN_OWN Val vn_t13313 = rt_retain(v_3672);
VN_OWN Val vn_t13314 = rt_retain(v_3667);
VN_OWN Val vn_t13315 = rt_retain(v_3675);
rt_call_top(fn_183_exportEntry, 4, (Val[]){vn_t13312, vn_t13313, vn_t13314, vn_t13315});
});
rt_call_top(fn_184_addExport, 3, (Val[]){vn_t13309, vn_t13310, vn_t13311});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3678 = ({
VN_OWN Val vn_t13316 = ({
VN_OWN Val vn_t13317 = rt_retain(v_3665);
rt_retain(rt_rec_get(vn_t13317, 65));
});
VN_OWN Val vn_t13318 = rt_retain(v_3667);
VN_OWN Val vn_t13319 = rt_retain(v_3672);
(rt_map_set(vn_t13316, vn_t13318, vn_t13319), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3679 = ({
VN_OWN Val vn_t13320 = ({
VN_OWN Val vn_t13321 = rt_retain(g_ctor_0);
rt_call_top(fn_172_rScopeT, 1, (Val[]){vn_t13321});
});
VN_OWN Val vn_t13322 = rt_retain(v_3667);
VN_OWN Val vn_t13323 = rt_retain(v_3672);
(rt_map_set(vn_t13320, vn_t13322, vn_t13323), rt_retain(g_ctor_0));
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
if (!vn_t13276) {
vn_t13276 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13276) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13274) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_636_resolveDataCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t13333 = rt_retain(args[0]);
VN_OWN Val vn_t13334 = rt_retain(args[1]);
VN_OWN Val vn_t13335 = rt_retain(args[2]);
VN_OWN Val vn_t13336 = rt_retain(args[3]);
VN_OWN Val vn_t13337 = rt_retain(args[4]);
int vn_t13338 = 0;
if (!vn_t13338) {
VN_OWN Val v_3680 = rt_retain(vn_t13333);
VN_OWN Val v_3681 = rt_retain(vn_t13334);
VN_OWN Val v_3682 = rt_retain(vn_t13335);
VN_OWN Val v_3683 = rt_retain(vn_t13336);
VN_OWN Val v_3684 = rt_retain(vn_t13337);
vn_t13338 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13339 = rt_retain(v_3683);
VN_OWN Val vn_t13340 = rt_retain(v_3684);
rt_retain(vn_bool(rt_ge(vn_t13339, vn_t13340)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13341 = ({
VN_OWN Val vn_t13343 = rt_retain(v_3682);
VN_OWN Val vn_t13344 = rt_retain(v_3683);
rt_array_get(vn_t13343, vn_t13344);
});
int vn_t13342 = 0;
if (!vn_t13342) {
if (rt_is_adt(vn_t13341) && rt_adt_tag(vn_t13341) == 113) {
Val vn_t13379 = rt_adt_field(vn_t13341, 0);
Val vn_t13380 = rt_adt_field(vn_t13341, 1);
Val vn_t13381 = rt_adt_field(vn_t13341, 2);
Val vn_t13382 = rt_adt_field(vn_t13341, 3);
Val vn_t13383 = rt_adt_field(vn_t13341, 4);
VN_OWN Val v_3685 = rt_retain(vn_t13379);
VN_OWN Val v_3686 = rt_retain(vn_t13380);
VN_OWN Val v_3687 = rt_retain(vn_t13383);
vn_t13342 = 1;
{
{ VN_OWN Val v_3688 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13345 = ({
VN_OWN Val vn_t13346 = rt_retain(v_3680);
rt_retain(rt_rec_get(vn_t13346, 66));
});
VN_OWN Val vn_t13347 = rt_retain(v_3685);
rt_retain(vn_bool(rt_map_has(vn_t13345, vn_t13347)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13348 = ({
VN_OWN Val vn_t13349 = ({
VN_OWN Val vn_t13351 = rt_str_new("duplicate constructor '", 23);
VN_OWN Val vn_t13352 = rt_retain(v_3685);
rt_str_concat(vn_t13351, vn_t13352);
});
VN_OWN Val vn_t13350 = rt_str_new("'", 1);
rt_str_concat(vn_t13349, vn_t13350);
});
rt_call_top(fn_179_rFail, 1, (Val[]){vn_t13348});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3689 = ({
VN_OWN Val vn_t13353 = rt_retain(g_ctor_0);
rt_call_top(fn_154_freshCtorId, 1, (Val[]){vn_t13353});
});
{ VN_OWN Val v_3690 = ({
VN_OWN Val vn_t13354 = rt_retain(v_3689);
VN_OWN Val vn_t13355 = rt_retain(v_3685);
VN_OWN Val vn_t13356 = ({
VN_OWN Val vn_t13357 = rt_retain(g_ctor_0);
rt_call_top(fn_175_rName, 1, (Val[]){vn_t13357});
});
VN_OWN Val vn_t13358 = rt_retain(v_3686);
VN_OWN Val vn_t13359 = ({
VN_OWN Val vn_t13360 = rt_retain(v_3681);
rt_retain(rt_rec_get(vn_t13360, 30));
});
VN_OWN Val vn_t13361 = rt_retain(v_3687);
VN_OWN Val vn_t13362 = ({
VN_OWN Val vn_t13363 = rt_retain(g_ctor_0);
rt_array_new(vn_t13363);
});
rt_alloc_rec(7, (const uint32_t[]){28, 27, 29, 56, 150, 129, 51}, (const Val[]){vn_t13354, vn_t13355, vn_t13356, vn_t13358, vn_t13359, vn_t13361, vn_t13362});
});
{ VN_OWN Val v_3691 = ({
VN_OWN Val vn_t13364 = ({
VN_OWN Val vn_t13365 = rt_retain(v_3680);
rt_retain(rt_rec_get(vn_t13365, 66));
});
VN_OWN Val vn_t13366 = rt_retain(v_3685);
VN_OWN Val vn_t13367 = rt_retain(v_3690);
(rt_map_set(vn_t13364, vn_t13366, vn_t13367), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3692 = ({
VN_OWN Val vn_t13368 = ({
VN_OWN Val vn_t13369 = rt_retain(g_ctor_0);
rt_call_top(fn_171_rScopeC, 1, (Val[]){vn_t13369});
});
VN_OWN Val vn_t13370 = rt_retain(v_3685);
VN_OWN Val vn_t13371 = rt_retain(v_3690);
(rt_map_set(vn_t13368, vn_t13370, vn_t13371), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3693 = ({
VN_OWN Val vn_t13372 = get_3_gCtors();
VN_OWN Val vn_t13373 = rt_retain(v_3690);
(rt_array_push(vn_t13372, vn_t13373), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3694 = ({
VN_OWN Val vn_t13374 = ({
VN_OWN Val vn_t13375 = rt_retain(v_3681);
rt_retain(rt_rec_get(vn_t13375, 149));
});
VN_OWN Val vn_t13376 = rt_retain(v_3685);
(rt_array_push(vn_t13374, vn_t13376), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3680);
Val vn_ta_1 = rt_retain(v_3681);
Val vn_ta_2 = rt_retain(v_3682);
Val vn_ta_3 = ({
VN_OWN Val vn_t13377 = rt_retain(v_3683);
VN_OWN Val vn_t13378 = rt_int((int64_t)1LL);
rt_add(vn_t13377, vn_t13378);
});
Val vn_ta_4 = rt_retain(v_3684);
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
if (!vn_t13342) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t13338) rt_match_fail();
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
Val fn_637_exportCtorNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13384 = rt_retain(args[0]);
VN_OWN Val vn_t13385 = rt_retain(args[1]);
VN_OWN Val vn_t13386 = rt_retain(args[2]);
int vn_t13387 = 0;
if (!vn_t13387) {
VN_OWN Val v_3695 = rt_retain(vn_t13384);
VN_OWN Val v_3696 = rt_retain(vn_t13385);
VN_OWN Val v_3697 = rt_retain(vn_t13386);
vn_t13387 = 1;
{
{ VN_OWN Val v_3698 = ({
VN_OWN Val vn_t13388 = rt_retain(v_3695);
VN_OWN Val vn_t13389 = rt_retain(v_3696);
VN_OWN Val vn_t13390 = rt_retain(v_3697);
VN_OWN Val vn_t13391 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13392 = ({
VN_OWN Val vn_t13393 = rt_retain(v_3697);
rt_array_length(vn_t13393);
});
rt_call_top(fn_638_exportCtorNamesGo, 5, (Val[]){vn_t13388, vn_t13389, vn_t13390, vn_t13391, vn_t13392});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t13387) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_638_exportCtorNamesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t13394 = rt_retain(args[0]);
VN_OWN Val vn_t13395 = rt_retain(args[1]);
VN_OWN Val vn_t13396 = rt_retain(args[2]);
VN_OWN Val vn_t13397 = rt_retain(args[3]);
VN_OWN Val vn_t13398 = rt_retain(args[4]);
int vn_t13399 = 0;
if (!vn_t13399) {
VN_OWN Val v_3699 = rt_retain(vn_t13394);
VN_OWN Val v_3700 = rt_retain(vn_t13395);
VN_OWN Val v_3701 = rt_retain(vn_t13396);
VN_OWN Val v_3702 = rt_retain(vn_t13397);
VN_OWN Val v_3703 = rt_retain(vn_t13398);
vn_t13399 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13400 = rt_retain(v_3702);
VN_OWN Val vn_t13401 = rt_retain(v_3703);
rt_retain(vn_bool(rt_ge(vn_t13400, vn_t13401)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3704 = ({
VN_OWN Val vn_t13402 = rt_retain(v_3701);
VN_OWN Val vn_t13403 = rt_retain(v_3702);
rt_array_get(vn_t13402, vn_t13403);
});
{ VN_OWN Val v_3705 = ({
VN_OWN Val vn_t13404 = ({
VN_OWN Val vn_t13405 = rt_retain(v_3699);
rt_retain(rt_rec_get(vn_t13405, 66));
});
VN_OWN Val vn_t13406 = rt_retain(v_3704);
VN_OWN Val vn_t13407 = rt_int((int64_t)0LL);
rt_map_get(vn_t13404, vn_t13406, vn_t13407);
});
{ VN_OWN Val v_3706 = ({
VN_OWN Val vn_t13408 = rt_retain(v_3699);
VN_OWN Val vn_t13409 = rt_retain(v_3704);
VN_OWN Val vn_t13410 = ({
VN_OWN Val vn_t13411 = rt_retain(g_ctor_41);
VN_OWN Val vn_t13412 = rt_retain(v_3705);
VN_OWN Val vn_t13413 = rt_retain(v_3700);
VN_OWN Val vn_t13414 = ({
VN_OWN Val vn_t13415 = rt_retain(g_ctor_0);
rt_array_new(vn_t13415);
});
rt_call_top(fn_183_exportEntry, 4, (Val[]){vn_t13411, vn_t13412, vn_t13413, vn_t13414});
});
rt_call_top(fn_184_addExport, 3, (Val[]){vn_t13408, vn_t13409, vn_t13410});
});
Val vn_ta_0 = rt_retain(v_3699);
Val vn_ta_1 = rt_retain(v_3700);
Val vn_ta_2 = rt_retain(v_3701);
Val vn_ta_3 = ({
VN_OWN Val vn_t13416 = rt_retain(v_3702);
VN_OWN Val vn_t13417 = rt_int((int64_t)1LL);
rt_add(vn_t13416, vn_t13417);
});
Val vn_ta_4 = rt_retain(v_3703);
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
if (!vn_t13399) rt_match_fail();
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
Val fn_639_resolveTypeAliasDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13418 = rt_retain(args[0]);
VN_OWN Val vn_t13419 = rt_retain(args[1]);
int vn_t13420 = 0;
if (!vn_t13420) {
VN_OWN Val v_3707 = rt_retain(vn_t13418);
VN_OWN Val v_3708 = rt_retain(vn_t13419);
vn_t13420 = 1;
{
{
VN_OWN Val vn_t13421 = rt_retain(v_3708);
int vn_t13422 = 0;
if (!vn_t13422) {
if (rt_is_adt(vn_t13421) && rt_adt_tag(vn_t13421) == 127) {
Val vn_t13459 = rt_adt_field(vn_t13421, 0);
Val vn_t13460 = rt_adt_field(vn_t13421, 1);
Val vn_t13461 = rt_adt_field(vn_t13421, 2);
Val vn_t13462 = rt_adt_field(vn_t13421, 3);
Val vn_t13463 = rt_adt_field(vn_t13421, 4);
VN_OWN Val v_3709 = rt_retain(vn_t13459);
VN_OWN Val v_3710 = rt_retain(vn_t13460);
VN_OWN Val v_3711 = rt_retain(vn_t13461);
VN_OWN Val v_3712 = rt_retain(vn_t13462);
vn_t13422 = 1;
{
{ VN_OWN Val v_3713 = ({
VN_OWN Val vn_t13423 = ({
VN_OWN Val vn_t13425 = ({
VN_OWN Val vn_t13427 = rt_retain(g_ctor_0);
rt_call_top(fn_175_rName, 1, (Val[]){vn_t13427});
});
VN_OWN Val vn_t13426 = rt_str_new(".", 1);
rt_str_concat(vn_t13425, vn_t13426);
});
VN_OWN Val vn_t13424 = rt_retain(v_3709);
rt_str_concat(vn_t13423, vn_t13424);
});
{ VN_OWN Val v_3714 = ({
VN_OWN Val vn_t13428 = rt_retain(v_3709);
VN_OWN Val vn_t13429 = ({
VN_OWN Val vn_t13430 = rt_retain(g_ctor_0);
rt_call_top(fn_175_rName, 1, (Val[]){vn_t13430});
});
VN_OWN Val vn_t13431 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13432 = ({
VN_OWN Val vn_t13433 = rt_retain(g_ctor_0);
rt_array_new(vn_t13433);
});
VN_OWN Val vn_t13434 = ({
VN_OWN Val vn_t13435 = rt_retain(g_ctor_0);
rt_array_new(vn_t13435);
});
VN_OWN Val vn_t13436 = rt_retain(v_3710);
VN_OWN Val vn_t13437 = rt_retain(v_3713);
VN_OWN Val vn_t13438 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13439 = rt_int((int64_t)1LL);
VN_OWN Val vn_t13440 = rt_retain(v_3711);
VN_OWN Val vn_t13441 = ({
VN_OWN Val vn_t13442 = rt_retain(g_ctor_0);
rt_call_top(fn_622_makeTemplateBox, 1, (Val[]){vn_t13442});
});
rt_alloc_rec(11, (const uint32_t[]){62, 147, 148, 149, 130, 59, 30, 61, 60, 63, 64}, (const Val[]){vn_t13428, vn_t13429, vn_t13431, vn_t13432, vn_t13434, vn_t13436, vn_t13437, vn_t13438, vn_t13439, vn_t13440, vn_t13441});
});
{ VN_OWN Val v_3715 = ({
VN_OWN Val vn_t13443 = ({
VN_OWN Val vn_t13444 = rt_retain(v_3707);
rt_retain(rt_rec_get(vn_t13444, 65));
});
VN_OWN Val vn_t13445 = rt_retain(v_3709);
VN_OWN Val vn_t13446 = rt_retain(v_3714);
(rt_map_set(vn_t13443, vn_t13445, vn_t13446), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3716 = ({
VN_OWN Val vn_t13447 = ({
VN_OWN Val vn_t13448 = rt_retain(g_ctor_0);
rt_call_top(fn_172_rScopeT, 1, (Val[]){vn_t13448});
});
VN_OWN Val vn_t13449 = rt_retain(v_3709);
VN_OWN Val vn_t13450 = rt_retain(v_3714);
(rt_map_set(vn_t13447, vn_t13449, vn_t13450), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3717 = ({
VN_OWN Val vn_c = rt_retain(v_3712);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13451 = rt_retain(v_3707);
VN_OWN Val vn_t13452 = rt_retain(v_3709);
VN_OWN Val vn_t13453 = ({
VN_OWN Val vn_t13454 = rt_retain(g_ctor_42);
VN_OWN Val vn_t13455 = rt_retain(v_3714);
VN_OWN Val vn_t13456 = rt_retain(v_3709);
VN_OWN Val vn_t13457 = ({
VN_OWN Val vn_t13458 = rt_retain(g_ctor_0);
rt_array_new(vn_t13458);
});
rt_call_top(fn_183_exportEntry, 4, (Val[]){vn_t13454, vn_t13455, vn_t13456, vn_t13457});
});
rt_call_top(fn_184_addExport, 3, (Val[]){vn_t13451, vn_t13452, vn_t13453});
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
if (!vn_t13422) {
vn_t13422 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13422) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13420) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_640_resolveRecordDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13464 = rt_retain(args[0]);
VN_OWN Val vn_t13465 = rt_retain(args[1]);
int vn_t13466 = 0;
if (!vn_t13466) {
VN_OWN Val v_3718 = rt_retain(vn_t13464);
VN_OWN Val v_3719 = rt_retain(vn_t13465);
vn_t13466 = 1;
{
{
VN_OWN Val vn_t13467 = rt_retain(v_3719);
int vn_t13468 = 0;
if (!vn_t13468) {
if (rt_is_adt(vn_t13467) && rt_adt_tag(vn_t13467) == 120) {
Val vn_t13510 = rt_adt_field(vn_t13467, 0);
Val vn_t13511 = rt_adt_field(vn_t13467, 1);
Val vn_t13512 = rt_adt_field(vn_t13467, 2);
Val vn_t13513 = rt_adt_field(vn_t13467, 3);
Val vn_t13514 = rt_adt_field(vn_t13467, 4);
VN_OWN Val v_3720 = rt_retain(vn_t13510);
VN_OWN Val v_3721 = rt_retain(vn_t13511);
VN_OWN Val v_3722 = rt_retain(vn_t13512);
VN_OWN Val v_3723 = rt_retain(vn_t13513);
vn_t13468 = 1;
{
{ VN_OWN Val v_3724 = ({
VN_OWN Val vn_t13469 = ({
VN_OWN Val vn_t13471 = ({
VN_OWN Val vn_t13473 = rt_retain(g_ctor_0);
rt_call_top(fn_175_rName, 1, (Val[]){vn_t13473});
});
VN_OWN Val vn_t13472 = rt_str_new(".", 1);
rt_str_concat(vn_t13471, vn_t13472);
});
VN_OWN Val vn_t13470 = rt_retain(v_3720);
rt_str_concat(vn_t13469, vn_t13470);
});
{ VN_OWN Val v_3725 = ({
VN_OWN Val vn_t13474 = rt_retain(v_3720);
VN_OWN Val vn_t13475 = ({
VN_OWN Val vn_t13476 = rt_retain(g_ctor_0);
rt_call_top(fn_175_rName, 1, (Val[]){vn_t13476});
});
VN_OWN Val vn_t13477 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13478 = ({
VN_OWN Val vn_t13479 = rt_retain(g_ctor_0);
rt_array_new(vn_t13479);
});
VN_OWN Val vn_t13480 = ({
VN_OWN Val vn_t13481 = rt_retain(g_ctor_0);
rt_array_new(vn_t13481);
});
VN_OWN Val vn_t13482 = rt_retain(v_3721);
VN_OWN Val vn_t13483 = rt_retain(v_3724);
VN_OWN Val vn_t13484 = rt_int((int64_t)1LL);
VN_OWN Val vn_t13485 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13486 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13487 = ({
VN_OWN Val vn_t13488 = rt_retain(g_ctor_0);
rt_call_top(fn_622_makeTemplateBox, 1, (Val[]){vn_t13488});
});
rt_alloc_rec(11, (const uint32_t[]){62, 147, 148, 149, 130, 59, 30, 61, 60, 63, 64}, (const Val[]){vn_t13474, vn_t13475, vn_t13477, vn_t13478, vn_t13480, vn_t13482, vn_t13483, vn_t13484, vn_t13485, vn_t13486, vn_t13487});
});
{ VN_OWN Val v_3726 = ({
VN_OWN Val vn_t13489 = rt_retain(v_3725);
VN_OWN Val vn_t13490 = rt_retain(v_3722);
VN_OWN Val vn_t13491 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13492 = ({
VN_OWN Val vn_t13493 = rt_retain(v_3722);
rt_array_length(vn_t13493);
});
rt_call_top(fn_641_resolveRecordDeclFields, 4, (Val[]){vn_t13489, vn_t13490, vn_t13491, vn_t13492});
});
{ VN_OWN Val v_3727 = ({
VN_OWN Val vn_t13494 = ({
VN_OWN Val vn_t13495 = rt_retain(v_3718);
rt_retain(rt_rec_get(vn_t13495, 65));
});
VN_OWN Val vn_t13496 = rt_retain(v_3720);
VN_OWN Val vn_t13497 = rt_retain(v_3725);
(rt_map_set(vn_t13494, vn_t13496, vn_t13497), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3728 = ({
VN_OWN Val vn_t13498 = ({
VN_OWN Val vn_t13499 = rt_retain(g_ctor_0);
rt_call_top(fn_172_rScopeT, 1, (Val[]){vn_t13499});
});
VN_OWN Val vn_t13500 = rt_retain(v_3720);
VN_OWN Val vn_t13501 = rt_retain(v_3725);
(rt_map_set(vn_t13498, vn_t13500, vn_t13501), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3729 = ({
VN_OWN Val vn_c = rt_retain(v_3723);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13502 = rt_retain(v_3718);
VN_OWN Val vn_t13503 = rt_retain(v_3720);
VN_OWN Val vn_t13504 = ({
VN_OWN Val vn_t13505 = rt_retain(g_ctor_42);
VN_OWN Val vn_t13506 = rt_retain(v_3725);
VN_OWN Val vn_t13507 = rt_retain(v_3720);
VN_OWN Val vn_t13508 = ({
VN_OWN Val vn_t13509 = rt_retain(g_ctor_0);
rt_array_new(vn_t13509);
});
rt_call_top(fn_183_exportEntry, 4, (Val[]){vn_t13505, vn_t13506, vn_t13507, vn_t13508});
});
rt_call_top(fn_184_addExport, 3, (Val[]){vn_t13502, vn_t13503, vn_t13504});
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
if (!vn_t13468) {
vn_t13468 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13468) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13466) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_641_resolveRecordDeclFields(Val *env, Val *args) {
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
VN_OWN Val vn_t13515 = rt_retain(args[0]);
VN_OWN Val vn_t13516 = rt_retain(args[1]);
VN_OWN Val vn_t13517 = rt_retain(args[2]);
VN_OWN Val vn_t13518 = rt_retain(args[3]);
int vn_t13519 = 0;
if (!vn_t13519) {
VN_OWN Val v_3730 = rt_retain(vn_t13515);
VN_OWN Val v_3731 = rt_retain(vn_t13516);
VN_OWN Val v_3732 = rt_retain(vn_t13517);
VN_OWN Val v_3733 = rt_retain(vn_t13518);
vn_t13519 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13520 = rt_retain(v_3732);
VN_OWN Val vn_t13521 = rt_retain(v_3733);
rt_retain(vn_bool(rt_ge(vn_t13520, vn_t13521)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3734 = ({
VN_OWN Val vn_t13522 = ({
VN_OWN Val vn_t13523 = rt_retain(v_3731);
VN_OWN Val vn_t13524 = rt_retain(v_3732);
rt_array_get(vn_t13523, vn_t13524);
});
Val vn_t13525 = 0;
int vn_t13526 = 0;
if (!vn_t13526) {
if (rt_is_adt(vn_t13522) && rt_adt_tag(vn_t13522) == 114) {
Val vn_t13530 = rt_adt_field(vn_t13522, 0);
Val vn_t13531 = rt_adt_field(vn_t13522, 1);
Val vn_t13532 = rt_adt_field(vn_t13522, 2);
VN_OWN Val v_3735 = rt_retain(vn_t13530);
vn_t13526 = 1;
vn_t13525 = ({
VN_OWN Val vn_t13527 = ({
VN_OWN Val vn_t13528 = rt_retain(v_3730);
rt_retain(rt_rec_get(vn_t13528, 130));
});
VN_OWN Val vn_t13529 = rt_retain(v_3735);
(rt_array_push(vn_t13527, vn_t13529), rt_retain(g_ctor_0));
});


}
}
if (!vn_t13526) rt_match_fail();
vn_t13525;
});
Val vn_ta_0 = rt_retain(v_3730);
Val vn_ta_1 = rt_retain(v_3731);
Val vn_ta_2 = ({
VN_OWN Val vn_t13533 = rt_retain(v_3732);
VN_OWN Val vn_t13534 = rt_int((int64_t)1LL);
rt_add(vn_t13533, vn_t13534);
});
Val vn_ta_3 = rt_retain(v_3733);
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
if (!vn_t13519) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_642_declareEffectDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13535 = rt_retain(args[0]);
VN_OWN Val vn_t13536 = rt_retain(args[1]);
int vn_t13537 = 0;
if (!vn_t13537) {
VN_OWN Val v_3736 = rt_retain(vn_t13535);
VN_OWN Val v_3737 = rt_retain(vn_t13536);
vn_t13537 = 1;
{
{
VN_OWN Val vn_t13538 = rt_retain(v_3737);
int vn_t13539 = 0;
if (!vn_t13539) {
if (rt_is_adt(vn_t13538) && rt_adt_tag(vn_t13538) == 123) {
Val vn_t13574 = rt_adt_field(vn_t13538, 0);
Val vn_t13575 = rt_adt_field(vn_t13538, 1);
Val vn_t13576 = rt_adt_field(vn_t13538, 2);
Val vn_t13577 = rt_adt_field(vn_t13538, 3);
Val vn_t13578 = rt_adt_field(vn_t13538, 4);
Val vn_t13579 = rt_adt_field(vn_t13538, 5);
VN_OWN Val v_3738 = rt_retain(vn_t13574);
VN_OWN Val v_3739 = rt_retain(vn_t13575);
VN_OWN Val v_3740 = rt_retain(vn_t13576);
VN_OWN Val v_3741 = rt_retain(vn_t13577);
vn_t13539 = 1;
{
{ VN_OWN Val v_3742 = ({
VN_OWN Val vn_t13540 = rt_retain(v_3738);
VN_OWN Val vn_t13541 = rt_retain(v_3738);
VN_OWN Val vn_t13542 = rt_retain(v_3739);
VN_OWN Val vn_t13543 = ({
VN_OWN Val vn_t13544 = rt_retain(g_ctor_0);
rt_array_new(vn_t13544);
});
rt_alloc_rec(4, (const uint32_t[]){107, 98, 68, 108}, (const Val[]){vn_t13540, vn_t13541, vn_t13542, vn_t13543});
});
{ VN_OWN Val v_3743 = ({
VN_OWN Val vn_t13545 = rt_retain(v_3742);
VN_OWN Val vn_t13546 = rt_retain(v_3736);
VN_OWN Val vn_t13547 = rt_retain(v_3740);
VN_OWN Val vn_t13548 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13549 = ({
VN_OWN Val vn_t13550 = rt_retain(v_3740);
rt_array_length(vn_t13550);
});
rt_call_top(fn_644_declareEffectOps, 5, (Val[]){vn_t13545, vn_t13546, vn_t13547, vn_t13548, vn_t13549});
});
{ VN_OWN Val v_3744 = ({
VN_OWN Val vn_t13551 = ({
VN_OWN Val vn_t13552 = rt_retain(v_3736);
rt_retain(rt_rec_get(vn_t13552, 67));
});
VN_OWN Val vn_t13553 = rt_retain(v_3738);
VN_OWN Val vn_t13554 = rt_retain(v_3742);
(rt_map_set(vn_t13551, vn_t13553, vn_t13554), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3745 = ({
VN_OWN Val vn_t13555 = ({
VN_OWN Val vn_t13556 = rt_retain(g_ctor_0);
rt_call_top(fn_177_rScopeEff, 1, (Val[]){vn_t13556});
});
VN_OWN Val vn_t13557 = rt_retain(v_3738);
VN_OWN Val vn_t13558 = rt_retain(v_3742);
(rt_map_set(vn_t13555, vn_t13557, vn_t13558), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3746 = ({
VN_OWN Val vn_c = rt_retain(v_3741);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3747 = ({
VN_OWN Val vn_t13559 = rt_retain(v_3736);
VN_OWN Val vn_t13560 = rt_retain(v_3738);
VN_OWN Val vn_t13561 = ({
VN_OWN Val vn_t13562 = rt_retain(g_ctor_43);
VN_OWN Val vn_t13563 = rt_retain(v_3742);
VN_OWN Val vn_t13564 = rt_str_new("", 0);
VN_OWN Val vn_t13565 = ({
VN_OWN Val vn_t13566 = rt_retain(g_ctor_0);
rt_array_new(vn_t13566);
});
rt_call_top(fn_183_exportEntry, 4, (Val[]){vn_t13562, vn_t13563, vn_t13564, vn_t13565});
});
rt_call_top(fn_184_addExport, 3, (Val[]){vn_t13559, vn_t13560, vn_t13561});
});
({
VN_OWN Val vn_t13567 = rt_retain(v_3736);
VN_OWN Val vn_t13568 = ({
VN_OWN Val vn_t13569 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t13569, 108));
});
VN_OWN Val vn_t13570 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13571 = ({
VN_OWN Val vn_t13572 = ({
VN_OWN Val vn_t13573 = rt_retain(v_3742);
rt_retain(rt_rec_get(vn_t13573, 108));
});
rt_array_length(vn_t13572);
});
rt_call_top(fn_643_exportEffectOps, 4, (Val[]){vn_t13567, vn_t13568, vn_t13570, vn_t13571});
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
if (!vn_t13539) {
vn_t13539 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13539) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13537) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_643_exportEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t13580 = rt_retain(args[0]);
VN_OWN Val vn_t13581 = rt_retain(args[1]);
VN_OWN Val vn_t13582 = rt_retain(args[2]);
VN_OWN Val vn_t13583 = rt_retain(args[3]);
int vn_t13584 = 0;
if (!vn_t13584) {
VN_OWN Val v_3748 = rt_retain(vn_t13580);
VN_OWN Val v_3749 = rt_retain(vn_t13581);
VN_OWN Val v_3750 = rt_retain(vn_t13582);
VN_OWN Val v_3751 = rt_retain(vn_t13583);
vn_t13584 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13585 = rt_retain(v_3750);
VN_OWN Val vn_t13586 = rt_retain(v_3751);
rt_retain(vn_bool(rt_ge(vn_t13585, vn_t13586)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3752 = ({
VN_OWN Val vn_t13587 = rt_retain(v_3749);
VN_OWN Val vn_t13588 = rt_retain(v_3750);
rt_array_get(vn_t13587, vn_t13588);
});
{ VN_OWN Val v_3753 = ({
VN_OWN Val vn_t13589 = rt_retain(v_3748);
VN_OWN Val vn_t13590 = ({
VN_OWN Val vn_t13591 = rt_retain(v_3752);
rt_retain(rt_rec_get(vn_t13591, 80));
});
VN_OWN Val vn_t13592 = ({
VN_OWN Val vn_t13593 = rt_retain(g_ctor_44);
VN_OWN Val vn_t13594 = rt_retain(v_3752);
VN_OWN Val vn_t13595 = rt_str_new("", 0);
VN_OWN Val vn_t13596 = ({
VN_OWN Val vn_t13597 = rt_retain(g_ctor_0);
rt_array_new(vn_t13597);
});
rt_call_top(fn_183_exportEntry, 4, (Val[]){vn_t13593, vn_t13594, vn_t13595, vn_t13596});
});
rt_call_top(fn_184_addExport, 3, (Val[]){vn_t13589, vn_t13590, vn_t13592});
});
Val vn_ta_0 = rt_retain(v_3748);
Val vn_ta_1 = rt_retain(v_3749);
Val vn_ta_2 = ({
VN_OWN Val vn_t13598 = rt_retain(v_3750);
VN_OWN Val vn_t13599 = rt_int((int64_t)1LL);
rt_add(vn_t13598, vn_t13599);
});
Val vn_ta_3 = rt_retain(v_3751);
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
if (!vn_t13584) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_644_declareEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t13600 = rt_retain(args[0]);
VN_OWN Val vn_t13601 = rt_retain(args[1]);
VN_OWN Val vn_t13602 = rt_retain(args[2]);
VN_OWN Val vn_t13603 = rt_retain(args[3]);
VN_OWN Val vn_t13604 = rt_retain(args[4]);
int vn_t13605 = 0;
if (!vn_t13605) {
VN_OWN Val v_3754 = rt_retain(vn_t13600);
VN_OWN Val v_3755 = rt_retain(vn_t13601);
VN_OWN Val v_3756 = rt_retain(vn_t13602);
VN_OWN Val v_3757 = rt_retain(vn_t13603);
VN_OWN Val v_3758 = rt_retain(vn_t13604);
vn_t13605 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13606 = rt_retain(v_3757);
VN_OWN Val vn_t13607 = rt_retain(v_3758);
rt_retain(vn_bool(rt_ge(vn_t13606, vn_t13607)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13608 = ({
VN_OWN Val vn_t13610 = rt_retain(v_3756);
VN_OWN Val vn_t13611 = rt_retain(v_3757);
rt_array_get(vn_t13610, vn_t13611);
});
int vn_t13609 = 0;
if (!vn_t13609) {
if (rt_is_adt(vn_t13608) && rt_adt_tag(vn_t13608) == 115) {
Val vn_t13645 = rt_adt_field(vn_t13608, 0);
Val vn_t13646 = rt_adt_field(vn_t13608, 1);
Val vn_t13647 = rt_adt_field(vn_t13608, 2);
Val vn_t13648 = rt_adt_field(vn_t13608, 3);
Val vn_t13649 = rt_adt_field(vn_t13608, 4);
VN_OWN Val v_3759 = rt_retain(vn_t13645);
VN_OWN Val v_3760 = rt_retain(vn_t13646);
VN_OWN Val v_3761 = rt_retain(vn_t13648);
vn_t13609 = 1;
{
{ VN_OWN Val v_3762 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13612 = ({
VN_OWN Val vn_t13613 = rt_retain(v_3755);
rt_retain(rt_rec_get(vn_t13613, 69));
});
VN_OWN Val vn_t13614 = rt_retain(v_3759);
rt_retain(vn_bool(rt_map_has(vn_t13612, vn_t13614)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13615 = ({
VN_OWN Val vn_t13616 = ({
VN_OWN Val vn_t13618 = rt_str_new("duplicate effect operation '", 28);
VN_OWN Val vn_t13619 = rt_retain(v_3759);
rt_str_concat(vn_t13618, vn_t13619);
});
VN_OWN Val vn_t13617 = rt_str_new("'", 1);
rt_str_concat(vn_t13616, vn_t13617);
});
rt_call_top(fn_179_rFail, 1, (Val[]){vn_t13615});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3763 = ({
VN_OWN Val vn_t13620 = get_4_gOps();
rt_array_length(vn_t13620);
});
{ VN_OWN Val v_3764 = ({
VN_OWN Val vn_t13621 = rt_retain(v_3763);
VN_OWN Val vn_t13622 = rt_retain(v_3759);
VN_OWN Val vn_t13623 = ({
VN_OWN Val vn_t13624 = rt_retain(v_3754);
rt_call_top(fn_645_declEffectName, 1, (Val[]){vn_t13624});
});
VN_OWN Val vn_t13625 = rt_retain(v_3760);
VN_OWN Val vn_t13626 = rt_retain(v_3761);
VN_OWN Val vn_t13627 = rt_retain(v_3754);
VN_OWN Val vn_t13628 = ({
VN_OWN Val vn_t13629 = rt_retain(g_ctor_0);
rt_array_new(vn_t13629);
});
rt_alloc_rec(7, (const uint32_t[]){151, 80, 92, 136, 137, 97, 70}, (const Val[]){vn_t13621, vn_t13622, vn_t13623, vn_t13625, vn_t13626, vn_t13627, vn_t13628});
});
{ VN_OWN Val v_3765 = ({
VN_OWN Val vn_t13630 = get_4_gOps();
VN_OWN Val vn_t13631 = rt_retain(v_3764);
(rt_array_push(vn_t13630, vn_t13631), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3766 = ({
VN_OWN Val vn_t13632 = ({
VN_OWN Val vn_t13633 = rt_retain(v_3755);
rt_retain(rt_rec_get(vn_t13633, 69));
});
VN_OWN Val vn_t13634 = rt_retain(v_3759);
VN_OWN Val vn_t13635 = rt_retain(v_3764);
(rt_map_set(vn_t13632, vn_t13634, vn_t13635), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3767 = ({
VN_OWN Val vn_t13636 = ({
VN_OWN Val vn_t13637 = rt_retain(g_ctor_0);
rt_call_top(fn_176_rScopeOps, 1, (Val[]){vn_t13637});
});
VN_OWN Val vn_t13638 = rt_retain(v_3759);
VN_OWN Val vn_t13639 = rt_retain(v_3764);
(rt_map_set(vn_t13636, vn_t13638, vn_t13639), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3768 = ({
VN_OWN Val vn_t13640 = ({
VN_OWN Val vn_t13641 = rt_retain(v_3754);
rt_retain(rt_rec_get(vn_t13641, 108));
});
VN_OWN Val vn_t13642 = rt_retain(v_3764);
(rt_array_push(vn_t13640, vn_t13642), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3754);
Val vn_ta_1 = rt_retain(v_3755);
Val vn_ta_2 = rt_retain(v_3756);
Val vn_ta_3 = ({
VN_OWN Val vn_t13643 = rt_retain(v_3757);
VN_OWN Val vn_t13644 = rt_int((int64_t)1LL);
rt_add(vn_t13643, vn_t13644);
});
Val vn_ta_4 = rt_retain(v_3758);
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
if (!vn_t13609) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t13605) rt_match_fail();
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
Val fn_645_declEffectName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13650 = rt_retain(args[0]);
int vn_t13651 = 0;
if (!vn_t13651) {
VN_OWN Val v_3769 = rt_retain(vn_t13650);
vn_t13651 = 1;
{
vn_result = ({
VN_OWN Val vn_t13652 = rt_retain(v_3769);
rt_retain(rt_rec_get(vn_t13652, 107));
});
goto vn_loop_done;

}

}
if (!vn_t13651) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_646_sigExportMark(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13653 = rt_retain(args[0]);
VN_OWN Val vn_t13654 = rt_retain(args[1]);
VN_OWN Val vn_t13655 = rt_retain(args[2]);
int vn_t13656 = 0;
if (!vn_t13656) {
VN_OWN Val v_3770 = rt_retain(vn_t13653);
VN_OWN Val v_3771 = rt_retain(vn_t13654);
VN_OWN Val v_3772 = rt_retain(vn_t13655);
vn_t13656 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13657 = rt_retain(v_3770);
VN_OWN Val vn_t13658 = rt_retain(v_3771);
rt_retain(vn_bool(rt_map_has(vn_t13657, vn_t13658)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13659 = rt_retain(v_3772);
VN_OWN Val vn_t13660 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13659, vn_t13660)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t13661 = rt_retain(v_3770);
VN_OWN Val vn_t13662 = rt_retain(v_3771);
VN_OWN Val vn_t13663 = rt_int((int64_t)1LL);
(rt_map_set(vn_t13661, vn_t13662, vn_t13663), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

} else {
vn_result = ({
VN_OWN Val vn_t13664 = rt_retain(v_3770);
VN_OWN Val vn_t13665 = rt_retain(v_3771);
VN_OWN Val vn_t13666 = rt_retain(v_3772);
(rt_map_set(vn_t13664, vn_t13665, vn_t13666), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}
if (!vn_t13656) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_647_clauseExported(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13667 = rt_retain(args[0]);
VN_OWN Val vn_t13668 = rt_retain(args[1]);
VN_OWN Val vn_t13669 = rt_retain(args[2]);
int vn_t13670 = 0;
if (!vn_t13670) {
VN_OWN Val v_3773 = rt_retain(vn_t13667);
VN_OWN Val v_3774 = rt_retain(vn_t13668);
VN_OWN Val v_3775 = rt_retain(vn_t13669);
vn_t13670 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13671 = rt_retain(v_3773);
VN_OWN Val vn_t13672 = rt_retain(v_3775);
rt_retain(vn_bool(rt_map_has(vn_t13671, vn_t13672)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13673 = ({
VN_OWN Val vn_t13675 = rt_retain(v_3773);
VN_OWN Val vn_t13676 = rt_retain(v_3775);
VN_OWN Val vn_t13677 = rt_int((int64_t)0LL);
rt_map_get(vn_t13675, vn_t13676, vn_t13677);
});
VN_OWN Val vn_t13674 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13673, vn_t13674)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13678 = rt_retain(v_3774);
VN_OWN Val vn_t13679 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13680 = ({
VN_OWN Val vn_t13681 = rt_retain(v_3774);
rt_array_length(vn_t13681);
});
vn_result = rt_tail_make(fn_648_anyClauseExported, 3, (Val[]){vn_t13678, vn_t13679, vn_t13680});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t13670) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_648_anyClauseExported(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13682 = rt_retain(args[0]);
VN_OWN Val vn_t13683 = rt_retain(args[1]);
VN_OWN Val vn_t13684 = rt_retain(args[2]);
int vn_t13685 = 0;
if (!vn_t13685) {
VN_OWN Val v_3776 = rt_retain(vn_t13682);
VN_OWN Val v_3777 = rt_retain(vn_t13683);
VN_OWN Val v_3778 = rt_retain(vn_t13684);
vn_t13685 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13686 = rt_retain(v_3777);
VN_OWN Val vn_t13687 = rt_retain(v_3778);
rt_retain(vn_bool(rt_ge(vn_t13686, vn_t13687)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13688 = ({
VN_OWN Val vn_t13690 = ({
VN_OWN Val vn_t13691 = rt_retain(v_3776);
VN_OWN Val vn_t13692 = rt_retain(v_3777);
rt_array_get(vn_t13691, vn_t13692);
});
rt_call_top(fn_626_clauseExport, 1, (Val[]){vn_t13690});
});
VN_OWN Val vn_t13689 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13688, vn_t13689)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_3776);
Val vn_ta_1 = ({
VN_OWN Val vn_t13693 = rt_retain(v_3777);
VN_OWN Val vn_t13694 = rt_int((int64_t)1LL);
rt_add(vn_t13693, vn_t13694);
});
Val vn_ta_2 = rt_retain(v_3778);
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
if (!vn_t13685) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_649_resolveParentConstraint(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13695 = rt_retain(args[0]);
int vn_t13696 = 0;
if (!vn_t13696) {
VN_OWN Val v_3779 = rt_retain(vn_t13695);
vn_t13696 = 1;
{
{
VN_OWN Val vn_t13697 = rt_retain(v_3779);
int vn_t13698 = 0;
if (!vn_t13698) {
if (rt_is_adt(vn_t13697) && rt_adt_tag(vn_t13697) == 45) {
Val vn_t13700 = rt_adt_field(vn_t13697, 0);
Val vn_t13701 = rt_adt_field(vn_t13697, 1);
VN_OWN Val v_3780 = rt_retain(vn_t13700);
vn_t13698 = 1;
{
{
VN_OWN Val vn_t13699 = rt_retain(v_3780);
vn_result = rt_tail_make(fn_326_lookupClassInfo, 1, (Val[]){vn_t13699});
}
goto vn_loop_done;

}


}
}
if (!vn_t13698) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13696) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_650_declareClassDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13702 = rt_retain(args[0]);
VN_OWN Val vn_t13703 = rt_retain(args[1]);
int vn_t13704 = 0;
if (!vn_t13704) {
VN_OWN Val v_3781 = rt_retain(vn_t13702);
VN_OWN Val v_3782 = rt_retain(vn_t13703);
vn_t13704 = 1;
{
{
VN_OWN Val vn_t13705 = rt_retain(v_3782);
int vn_t13706 = 0;
if (!vn_t13706) {
if (rt_is_adt(vn_t13705) && rt_adt_tag(vn_t13705) == 125) {
Val vn_t13732 = rt_adt_field(vn_t13705, 0);
Val vn_t13733 = rt_adt_field(vn_t13705, 1);
Val vn_t13734 = rt_adt_field(vn_t13705, 2);
Val vn_t13735 = rt_adt_field(vn_t13705, 3);
Val vn_t13736 = rt_adt_field(vn_t13705, 4);
Val vn_t13737 = rt_adt_field(vn_t13705, 5);
VN_OWN Val v_3783 = rt_retain(vn_t13732);
VN_OWN Val v_3784 = rt_retain(vn_t13733);
VN_OWN Val v_3785 = rt_retain(vn_t13734);
VN_OWN Val v_3786 = rt_retain(vn_t13735);
VN_OWN Val v_3787 = rt_retain(vn_t13736);
vn_t13706 = 1;
{
{ VN_OWN Val v_3788 = ({
VN_OWN Val vn_t13707 = rt_retain(v_3784);
VN_OWN Val vn_t13708 = rt_int((int64_t)0LL);
rt_array_get(vn_t13707, vn_t13708);
});
{ VN_OWN Val v_3789 = ({
VN_OWN Val vn_t13709 = rt_retain(g_ctor_0);
rt_array_new(vn_t13709);
});
{ VN_OWN Val v_3790 = ({
VN_OWN Val vn_t13710 = rt_retain(v_3785);
VN_OWN Val vn_t13711 = rt_retain(v_3789);
VN_OWN Val vn_t13712 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13713 = ({
VN_OWN Val vn_t13714 = rt_retain(v_3785);
rt_array_length(vn_t13714);
});
rt_call_top(fn_651_resolveParentConstraintList, 4, (Val[]){vn_t13710, vn_t13711, vn_t13712, vn_t13713});
});
{ VN_OWN Val v_3791 = ({
VN_OWN Val vn_t13715 = rt_retain(v_3783);
VN_OWN Val vn_t13716 = rt_retain(v_3788);
VN_OWN Val vn_t13717 = ({
VN_OWN Val vn_t13718 = rt_retain(g_ctor_0);
rt_call_top(fn_175_rName, 1, (Val[]){vn_t13718});
});
VN_OWN Val vn_t13719 = ({
VN_OWN Val vn_t13720 = rt_retain(g_ctor_0);
rt_array_new(vn_t13720);
});
VN_OWN Val vn_t13721 = rt_retain(v_3789);
rt_alloc_rec(5, (const uint32_t[]){35, 152, 153, 39, 36}, (const Val[]){vn_t13715, vn_t13716, vn_t13717, vn_t13719, vn_t13721});
});
{ VN_OWN Val v_3792 = ({
VN_OWN Val vn_c = rt_retain(v_3787);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3793 = ({
VN_OWN Val vn_t13722 = rt_retain(v_3791);
VN_OWN Val vn_t13723 = rt_retain(v_3781);
VN_OWN Val vn_t13724 = rt_retain(v_3786);
VN_OWN Val vn_t13725 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13726 = ({
VN_OWN Val vn_t13727 = rt_retain(v_3786);
rt_array_length(vn_t13727);
});
VN_OWN Val vn_t13728 = rt_retain(v_3792);
rt_call_top(fn_652_declareClassMethods, 6, (Val[]){vn_t13722, vn_t13723, vn_t13724, vn_t13725, vn_t13726, vn_t13728});
});
{ VN_OWN Val v_3794 = ({
VN_OWN Val vn_t13729 = get_10_gClasses();
VN_OWN Val vn_t13730 = rt_retain(v_3783);
VN_OWN Val vn_t13731 = rt_retain(v_3791);
(rt_map_set(vn_t13729, vn_t13730, vn_t13731), rt_retain(g_ctor_0));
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
if (!vn_t13706) {
vn_t13706 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13706) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13704) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_651_resolveParentConstraintList(Val *env, Val *args) {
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
VN_OWN Val vn_t13738 = rt_retain(args[0]);
VN_OWN Val vn_t13739 = rt_retain(args[1]);
VN_OWN Val vn_t13740 = rt_retain(args[2]);
VN_OWN Val vn_t13741 = rt_retain(args[3]);
int vn_t13742 = 0;
if (!vn_t13742) {
VN_OWN Val v_3795 = rt_retain(vn_t13738);
VN_OWN Val v_3796 = rt_retain(vn_t13739);
VN_OWN Val v_3797 = rt_retain(vn_t13740);
VN_OWN Val v_3798 = rt_retain(vn_t13741);
vn_t13742 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13743 = rt_retain(v_3797);
VN_OWN Val vn_t13744 = rt_retain(v_3798);
rt_retain(vn_bool(rt_ge(vn_t13743, vn_t13744)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3799 = ({
VN_OWN Val vn_t13745 = rt_retain(v_3796);
VN_OWN Val vn_t13746 = ({
VN_OWN Val vn_t13747 = ({
VN_OWN Val vn_t13748 = rt_retain(v_3795);
VN_OWN Val vn_t13749 = rt_retain(v_3797);
rt_array_get(vn_t13748, vn_t13749);
});
rt_call_top(fn_649_resolveParentConstraint, 1, (Val[]){vn_t13747});
});
(rt_array_push(vn_t13745, vn_t13746), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3795);
Val vn_ta_1 = rt_retain(v_3796);
Val vn_ta_2 = ({
VN_OWN Val vn_t13750 = rt_retain(v_3797);
VN_OWN Val vn_t13751 = rt_int((int64_t)1LL);
rt_add(vn_t13750, vn_t13751);
});
Val vn_ta_3 = rt_retain(v_3798);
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
if (!vn_t13742) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_652_declareClassMethods(Val *env, Val *args) {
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
VN_OWN Val vn_t13752 = rt_retain(args[0]);
VN_OWN Val vn_t13753 = rt_retain(args[1]);
VN_OWN Val vn_t13754 = rt_retain(args[2]);
VN_OWN Val vn_t13755 = rt_retain(args[3]);
VN_OWN Val vn_t13756 = rt_retain(args[4]);
VN_OWN Val vn_t13757 = rt_retain(args[5]);
int vn_t13758 = 0;
if (!vn_t13758) {
VN_OWN Val v_3800 = rt_retain(vn_t13752);
VN_OWN Val v_3801 = rt_retain(vn_t13753);
VN_OWN Val v_3802 = rt_retain(vn_t13754);
VN_OWN Val v_3803 = rt_retain(vn_t13755);
VN_OWN Val v_3804 = rt_retain(vn_t13756);
VN_OWN Val v_3805 = rt_retain(vn_t13757);
vn_t13758 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13759 = rt_retain(v_3803);
VN_OWN Val vn_t13760 = rt_retain(v_3804);
rt_retain(vn_bool(rt_ge(vn_t13759, vn_t13760)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13761 = ({
VN_OWN Val vn_t13763 = rt_retain(v_3802);
VN_OWN Val vn_t13764 = rt_retain(v_3803);
rt_array_get(vn_t13763, vn_t13764);
});
int vn_t13762 = 0;
if (!vn_t13762) {
if (rt_is_adt(vn_t13761) && rt_adt_tag(vn_t13761) == 116) {
Val vn_t13809 = rt_adt_field(vn_t13761, 0);
Val vn_t13810 = rt_adt_field(vn_t13761, 1);
Val vn_t13811 = rt_adt_field(vn_t13761, 2);
Val vn_t13812 = rt_adt_field(vn_t13761, 3);
VN_OWN Val v_3806 = rt_retain(vn_t13809);
VN_OWN Val v_3807 = rt_retain(vn_t13810);
VN_OWN Val v_3808 = rt_retain(vn_t13811);
vn_t13762 = 1;
{
{ VN_OWN Val v_3809 = ({
VN_OWN Val vn_t13765 = rt_retain(v_3806);
VN_OWN Val vn_t13766 = rt_retain(v_3800);
VN_OWN Val vn_t13767 = rt_retain(v_3807);
VN_OWN Val vn_t13768 = rt_retain(v_3808);
VN_OWN Val vn_t13769 = ({
VN_OWN Val vn_t13770 = rt_retain(g_ctor_0);
rt_array_new(vn_t13770);
});
VN_OWN Val vn_t13771 = ({
VN_OWN Val vn_t13772 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13773 = rt_int((int64_t)1LL);
rt_sub(vn_t13772, vn_t13773);
});
rt_alloc_rec(6, (const uint32_t[]){40, 89, 154, 135, 88, 155}, (const Val[]){vn_t13765, vn_t13766, vn_t13767, vn_t13768, vn_t13769, vn_t13771});
});
{ VN_OWN Val v_3810 = ({
VN_OWN Val vn_t13774 = rt_retain(g_ctor_0);
rt_map_new(vn_t13774);
});
{ VN_OWN Val v_3811 = ({
VN_OWN Val vn_t13775 = rt_retain(g_ctor_0);
rt_call_top(fn_240_tyFreshVar, 1, (Val[]){vn_t13775});
});
{ VN_OWN Val v_3812 = ({
VN_OWN Val vn_t13776 = rt_retain(v_3810);
VN_OWN Val vn_t13777 = ({
VN_OWN Val vn_t13778 = rt_retain(v_3800);
rt_retain(rt_rec_get(vn_t13778, 152));
});
VN_OWN Val vn_t13779 = rt_retain(v_3811);
(rt_map_set(vn_t13776, vn_t13777, vn_t13779), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3813 = ({
VN_OWN Val vn_t13780 = rt_retain(v_3807);
VN_OWN Val vn_t13781 = rt_retain(v_3810);
rt_call_top(fn_416_resolveTyAst, 2, (Val[]){vn_t13780, vn_t13781});
});
{ VN_OWN Val v_3814 = ({
VN_OWN Val vn_t13782 = rt_retain(v_3813);
rt_call_top(fn_345_tyGeneralize, 1, (Val[]){vn_t13782});
});
{ VN_OWN Val v_3815 = ({
VN_OWN Val vn_t13783 = rt_retain(v_3809);
VN_OWN Val vn_t13784 = rt_retain(v_3811);
VN_OWN Val vn_t13785 = rt_rec_set(vn_t13783, 155, vn_t13784);
rt_retain(vn_t13785);
});
{ VN_OWN Val v_3816 = ({
VN_OWN Val vn_t13786 = ({
VN_OWN Val vn_t13787 = rt_retain(v_3815);
rt_retain(rt_rec_get(vn_t13787, 88));
});
VN_OWN Val vn_t13788 = rt_retain(v_3814);
rt_call_top(fn_361_schemeBoxSet, 2, (Val[]){vn_t13786, vn_t13788});
});
{ VN_OWN Val v_3817 = ({
VN_OWN Val vn_t13789 = rt_retain(v_3815);
rt_call_top(fn_182_wrapMethod, 1, (Val[]){vn_t13789});
});
{ VN_OWN Val v_3818 = ({
VN_OWN Val vn_t13790 = ({
VN_OWN Val vn_t13791 = rt_retain(v_3800);
rt_retain(rt_rec_get(vn_t13791, 39));
});
VN_OWN Val vn_t13792 = rt_retain(v_3815);
(rt_array_push(vn_t13790, vn_t13792), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3819 = ({
VN_OWN Val vn_t13793 = ({
VN_OWN Val vn_t13794 = rt_retain(g_ctor_0);
rt_call_top(fn_170_rScopeV, 1, (Val[]){vn_t13794});
});
VN_OWN Val vn_t13795 = rt_retain(v_3806);
VN_OWN Val vn_t13796 = rt_retain(v_3817);
(rt_map_set(vn_t13793, vn_t13795, vn_t13796), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3820 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13797 = rt_retain(v_3805);
VN_OWN Val vn_t13798 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13797, vn_t13798)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13799 = rt_retain(v_3801);
VN_OWN Val vn_t13800 = rt_retain(v_3806);
VN_OWN Val vn_t13801 = ({
VN_OWN Val vn_t13802 = rt_retain(g_ctor_40);
VN_OWN Val vn_t13803 = rt_retain(v_3817);
VN_OWN Val vn_t13804 = rt_str_new("", 0);
VN_OWN Val vn_t13805 = ({
VN_OWN Val vn_t13806 = rt_retain(g_ctor_0);
rt_array_new(vn_t13806);
});
rt_call_top(fn_183_exportEntry, 4, (Val[]){vn_t13802, vn_t13803, vn_t13804, vn_t13805});
});
rt_call_top(fn_184_addExport, 3, (Val[]){vn_t13799, vn_t13800, vn_t13801});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3800);
Val vn_ta_1 = rt_retain(v_3801);
Val vn_ta_2 = rt_retain(v_3802);
Val vn_ta_3 = ({
VN_OWN Val vn_t13807 = rt_retain(v_3803);
VN_OWN Val vn_t13808 = rt_int((int64_t)1LL);
rt_add(vn_t13807, vn_t13808);
});
Val vn_ta_4 = rt_retain(v_3804);
Val vn_ta_5 = rt_retain(v_3805);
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
if (!vn_t13762) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t13758) rt_match_fail();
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
Val fn_653_declareLocalClasses(Val *env, Val *args) {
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
VN_OWN Val vn_t13813 = rt_retain(args[0]);
VN_OWN Val vn_t13814 = rt_retain(args[1]);
VN_OWN Val vn_t13815 = rt_retain(args[2]);
VN_OWN Val vn_t13816 = rt_retain(args[3]);
int vn_t13817 = 0;
if (!vn_t13817) {
VN_OWN Val v_3821 = rt_retain(vn_t13813);
VN_OWN Val v_3822 = rt_retain(vn_t13814);
VN_OWN Val v_3823 = rt_retain(vn_t13815);
VN_OWN Val v_3824 = rt_retain(vn_t13816);
vn_t13817 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13818 = rt_retain(v_3823);
VN_OWN Val vn_t13819 = rt_retain(v_3824);
rt_retain(vn_bool(rt_ge(vn_t13818, vn_t13819)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3825 = ({
VN_OWN Val vn_t13820 = rt_retain(v_3822);
VN_OWN Val vn_t13821 = rt_retain(v_3823);
rt_array_get(vn_t13820, vn_t13821);
});
{ VN_OWN Val v_3826 = ({
VN_OWN Val vn_t13822 = rt_retain(v_3825);
Val vn_t13823 = 0;
int vn_t13824 = 0;
if (!vn_t13824) {
if (rt_is_adt(vn_t13822) && rt_adt_tag(vn_t13822) == 125) {
Val vn_t13827 = rt_adt_field(vn_t13822, 0);
Val vn_t13828 = rt_adt_field(vn_t13822, 1);
Val vn_t13829 = rt_adt_field(vn_t13822, 2);
Val vn_t13830 = rt_adt_field(vn_t13822, 3);
Val vn_t13831 = rt_adt_field(vn_t13822, 4);
Val vn_t13832 = rt_adt_field(vn_t13822, 5);
vn_t13824 = 1;
vn_t13823 = ({
VN_OWN Val vn_t13825 = rt_retain(v_3821);
VN_OWN Val vn_t13826 = rt_retain(v_3825);
rt_call_top(fn_650_declareClassDecl, 2, (Val[]){vn_t13825, vn_t13826});
});


}
}
if (!vn_t13824) {
vn_t13824 = 1;
vn_t13823 = rt_int((int64_t)0LL);

}
if (!vn_t13824) rt_match_fail();
vn_t13823;
});
Val vn_ta_0 = rt_retain(v_3821);
Val vn_ta_1 = rt_retain(v_3822);
Val vn_ta_2 = ({
VN_OWN Val vn_t13833 = rt_retain(v_3823);
VN_OWN Val vn_t13834 = rt_int((int64_t)1LL);
rt_add(vn_t13833, vn_t13834);
});
Val vn_ta_3 = rt_retain(v_3824);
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
if (!vn_t13817) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_654_instanceMethodMatch(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13835 = rt_retain(args[0]);
VN_OWN Val vn_t13836 = rt_retain(args[1]);
int vn_t13837 = 0;
if (!vn_t13837) {
VN_OWN Val v_3827 = rt_retain(vn_t13835);
VN_OWN Val v_3828 = rt_retain(vn_t13836);
vn_t13837 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13838 = rt_retain(v_3827);
VN_OWN Val vn_t13839 = rt_retain(v_3828);
rt_retain(vn_bool(rt_eq(vn_t13838, vn_t13839)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13840 = rt_retain(v_3828);
VN_OWN Val vn_t13841 = rt_str_new("eq", 2);
rt_retain(vn_bool(rt_eq(vn_t13840, vn_t13841)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13842 = rt_retain(v_3827);
VN_OWN Val vn_t13843 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t13842, vn_t13843)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13844 = rt_retain(v_3828);
VN_OWN Val vn_t13845 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t13844, vn_t13845)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13846 = rt_retain(v_3827);
VN_OWN Val vn_t13847 = rt_str_new("eq", 2);
rt_retain(vn_bool(rt_eq(vn_t13846, vn_t13847)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13848 = rt_retain(v_3828);
VN_OWN Val vn_t13849 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t13848, vn_t13849)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13850 = rt_retain(v_3827);
VN_OWN Val vn_t13851 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t13850, vn_t13851)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13852 = rt_retain(v_3828);
VN_OWN Val vn_t13853 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t13852, vn_t13853)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13854 = rt_retain(v_3827);
VN_OWN Val vn_t13855 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t13854, vn_t13855)));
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
if (!vn_t13837) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_655_filterInstanceClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t13856 = rt_retain(args[0]);
VN_OWN Val vn_t13857 = rt_retain(args[1]);
VN_OWN Val vn_t13858 = rt_retain(args[2]);
VN_OWN Val vn_t13859 = rt_retain(args[3]);
VN_OWN Val vn_t13860 = rt_retain(args[4]);
int vn_t13861 = 0;
if (!vn_t13861) {
VN_OWN Val v_3829 = rt_retain(vn_t13856);
VN_OWN Val v_3830 = rt_retain(vn_t13857);
VN_OWN Val v_3831 = rt_retain(vn_t13858);
VN_OWN Val v_3832 = rt_retain(vn_t13859);
VN_OWN Val v_3833 = rt_retain(vn_t13860);
vn_t13861 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13862 = rt_retain(v_3831);
VN_OWN Val vn_t13863 = rt_retain(v_3832);
rt_retain(vn_bool(rt_ge(vn_t13862, vn_t13863)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13864 = ({
VN_OWN Val vn_t13866 = rt_retain(v_3829);
VN_OWN Val vn_t13867 = rt_retain(v_3831);
rt_array_get(vn_t13866, vn_t13867);
});
int vn_t13865 = 0;
if (!vn_t13865) {
if (rt_is_adt(vn_t13864) && rt_adt_tag(vn_t13864) == 117) {
Val vn_t13881 = rt_adt_field(vn_t13864, 0);
Val vn_t13882 = rt_adt_field(vn_t13864, 1);
Val vn_t13883 = rt_adt_field(vn_t13864, 2);
Val vn_t13884 = rt_adt_field(vn_t13864, 3);
VN_OWN Val v_3834 = rt_retain(vn_t13881);
VN_OWN Val v_3835 = rt_retain(vn_t13882);
VN_OWN Val v_3836 = rt_retain(vn_t13883);
VN_OWN Val v_3837 = rt_retain(vn_t13884);
vn_t13865 = 1;
{
{ VN_OWN Val v_3838 = ({
VN_OWN Val vn_t13868 = rt_retain(v_3834);
VN_OWN Val vn_t13869 = rt_retain(v_3830);
rt_call_top(fn_654_instanceMethodMatch, 2, (Val[]){vn_t13868, vn_t13869});
});
{ VN_OWN Val v_3839 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13870 = rt_retain(v_3838);
VN_OWN Val vn_t13871 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13870, vn_t13871)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13872 = rt_retain(v_3833);
VN_OWN Val vn_t13873 = ({
VN_OWN Val vn_t13874 = rt_retain(v_3830);
VN_OWN Val vn_t13875 = rt_retain(v_3835);
VN_OWN Val vn_t13876 = rt_retain(v_3836);
VN_OWN Val vn_t13877 = rt_retain(g_ctor_1);
VN_OWN Val vn_t13878 = rt_retain(v_3837);
rt_alloc_adt(122, 5, (Val[]){vn_t13874, vn_t13875, vn_t13876, vn_t13877, vn_t13878});
});
(rt_array_push(vn_t13872, vn_t13873), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3829);
Val vn_ta_1 = rt_retain(v_3830);
Val vn_ta_2 = ({
VN_OWN Val vn_t13879 = rt_retain(v_3831);
VN_OWN Val vn_t13880 = rt_int((int64_t)1LL);
rt_add(vn_t13879, vn_t13880);
});
Val vn_ta_3 = rt_retain(v_3832);
Val vn_ta_4 = rt_retain(v_3833);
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
if (!vn_t13865) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t13861) rt_match_fail();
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
Val fn_656_createInstanceMethod(Val *env, Val *args) {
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
VN_OWN Val vn_t13885 = rt_retain(args[0]);
VN_OWN Val vn_t13886 = rt_retain(args[1]);
VN_OWN Val vn_t13887 = rt_retain(args[2]);
VN_OWN Val vn_t13888 = rt_retain(args[3]);
VN_OWN Val vn_t13889 = rt_retain(args[4]);
VN_OWN Val vn_t13890 = rt_retain(args[5]);
int vn_t13891 = 0;
if (!vn_t13891) {
VN_OWN Val v_3840 = rt_retain(vn_t13885);
VN_OWN Val v_3841 = rt_retain(vn_t13886);
VN_OWN Val v_3842 = rt_retain(vn_t13887);
VN_OWN Val v_3843 = rt_retain(vn_t13888);
VN_OWN Val v_3844 = rt_retain(vn_t13889);
VN_OWN Val v_3845 = rt_retain(vn_t13890);
vn_t13891 = 1;
{
{ VN_OWN Val v_3846 = ({
VN_OWN Val vn_t13892 = rt_retain(g_ctor_0);
rt_array_new(vn_t13892);
});
{ VN_OWN Val v_3847 = ({
VN_OWN Val vn_t13893 = rt_retain(v_3845);
VN_OWN Val vn_t13894 = ({
VN_OWN Val vn_t13895 = rt_retain(v_3844);
rt_retain(rt_rec_get(vn_t13895, 40));
});
VN_OWN Val vn_t13896 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13897 = ({
VN_OWN Val vn_t13898 = rt_retain(v_3845);
rt_array_length(vn_t13898);
});
VN_OWN Val vn_t13899 = rt_retain(v_3846);
rt_call_top(fn_655_filterInstanceClauses, 5, (Val[]){vn_t13893, vn_t13894, vn_t13896, vn_t13897, vn_t13899});
});
{ VN_OWN Val v_3848 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13900 = ({
VN_OWN Val vn_t13902 = rt_retain(v_3846);
rt_array_length(vn_t13902);
});
VN_OWN Val vn_t13901 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t13900, vn_t13901)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13903 = ({
VN_OWN Val vn_t13904 = ({
VN_OWN Val vn_t13906 = ({
VN_OWN Val vn_t13908 = ({
VN_OWN Val vn_t13910 = rt_str_new("instance for class '", 20);
VN_OWN Val vn_t13911 = ({
VN_OWN Val vn_t13912 = rt_retain(v_3841);
rt_retain(rt_rec_get(vn_t13912, 35));
});
rt_str_concat(vn_t13910, vn_t13911);
});
VN_OWN Val vn_t13909 = rt_str_new("' is missing method '", 21);
rt_str_concat(vn_t13908, vn_t13909);
});
VN_OWN Val vn_t13907 = ({
VN_OWN Val vn_t13913 = rt_retain(v_3844);
rt_retain(rt_rec_get(vn_t13913, 40));
});
rt_str_concat(vn_t13906, vn_t13907);
});
VN_OWN Val vn_t13905 = rt_str_new("'", 1);
rt_str_concat(vn_t13904, vn_t13905);
});
rt_call_top(fn_179_rFail, 1, (Val[]){vn_t13903});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3849 = ({
VN_OWN Val vn_t13914 = ({
VN_OWN Val vn_t13915 = ({
VN_OWN Val vn_t13916 = rt_retain(v_3846);
VN_OWN Val vn_t13917 = rt_int((int64_t)0LL);
rt_array_get(vn_t13916, vn_t13917);
});
rt_call_top(fn_624_clausePats, 1, (Val[]){vn_t13915});
});
rt_array_length(vn_t13914);
});
{ VN_OWN Val v_3850 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13918 = rt_retain(v_3849);
VN_OWN Val vn_t13919 = ({
VN_OWN Val vn_t13920 = rt_retain(v_3844);
rt_retain(rt_rec_get(vn_t13920, 135));
});
rt_retain(vn_bool(rt_ne(vn_t13918, vn_t13919)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13921 = ({
VN_OWN Val vn_t13922 = ({
VN_OWN Val vn_t13924 = ({
VN_OWN Val vn_t13926 = ({
VN_OWN Val vn_t13928 = ({
VN_OWN Val vn_t13930 = rt_str_new("instance method '", 17);
VN_OWN Val vn_t13931 = ({
VN_OWN Val vn_t13932 = rt_retain(v_3844);
rt_retain(rt_rec_get(vn_t13932, 40));
});
rt_str_concat(vn_t13930, vn_t13931);
});
VN_OWN Val vn_t13929 = rt_str_new("' has arity ", 12);
rt_str_concat(vn_t13928, vn_t13929);
});
VN_OWN Val vn_t13927 = ({
VN_OWN Val vn_t13933 = rt_retain(v_3849);
rt_str_from_int(vn_t13933);
});
rt_str_concat(vn_t13926, vn_t13927);
});
VN_OWN Val vn_t13925 = rt_str_new(", expected ", 11);
rt_str_concat(vn_t13924, vn_t13925);
});
VN_OWN Val vn_t13923 = ({
VN_OWN Val vn_t13934 = ({
VN_OWN Val vn_t13935 = rt_retain(v_3844);
rt_retain(rt_rec_get(vn_t13935, 135));
});
rt_str_from_int(vn_t13934);
});
rt_str_concat(vn_t13922, vn_t13923);
});
rt_call_top(fn_179_rFail, 1, (Val[]){vn_t13921});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3851 = ({
VN_OWN Val vn_t13936 = rt_retain(v_3846);
VN_OWN Val vn_t13937 = ({
VN_OWN Val vn_t13938 = rt_retain(v_3844);
rt_retain(rt_rec_get(vn_t13938, 40));
});
VN_OWN Val vn_t13939 = rt_retain(v_3849);
VN_OWN Val vn_t13940 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13941 = ({
VN_OWN Val vn_t13942 = rt_retain(v_3846);
rt_array_length(vn_t13942);
});
rt_call_top(fn_657_checkInstanceClauseArity, 5, (Val[]){vn_t13936, vn_t13937, vn_t13939, vn_t13940, vn_t13941});
});
{ VN_OWN Val v_3852 = ({
VN_OWN Val vn_t13943 = ({
VN_OWN Val vn_t13944 = ({
VN_OWN Val vn_t13946 = ({
VN_OWN Val vn_t13948 = ({
VN_OWN Val vn_t13950 = ({
VN_OWN Val vn_t13952 = rt_str_new("$inst_", 6);
VN_OWN Val vn_t13953 = ({
VN_OWN Val vn_t13954 = rt_retain(v_3841);
rt_retain(rt_rec_get(vn_t13954, 35));
});
rt_str_concat(vn_t13952, vn_t13953);
});
VN_OWN Val vn_t13951 = rt_str_new("_", 1);
rt_str_concat(vn_t13950, vn_t13951);
});
VN_OWN Val vn_t13949 = ({
VN_OWN Val vn_t13955 = ({
VN_OWN Val vn_t13956 = rt_retain(v_3843);
rt_call_top(fn_327_typeKeyOf, 1, (Val[]){vn_t13956});
});
rt_call_top(fn_128_sanitizeC, 1, (Val[]){vn_t13955});
});
rt_str_concat(vn_t13948, vn_t13949);
});
VN_OWN Val vn_t13947 = rt_str_new("_", 1);
rt_str_concat(vn_t13946, vn_t13947);
});
VN_OWN Val vn_t13945 = ({
VN_OWN Val vn_t13957 = rt_retain(v_3844);
rt_retain(rt_rec_get(vn_t13957, 40));
});
rt_str_concat(vn_t13944, vn_t13945);
});
VN_OWN Val vn_t13958 = ({
VN_OWN Val vn_t13959 = rt_retain(g_ctor_0);
rt_call_top(fn_175_rName, 1, (Val[]){vn_t13959});
});
VN_OWN Val vn_t13960 = rt_retain(v_3849);
VN_OWN Val vn_t13961 = ({
VN_OWN Val vn_t13962 = rt_retain(g_ctor_0);
rt_call_top(fn_155_freshFnId, 1, (Val[]){vn_t13962});
});
rt_call_top(fn_621_makeFuncInfo, 4, (Val[]){vn_t13943, vn_t13958, vn_t13960, vn_t13961});
});
{ VN_OWN Val v_3853 = ({
VN_OWN Val vn_t13963 = rt_retain(v_3852);
VN_OWN Val vn_t13964 = rt_int((int64_t)1LL);
VN_OWN Val vn_t13965 = rt_rec_set(vn_t13963, 117, vn_t13964);
rt_retain(vn_t13965);
});
{ VN_OWN Val v_3854 = ({
VN_OWN Val vn_t13966 = rt_retain(g_ctor_0);
rt_map_new(vn_t13966);
});
{ VN_OWN Val v_3855 = ({
VN_OWN Val vn_t13967 = rt_retain(v_3854);
VN_OWN Val vn_t13968 = ({
VN_OWN Val vn_t13969 = rt_retain(v_3841);
rt_retain(rt_rec_get(vn_t13969, 152));
});
VN_OWN Val vn_t13970 = rt_retain(v_3843);
(rt_map_set(vn_t13967, vn_t13968, vn_t13970), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3856 = ({
VN_OWN Val vn_t13971 = ({
VN_OWN Val vn_t13972 = rt_retain(v_3844);
rt_retain(rt_rec_get(vn_t13972, 154));
});
VN_OWN Val vn_t13973 = rt_retain(v_3854);
rt_call_top(fn_416_resolveTyAst, 2, (Val[]){vn_t13971, vn_t13973});
});
{ VN_OWN Val v_3857 = ({
VN_OWN Val vn_t13974 = rt_retain(v_3856);
rt_call_top(fn_345_tyGeneralize, 1, (Val[]){vn_t13974});
});
{ VN_OWN Val v_3858 = ({
VN_OWN Val vn_t13975 = ({
VN_OWN Val vn_t13976 = rt_retain(v_3853);
rt_retain(rt_rec_get(vn_t13976, 73));
});
VN_OWN Val vn_t13977 = rt_retain(v_3857);
rt_call_top(fn_361_schemeBoxSet, 2, (Val[]){vn_t13975, vn_t13977});
});
{ VN_OWN Val v_3859 = ({
VN_OWN Val vn_t13978 = rt_retain(v_3853);
rt_call_top(fn_180_wrapFunc, 1, (Val[]){vn_t13978});
});
{ VN_OWN Val v_3860 = ({
VN_OWN Val vn_t13979 = ({
VN_OWN Val vn_t13980 = rt_retain(v_3842);
rt_retain(rt_rec_get(vn_t13980, 90));
});
VN_OWN Val vn_t13981 = ({
VN_OWN Val vn_t13982 = rt_retain(v_3844);
rt_retain(rt_rec_get(vn_t13982, 40));
});
VN_OWN Val vn_t13983 = rt_retain(v_3859);
(rt_map_set(vn_t13979, vn_t13981, vn_t13983), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3861 = ({
VN_OWN Val vn_t13984 = get_5_gFuncs();
VN_OWN Val vn_t13985 = rt_retain(v_3853);
(rt_array_push(vn_t13984, vn_t13985), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3862 = ({
VN_OWN Val vn_t13986 = ({
VN_OWN Val vn_t13987 = rt_retain(v_3840);
rt_retain(rt_rec_get(vn_t13987, 116));
});
VN_OWN Val vn_t13988 = ({
VN_OWN Val vn_t13989 = rt_retain(v_3853);
rt_retain(rt_rec_get(vn_t13989, 124));
});
VN_OWN Val vn_t13990 = rt_retain(v_3859);
(rt_map_set(vn_t13986, vn_t13988, vn_t13990), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3863 = ({
VN_OWN Val vn_t13991 = rt_retain(v_3853);
VN_OWN Val vn_t13992 = rt_retain(v_3846);
VN_OWN Val vn_t13993 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13994 = ({
VN_OWN Val vn_t13995 = rt_retain(v_3846);
rt_array_length(vn_t13995);
});
rt_call_top(fn_678_resolveFuncClauses, 4, (Val[]){vn_t13991, vn_t13992, vn_t13993, vn_t13994});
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
if (!vn_t13891) rt_match_fail();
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
Val fn_657_checkInstanceClauseArity(Val *env, Val *args) {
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
VN_OWN Val vn_t13996 = rt_retain(args[0]);
VN_OWN Val vn_t13997 = rt_retain(args[1]);
VN_OWN Val vn_t13998 = rt_retain(args[2]);
VN_OWN Val vn_t13999 = rt_retain(args[3]);
VN_OWN Val vn_t14000 = rt_retain(args[4]);
int vn_t14001 = 0;
if (!vn_t14001) {
VN_OWN Val v_3864 = rt_retain(vn_t13996);
VN_OWN Val v_3865 = rt_retain(vn_t13997);
VN_OWN Val v_3866 = rt_retain(vn_t13998);
VN_OWN Val v_3867 = rt_retain(vn_t13999);
VN_OWN Val v_3868 = rt_retain(vn_t14000);
vn_t14001 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14002 = rt_retain(v_3867);
VN_OWN Val vn_t14003 = rt_retain(v_3868);
rt_retain(vn_bool(rt_ge(vn_t14002, vn_t14003)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3869 = ({
VN_OWN Val vn_t14004 = rt_retain(v_3864);
VN_OWN Val vn_t14005 = rt_retain(v_3867);
rt_array_get(vn_t14004, vn_t14005);
});
{ VN_OWN Val v_3870 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14006 = ({
VN_OWN Val vn_t14008 = ({
VN_OWN Val vn_t14009 = rt_retain(v_3869);
rt_call_top(fn_624_clausePats, 1, (Val[]){vn_t14009});
});
rt_array_length(vn_t14008);
});
VN_OWN Val vn_t14007 = rt_retain(v_3866);
rt_retain(vn_bool(rt_ne(vn_t14006, vn_t14007)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14010 = ({
VN_OWN Val vn_t14011 = ({
VN_OWN Val vn_t14013 = rt_str_new("clauses of instance method '", 28);
VN_OWN Val vn_t14014 = rt_retain(v_3865);
rt_str_concat(vn_t14013, vn_t14014);
});
VN_OWN Val vn_t14012 = rt_str_new("' have different arity", 22);
rt_str_concat(vn_t14011, vn_t14012);
});
rt_call_top(fn_179_rFail, 1, (Val[]){vn_t14010});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3864);
Val vn_ta_1 = rt_retain(v_3865);
Val vn_ta_2 = rt_retain(v_3866);
Val vn_ta_3 = ({
VN_OWN Val vn_t14015 = rt_retain(v_3867);
VN_OWN Val vn_t14016 = rt_int((int64_t)1LL);
rt_add(vn_t14015, vn_t14016);
});
Val vn_ta_4 = rt_retain(v_3868);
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
if (!vn_t14001) rt_match_fail();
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
Val fn_658_createInstanceMethods(Val *env, Val *args) {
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
VN_OWN Val vn_t14017 = rt_retain(args[0]);
VN_OWN Val vn_t14018 = rt_retain(args[1]);
VN_OWN Val vn_t14019 = rt_retain(args[2]);
VN_OWN Val vn_t14020 = rt_retain(args[3]);
VN_OWN Val vn_t14021 = rt_retain(args[4]);
VN_OWN Val vn_t14022 = rt_retain(args[5]);
VN_OWN Val vn_t14023 = rt_retain(args[6]);
int vn_t14024 = 0;
if (!vn_t14024) {
VN_OWN Val v_3871 = rt_retain(vn_t14017);
VN_OWN Val v_3872 = rt_retain(vn_t14018);
VN_OWN Val v_3873 = rt_retain(vn_t14019);
VN_OWN Val v_3874 = rt_retain(vn_t14020);
VN_OWN Val v_3875 = rt_retain(vn_t14021);
VN_OWN Val v_3876 = rt_retain(vn_t14022);
VN_OWN Val v_3877 = rt_retain(vn_t14023);
vn_t14024 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14025 = rt_retain(v_3876);
VN_OWN Val vn_t14026 = rt_retain(v_3877);
rt_retain(vn_bool(rt_ge(vn_t14025, vn_t14026)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3878 = ({
VN_OWN Val vn_t14027 = rt_retain(v_3871);
VN_OWN Val vn_t14028 = rt_retain(v_3872);
VN_OWN Val vn_t14029 = rt_retain(v_3873);
VN_OWN Val vn_t14030 = rt_retain(v_3874);
VN_OWN Val vn_t14031 = ({
VN_OWN Val vn_t14032 = ({
VN_OWN Val vn_t14033 = rt_retain(v_3872);
rt_retain(rt_rec_get(vn_t14033, 39));
});
VN_OWN Val vn_t14034 = rt_retain(v_3876);
rt_array_get(vn_t14032, vn_t14034);
});
VN_OWN Val vn_t14035 = rt_retain(v_3875);
rt_call_top(fn_656_createInstanceMethod, 6, (Val[]){vn_t14027, vn_t14028, vn_t14029, vn_t14030, vn_t14031, vn_t14035});
});
Val vn_ta_0 = rt_retain(v_3871);
Val vn_ta_1 = rt_retain(v_3872);
Val vn_ta_2 = rt_retain(v_3873);
Val vn_ta_3 = rt_retain(v_3874);
Val vn_ta_4 = rt_retain(v_3875);
Val vn_ta_5 = ({
VN_OWN Val vn_t14036 = rt_retain(v_3876);
VN_OWN Val vn_t14037 = rt_int((int64_t)1LL);
rt_add(vn_t14036, vn_t14037);
});
Val vn_ta_6 = rt_retain(v_3877);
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
if (!vn_t14024) rt_match_fail();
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
Val fn_659_createInstanceFromEntries(Val *env, Val *args) {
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
VN_OWN Val vn_t14038 = rt_retain(args[0]);
VN_OWN Val vn_t14039 = rt_retain(args[1]);
VN_OWN Val vn_t14040 = rt_retain(args[2]);
VN_OWN Val vn_t14041 = rt_retain(args[3]);
int vn_t14042 = 0;
if (!vn_t14042) {
VN_OWN Val v_3879 = rt_retain(vn_t14038);
VN_OWN Val v_3880 = rt_retain(vn_t14039);
VN_OWN Val v_3881 = rt_retain(vn_t14040);
VN_OWN Val v_3882 = rt_retain(vn_t14041);
vn_t14042 = 1;
{
{ VN_OWN Val v_3883 = ({
VN_OWN Val vn_t14043 = ({
VN_OWN Val vn_t14045 = ({
VN_OWN Val vn_t14047 = rt_retain(v_3880);
rt_retain(rt_rec_get(vn_t14047, 35));
});
VN_OWN Val vn_t14046 = rt_str_new("|", 1);
rt_str_concat(vn_t14045, vn_t14046);
});
VN_OWN Val vn_t14044 = ({
VN_OWN Val vn_t14048 = rt_retain(v_3881);
rt_call_top(fn_327_typeKeyOf, 1, (Val[]){vn_t14048});
});
rt_str_concat(vn_t14043, vn_t14044);
});
{ VN_OWN Val v_3884 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14049 = ({
VN_OWN Val vn_t14051 = rt_retain(v_3883);
VN_OWN Val vn_t14052 = rt_int((int64_t)63LL);
rt_call_top(fn_123_charInString, 2, (Val[]){vn_t14051, vn_t14052});
});
VN_OWN Val vn_t14050 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14049, vn_t14050)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14053 = ({
VN_OWN Val vn_t14054 = ({
VN_OWN Val vn_t14056 = ({
VN_OWN Val vn_t14058 = rt_str_new("instance head for class '", 25);
VN_OWN Val vn_t14059 = ({
VN_OWN Val vn_t14060 = rt_retain(v_3880);
rt_retain(rt_rec_get(vn_t14060, 35));
});
rt_str_concat(vn_t14058, vn_t14059);
});
VN_OWN Val vn_t14057 = rt_str_new("' must be a concrete type, got ", 31);
rt_str_concat(vn_t14056, vn_t14057);
});
VN_OWN Val vn_t14055 = ({
VN_OWN Val vn_t14061 = rt_retain(v_3881);
rt_call_top(fn_327_typeKeyOf, 1, (Val[]){vn_t14061});
});
rt_str_concat(vn_t14054, vn_t14055);
});
rt_call_top(fn_179_rFail, 1, (Val[]){vn_t14053});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3885 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14062 = get_11_gInstances();
VN_OWN Val vn_t14063 = rt_retain(v_3883);
rt_retain(vn_bool(rt_map_has(vn_t14062, vn_t14063)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14064 = ({
VN_OWN Val vn_t14065 = ({
VN_OWN Val vn_t14067 = ({
VN_OWN Val vn_t14069 = ({
VN_OWN Val vn_t14071 = rt_str_new("duplicate instance for class '", 30);
VN_OWN Val vn_t14072 = ({
VN_OWN Val vn_t14073 = rt_retain(v_3880);
rt_retain(rt_rec_get(vn_t14073, 35));
});
rt_str_concat(vn_t14071, vn_t14072);
});
VN_OWN Val vn_t14070 = rt_str_new("' and type '", 12);
rt_str_concat(vn_t14069, vn_t14070);
});
VN_OWN Val vn_t14068 = ({
VN_OWN Val vn_t14074 = rt_retain(v_3881);
rt_call_top(fn_327_typeKeyOf, 1, (Val[]){vn_t14074});
});
rt_str_concat(vn_t14067, vn_t14068);
});
VN_OWN Val vn_t14066 = rt_str_new("'", 1);
rt_str_concat(vn_t14065, vn_t14066);
});
rt_call_top(fn_179_rFail, 1, (Val[]){vn_t14064});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3886 = ({
VN_OWN Val vn_t14075 = rt_retain(v_3880);
VN_OWN Val vn_t14076 = rt_retain(v_3883);
VN_OWN Val vn_t14077 = ({
VN_OWN Val vn_t14078 = rt_retain(g_ctor_0);
rt_map_new(vn_t14078);
});
VN_OWN Val vn_t14079 = rt_retain(v_3881);
rt_alloc_rec(4, (const uint32_t[]){156, 157, 90, 158}, (const Val[]){vn_t14075, vn_t14076, vn_t14077, vn_t14079});
});
{ VN_OWN Val v_3887 = ({
VN_OWN Val vn_t14080 = rt_retain(v_3879);
VN_OWN Val vn_t14081 = rt_retain(v_3880);
VN_OWN Val vn_t14082 = rt_retain(v_3886);
VN_OWN Val vn_t14083 = rt_retain(v_3881);
VN_OWN Val vn_t14084 = rt_retain(v_3882);
VN_OWN Val vn_t14085 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14086 = ({
VN_OWN Val vn_t14087 = ({
VN_OWN Val vn_t14088 = rt_retain(v_3880);
rt_retain(rt_rec_get(vn_t14088, 39));
});
rt_array_length(vn_t14087);
});
rt_call_top(fn_658_createInstanceMethods, 7, (Val[]){vn_t14080, vn_t14081, vn_t14082, vn_t14083, vn_t14084, vn_t14085, vn_t14086});
});
vn_result = ({
VN_OWN Val vn_t14089 = get_11_gInstances();
VN_OWN Val vn_t14090 = rt_retain(v_3883);
VN_OWN Val vn_t14091 = rt_retain(v_3886);
(rt_map_set(vn_t14089, vn_t14090, vn_t14091), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t14042) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_660_createInstanceDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14092 = rt_retain(args[0]);
VN_OWN Val vn_t14093 = rt_retain(args[1]);
int vn_t14094 = 0;
if (!vn_t14094) {
VN_OWN Val v_3888 = rt_retain(vn_t14092);
VN_OWN Val v_3889 = rt_retain(vn_t14093);
vn_t14094 = 1;
{
{
VN_OWN Val vn_t14095 = rt_retain(v_3889);
int vn_t14096 = 0;
if (!vn_t14096) {
if (rt_is_adt(vn_t14095) && rt_adt_tag(vn_t14095) == 126) {
Val vn_t14105 = rt_adt_field(vn_t14095, 0);
Val vn_t14106 = rt_adt_field(vn_t14095, 1);
Val vn_t14107 = rt_adt_field(vn_t14095, 2);
Val vn_t14108 = rt_adt_field(vn_t14095, 3);
Val vn_t14109 = rt_adt_field(vn_t14095, 4);
VN_OWN Val v_3890 = rt_retain(vn_t14105);
VN_OWN Val v_3891 = rt_retain(vn_t14106);
VN_OWN Val v_3892 = rt_retain(vn_t14107);
vn_t14096 = 1;
{
{ VN_OWN Val v_3893 = ({
VN_OWN Val vn_t14097 = rt_retain(v_3890);
rt_call_top(fn_326_lookupClassInfo, 1, (Val[]){vn_t14097});
});
{ VN_OWN Val v_3894 = ({
VN_OWN Val vn_t14098 = rt_retain(v_3891);
VN_OWN Val vn_t14099 = ({
VN_OWN Val vn_t14100 = rt_retain(g_ctor_0);
rt_map_new(vn_t14100);
});
rt_call_top(fn_416_resolveTyAst, 2, (Val[]){vn_t14098, vn_t14099});
});
{
VN_OWN Val vn_t14101 = rt_retain(v_3888);
VN_OWN Val vn_t14102 = rt_retain(v_3893);
VN_OWN Val vn_t14103 = rt_retain(v_3894);
VN_OWN Val vn_t14104 = rt_retain(v_3892);
vn_result = rt_tail_make(fn_659_createInstanceFromEntries, 4, (Val[]){vn_t14101, vn_t14102, vn_t14103, vn_t14104});
}
goto vn_loop_done;

}

}

}


}
}
if (!vn_t14096) {
vn_t14096 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t14096) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t14094) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_661_createDerivingList(Val *env, Val *args) {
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
VN_OWN Val vn_t14110 = rt_retain(args[0]);
VN_OWN Val vn_t14111 = rt_retain(args[1]);
VN_OWN Val vn_t14112 = rt_retain(args[2]);
VN_OWN Val vn_t14113 = rt_retain(args[3]);
VN_OWN Val vn_t14114 = rt_retain(args[4]);
VN_OWN Val vn_t14115 = rt_retain(args[5]);
int vn_t14116 = 0;
if (!vn_t14116) {
VN_OWN Val v_3895 = rt_retain(vn_t14110);
VN_OWN Val v_3896 = rt_retain(vn_t14111);
VN_OWN Val v_3897 = rt_retain(vn_t14112);
VN_OWN Val v_3898 = rt_retain(vn_t14113);
VN_OWN Val v_3899 = rt_retain(vn_t14114);
VN_OWN Val v_3900 = rt_retain(vn_t14115);
vn_t14116 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14117 = rt_retain(v_3899);
VN_OWN Val vn_t14118 = rt_retain(v_3900);
rt_retain(vn_bool(rt_ge(vn_t14117, vn_t14118)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3901 = ({
VN_OWN Val vn_t14119 = rt_retain(v_3898);
VN_OWN Val vn_t14120 = rt_retain(v_3899);
rt_array_get(vn_t14119, vn_t14120);
});
{ VN_OWN Val v_3902 = ({
VN_OWN Val vn_t14121 = rt_retain(v_3901);
rt_call_top(fn_326_lookupClassInfo, 1, (Val[]){vn_t14121});
});
{ VN_OWN Val v_3903 = ({
VN_OWN Val vn_t14122 = rt_retain(g_ctor_0);
rt_array_new(vn_t14122);
});
{ VN_OWN Val v_3904 = ({
VN_OWN Val vn_t14123 = rt_str_new("x", 1);
rt_alloc_adt(59, 1, (Val[]){vn_t14123});
});
{ VN_OWN Val v_3905 = ({
VN_OWN Val vn_t14124 = rt_str_new("y", 1);
rt_alloc_adt(59, 1, (Val[]){vn_t14124});
});
{ VN_OWN Val v_3906 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14125 = rt_retain(v_3901);
VN_OWN Val vn_t14126 = rt_str_new("Eq", 2);
rt_retain(vn_bool(rt_eq(vn_t14125, vn_t14126)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3907 = ({
VN_OWN Val vn_t14127 = rt_str_new("==", 2);
VN_OWN Val vn_t14128 = ({
VN_OWN Val vn_t14129 = rt_str_new("x", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14129});
});
VN_OWN Val vn_t14130 = ({
VN_OWN Val vn_t14131 = rt_str_new("y", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14131});
});
rt_alloc_adt(96, 3, (Val[]){vn_t14127, vn_t14128, vn_t14130});
});
({
VN_OWN Val v_3908 = ({
VN_OWN Val vn_t14132 = rt_str_new("!=", 2);
VN_OWN Val vn_t14133 = ({
VN_OWN Val vn_t14134 = rt_str_new("x", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14134});
});
VN_OWN Val vn_t14135 = ({
VN_OWN Val vn_t14136 = rt_str_new("y", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14136});
});
rt_alloc_adt(96, 3, (Val[]){vn_t14132, vn_t14133, vn_t14135});
});
({
VN_OWN Val v_3909 = ({
VN_OWN Val vn_t14137 = rt_retain(v_3903);
VN_OWN Val vn_t14138 = ({
VN_OWN Val vn_t14139 = rt_str_new("eq", 2);
VN_OWN Val vn_t14140 = ({
VN_OWN Val vn_t14141 = rt_retain(v_3904);
VN_OWN Val vn_t14142 = rt_retain(v_3905);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t14141, vn_t14142});
});
VN_OWN Val vn_t14143 = rt_retain(v_3907);
VN_OWN Val vn_t14144 = rt_retain(v_3896);
rt_alloc_adt(117, 4, (Val[]){vn_t14139, vn_t14140, vn_t14143, vn_t14144});
});
(rt_array_push(vn_t14137, vn_t14138), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t14145 = rt_retain(v_3903);
VN_OWN Val vn_t14146 = ({
VN_OWN Val vn_t14147 = rt_str_new("/=", 2);
VN_OWN Val vn_t14148 = ({
VN_OWN Val vn_t14149 = rt_retain(v_3904);
VN_OWN Val vn_t14150 = rt_retain(v_3905);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t14149, vn_t14150});
});
VN_OWN Val vn_t14151 = rt_retain(v_3908);
VN_OWN Val vn_t14152 = rt_retain(v_3896);
rt_alloc_adt(117, 4, (Val[]){vn_t14147, vn_t14148, vn_t14151, vn_t14152});
});
(rt_array_push(vn_t14145, vn_t14146), rt_retain(g_ctor_0));
});
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14153 = rt_retain(v_3901);
VN_OWN Val vn_t14154 = rt_str_new("Show", 4);
rt_retain(vn_bool(rt_eq(vn_t14153, vn_t14154)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3910 = ({
VN_OWN Val vn_t14155 = ({
VN_OWN Val vn_t14156 = rt_str_new("showValue", 9);
rt_alloc_adt(83, 1, (Val[]){vn_t14156});
});
VN_OWN Val vn_t14157 = ({
VN_OWN Val vn_t14158 = ({
VN_OWN Val vn_t14159 = rt_str_new("x", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14159});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t14158});
});
rt_alloc_adt(84, 2, (Val[]){vn_t14155, vn_t14157});
});
({
VN_OWN Val vn_t14160 = rt_retain(v_3903);
VN_OWN Val vn_t14161 = ({
VN_OWN Val vn_t14162 = rt_str_new("show", 4);
VN_OWN Val vn_t14163 = ({
VN_OWN Val vn_t14164 = rt_retain(v_3904);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t14164});
});
VN_OWN Val vn_t14165 = rt_retain(v_3910);
VN_OWN Val vn_t14166 = rt_retain(v_3896);
rt_alloc_adt(117, 4, (Val[]){vn_t14162, vn_t14163, vn_t14165, vn_t14166});
});
(rt_array_push(vn_t14160, vn_t14161), rt_retain(g_ctor_0));
});
})) : (({
VN_OWN Val vn_t14167 = ({
VN_OWN Val vn_t14168 = ({
VN_OWN Val vn_t14170 = rt_str_new("deriving '", 10);
VN_OWN Val vn_t14171 = rt_retain(v_3901);
rt_str_concat(vn_t14170, vn_t14171);
});
VN_OWN Val vn_t14169 = rt_str_new("' is not supported", 18);
rt_str_concat(vn_t14168, vn_t14169);
});
rt_call_top(fn_179_rFail, 1, (Val[]){vn_t14167});
}));
}));
});
{ VN_OWN Val v_3911 = ({
VN_OWN Val vn_t14172 = rt_retain(v_3895);
VN_OWN Val vn_t14173 = rt_retain(v_3902);
VN_OWN Val vn_t14174 = rt_retain(v_3897);
VN_OWN Val vn_t14175 = rt_retain(v_3903);
rt_call_top(fn_659_createInstanceFromEntries, 4, (Val[]){vn_t14172, vn_t14173, vn_t14174, vn_t14175});
});
Val vn_ta_0 = rt_retain(v_3895);
Val vn_ta_1 = rt_retain(v_3896);
Val vn_ta_2 = rt_retain(v_3897);
Val vn_ta_3 = rt_retain(v_3898);
Val vn_ta_4 = ({
VN_OWN Val vn_t14176 = rt_retain(v_3899);
VN_OWN Val vn_t14177 = rt_int((int64_t)1LL);
rt_add(vn_t14176, vn_t14177);
});
Val vn_ta_5 = rt_retain(v_3900);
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
if (!vn_t14116) rt_match_fail();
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
Val fn_662_createDerivingInstances(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14178 = rt_retain(args[0]);
VN_OWN Val vn_t14179 = rt_retain(args[1]);
int vn_t14180 = 0;
if (!vn_t14180) {
VN_OWN Val v_3912 = rt_retain(vn_t14178);
VN_OWN Val v_3913 = rt_retain(vn_t14179);
vn_t14180 = 1;
{
{
VN_OWN Val vn_t14181 = rt_retain(v_3913);
int vn_t14182 = 0;
if (!vn_t14182) {
if (rt_is_adt(vn_t14181) && rt_adt_tag(vn_t14181) == 119) {
Val vn_t14197 = rt_adt_field(vn_t14181, 0);
Val vn_t14198 = rt_adt_field(vn_t14181, 1);
Val vn_t14199 = rt_adt_field(vn_t14181, 2);
Val vn_t14200 = rt_adt_field(vn_t14181, 3);
Val vn_t14201 = rt_adt_field(vn_t14181, 4);
Val vn_t14202 = rt_adt_field(vn_t14181, 5);
Val vn_t14203 = rt_adt_field(vn_t14181, 6);
Val vn_t14204 = rt_adt_field(vn_t14181, 7);
Val vn_t14205 = rt_adt_field(vn_t14181, 8);
VN_OWN Val v_3914 = rt_retain(vn_t14197);
VN_OWN Val v_3915 = rt_retain(vn_t14204);
VN_OWN Val v_3916 = rt_retain(vn_t14205);
vn_t14182 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14183 = ({
VN_OWN Val vn_t14185 = rt_retain(v_3915);
rt_array_length(vn_t14185);
});
VN_OWN Val vn_t14184 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t14183, vn_t14184)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3917 = ({
VN_OWN Val vn_t14186 = ({
VN_OWN Val vn_t14187 = rt_retain(v_3914);
rt_alloc_adt(47, 1, (Val[]){vn_t14187});
});
VN_OWN Val vn_t14188 = ({
VN_OWN Val vn_t14189 = rt_retain(g_ctor_0);
rt_map_new(vn_t14189);
});
rt_call_top(fn_416_resolveTyAst, 2, (Val[]){vn_t14186, vn_t14188});
});
{
VN_OWN Val vn_t14190 = rt_retain(v_3912);
VN_OWN Val vn_t14191 = rt_retain(v_3916);
VN_OWN Val vn_t14192 = rt_retain(v_3917);
VN_OWN Val vn_t14193 = rt_retain(v_3915);
VN_OWN Val vn_t14194 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14195 = ({
VN_OWN Val vn_t14196 = rt_retain(v_3915);
rt_array_length(vn_t14196);
});
vn_result = rt_tail_make(fn_661_createDerivingList, 6, (Val[]){vn_t14190, vn_t14191, vn_t14192, vn_t14193, vn_t14194, vn_t14195});
}
goto vn_loop_done;

}

}
}

}


}
}
if (!vn_t14182) {
vn_t14182 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t14182) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t14180) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_663_createAllInstances(Val *env, Val *args) {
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
VN_OWN Val vn_t14206 = rt_retain(args[0]);
VN_OWN Val vn_t14207 = rt_retain(args[1]);
VN_OWN Val vn_t14208 = rt_retain(args[2]);
VN_OWN Val vn_t14209 = rt_retain(args[3]);
int vn_t14210 = 0;
if (!vn_t14210) {
VN_OWN Val v_3918 = rt_retain(vn_t14206);
VN_OWN Val v_3919 = rt_retain(vn_t14207);
VN_OWN Val v_3920 = rt_retain(vn_t14208);
VN_OWN Val v_3921 = rt_retain(vn_t14209);
vn_t14210 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14211 = rt_retain(v_3920);
VN_OWN Val vn_t14212 = rt_retain(v_3921);
rt_retain(vn_bool(rt_ge(vn_t14211, vn_t14212)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3922 = ({
VN_OWN Val vn_t14213 = rt_retain(v_3919);
VN_OWN Val vn_t14214 = rt_retain(v_3920);
rt_array_get(vn_t14213, vn_t14214);
});
{ VN_OWN Val v_3923 = ({
VN_OWN Val vn_t14215 = rt_retain(v_3922);
Val vn_t14216 = 0;
int vn_t14217 = 0;
if (!vn_t14217) {
if (rt_is_adt(vn_t14215) && rt_adt_tag(vn_t14215) == 126) {
Val vn_t14220 = rt_adt_field(vn_t14215, 0);
Val vn_t14221 = rt_adt_field(vn_t14215, 1);
Val vn_t14222 = rt_adt_field(vn_t14215, 2);
Val vn_t14223 = rt_adt_field(vn_t14215, 3);
Val vn_t14224 = rt_adt_field(vn_t14215, 4);
vn_t14217 = 1;
vn_t14216 = ({
VN_OWN Val vn_t14218 = rt_retain(v_3918);
VN_OWN Val vn_t14219 = rt_retain(v_3922);
rt_call_top(fn_660_createInstanceDecl, 2, (Val[]){vn_t14218, vn_t14219});
});


}
}
if (!vn_t14217) {
if (rt_is_adt(vn_t14215) && rt_adt_tag(vn_t14215) == 119) {
Val vn_t14227 = rt_adt_field(vn_t14215, 0);
Val vn_t14228 = rt_adt_field(vn_t14215, 1);
Val vn_t14229 = rt_adt_field(vn_t14215, 2);
Val vn_t14230 = rt_adt_field(vn_t14215, 3);
Val vn_t14231 = rt_adt_field(vn_t14215, 4);
Val vn_t14232 = rt_adt_field(vn_t14215, 5);
Val vn_t14233 = rt_adt_field(vn_t14215, 6);
Val vn_t14234 = rt_adt_field(vn_t14215, 7);
Val vn_t14235 = rt_adt_field(vn_t14215, 8);
vn_t14217 = 1;
vn_t14216 = ({
VN_OWN Val vn_t14225 = rt_retain(v_3918);
VN_OWN Val vn_t14226 = rt_retain(v_3922);
rt_call_top(fn_662_createDerivingInstances, 2, (Val[]){vn_t14225, vn_t14226});
});


}
}
if (!vn_t14217) {
vn_t14217 = 1;
vn_t14216 = rt_int((int64_t)0LL);

}
if (!vn_t14217) rt_match_fail();
vn_t14216;
});
Val vn_ta_0 = rt_retain(v_3918);
Val vn_ta_1 = rt_retain(v_3919);
Val vn_ta_2 = ({
VN_OWN Val vn_t14236 = rt_retain(v_3920);
VN_OWN Val vn_t14237 = rt_int((int64_t)1LL);
rt_add(vn_t14236, vn_t14237);
});
Val vn_ta_3 = rt_retain(v_3921);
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
if (!vn_t14210) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_664_resolveModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14238 = rt_retain(args[0]);
int vn_t14239 = 0;
if (!vn_t14239) {
VN_OWN Val v_3924 = rt_retain(vn_t14238);
vn_t14239 = 1;
{
{ VN_OWN Val v_3925 = ({
VN_OWN Val vn_t14240 = ({
VN_OWN Val vn_t14241 = rt_retain(v_3924);
rt_retain(rt_rec_get(vn_t14241, 8));
});
VN_OWN Val vn_t14242 = ({
VN_OWN Val vn_t14243 = rt_retain(v_3924);
rt_retain(rt_rec_get(vn_t14243, 9));
});
rt_call_top(fn_178_setRModule, 2, (Val[]){vn_t14240, vn_t14242});
});
{ VN_OWN Val v_3926 = ({
VN_OWN Val vn_t14244 = ({
VN_OWN Val vn_t14245 = rt_retain(v_3924);
rt_retain(rt_rec_get(vn_t14245, 8));
});
VN_OWN Val vn_t14246 = ({
VN_OWN Val vn_t14247 = rt_retain(v_3924);
rt_retain(rt_rec_get(vn_t14247, 9));
});
rt_call_top(fn_623_makeModuleInfo, 2, (Val[]){vn_t14244, vn_t14246});
});
{ VN_OWN Val v_3927 = ({
VN_OWN Val vn_t14248 = rt_retain(g_ctor_0);
rt_array_new(vn_t14248);
});
{ VN_OWN Val v_3928 = ({
VN_OWN Val vn_t14249 = rt_retain(v_3927);
VN_OWN Val vn_t14250 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14249, vn_t14250), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3929 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14251 = ({
VN_OWN Val vn_t14253 = rt_retain(v_3924);
rt_retain(rt_rec_get(vn_t14253, 8));
});
VN_OWN Val vn_t14252 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_ne(vn_t14251, vn_t14252)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3930 = ({
VN_OWN Val vn_t14254 = get_9_gModulesInfo();
VN_OWN Val vn_t14255 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14256 = rt_int((int64_t)0LL);
rt_map_get(vn_t14254, vn_t14255, vn_t14256);
});
({
VN_OWN Val v_3931 = ({
VN_OWN Val vn_t14257 = rt_retain(v_3930);
rt_call_top(fn_189_bindAllExports, 1, (Val[]){vn_t14257});
});
({
VN_OWN Val v_3932 = ({
VN_OWN Val vn_t14258 = ({
VN_OWN Val vn_t14259 = rt_retain(g_ctor_0);
rt_call_top(fn_173_rQuals, 1, (Val[]){vn_t14259});
});
VN_OWN Val vn_t14260 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14261 = rt_retain(v_3930);
(rt_map_set(vn_t14258, vn_t14260, vn_t14261), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t14262 = rt_retain(v_3927);
VN_OWN Val vn_t14263 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14264 = rt_int((int64_t)1LL);
(rt_array_set(vn_t14262, vn_t14263, vn_t14264), rt_retain(g_ctor_0));
});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3933 = ({
VN_OWN Val vn_t14265 = rt_retain(v_3924);
rt_retain(rt_rec_get(vn_t14265, 10));
});
{ VN_OWN Val v_3934 = ({
VN_OWN Val vn_t14266 = rt_retain(v_3924);
VN_OWN Val vn_t14267 = rt_retain(v_3933);
VN_OWN Val vn_t14268 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14269 = ({
VN_OWN Val vn_t14270 = rt_retain(v_3933);
rt_array_length(vn_t14270);
});
VN_OWN Val vn_t14271 = rt_retain(v_3926);
VN_OWN Val vn_t14272 = ({
VN_OWN Val vn_t14273 = rt_retain(v_3927);
VN_OWN Val vn_t14274 = rt_int((int64_t)0LL);
rt_array_get(vn_t14273, vn_t14274);
});
rt_call_top(fn_665_processImports, 6, (Val[]){vn_t14266, vn_t14267, vn_t14268, vn_t14269, vn_t14271, vn_t14272});
});
{ VN_OWN Val v_3935 = ({
VN_OWN Val vn_t14275 = rt_retain(g_ctor_0);
rt_map_new(vn_t14275);
});
{ VN_OWN Val v_3936 = ({
VN_OWN Val vn_t14276 = rt_retain(g_ctor_0);
rt_array_new(vn_t14276);
});
{ VN_OWN Val v_3937 = ({
VN_OWN Val vn_t14277 = rt_retain(g_ctor_0);
rt_map_new(vn_t14277);
});
{ VN_OWN Val v_3938 = ({
VN_OWN Val vn_t14278 = rt_retain(v_3933);
VN_OWN Val vn_t14279 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14280 = ({
VN_OWN Val vn_t14281 = rt_retain(v_3933);
rt_array_length(vn_t14281);
});
VN_OWN Val vn_t14282 = rt_retain(v_3926);
VN_OWN Val vn_t14283 = rt_retain(v_3935);
VN_OWN Val vn_t14284 = rt_retain(v_3936);
VN_OWN Val vn_t14285 = rt_retain(v_3937);
rt_call_top(fn_669_collectLocalDecls, 7, (Val[]){vn_t14278, vn_t14279, vn_t14280, vn_t14282, vn_t14283, vn_t14284, vn_t14285});
});
{ VN_OWN Val v_3939 = ({
VN_OWN Val vn_t14286 = rt_retain(v_3926);
VN_OWN Val vn_t14287 = rt_retain(v_3933);
rt_call_top(fn_438_finishLocalTypeDecls, 2, (Val[]){vn_t14286, vn_t14287});
});
{ VN_OWN Val v_3940 = ({
VN_OWN Val vn_t14288 = rt_retain(v_3926);
VN_OWN Val vn_t14289 = rt_retain(v_3933);
VN_OWN Val vn_t14290 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14291 = ({
VN_OWN Val vn_t14292 = rt_retain(v_3933);
rt_array_length(vn_t14292);
});
rt_call_top(fn_653_declareLocalClasses, 4, (Val[]){vn_t14288, vn_t14289, vn_t14290, vn_t14291});
});
{ VN_OWN Val v_3941 = ({
VN_OWN Val vn_t14293 = rt_retain(g_ctor_0);
rt_map_new(vn_t14293);
});
{ VN_OWN Val v_3942 = ({
VN_OWN Val vn_t14294 = rt_retain(g_ctor_0);
rt_array_new(vn_t14294);
});
{ VN_OWN Val v_3943 = ({
VN_OWN Val vn_t14295 = rt_retain(g_ctor_0);
rt_map_new(vn_t14295);
});
{ VN_OWN Val v_3944 = ({
VN_OWN Val vn_t14296 = rt_retain(v_3933);
VN_OWN Val vn_t14297 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14298 = ({
VN_OWN Val vn_t14299 = rt_retain(v_3933);
rt_array_length(vn_t14299);
});
VN_OWN Val vn_t14300 = rt_retain(v_3943);
rt_call_top(fn_513_collectModuleSigs, 4, (Val[]){vn_t14296, vn_t14297, vn_t14298, vn_t14300});
});
{ VN_OWN Val v_3945 = ({
VN_OWN Val vn_t14301 = rt_retain(v_3926);
VN_OWN Val vn_t14302 = rt_retain(v_3936);
VN_OWN Val vn_t14303 = rt_retain(v_3935);
VN_OWN Val vn_t14304 = rt_retain(v_3937);
VN_OWN Val vn_t14305 = rt_retain(v_3943);
VN_OWN Val vn_t14306 = rt_retain(v_3941);
VN_OWN Val vn_t14307 = rt_retain(v_3942);
rt_call_top(fn_673_createLocalValues, 7, (Val[]){vn_t14301, vn_t14302, vn_t14303, vn_t14304, vn_t14305, vn_t14306, vn_t14307});
});
{ VN_OWN Val v_3946 = ({
VN_OWN Val vn_t14308 = rt_retain(v_3926);
VN_OWN Val vn_t14309 = rt_retain(v_3933);
VN_OWN Val vn_t14310 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14311 = ({
VN_OWN Val vn_t14312 = rt_retain(v_3933);
rt_array_length(vn_t14312);
});
rt_call_top(fn_663_createAllInstances, 4, (Val[]){vn_t14308, vn_t14309, vn_t14310, vn_t14311});
});
{ VN_OWN Val v_3947 = ({
VN_OWN Val vn_t14313 = rt_retain(v_3942);
VN_OWN Val vn_t14314 = rt_retain(v_3941);
rt_call_top(fn_676_resolveLocalBodies, 2, (Val[]){vn_t14313, vn_t14314});
});
{ VN_OWN Val v_3948 = ({
VN_OWN Val vn_t14315 = rt_retain(v_3924);
VN_OWN Val vn_t14316 = rt_retain(v_3926);
rt_call_top(fn_560_typeCheckModule, 2, (Val[]){vn_t14315, vn_t14316});
});
{ VN_OWN Val v_3949 = ({
VN_OWN Val vn_t14317 = get_9_gModulesInfo();
VN_OWN Val vn_t14318 = ({
VN_OWN Val vn_t14319 = rt_retain(v_3924);
rt_retain(rt_rec_get(vn_t14319, 8));
});
VN_OWN Val vn_t14320 = rt_retain(v_3926);
(rt_map_set(vn_t14317, vn_t14318, vn_t14320), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t14321 = get_7_gModules();
VN_OWN Val vn_t14322 = rt_retain(v_3924);
(rt_array_push(vn_t14321, vn_t14322), rt_retain(g_ctor_0));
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
if (!vn_t14239) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_665_processImports(Val *env, Val *args) {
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
VN_OWN Val vn_t14323 = rt_retain(args[0]);
VN_OWN Val vn_t14324 = rt_retain(args[1]);
VN_OWN Val vn_t14325 = rt_retain(args[2]);
VN_OWN Val vn_t14326 = rt_retain(args[3]);
VN_OWN Val vn_t14327 = rt_retain(args[4]);
VN_OWN Val vn_t14328 = rt_retain(args[5]);
int vn_t14329 = 0;
if (!vn_t14329) {
VN_OWN Val v_3950 = rt_retain(vn_t14323);
VN_OWN Val v_3951 = rt_retain(vn_t14324);
VN_OWN Val v_3952 = rt_retain(vn_t14325);
VN_OWN Val v_3953 = rt_retain(vn_t14326);
VN_OWN Val v_3954 = rt_retain(vn_t14327);
VN_OWN Val v_3955 = rt_retain(vn_t14328);
vn_t14329 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14330 = rt_retain(v_3952);
VN_OWN Val vn_t14331 = rt_retain(v_3953);
rt_retain(vn_bool(rt_ge(vn_t14330, vn_t14331)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3956 = ({
VN_OWN Val vn_t14332 = rt_retain(v_3951);
VN_OWN Val vn_t14333 = rt_retain(v_3952);
rt_array_get(vn_t14332, vn_t14333);
});
{ VN_OWN Val v_3957 = ({
VN_OWN Val vn_t14334 = rt_retain(v_3956);
Val vn_t14335 = 0;
int vn_t14336 = 0;
if (!vn_t14336) {
if (rt_is_adt(vn_t14334) && rt_adt_tag(vn_t14334) == 118) {
Val vn_t14341 = rt_adt_field(vn_t14334, 0);
Val vn_t14342 = rt_adt_field(vn_t14334, 1);
Val vn_t14343 = rt_adt_field(vn_t14334, 2);
Val vn_t14344 = rt_adt_field(vn_t14334, 3);
Val vn_t14345 = rt_adt_field(vn_t14334, 4);
Val vn_t14346 = rt_adt_field(vn_t14334, 5);
Val vn_t14347 = rt_adt_field(vn_t14334, 6);
Val vn_t14348 = rt_adt_field(vn_t14334, 7);
vn_t14336 = 1;
vn_t14335 = ({
VN_OWN Val vn_t14337 = rt_retain(v_3950);
VN_OWN Val vn_t14338 = rt_retain(v_3956);
VN_OWN Val vn_t14339 = rt_retain(v_3954);
VN_OWN Val vn_t14340 = rt_retain(v_3955);
rt_call_top(fn_666_handleOneImport, 4, (Val[]){vn_t14337, vn_t14338, vn_t14339, vn_t14340});
});


}
}
if (!vn_t14336) {
vn_t14336 = 1;
vn_t14335 = rt_int((int64_t)0LL);

}
if (!vn_t14336) rt_match_fail();
vn_t14335;
});
Val vn_ta_0 = rt_retain(v_3950);
Val vn_ta_1 = rt_retain(v_3951);
Val vn_ta_2 = ({
VN_OWN Val vn_t14349 = rt_retain(v_3952);
VN_OWN Val vn_t14350 = rt_int((int64_t)1LL);
rt_add(vn_t14349, vn_t14350);
});
Val vn_ta_3 = rt_retain(v_3953);
Val vn_ta_4 = rt_retain(v_3954);
Val vn_ta_5 = rt_retain(v_3955);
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
if (!vn_t14329) rt_match_fail();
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
Val fn_666_handleOneImport(Val *env, Val *args) {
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
VN_OWN Val vn_t14351 = rt_retain(args[0]);
VN_OWN Val vn_t14352 = rt_retain(args[1]);
VN_OWN Val vn_t14353 = rt_retain(args[2]);
VN_OWN Val vn_t14354 = rt_retain(args[3]);
int vn_t14355 = 0;
if (!vn_t14355) {
VN_OWN Val v_3958 = rt_retain(vn_t14351);
VN_OWN Val v_3959 = rt_retain(vn_t14352);
VN_OWN Val v_3960 = rt_retain(vn_t14353);
VN_OWN Val v_3961 = rt_retain(vn_t14354);
vn_t14355 = 1;
{
{
VN_OWN Val vn_t14356 = rt_retain(v_3959);
int vn_t14357 = 0;
if (!vn_t14357) {
if (rt_is_adt(vn_t14356) && rt_adt_tag(vn_t14356) == 118) {
Val vn_t14421 = rt_adt_field(vn_t14356, 0);
Val vn_t14422 = rt_adt_field(vn_t14356, 1);
Val vn_t14423 = rt_adt_field(vn_t14356, 2);
Val vn_t14424 = rt_adt_field(vn_t14356, 3);
Val vn_t14425 = rt_adt_field(vn_t14356, 4);
Val vn_t14426 = rt_adt_field(vn_t14356, 5);
Val vn_t14427 = rt_adt_field(vn_t14356, 6);
Val vn_t14428 = rt_adt_field(vn_t14356, 7);
VN_OWN Val v_3962 = rt_retain(vn_t14421);
VN_OWN Val v_3963 = rt_retain(vn_t14422);
VN_OWN Val v_3964 = rt_retain(vn_t14423);
VN_OWN Val v_3965 = rt_retain(vn_t14424);
VN_OWN Val v_3966 = rt_retain(vn_t14425);
VN_OWN Val v_3967 = rt_retain(vn_t14426);
VN_OWN Val v_3968 = rt_retain(vn_t14427);
vn_t14357 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14358 = rt_retain(v_3962);
VN_OWN Val vn_t14359 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t14358, vn_t14359)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14360 = rt_retain(v_3961);
VN_OWN Val vn_t14361 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14360, vn_t14361)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3969 = ({
VN_OWN Val vn_t14362 = get_9_gModulesInfo();
VN_OWN Val vn_t14363 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14364 = rt_int((int64_t)0LL);
rt_map_get(vn_t14362, vn_t14363, vn_t14364);
});
{ VN_OWN Val v_3970 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14365 = rt_retain(v_3963);
VN_OWN Val vn_t14366 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t14365, vn_t14366)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14367 = ({
VN_OWN Val vn_t14368 = rt_retain(g_ctor_0);
rt_call_top(fn_173_rQuals, 1, (Val[]){vn_t14368});
});
VN_OWN Val vn_t14369 = rt_retain(v_3963);
VN_OWN Val vn_t14370 = rt_retain(v_3969);
(rt_map_set(vn_t14367, vn_t14369, vn_t14370), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3971 = ({
VN_OWN Val vn_t14371 = ({
VN_OWN Val vn_t14372 = rt_retain(g_ctor_0);
rt_call_top(fn_173_rQuals, 1, (Val[]){vn_t14372});
});
VN_OWN Val vn_t14373 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14374 = rt_retain(v_3969);
(rt_map_set(vn_t14371, vn_t14373, vn_t14374), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3972 = ({
VN_OWN Val vn_c = rt_retain(v_3967);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3973 = ({
VN_OWN Val vn_t14375 = rt_retain(v_3969);
VN_OWN Val vn_t14376 = rt_retain(v_3965);
VN_OWN Val vn_t14377 = rt_retain(v_3966);
rt_call_top(fn_198_selectEntries, 3, (Val[]){vn_t14375, vn_t14376, vn_t14377});
});
({
VN_OWN Val vn_t14378 = rt_retain(v_3960);
VN_OWN Val vn_t14379 = rt_retain(v_3973);
rt_call_top(fn_187_addExportEntries, 2, (Val[]){vn_t14378, vn_t14379});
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
{ VN_OWN Val v_3974 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14380 = get_9_gModulesInfo();
VN_OWN Val vn_t14381 = rt_retain(v_3962);
rt_retain(vn_bool(rt_map_has(vn_t14380, vn_t14381)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14382 = get_9_gModulesInfo();
VN_OWN Val vn_t14383 = rt_retain(v_3962);
VN_OWN Val vn_t14384 = rt_int((int64_t)0LL);
rt_map_get(vn_t14382, vn_t14383, vn_t14384);
})) : (({
VN_OWN Val vn_t14385 = ({
VN_OWN Val vn_t14386 = ({
VN_OWN Val vn_t14388 = rt_str_new("module '", 8);
VN_OWN Val vn_t14389 = rt_retain(v_3962);
rt_str_concat(vn_t14388, vn_t14389);
});
VN_OWN Val vn_t14387 = rt_str_new("' was not loaded", 16);
rt_str_concat(vn_t14386, vn_t14387);
});
rt_call_top(fn_179_rFail, 1, (Val[]){vn_t14385});
}));
});
{ VN_OWN Val v_3975 = ({
VN_OWN Val vn_t14390 = rt_retain(v_3974);
VN_OWN Val vn_t14391 = rt_retain(v_3965);
VN_OWN Val vn_t14392 = rt_retain(v_3966);
rt_call_top(fn_198_selectEntries, 3, (Val[]){vn_t14390, vn_t14391, vn_t14392});
});
{ VN_OWN Val v_3976 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = rt_retain(v_3967);
rt_is_ctor(vn_l, 2) ? (rt_retain(v_3968)) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14393 = rt_retain(v_3963);
VN_OWN Val vn_t14394 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t14393, vn_t14394)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14395 = ({
VN_OWN Val vn_t14396 = rt_retain(v_3960);
rt_retain(rt_rec_get(vn_t14396, 146));
});
VN_OWN Val vn_t14397 = rt_retain(v_3963);
VN_OWN Val vn_t14398 = rt_retain(v_3974);
(rt_map_set(vn_t14395, vn_t14397, vn_t14398), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = rt_retain(v_3967);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14399 = rt_retain(v_3960);
VN_OWN Val vn_t14400 = rt_retain(v_3975);
rt_call_top(fn_187_addExportEntries, 2, (Val[]){vn_t14399, vn_t14400});
})) : (rt_int((int64_t)0LL));
}));
});
{ VN_OWN Val v_3977 = ({
VN_OWN Val vn_c = rt_retain(v_3964);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t14401 = rt_retain(v_3975);
rt_call_top(fn_185_bindEntries, 1, (Val[]){vn_t14401});
}));
});
{ VN_OWN Val v_3978 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14402 = rt_retain(v_3963);
VN_OWN Val vn_t14403 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t14402, vn_t14403)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14404 = ({
VN_OWN Val vn_t14405 = rt_retain(g_ctor_0);
rt_call_top(fn_173_rQuals, 1, (Val[]){vn_t14405});
});
VN_OWN Val vn_t14406 = rt_retain(v_3963);
VN_OWN Val vn_t14407 = rt_retain(v_3974);
(rt_map_set(vn_t14404, vn_t14406, vn_t14407), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3979 = ({
VN_OWN Val vn_t14408 = ({
VN_OWN Val vn_t14409 = rt_retain(g_ctor_0);
rt_call_top(fn_173_rQuals, 1, (Val[]){vn_t14409});
});
VN_OWN Val vn_t14410 = rt_retain(v_3962);
VN_OWN Val vn_t14411 = rt_retain(v_3974);
(rt_map_set(vn_t14408, vn_t14410, vn_t14411), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3980 = ({
VN_OWN Val vn_t14412 = rt_retain(v_3962);
rt_call_top(fn_211_lastDottedSegment, 1, (Val[]){vn_t14412});
});
{ VN_OWN Val v_3981 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14413 = ({
VN_OWN Val vn_t14414 = rt_retain(g_ctor_0);
rt_call_top(fn_173_rQuals, 1, (Val[]){vn_t14414});
});
VN_OWN Val vn_t14415 = rt_retain(v_3980);
rt_retain(vn_bool(rt_map_has(vn_t14413, vn_t14415)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t14416 = ({
VN_OWN Val vn_t14417 = rt_retain(g_ctor_0);
rt_call_top(fn_173_rQuals, 1, (Val[]){vn_t14417});
});
VN_OWN Val vn_t14418 = rt_retain(v_3980);
VN_OWN Val vn_t14419 = rt_retain(v_3974);
(rt_map_set(vn_t14416, vn_t14418, vn_t14419), rt_retain(g_ctor_0));
}));
});
{ VN_OWN Val v_3982 = ({
VN_OWN Val vn_t14420 = rt_retain(v_3974);
rt_call_top(fn_667_bindSubmoduleQuals, 1, (Val[]){vn_t14420});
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
if (!vn_t14357) {
vn_t14357 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t14357) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t14355) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_667_bindSubmoduleQuals(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14429 = rt_retain(args[0]);
int vn_t14430 = 0;
if (!vn_t14430) {
VN_OWN Val v_3983 = rt_retain(vn_t14429);
vn_t14430 = 1;
{
{ VN_OWN Val v_3984 = ({
VN_OWN Val vn_t14431 = ({
VN_OWN Val vn_t14432 = rt_retain(v_3983);
rt_retain(rt_rec_get(vn_t14432, 146));
});
rt_map_keys(vn_t14431);
});
{ VN_OWN Val v_3985 = ({
VN_OWN Val vn_t14433 = rt_retain(v_3984);
VN_OWN Val vn_t14434 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14435 = ({
VN_OWN Val vn_t14436 = rt_retain(v_3984);
rt_array_length(vn_t14436);
});
VN_OWN Val vn_t14437 = rt_retain(v_3983);
rt_call_top(fn_668_bindSubmoduleQualsGo, 4, (Val[]){vn_t14433, vn_t14434, vn_t14435, vn_t14437});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t14430) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_668_bindSubmoduleQualsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14438 = rt_retain(args[0]);
VN_OWN Val vn_t14439 = rt_retain(args[1]);
VN_OWN Val vn_t14440 = rt_retain(args[2]);
VN_OWN Val vn_t14441 = rt_retain(args[3]);
int vn_t14442 = 0;
if (!vn_t14442) {
VN_OWN Val v_3986 = rt_retain(vn_t14438);
VN_OWN Val v_3987 = rt_retain(vn_t14439);
VN_OWN Val v_3988 = rt_retain(vn_t14440);
VN_OWN Val v_3989 = rt_retain(vn_t14441);
vn_t14442 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14443 = rt_retain(v_3987);
VN_OWN Val vn_t14444 = rt_retain(v_3988);
rt_retain(vn_bool(rt_ge(vn_t14443, vn_t14444)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3990 = ({
VN_OWN Val vn_t14445 = rt_retain(v_3986);
VN_OWN Val vn_t14446 = rt_retain(v_3987);
rt_array_get(vn_t14445, vn_t14446);
});
{ VN_OWN Val v_3991 = ({
VN_OWN Val vn_t14447 = ({
VN_OWN Val vn_t14448 = rt_retain(g_ctor_0);
rt_call_top(fn_173_rQuals, 1, (Val[]){vn_t14448});
});
VN_OWN Val vn_t14449 = rt_retain(v_3990);
VN_OWN Val vn_t14450 = ({
VN_OWN Val vn_t14451 = ({
VN_OWN Val vn_t14452 = rt_retain(v_3989);
rt_retain(rt_rec_get(vn_t14452, 146));
});
VN_OWN Val vn_t14453 = rt_retain(v_3990);
VN_OWN Val vn_t14454 = rt_int((int64_t)0LL);
rt_map_get(vn_t14451, vn_t14453, vn_t14454);
});
(rt_map_set(vn_t14447, vn_t14449, vn_t14450), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3986);
Val vn_ta_1 = ({
VN_OWN Val vn_t14455 = rt_retain(v_3987);
VN_OWN Val vn_t14456 = rt_int((int64_t)1LL);
rt_add(vn_t14455, vn_t14456);
});
Val vn_ta_2 = rt_retain(v_3988);
Val vn_ta_3 = rt_retain(v_3989);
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
if (!vn_t14442) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_669_collectLocalDecls(Val *env, Val *args) {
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
VN_OWN Val vn_t14457 = rt_retain(args[0]);
VN_OWN Val vn_t14458 = rt_retain(args[1]);
VN_OWN Val vn_t14459 = rt_retain(args[2]);
VN_OWN Val vn_t14460 = rt_retain(args[3]);
VN_OWN Val vn_t14461 = rt_retain(args[4]);
VN_OWN Val vn_t14462 = rt_retain(args[5]);
VN_OWN Val vn_t14463 = rt_retain(args[6]);
int vn_t14464 = 0;
if (!vn_t14464) {
VN_OWN Val v_3992 = rt_retain(vn_t14457);
VN_OWN Val v_3993 = rt_retain(vn_t14458);
VN_OWN Val v_3994 = rt_retain(vn_t14459);
VN_OWN Val v_3995 = rt_retain(vn_t14460);
VN_OWN Val v_3996 = rt_retain(vn_t14461);
VN_OWN Val v_3997 = rt_retain(vn_t14462);
VN_OWN Val v_3998 = rt_retain(vn_t14463);
vn_t14464 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14465 = rt_retain(v_3993);
VN_OWN Val vn_t14466 = rt_retain(v_3994);
rt_retain(vn_bool(rt_ge(vn_t14465, vn_t14466)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3999 = ({
VN_OWN Val vn_t14467 = rt_retain(v_3992);
VN_OWN Val vn_t14468 = rt_retain(v_3993);
rt_array_get(vn_t14467, vn_t14468);
});
{ VN_OWN Val v_4000 = ({
VN_OWN Val vn_t14469 = rt_retain(v_3999);
Val vn_t14470 = 0;
int vn_t14471 = 0;
if (!vn_t14471) {
if (rt_is_adt(vn_t14469) && rt_adt_tag(vn_t14469) == 119) {
Val vn_t14474 = rt_adt_field(vn_t14469, 0);
Val vn_t14475 = rt_adt_field(vn_t14469, 1);
Val vn_t14476 = rt_adt_field(vn_t14469, 2);
Val vn_t14477 = rt_adt_field(vn_t14469, 3);
Val vn_t14478 = rt_adt_field(vn_t14469, 4);
Val vn_t14479 = rt_adt_field(vn_t14469, 5);
Val vn_t14480 = rt_adt_field(vn_t14469, 6);
Val vn_t14481 = rt_adt_field(vn_t14469, 7);
Val vn_t14482 = rt_adt_field(vn_t14469, 8);
vn_t14471 = 1;
vn_t14470 = ({
VN_OWN Val vn_t14472 = rt_retain(v_3995);
VN_OWN Val vn_t14473 = rt_retain(v_3999);
rt_call_top(fn_635_resolveDataDecl, 2, (Val[]){vn_t14472, vn_t14473});
});


}
}
if (!vn_t14471) {
if (rt_is_adt(vn_t14469) && rt_adt_tag(vn_t14469) == 120) {
Val vn_t14485 = rt_adt_field(vn_t14469, 0);
Val vn_t14486 = rt_adt_field(vn_t14469, 1);
Val vn_t14487 = rt_adt_field(vn_t14469, 2);
Val vn_t14488 = rt_adt_field(vn_t14469, 3);
Val vn_t14489 = rt_adt_field(vn_t14469, 4);
vn_t14471 = 1;
vn_t14470 = ({
VN_OWN Val vn_t14483 = rt_retain(v_3995);
VN_OWN Val vn_t14484 = rt_retain(v_3999);
rt_call_top(fn_640_resolveRecordDecl, 2, (Val[]){vn_t14483, vn_t14484});
});


}
}
if (!vn_t14471) {
if (rt_is_adt(vn_t14469) && rt_adt_tag(vn_t14469) == 127) {
Val vn_t14492 = rt_adt_field(vn_t14469, 0);
Val vn_t14493 = rt_adt_field(vn_t14469, 1);
Val vn_t14494 = rt_adt_field(vn_t14469, 2);
Val vn_t14495 = rt_adt_field(vn_t14469, 3);
Val vn_t14496 = rt_adt_field(vn_t14469, 4);
vn_t14471 = 1;
vn_t14470 = ({
VN_OWN Val vn_t14490 = rt_retain(v_3995);
VN_OWN Val vn_t14491 = rt_retain(v_3999);
rt_call_top(fn_639_resolveTypeAliasDecl, 2, (Val[]){vn_t14490, vn_t14491});
});


}
}
if (!vn_t14471) {
if (rt_is_adt(vn_t14469) && rt_adt_tag(vn_t14469) == 123) {
Val vn_t14499 = rt_adt_field(vn_t14469, 0);
Val vn_t14500 = rt_adt_field(vn_t14469, 1);
Val vn_t14501 = rt_adt_field(vn_t14469, 2);
Val vn_t14502 = rt_adt_field(vn_t14469, 3);
Val vn_t14503 = rt_adt_field(vn_t14469, 4);
Val vn_t14504 = rt_adt_field(vn_t14469, 5);
vn_t14471 = 1;
vn_t14470 = ({
VN_OWN Val vn_t14497 = rt_retain(v_3995);
VN_OWN Val vn_t14498 = rt_retain(v_3999);
rt_call_top(fn_642_declareEffectDecl, 2, (Val[]){vn_t14497, vn_t14498});
});


}
}
if (!vn_t14471) {
if (rt_is_adt(vn_t14469) && rt_adt_tag(vn_t14469) == 121) {
Val vn_t14508 = rt_adt_field(vn_t14469, 0);
Val vn_t14509 = rt_adt_field(vn_t14469, 1);
Val vn_t14510 = rt_adt_field(vn_t14469, 2);
Val vn_t14511 = rt_adt_field(vn_t14469, 3);
Val vn_t14512 = rt_adt_field(vn_t14469, 4);
VN_OWN Val v_4001 = rt_retain(vn_t14508);
VN_OWN Val v_4002 = rt_retain(vn_t14511);
vn_t14471 = 1;
vn_t14470 = ({
VN_OWN Val vn_t14505 = rt_retain(v_3998);
VN_OWN Val vn_t14506 = rt_retain(v_4001);
VN_OWN Val vn_t14507 = ({
VN_OWN Val vn_c = rt_retain(v_4002);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
rt_call_top(fn_646_sigExportMark, 3, (Val[]){vn_t14505, vn_t14506, vn_t14507});
});


}
}
if (!vn_t14471) {
if (rt_is_adt(vn_t14469) && rt_adt_tag(vn_t14469) == 122) {
Val vn_t14516 = rt_adt_field(vn_t14469, 0);
Val vn_t14517 = rt_adt_field(vn_t14469, 1);
Val vn_t14518 = rt_adt_field(vn_t14469, 2);
Val vn_t14519 = rt_adt_field(vn_t14469, 3);
Val vn_t14520 = rt_adt_field(vn_t14469, 4);
vn_t14471 = 1;
vn_t14470 = ({
VN_OWN Val vn_t14513 = rt_retain(v_3996);
VN_OWN Val vn_t14514 = rt_retain(v_3997);
VN_OWN Val vn_t14515 = rt_retain(v_3999);
rt_call_top(fn_628_pushClauseDecl, 3, (Val[]){vn_t14513, vn_t14514, vn_t14515});
});


}
}
if (!vn_t14471) {
vn_t14471 = 1;
vn_t14470 = rt_int((int64_t)0LL);

}
if (!vn_t14471) rt_match_fail();
vn_t14470;
});
Val vn_ta_0 = rt_retain(v_3992);
Val vn_ta_1 = ({
VN_OWN Val vn_t14521 = rt_retain(v_3993);
VN_OWN Val vn_t14522 = rt_int((int64_t)1LL);
rt_add(vn_t14521, vn_t14522);
});
Val vn_ta_2 = rt_retain(v_3994);
Val vn_ta_3 = rt_retain(v_3995);
Val vn_ta_4 = rt_retain(v_3996);
Val vn_ta_5 = rt_retain(v_3997);
Val vn_ta_6 = rt_retain(v_3998);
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
if (!vn_t14464) rt_match_fail();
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
Val fn_673_createLocalValues(Val *env, Val *args) {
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
VN_OWN Val vn_t14523 = rt_retain(args[0]);
VN_OWN Val vn_t14524 = rt_retain(args[1]);
VN_OWN Val vn_t14525 = rt_retain(args[2]);
VN_OWN Val vn_t14526 = rt_retain(args[3]);
VN_OWN Val vn_t14527 = rt_retain(args[4]);
VN_OWN Val vn_t14528 = rt_retain(args[5]);
VN_OWN Val vn_t14529 = rt_retain(args[6]);
int vn_t14530 = 0;
if (!vn_t14530) {
VN_OWN Val v_4019 = rt_retain(vn_t14523);
VN_OWN Val v_4020 = rt_retain(vn_t14524);
VN_OWN Val v_4021 = rt_retain(vn_t14525);
VN_OWN Val v_4022 = rt_retain(vn_t14526);
VN_OWN Val v_4023 = rt_retain(vn_t14527);
VN_OWN Val v_4024 = rt_retain(vn_t14528);
VN_OWN Val v_4025 = rt_retain(vn_t14529);
vn_t14530 = 1;
{
{ VN_OWN Val v_4026 = ({
VN_OWN Val vn_t14531 = rt_retain(v_4019);
VN_OWN Val vn_t14532 = rt_retain(v_4020);
VN_OWN Val vn_t14533 = rt_retain(v_4021);
VN_OWN Val vn_t14534 = rt_retain(v_4022);
VN_OWN Val vn_t14535 = rt_retain(v_4023);
VN_OWN Val vn_t14536 = rt_retain(v_4024);
VN_OWN Val vn_t14537 = rt_retain(v_4025);
VN_OWN Val vn_t14538 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14539 = ({
VN_OWN Val vn_t14540 = rt_retain(v_4020);
rt_array_length(vn_t14540);
});
rt_call_top(fn_674_createLocalValuesGo, 9, (Val[]){vn_t14531, vn_t14532, vn_t14533, vn_t14534, vn_t14535, vn_t14536, vn_t14537, vn_t14538, vn_t14539});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t14530) rt_match_fail();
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
Val fn_674_createLocalValuesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14541 = rt_retain(args[0]);
VN_OWN Val vn_t14542 = rt_retain(args[1]);
VN_OWN Val vn_t14543 = rt_retain(args[2]);
VN_OWN Val vn_t14544 = rt_retain(args[3]);
VN_OWN Val vn_t14545 = rt_retain(args[4]);
VN_OWN Val vn_t14546 = rt_retain(args[5]);
VN_OWN Val vn_t14547 = rt_retain(args[6]);
VN_OWN Val vn_t14548 = rt_retain(args[7]);
VN_OWN Val vn_t14549 = rt_retain(args[8]);
int vn_t14550 = 0;
if (!vn_t14550) {
VN_OWN Val v_4027 = rt_retain(vn_t14541);
VN_OWN Val v_4028 = rt_retain(vn_t14542);
VN_OWN Val v_4029 = rt_retain(vn_t14543);
VN_OWN Val v_4030 = rt_retain(vn_t14544);
VN_OWN Val v_4031 = rt_retain(vn_t14545);
VN_OWN Val v_4032 = rt_retain(vn_t14546);
VN_OWN Val v_4033 = rt_retain(vn_t14547);
VN_OWN Val v_4034 = rt_retain(vn_t14548);
VN_OWN Val v_4035 = rt_retain(vn_t14549);
vn_t14550 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14551 = rt_retain(v_4034);
VN_OWN Val vn_t14552 = rt_retain(v_4035);
rt_retain(vn_bool(rt_ge(vn_t14551, vn_t14552)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4036 = ({
VN_OWN Val vn_t14553 = rt_retain(v_4028);
VN_OWN Val vn_t14554 = rt_retain(v_4034);
rt_array_get(vn_t14553, vn_t14554);
});
{ VN_OWN Val v_4037 = ({
VN_OWN Val vn_t14555 = rt_retain(v_4029);
VN_OWN Val vn_t14556 = rt_retain(v_4036);
VN_OWN Val vn_t14557 = rt_int((int64_t)0LL);
rt_map_get(vn_t14555, vn_t14556, vn_t14557);
});
{ VN_OWN Val v_4038 = ({
VN_OWN Val vn_t14558 = rt_retain(v_4037);
VN_OWN Val vn_t14559 = rt_int((int64_t)0LL);
rt_array_get(vn_t14558, vn_t14559);
});
{ VN_OWN Val v_4039 = ({
VN_OWN Val vn_t14560 = ({
VN_OWN Val vn_t14561 = rt_retain(v_4038);
rt_call_top(fn_624_clausePats, 1, (Val[]){vn_t14561});
});
rt_array_length(vn_t14560);
});
{ VN_OWN Val v_4040 = ({
VN_OWN Val vn_t14562 = rt_retain(v_4036);
VN_OWN Val vn_t14563 = rt_retain(v_4037);
VN_OWN Val vn_t14564 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14565 = ({
VN_OWN Val vn_t14566 = rt_retain(v_4037);
rt_array_length(vn_t14566);
});
VN_OWN Val vn_t14567 = rt_retain(v_4039);
rt_call_top(fn_675_checkClauseArity, 5, (Val[]){vn_t14562, vn_t14563, vn_t14564, vn_t14565, vn_t14567});
});
{ VN_OWN Val v_4041 = ({
VN_OWN Val vn_t14568 = rt_retain(v_4030);
VN_OWN Val vn_t14569 = rt_retain(v_4037);
VN_OWN Val vn_t14570 = rt_retain(v_4036);
rt_call_top(fn_647_clauseExported, 3, (Val[]){vn_t14568, vn_t14569, vn_t14570});
});
{ VN_OWN Val v_4042 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14571 = rt_retain(v_4039);
VN_OWN Val vn_t14572 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t14571, vn_t14572)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4043 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14573 = ({
VN_OWN Val vn_t14575 = rt_retain(v_4037);
rt_array_length(vn_t14575);
});
VN_OWN Val vn_t14574 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t14573, vn_t14574)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14576 = ({
VN_OWN Val vn_t14577 = ({
VN_OWN Val vn_t14579 = rt_str_new("value '", 7);
VN_OWN Val vn_t14580 = rt_retain(v_4036);
rt_str_concat(vn_t14579, vn_t14580);
});
VN_OWN Val vn_t14578 = rt_str_new("' has multiple defining clauses", 31);
rt_str_concat(vn_t14577, vn_t14578);
});
rt_call_top(fn_179_rFail, 1, (Val[]){vn_t14576});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_4044 = ({
VN_OWN Val vn_t14581 = rt_retain(v_4036);
VN_OWN Val vn_t14582 = ({
VN_OWN Val vn_t14583 = rt_retain(g_ctor_0);
rt_call_top(fn_175_rName, 1, (Val[]){vn_t14583});
});
VN_OWN Val vn_t14584 = ({
VN_OWN Val vn_t14585 = rt_retain(g_ctor_0);
rt_call_top(fn_156_freshValId, 1, (Val[]){vn_t14585});
});
rt_call_top(fn_620_makeValInfo, 3, (Val[]){vn_t14581, vn_t14582, vn_t14584});
});
({
VN_OWN Val v_4045 = ({
VN_OWN Val vn_t14586 = rt_retain(v_4044);
rt_call_top(fn_181_wrapVal, 1, (Val[]){vn_t14586});
});
({
VN_OWN Val v_4046 = ({
VN_OWN Val vn_t14587 = ({
VN_OWN Val vn_t14588 = rt_retain(v_4027);
rt_retain(rt_rec_get(vn_t14588, 116));
});
VN_OWN Val vn_t14589 = rt_retain(v_4036);
VN_OWN Val vn_t14590 = rt_retain(v_4045);
(rt_map_set(vn_t14587, vn_t14589, vn_t14590), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4047 = ({
VN_OWN Val vn_t14591 = ({
VN_OWN Val vn_t14592 = rt_retain(g_ctor_0);
rt_call_top(fn_170_rScopeV, 1, (Val[]){vn_t14592});
});
VN_OWN Val vn_t14593 = rt_retain(v_4036);
VN_OWN Val vn_t14594 = rt_retain(v_4045);
(rt_map_set(vn_t14591, vn_t14593, vn_t14594), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4048 = ({
VN_OWN Val vn_t14595 = get_6_gVals();
VN_OWN Val vn_t14596 = rt_retain(v_4044);
(rt_array_push(vn_t14595, vn_t14596), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4049 = ({
VN_OWN Val vn_t14597 = rt_retain(v_4032);
VN_OWN Val vn_t14598 = rt_retain(v_4036);
VN_OWN Val vn_t14599 = ({
VN_OWN Val vn_t14600 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14601 = rt_retain(v_4044);
VN_OWN Val vn_t14602 = rt_retain(v_4037);
rt_alloc_rec(3, (const uint32_t[]){159, 160, 161}, (const Val[]){vn_t14600, vn_t14601, vn_t14602});
});
(rt_map_set(vn_t14597, vn_t14598, vn_t14599), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4050 = ({
VN_OWN Val vn_t14603 = rt_retain(v_4033);
VN_OWN Val vn_t14604 = rt_retain(v_4036);
(rt_array_push(vn_t14603, vn_t14604), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4051 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14605 = rt_retain(v_4041);
VN_OWN Val vn_t14606 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14605, vn_t14606)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14607 = rt_retain(v_4027);
VN_OWN Val vn_t14608 = rt_retain(v_4036);
VN_OWN Val vn_t14609 = ({
VN_OWN Val vn_t14610 = rt_retain(g_ctor_40);
VN_OWN Val vn_t14611 = rt_retain(v_4045);
VN_OWN Val vn_t14612 = rt_str_new("", 0);
VN_OWN Val vn_t14613 = ({
VN_OWN Val vn_t14614 = rt_retain(g_ctor_0);
rt_array_new(vn_t14614);
});
rt_call_top(fn_183_exportEntry, 4, (Val[]){vn_t14610, vn_t14611, vn_t14612, vn_t14613});
});
rt_call_top(fn_184_addExport, 3, (Val[]){vn_t14607, vn_t14608, vn_t14609});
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
VN_OWN Val v_4052 = ({
VN_OWN Val vn_t14615 = rt_retain(v_4036);
VN_OWN Val vn_t14616 = ({
VN_OWN Val vn_t14617 = rt_retain(g_ctor_0);
rt_call_top(fn_175_rName, 1, (Val[]){vn_t14617});
});
VN_OWN Val vn_t14618 = rt_retain(v_4039);
VN_OWN Val vn_t14619 = ({
VN_OWN Val vn_t14620 = rt_retain(g_ctor_0);
rt_call_top(fn_155_freshFnId, 1, (Val[]){vn_t14620});
});
rt_call_top(fn_621_makeFuncInfo, 4, (Val[]){vn_t14615, vn_t14616, vn_t14618, vn_t14619});
});
({
VN_OWN Val v_4053 = ({
VN_OWN Val vn_t14621 = rt_retain(v_4052);
rt_call_top(fn_180_wrapFunc, 1, (Val[]){vn_t14621});
});
({
VN_OWN Val v_4054 = ({
VN_OWN Val vn_t14622 = ({
VN_OWN Val vn_t14623 = rt_retain(v_4027);
rt_retain(rt_rec_get(vn_t14623, 116));
});
VN_OWN Val vn_t14624 = rt_retain(v_4036);
VN_OWN Val vn_t14625 = rt_retain(v_4053);
(rt_map_set(vn_t14622, vn_t14624, vn_t14625), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4055 = ({
VN_OWN Val vn_t14626 = ({
VN_OWN Val vn_t14627 = rt_retain(g_ctor_0);
rt_call_top(fn_170_rScopeV, 1, (Val[]){vn_t14627});
});
VN_OWN Val vn_t14628 = rt_retain(v_4036);
VN_OWN Val vn_t14629 = rt_retain(v_4053);
(rt_map_set(vn_t14626, vn_t14628, vn_t14629), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4056 = ({
VN_OWN Val vn_t14630 = get_5_gFuncs();
VN_OWN Val vn_t14631 = rt_retain(v_4052);
(rt_array_push(vn_t14630, vn_t14631), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4057 = ({
VN_OWN Val vn_t14632 = rt_retain(v_4032);
VN_OWN Val vn_t14633 = rt_retain(v_4036);
VN_OWN Val vn_t14634 = ({
VN_OWN Val vn_t14635 = rt_int((int64_t)1LL);
VN_OWN Val vn_t14636 = rt_retain(v_4052);
VN_OWN Val vn_t14637 = rt_retain(v_4037);
rt_alloc_rec(3, (const uint32_t[]){159, 160, 161}, (const Val[]){vn_t14635, vn_t14636, vn_t14637});
});
(rt_map_set(vn_t14632, vn_t14633, vn_t14634), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4058 = ({
VN_OWN Val vn_t14638 = rt_retain(v_4033);
VN_OWN Val vn_t14639 = rt_retain(v_4036);
(rt_array_push(vn_t14638, vn_t14639), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4059 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14640 = rt_retain(v_4041);
VN_OWN Val vn_t14641 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14640, vn_t14641)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14642 = rt_retain(v_4027);
VN_OWN Val vn_t14643 = rt_retain(v_4036);
VN_OWN Val vn_t14644 = ({
VN_OWN Val vn_t14645 = rt_retain(g_ctor_40);
VN_OWN Val vn_t14646 = rt_retain(v_4053);
VN_OWN Val vn_t14647 = rt_str_new("", 0);
VN_OWN Val vn_t14648 = ({
VN_OWN Val vn_t14649 = rt_retain(g_ctor_0);
rt_array_new(vn_t14649);
});
rt_call_top(fn_183_exportEntry, 4, (Val[]){vn_t14645, vn_t14646, vn_t14647, vn_t14648});
});
rt_call_top(fn_184_addExport, 3, (Val[]){vn_t14642, vn_t14643, vn_t14644});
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
Val vn_ta_0 = rt_retain(v_4027);
Val vn_ta_1 = rt_retain(v_4028);
Val vn_ta_2 = rt_retain(v_4029);
Val vn_ta_3 = rt_retain(v_4030);
Val vn_ta_4 = rt_retain(v_4031);
Val vn_ta_5 = rt_retain(v_4032);
Val vn_ta_6 = rt_retain(v_4033);
Val vn_ta_7 = ({
VN_OWN Val vn_t14650 = rt_retain(v_4034);
VN_OWN Val vn_t14651 = rt_int((int64_t)1LL);
rt_add(vn_t14650, vn_t14651);
});
Val vn_ta_8 = rt_retain(v_4035);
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
if (!vn_t14550) rt_match_fail();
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
Val fn_675_checkClauseArity(Val *env, Val *args) {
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
VN_OWN Val vn_t14652 = rt_retain(args[0]);
VN_OWN Val vn_t14653 = rt_retain(args[1]);
VN_OWN Val vn_t14654 = rt_retain(args[2]);
VN_OWN Val vn_t14655 = rt_retain(args[3]);
VN_OWN Val vn_t14656 = rt_retain(args[4]);
int vn_t14657 = 0;
if (!vn_t14657) {
VN_OWN Val v_4060 = rt_retain(vn_t14652);
VN_OWN Val v_4061 = rt_retain(vn_t14653);
VN_OWN Val v_4062 = rt_retain(vn_t14654);
VN_OWN Val v_4063 = rt_retain(vn_t14655);
VN_OWN Val v_4064 = rt_retain(vn_t14656);
vn_t14657 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14658 = rt_retain(v_4062);
VN_OWN Val vn_t14659 = rt_retain(v_4063);
rt_retain(vn_bool(rt_ge(vn_t14658, vn_t14659)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4065 = ({
VN_OWN Val vn_t14660 = rt_retain(v_4061);
VN_OWN Val vn_t14661 = rt_retain(v_4062);
rt_array_get(vn_t14660, vn_t14661);
});
{ VN_OWN Val v_4066 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14662 = ({
VN_OWN Val vn_t14664 = ({
VN_OWN Val vn_t14665 = rt_retain(v_4065);
rt_call_top(fn_624_clausePats, 1, (Val[]){vn_t14665});
});
rt_array_length(vn_t14664);
});
VN_OWN Val vn_t14663 = rt_retain(v_4064);
rt_retain(vn_bool(rt_ne(vn_t14662, vn_t14663)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14666 = ({
VN_OWN Val vn_t14667 = ({
VN_OWN Val vn_t14669 = rt_str_new("clauses of '", 12);
VN_OWN Val vn_t14670 = rt_retain(v_4060);
rt_str_concat(vn_t14669, vn_t14670);
});
VN_OWN Val vn_t14668 = rt_str_new("' have different arity", 22);
rt_str_concat(vn_t14667, vn_t14668);
});
rt_call_top(fn_179_rFail, 1, (Val[]){vn_t14666});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4060);
Val vn_ta_1 = rt_retain(v_4061);
Val vn_ta_2 = ({
VN_OWN Val vn_t14671 = rt_retain(v_4062);
VN_OWN Val vn_t14672 = rt_int((int64_t)1LL);
rt_add(vn_t14671, vn_t14672);
});
Val vn_ta_3 = rt_retain(v_4063);
Val vn_ta_4 = rt_retain(v_4064);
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
if (!vn_t14657) rt_match_fail();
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
Val fn_676_resolveLocalBodies(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14673 = rt_retain(args[0]);
VN_OWN Val vn_t14674 = rt_retain(args[1]);
int vn_t14675 = 0;
if (!vn_t14675) {
VN_OWN Val v_4067 = rt_retain(vn_t14673);
VN_OWN Val v_4068 = rt_retain(vn_t14674);
vn_t14675 = 1;
{
{ VN_OWN Val v_4069 = ({
VN_OWN Val vn_t14676 = rt_retain(v_4067);
VN_OWN Val vn_t14677 = rt_retain(v_4068);
VN_OWN Val vn_t14678 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14679 = ({
VN_OWN Val vn_t14680 = rt_retain(v_4067);
rt_array_length(vn_t14680);
});
rt_call_top(fn_677_resolveLocalBodiesGo, 4, (Val[]){vn_t14676, vn_t14677, vn_t14678, vn_t14679});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t14675) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_677_resolveLocalBodiesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14681 = rt_retain(args[0]);
VN_OWN Val vn_t14682 = rt_retain(args[1]);
VN_OWN Val vn_t14683 = rt_retain(args[2]);
VN_OWN Val vn_t14684 = rt_retain(args[3]);
int vn_t14685 = 0;
if (!vn_t14685) {
VN_OWN Val v_4070 = rt_retain(vn_t14681);
VN_OWN Val v_4071 = rt_retain(vn_t14682);
VN_OWN Val v_4072 = rt_retain(vn_t14683);
VN_OWN Val v_4073 = rt_retain(vn_t14684);
vn_t14685 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14686 = rt_retain(v_4072);
VN_OWN Val vn_t14687 = rt_retain(v_4073);
rt_retain(vn_bool(rt_ge(vn_t14686, vn_t14687)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4074 = ({
VN_OWN Val vn_t14688 = rt_retain(v_4070);
VN_OWN Val vn_t14689 = rt_retain(v_4072);
rt_array_get(vn_t14688, vn_t14689);
});
{ VN_OWN Val v_4075 = ({
VN_OWN Val vn_t14690 = rt_retain(v_4071);
VN_OWN Val vn_t14691 = rt_retain(v_4074);
VN_OWN Val vn_t14692 = rt_int((int64_t)0LL);
rt_map_get(vn_t14690, vn_t14691, vn_t14692);
});
{ VN_OWN Val v_4076 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14693 = ({
VN_OWN Val vn_t14695 = rt_retain(v_4075);
rt_retain(rt_rec_get(vn_t14695, 159));
});
VN_OWN Val vn_t14694 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t14693, vn_t14694)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4077 = ({
VN_OWN Val vn_t14696 = rt_retain(v_4075);
rt_retain(rt_rec_get(vn_t14696, 160));
});
({
VN_OWN Val v_4078 = ({
VN_OWN Val vn_t14697 = rt_retain(v_4075);
rt_retain(rt_rec_get(vn_t14697, 161));
});
({
VN_OWN Val v_4079 = ({
VN_OWN Val vn_t14698 = ({
VN_OWN Val vn_t14699 = ({
VN_OWN Val vn_t14700 = rt_retain(v_4078);
VN_OWN Val vn_t14701 = rt_int((int64_t)0LL);
rt_array_get(vn_t14700, vn_t14701);
});
rt_call_top(fn_625_clauseBody, 1, (Val[]){vn_t14699});
});
VN_OWN Val vn_t14702 = ({
VN_OWN Val vn_t14703 = rt_retain(g_ctor_0);
rt_map_new(vn_t14703);
});
rt_call_top(fn_573_resolveExpr, 2, (Val[]){vn_t14698, vn_t14702});
});
({
VN_OWN Val vn_t14704 = ({
VN_OWN Val vn_t14705 = rt_retain(v_4077);
rt_retain(rt_rec_get(vn_t14705, 118));
});
VN_OWN Val vn_t14706 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14707 = rt_retain(v_4079);
(rt_array_set(vn_t14704, vn_t14706, vn_t14707), rt_retain(g_ctor_0));
});
});
});
})) : (({
VN_OWN Val vn_t14708 = ({
VN_OWN Val vn_t14709 = rt_retain(v_4075);
rt_retain(rt_rec_get(vn_t14709, 160));
});
VN_OWN Val vn_t14710 = ({
VN_OWN Val vn_t14711 = rt_retain(v_4075);
rt_retain(rt_rec_get(vn_t14711, 161));
});
VN_OWN Val vn_t14712 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14713 = ({
VN_OWN Val vn_t14714 = ({
VN_OWN Val vn_t14715 = rt_retain(v_4075);
rt_retain(rt_rec_get(vn_t14715, 161));
});
rt_array_length(vn_t14714);
});
rt_call_top(fn_678_resolveFuncClauses, 4, (Val[]){vn_t14708, vn_t14710, vn_t14712, vn_t14713});
}));
});
Val vn_ta_0 = rt_retain(v_4070);
Val vn_ta_1 = rt_retain(v_4071);
Val vn_ta_2 = ({
VN_OWN Val vn_t14716 = rt_retain(v_4072);
VN_OWN Val vn_t14717 = rt_int((int64_t)1LL);
rt_add(vn_t14716, vn_t14717);
});
Val vn_ta_3 = rt_retain(v_4073);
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
if (!vn_t14685) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_678_resolveFuncClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t14718 = rt_retain(args[0]);
VN_OWN Val vn_t14719 = rt_retain(args[1]);
VN_OWN Val vn_t14720 = rt_retain(args[2]);
VN_OWN Val vn_t14721 = rt_retain(args[3]);
int vn_t14722 = 0;
if (!vn_t14722) {
VN_OWN Val v_4080 = rt_retain(vn_t14718);
VN_OWN Val v_4081 = rt_retain(vn_t14719);
VN_OWN Val v_4082 = rt_retain(vn_t14720);
VN_OWN Val v_4083 = rt_retain(vn_t14721);
vn_t14722 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14723 = rt_retain(v_4082);
VN_OWN Val vn_t14724 = rt_retain(v_4083);
rt_retain(vn_bool(rt_ge(vn_t14723, vn_t14724)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4084 = ({
VN_OWN Val vn_t14725 = rt_retain(v_4081);
VN_OWN Val vn_t14726 = rt_retain(v_4082);
rt_array_get(vn_t14725, vn_t14726);
});
{ VN_OWN Val v_4085 = ({
VN_OWN Val vn_t14727 = rt_retain(g_ctor_0);
rt_map_new(vn_t14727);
});
{ VN_OWN Val v_4086 = ({
VN_OWN Val vn_t14728 = rt_retain(g_ctor_0);
rt_map_new(vn_t14728);
});
{ VN_OWN Val v_4087 = ({
VN_OWN Val vn_t14729 = rt_retain(g_ctor_0);
rt_array_new(vn_t14729);
});
{ VN_OWN Val v_4088 = ({
VN_OWN Val vn_t14730 = rt_retain(v_4084);
rt_call_top(fn_624_clausePats, 1, (Val[]){vn_t14730});
});
{ VN_OWN Val v_4089 = ({
VN_OWN Val vn_t14731 = rt_retain(v_4088);
VN_OWN Val vn_t14732 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14733 = ({
VN_OWN Val vn_t14734 = rt_retain(v_4088);
rt_array_length(vn_t14734);
});
VN_OWN Val vn_t14735 = rt_retain(v_4085);
VN_OWN Val vn_t14736 = rt_retain(v_4086);
VN_OWN Val vn_t14737 = rt_retain(v_4087);
rt_call_top(fn_570_resolvePatList, 6, (Val[]){vn_t14731, vn_t14732, vn_t14733, vn_t14735, vn_t14736, vn_t14737});
});
{ VN_OWN Val v_4090 = ({
VN_OWN Val vn_t14738 = ({
VN_OWN Val vn_t14739 = rt_retain(v_4084);
rt_call_top(fn_625_clauseBody, 1, (Val[]){vn_t14739});
});
VN_OWN Val vn_t14740 = rt_retain(v_4085);
rt_call_top(fn_573_resolveExpr, 2, (Val[]){vn_t14738, vn_t14740});
});
{ VN_OWN Val v_4091 = ({
VN_OWN Val vn_t14741 = ({
VN_OWN Val vn_t14742 = rt_retain(v_4080);
rt_retain(rt_rec_get(vn_t14742, 123));
});
VN_OWN Val vn_t14743 = ({
VN_OWN Val vn_t14744 = rt_retain(v_4087);
VN_OWN Val vn_t14745 = rt_retain(v_4090);
rt_alloc_rec(2, (const uint32_t[]){53, 122}, (const Val[]){vn_t14744, vn_t14745});
});
(rt_array_push(vn_t14741, vn_t14743), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4080);
Val vn_ta_1 = rt_retain(v_4081);
Val vn_ta_2 = ({
VN_OWN Val vn_t14746 = rt_retain(v_4082);
VN_OWN Val vn_t14747 = rt_int((int64_t)1LL);
rt_add(vn_t14746, vn_t14747);
});
Val vn_ta_3 = rt_retain(v_4083);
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
if (!vn_t14722) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_679_makeTomlState(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14748 = rt_retain(args[0]);
int vn_t14749 = 0;
if (!vn_t14749) {
if (rt_is_adt(vn_t14748) && rt_adt_tag(vn_t14748) == 0) {
vn_t14749 = 1;
{
{ VN_OWN Val v_4092 = ({
VN_OWN Val vn_t14750 = rt_retain(g_ctor_0);
rt_array_new(vn_t14750);
});
{ VN_OWN Val v_4093 = ({
VN_OWN Val vn_t14751 = rt_retain(v_4092);
VN_OWN Val vn_t14752 = rt_str_new("", 0);
(rt_array_push(vn_t14751, vn_t14752), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4094 = ({
VN_OWN Val vn_t14753 = rt_retain(v_4092);
VN_OWN Val vn_t14754 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14753, vn_t14754), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4095 = ({
VN_OWN Val vn_t14755 = rt_retain(v_4092);
VN_OWN Val vn_t14756 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14755, vn_t14756), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4096 = ({
VN_OWN Val vn_t14757 = rt_retain(v_4092);
VN_OWN Val vn_t14758 = rt_int((int64_t)1LL);
(rt_array_push(vn_t14757, vn_t14758), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4097 = ({
VN_OWN Val vn_t14759 = rt_retain(v_4092);
VN_OWN Val vn_t14760 = rt_int((int64_t)1LL);
(rt_array_push(vn_t14759, vn_t14760), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4098 = ({
VN_OWN Val vn_t14761 = rt_retain(v_4092);
VN_OWN Val vn_t14762 = rt_str_new("", 0);
(rt_array_push(vn_t14761, vn_t14762), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4099 = ({
VN_OWN Val vn_t14763 = rt_retain(v_4092);
VN_OWN Val vn_t14764 = ({
VN_OWN Val vn_t14765 = rt_retain(g_ctor_0);
rt_array_new(vn_t14765);
});
(rt_array_push(vn_t14763, vn_t14764), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4100 = ({
VN_OWN Val vn_t14766 = rt_retain(v_4092);
VN_OWN Val vn_t14767 = ({
VN_OWN Val vn_t14768 = rt_retain(g_ctor_0);
rt_array_new(vn_t14768);
});
(rt_array_push(vn_t14766, vn_t14767), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_4092);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t14749) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_680_tget(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14769 = rt_retain(args[0]);
int vn_t14770 = 0;
if (!vn_t14770) {
VN_OWN Val v_4101 = rt_retain(vn_t14769);
vn_t14770 = 1;
{
vn_result = ({
VN_OWN Val vn_t14771 = get_25_gToml();
VN_OWN Val vn_t14772 = rt_retain(v_4101);
rt_array_get(vn_t14771, vn_t14772);
});
goto vn_loop_done;

}

}
if (!vn_t14770) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_681_tset(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14773 = rt_retain(args[0]);
VN_OWN Val vn_t14774 = rt_retain(args[1]);
int vn_t14775 = 0;
if (!vn_t14775) {
VN_OWN Val v_4102 = rt_retain(vn_t14773);
VN_OWN Val v_4103 = rt_retain(vn_t14774);
vn_t14775 = 1;
{
vn_result = ({
VN_OWN Val vn_t14776 = get_25_gToml();
VN_OWN Val vn_t14777 = rt_retain(v_4102);
VN_OWN Val vn_t14778 = rt_retain(v_4103);
(rt_array_set(vn_t14776, vn_t14777, vn_t14778), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t14775) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_682_tpeek(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14779 = rt_retain(args[0]);
int vn_t14780 = 0;
if (!vn_t14780) {
if (rt_is_adt(vn_t14779) && rt_adt_tag(vn_t14779) == 0) {
vn_t14780 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14781 = ({
VN_OWN Val vn_t14783 = rt_int((int64_t)1LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14783});
});
VN_OWN Val vn_t14782 = ({
VN_OWN Val vn_t14784 = rt_int((int64_t)2LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14784});
});
rt_retain(vn_bool(rt_ge(vn_t14781, vn_t14782)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t14785 = rt_int((int64_t)1LL);
rt_neg(vn_t14785);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t14786 = ({
VN_OWN Val vn_t14787 = rt_int((int64_t)0LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14787});
});
VN_OWN Val vn_t14788 = ({
VN_OWN Val vn_t14789 = rt_int((int64_t)1LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14789});
});
rt_str_at(vn_t14786, vn_t14788);
});
goto vn_loop_done;

}
}

}


}
}
if (!vn_t14780) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_683_tpeekAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14790 = rt_retain(args[0]);
int vn_t14791 = 0;
if (!vn_t14791) {
VN_OWN Val v_4104 = rt_retain(vn_t14790);
vn_t14791 = 1;
{
{ VN_OWN Val v_4105 = ({
VN_OWN Val vn_t14792 = ({
VN_OWN Val vn_t14794 = rt_int((int64_t)1LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14794});
});
VN_OWN Val vn_t14793 = rt_retain(v_4104);
rt_add(vn_t14792, vn_t14793);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14795 = rt_retain(v_4105);
VN_OWN Val vn_t14796 = ({
VN_OWN Val vn_t14797 = rt_int((int64_t)2LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14797});
});
rt_retain(vn_bool(rt_ge(vn_t14795, vn_t14796)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t14798 = rt_int((int64_t)1LL);
rt_neg(vn_t14798);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t14799 = ({
VN_OWN Val vn_t14800 = rt_int((int64_t)0LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14800});
});
VN_OWN Val vn_t14801 = rt_retain(v_4105);
rt_str_at(vn_t14799, vn_t14801);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t14791) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_684_terr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14802 = rt_retain(args[0]);
int vn_t14803 = 0;
if (!vn_t14803) {
VN_OWN Val v_4106 = rt_retain(vn_t14802);
vn_t14803 = 1;
{
{
VN_OWN Val vn_t14804 = ({
VN_OWN Val vn_t14805 = ({
VN_OWN Val vn_t14807 = ({
VN_OWN Val vn_t14809 = ({
VN_OWN Val vn_t14811 = ({
VN_OWN Val vn_t14813 = ({
VN_OWN Val vn_t14815 = ({
VN_OWN Val vn_t14817 = rt_int((int64_t)5LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14817});
});
VN_OWN Val vn_t14816 = rt_str_new(":", 1);
rt_str_concat(vn_t14815, vn_t14816);
});
VN_OWN Val vn_t14814 = ({
VN_OWN Val vn_t14818 = ({
VN_OWN Val vn_t14819 = rt_int((int64_t)3LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14819});
});
rt_str_from_int(vn_t14818);
});
rt_str_concat(vn_t14813, vn_t14814);
});
VN_OWN Val vn_t14812 = rt_str_new(":", 1);
rt_str_concat(vn_t14811, vn_t14812);
});
VN_OWN Val vn_t14810 = ({
VN_OWN Val vn_t14820 = ({
VN_OWN Val vn_t14821 = rt_int((int64_t)4LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14821});
});
rt_str_from_int(vn_t14820);
});
rt_str_concat(vn_t14809, vn_t14810);
});
VN_OWN Val vn_t14808 = rt_str_new(": TOML: ", 8);
rt_str_concat(vn_t14807, vn_t14808);
});
VN_OWN Val vn_t14806 = rt_retain(v_4106);
rt_str_concat(vn_t14805, vn_t14806);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t14804});
}
goto vn_loop_done;

}

}
if (!vn_t14803) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_685_tadvance(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14822 = rt_retain(args[0]);
int vn_t14823 = 0;
if (!vn_t14823) {
if (rt_is_adt(vn_t14822) && rt_adt_tag(vn_t14822) == 0) {
vn_t14823 = 1;
{
{ VN_OWN Val v_4107 = ({
VN_OWN Val vn_t14824 = rt_int((int64_t)1LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14824});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14825 = rt_retain(v_4107);
VN_OWN Val vn_t14826 = ({
VN_OWN Val vn_t14827 = rt_int((int64_t)2LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14827});
});
rt_retain(vn_bool(rt_ge(vn_t14825, vn_t14826)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t14828 = rt_int((int64_t)1LL);
rt_neg(vn_t14828);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4108 = ({
VN_OWN Val vn_t14829 = ({
VN_OWN Val vn_t14830 = rt_int((int64_t)0LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14830});
});
VN_OWN Val vn_t14831 = rt_retain(v_4107);
rt_str_at(vn_t14829, vn_t14831);
});
{ VN_OWN Val v_4109 = ({
VN_OWN Val vn_t14832 = rt_int((int64_t)1LL);
VN_OWN Val vn_t14833 = ({
VN_OWN Val vn_t14834 = rt_retain(v_4107);
VN_OWN Val vn_t14835 = rt_int((int64_t)1LL);
rt_add(vn_t14834, vn_t14835);
});
rt_call_top(fn_681_tset, 2, (Val[]){vn_t14832, vn_t14833});
});
{ VN_OWN Val v_4110 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14836 = rt_retain(v_4108);
VN_OWN Val vn_t14837 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14836, vn_t14837)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4111 = ({
VN_OWN Val vn_t14838 = rt_int((int64_t)3LL);
VN_OWN Val vn_t14839 = ({
VN_OWN Val vn_t14840 = ({
VN_OWN Val vn_t14842 = rt_int((int64_t)3LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14842});
});
VN_OWN Val vn_t14841 = rt_int((int64_t)1LL);
rt_add(vn_t14840, vn_t14841);
});
rt_call_top(fn_681_tset, 2, (Val[]){vn_t14838, vn_t14839});
});
({
VN_OWN Val vn_t14843 = rt_int((int64_t)4LL);
VN_OWN Val vn_t14844 = rt_int((int64_t)1LL);
rt_call_top(fn_681_tset, 2, (Val[]){vn_t14843, vn_t14844});
});
})) : (({
VN_OWN Val vn_t14845 = rt_int((int64_t)4LL);
VN_OWN Val vn_t14846 = ({
VN_OWN Val vn_t14847 = ({
VN_OWN Val vn_t14849 = rt_int((int64_t)4LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14849});
});
VN_OWN Val vn_t14848 = rt_int((int64_t)1LL);
rt_add(vn_t14847, vn_t14848);
});
rt_call_top(fn_681_tset, 2, (Val[]){vn_t14845, vn_t14846});
}));
});
vn_result = rt_retain(v_4108);
goto vn_loop_done;

}

}

}

}
}

}

}


}
}
if (!vn_t14823) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_686_tskipSpaces(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14850 = rt_retain(args[0]);
int vn_t14851 = 0;
if (!vn_t14851) {
if (rt_is_adt(vn_t14850) && rt_adt_tag(vn_t14850) == 0) {
vn_t14851 = 1;
{
{ VN_OWN Val v_4112 = ({
VN_OWN Val vn_t14852 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t14852});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14853 = rt_retain(v_4112);
VN_OWN Val vn_t14854 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t14853, vn_t14854)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14855 = rt_retain(v_4112);
VN_OWN Val vn_t14856 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t14855, vn_t14856)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4113 = ({
VN_OWN Val vn_t14857 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t14857});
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
if (!vn_t14851) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_687_tskipComment(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14858 = rt_retain(args[0]);
int vn_t14859 = 0;
if (!vn_t14859) {
if (rt_is_adt(vn_t14858) && rt_adt_tag(vn_t14858) == 0) {
vn_t14859 = 1;
{
{ VN_OWN Val v_4114 = ({
VN_OWN Val vn_t14860 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t14860});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14861 = rt_retain(v_4114);
VN_OWN Val vn_t14862 = rt_int((int64_t)35LL);
rt_retain(vn_bool(rt_eq(vn_t14861, vn_t14862)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4115 = ({
VN_OWN Val vn_t14863 = rt_retain(g_ctor_0);
rt_call_top(fn_688_tskipCommentGo, 1, (Val[]){vn_t14863});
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
if (!vn_t14859) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_688_tskipCommentGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14864 = rt_retain(args[0]);
int vn_t14865 = 0;
if (!vn_t14865) {
if (rt_is_adt(vn_t14864) && rt_adt_tag(vn_t14864) == 0) {
vn_t14865 = 1;
{
{ VN_OWN Val v_4116 = ({
VN_OWN Val vn_t14866 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t14866});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14867 = rt_retain(v_4116);
VN_OWN Val vn_t14868 = ({
VN_OWN Val vn_t14869 = rt_int((int64_t)1LL);
rt_neg(vn_t14869);
});
rt_retain(vn_bool(rt_eq(vn_t14867, vn_t14868)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14870 = rt_retain(v_4116);
VN_OWN Val vn_t14871 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14870, vn_t14871)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4117 = ({
VN_OWN Val vn_t14872 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t14872});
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
if (!vn_t14865) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_689_tskipWsAll(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14873 = rt_retain(args[0]);
int vn_t14874 = 0;
if (!vn_t14874) {
if (rt_is_adt(vn_t14873) && rt_adt_tag(vn_t14873) == 0) {
vn_t14874 = 1;
{
{ VN_OWN Val v_4118 = ({
VN_OWN Val vn_t14875 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t14875});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14876 = rt_retain(v_4118);
VN_OWN Val vn_t14877 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t14876, vn_t14877)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14878 = rt_retain(v_4118);
VN_OWN Val vn_t14879 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t14878, vn_t14879)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14880 = rt_retain(v_4118);
VN_OWN Val vn_t14881 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14880, vn_t14881)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4119 = ({
VN_OWN Val vn_t14882 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t14882});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14883 = rt_retain(v_4118);
VN_OWN Val vn_t14884 = rt_int((int64_t)35LL);
rt_retain(vn_bool(rt_eq(vn_t14883, vn_t14884)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4120 = ({
VN_OWN Val vn_t14885 = rt_retain(g_ctor_0);
rt_call_top(fn_688_tskipCommentGo, 1, (Val[]){vn_t14885});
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
if (!vn_t14874) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_690_tstripCR(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14886 = rt_retain(args[0]);
int vn_t14887 = 0;
if (!vn_t14887) {
VN_OWN Val v_4121 = rt_retain(vn_t14886);
vn_t14887 = 1;
{
{ VN_OWN Val v_4122 = ({
VN_OWN Val vn_t14888 = rt_retain(g_ctor_0);
rt_array_new(vn_t14888);
});
{ VN_OWN Val v_4123 = ({
VN_OWN Val vn_t14889 = rt_retain(v_4121);
VN_OWN Val vn_t14890 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14891 = ({
VN_OWN Val vn_t14892 = rt_retain(v_4121);
rt_str_length(vn_t14892);
});
VN_OWN Val vn_t14893 = rt_retain(v_4122);
rt_call_top(fn_691_tstripCRGo, 4, (Val[]){vn_t14889, vn_t14890, vn_t14891, vn_t14893});
});
{
VN_OWN Val vn_t14894 = rt_retain(v_4122);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t14894});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t14887) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_691_tstripCRGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14895 = rt_retain(args[0]);
VN_OWN Val vn_t14896 = rt_retain(args[1]);
VN_OWN Val vn_t14897 = rt_retain(args[2]);
VN_OWN Val vn_t14898 = rt_retain(args[3]);
int vn_t14899 = 0;
if (!vn_t14899) {
VN_OWN Val v_4124 = rt_retain(vn_t14895);
VN_OWN Val v_4125 = rt_retain(vn_t14896);
VN_OWN Val v_4126 = rt_retain(vn_t14897);
VN_OWN Val v_4127 = rt_retain(vn_t14898);
vn_t14899 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14900 = rt_retain(v_4125);
VN_OWN Val vn_t14901 = rt_retain(v_4126);
rt_retain(vn_bool(rt_ge(vn_t14900, vn_t14901)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4128 = ({
VN_OWN Val vn_t14902 = rt_retain(v_4124);
VN_OWN Val vn_t14903 = rt_retain(v_4125);
rt_str_at(vn_t14902, vn_t14903);
});
{ VN_OWN Val v_4129 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14904 = rt_retain(v_4128);
VN_OWN Val vn_t14905 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t14904, vn_t14905)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t14906 = rt_retain(v_4127);
VN_OWN Val vn_t14907 = ({
VN_OWN Val vn_t14908 = rt_retain(v_4128);
rt_str_from_code(vn_t14908);
});
(rt_array_push(vn_t14906, vn_t14907), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_4124);
Val vn_ta_1 = ({
VN_OWN Val vn_t14909 = rt_retain(v_4125);
VN_OWN Val vn_t14910 = rt_int((int64_t)1LL);
rt_add(vn_t14909, vn_t14910);
});
Val vn_ta_2 = rt_retain(v_4126);
Val vn_ta_3 = rt_retain(v_4127);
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
if (!vn_t14899) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_692_parseToml(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14911 = rt_retain(args[0]);
VN_OWN Val vn_t14912 = rt_retain(args[1]);
int vn_t14913 = 0;
if (!vn_t14913) {
VN_OWN Val v_4130 = rt_retain(vn_t14911);
VN_OWN Val v_4131 = rt_retain(vn_t14912);
vn_t14913 = 1;
{
{ VN_OWN Val v_4132 = ({
VN_OWN Val vn_t14914 = rt_retain(v_4131);
rt_call_top(fn_690_tstripCR, 1, (Val[]){vn_t14914});
});
{ VN_OWN Val v_4133 = ({
VN_OWN Val vn_t14915 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14916 = rt_retain(v_4132);
rt_call_top(fn_681_tset, 2, (Val[]){vn_t14915, vn_t14916});
});
{ VN_OWN Val v_4134 = ({
VN_OWN Val vn_t14917 = rt_int((int64_t)1LL);
VN_OWN Val vn_t14918 = rt_int((int64_t)0LL);
rt_call_top(fn_681_tset, 2, (Val[]){vn_t14917, vn_t14918});
});
{ VN_OWN Val v_4135 = ({
VN_OWN Val vn_t14919 = rt_int((int64_t)2LL);
VN_OWN Val vn_t14920 = ({
VN_OWN Val vn_t14921 = rt_retain(v_4132);
rt_str_length(vn_t14921);
});
rt_call_top(fn_681_tset, 2, (Val[]){vn_t14919, vn_t14920});
});
{ VN_OWN Val v_4136 = ({
VN_OWN Val vn_t14922 = rt_int((int64_t)3LL);
VN_OWN Val vn_t14923 = rt_int((int64_t)1LL);
rt_call_top(fn_681_tset, 2, (Val[]){vn_t14922, vn_t14923});
});
{ VN_OWN Val v_4137 = ({
VN_OWN Val vn_t14924 = rt_int((int64_t)4LL);
VN_OWN Val vn_t14925 = rt_int((int64_t)1LL);
rt_call_top(fn_681_tset, 2, (Val[]){vn_t14924, vn_t14925});
});
{ VN_OWN Val v_4138 = ({
VN_OWN Val vn_t14926 = rt_int((int64_t)5LL);
VN_OWN Val vn_t14927 = rt_retain(v_4130);
rt_call_top(fn_681_tset, 2, (Val[]){vn_t14926, vn_t14927});
});
{ VN_OWN Val v_4139 = ({
VN_OWN Val vn_t14928 = rt_int((int64_t)6LL);
VN_OWN Val vn_t14929 = ({
VN_OWN Val vn_t14930 = rt_retain(g_ctor_0);
rt_array_new(vn_t14930);
});
rt_call_top(fn_681_tset, 2, (Val[]){vn_t14928, vn_t14929});
});
{ VN_OWN Val v_4140 = ({
VN_OWN Val vn_t14931 = rt_int((int64_t)7LL);
VN_OWN Val vn_t14932 = ({
VN_OWN Val vn_t14933 = rt_retain(g_ctor_0);
rt_array_new(vn_t14933);
});
rt_call_top(fn_681_tset, 2, (Val[]){vn_t14931, vn_t14932});
});
{ VN_OWN Val v_4141 = ({
VN_OWN Val vn_t14934 = rt_retain(g_ctor_0);
rt_call_top(fn_693_tparseDoc, 1, (Val[]){vn_t14934});
});
{
VN_OWN Val vn_t14935 = rt_int((int64_t)6LL);
vn_result = rt_tail_make(fn_680_tget, 1, (Val[]){vn_t14935});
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
if (!vn_t14913) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_693_tparseDoc(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14936 = rt_retain(args[0]);
int vn_t14937 = 0;
if (!vn_t14937) {
if (rt_is_adt(vn_t14936) && rt_adt_tag(vn_t14936) == 0) {
vn_t14937 = 1;
{
{ VN_OWN Val v_4142 = ({
VN_OWN Val vn_t14938 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tskipWsAll, 1, (Val[]){vn_t14938});
});
{ VN_OWN Val v_4143 = ({
VN_OWN Val vn_t14939 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t14939});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14940 = rt_retain(v_4143);
VN_OWN Val vn_t14941 = ({
VN_OWN Val vn_t14942 = rt_int((int64_t)1LL);
rt_neg(vn_t14942);
});
rt_retain(vn_bool(rt_eq(vn_t14940, vn_t14941)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14943 = rt_retain(v_4143);
VN_OWN Val vn_t14944 = rt_int((int64_t)91LL);
rt_retain(vn_bool(rt_eq(vn_t14943, vn_t14944)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4144 = ({
VN_OWN Val vn_t14945 = rt_retain(g_ctor_0);
rt_call_top(fn_694_tparseTableHeader, 1, (Val[]){vn_t14945});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_4145 = ({
VN_OWN Val vn_t14946 = rt_retain(g_ctor_0);
rt_call_top(fn_695_tparseKeyValueLine, 1, (Val[]){vn_t14946});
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
if (!vn_t14937) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_694_tparseTableHeader(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14947 = rt_retain(args[0]);
int vn_t14948 = 0;
if (!vn_t14948) {
if (rt_is_adt(vn_t14947) && rt_adt_tag(vn_t14947) == 0) {
vn_t14948 = 1;
{
{ VN_OWN Val v_4146 = ({
VN_OWN Val vn_t14949 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t14949});
});
{ VN_OWN Val v_4147 = ({
VN_OWN Val vn_t14950 = rt_retain(g_ctor_0);
rt_call_top(fn_686_tskipSpaces, 1, (Val[]){vn_t14950});
});
{ VN_OWN Val v_4148 = ({
VN_OWN Val vn_t14951 = rt_int((int64_t)93LL);
rt_call_top(fn_698_tparseKeySegs, 1, (Val[]){vn_t14951});
});
{ VN_OWN Val v_4149 = ({
VN_OWN Val vn_t14952 = rt_retain(g_ctor_0);
rt_call_top(fn_686_tskipSpaces, 1, (Val[]){vn_t14952});
});
{ VN_OWN Val v_4150 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14953 = ({
VN_OWN Val vn_t14955 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t14955});
});
VN_OWN Val vn_t14954 = rt_int((int64_t)93LL);
rt_retain(vn_bool(rt_ne(vn_t14953, vn_t14954)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14956 = rt_str_new("expected ']' after table header", 31);
rt_call_top(fn_684_terr, 1, (Val[]){vn_t14956});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4151 = ({
VN_OWN Val vn_t14957 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t14957});
});
{ VN_OWN Val v_4152 = ({
VN_OWN Val vn_t14958 = rt_int((int64_t)7LL);
VN_OWN Val vn_t14959 = rt_retain(v_4148);
rt_call_top(fn_681_tset, 2, (Val[]){vn_t14958, vn_t14959});
});
{
VN_OWN Val vn_t14960 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_703_tskipLineEnd, 1, (Val[]){vn_t14960});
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
if (!vn_t14948) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_695_tparseKeyValueLine(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14961 = rt_retain(args[0]);
int vn_t14962 = 0;
if (!vn_t14962) {
if (rt_is_adt(vn_t14961) && rt_adt_tag(vn_t14961) == 0) {
vn_t14962 = 1;
{
{ VN_OWN Val v_4153 = ({
VN_OWN Val vn_t14963 = rt_int((int64_t)3LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14963});
});
{ VN_OWN Val v_4154 = ({
VN_OWN Val vn_t14964 = rt_int((int64_t)61LL);
rt_call_top(fn_698_tparseKeySegs, 1, (Val[]){vn_t14964});
});
{ VN_OWN Val v_4155 = ({
VN_OWN Val vn_t14965 = rt_retain(g_ctor_0);
rt_call_top(fn_686_tskipSpaces, 1, (Val[]){vn_t14965});
});
{ VN_OWN Val v_4156 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14966 = ({
VN_OWN Val vn_t14968 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t14968});
});
VN_OWN Val vn_t14967 = rt_int((int64_t)61LL);
rt_retain(vn_bool(rt_ne(vn_t14966, vn_t14967)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14969 = rt_str_new("expected '=' after key", 22);
rt_call_top(fn_684_terr, 1, (Val[]){vn_t14969});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4157 = ({
VN_OWN Val vn_t14970 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t14970});
});
{ VN_OWN Val v_4158 = ({
VN_OWN Val vn_t14971 = rt_retain(g_ctor_0);
rt_call_top(fn_686_tskipSpaces, 1, (Val[]){vn_t14971});
});
{ VN_OWN Val v_4159 = ({
VN_OWN Val vn_t14972 = rt_retain(g_ctor_0);
rt_call_top(fn_704_tparseValue, 1, (Val[]){vn_t14972});
});
{ VN_OWN Val v_4160 = ({
VN_OWN Val vn_t14973 = rt_retain(v_4154);
rt_call_top(fn_696_tmakeEntrySection, 1, (Val[]){vn_t14973});
});
{ VN_OWN Val v_4161 = ({
VN_OWN Val vn_t14974 = rt_retain(v_4154);
VN_OWN Val vn_t14975 = ({
VN_OWN Val vn_t14976 = ({
VN_OWN Val vn_t14978 = rt_retain(v_4154);
rt_array_length(vn_t14978);
});
VN_OWN Val vn_t14977 = rt_int((int64_t)1LL);
rt_sub(vn_t14976, vn_t14977);
});
rt_array_get(vn_t14974, vn_t14975);
});
{ VN_OWN Val v_4162 = ({
VN_OWN Val vn_t14979 = rt_retain(v_4160);
VN_OWN Val vn_t14980 = rt_retain(v_4161);
VN_OWN Val vn_t14981 = rt_retain(v_4159);
VN_OWN Val vn_t14982 = rt_retain(v_4153);
rt_alloc_rec(4, (const uint32_t[]){162, 163, 164, 165}, (const Val[]){vn_t14979, vn_t14980, vn_t14981, vn_t14982});
});
{ VN_OWN Val v_4163 = ({
VN_OWN Val vn_t14983 = ({
VN_OWN Val vn_t14984 = rt_int((int64_t)6LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14984});
});
VN_OWN Val vn_t14985 = rt_retain(v_4162);
(rt_array_push(vn_t14983, vn_t14985), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t14986 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_703_tskipLineEnd, 1, (Val[]){vn_t14986});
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
if (!vn_t14962) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_696_tmakeEntrySection(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14987 = rt_retain(args[0]);
int vn_t14988 = 0;
if (!vn_t14988) {
VN_OWN Val v_4164 = rt_retain(vn_t14987);
vn_t14988 = 1;
{
{ VN_OWN Val v_4165 = ({
VN_OWN Val vn_t14989 = rt_retain(g_ctor_0);
rt_array_new(vn_t14989);
});
{ VN_OWN Val v_4166 = ({
VN_OWN Val vn_t14990 = rt_int((int64_t)7LL);
rt_call_top(fn_680_tget, 1, (Val[]){vn_t14990});
});
{ VN_OWN Val v_4167 = ({
VN_OWN Val vn_t14991 = rt_retain(v_4166);
VN_OWN Val vn_t14992 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14993 = ({
VN_OWN Val vn_t14994 = rt_retain(v_4166);
rt_array_length(vn_t14994);
});
VN_OWN Val vn_t14995 = rt_retain(v_4165);
rt_call_top(fn_697_tcopyStrings, 4, (Val[]){vn_t14991, vn_t14992, vn_t14993, vn_t14995});
});
{ VN_OWN Val v_4168 = ({
VN_OWN Val vn_t14996 = ({
VN_OWN Val vn_t14998 = rt_retain(v_4164);
rt_array_length(vn_t14998);
});
VN_OWN Val vn_t14997 = rt_int((int64_t)1LL);
rt_sub(vn_t14996, vn_t14997);
});
{ VN_OWN Val v_4169 = ({
VN_OWN Val vn_t14999 = rt_retain(v_4164);
VN_OWN Val vn_t15000 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15001 = rt_retain(v_4168);
VN_OWN Val vn_t15002 = rt_retain(v_4165);
rt_call_top(fn_697_tcopyStrings, 4, (Val[]){vn_t14999, vn_t15000, vn_t15001, vn_t15002});
});
vn_result = rt_retain(v_4165);
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t14988) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_697_tcopyStrings(Val *env, Val *args) {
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
VN_OWN Val v_4170 = rt_retain(vn_t15003);
VN_OWN Val v_4171 = rt_retain(vn_t15004);
VN_OWN Val v_4172 = rt_retain(vn_t15005);
VN_OWN Val v_4173 = rt_retain(vn_t15006);
vn_t15007 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15008 = rt_retain(v_4171);
VN_OWN Val vn_t15009 = rt_retain(v_4172);
rt_retain(vn_bool(rt_ge(vn_t15008, vn_t15009)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4174 = ({
VN_OWN Val vn_t15010 = rt_retain(v_4173);
VN_OWN Val vn_t15011 = ({
VN_OWN Val vn_t15012 = rt_retain(v_4170);
VN_OWN Val vn_t15013 = rt_retain(v_4171);
rt_array_get(vn_t15012, vn_t15013);
});
(rt_array_push(vn_t15010, vn_t15011), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4170);
Val vn_ta_1 = ({
VN_OWN Val vn_t15014 = rt_retain(v_4171);
VN_OWN Val vn_t15015 = rt_int((int64_t)1LL);
rt_add(vn_t15014, vn_t15015);
});
Val vn_ta_2 = rt_retain(v_4172);
Val vn_ta_3 = rt_retain(v_4173);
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
Val fn_698_tparseKeySegs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15016 = rt_retain(args[0]);
int vn_t15017 = 0;
if (!vn_t15017) {
VN_OWN Val v_4175 = rt_retain(vn_t15016);
vn_t15017 = 1;
{
{ VN_OWN Val v_4176 = ({
VN_OWN Val vn_t15018 = rt_retain(g_ctor_0);
rt_array_new(vn_t15018);
});
{ VN_OWN Val v_4177 = ({
VN_OWN Val vn_t15019 = rt_retain(v_4175);
VN_OWN Val vn_t15020 = rt_retain(v_4176);
rt_call_top(fn_699_tparseKeySegsGo, 2, (Val[]){vn_t15019, vn_t15020});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15021 = ({
VN_OWN Val vn_t15023 = rt_retain(v_4176);
rt_array_length(vn_t15023);
});
VN_OWN Val vn_t15022 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15021, vn_t15022)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15024 = rt_str_new("empty key", 9);
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15024});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4176);
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t15017) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_699_tparseKeySegsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15025 = rt_retain(args[0]);
VN_OWN Val vn_t15026 = rt_retain(args[1]);
int vn_t15027 = 0;
if (!vn_t15027) {
VN_OWN Val v_4178 = rt_retain(vn_t15025);
VN_OWN Val v_4179 = rt_retain(vn_t15026);
vn_t15027 = 1;
{
{ VN_OWN Val v_4180 = ({
VN_OWN Val vn_t15028 = rt_retain(g_ctor_0);
rt_call_top(fn_686_tskipSpaces, 1, (Val[]){vn_t15028});
});
{ VN_OWN Val v_4181 = ({
VN_OWN Val vn_t15029 = rt_retain(v_4178);
rt_call_top(fn_700_tparseKeySegment, 1, (Val[]){vn_t15029});
});
{ VN_OWN Val v_4182 = ({
VN_OWN Val vn_t15030 = rt_retain(v_4179);
VN_OWN Val vn_t15031 = rt_retain(v_4181);
(rt_array_push(vn_t15030, vn_t15031), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4183 = ({
VN_OWN Val vn_t15032 = rt_retain(g_ctor_0);
rt_call_top(fn_686_tskipSpaces, 1, (Val[]){vn_t15032});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15033 = ({
VN_OWN Val vn_t15035 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15035});
});
VN_OWN Val vn_t15034 = rt_int((int64_t)46LL);
rt_retain(vn_bool(rt_eq(vn_t15033, vn_t15034)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4184 = ({
VN_OWN Val vn_t15036 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15036});
});
Val vn_ta_0 = rt_retain(v_4178);
Val vn_ta_1 = rt_retain(v_4179);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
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
if (!vn_t15027) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_700_tparseKeySegment(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15037 = rt_retain(args[0]);
int vn_t15038 = 0;
if (!vn_t15038) {
VN_OWN Val v_4185 = rt_retain(vn_t15037);
vn_t15038 = 1;
{
{ VN_OWN Val v_4186 = ({
VN_OWN Val vn_t15039 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15039});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15040 = rt_retain(v_4186);
VN_OWN Val vn_t15041 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15040, vn_t15041)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15042 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_707_tparseBasicString, 1, (Val[]){vn_t15042});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15043 = rt_retain(v_4186);
VN_OWN Val vn_t15044 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15043, vn_t15044)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15045 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_710_tparseLiteralString, 1, (Val[]){vn_t15045});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4187 = ({
VN_OWN Val vn_t15046 = rt_retain(g_ctor_0);
rt_array_new(vn_t15046);
});
{ VN_OWN Val v_4188 = ({
VN_OWN Val vn_t15047 = rt_retain(v_4185);
VN_OWN Val vn_t15048 = rt_retain(v_4187);
rt_call_top(fn_701_tparseBareKeyGo, 2, (Val[]){vn_t15047, vn_t15048});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15049 = ({
VN_OWN Val vn_t15051 = rt_retain(v_4187);
rt_array_length(vn_t15051);
});
VN_OWN Val vn_t15050 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15049, vn_t15050)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15052 = rt_str_new("expected key", 12);
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15052});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15053 = rt_retain(v_4187);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t15053});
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
if (!vn_t15038) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_701_tparseBareKeyGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15054 = rt_retain(args[0]);
VN_OWN Val vn_t15055 = rt_retain(args[1]);
int vn_t15056 = 0;
if (!vn_t15056) {
VN_OWN Val v_4189 = rt_retain(vn_t15054);
VN_OWN Val v_4190 = rt_retain(vn_t15055);
vn_t15056 = 1;
{
{ VN_OWN Val v_4191 = ({
VN_OWN Val vn_t15057 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15057});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15058 = rt_retain(v_4191);
rt_call_top(fn_702_tbareKeyChar, 1, (Val[]){vn_t15058});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4192 = ({
VN_OWN Val vn_t15059 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15059});
});
{ VN_OWN Val v_4193 = ({
VN_OWN Val vn_t15060 = rt_retain(v_4190);
VN_OWN Val vn_t15061 = ({
VN_OWN Val vn_t15062 = rt_retain(v_4191);
rt_str_from_code(vn_t15062);
});
(rt_array_push(vn_t15060, vn_t15061), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4189);
Val vn_ta_1 = rt_retain(v_4190);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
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
if (!vn_t15056) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_702_tbareKeyChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15063 = rt_retain(args[0]);
int vn_t15064 = 0;
if (!vn_t15064) {
VN_OWN Val v_4194 = rt_retain(vn_t15063);
vn_t15064 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15065 = rt_retain(v_4194);
VN_OWN Val vn_t15066 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t15065, vn_t15066)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15067 = rt_retain(v_4194);
VN_OWN Val vn_t15068 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15067, vn_t15068)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15069 = rt_retain(v_4194);
VN_OWN Val vn_t15070 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t15069, vn_t15070)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15071 = rt_retain(v_4194);
VN_OWN Val vn_t15072 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t15071, vn_t15072)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15073 = rt_retain(v_4194);
VN_OWN Val vn_t15074 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_ge(vn_t15073, vn_t15074)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15075 = rt_retain(v_4194);
VN_OWN Val vn_t15076 = rt_int((int64_t)122LL);
rt_retain(vn_bool(rt_le(vn_t15075, vn_t15076)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15077 = rt_retain(v_4194);
VN_OWN Val vn_t15078 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t15077, vn_t15078)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15079 = rt_retain(v_4194);
VN_OWN Val vn_t15080 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15079, vn_t15080)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t15064) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_703_tskipLineEnd(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15081 = rt_retain(args[0]);
int vn_t15082 = 0;
if (!vn_t15082) {
if (rt_is_adt(vn_t15081) && rt_adt_tag(vn_t15081) == 0) {
vn_t15082 = 1;
{
{ VN_OWN Val v_4195 = ({
VN_OWN Val vn_t15083 = rt_retain(g_ctor_0);
rt_call_top(fn_686_tskipSpaces, 1, (Val[]){vn_t15083});
});
{ VN_OWN Val v_4196 = ({
VN_OWN Val vn_t15084 = rt_retain(g_ctor_0);
rt_call_top(fn_687_tskipComment, 1, (Val[]){vn_t15084});
});
{ VN_OWN Val v_4197 = ({
VN_OWN Val vn_t15085 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15085});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15086 = rt_retain(v_4197);
VN_OWN Val vn_t15087 = ({
VN_OWN Val vn_t15088 = rt_int((int64_t)1LL);
rt_neg(vn_t15088);
});
rt_retain(vn_bool(rt_eq(vn_t15086, vn_t15087)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15089 = rt_retain(v_4197);
VN_OWN Val vn_t15090 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15089, vn_t15090)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4198 = ({
VN_OWN Val vn_t15091 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15091});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{
VN_OWN Val vn_t15092 = rt_str_new("expected newline after value", 28);
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15092});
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
if (!vn_t15082) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_704_tparseValue(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15093 = rt_retain(args[0]);
int vn_t15094 = 0;
if (!vn_t15094) {
if (rt_is_adt(vn_t15093) && rt_adt_tag(vn_t15093) == 0) {
vn_t15094 = 1;
{
{ VN_OWN Val v_4199 = ({
VN_OWN Val vn_t15095 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15095});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15096 = rt_retain(v_4199);
VN_OWN Val vn_t15097 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15096, vn_t15097)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15098 = ({
VN_OWN Val vn_t15100 = rt_int((int64_t)1LL);
rt_call_top(fn_683_tpeekAt, 1, (Val[]){vn_t15100});
});
VN_OWN Val vn_t15099 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15098, vn_t15099)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15101 = ({
VN_OWN Val vn_t15103 = rt_int((int64_t)2LL);
rt_call_top(fn_683_tpeekAt, 1, (Val[]){vn_t15103});
});
VN_OWN Val vn_t15102 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15101, vn_t15102)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15104 = rt_str_new("multiline strings are not supported", 35);
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15104});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t15105 = ({
VN_OWN Val vn_t15106 = rt_retain(g_ctor_0);
rt_call_top(fn_707_tparseBasicString, 1, (Val[]){vn_t15106});
});
rt_alloc_adt(184, 1, (Val[]){vn_t15105});
});
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15107 = rt_retain(v_4199);
VN_OWN Val vn_t15108 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15107, vn_t15108)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15109 = ({
VN_OWN Val vn_t15111 = rt_int((int64_t)1LL);
rt_call_top(fn_683_tpeekAt, 1, (Val[]){vn_t15111});
});
VN_OWN Val vn_t15110 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15109, vn_t15110)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15112 = ({
VN_OWN Val vn_t15114 = rt_int((int64_t)2LL);
rt_call_top(fn_683_tpeekAt, 1, (Val[]){vn_t15114});
});
VN_OWN Val vn_t15113 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15112, vn_t15113)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15115 = rt_str_new("multiline strings are not supported", 35);
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15115});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t15116 = ({
VN_OWN Val vn_t15117 = rt_retain(g_ctor_0);
rt_call_top(fn_710_tparseLiteralString, 1, (Val[]){vn_t15117});
});
rt_alloc_adt(184, 1, (Val[]){vn_t15116});
});
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15118 = rt_retain(v_4199);
VN_OWN Val vn_t15119 = rt_int((int64_t)91LL);
rt_retain(vn_bool(rt_eq(vn_t15118, vn_t15119)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15120 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_716_tparseArray, 1, (Val[]){vn_t15120});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15121 = rt_retain(v_4199);
VN_OWN Val vn_t15122 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t15121, vn_t15122)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15123 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_718_tparseInlineTable, 1, (Val[]){vn_t15123});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15124 = rt_retain(v_4199);
VN_OWN Val vn_t15125 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15124, vn_t15125)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15126 = rt_retain(v_4199);
VN_OWN Val vn_t15127 = rt_int((int64_t)43LL);
rt_retain(vn_bool(rt_eq(vn_t15126, vn_t15127)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15128 = rt_retain(v_4199);
VN_OWN Val vn_t15129 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t15128, vn_t15129)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15130 = rt_retain(v_4199);
VN_OWN Val vn_t15131 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15130, vn_t15131)));
})) : rt_retain(g_ctor_1);
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15132 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_712_tparseInteger, 1, (Val[]){vn_t15132});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15133 = rt_retain(v_4199);
VN_OWN Val vn_t15134 = rt_int((int64_t)116LL);
rt_retain(vn_bool(rt_eq(vn_t15133, vn_t15134)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15135 = rt_str_new("true", 4);
VN_OWN Val vn_t15136 = rt_retain(g_ctor_2);
vn_result = rt_tail_make(fn_705_tparseWordBool, 2, (Val[]){vn_t15135, vn_t15136});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15137 = rt_retain(v_4199);
VN_OWN Val vn_t15138 = rt_int((int64_t)102LL);
rt_retain(vn_bool(rt_eq(vn_t15137, vn_t15138)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15139 = rt_str_new("false", 5);
VN_OWN Val vn_t15140 = rt_retain(g_ctor_1);
vn_result = rt_tail_make(fn_705_tparseWordBool, 2, (Val[]){vn_t15139, vn_t15140});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15141 = rt_str_new("expected TOML value", 19);
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15141});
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
if (!vn_t15094) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_705_tparseWordBool(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15142 = rt_retain(args[0]);
VN_OWN Val vn_t15143 = rt_retain(args[1]);
int vn_t15144 = 0;
if (!vn_t15144) {
VN_OWN Val v_4200 = rt_retain(vn_t15142);
VN_OWN Val v_4201 = rt_retain(vn_t15143);
vn_t15144 = 1;
{
{ VN_OWN Val v_4202 = ({
VN_OWN Val vn_t15145 = rt_retain(v_4200);
rt_str_length(vn_t15145);
});
{ VN_OWN Val v_4203 = ({
VN_OWN Val vn_t15146 = rt_retain(v_4200);
VN_OWN Val vn_t15147 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15148 = rt_retain(v_4202);
rt_call_top(fn_706_tconsumeExact, 3, (Val[]){vn_t15146, vn_t15147, vn_t15148});
});
{ VN_OWN Val v_4204 = ({
VN_OWN Val vn_t15149 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15149});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15150 = rt_retain(v_4204);
VN_OWN Val vn_t15151 = ({
VN_OWN Val vn_t15152 = rt_int((int64_t)1LL);
rt_neg(vn_t15152);
});
rt_retain(vn_bool(rt_eq(vn_t15150, vn_t15151)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15153 = rt_retain(v_4204);
VN_OWN Val vn_t15154 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t15153, vn_t15154)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15155 = rt_retain(v_4204);
VN_OWN Val vn_t15156 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t15155, vn_t15156)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15157 = rt_retain(v_4204);
VN_OWN Val vn_t15158 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15157, vn_t15158)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15159 = rt_retain(v_4204);
VN_OWN Val vn_t15160 = rt_int((int64_t)35LL);
rt_retain(vn_bool(rt_eq(vn_t15159, vn_t15160)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15161 = rt_retain(v_4204);
VN_OWN Val vn_t15162 = rt_int((int64_t)44LL);
rt_retain(vn_bool(rt_eq(vn_t15161, vn_t15162)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15163 = rt_retain(v_4204);
VN_OWN Val vn_t15164 = rt_int((int64_t)93LL);
rt_retain(vn_bool(rt_eq(vn_t15163, vn_t15164)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15165 = rt_retain(v_4204);
VN_OWN Val vn_t15166 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t15165, vn_t15166)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15167 = rt_retain(v_4201);
rt_alloc_adt(186, 1, (Val[]){vn_t15167});
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15168 = ({
VN_OWN Val vn_t15169 = rt_str_new("unexpected character after ", 27);
VN_OWN Val vn_t15170 = rt_retain(v_4200);
rt_str_concat(vn_t15169, vn_t15170);
});
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15168});
}
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t15144) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_706_tconsumeExact(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15171 = rt_retain(args[0]);
VN_OWN Val vn_t15172 = rt_retain(args[1]);
VN_OWN Val vn_t15173 = rt_retain(args[2]);
int vn_t15174 = 0;
if (!vn_t15174) {
VN_OWN Val v_4205 = rt_retain(vn_t15171);
VN_OWN Val v_4206 = rt_retain(vn_t15172);
VN_OWN Val v_4207 = rt_retain(vn_t15173);
vn_t15174 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15175 = rt_retain(v_4206);
VN_OWN Val vn_t15176 = rt_retain(v_4207);
rt_retain(vn_bool(rt_ge(vn_t15175, vn_t15176)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15177 = ({
VN_OWN Val vn_t15179 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15179});
});
VN_OWN Val vn_t15178 = ({
VN_OWN Val vn_t15180 = rt_retain(v_4205);
VN_OWN Val vn_t15181 = rt_retain(v_4206);
rt_str_at(vn_t15180, vn_t15181);
});
rt_retain(vn_bool(rt_eq(vn_t15177, vn_t15178)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4208 = ({
VN_OWN Val vn_t15182 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15182});
});
Val vn_ta_0 = rt_retain(v_4205);
Val vn_ta_1 = ({
VN_OWN Val vn_t15183 = rt_retain(v_4206);
VN_OWN Val vn_t15184 = rt_int((int64_t)1LL);
rt_add(vn_t15183, vn_t15184);
});
Val vn_ta_2 = rt_retain(v_4207);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
{
VN_OWN Val vn_t15185 = ({
VN_OWN Val vn_t15186 = ({
VN_OWN Val vn_t15188 = rt_str_new("expected '", 10);
VN_OWN Val vn_t15189 = rt_retain(v_4205);
rt_str_concat(vn_t15188, vn_t15189);
});
VN_OWN Val vn_t15187 = rt_str_new("'", 1);
rt_str_concat(vn_t15186, vn_t15187);
});
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15185});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t15174) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_707_tparseBasicString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15190 = rt_retain(args[0]);
int vn_t15191 = 0;
if (!vn_t15191) {
if (rt_is_adt(vn_t15190) && rt_adt_tag(vn_t15190) == 0) {
vn_t15191 = 1;
{
{ VN_OWN Val v_4209 = ({
VN_OWN Val vn_t15192 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15192});
});
{ VN_OWN Val v_4210 = ({
VN_OWN Val vn_t15193 = rt_retain(g_ctor_0);
rt_array_new(vn_t15193);
});
{ VN_OWN Val v_4211 = ({
VN_OWN Val vn_t15194 = rt_retain(v_4210);
rt_call_top(fn_708_tparseBasicStringGo, 1, (Val[]){vn_t15194});
});
{
VN_OWN Val vn_t15195 = rt_retain(v_4210);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t15195});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t15191) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_708_tparseBasicStringGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15196 = rt_retain(args[0]);
int vn_t15197 = 0;
if (!vn_t15197) {
VN_OWN Val v_4212 = rt_retain(vn_t15196);
vn_t15197 = 1;
{
{ VN_OWN Val v_4213 = ({
VN_OWN Val vn_t15198 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15198});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15199 = rt_retain(v_4213);
VN_OWN Val vn_t15200 = ({
VN_OWN Val vn_t15201 = rt_int((int64_t)1LL);
rt_neg(vn_t15201);
});
rt_retain(vn_bool(rt_eq(vn_t15199, vn_t15200)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15202 = rt_retain(v_4213);
VN_OWN Val vn_t15203 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15202, vn_t15203)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15204 = rt_str_new("unterminated string", 19);
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15204});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15205 = rt_retain(v_4213);
VN_OWN Val vn_t15206 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15205, vn_t15206)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4214 = ({
VN_OWN Val vn_t15207 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15207});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15208 = rt_retain(v_4213);
VN_OWN Val vn_t15209 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15208, vn_t15209)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4215 = ({
VN_OWN Val vn_t15210 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15210});
});
{ VN_OWN Val v_4216 = ({
VN_OWN Val vn_t15211 = rt_retain(g_ctor_0);
rt_call_top(fn_709_tparseEscape, 1, (Val[]){vn_t15211});
});
{ VN_OWN Val v_4217 = ({
VN_OWN Val vn_t15212 = rt_retain(v_4212);
VN_OWN Val vn_t15213 = rt_retain(v_4216);
(rt_array_push(vn_t15212, vn_t15213), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4212);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

} else {
{ VN_OWN Val v_4218 = ({
VN_OWN Val vn_t15214 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15214});
});
{ VN_OWN Val v_4219 = ({
VN_OWN Val vn_t15215 = rt_retain(v_4212);
VN_OWN Val vn_t15216 = ({
VN_OWN Val vn_t15217 = rt_retain(v_4213);
rt_str_from_code(vn_t15217);
});
(rt_array_push(vn_t15215, vn_t15216), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4212);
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
if (!vn_t15197) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_709_tparseEscape(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15218 = rt_retain(args[0]);
int vn_t15219 = 0;
if (!vn_t15219) {
if (rt_is_adt(vn_t15218) && rt_adt_tag(vn_t15218) == 0) {
vn_t15219 = 1;
{
{ VN_OWN Val v_4220 = ({
VN_OWN Val vn_t15220 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15220});
});
{ VN_OWN Val v_4221 = ({
VN_OWN Val vn_t15221 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15221});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15222 = rt_retain(v_4220);
VN_OWN Val vn_t15223 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15222, vn_t15223)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\"", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15224 = rt_retain(v_4220);
VN_OWN Val vn_t15225 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15224, vn_t15225)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\\", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15226 = rt_retain(v_4220);
VN_OWN Val vn_t15227 = rt_int((int64_t)110LL);
rt_retain(vn_bool(rt_eq(vn_t15226, vn_t15227)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15228 = rt_int((int64_t)10LL);
rt_str_from_code(vn_t15228);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15229 = rt_retain(v_4220);
VN_OWN Val vn_t15230 = rt_int((int64_t)116LL);
rt_retain(vn_bool(rt_eq(vn_t15229, vn_t15230)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15231 = rt_int((int64_t)9LL);
rt_str_from_code(vn_t15231);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15232 = rt_retain(v_4220);
VN_OWN Val vn_t15233 = rt_int((int64_t)114LL);
rt_retain(vn_bool(rt_eq(vn_t15232, vn_t15233)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15234 = rt_int((int64_t)13LL);
rt_str_from_code(vn_t15234);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15235 = rt_retain(v_4220);
VN_OWN Val vn_t15236 = rt_int((int64_t)98LL);
rt_retain(vn_bool(rt_eq(vn_t15235, vn_t15236)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15237 = rt_int((int64_t)8LL);
rt_str_from_code(vn_t15237);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15238 = rt_retain(v_4220);
VN_OWN Val vn_t15239 = rt_int((int64_t)102LL);
rt_retain(vn_bool(rt_eq(vn_t15238, vn_t15239)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15240 = rt_int((int64_t)12LL);
rt_str_from_code(vn_t15240);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15241 = rt_retain(v_4220);
VN_OWN Val vn_t15242 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t15241, vn_t15242)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("/", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15243 = rt_retain(v_4220);
VN_OWN Val vn_t15244 = rt_int((int64_t)117LL);
rt_retain(vn_bool(rt_eq(vn_t15243, vn_t15244)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15245 = rt_retain(v_4220);
VN_OWN Val vn_t15246 = rt_int((int64_t)85LL);
rt_retain(vn_bool(rt_eq(vn_t15245, vn_t15246)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15247 = rt_str_new("unicode escapes are not supported", 33);
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15247});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15248 = rt_str_new("invalid string escape", 21);
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15248});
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
if (!vn_t15219) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_710_tparseLiteralString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15249 = rt_retain(args[0]);
int vn_t15250 = 0;
if (!vn_t15250) {
if (rt_is_adt(vn_t15249) && rt_adt_tag(vn_t15249) == 0) {
vn_t15250 = 1;
{
{ VN_OWN Val v_4222 = ({
VN_OWN Val vn_t15251 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15251});
});
{ VN_OWN Val v_4223 = ({
VN_OWN Val vn_t15252 = rt_retain(g_ctor_0);
rt_array_new(vn_t15252);
});
{ VN_OWN Val v_4224 = ({
VN_OWN Val vn_t15253 = rt_retain(v_4223);
rt_call_top(fn_711_tparseLiteralStringGo, 1, (Val[]){vn_t15253});
});
{
VN_OWN Val vn_t15254 = rt_retain(v_4223);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t15254});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t15250) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_711_tparseLiteralStringGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15255 = rt_retain(args[0]);
int vn_t15256 = 0;
if (!vn_t15256) {
VN_OWN Val v_4225 = rt_retain(vn_t15255);
vn_t15256 = 1;
{
{ VN_OWN Val v_4226 = ({
VN_OWN Val vn_t15257 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15257});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15258 = rt_retain(v_4226);
VN_OWN Val vn_t15259 = ({
VN_OWN Val vn_t15260 = rt_int((int64_t)1LL);
rt_neg(vn_t15260);
});
rt_retain(vn_bool(rt_eq(vn_t15258, vn_t15259)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15261 = rt_retain(v_4226);
VN_OWN Val vn_t15262 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15261, vn_t15262)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15263 = rt_str_new("unterminated literal string", 27);
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15263});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15264 = rt_retain(v_4226);
VN_OWN Val vn_t15265 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15264, vn_t15265)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4227 = ({
VN_OWN Val vn_t15266 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15266});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4228 = ({
VN_OWN Val vn_t15267 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15267});
});
{ VN_OWN Val v_4229 = ({
VN_OWN Val vn_t15268 = rt_retain(v_4225);
VN_OWN Val vn_t15269 = ({
VN_OWN Val vn_t15270 = rt_retain(v_4226);
rt_str_from_code(vn_t15270);
});
(rt_array_push(vn_t15268, vn_t15269), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4225);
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
if (!vn_t15256) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_712_tparseInteger(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15271 = rt_retain(args[0]);
int vn_t15272 = 0;
if (!vn_t15272) {
if (rt_is_adt(vn_t15271) && rt_adt_tag(vn_t15271) == 0) {
vn_t15272 = 1;
{
{ VN_OWN Val v_4230 = ({
VN_OWN Val vn_t15273 = rt_retain(g_ctor_0);
rt_array_new(vn_t15273);
});
{ VN_OWN Val v_4231 = ({
VN_OWN Val vn_t15274 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15274});
});
{ VN_OWN Val v_4232 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15275 = rt_retain(v_4231);
VN_OWN Val vn_t15276 = rt_int((int64_t)43LL);
rt_retain(vn_bool(rt_eq(vn_t15275, vn_t15276)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15277 = rt_retain(v_4231);
VN_OWN Val vn_t15278 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15277, vn_t15278)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4233 = ({
VN_OWN Val vn_t15279 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15279});
});
({
VN_OWN Val vn_t15280 = rt_retain(v_4230);
VN_OWN Val vn_t15281 = ({
VN_OWN Val vn_t15282 = rt_retain(v_4231);
rt_str_from_code(vn_t15282);
});
(rt_array_push(vn_t15280, vn_t15281), rt_retain(g_ctor_0));
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4234 = ({
VN_OWN Val vn_t15283 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15283});
});
{ VN_OWN Val v_4235 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15284 = rt_retain(v_4234);
VN_OWN Val vn_t15285 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t15284, vn_t15285)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15286 = rt_retain(v_4234);
VN_OWN Val vn_t15287 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15286, vn_t15287)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t15288 = rt_str_new("expected digits after sign", 26);
rt_call_top(fn_684_terr, 1, (Val[]){vn_t15288});
}));
});
{ VN_OWN Val v_4236 = ({
VN_OWN Val vn_t15289 = rt_retain(v_4230);
rt_call_top(fn_713_tparseDigits, 1, (Val[]){vn_t15289});
});
{ VN_OWN Val v_4237 = ({
VN_OWN Val vn_t15290 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15290});
});
{ VN_OWN Val v_4238 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15291 = rt_retain(v_4237);
VN_OWN Val vn_t15292 = rt_int((int64_t)46LL);
rt_retain(vn_bool(rt_eq(vn_t15291, vn_t15292)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15293 = rt_retain(v_4237);
VN_OWN Val vn_t15294 = rt_int((int64_t)101LL);
rt_retain(vn_bool(rt_eq(vn_t15293, vn_t15294)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15295 = rt_retain(v_4237);
VN_OWN Val vn_t15296 = rt_int((int64_t)69LL);
rt_retain(vn_bool(rt_eq(vn_t15295, vn_t15296)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15297 = rt_str_new("float values are not supported", 30);
rt_call_top(fn_684_terr, 1, (Val[]){vn_t15297});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4239 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15298 = rt_retain(v_4237);
VN_OWN Val vn_t15299 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15298, vn_t15299)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15300 = rt_retain(v_4237);
VN_OWN Val vn_t15301 = rt_int((int64_t)58LL);
rt_retain(vn_bool(rt_eq(vn_t15300, vn_t15301)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15302 = rt_retain(v_4237);
VN_OWN Val vn_t15303 = rt_int((int64_t)84LL);
rt_retain(vn_bool(rt_eq(vn_t15302, vn_t15303)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15304 = rt_retain(v_4237);
VN_OWN Val vn_t15305 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_eq(vn_t15304, vn_t15305)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15306 = rt_str_new("datetime values are not supported", 33);
rt_call_top(fn_684_terr, 1, (Val[]){vn_t15306});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4240 = ({
VN_OWN Val vn_t15307 = ({
VN_OWN Val vn_t15308 = rt_retain(v_4230);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t15308});
});
rt_call_top(fn_714_tstripUnderscores, 1, (Val[]){vn_t15307});
});
vn_result = ({
VN_OWN Val vn_t15309 = ({
VN_OWN Val vn_t15310 = rt_retain(v_4240);
rt_str_to_int(vn_t15310);
});
rt_alloc_adt(185, 1, (Val[]){vn_t15309});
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
if (!vn_t15272) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_713_tparseDigits(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15311 = rt_retain(args[0]);
int vn_t15312 = 0;
if (!vn_t15312) {
VN_OWN Val v_4241 = rt_retain(vn_t15311);
vn_t15312 = 1;
{
{ VN_OWN Val v_4242 = ({
VN_OWN Val vn_t15313 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15313});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15314 = rt_retain(v_4242);
VN_OWN Val vn_t15315 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t15314, vn_t15315)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15316 = rt_retain(v_4242);
VN_OWN Val vn_t15317 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15316, vn_t15317)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4243 = ({
VN_OWN Val vn_t15318 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15318});
});
{ VN_OWN Val v_4244 = ({
VN_OWN Val vn_t15319 = rt_retain(v_4241);
VN_OWN Val vn_t15320 = ({
VN_OWN Val vn_t15321 = rt_retain(v_4242);
rt_str_from_code(vn_t15321);
});
(rt_array_push(vn_t15319, vn_t15320), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4241);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15322 = rt_retain(v_4242);
VN_OWN Val vn_t15323 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t15322, vn_t15323)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4245 = ({
VN_OWN Val vn_t15324 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15324});
});
Val vn_ta_0 = rt_retain(v_4241);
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
if (!vn_t15312) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_714_tstripUnderscores(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15325 = rt_retain(args[0]);
int vn_t15326 = 0;
if (!vn_t15326) {
VN_OWN Val v_4246 = rt_retain(vn_t15325);
vn_t15326 = 1;
{
{ VN_OWN Val v_4247 = ({
VN_OWN Val vn_t15327 = rt_retain(g_ctor_0);
rt_array_new(vn_t15327);
});
{ VN_OWN Val v_4248 = ({
VN_OWN Val vn_t15328 = rt_retain(v_4246);
VN_OWN Val vn_t15329 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15330 = ({
VN_OWN Val vn_t15331 = rt_retain(v_4246);
rt_str_length(vn_t15331);
});
VN_OWN Val vn_t15332 = rt_retain(v_4247);
rt_call_top(fn_715_tstripUnderscoresGo, 4, (Val[]){vn_t15328, vn_t15329, vn_t15330, vn_t15332});
});
{
VN_OWN Val vn_t15333 = rt_retain(v_4247);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t15333});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t15326) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_715_tstripUnderscoresGo(Val *env, Val *args) {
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
VN_OWN Val vn_t15334 = rt_retain(args[0]);
VN_OWN Val vn_t15335 = rt_retain(args[1]);
VN_OWN Val vn_t15336 = rt_retain(args[2]);
VN_OWN Val vn_t15337 = rt_retain(args[3]);
int vn_t15338 = 0;
if (!vn_t15338) {
VN_OWN Val v_4249 = rt_retain(vn_t15334);
VN_OWN Val v_4250 = rt_retain(vn_t15335);
VN_OWN Val v_4251 = rt_retain(vn_t15336);
VN_OWN Val v_4252 = rt_retain(vn_t15337);
vn_t15338 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15339 = rt_retain(v_4250);
VN_OWN Val vn_t15340 = rt_retain(v_4251);
rt_retain(vn_bool(rt_ge(vn_t15339, vn_t15340)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4253 = ({
VN_OWN Val vn_t15341 = rt_retain(v_4249);
VN_OWN Val vn_t15342 = rt_retain(v_4250);
rt_str_at(vn_t15341, vn_t15342);
});
{ VN_OWN Val v_4254 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15343 = rt_retain(v_4253);
VN_OWN Val vn_t15344 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t15343, vn_t15344)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t15345 = rt_retain(v_4252);
VN_OWN Val vn_t15346 = ({
VN_OWN Val vn_t15347 = rt_retain(v_4253);
rt_str_from_code(vn_t15347);
});
(rt_array_push(vn_t15345, vn_t15346), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_4249);
Val vn_ta_1 = ({
VN_OWN Val vn_t15348 = rt_retain(v_4250);
VN_OWN Val vn_t15349 = rt_int((int64_t)1LL);
rt_add(vn_t15348, vn_t15349);
});
Val vn_ta_2 = rt_retain(v_4251);
Val vn_ta_3 = rt_retain(v_4252);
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
if (!vn_t15338) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_716_tparseArray(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15350 = rt_retain(args[0]);
int vn_t15351 = 0;
if (!vn_t15351) {
if (rt_is_adt(vn_t15350) && rt_adt_tag(vn_t15350) == 0) {
vn_t15351 = 1;
{
{ VN_OWN Val v_4255 = ({
VN_OWN Val vn_t15352 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15352});
});
{ VN_OWN Val v_4256 = ({
VN_OWN Val vn_t15353 = rt_retain(g_ctor_0);
rt_array_new(vn_t15353);
});
{ VN_OWN Val v_4257 = ({
VN_OWN Val vn_t15354 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tskipWsAll, 1, (Val[]){vn_t15354});
});
{ VN_OWN Val v_4258 = ({
VN_OWN Val vn_t15355 = rt_retain(v_4256);
rt_call_top(fn_717_tparseArrayItems, 1, (Val[]){vn_t15355});
});
vn_result = ({
VN_OWN Val vn_t15356 = rt_retain(v_4256);
rt_alloc_adt(187, 1, (Val[]){vn_t15356});
});
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t15351) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_717_tparseArrayItems(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15357 = rt_retain(args[0]);
int vn_t15358 = 0;
if (!vn_t15358) {
VN_OWN Val v_4259 = rt_retain(vn_t15357);
vn_t15358 = 1;
{
{ VN_OWN Val v_4260 = ({
VN_OWN Val vn_t15359 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tskipWsAll, 1, (Val[]){vn_t15359});
});
{ VN_OWN Val v_4261 = ({
VN_OWN Val vn_t15360 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15360});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15361 = rt_retain(v_4261);
VN_OWN Val vn_t15362 = ({
VN_OWN Val vn_t15363 = rt_int((int64_t)1LL);
rt_neg(vn_t15363);
});
rt_retain(vn_bool(rt_eq(vn_t15361, vn_t15362)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15364 = rt_str_new("unterminated array", 18);
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15364});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15365 = rt_retain(v_4261);
VN_OWN Val vn_t15366 = rt_int((int64_t)93LL);
rt_retain(vn_bool(rt_eq(vn_t15365, vn_t15366)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4262 = ({
VN_OWN Val vn_t15367 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15367});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4263 = ({
VN_OWN Val vn_t15368 = rt_retain(g_ctor_0);
rt_call_top(fn_704_tparseValue, 1, (Val[]){vn_t15368});
});
{ VN_OWN Val v_4264 = ({
VN_OWN Val vn_t15369 = rt_retain(v_4259);
VN_OWN Val vn_t15370 = rt_retain(v_4263);
(rt_array_push(vn_t15369, vn_t15370), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4265 = ({
VN_OWN Val vn_t15371 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tskipWsAll, 1, (Val[]){vn_t15371});
});
{ VN_OWN Val v_4266 = ({
VN_OWN Val vn_t15372 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15372});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15373 = rt_retain(v_4266);
VN_OWN Val vn_t15374 = rt_int((int64_t)44LL);
rt_retain(vn_bool(rt_eq(vn_t15373, vn_t15374)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4267 = ({
VN_OWN Val vn_t15375 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15375});
});
Val vn_ta_0 = rt_retain(v_4259);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15376 = rt_retain(v_4266);
VN_OWN Val vn_t15377 = rt_int((int64_t)93LL);
rt_retain(vn_bool(rt_eq(vn_t15376, vn_t15377)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4268 = ({
VN_OWN Val vn_t15378 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15378});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{
VN_OWN Val vn_t15379 = rt_str_new("expected ',' or ']' in array", 28);
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15379});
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
if (!vn_t15358) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_718_tparseInlineTable(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15380 = rt_retain(args[0]);
int vn_t15381 = 0;
if (!vn_t15381) {
if (rt_is_adt(vn_t15380) && rt_adt_tag(vn_t15380) == 0) {
vn_t15381 = 1;
{
{ VN_OWN Val v_4269 = ({
VN_OWN Val vn_t15382 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15382});
});
{ VN_OWN Val v_4270 = ({
VN_OWN Val vn_t15383 = rt_retain(g_ctor_0);
rt_array_new(vn_t15383);
});
{ VN_OWN Val v_4271 = ({
VN_OWN Val vn_t15384 = rt_retain(g_ctor_0);
rt_call_top(fn_686_tskipSpaces, 1, (Val[]){vn_t15384});
});
{ VN_OWN Val v_4272 = ({
VN_OWN Val vn_t15385 = rt_retain(v_4270);
rt_call_top(fn_719_tparseInlineItems, 1, (Val[]){vn_t15385});
});
vn_result = ({
VN_OWN Val vn_t15386 = rt_retain(v_4270);
rt_alloc_adt(188, 1, (Val[]){vn_t15386});
});
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t15381) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_719_tparseInlineItems(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15387 = rt_retain(args[0]);
int vn_t15388 = 0;
if (!vn_t15388) {
VN_OWN Val v_4273 = rt_retain(vn_t15387);
vn_t15388 = 1;
{
{ VN_OWN Val v_4274 = ({
VN_OWN Val vn_t15389 = rt_retain(g_ctor_0);
rt_call_top(fn_686_tskipSpaces, 1, (Val[]){vn_t15389});
});
{ VN_OWN Val v_4275 = ({
VN_OWN Val vn_t15390 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15390});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15391 = rt_retain(v_4275);
VN_OWN Val vn_t15392 = ({
VN_OWN Val vn_t15393 = rt_int((int64_t)1LL);
rt_neg(vn_t15393);
});
rt_retain(vn_bool(rt_eq(vn_t15391, vn_t15392)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15394 = rt_str_new("unterminated inline table", 25);
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15394});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15395 = rt_retain(v_4275);
VN_OWN Val vn_t15396 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t15395, vn_t15396)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4276 = ({
VN_OWN Val vn_t15397 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15397});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4277 = ({
VN_OWN Val vn_t15398 = rt_int((int64_t)61LL);
rt_call_top(fn_698_tparseKeySegs, 1, (Val[]){vn_t15398});
});
{ VN_OWN Val v_4278 = ({
VN_OWN Val vn_t15399 = rt_retain(g_ctor_0);
rt_call_top(fn_686_tskipSpaces, 1, (Val[]){vn_t15399});
});
{ VN_OWN Val v_4279 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15400 = ({
VN_OWN Val vn_t15402 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15402});
});
VN_OWN Val vn_t15401 = rt_int((int64_t)61LL);
rt_retain(vn_bool(rt_ne(vn_t15400, vn_t15401)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15403 = rt_str_new("expected '=' in inline table", 28);
rt_call_top(fn_684_terr, 1, (Val[]){vn_t15403});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4280 = ({
VN_OWN Val vn_t15404 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15404});
});
{ VN_OWN Val v_4281 = ({
VN_OWN Val vn_t15405 = rt_retain(g_ctor_0);
rt_call_top(fn_686_tskipSpaces, 1, (Val[]){vn_t15405});
});
{ VN_OWN Val v_4282 = ({
VN_OWN Val vn_t15406 = rt_retain(g_ctor_0);
rt_call_top(fn_704_tparseValue, 1, (Val[]){vn_t15406});
});
{ VN_OWN Val v_4283 = ({
VN_OWN Val vn_t15407 = rt_retain(v_4277);
rt_call_top(fn_720_tjoinKeySegs, 1, (Val[]){vn_t15407});
});
{ VN_OWN Val v_4284 = ({
VN_OWN Val vn_t15408 = rt_retain(v_4283);
VN_OWN Val vn_t15409 = rt_retain(v_4282);
rt_alloc_adt(189, 2, (Val[]){vn_t15408, vn_t15409});
});
{ VN_OWN Val v_4285 = ({
VN_OWN Val vn_t15410 = rt_retain(v_4273);
VN_OWN Val vn_t15411 = rt_retain(v_4284);
(rt_array_push(vn_t15410, vn_t15411), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4286 = ({
VN_OWN Val vn_t15412 = rt_retain(g_ctor_0);
rt_call_top(fn_686_tskipSpaces, 1, (Val[]){vn_t15412});
});
{ VN_OWN Val v_4287 = ({
VN_OWN Val vn_t15413 = rt_retain(g_ctor_0);
rt_call_top(fn_682_tpeek, 1, (Val[]){vn_t15413});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15414 = rt_retain(v_4287);
VN_OWN Val vn_t15415 = rt_int((int64_t)44LL);
rt_retain(vn_bool(rt_eq(vn_t15414, vn_t15415)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4288 = ({
VN_OWN Val vn_t15416 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15416});
});
Val vn_ta_0 = rt_retain(v_4273);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15417 = rt_retain(v_4287);
VN_OWN Val vn_t15418 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t15417, vn_t15418)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4289 = ({
VN_OWN Val vn_t15419 = rt_retain(g_ctor_0);
rt_call_top(fn_685_tadvance, 1, (Val[]){vn_t15419});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{
VN_OWN Val vn_t15420 = rt_str_new("expected ',' or '}' in inline table", 35);
vn_result = rt_tail_make(fn_684_terr, 1, (Val[]){vn_t15420});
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
if (!vn_t15388) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_720_tjoinKeySegs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15421 = rt_retain(args[0]);
int vn_t15422 = 0;
if (!vn_t15422) {
VN_OWN Val v_4290 = rt_retain(vn_t15421);
vn_t15422 = 1;
{
{ VN_OWN Val v_4291 = ({
VN_OWN Val vn_t15423 = rt_retain(g_ctor_0);
rt_array_new(vn_t15423);
});
{ VN_OWN Val v_4292 = ({
VN_OWN Val vn_t15424 = rt_retain(v_4290);
VN_OWN Val vn_t15425 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15426 = ({
VN_OWN Val vn_t15427 = rt_retain(v_4290);
rt_array_length(vn_t15427);
});
VN_OWN Val vn_t15428 = rt_retain(v_4291);
rt_call_top(fn_721_tjoinKeySegsGo, 4, (Val[]){vn_t15424, vn_t15425, vn_t15426, vn_t15428});
});
{
VN_OWN Val vn_t15429 = rt_retain(v_4291);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t15429});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t15422) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_721_tjoinKeySegsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t15430 = rt_retain(args[0]);
VN_OWN Val vn_t15431 = rt_retain(args[1]);
VN_OWN Val vn_t15432 = rt_retain(args[2]);
VN_OWN Val vn_t15433 = rt_retain(args[3]);
int vn_t15434 = 0;
if (!vn_t15434) {
VN_OWN Val v_4293 = rt_retain(vn_t15430);
VN_OWN Val v_4294 = rt_retain(vn_t15431);
VN_OWN Val v_4295 = rt_retain(vn_t15432);
VN_OWN Val v_4296 = rt_retain(vn_t15433);
vn_t15434 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15435 = rt_retain(v_4294);
VN_OWN Val vn_t15436 = rt_retain(v_4295);
rt_retain(vn_bool(rt_ge(vn_t15435, vn_t15436)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4297 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15437 = rt_retain(v_4294);
VN_OWN Val vn_t15438 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t15437, vn_t15438)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15439 = rt_retain(v_4296);
VN_OWN Val vn_t15440 = rt_str_new(".", 1);
(rt_array_push(vn_t15439, vn_t15440), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4298 = ({
VN_OWN Val vn_t15441 = rt_retain(v_4296);
VN_OWN Val vn_t15442 = ({
VN_OWN Val vn_t15443 = rt_retain(v_4293);
VN_OWN Val vn_t15444 = rt_retain(v_4294);
rt_array_get(vn_t15443, vn_t15444);
});
(rt_array_push(vn_t15441, vn_t15442), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4293);
Val vn_ta_1 = ({
VN_OWN Val vn_t15445 = rt_retain(v_4294);
VN_OWN Val vn_t15446 = rt_int((int64_t)1LL);
rt_add(vn_t15445, vn_t15446);
});
Val vn_ta_2 = rt_retain(v_4295);
Val vn_ta_3 = rt_retain(v_4296);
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
if (!vn_t15434) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_726_tomlLookup1(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15447 = rt_retain(args[0]);
VN_OWN Val vn_t15448 = rt_retain(args[1]);
VN_OWN Val vn_t15449 = rt_retain(args[2]);
int vn_t15450 = 0;
if (!vn_t15450) {
VN_OWN Val v_4313 = rt_retain(vn_t15447);
VN_OWN Val v_4314 = rt_retain(vn_t15448);
VN_OWN Val v_4315 = rt_retain(vn_t15449);
vn_t15450 = 1;
{
{
VN_OWN Val vn_t15451 = rt_retain(v_4313);
VN_OWN Val vn_t15452 = rt_retain(v_4314);
VN_OWN Val vn_t15453 = rt_retain(v_4315);
VN_OWN Val vn_t15454 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_727_tfind1, 4, (Val[]){vn_t15451, vn_t15452, vn_t15453, vn_t15454});
}
goto vn_loop_done;

}

}
if (!vn_t15450) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_727_tfind1(Val *env, Val *args) {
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
VN_OWN Val vn_t15455 = rt_retain(args[0]);
VN_OWN Val vn_t15456 = rt_retain(args[1]);
VN_OWN Val vn_t15457 = rt_retain(args[2]);
VN_OWN Val vn_t15458 = rt_retain(args[3]);
int vn_t15459 = 0;
if (!vn_t15459) {
VN_OWN Val v_4316 = rt_retain(vn_t15455);
VN_OWN Val v_4317 = rt_retain(vn_t15456);
VN_OWN Val v_4318 = rt_retain(vn_t15457);
VN_OWN Val v_4319 = rt_retain(vn_t15458);
vn_t15459 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15460 = rt_retain(v_4319);
VN_OWN Val vn_t15461 = ({
VN_OWN Val vn_t15462 = rt_retain(v_4316);
rt_array_length(vn_t15462);
});
rt_retain(vn_bool(rt_ge(vn_t15460, vn_t15461)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_3);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4320 = ({
VN_OWN Val vn_t15463 = rt_retain(v_4316);
VN_OWN Val vn_t15464 = rt_retain(v_4319);
rt_array_get(vn_t15463, vn_t15464);
});
{ VN_OWN Val v_4321 = ({
VN_OWN Val vn_t15465 = rt_retain(v_4320);
rt_retain(rt_rec_get(vn_t15465, 162));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15466 = ({
VN_OWN Val vn_t15468 = rt_retain(v_4321);
rt_array_length(vn_t15468);
});
VN_OWN Val vn_t15467 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15466, vn_t15467)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15469 = ({
VN_OWN Val vn_t15471 = rt_retain(v_4321);
VN_OWN Val vn_t15472 = rt_int((int64_t)0LL);
rt_array_get(vn_t15471, vn_t15472);
});
VN_OWN Val vn_t15470 = rt_retain(v_4317);
rt_retain(vn_bool(rt_eq(vn_t15469, vn_t15470)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15473 = ({
VN_OWN Val vn_t15475 = rt_retain(v_4320);
rt_retain(rt_rec_get(vn_t15475, 163));
});
VN_OWN Val vn_t15474 = rt_retain(v_4318);
rt_retain(vn_bool(rt_eq(vn_t15473, vn_t15474)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15476 = rt_retain(v_4320);
rt_alloc_adt(4, 1, (Val[]){vn_t15476});
});
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4316);
Val vn_ta_1 = rt_retain(v_4317);
Val vn_ta_2 = rt_retain(v_4318);
Val vn_ta_3 = ({
VN_OWN Val vn_t15477 = rt_retain(v_4319);
VN_OWN Val vn_t15478 = rt_int((int64_t)1LL);
rt_add(vn_t15477, vn_t15478);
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

}
if (!vn_t15459) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_728_tomlSectionText(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15479 = rt_retain(args[0]);
int vn_t15480 = 0;
if (!vn_t15480) {
VN_OWN Val v_4322 = rt_retain(vn_t15479);
vn_t15480 = 1;
{
{ VN_OWN Val v_4323 = ({
VN_OWN Val vn_t15481 = rt_retain(v_4322);
rt_retain(rt_rec_get(vn_t15481, 162));
});
{ VN_OWN Val v_4324 = ({
VN_OWN Val vn_t15482 = rt_retain(g_ctor_0);
rt_array_new(vn_t15482);
});
{ VN_OWN Val v_4325 = ({
VN_OWN Val vn_t15483 = rt_retain(v_4323);
VN_OWN Val vn_t15484 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15485 = ({
VN_OWN Val vn_t15486 = rt_retain(v_4323);
rt_array_length(vn_t15486);
});
VN_OWN Val vn_t15487 = rt_retain(v_4324);
rt_call_top(fn_721_tjoinKeySegsGo, 4, (Val[]){vn_t15483, vn_t15484, vn_t15485, vn_t15487});
});
{
VN_OWN Val vn_t15488 = rt_retain(v_4324);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t15488});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t15480) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_734_manifestError(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15489 = rt_retain(args[0]);
VN_OWN Val vn_t15490 = rt_retain(args[1]);
VN_OWN Val vn_t15491 = rt_retain(args[2]);
int vn_t15492 = 0;
if (!vn_t15492) {
VN_OWN Val v_4353 = rt_retain(vn_t15489);
VN_OWN Val v_4354 = rt_retain(vn_t15490);
VN_OWN Val v_4355 = rt_retain(vn_t15491);
vn_t15492 = 1;
{
{
VN_OWN Val vn_t15493 = ({
VN_OWN Val vn_t15494 = ({
VN_OWN Val vn_t15496 = ({
VN_OWN Val vn_t15498 = ({
VN_OWN Val vn_t15500 = rt_retain(v_4353);
VN_OWN Val vn_t15501 = rt_str_new(":", 1);
rt_str_concat(vn_t15500, vn_t15501);
});
VN_OWN Val vn_t15499 = ({
VN_OWN Val vn_t15502 = rt_retain(v_4354);
rt_str_from_int(vn_t15502);
});
rt_str_concat(vn_t15498, vn_t15499);
});
VN_OWN Val vn_t15497 = rt_str_new(": manifest: ", 12);
rt_str_concat(vn_t15496, vn_t15497);
});
VN_OWN Val vn_t15495 = rt_retain(v_4355);
rt_str_concat(vn_t15494, vn_t15495);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15493});
}
goto vn_loop_done;

}

}
if (!vn_t15492) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_736_parseScopeName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15503 = rt_retain(args[0]);
int vn_t15504 = 0;
if (!vn_t15504) {
VN_OWN Val v_4357 = rt_retain(vn_t15503);
vn_t15504 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15505 = rt_retain(v_4357);
VN_OWN Val vn_t15506 = rt_str_new("dependencies", 12);
rt_retain(vn_bool(rt_eq(vn_t15505, vn_t15506)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15507 = rt_retain(g_ctor_190);
rt_alloc_adt(4, 1, (Val[]){vn_t15507});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15508 = rt_retain(v_4357);
VN_OWN Val vn_t15509 = rt_str_new("app-dependencies", 16);
rt_retain(vn_bool(rt_eq(vn_t15508, vn_t15509)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15510 = rt_retain(g_ctor_191);
rt_alloc_adt(4, 1, (Val[]){vn_t15510});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15511 = rt_retain(v_4357);
VN_OWN Val vn_t15512 = rt_str_new("test-dependencies", 17);
rt_retain(vn_bool(rt_eq(vn_t15511, vn_t15512)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15513 = rt_retain(g_ctor_192);
rt_alloc_adt(4, 1, (Val[]){vn_t15513});
});
goto vn_loop_done;

} else {
vn_result = rt_retain(g_ctor_3);
goto vn_loop_done;

}
}

}
}

}
}

}

}
if (!vn_t15504) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_737_manifestHasPackage(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15514 = rt_retain(args[0]);
int vn_t15515 = 0;
if (!vn_t15515) {
VN_OWN Val v_4358 = rt_retain(vn_t15514);
vn_t15515 = 1;
{
{ VN_OWN Val v_4359 = ({
VN_OWN Val vn_t15516 = rt_retain(v_4358);
VN_OWN Val vn_t15517 = ({
VN_OWN Val vn_t15518 = rt_retain(v_4358);
rt_read_file(vn_t15518);
});
rt_call_top(fn_692_parseToml, 2, (Val[]){vn_t15516, vn_t15517});
});
{
VN_OWN Val vn_t15519 = rt_retain(v_4359);
VN_OWN Val vn_t15520 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15521 = ({
VN_OWN Val vn_t15522 = rt_retain(v_4359);
rt_array_length(vn_t15522);
});
vn_result = rt_tail_make(fn_738_manifestHasPackageGo, 3, (Val[]){vn_t15519, vn_t15520, vn_t15521});
}
goto vn_loop_done;

}

}

}
if (!vn_t15515) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_738_manifestHasPackageGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15523 = rt_retain(args[0]);
VN_OWN Val vn_t15524 = rt_retain(args[1]);
VN_OWN Val vn_t15525 = rt_retain(args[2]);
int vn_t15526 = 0;
if (!vn_t15526) {
VN_OWN Val v_4360 = rt_retain(vn_t15523);
VN_OWN Val v_4361 = rt_retain(vn_t15524);
VN_OWN Val v_4362 = rt_retain(vn_t15525);
vn_t15526 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15527 = rt_retain(v_4361);
VN_OWN Val vn_t15528 = rt_retain(v_4362);
rt_retain(vn_bool(rt_ge(vn_t15527, vn_t15528)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4363 = ({
VN_OWN Val vn_t15529 = rt_retain(v_4360);
VN_OWN Val vn_t15530 = rt_retain(v_4361);
rt_array_get(vn_t15529, vn_t15530);
});
{ VN_OWN Val v_4364 = ({
VN_OWN Val vn_t15531 = rt_retain(v_4363);
rt_retain(rt_rec_get(vn_t15531, 162));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15532 = ({
VN_OWN Val vn_t15534 = rt_retain(v_4364);
rt_array_length(vn_t15534);
});
VN_OWN Val vn_t15533 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15532, vn_t15533)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15535 = ({
VN_OWN Val vn_t15537 = rt_retain(v_4364);
VN_OWN Val vn_t15538 = rt_int((int64_t)0LL);
rt_array_get(vn_t15537, vn_t15538);
});
VN_OWN Val vn_t15536 = rt_str_new("package", 7);
rt_retain(vn_bool(rt_eq(vn_t15535, vn_t15536)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4360);
Val vn_ta_1 = ({
VN_OWN Val vn_t15539 = rt_retain(v_4361);
VN_OWN Val vn_t15540 = rt_int((int64_t)1LL);
rt_add(vn_t15539, vn_t15540);
});
Val vn_ta_2 = rt_retain(v_4362);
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
if (!vn_t15526) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_739_findPackageRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15541 = rt_retain(args[0]);
int vn_t15542 = 0;
if (!vn_t15542) {
VN_OWN Val v_4365 = rt_retain(vn_t15541);
vn_t15542 = 1;
{
{
VN_OWN Val vn_t15543 = ({
VN_OWN Val vn_t15544 = ({
VN_OWN Val vn_t15545 = rt_retain(v_4365);
rt_call_top(fn_144_pathAbsNorm, 1, (Val[]){vn_t15545});
});
rt_call_top(fn_148_pathDirName, 1, (Val[]){vn_t15544});
});
vn_result = rt_tail_make(fn_740_findRootFrom, 1, (Val[]){vn_t15543});
}
goto vn_loop_done;

}

}
if (!vn_t15542) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_740_findRootFrom(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15546 = rt_retain(args[0]);
int vn_t15547 = 0;
if (!vn_t15547) {
VN_OWN Val v_4366 = rt_retain(vn_t15546);
vn_t15547 = 1;
{
{ VN_OWN Val v_4367 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15548 = rt_retain(v_4366);
VN_OWN Val vn_t15549 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t15548, vn_t15549)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/vuna.toml", 10)) : (({
VN_OWN Val vn_t15550 = rt_retain(v_4366);
VN_OWN Val vn_t15551 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t15550, vn_t15551);
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15552 = rt_retain(v_4367);
rt_retain(vn_bool(rt_file_exists(vn_t15552)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15553 = rt_retain(v_4367);
rt_call_top(fn_737_manifestHasPackage, 1, (Val[]){vn_t15553});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4366);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15554 = rt_retain(v_4366);
VN_OWN Val vn_t15555 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t15554, vn_t15555)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t15556 = rt_retain(v_4366);
rt_call_top(fn_148_pathDirName, 1, (Val[]){vn_t15556});
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}
}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15557 = rt_retain(v_4366);
VN_OWN Val vn_t15558 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t15557, vn_t15558)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t15559 = rt_retain(v_4366);
rt_call_top(fn_148_pathDirName, 1, (Val[]){vn_t15559});
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}
}

}
}

}

}

}
if (!vn_t15547) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_741_parsePackageManifest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15560 = rt_retain(args[0]);
int vn_t15561 = 0;
if (!vn_t15561) {
VN_OWN Val v_4368 = rt_retain(vn_t15560);
vn_t15561 = 1;
{
{ VN_OWN Val v_4369 = ({
VN_OWN Val vn_t15562 = rt_retain(v_4368);
rt_call_top(fn_144_pathAbsNorm, 1, (Val[]){vn_t15562});
});
{ VN_OWN Val v_4370 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15563 = rt_retain(v_4369);
rt_retain(vn_bool(rt_file_exists(vn_t15563)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t15564 = ({
VN_OWN Val vn_t15565 = rt_str_new("package manifest not found: ", 28);
VN_OWN Val vn_t15566 = rt_retain(v_4369);
rt_str_concat(vn_t15565, vn_t15566);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15564});
}));
});
{ VN_OWN Val v_4371 = ({
VN_OWN Val vn_t15567 = rt_retain(v_4369);
VN_OWN Val vn_t15568 = ({
VN_OWN Val vn_t15569 = rt_retain(v_4369);
rt_read_file(vn_t15569);
});
rt_call_top(fn_692_parseToml, 2, (Val[]){vn_t15567, vn_t15568});
});
{ VN_OWN Val v_4372 = ({
VN_OWN Val vn_t15570 = rt_retain(v_4369);
rt_call_top(fn_148_pathDirName, 1, (Val[]){vn_t15570});
});
{ VN_OWN Val v_4373 = ({
VN_OWN Val vn_t15571 = rt_retain(g_ctor_0);
rt_array_new(vn_t15571);
});
{ VN_OWN Val v_4374 = ({
VN_OWN Val vn_t15572 = rt_retain(g_ctor_0);
rt_array_new(vn_t15572);
});
{ VN_OWN Val v_4375 = ({
VN_OWN Val vn_t15573 = rt_retain(g_ctor_0);
rt_array_new(vn_t15573);
});
{ VN_OWN Val v_4376 = ({
VN_OWN Val vn_t15574 = rt_retain(g_ctor_0);
rt_map_new(vn_t15574);
});
{ VN_OWN Val v_4377 = ({
VN_OWN Val vn_t15575 = rt_retain(g_ctor_0);
rt_array_new(vn_t15575);
});
{ VN_OWN Val v_4378 = ({
VN_OWN Val vn_t15576 = rt_retain(v_4377);
VN_OWN Val vn_t15577 = rt_str_new("", 0);
(rt_array_push(vn_t15576, vn_t15577), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4379 = ({
VN_OWN Val vn_t15578 = rt_retain(v_4369);
VN_OWN Val vn_t15579 = rt_retain(v_4372);
VN_OWN Val vn_t15580 = rt_retain(v_4371);
VN_OWN Val vn_t15581 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15582 = ({
VN_OWN Val vn_t15583 = rt_retain(v_4371);
rt_array_length(vn_t15583);
});
VN_OWN Val vn_t15584 = rt_retain(v_4373);
VN_OWN Val vn_t15585 = rt_retain(v_4374);
VN_OWN Val vn_t15586 = rt_retain(v_4375);
VN_OWN Val vn_t15587 = rt_retain(v_4376);
VN_OWN Val vn_t15588 = rt_retain(v_4377);
rt_call_top(fn_742_collectPackageEntries, 10, (Val[]){vn_t15578, vn_t15579, vn_t15580, vn_t15581, vn_t15582, vn_t15584, vn_t15585, vn_t15586, vn_t15587, vn_t15588});
});
{ VN_OWN Val v_4380 = ({
VN_OWN Val vn_t15589 = rt_retain(v_4377);
VN_OWN Val vn_t15590 = rt_int((int64_t)0LL);
rt_array_get(vn_t15589, vn_t15590);
});
{ VN_OWN Val v_4381 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15591 = rt_retain(v_4380);
VN_OWN Val vn_t15592 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t15591, vn_t15592)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15593 = ({
VN_OWN Val vn_t15594 = rt_retain(v_4369);
VN_OWN Val vn_t15595 = rt_str_new(": manifest: missing [package].name", 34);
rt_str_concat(vn_t15594, vn_t15595);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15593});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t15596 = rt_retain(v_4380);
VN_OWN Val vn_t15597 = rt_retain(v_4372);
VN_OWN Val vn_t15598 = rt_retain(v_4369);
VN_OWN Val vn_t15599 = rt_retain(v_4373);
VN_OWN Val vn_t15600 = rt_retain(v_4374);
VN_OWN Val vn_t15601 = rt_retain(v_4375);
rt_alloc_rec(6, (const uint32_t[]){166, 167, 168, 169, 170, 171}, (const Val[]){vn_t15596, vn_t15597, vn_t15598, vn_t15599, vn_t15600, vn_t15601});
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
if (!vn_t15561) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_742_collectPackageEntries(Val *env, Val *args) {
  (void)env;
  Val vn_la[10];
  Val vn_result = 0;
  vn_la[9] = rt_retain(args[9]);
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
VN_OWN Val vn_t15602 = rt_retain(args[0]);
VN_OWN Val vn_t15603 = rt_retain(args[1]);
VN_OWN Val vn_t15604 = rt_retain(args[2]);
VN_OWN Val vn_t15605 = rt_retain(args[3]);
VN_OWN Val vn_t15606 = rt_retain(args[4]);
VN_OWN Val vn_t15607 = rt_retain(args[5]);
VN_OWN Val vn_t15608 = rt_retain(args[6]);
VN_OWN Val vn_t15609 = rt_retain(args[7]);
VN_OWN Val vn_t15610 = rt_retain(args[8]);
VN_OWN Val vn_t15611 = rt_retain(args[9]);
int vn_t15612 = 0;
if (!vn_t15612) {
VN_OWN Val v_4382 = rt_retain(vn_t15602);
VN_OWN Val v_4383 = rt_retain(vn_t15603);
VN_OWN Val v_4384 = rt_retain(vn_t15604);
VN_OWN Val v_4385 = rt_retain(vn_t15605);
VN_OWN Val v_4386 = rt_retain(vn_t15606);
VN_OWN Val v_4387 = rt_retain(vn_t15607);
VN_OWN Val v_4388 = rt_retain(vn_t15608);
VN_OWN Val v_4389 = rt_retain(vn_t15609);
VN_OWN Val v_4390 = rt_retain(vn_t15610);
VN_OWN Val v_4391 = rt_retain(vn_t15611);
vn_t15612 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15613 = rt_retain(v_4385);
VN_OWN Val vn_t15614 = rt_retain(v_4386);
rt_retain(vn_bool(rt_ge(vn_t15613, vn_t15614)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4392 = ({
VN_OWN Val vn_t15615 = rt_retain(v_4384);
VN_OWN Val vn_t15616 = rt_retain(v_4385);
rt_array_get(vn_t15615, vn_t15616);
});
{ VN_OWN Val v_4393 = ({
VN_OWN Val vn_t15617 = rt_retain(v_4392);
rt_retain(rt_rec_get(vn_t15617, 162));
});
{ VN_OWN Val v_4394 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15618 = ({
VN_OWN Val vn_t15620 = rt_retain(v_4393);
rt_array_length(vn_t15620);
});
VN_OWN Val vn_t15619 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15618, vn_t15619)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15621 = rt_retain(v_4382);
VN_OWN Val vn_t15622 = ({
VN_OWN Val vn_t15623 = rt_retain(v_4392);
rt_retain(rt_rec_get(vn_t15623, 165));
});
VN_OWN Val vn_t15624 = ({
VN_OWN Val vn_t15625 = ({
VN_OWN Val vn_t15627 = rt_str_new("top-level key `", 15);
VN_OWN Val vn_t15628 = ({
VN_OWN Val vn_t15629 = rt_retain(v_4392);
rt_retain(rt_rec_get(vn_t15629, 163));
});
rt_str_concat(vn_t15627, vn_t15628);
});
VN_OWN Val vn_t15626 = rt_str_new("` is not allowed", 16);
rt_str_concat(vn_t15625, vn_t15626);
});
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t15621, vn_t15622, vn_t15624});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15630 = ({
VN_OWN Val vn_t15632 = rt_retain(v_4393);
rt_array_length(vn_t15632);
});
VN_OWN Val vn_t15631 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15630, vn_t15631)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15633 = ({
VN_OWN Val vn_t15635 = rt_retain(v_4393);
VN_OWN Val vn_t15636 = rt_int((int64_t)0LL);
rt_array_get(vn_t15635, vn_t15636);
});
VN_OWN Val vn_t15634 = rt_str_new("package", 7);
rt_retain(vn_bool(rt_eq(vn_t15633, vn_t15634)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15637 = rt_retain(v_4382);
VN_OWN Val vn_t15638 = rt_retain(v_4392);
VN_OWN Val vn_t15639 = rt_retain(v_4391);
rt_call_top(fn_743_processPackageEntry, 3, (Val[]){vn_t15637, vn_t15638, vn_t15639});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15640 = ({
VN_OWN Val vn_t15642 = rt_retain(v_4393);
rt_array_length(vn_t15642);
});
VN_OWN Val vn_t15641 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15640, vn_t15641)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15643 = ({
VN_OWN Val vn_t15644 = ({
VN_OWN Val vn_t15645 = rt_retain(v_4393);
VN_OWN Val vn_t15646 = rt_int((int64_t)0LL);
rt_array_get(vn_t15645, vn_t15646);
});
rt_call_top(fn_736_parseScopeName, 1, (Val[]){vn_t15644});
});
Val vn_t15647 = 0;
int vn_t15648 = 0;
if (!vn_t15648) {
if (rt_is_adt(vn_t15643) && rt_adt_tag(vn_t15643) == 4) {
Val vn_t15657 = rt_adt_field(vn_t15643, 0);
VN_OWN Val v_4395 = rt_retain(vn_t15657);
vn_t15648 = 1;
vn_t15647 = ({
VN_OWN Val vn_t15649 = rt_retain(v_4382);
VN_OWN Val vn_t15650 = rt_retain(v_4383);
VN_OWN Val vn_t15651 = rt_retain(v_4392);
VN_OWN Val vn_t15652 = rt_retain(v_4395);
VN_OWN Val vn_t15653 = rt_retain(v_4387);
VN_OWN Val vn_t15654 = rt_retain(v_4388);
VN_OWN Val vn_t15655 = rt_retain(v_4389);
VN_OWN Val vn_t15656 = rt_retain(v_4390);
rt_call_top(fn_744_processInlineDep, 8, (Val[]){vn_t15649, vn_t15650, vn_t15651, vn_t15652, vn_t15653, vn_t15654, vn_t15655, vn_t15656});
});


}
}
if (!vn_t15648) {
if (rt_is_adt(vn_t15643) && rt_adt_tag(vn_t15643) == 3) {
vn_t15648 = 1;
vn_t15647 = ({
VN_OWN Val vn_t15658 = rt_retain(v_4382);
VN_OWN Val vn_t15659 = ({
VN_OWN Val vn_t15660 = rt_retain(v_4392);
rt_retain(rt_rec_get(vn_t15660, 165));
});
VN_OWN Val vn_t15661 = ({
VN_OWN Val vn_t15662 = ({
VN_OWN Val vn_t15664 = rt_str_new("unknown section [", 17);
VN_OWN Val vn_t15665 = ({
VN_OWN Val vn_t15666 = rt_retain(v_4393);
VN_OWN Val vn_t15667 = rt_int((int64_t)0LL);
rt_array_get(vn_t15666, vn_t15667);
});
rt_str_concat(vn_t15664, vn_t15665);
});
VN_OWN Val vn_t15663 = rt_str_new("]", 1);
rt_str_concat(vn_t15662, vn_t15663);
});
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t15658, vn_t15659, vn_t15661});
});


}
}
if (!vn_t15648) rt_match_fail();
vn_t15647;
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15668 = ({
VN_OWN Val vn_t15670 = rt_retain(v_4393);
rt_array_length(vn_t15670);
});
VN_OWN Val vn_t15669 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t15668, vn_t15669)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15671 = ({
VN_OWN Val vn_t15672 = ({
VN_OWN Val vn_t15673 = rt_retain(v_4393);
VN_OWN Val vn_t15674 = rt_int((int64_t)0LL);
rt_array_get(vn_t15673, vn_t15674);
});
rt_call_top(fn_736_parseScopeName, 1, (Val[]){vn_t15672});
});
Val vn_t15675 = 0;
int vn_t15676 = 0;
if (!vn_t15676) {
if (rt_is_adt(vn_t15671) && rt_adt_tag(vn_t15671) == 4) {
Val vn_t15688 = rt_adt_field(vn_t15671, 0);
VN_OWN Val v_4396 = rt_retain(vn_t15688);
vn_t15676 = 1;
vn_t15675 = ({
VN_OWN Val vn_t15677 = rt_retain(v_4382);
VN_OWN Val vn_t15678 = rt_retain(v_4383);
VN_OWN Val vn_t15679 = rt_retain(v_4392);
VN_OWN Val vn_t15680 = ({
VN_OWN Val vn_t15681 = rt_retain(v_4393);
VN_OWN Val vn_t15682 = rt_int((int64_t)1LL);
rt_array_get(vn_t15681, vn_t15682);
});
VN_OWN Val vn_t15683 = rt_retain(v_4396);
VN_OWN Val vn_t15684 = rt_retain(v_4387);
VN_OWN Val vn_t15685 = rt_retain(v_4388);
VN_OWN Val vn_t15686 = rt_retain(v_4389);
VN_OWN Val vn_t15687 = rt_retain(v_4390);
rt_call_top(fn_746_processTableDep, 9, (Val[]){vn_t15677, vn_t15678, vn_t15679, vn_t15680, vn_t15683, vn_t15684, vn_t15685, vn_t15686, vn_t15687});
});


}
}
if (!vn_t15676) {
if (rt_is_adt(vn_t15671) && rt_adt_tag(vn_t15671) == 3) {
vn_t15676 = 1;
vn_t15675 = ({
VN_OWN Val vn_t15689 = rt_retain(v_4382);
VN_OWN Val vn_t15690 = ({
VN_OWN Val vn_t15691 = rt_retain(v_4392);
rt_retain(rt_rec_get(vn_t15691, 165));
});
VN_OWN Val vn_t15692 = ({
VN_OWN Val vn_t15693 = ({
VN_OWN Val vn_t15695 = rt_str_new("unknown section [", 17);
VN_OWN Val vn_t15696 = ({
VN_OWN Val vn_t15697 = rt_retain(v_4392);
rt_call_top(fn_728_tomlSectionText, 1, (Val[]){vn_t15697});
});
rt_str_concat(vn_t15695, vn_t15696);
});
VN_OWN Val vn_t15694 = rt_str_new("]", 1);
rt_str_concat(vn_t15693, vn_t15694);
});
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t15689, vn_t15690, vn_t15692});
});


}
}
if (!vn_t15676) rt_match_fail();
vn_t15675;
})) : (({
VN_OWN Val vn_t15698 = rt_retain(v_4382);
VN_OWN Val vn_t15699 = ({
VN_OWN Val vn_t15700 = rt_retain(v_4392);
rt_retain(rt_rec_get(vn_t15700, 165));
});
VN_OWN Val vn_t15701 = ({
VN_OWN Val vn_t15702 = ({
VN_OWN Val vn_t15704 = rt_str_new("unknown section [", 17);
VN_OWN Val vn_t15705 = ({
VN_OWN Val vn_t15706 = rt_retain(v_4392);
rt_call_top(fn_728_tomlSectionText, 1, (Val[]){vn_t15706});
});
rt_str_concat(vn_t15704, vn_t15705);
});
VN_OWN Val vn_t15703 = rt_str_new("]", 1);
rt_str_concat(vn_t15702, vn_t15703);
});
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t15698, vn_t15699, vn_t15701});
}));
}));
}));
}));
});
Val vn_ta_0 = rt_retain(v_4382);
Val vn_ta_1 = rt_retain(v_4383);
Val vn_ta_2 = rt_retain(v_4384);
Val vn_ta_3 = ({
VN_OWN Val vn_t15707 = rt_retain(v_4385);
VN_OWN Val vn_t15708 = rt_int((int64_t)1LL);
rt_add(vn_t15707, vn_t15708);
});
Val vn_ta_4 = rt_retain(v_4386);
Val vn_ta_5 = rt_retain(v_4387);
Val vn_ta_6 = rt_retain(v_4388);
Val vn_ta_7 = rt_retain(v_4389);
Val vn_ta_8 = rt_retain(v_4390);
Val vn_ta_9 = rt_retain(v_4391);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
rt_release(vn_la[6]); vn_la[6] = vn_ta_6;
rt_release(vn_la[7]); vn_la[7] = vn_ta_7;
rt_release(vn_la[8]); vn_la[8] = vn_ta_8;
rt_release(vn_la[9]); vn_la[9] = vn_ta_9;
goto vn_loop_top;

}

}

}

}
}

}

}
if (!vn_t15612) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[9]);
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
Val fn_743_processPackageEntry(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15709 = rt_retain(args[0]);
VN_OWN Val vn_t15710 = rt_retain(args[1]);
VN_OWN Val vn_t15711 = rt_retain(args[2]);
int vn_t15712 = 0;
if (!vn_t15712) {
VN_OWN Val v_4397 = rt_retain(vn_t15709);
VN_OWN Val v_4398 = rt_retain(vn_t15710);
VN_OWN Val v_4399 = rt_retain(vn_t15711);
vn_t15712 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15713 = ({
VN_OWN Val vn_t15715 = rt_retain(v_4398);
rt_retain(rt_rec_get(vn_t15715, 163));
});
VN_OWN Val vn_t15714 = rt_str_new("name", 4);
rt_retain(vn_bool(rt_ne(vn_t15713, vn_t15714)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15716 = rt_retain(v_4397);
VN_OWN Val vn_t15717 = ({
VN_OWN Val vn_t15718 = rt_retain(v_4398);
rt_retain(rt_rec_get(vn_t15718, 165));
});
VN_OWN Val vn_t15719 = ({
VN_OWN Val vn_t15720 = ({
VN_OWN Val vn_t15722 = rt_str_new("unknown key `", 13);
VN_OWN Val vn_t15723 = ({
VN_OWN Val vn_t15724 = rt_retain(v_4398);
rt_retain(rt_rec_get(vn_t15724, 163));
});
rt_str_concat(vn_t15722, vn_t15723);
});
VN_OWN Val vn_t15721 = rt_str_new("` in [package]", 14);
rt_str_concat(vn_t15720, vn_t15721);
});
vn_result = rt_tail_make(fn_734_manifestError, 3, (Val[]){vn_t15716, vn_t15717, vn_t15719});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15725 = ({
VN_OWN Val vn_t15727 = rt_retain(v_4398);
rt_retain(rt_rec_get(vn_t15727, 164));
});
int vn_t15726 = 0;
if (!vn_t15726) {
if (rt_is_adt(vn_t15725) && rt_adt_tag(vn_t15725) == 184) {
Val vn_t15739 = rt_adt_field(vn_t15725, 0);
VN_OWN Val v_4400 = rt_retain(vn_t15739);
vn_t15726 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15728 = ({
VN_OWN Val vn_t15730 = rt_retain(v_4399);
VN_OWN Val vn_t15731 = rt_int((int64_t)0LL);
rt_array_get(vn_t15730, vn_t15731);
});
VN_OWN Val vn_t15729 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t15728, vn_t15729)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15732 = rt_retain(v_4397);
VN_OWN Val vn_t15733 = ({
VN_OWN Val vn_t15734 = rt_retain(v_4398);
rt_retain(rt_rec_get(vn_t15734, 165));
});
VN_OWN Val vn_t15735 = rt_str_new("duplicate [package].name", 24);
vn_result = rt_tail_make(fn_734_manifestError, 3, (Val[]){vn_t15732, vn_t15733, vn_t15735});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t15736 = rt_retain(v_4399);
VN_OWN Val vn_t15737 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15738 = rt_retain(v_4400);
(rt_array_set(vn_t15736, vn_t15737, vn_t15738), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}


}
}
if (!vn_t15726) {
vn_t15726 = 1;
{
{
VN_OWN Val vn_t15740 = rt_retain(v_4397);
VN_OWN Val vn_t15741 = ({
VN_OWN Val vn_t15742 = rt_retain(v_4398);
rt_retain(rt_rec_get(vn_t15742, 165));
});
VN_OWN Val vn_t15743 = rt_str_new("[package].name must be a string", 31);
vn_result = rt_tail_make(fn_734_manifestError, 3, (Val[]){vn_t15740, vn_t15741, vn_t15743});
}
goto vn_loop_done;

}

}
if (!vn_t15726) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t15712) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_744_processInlineDep(Val *env, Val *args) {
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
VN_OWN Val vn_t15744 = rt_retain(args[0]);
VN_OWN Val vn_t15745 = rt_retain(args[1]);
VN_OWN Val vn_t15746 = rt_retain(args[2]);
VN_OWN Val vn_t15747 = rt_retain(args[3]);
VN_OWN Val vn_t15748 = rt_retain(args[4]);
VN_OWN Val vn_t15749 = rt_retain(args[5]);
VN_OWN Val vn_t15750 = rt_retain(args[6]);
VN_OWN Val vn_t15751 = rt_retain(args[7]);
int vn_t15752 = 0;
if (!vn_t15752) {
VN_OWN Val v_4401 = rt_retain(vn_t15744);
VN_OWN Val v_4402 = rt_retain(vn_t15745);
VN_OWN Val v_4403 = rt_retain(vn_t15746);
VN_OWN Val v_4404 = rt_retain(vn_t15747);
VN_OWN Val v_4405 = rt_retain(vn_t15748);
VN_OWN Val v_4406 = rt_retain(vn_t15749);
VN_OWN Val v_4407 = rt_retain(vn_t15750);
VN_OWN Val v_4408 = rt_retain(vn_t15751);
vn_t15752 = 1;
{
{ VN_OWN Val v_4409 = ({
VN_OWN Val vn_t15753 = rt_retain(v_4403);
rt_retain(rt_rec_get(vn_t15753, 163));
});
{ VN_OWN Val v_4410 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15754 = rt_retain(v_4409);
VN_OWN Val vn_t15755 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t15754, vn_t15755)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15756 = rt_retain(v_4401);
VN_OWN Val vn_t15757 = ({
VN_OWN Val vn_t15758 = rt_retain(v_4403);
rt_retain(rt_rec_get(vn_t15758, 165));
});
VN_OWN Val vn_t15759 = rt_str_new("empty dependency name", 21);
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t15756, vn_t15757, vn_t15759});
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t15760 = ({
VN_OWN Val vn_t15762 = rt_retain(v_4403);
rt_retain(rt_rec_get(vn_t15762, 164));
});
int vn_t15761 = 0;
if (!vn_t15761) {
if (rt_is_adt(vn_t15760) && rt_adt_tag(vn_t15760) == 188) {
Val vn_t15795 = rt_adt_field(vn_t15760, 0);
VN_OWN Val v_4411 = rt_retain(vn_t15795);
vn_t15761 = 1;
{
{ VN_OWN Val v_4412 = ({
VN_OWN Val vn_t15763 = rt_retain(g_ctor_0);
rt_array_new(vn_t15763);
});
{ VN_OWN Val v_4413 = ({
VN_OWN Val vn_t15764 = rt_retain(v_4412);
VN_OWN Val vn_t15765 = rt_str_new("", 0);
(rt_array_push(vn_t15764, vn_t15765), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4414 = ({
VN_OWN Val vn_t15766 = rt_retain(v_4401);
VN_OWN Val vn_t15767 = rt_retain(v_4403);
VN_OWN Val vn_t15768 = rt_retain(v_4411);
VN_OWN Val vn_t15769 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15770 = ({
VN_OWN Val vn_t15771 = rt_retain(v_4411);
rt_array_length(vn_t15771);
});
VN_OWN Val vn_t15772 = rt_retain(v_4412);
rt_call_top(fn_745_collectInlineDepPairs, 6, (Val[]){vn_t15766, vn_t15767, vn_t15768, vn_t15769, vn_t15770, vn_t15772});
});
{ VN_OWN Val v_4415 = ({
VN_OWN Val vn_t15773 = rt_retain(v_4412);
VN_OWN Val vn_t15774 = rt_int((int64_t)0LL);
rt_array_get(vn_t15773, vn_t15774);
});
{ VN_OWN Val v_4416 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15775 = rt_retain(v_4415);
VN_OWN Val vn_t15776 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t15775, vn_t15776)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15777 = rt_retain(v_4401);
VN_OWN Val vn_t15778 = ({
VN_OWN Val vn_t15779 = rt_retain(v_4403);
rt_retain(rt_rec_get(vn_t15779, 165));
});
VN_OWN Val vn_t15780 = ({
VN_OWN Val vn_t15781 = ({
VN_OWN Val vn_t15783 = rt_str_new("dependency `", 12);
VN_OWN Val vn_t15784 = rt_retain(v_4409);
rt_str_concat(vn_t15783, vn_t15784);
});
VN_OWN Val vn_t15782 = rt_str_new("` is missing path", 17);
rt_str_concat(vn_t15781, vn_t15782);
});
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t15777, vn_t15778, vn_t15780});
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t15785 = rt_retain(v_4401);
VN_OWN Val vn_t15786 = rt_retain(v_4402);
VN_OWN Val vn_t15787 = rt_retain(v_4403);
VN_OWN Val vn_t15788 = rt_retain(v_4409);
VN_OWN Val vn_t15789 = rt_retain(v_4415);
VN_OWN Val vn_t15790 = rt_retain(v_4404);
VN_OWN Val vn_t15791 = rt_retain(v_4405);
VN_OWN Val vn_t15792 = rt_retain(v_4406);
VN_OWN Val vn_t15793 = rt_retain(v_4407);
VN_OWN Val vn_t15794 = rt_retain(v_4408);
vn_result = rt_tail_make(fn_747_registerDep, 10, (Val[]){vn_t15785, vn_t15786, vn_t15787, vn_t15788, vn_t15789, vn_t15790, vn_t15791, vn_t15792, vn_t15793, vn_t15794});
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
if (!vn_t15761) {
vn_t15761 = 1;
{
{
VN_OWN Val vn_t15796 = rt_retain(v_4401);
VN_OWN Val vn_t15797 = ({
VN_OWN Val vn_t15798 = rt_retain(v_4403);
rt_retain(rt_rec_get(vn_t15798, 165));
});
VN_OWN Val vn_t15799 = ({
VN_OWN Val vn_t15800 = ({
VN_OWN Val vn_t15802 = rt_str_new("dependency `", 12);
VN_OWN Val vn_t15803 = rt_retain(v_4409);
rt_str_concat(vn_t15802, vn_t15803);
});
VN_OWN Val vn_t15801 = rt_str_new("` must be a table with a path field", 35);
rt_str_concat(vn_t15800, vn_t15801);
});
vn_result = rt_tail_make(fn_734_manifestError, 3, (Val[]){vn_t15796, vn_t15797, vn_t15799});
}
goto vn_loop_done;

}

}
if (!vn_t15761) rt_match_fail();
goto vn_loop_done;
}

}

}

}

}
if (!vn_t15752) rt_match_fail();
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
Val fn_745_collectInlineDepPairs(Val *env, Val *args) {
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
VN_OWN Val vn_t15804 = rt_retain(args[0]);
VN_OWN Val vn_t15805 = rt_retain(args[1]);
VN_OWN Val vn_t15806 = rt_retain(args[2]);
VN_OWN Val vn_t15807 = rt_retain(args[3]);
VN_OWN Val vn_t15808 = rt_retain(args[4]);
VN_OWN Val vn_t15809 = rt_retain(args[5]);
int vn_t15810 = 0;
if (!vn_t15810) {
VN_OWN Val v_4417 = rt_retain(vn_t15804);
VN_OWN Val v_4418 = rt_retain(vn_t15805);
VN_OWN Val v_4419 = rt_retain(vn_t15806);
VN_OWN Val v_4420 = rt_retain(vn_t15807);
VN_OWN Val v_4421 = rt_retain(vn_t15808);
VN_OWN Val v_4422 = rt_retain(vn_t15809);
vn_t15810 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15811 = rt_retain(v_4420);
VN_OWN Val vn_t15812 = rt_retain(v_4421);
rt_retain(vn_bool(rt_ge(vn_t15811, vn_t15812)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4423 = ({
VN_OWN Val vn_t15813 = rt_retain(v_4419);
VN_OWN Val vn_t15814 = rt_retain(v_4420);
rt_array_get(vn_t15813, vn_t15814);
});
{ VN_OWN Val v_4424 = ({
VN_OWN Val vn_t15815 = rt_retain(v_4423);
Val vn_t15816 = 0;
int vn_t15817 = 0;
if (!vn_t15817) {
if (rt_is_adt(vn_t15815) && rt_adt_tag(vn_t15815) == 189) {
Val vn_t15862 = rt_adt_field(vn_t15815, 0);
Val vn_t15863 = rt_adt_field(vn_t15815, 1);
VN_OWN Val v_4425 = rt_retain(vn_t15862);
VN_OWN Val v_4426 = rt_retain(vn_t15863);
vn_t15817 = 1;
vn_t15816 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15818 = rt_retain(v_4425);
VN_OWN Val vn_t15819 = rt_str_new("path", 4);
rt_retain(vn_bool(rt_ne(vn_t15818, vn_t15819)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15820 = rt_retain(v_4417);
VN_OWN Val vn_t15821 = ({
VN_OWN Val vn_t15822 = rt_retain(v_4418);
rt_retain(rt_rec_get(vn_t15822, 165));
});
VN_OWN Val vn_t15823 = ({
VN_OWN Val vn_t15824 = ({
VN_OWN Val vn_t15826 = ({
VN_OWN Val vn_t15828 = ({
VN_OWN Val vn_t15830 = rt_str_new("unknown key `", 13);
VN_OWN Val vn_t15831 = rt_retain(v_4425);
rt_str_concat(vn_t15830, vn_t15831);
});
VN_OWN Val vn_t15829 = rt_str_new("` in dependency `", 17);
rt_str_concat(vn_t15828, vn_t15829);
});
VN_OWN Val vn_t15827 = ({
VN_OWN Val vn_t15832 = rt_retain(v_4418);
rt_retain(rt_rec_get(vn_t15832, 163));
});
rt_str_concat(vn_t15826, vn_t15827);
});
VN_OWN Val vn_t15825 = rt_str_new("`", 1);
rt_str_concat(vn_t15824, vn_t15825);
});
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t15820, vn_t15821, vn_t15823});
})) : (({
VN_OWN Val vn_t15833 = rt_retain(v_4426);
Val vn_t15834 = 0;
int vn_t15835 = 0;
if (!vn_t15835) {
if (rt_is_adt(vn_t15833) && rt_adt_tag(vn_t15833) == 184) {
Val vn_t15852 = rt_adt_field(vn_t15833, 0);
VN_OWN Val v_4427 = rt_retain(vn_t15852);
vn_t15835 = 1;
vn_t15834 = ({
VN_OWN Val v_4428 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15836 = ({
VN_OWN Val vn_t15838 = rt_retain(v_4422);
VN_OWN Val vn_t15839 = rt_int((int64_t)0LL);
rt_array_get(vn_t15838, vn_t15839);
});
VN_OWN Val vn_t15837 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t15836, vn_t15837)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15840 = rt_retain(v_4417);
VN_OWN Val vn_t15841 = ({
VN_OWN Val vn_t15842 = rt_retain(v_4418);
rt_retain(rt_rec_get(vn_t15842, 165));
});
VN_OWN Val vn_t15843 = ({
VN_OWN Val vn_t15844 = ({
VN_OWN Val vn_t15846 = rt_str_new("duplicate path for dependency `", 31);
VN_OWN Val vn_t15847 = ({
VN_OWN Val vn_t15848 = rt_retain(v_4418);
rt_retain(rt_rec_get(vn_t15848, 163));
});
rt_str_concat(vn_t15846, vn_t15847);
});
VN_OWN Val vn_t15845 = rt_str_new("`", 1);
rt_str_concat(vn_t15844, vn_t15845);
});
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t15840, vn_t15841, vn_t15843});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val vn_t15849 = rt_retain(v_4422);
VN_OWN Val vn_t15850 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15851 = rt_retain(v_4427);
(rt_array_set(vn_t15849, vn_t15850, vn_t15851), rt_retain(g_ctor_0));
});
});


}
}
if (!vn_t15835) {
vn_t15835 = 1;
vn_t15834 = ({
VN_OWN Val vn_t15853 = rt_retain(v_4417);
VN_OWN Val vn_t15854 = ({
VN_OWN Val vn_t15855 = rt_retain(v_4418);
rt_retain(rt_rec_get(vn_t15855, 165));
});
VN_OWN Val vn_t15856 = ({
VN_OWN Val vn_t15857 = ({
VN_OWN Val vn_t15859 = rt_str_new("dependency `", 12);
VN_OWN Val vn_t15860 = ({
VN_OWN Val vn_t15861 = rt_retain(v_4418);
rt_retain(rt_rec_get(vn_t15861, 163));
});
rt_str_concat(vn_t15859, vn_t15860);
});
VN_OWN Val vn_t15858 = rt_str_new("`.path must be a string", 23);
rt_str_concat(vn_t15857, vn_t15858);
});
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t15853, vn_t15854, vn_t15856});
});

}
if (!vn_t15835) rt_match_fail();
vn_t15834;
}));
});


}
}
if (!vn_t15817) rt_match_fail();
vn_t15816;
});
Val vn_ta_0 = rt_retain(v_4417);
Val vn_ta_1 = rt_retain(v_4418);
Val vn_ta_2 = rt_retain(v_4419);
Val vn_ta_3 = ({
VN_OWN Val vn_t15864 = rt_retain(v_4420);
VN_OWN Val vn_t15865 = rt_int((int64_t)1LL);
rt_add(vn_t15864, vn_t15865);
});
Val vn_ta_4 = rt_retain(v_4421);
Val vn_ta_5 = rt_retain(v_4422);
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
if (!vn_t15810) rt_match_fail();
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
Val fn_746_processTableDep(Val *env, Val *args) {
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
VN_OWN Val vn_t15866 = rt_retain(args[0]);
VN_OWN Val vn_t15867 = rt_retain(args[1]);
VN_OWN Val vn_t15868 = rt_retain(args[2]);
VN_OWN Val vn_t15869 = rt_retain(args[3]);
VN_OWN Val vn_t15870 = rt_retain(args[4]);
VN_OWN Val vn_t15871 = rt_retain(args[5]);
VN_OWN Val vn_t15872 = rt_retain(args[6]);
VN_OWN Val vn_t15873 = rt_retain(args[7]);
VN_OWN Val vn_t15874 = rt_retain(args[8]);
int vn_t15875 = 0;
if (!vn_t15875) {
VN_OWN Val v_4429 = rt_retain(vn_t15866);
VN_OWN Val v_4430 = rt_retain(vn_t15867);
VN_OWN Val v_4431 = rt_retain(vn_t15868);
VN_OWN Val v_4432 = rt_retain(vn_t15869);
VN_OWN Val v_4433 = rt_retain(vn_t15870);
VN_OWN Val v_4434 = rt_retain(vn_t15871);
VN_OWN Val v_4435 = rt_retain(vn_t15872);
VN_OWN Val v_4436 = rt_retain(vn_t15873);
VN_OWN Val v_4437 = rt_retain(vn_t15874);
vn_t15875 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15876 = ({
VN_OWN Val vn_t15878 = rt_retain(v_4431);
rt_retain(rt_rec_get(vn_t15878, 163));
});
VN_OWN Val vn_t15877 = rt_str_new("path", 4);
rt_retain(vn_bool(rt_ne(vn_t15876, vn_t15877)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15879 = rt_retain(v_4429);
VN_OWN Val vn_t15880 = ({
VN_OWN Val vn_t15881 = rt_retain(v_4431);
rt_retain(rt_rec_get(vn_t15881, 165));
});
VN_OWN Val vn_t15882 = ({
VN_OWN Val vn_t15883 = ({
VN_OWN Val vn_t15885 = ({
VN_OWN Val vn_t15887 = ({
VN_OWN Val vn_t15889 = rt_str_new("unknown key `", 13);
VN_OWN Val vn_t15890 = ({
VN_OWN Val vn_t15891 = rt_retain(v_4431);
rt_retain(rt_rec_get(vn_t15891, 163));
});
rt_str_concat(vn_t15889, vn_t15890);
});
VN_OWN Val vn_t15888 = rt_str_new("` in dependency `", 17);
rt_str_concat(vn_t15887, vn_t15888);
});
VN_OWN Val vn_t15886 = rt_retain(v_4432);
rt_str_concat(vn_t15885, vn_t15886);
});
VN_OWN Val vn_t15884 = rt_str_new("`", 1);
rt_str_concat(vn_t15883, vn_t15884);
});
vn_result = rt_tail_make(fn_734_manifestError, 3, (Val[]){vn_t15879, vn_t15880, vn_t15882});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15892 = ({
VN_OWN Val vn_t15894 = rt_retain(v_4431);
rt_retain(rt_rec_get(vn_t15894, 164));
});
int vn_t15893 = 0;
if (!vn_t15893) {
if (rt_is_adt(vn_t15892) && rt_adt_tag(vn_t15892) == 184) {
Val vn_t15905 = rt_adt_field(vn_t15892, 0);
VN_OWN Val v_4438 = rt_retain(vn_t15905);
vn_t15893 = 1;
{
{
VN_OWN Val vn_t15895 = rt_retain(v_4429);
VN_OWN Val vn_t15896 = rt_retain(v_4430);
VN_OWN Val vn_t15897 = rt_retain(v_4431);
VN_OWN Val vn_t15898 = rt_retain(v_4432);
VN_OWN Val vn_t15899 = rt_retain(v_4438);
VN_OWN Val vn_t15900 = rt_retain(v_4433);
VN_OWN Val vn_t15901 = rt_retain(v_4434);
VN_OWN Val vn_t15902 = rt_retain(v_4435);
VN_OWN Val vn_t15903 = rt_retain(v_4436);
VN_OWN Val vn_t15904 = rt_retain(v_4437);
vn_result = rt_tail_make(fn_747_registerDep, 10, (Val[]){vn_t15895, vn_t15896, vn_t15897, vn_t15898, vn_t15899, vn_t15900, vn_t15901, vn_t15902, vn_t15903, vn_t15904});
}
goto vn_loop_done;

}


}
}
if (!vn_t15893) {
vn_t15893 = 1;
{
{
VN_OWN Val vn_t15906 = rt_retain(v_4429);
VN_OWN Val vn_t15907 = ({
VN_OWN Val vn_t15908 = rt_retain(v_4431);
rt_retain(rt_rec_get(vn_t15908, 165));
});
VN_OWN Val vn_t15909 = ({
VN_OWN Val vn_t15910 = ({
VN_OWN Val vn_t15912 = rt_str_new("dependency `", 12);
VN_OWN Val vn_t15913 = rt_retain(v_4432);
rt_str_concat(vn_t15912, vn_t15913);
});
VN_OWN Val vn_t15911 = rt_str_new("`.path must be a string", 23);
rt_str_concat(vn_t15910, vn_t15911);
});
vn_result = rt_tail_make(fn_734_manifestError, 3, (Val[]){vn_t15906, vn_t15907, vn_t15909});
}
goto vn_loop_done;

}

}
if (!vn_t15893) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t15875) rt_match_fail();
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
Val fn_747_registerDep(Val *env, Val *args) {
  (void)env;
  Val vn_la[10];
  Val vn_result = 0;
  vn_la[9] = rt_retain(args[9]);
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
VN_OWN Val vn_t15914 = rt_retain(args[0]);
VN_OWN Val vn_t15915 = rt_retain(args[1]);
VN_OWN Val vn_t15916 = rt_retain(args[2]);
VN_OWN Val vn_t15917 = rt_retain(args[3]);
VN_OWN Val vn_t15918 = rt_retain(args[4]);
VN_OWN Val vn_t15919 = rt_retain(args[5]);
VN_OWN Val vn_t15920 = rt_retain(args[6]);
VN_OWN Val vn_t15921 = rt_retain(args[7]);
VN_OWN Val vn_t15922 = rt_retain(args[8]);
VN_OWN Val vn_t15923 = rt_retain(args[9]);
int vn_t15924 = 0;
if (!vn_t15924) {
VN_OWN Val v_4439 = rt_retain(vn_t15914);
VN_OWN Val v_4440 = rt_retain(vn_t15915);
VN_OWN Val v_4441 = rt_retain(vn_t15916);
VN_OWN Val v_4442 = rt_retain(vn_t15917);
VN_OWN Val v_4443 = rt_retain(vn_t15918);
VN_OWN Val v_4444 = rt_retain(vn_t15919);
VN_OWN Val v_4445 = rt_retain(vn_t15920);
VN_OWN Val v_4446 = rt_retain(vn_t15921);
VN_OWN Val v_4447 = rt_retain(vn_t15922);
VN_OWN Val v_4448 = rt_retain(vn_t15923);
vn_t15924 = 1;
{
{ VN_OWN Val v_4449 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15925 = rt_retain(v_4443);
VN_OWN Val vn_t15926 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t15925, vn_t15926)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15927 = rt_retain(v_4439);
VN_OWN Val vn_t15928 = ({
VN_OWN Val vn_t15929 = rt_retain(v_4441);
rt_retain(rt_rec_get(vn_t15929, 165));
});
VN_OWN Val vn_t15930 = ({
VN_OWN Val vn_t15931 = ({
VN_OWN Val vn_t15933 = rt_str_new("dependency `", 12);
VN_OWN Val vn_t15934 = rt_retain(v_4442);
rt_str_concat(vn_t15933, vn_t15934);
});
VN_OWN Val vn_t15932 = rt_str_new("` has empty path", 16);
rt_str_concat(vn_t15931, vn_t15932);
});
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t15927, vn_t15928, vn_t15930});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4450 = ({
VN_OWN Val vn_t15935 = rt_retain(v_4440);
VN_OWN Val vn_t15936 = rt_retain(v_4443);
rt_call_top(fn_147_pathJoin, 2, (Val[]){vn_t15935, vn_t15936});
});
{ VN_OWN Val v_4451 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15937 = rt_retain(v_4448);
VN_OWN Val vn_t15938 = rt_retain(v_4442);
rt_retain(vn_bool(rt_map_has(vn_t15937, vn_t15938)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4452 = ({
VN_OWN Val vn_t15939 = rt_retain(v_4448);
VN_OWN Val vn_t15940 = rt_retain(v_4442);
VN_OWN Val vn_t15941 = rt_str_new("", 0);
rt_map_get(vn_t15939, vn_t15940, vn_t15941);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15942 = rt_retain(v_4452);
VN_OWN Val vn_t15943 = rt_retain(v_4450);
rt_retain(vn_bool(rt_ne(vn_t15942, vn_t15943)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15944 = rt_retain(v_4439);
VN_OWN Val vn_t15945 = ({
VN_OWN Val vn_t15946 = rt_retain(v_4441);
rt_retain(rt_rec_get(vn_t15946, 165));
});
VN_OWN Val vn_t15947 = ({
VN_OWN Val vn_t15948 = ({
VN_OWN Val vn_t15950 = ({
VN_OWN Val vn_t15952 = ({
VN_OWN Val vn_t15954 = ({
VN_OWN Val vn_t15956 = rt_str_new("dependency `", 12);
VN_OWN Val vn_t15957 = rt_retain(v_4442);
rt_str_concat(vn_t15956, vn_t15957);
});
VN_OWN Val vn_t15955 = rt_str_new("` is declared with different paths: ", 36);
rt_str_concat(vn_t15954, vn_t15955);
});
VN_OWN Val vn_t15953 = rt_retain(v_4452);
rt_str_concat(vn_t15952, vn_t15953);
});
VN_OWN Val vn_t15951 = rt_str_new(" vs ", 4);
rt_str_concat(vn_t15950, vn_t15951);
});
VN_OWN Val vn_t15949 = rt_retain(v_4450);
rt_str_concat(vn_t15948, vn_t15949);
});
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t15944, vn_t15945, vn_t15947});
})) : (rt_int((int64_t)0LL));
});
})) : (({
VN_OWN Val vn_t15958 = rt_retain(v_4448);
VN_OWN Val vn_t15959 = rt_retain(v_4442);
VN_OWN Val vn_t15960 = rt_retain(v_4450);
(rt_map_set(vn_t15958, vn_t15959, vn_t15960), rt_retain(g_ctor_0));
}));
});
{ VN_OWN Val v_4453 = ({
VN_OWN Val vn_t15961 = rt_retain(v_4442);
VN_OWN Val vn_t15962 = rt_retain(v_4450);
VN_OWN Val vn_t15963 = ({
VN_OWN Val vn_t15964 = rt_retain(v_4441);
rt_retain(rt_rec_get(vn_t15964, 165));
});
rt_alloc_rec(3, (const uint32_t[]){172, 173, 174}, (const Val[]){vn_t15961, vn_t15962, vn_t15963});
});
{
VN_OWN Val vn_t15965 = rt_retain(v_4444);
int vn_t15966 = 0;
if (!vn_t15966) {
if (rt_is_adt(vn_t15965) && rt_adt_tag(vn_t15965) == 190) {
vn_t15966 = 1;
{
vn_result = ({
VN_OWN Val vn_t15967 = rt_retain(v_4445);
VN_OWN Val vn_t15968 = rt_retain(v_4453);
(rt_array_push(vn_t15967, vn_t15968), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}


}
}
if (!vn_t15966) {
if (rt_is_adt(vn_t15965) && rt_adt_tag(vn_t15965) == 191) {
vn_t15966 = 1;
{
vn_result = ({
VN_OWN Val vn_t15969 = rt_retain(v_4446);
VN_OWN Val vn_t15970 = rt_retain(v_4453);
(rt_array_push(vn_t15969, vn_t15970), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}


}
}
if (!vn_t15966) {
if (rt_is_adt(vn_t15965) && rt_adt_tag(vn_t15965) == 192) {
vn_t15966 = 1;
{
vn_result = ({
VN_OWN Val vn_t15971 = rt_retain(v_4447);
VN_OWN Val vn_t15972 = rt_retain(v_4453);
(rt_array_push(vn_t15971, vn_t15972), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}


}
}
if (!vn_t15966) rt_match_fail();
goto vn_loop_done;
}

}

}

}

}

}

}
if (!vn_t15924) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[9]);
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
Val fn_748_parseWorkspaceManifest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15973 = rt_retain(args[0]);
int vn_t15974 = 0;
if (!vn_t15974) {
VN_OWN Val v_4454 = rt_retain(vn_t15973);
vn_t15974 = 1;
{
{ VN_OWN Val v_4455 = ({
VN_OWN Val vn_t15975 = rt_retain(v_4454);
rt_call_top(fn_144_pathAbsNorm, 1, (Val[]){vn_t15975});
});
{ VN_OWN Val v_4456 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15976 = rt_retain(v_4455);
rt_retain(vn_bool(rt_file_exists(vn_t15976)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t15977 = ({
VN_OWN Val vn_t15978 = rt_str_new("workspace manifest not found: ", 30);
VN_OWN Val vn_t15979 = rt_retain(v_4455);
rt_str_concat(vn_t15978, vn_t15979);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15977});
}));
});
{ VN_OWN Val v_4457 = ({
VN_OWN Val vn_t15980 = rt_retain(v_4455);
VN_OWN Val vn_t15981 = ({
VN_OWN Val vn_t15982 = rt_retain(v_4455);
rt_read_file(vn_t15982);
});
rt_call_top(fn_692_parseToml, 2, (Val[]){vn_t15980, vn_t15981});
});
{ VN_OWN Val v_4458 = ({
VN_OWN Val vn_t15983 = rt_retain(g_ctor_0);
rt_array_new(vn_t15983);
});
{ VN_OWN Val v_4459 = ({
VN_OWN Val vn_t15984 = rt_retain(g_ctor_0);
rt_array_new(vn_t15984);
});
{ VN_OWN Val v_4460 = ({
VN_OWN Val vn_t15985 = rt_retain(v_4459);
VN_OWN Val vn_t15986 = rt_int((int64_t)0LL);
(rt_array_push(vn_t15985, vn_t15986), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4461 = ({
VN_OWN Val vn_t15987 = rt_retain(v_4455);
VN_OWN Val vn_t15988 = rt_retain(v_4457);
VN_OWN Val vn_t15989 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15990 = ({
VN_OWN Val vn_t15991 = rt_retain(v_4457);
rt_array_length(vn_t15991);
});
VN_OWN Val vn_t15992 = rt_retain(v_4458);
VN_OWN Val vn_t15993 = rt_retain(v_4459);
rt_call_top(fn_749_collectWorkspaceEntries, 6, (Val[]){vn_t15987, vn_t15988, vn_t15989, vn_t15990, vn_t15992, vn_t15993});
});
{ VN_OWN Val v_4462 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15994 = ({
VN_OWN Val vn_t15996 = rt_retain(v_4459);
VN_OWN Val vn_t15997 = rt_int((int64_t)0LL);
rt_array_get(vn_t15996, vn_t15997);
});
VN_OWN Val vn_t15995 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15994, vn_t15995)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15998 = ({
VN_OWN Val vn_t15999 = rt_retain(v_4455);
VN_OWN Val vn_t16000 = rt_str_new(": manifest: missing [workspace].members", 39);
rt_str_concat(vn_t15999, vn_t16000);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15998});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t16001 = rt_retain(v_4455);
VN_OWN Val vn_t16002 = ({
VN_OWN Val vn_t16003 = rt_retain(v_4455);
rt_call_top(fn_148_pathDirName, 1, (Val[]){vn_t16003});
});
VN_OWN Val vn_t16004 = rt_retain(v_4458);
rt_alloc_rec(3, (const uint32_t[]){175, 176, 177}, (const Val[]){vn_t16001, vn_t16002, vn_t16004});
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
if (!vn_t15974) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_749_collectWorkspaceEntries(Val *env, Val *args) {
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
VN_OWN Val vn_t16005 = rt_retain(args[0]);
VN_OWN Val vn_t16006 = rt_retain(args[1]);
VN_OWN Val vn_t16007 = rt_retain(args[2]);
VN_OWN Val vn_t16008 = rt_retain(args[3]);
VN_OWN Val vn_t16009 = rt_retain(args[4]);
VN_OWN Val vn_t16010 = rt_retain(args[5]);
int vn_t16011 = 0;
if (!vn_t16011) {
VN_OWN Val v_4463 = rt_retain(vn_t16005);
VN_OWN Val v_4464 = rt_retain(vn_t16006);
VN_OWN Val v_4465 = rt_retain(vn_t16007);
VN_OWN Val v_4466 = rt_retain(vn_t16008);
VN_OWN Val v_4467 = rt_retain(vn_t16009);
VN_OWN Val v_4468 = rt_retain(vn_t16010);
vn_t16011 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16012 = rt_retain(v_4465);
VN_OWN Val vn_t16013 = rt_retain(v_4466);
rt_retain(vn_bool(rt_ge(vn_t16012, vn_t16013)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4469 = ({
VN_OWN Val vn_t16014 = rt_retain(v_4464);
VN_OWN Val vn_t16015 = rt_retain(v_4465);
rt_array_get(vn_t16014, vn_t16015);
});
{ VN_OWN Val v_4470 = ({
VN_OWN Val vn_t16016 = rt_retain(v_4469);
rt_retain(rt_rec_get(vn_t16016, 162));
});
{ VN_OWN Val v_4471 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16017 = ({
VN_OWN Val vn_t16019 = rt_retain(v_4470);
rt_array_length(vn_t16019);
});
VN_OWN Val vn_t16018 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16017, vn_t16018)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16020 = ({
VN_OWN Val vn_t16022 = rt_retain(v_4470);
VN_OWN Val vn_t16023 = rt_int((int64_t)0LL);
rt_array_get(vn_t16022, vn_t16023);
});
VN_OWN Val vn_t16021 = rt_str_new("workspace", 9);
rt_retain(vn_bool(rt_eq(vn_t16020, vn_t16021)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16024 = ({
VN_OWN Val vn_t16026 = rt_retain(v_4469);
rt_retain(rt_rec_get(vn_t16026, 163));
});
VN_OWN Val vn_t16025 = rt_str_new("members", 7);
rt_retain(vn_bool(rt_ne(vn_t16024, vn_t16025)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16027 = rt_retain(v_4463);
VN_OWN Val vn_t16028 = ({
VN_OWN Val vn_t16029 = rt_retain(v_4469);
rt_retain(rt_rec_get(vn_t16029, 165));
});
VN_OWN Val vn_t16030 = ({
VN_OWN Val vn_t16031 = ({
VN_OWN Val vn_t16033 = rt_str_new("unknown key `", 13);
VN_OWN Val vn_t16034 = ({
VN_OWN Val vn_t16035 = rt_retain(v_4469);
rt_retain(rt_rec_get(vn_t16035, 163));
});
rt_str_concat(vn_t16033, vn_t16034);
});
VN_OWN Val vn_t16032 = rt_str_new("` in [workspace]", 16);
rt_str_concat(vn_t16031, vn_t16032);
});
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t16027, vn_t16028, vn_t16030});
})) : (({
VN_OWN Val vn_t16036 = ({
VN_OWN Val vn_t16037 = rt_retain(v_4469);
rt_retain(rt_rec_get(vn_t16037, 164));
});
Val vn_t16038 = 0;
int vn_t16039 = 0;
if (!vn_t16039) {
if (rt_is_adt(vn_t16036) && rt_adt_tag(vn_t16036) == 187) {
Val vn_t16058 = rt_adt_field(vn_t16036, 0);
VN_OWN Val v_4472 = rt_retain(vn_t16058);
vn_t16039 = 1;
vn_t16038 = ({
VN_OWN Val v_4473 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16040 = ({
VN_OWN Val vn_t16042 = rt_retain(v_4468);
VN_OWN Val vn_t16043 = rt_int((int64_t)0LL);
rt_array_get(vn_t16042, vn_t16043);
});
VN_OWN Val vn_t16041 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16040, vn_t16041)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16044 = rt_retain(v_4463);
VN_OWN Val vn_t16045 = ({
VN_OWN Val vn_t16046 = rt_retain(v_4469);
rt_retain(rt_rec_get(vn_t16046, 165));
});
VN_OWN Val vn_t16047 = rt_str_new("duplicate [workspace].members", 29);
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t16044, vn_t16045, vn_t16047});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_4474 = ({
VN_OWN Val vn_t16048 = rt_retain(v_4468);
VN_OWN Val vn_t16049 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16050 = rt_int((int64_t)1LL);
(rt_array_set(vn_t16048, vn_t16049, vn_t16050), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t16051 = rt_retain(v_4463);
VN_OWN Val vn_t16052 = rt_retain(v_4469);
VN_OWN Val vn_t16053 = rt_retain(v_4472);
VN_OWN Val vn_t16054 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16055 = ({
VN_OWN Val vn_t16056 = rt_retain(v_4472);
rt_array_length(vn_t16056);
});
VN_OWN Val vn_t16057 = rt_retain(v_4467);
rt_call_top(fn_750_parseMemberArray, 6, (Val[]){vn_t16051, vn_t16052, vn_t16053, vn_t16054, vn_t16055, vn_t16057});
});
});
});


}
}
if (!vn_t16039) {
vn_t16039 = 1;
vn_t16038 = ({
VN_OWN Val vn_t16059 = rt_retain(v_4463);
VN_OWN Val vn_t16060 = ({
VN_OWN Val vn_t16061 = rt_retain(v_4469);
rt_retain(rt_rec_get(vn_t16061, 165));
});
VN_OWN Val vn_t16062 = rt_str_new("[workspace].members must be an array of strings", 47);
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t16059, vn_t16060, vn_t16062});
});

}
if (!vn_t16039) rt_match_fail();
vn_t16038;
}));
})) : (({
VN_OWN Val vn_t16063 = rt_retain(v_4463);
VN_OWN Val vn_t16064 = ({
VN_OWN Val vn_t16065 = rt_retain(v_4469);
rt_retain(rt_rec_get(vn_t16065, 165));
});
VN_OWN Val vn_t16066 = ({
VN_OWN Val vn_t16067 = ({
VN_OWN Val vn_t16069 = rt_str_new("unknown section [", 17);
VN_OWN Val vn_t16070 = ({
VN_OWN Val vn_t16071 = rt_retain(v_4469);
rt_call_top(fn_728_tomlSectionText, 1, (Val[]){vn_t16071});
});
rt_str_concat(vn_t16069, vn_t16070);
});
VN_OWN Val vn_t16068 = rt_str_new("] in workspace manifest", 23);
rt_str_concat(vn_t16067, vn_t16068);
});
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t16063, vn_t16064, vn_t16066});
}));
});
Val vn_ta_0 = rt_retain(v_4463);
Val vn_ta_1 = rt_retain(v_4464);
Val vn_ta_2 = ({
VN_OWN Val vn_t16072 = rt_retain(v_4465);
VN_OWN Val vn_t16073 = rt_int((int64_t)1LL);
rt_add(vn_t16072, vn_t16073);
});
Val vn_ta_3 = rt_retain(v_4466);
Val vn_ta_4 = rt_retain(v_4467);
Val vn_ta_5 = rt_retain(v_4468);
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
if (!vn_t16011) rt_match_fail();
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
Val fn_750_parseMemberArray(Val *env, Val *args) {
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
VN_OWN Val vn_t16074 = rt_retain(args[0]);
VN_OWN Val vn_t16075 = rt_retain(args[1]);
VN_OWN Val vn_t16076 = rt_retain(args[2]);
VN_OWN Val vn_t16077 = rt_retain(args[3]);
VN_OWN Val vn_t16078 = rt_retain(args[4]);
VN_OWN Val vn_t16079 = rt_retain(args[5]);
int vn_t16080 = 0;
if (!vn_t16080) {
VN_OWN Val v_4475 = rt_retain(vn_t16074);
VN_OWN Val v_4476 = rt_retain(vn_t16075);
VN_OWN Val v_4477 = rt_retain(vn_t16076);
VN_OWN Val v_4478 = rt_retain(vn_t16077);
VN_OWN Val v_4479 = rt_retain(vn_t16078);
VN_OWN Val v_4480 = rt_retain(vn_t16079);
vn_t16080 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16081 = rt_retain(v_4478);
VN_OWN Val vn_t16082 = rt_retain(v_4479);
rt_retain(vn_bool(rt_ge(vn_t16081, vn_t16082)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4481 = ({
VN_OWN Val vn_t16083 = rt_retain(v_4477);
VN_OWN Val vn_t16084 = rt_retain(v_4478);
rt_array_get(vn_t16083, vn_t16084);
});
{ VN_OWN Val v_4482 = ({
VN_OWN Val vn_t16085 = rt_retain(v_4481);
Val vn_t16086 = 0;
int vn_t16087 = 0;
if (!vn_t16087) {
if (rt_is_adt(vn_t16085) && rt_adt_tag(vn_t16085) == 184) {
Val vn_t16108 = rt_adt_field(vn_t16085, 0);
VN_OWN Val v_4483 = rt_retain(vn_t16108);
vn_t16087 = 1;
vn_t16086 = ({
VN_OWN Val v_4484 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16088 = rt_retain(v_4483);
VN_OWN Val vn_t16089 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t16088, vn_t16089)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16090 = rt_retain(v_4475);
VN_OWN Val vn_t16091 = ({
VN_OWN Val vn_t16092 = rt_retain(v_4476);
rt_retain(rt_rec_get(vn_t16092, 165));
});
VN_OWN Val vn_t16093 = rt_str_new("workspace member path must not be empty", 39);
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t16090, vn_t16091, vn_t16093});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16094 = ({
VN_OWN Val vn_t16096 = rt_retain(v_4480);
VN_OWN Val vn_t16097 = rt_retain(v_4483);
rt_call_top(fn_116_arrayHasStr, 2, (Val[]){vn_t16096, vn_t16097});
});
VN_OWN Val vn_t16095 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16094, vn_t16095)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16098 = rt_retain(v_4475);
VN_OWN Val vn_t16099 = ({
VN_OWN Val vn_t16100 = rt_retain(v_4476);
rt_retain(rt_rec_get(vn_t16100, 165));
});
VN_OWN Val vn_t16101 = ({
VN_OWN Val vn_t16102 = ({
VN_OWN Val vn_t16104 = rt_str_new("duplicate workspace member `", 28);
VN_OWN Val vn_t16105 = rt_retain(v_4483);
rt_str_concat(vn_t16104, vn_t16105);
});
VN_OWN Val vn_t16103 = rt_str_new("`", 1);
rt_str_concat(vn_t16102, vn_t16103);
});
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t16098, vn_t16099, vn_t16101});
})) : (rt_int((int64_t)0LL));
}));
});
({
VN_OWN Val vn_t16106 = rt_retain(v_4480);
VN_OWN Val vn_t16107 = rt_retain(v_4483);
(rt_array_push(vn_t16106, vn_t16107), rt_retain(g_ctor_0));
});
});


}
}
if (!vn_t16087) {
vn_t16087 = 1;
vn_t16086 = ({
VN_OWN Val vn_t16109 = rt_retain(v_4475);
VN_OWN Val vn_t16110 = ({
VN_OWN Val vn_t16111 = rt_retain(v_4476);
rt_retain(rt_rec_get(vn_t16111, 165));
});
VN_OWN Val vn_t16112 = rt_str_new("workspace members must be strings", 33);
rt_call_top(fn_734_manifestError, 3, (Val[]){vn_t16109, vn_t16110, vn_t16112});
});

}
if (!vn_t16087) rt_match_fail();
vn_t16086;
});
Val vn_ta_0 = rt_retain(v_4475);
Val vn_ta_1 = rt_retain(v_4476);
Val vn_ta_2 = rt_retain(v_4477);
Val vn_ta_3 = ({
VN_OWN Val vn_t16113 = rt_retain(v_4478);
VN_OWN Val vn_t16114 = rt_int((int64_t)1LL);
rt_add(vn_t16113, vn_t16114);
});
Val vn_ta_4 = rt_retain(v_4479);
Val vn_ta_5 = rt_retain(v_4480);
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
if (!vn_t16080) rt_match_fail();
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
Val fn_751_validateWorkspace(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16115 = rt_retain(args[0]);
int vn_t16116 = 0;
if (!vn_t16116) {
VN_OWN Val v_4485 = rt_retain(vn_t16115);
vn_t16116 = 1;
{
{ VN_OWN Val v_4486 = ({
VN_OWN Val vn_t16117 = rt_retain(v_4485);
rt_call_top(fn_748_parseWorkspaceManifest, 1, (Val[]){vn_t16117});
});
{ VN_OWN Val v_4487 = ({
VN_OWN Val vn_t16118 = rt_retain(g_ctor_0);
rt_array_new(vn_t16118);
});
{ VN_OWN Val v_4488 = ({
VN_OWN Val vn_t16119 = rt_retain(g_ctor_0);
rt_map_new(vn_t16119);
});
{ VN_OWN Val v_4489 = ({
VN_OWN Val vn_t16120 = rt_retain(v_4486);
VN_OWN Val vn_t16121 = ({
VN_OWN Val vn_t16122 = rt_retain(v_4486);
rt_retain(rt_rec_get(vn_t16122, 177));
});
VN_OWN Val vn_t16123 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16124 = ({
VN_OWN Val vn_t16125 = ({
VN_OWN Val vn_t16126 = rt_retain(v_4486);
rt_retain(rt_rec_get(vn_t16126, 177));
});
rt_array_length(vn_t16125);
});
VN_OWN Val vn_t16127 = rt_retain(v_4487);
VN_OWN Val vn_t16128 = rt_retain(v_4488);
rt_call_top(fn_752_loadWorkspaceMembers, 6, (Val[]){vn_t16120, vn_t16121, vn_t16123, vn_t16124, vn_t16127, vn_t16128});
});
vn_result = rt_retain(v_4487);
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t16116) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_752_loadWorkspaceMembers(Val *env, Val *args) {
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
VN_OWN Val vn_t16129 = rt_retain(args[0]);
VN_OWN Val vn_t16130 = rt_retain(args[1]);
VN_OWN Val vn_t16131 = rt_retain(args[2]);
VN_OWN Val vn_t16132 = rt_retain(args[3]);
VN_OWN Val vn_t16133 = rt_retain(args[4]);
VN_OWN Val vn_t16134 = rt_retain(args[5]);
int vn_t16135 = 0;
if (!vn_t16135) {
VN_OWN Val v_4490 = rt_retain(vn_t16129);
VN_OWN Val v_4491 = rt_retain(vn_t16130);
VN_OWN Val v_4492 = rt_retain(vn_t16131);
VN_OWN Val v_4493 = rt_retain(vn_t16132);
VN_OWN Val v_4494 = rt_retain(vn_t16133);
VN_OWN Val v_4495 = rt_retain(vn_t16134);
vn_t16135 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16136 = rt_retain(v_4492);
VN_OWN Val vn_t16137 = rt_retain(v_4493);
rt_retain(vn_bool(rt_ge(vn_t16136, vn_t16137)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4496 = ({
VN_OWN Val vn_t16138 = rt_retain(v_4491);
VN_OWN Val vn_t16139 = rt_retain(v_4492);
rt_array_get(vn_t16138, vn_t16139);
});
{ VN_OWN Val v_4497 = ({
VN_OWN Val vn_t16140 = ({
VN_OWN Val vn_t16141 = rt_retain(v_4490);
rt_retain(rt_rec_get(vn_t16141, 176));
});
VN_OWN Val vn_t16142 = rt_retain(v_4496);
rt_call_top(fn_147_pathJoin, 2, (Val[]){vn_t16140, vn_t16142});
});
{ VN_OWN Val v_4498 = ({
VN_OWN Val vn_t16143 = rt_retain(v_4497);
VN_OWN Val vn_t16144 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t16143, vn_t16144);
});
{ VN_OWN Val v_4499 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16145 = rt_retain(v_4498);
rt_retain(vn_bool(rt_file_exists(vn_t16145)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t16146 = ({
VN_OWN Val vn_t16147 = ({
VN_OWN Val vn_t16149 = ({
VN_OWN Val vn_t16151 = ({
VN_OWN Val vn_t16153 = ({
VN_OWN Val vn_t16155 = ({
VN_OWN Val vn_t16157 = rt_retain(v_4490);
rt_retain(rt_rec_get(vn_t16157, 175));
});
VN_OWN Val vn_t16156 = rt_str_new(": workspace member not found: ", 30);
rt_str_concat(vn_t16155, vn_t16156);
});
VN_OWN Val vn_t16154 = rt_retain(v_4496);
rt_str_concat(vn_t16153, vn_t16154);
});
VN_OWN Val vn_t16152 = rt_str_new(" (", 2);
rt_str_concat(vn_t16151, vn_t16152);
});
VN_OWN Val vn_t16150 = rt_retain(v_4497);
rt_str_concat(vn_t16149, vn_t16150);
});
VN_OWN Val vn_t16148 = rt_str_new(")", 1);
rt_str_concat(vn_t16147, vn_t16148);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t16146});
}));
});
{ VN_OWN Val v_4500 = ({
VN_OWN Val vn_t16158 = rt_retain(v_4498);
rt_call_top(fn_741_parsePackageManifest, 1, (Val[]){vn_t16158});
});
{ VN_OWN Val v_4501 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16159 = rt_retain(v_4495);
VN_OWN Val vn_t16160 = ({
VN_OWN Val vn_t16161 = rt_retain(v_4500);
rt_retain(rt_rec_get(vn_t16161, 166));
});
rt_retain(vn_bool(rt_map_has(vn_t16159, vn_t16160)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16162 = ({
VN_OWN Val vn_t16163 = ({
VN_OWN Val vn_t16165 = ({
VN_OWN Val vn_t16167 = ({
VN_OWN Val vn_t16169 = rt_retain(v_4490);
rt_retain(rt_rec_get(vn_t16169, 175));
});
VN_OWN Val vn_t16168 = rt_str_new(": duplicate workspace package name `", 36);
rt_str_concat(vn_t16167, vn_t16168);
});
VN_OWN Val vn_t16166 = ({
VN_OWN Val vn_t16170 = rt_retain(v_4500);
rt_retain(rt_rec_get(vn_t16170, 166));
});
rt_str_concat(vn_t16165, vn_t16166);
});
VN_OWN Val vn_t16164 = rt_str_new("`", 1);
rt_str_concat(vn_t16163, vn_t16164);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t16162});
})) : (({
VN_OWN Val vn_t16171 = rt_retain(v_4495);
VN_OWN Val vn_t16172 = ({
VN_OWN Val vn_t16173 = rt_retain(v_4500);
rt_retain(rt_rec_get(vn_t16173, 166));
});
VN_OWN Val vn_t16174 = rt_retain(v_4497);
(rt_map_set(vn_t16171, vn_t16172, vn_t16174), rt_retain(g_ctor_0));
}));
});
{ VN_OWN Val v_4502 = ({
VN_OWN Val vn_t16175 = rt_retain(v_4494);
VN_OWN Val vn_t16176 = rt_retain(v_4497);
(rt_array_push(vn_t16175, vn_t16176), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4490);
Val vn_ta_1 = rt_retain(v_4491);
Val vn_ta_2 = ({
VN_OWN Val vn_t16177 = rt_retain(v_4492);
VN_OWN Val vn_t16178 = rt_int((int64_t)1LL);
rt_add(vn_t16177, vn_t16178);
});
Val vn_ta_3 = rt_retain(v_4493);
Val vn_ta_4 = rt_retain(v_4494);
Val vn_ta_5 = rt_retain(v_4495);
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
if (!vn_t16135) rt_match_fail();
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
Val fn_753_manifestIsWorkspace(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16179 = rt_retain(args[0]);
int vn_t16180 = 0;
if (!vn_t16180) {
VN_OWN Val v_4503 = rt_retain(vn_t16179);
vn_t16180 = 1;
{
{ VN_OWN Val v_4504 = ({
VN_OWN Val vn_t16181 = rt_retain(v_4503);
VN_OWN Val vn_t16182 = ({
VN_OWN Val vn_t16183 = rt_retain(v_4503);
rt_read_file(vn_t16183);
});
rt_call_top(fn_692_parseToml, 2, (Val[]){vn_t16181, vn_t16182});
});
{
VN_OWN Val vn_t16184 = rt_retain(v_4504);
VN_OWN Val vn_t16185 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16186 = ({
VN_OWN Val vn_t16187 = rt_retain(v_4504);
rt_array_length(vn_t16187);
});
vn_result = rt_tail_make(fn_754_manifestIsWorkspaceGo, 3, (Val[]){vn_t16184, vn_t16185, vn_t16186});
}
goto vn_loop_done;

}

}

}
if (!vn_t16180) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_754_manifestIsWorkspaceGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16188 = rt_retain(args[0]);
VN_OWN Val vn_t16189 = rt_retain(args[1]);
VN_OWN Val vn_t16190 = rt_retain(args[2]);
int vn_t16191 = 0;
if (!vn_t16191) {
VN_OWN Val v_4505 = rt_retain(vn_t16188);
VN_OWN Val v_4506 = rt_retain(vn_t16189);
VN_OWN Val v_4507 = rt_retain(vn_t16190);
vn_t16191 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16192 = rt_retain(v_4506);
VN_OWN Val vn_t16193 = rt_retain(v_4507);
rt_retain(vn_bool(rt_ge(vn_t16192, vn_t16193)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4508 = ({
VN_OWN Val vn_t16196 = ({
VN_OWN Val vn_t16194 = rt_retain(v_4505);
VN_OWN Val vn_t16195 = rt_retain(v_4506);
rt_array_get(vn_t16194, vn_t16195);
});
rt_retain(rt_rec_get(vn_t16196, 162));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16197 = ({
VN_OWN Val vn_t16199 = rt_retain(v_4508);
rt_array_length(vn_t16199);
});
VN_OWN Val vn_t16198 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16197, vn_t16198)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16200 = ({
VN_OWN Val vn_t16202 = rt_retain(v_4508);
VN_OWN Val vn_t16203 = rt_int((int64_t)0LL);
rt_array_get(vn_t16202, vn_t16203);
});
VN_OWN Val vn_t16201 = rt_str_new("workspace", 9);
rt_retain(vn_bool(rt_eq(vn_t16200, vn_t16201)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4505);
Val vn_ta_1 = ({
VN_OWN Val vn_t16204 = rt_retain(v_4506);
VN_OWN Val vn_t16205 = rt_int((int64_t)1LL);
rt_add(vn_t16204, vn_t16205);
});
Val vn_ta_2 = rt_retain(v_4507);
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
if (!vn_t16191) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_755_makeLex(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16206 = rt_retain(args[0]);
int vn_t16207 = 0;
if (!vn_t16207) {
if (rt_is_adt(vn_t16206) && rt_adt_tag(vn_t16206) == 0) {
vn_t16207 = 1;
{
{ VN_OWN Val v_4509 = ({
VN_OWN Val vn_t16208 = rt_retain(g_ctor_0);
rt_array_new(vn_t16208);
});
{ VN_OWN Val v_4510 = ({
VN_OWN Val vn_t16209 = rt_retain(v_4509);
VN_OWN Val vn_t16210 = rt_str_new("", 0);
(rt_array_push(vn_t16209, vn_t16210), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4511 = ({
VN_OWN Val vn_t16211 = rt_retain(v_4509);
VN_OWN Val vn_t16212 = rt_int((int64_t)0LL);
(rt_array_push(vn_t16211, vn_t16212), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4512 = ({
VN_OWN Val vn_t16213 = rt_retain(v_4509);
VN_OWN Val vn_t16214 = rt_int((int64_t)0LL);
(rt_array_push(vn_t16213, vn_t16214), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4513 = ({
VN_OWN Val vn_t16215 = rt_retain(v_4509);
VN_OWN Val vn_t16216 = rt_int((int64_t)1LL);
(rt_array_push(vn_t16215, vn_t16216), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4514 = ({
VN_OWN Val vn_t16217 = rt_retain(v_4509);
VN_OWN Val vn_t16218 = rt_int((int64_t)1LL);
(rt_array_push(vn_t16217, vn_t16218), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4515 = ({
VN_OWN Val vn_t16219 = rt_retain(v_4509);
VN_OWN Val vn_t16220 = ({
VN_OWN Val vn_t16221 = rt_retain(g_ctor_0);
rt_array_new(vn_t16221);
});
(rt_array_push(vn_t16219, vn_t16220), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4516 = ({
VN_OWN Val vn_t16222 = rt_retain(g_ctor_0);
rt_array_new(vn_t16222);
});
{ VN_OWN Val v_4517 = ({
VN_OWN Val vn_t16223 = rt_retain(v_4516);
VN_OWN Val vn_t16224 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16225 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t16223, vn_t16224, vn_t16225});
});
{ VN_OWN Val v_4518 = ({
VN_OWN Val vn_t16226 = rt_retain(v_4509);
VN_OWN Val vn_t16227 = rt_retain(v_4516);
(rt_array_push(vn_t16226, vn_t16227), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4519 = ({
VN_OWN Val vn_t16228 = rt_retain(v_4509);
VN_OWN Val vn_t16229 = rt_int((int64_t)1LL);
(rt_array_push(vn_t16228, vn_t16229), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4520 = ({
VN_OWN Val vn_t16230 = rt_retain(v_4509);
VN_OWN Val vn_t16231 = rt_int((int64_t)0LL);
(rt_array_push(vn_t16230, vn_t16231), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4521 = ({
VN_OWN Val vn_t16232 = rt_retain(v_4509);
VN_OWN Val vn_t16233 = rt_int((int64_t)1LL);
(rt_array_push(vn_t16232, vn_t16233), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4522 = ({
VN_OWN Val vn_t16234 = rt_retain(v_4509);
VN_OWN Val vn_t16235 = rt_int((int64_t)0LL);
(rt_array_push(vn_t16234, vn_t16235), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4523 = ({
VN_OWN Val vn_t16236 = rt_retain(v_4509);
VN_OWN Val vn_t16237 = rt_str_new("", 0);
(rt_array_push(vn_t16236, vn_t16237), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_4509);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t16207) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_756_lget(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16238 = rt_retain(args[0]);
int vn_t16239 = 0;
if (!vn_t16239) {
VN_OWN Val v_4524 = rt_retain(vn_t16238);
vn_t16239 = 1;
{
vn_result = ({
VN_OWN Val vn_t16240 = get_27_gLex();
VN_OWN Val vn_t16241 = rt_retain(v_4524);
rt_array_get(vn_t16240, vn_t16241);
});
goto vn_loop_done;

}

}
if (!vn_t16239) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_757_lset(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16242 = rt_retain(args[0]);
VN_OWN Val vn_t16243 = rt_retain(args[1]);
int vn_t16244 = 0;
if (!vn_t16244) {
VN_OWN Val v_4525 = rt_retain(vn_t16242);
VN_OWN Val v_4526 = rt_retain(vn_t16243);
vn_t16244 = 1;
{
vn_result = ({
VN_OWN Val vn_t16245 = get_27_gLex();
VN_OWN Val vn_t16246 = rt_retain(v_4525);
VN_OWN Val vn_t16247 = rt_retain(v_4526);
(rt_array_set(vn_t16245, vn_t16246, vn_t16247), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t16244) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_758_lpeek(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16248 = rt_retain(args[0]);
int vn_t16249 = 0;
if (!vn_t16249) {
VN_OWN Val v_4527 = rt_retain(vn_t16248);
vn_t16249 = 1;
{
{ VN_OWN Val v_4528 = ({
VN_OWN Val vn_t16250 = ({
VN_OWN Val vn_t16252 = rt_int((int64_t)1LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16252});
});
VN_OWN Val vn_t16251 = rt_retain(v_4527);
rt_add(vn_t16250, vn_t16251);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16253 = rt_retain(v_4528);
VN_OWN Val vn_t16254 = ({
VN_OWN Val vn_t16255 = rt_int((int64_t)2LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16255});
});
rt_retain(vn_bool(rt_ge(vn_t16253, vn_t16254)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16256 = rt_int((int64_t)1LL);
rt_neg(vn_t16256);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t16257 = ({
VN_OWN Val vn_t16258 = rt_int((int64_t)0LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16258});
});
VN_OWN Val vn_t16259 = rt_retain(v_4528);
rt_str_at(vn_t16257, vn_t16259);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t16249) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_759_ladvanceOne(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16260 = rt_retain(args[0]);
int vn_t16261 = 0;
if (!vn_t16261) {
if (rt_is_adt(vn_t16260) && rt_adt_tag(vn_t16260) == 0) {
vn_t16261 = 1;
{
{ VN_OWN Val v_4529 = ({
VN_OWN Val vn_t16262 = rt_int((int64_t)1LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16262});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16263 = rt_retain(v_4529);
VN_OWN Val vn_t16264 = ({
VN_OWN Val vn_t16265 = rt_int((int64_t)2LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16265});
});
rt_retain(vn_bool(rt_lt(vn_t16263, vn_t16264)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4530 = ({
VN_OWN Val vn_t16266 = ({
VN_OWN Val vn_t16267 = rt_int((int64_t)0LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16267});
});
VN_OWN Val vn_t16268 = rt_retain(v_4529);
rt_str_at(vn_t16266, vn_t16268);
});
{ VN_OWN Val v_4531 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16269 = rt_retain(v_4530);
VN_OWN Val vn_t16270 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t16269, vn_t16270)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4532 = ({
VN_OWN Val vn_t16271 = rt_int((int64_t)3LL);
VN_OWN Val vn_t16272 = ({
VN_OWN Val vn_t16273 = ({
VN_OWN Val vn_t16275 = rt_int((int64_t)3LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16275});
});
VN_OWN Val vn_t16274 = rt_int((int64_t)1LL);
rt_add(vn_t16273, vn_t16274);
});
rt_call_top(fn_757_lset, 2, (Val[]){vn_t16271, vn_t16272});
});
({
VN_OWN Val vn_t16276 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16277 = rt_int((int64_t)1LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t16276, vn_t16277});
});
})) : (({
VN_OWN Val vn_t16278 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16279 = ({
VN_OWN Val vn_t16280 = ({
VN_OWN Val vn_t16282 = rt_int((int64_t)4LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16282});
});
VN_OWN Val vn_t16281 = rt_int((int64_t)1LL);
rt_add(vn_t16280, vn_t16281);
});
rt_call_top(fn_757_lset, 2, (Val[]){vn_t16278, vn_t16279});
}));
});
{
VN_OWN Val vn_t16283 = rt_int((int64_t)1LL);
VN_OWN Val vn_t16284 = ({
VN_OWN Val vn_t16285 = rt_retain(v_4529);
VN_OWN Val vn_t16286 = rt_int((int64_t)1LL);
rt_add(vn_t16285, vn_t16286);
});
vn_result = rt_tail_make(fn_757_lset, 2, (Val[]){vn_t16283, vn_t16284});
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
if (!vn_t16261) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_760_ladvanceN(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16287 = rt_retain(args[0]);
int vn_t16288 = 0;
if (!vn_t16288) {
VN_OWN Val v_4533 = rt_retain(vn_t16287);
vn_t16288 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16289 = rt_retain(v_4533);
VN_OWN Val vn_t16290 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t16289, vn_t16290)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4534 = ({
VN_OWN Val vn_t16291 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16291});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t16292 = rt_retain(v_4533);
VN_OWN Val vn_t16293 = rt_int((int64_t)1LL);
rt_sub(vn_t16292, vn_t16293);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t16288) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_761_mkToken(Val *env, Val *args) {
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
VN_OWN Val vn_t16294 = rt_retain(args[0]);
VN_OWN Val vn_t16295 = rt_retain(args[1]);
VN_OWN Val vn_t16296 = rt_retain(args[2]);
VN_OWN Val vn_t16297 = rt_retain(args[3]);
int vn_t16298 = 0;
if (!vn_t16298) {
VN_OWN Val v_4535 = rt_retain(vn_t16294);
VN_OWN Val v_4536 = rt_retain(vn_t16295);
VN_OWN Val v_4537 = rt_retain(vn_t16296);
VN_OWN Val v_4538 = rt_retain(vn_t16297);
vn_t16298 = 1;
{
vn_result = ({
VN_OWN Val vn_t16299 = rt_retain(v_4535);
VN_OWN Val vn_t16300 = rt_retain(v_4536);
VN_OWN Val vn_t16301 = rt_retain(v_4537);
VN_OWN Val vn_t16302 = rt_retain(v_4538);
rt_alloc_rec(4, (const uint32_t[]){178, 7, 179, 180}, (const Val[]){vn_t16299, vn_t16300, vn_t16301, vn_t16302});
});
goto vn_loop_done;

}

}
if (!vn_t16298) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_762_lpushTok(Val *env, Val *args) {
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
VN_OWN Val vn_t16303 = rt_retain(args[0]);
VN_OWN Val vn_t16304 = rt_retain(args[1]);
VN_OWN Val vn_t16305 = rt_retain(args[2]);
VN_OWN Val vn_t16306 = rt_retain(args[3]);
int vn_t16307 = 0;
if (!vn_t16307) {
VN_OWN Val v_4539 = rt_retain(vn_t16303);
VN_OWN Val v_4540 = rt_retain(vn_t16304);
VN_OWN Val v_4541 = rt_retain(vn_t16305);
VN_OWN Val v_4542 = rt_retain(vn_t16306);
vn_t16307 = 1;
{
{ VN_OWN Val v_4543 = ({
VN_OWN Val vn_t16308 = rt_int((int64_t)5LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16308});
});
vn_result = ({
VN_OWN Val vn_t16309 = rt_retain(v_4543);
VN_OWN Val vn_t16310 = ({
VN_OWN Val vn_t16311 = rt_retain(v_4539);
VN_OWN Val vn_t16312 = rt_retain(v_4540);
VN_OWN Val vn_t16313 = rt_retain(v_4541);
VN_OWN Val vn_t16314 = rt_retain(v_4542);
rt_call_top(fn_761_mkToken, 4, (Val[]){vn_t16311, vn_t16312, vn_t16313, vn_t16314});
});
(rt_array_push(vn_t16309, vn_t16310), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
if (!vn_t16307) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_763_isContentTokenKind(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16315 = rt_retain(args[0]);
int vn_t16316 = 0;
if (!vn_t16316) {
VN_OWN Val v_4544 = rt_retain(vn_t16315);
vn_t16316 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16317 = rt_retain(v_4544);
VN_OWN Val vn_t16318 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16317, vn_t16318)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16319 = rt_retain(v_4544);
VN_OWN Val vn_t16320 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t16319, vn_t16320)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16321 = rt_retain(v_4544);
VN_OWN Val vn_t16322 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t16321, vn_t16322)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16323 = rt_retain(v_4544);
VN_OWN Val vn_t16324 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t16323, vn_t16324)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16325 = rt_retain(v_4544);
VN_OWN Val vn_t16326 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t16325, vn_t16326)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16327 = rt_retain(v_4544);
VN_OWN Val vn_t16328 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16327, vn_t16328)));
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
if (!vn_t16316) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_764_lemit(Val *env, Val *args) {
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
VN_OWN Val vn_t16329 = rt_retain(args[0]);
VN_OWN Val vn_t16330 = rt_retain(args[1]);
VN_OWN Val vn_t16331 = rt_retain(args[2]);
VN_OWN Val vn_t16332 = rt_retain(args[3]);
int vn_t16333 = 0;
if (!vn_t16333) {
VN_OWN Val v_4545 = rt_retain(vn_t16329);
VN_OWN Val v_4546 = rt_retain(vn_t16330);
VN_OWN Val v_4547 = rt_retain(vn_t16331);
VN_OWN Val v_4548 = rt_retain(vn_t16332);
vn_t16333 = 1;
{
{ VN_OWN Val v_4549 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16334 = ({
VN_OWN Val vn_t16336 = rt_retain(v_4545);
rt_call_top(fn_763_isContentTokenKind, 1, (Val[]){vn_t16336});
});
VN_OWN Val vn_t16335 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16334, vn_t16335)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16337 = rt_int((int64_t)10LL);
VN_OWN Val vn_t16338 = rt_int((int64_t)1LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t16337, vn_t16338});
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t16339 = rt_retain(v_4545);
VN_OWN Val vn_t16340 = rt_retain(v_4546);
VN_OWN Val vn_t16341 = rt_retain(v_4547);
VN_OWN Val vn_t16342 = rt_retain(v_4548);
vn_result = rt_tail_make(fn_762_lpushTok, 4, (Val[]){vn_t16339, vn_t16340, vn_t16341, vn_t16342});
}
goto vn_loop_done;

}

}

}
if (!vn_t16333) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_765_lindentTopLevel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16343 = rt_retain(args[0]);
int vn_t16344 = 0;
if (!vn_t16344) {
if (rt_is_adt(vn_t16343) && rt_adt_tag(vn_t16343) == 0) {
vn_t16344 = 1;
{
vn_result = ({
VN_OWN Val vn_t16345 = ({
VN_OWN Val vn_t16346 = rt_int((int64_t)6LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16346});
});
VN_OWN Val vn_t16347 = ({
VN_OWN Val vn_t16348 = ({
VN_OWN Val vn_t16350 = rt_int((int64_t)7LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16350});
});
VN_OWN Val vn_t16349 = rt_int((int64_t)1LL);
rt_sub(vn_t16348, vn_t16349);
});
rt_array_get(vn_t16345, vn_t16347);
});
goto vn_loop_done;

}


}
}
if (!vn_t16344) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_766_lindentPush(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16351 = rt_retain(args[0]);
int vn_t16352 = 0;
if (!vn_t16352) {
VN_OWN Val v_4550 = rt_retain(vn_t16351);
vn_t16352 = 1;
{
{ VN_OWN Val v_4551 = ({
VN_OWN Val vn_t16353 = ({
VN_OWN Val vn_t16354 = rt_int((int64_t)6LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16354});
});
VN_OWN Val vn_t16355 = ({
VN_OWN Val vn_t16356 = rt_int((int64_t)7LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16356});
});
VN_OWN Val vn_t16357 = rt_retain(v_4550);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t16353, vn_t16355, vn_t16357});
});
{
VN_OWN Val vn_t16358 = rt_int((int64_t)7LL);
VN_OWN Val vn_t16359 = ({
VN_OWN Val vn_t16360 = ({
VN_OWN Val vn_t16362 = rt_int((int64_t)7LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16362});
});
VN_OWN Val vn_t16361 = rt_int((int64_t)1LL);
rt_add(vn_t16360, vn_t16361);
});
vn_result = rt_tail_make(fn_757_lset, 2, (Val[]){vn_t16358, vn_t16359});
}
goto vn_loop_done;

}

}

}
if (!vn_t16352) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_767_lindentPop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16363 = rt_retain(args[0]);
int vn_t16364 = 0;
if (!vn_t16364) {
if (rt_is_adt(vn_t16363) && rt_adt_tag(vn_t16363) == 0) {
vn_t16364 = 1;
{
{
VN_OWN Val vn_t16365 = rt_int((int64_t)7LL);
VN_OWN Val vn_t16366 = ({
VN_OWN Val vn_t16367 = ({
VN_OWN Val vn_t16369 = rt_int((int64_t)7LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16369});
});
VN_OWN Val vn_t16368 = rt_int((int64_t)1LL);
rt_sub(vn_t16367, vn_t16368);
});
vn_result = rt_tail_make(fn_757_lset, 2, (Val[]){vn_t16365, vn_t16366});
}
goto vn_loop_done;

}


}
}
if (!vn_t16364) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_768_lpopIndents(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16370 = rt_retain(args[0]);
int vn_t16371 = 0;
if (!vn_t16371) {
VN_OWN Val v_4552 = rt_retain(vn_t16370);
vn_t16371 = 1;
{
{ VN_OWN Val v_4553 = ({
VN_OWN Val vn_t16372 = rt_int((int64_t)7LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16372});
});
{ VN_OWN Val v_4554 = ({
VN_OWN Val vn_t16373 = rt_retain(g_ctor_0);
rt_call_top(fn_765_lindentTopLevel, 1, (Val[]){vn_t16373});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16374 = rt_retain(v_4553);
VN_OWN Val vn_t16375 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t16374, vn_t16375)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16376 = rt_retain(v_4552);
VN_OWN Val vn_t16377 = rt_retain(v_4554);
rt_retain(vn_bool(rt_lt(vn_t16376, vn_t16377)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4555 = ({
VN_OWN Val vn_t16378 = rt_retain(g_ctor_0);
rt_call_top(fn_767_lindentPop, 1, (Val[]){vn_t16378});
});
{ VN_OWN Val v_4556 = ({
VN_OWN Val vn_t16379 = rt_retain(g_ctor_24);
VN_OWN Val vn_t16380 = rt_retain(g_ctor_30);
VN_OWN Val vn_t16381 = ({
VN_OWN Val vn_t16382 = rt_int((int64_t)3LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16382});
});
VN_OWN Val vn_t16383 = ({
VN_OWN Val vn_t16384 = rt_retain(v_4552);
VN_OWN Val vn_t16385 = rt_int((int64_t)1LL);
rt_add(vn_t16384, vn_t16385);
});
rt_call_top(fn_762_lpushTok, 4, (Val[]){vn_t16379, vn_t16380, vn_t16381, vn_t16383});
});
Val vn_ta_0 = rt_retain(v_4552);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16386 = rt_retain(v_4552);
VN_OWN Val vn_t16387 = rt_retain(v_4554);
rt_retain(vn_bool(rt_ne(vn_t16386, vn_t16387)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16388 = rt_str_new("inconsistent indentation", 24);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t16388});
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
if (!vn_t16371) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_769_lapplyIndent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16389 = rt_retain(args[0]);
int vn_t16390 = 0;
if (!vn_t16390) {
VN_OWN Val v_4557 = rt_retain(vn_t16389);
vn_t16390 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16391 = ({
VN_OWN Val vn_t16393 = rt_int((int64_t)8LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16393});
});
VN_OWN Val vn_t16392 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t16391, vn_t16392)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4558 = ({
VN_OWN Val vn_t16394 = rt_retain(g_ctor_0);
rt_call_top(fn_765_lindentTopLevel, 1, (Val[]){vn_t16394});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16395 = rt_retain(v_4557);
VN_OWN Val vn_t16396 = rt_retain(v_4558);
rt_retain(vn_bool(rt_gt(vn_t16395, vn_t16396)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4559 = ({
VN_OWN Val vn_t16397 = rt_retain(v_4557);
rt_call_top(fn_766_lindentPush, 1, (Val[]){vn_t16397});
});
{
VN_OWN Val vn_t16398 = rt_retain(g_ctor_23);
VN_OWN Val vn_t16399 = rt_retain(g_ctor_30);
VN_OWN Val vn_t16400 = ({
VN_OWN Val vn_t16401 = rt_int((int64_t)3LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16401});
});
VN_OWN Val vn_t16402 = ({
VN_OWN Val vn_t16403 = rt_retain(v_4557);
VN_OWN Val vn_t16404 = rt_int((int64_t)1LL);
rt_add(vn_t16403, vn_t16404);
});
vn_result = rt_tail_make(fn_762_lpushTok, 4, (Val[]){vn_t16398, vn_t16399, vn_t16400, vn_t16402});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16405 = rt_retain(v_4557);
VN_OWN Val vn_t16406 = rt_retain(v_4558);
rt_retain(vn_bool(rt_lt(vn_t16405, vn_t16406)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16407 = rt_retain(v_4557);
vn_result = rt_tail_make(fn_768_lpopIndents, 1, (Val[]){vn_t16407});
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
if (!vn_t16390) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_770_lcountIndent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16408 = rt_retain(args[0]);
int vn_t16409 = 0;
if (!vn_t16409) {
VN_OWN Val v_4560 = rt_retain(vn_t16408);
vn_t16409 = 1;
{
{ VN_OWN Val v_4561 = ({
VN_OWN Val vn_t16410 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16410});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16411 = rt_retain(v_4561);
VN_OWN Val vn_t16412 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t16411, vn_t16412)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4562 = ({
VN_OWN Val vn_t16413 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16413});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t16414 = rt_retain(v_4560);
VN_OWN Val vn_t16415 = rt_int((int64_t)1LL);
rt_add(vn_t16414, vn_t16415);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16416 = rt_retain(v_4561);
VN_OWN Val vn_t16417 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t16416, vn_t16417)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16418 = rt_str_new("tabs are not allowed for indentation", 36);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t16418});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4560);
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t16409) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_771_lskipComment(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16419 = rt_retain(args[0]);
int vn_t16420 = 0;
if (!vn_t16420) {
if (rt_is_adt(vn_t16419) && rt_adt_tag(vn_t16419) == 0) {
vn_t16420 = 1;
{
{ VN_OWN Val v_4563 = ({
VN_OWN Val vn_t16421 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16421});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16422 = rt_retain(v_4563);
VN_OWN Val vn_t16423 = ({
VN_OWN Val vn_t16424 = rt_int((int64_t)1LL);
rt_neg(vn_t16424);
});
rt_retain(vn_bool(rt_eq(vn_t16422, vn_t16423)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16425 = rt_retain(v_4563);
VN_OWN Val vn_t16426 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t16425, vn_t16426)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4564 = ({
VN_OWN Val vn_t16427 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16427});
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
if (!vn_t16420) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_772_lskipBlockComment(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16428 = rt_retain(args[0]);
int vn_t16429 = 0;
if (!vn_t16429) {
VN_OWN Val v_4565 = rt_retain(vn_t16428);
vn_t16429 = 1;
{
{
VN_OWN Val vn_t16430 = ({
VN_OWN Val vn_t16431 = rt_retain(v_4565);
VN_OWN Val vn_t16432 = rt_int((int64_t)1LL);
rt_sub(vn_t16431, vn_t16432);
});
VN_OWN Val vn_t16433 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_773_lskipBlockCommentGo, 2, (Val[]){vn_t16430, vn_t16433});
}
goto vn_loop_done;

}

}
if (!vn_t16429) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_773_lskipBlockCommentGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16434 = rt_retain(args[0]);
VN_OWN Val vn_t16435 = rt_retain(args[1]);
int vn_t16436 = 0;
if (!vn_t16436) {
VN_OWN Val v_4566 = rt_retain(vn_t16434);
VN_OWN Val v_4567 = rt_retain(vn_t16435);
vn_t16436 = 1;
{
{ VN_OWN Val v_4568 = ({
VN_OWN Val vn_t16437 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16437});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16438 = rt_retain(v_4568);
VN_OWN Val vn_t16439 = ({
VN_OWN Val vn_t16440 = rt_int((int64_t)1LL);
rt_neg(vn_t16440);
});
rt_retain(vn_bool(rt_eq(vn_t16438, vn_t16439)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16441 = rt_str_new("unterminated block comment", 26);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t16441});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16442 = rt_retain(v_4568);
VN_OWN Val vn_t16443 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t16442, vn_t16443)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16444 = ({
VN_OWN Val vn_t16446 = rt_int((int64_t)1LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16446});
});
VN_OWN Val vn_t16445 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t16444, vn_t16445)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4569 = ({
VN_OWN Val vn_t16447 = rt_int((int64_t)2LL);
rt_call_top(fn_760_ladvanceN, 1, (Val[]){vn_t16447});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t16448 = rt_retain(v_4566);
VN_OWN Val vn_t16449 = rt_int((int64_t)1LL);
rt_add(vn_t16448, vn_t16449);
});
Val vn_ta_1 = rt_retain(v_4567);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16450 = rt_retain(v_4568);
VN_OWN Val vn_t16451 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t16450, vn_t16451)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16452 = ({
VN_OWN Val vn_t16454 = rt_int((int64_t)1LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16454});
});
VN_OWN Val vn_t16453 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t16452, vn_t16453)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4570 = ({
VN_OWN Val vn_t16455 = rt_int((int64_t)2LL);
rt_call_top(fn_760_ladvanceN, 1, (Val[]){vn_t16455});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16456 = rt_retain(v_4566);
VN_OWN Val vn_t16457 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16456, vn_t16457)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4567);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t16458 = rt_retain(v_4566);
VN_OWN Val vn_t16459 = rt_int((int64_t)1LL);
rt_sub(vn_t16458, vn_t16459);
});
Val vn_ta_1 = rt_retain(v_4567);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}
}

}

} else {
{ VN_OWN Val v_4571 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16460 = rt_retain(v_4568);
VN_OWN Val vn_t16461 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t16460, vn_t16461)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_retain(v_4567));
});
{ VN_OWN Val v_4572 = ({
VN_OWN Val vn_t16462 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16462});
});
Val vn_ta_0 = rt_retain(v_4566);
Val vn_ta_1 = rt_retain(v_4571);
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
if (!vn_t16436) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_774_lhandleLineStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16463 = rt_retain(args[0]);
int vn_t16464 = 0;
if (!vn_t16464) {
if (rt_is_adt(vn_t16463) && rt_adt_tag(vn_t16463) == 0) {
vn_t16464 = 1;
{
{ VN_OWN Val v_4573 = ({
VN_OWN Val vn_t16465 = rt_int((int64_t)0LL);
rt_call_top(fn_770_lcountIndent, 1, (Val[]){vn_t16465});
});
{ VN_OWN Val v_4574 = ({
VN_OWN Val vn_t16466 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16466});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16467 = rt_retain(v_4574);
VN_OWN Val vn_t16468 = ({
VN_OWN Val vn_t16469 = rt_int((int64_t)1LL);
rt_neg(vn_t16469);
});
rt_retain(vn_bool(rt_eq(vn_t16467, vn_t16468)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4575 = ({
VN_OWN Val vn_t16470 = rt_int((int64_t)9LL);
VN_OWN Val vn_t16471 = rt_int((int64_t)0LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t16470, vn_t16471});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16472 = rt_retain(v_4574);
VN_OWN Val vn_t16473 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t16472, vn_t16473)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4576 = ({
VN_OWN Val vn_t16474 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16474});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16475 = rt_retain(v_4574);
VN_OWN Val vn_t16476 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t16475, vn_t16476)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16477 = ({
VN_OWN Val vn_t16479 = rt_int((int64_t)1LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16479});
});
VN_OWN Val vn_t16478 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t16477, vn_t16478)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4577 = ({
VN_OWN Val vn_t16480 = rt_retain(g_ctor_0);
rt_call_top(fn_771_lskipComment, 1, (Val[]){vn_t16480});
});
{ VN_OWN Val v_4578 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16481 = ({
VN_OWN Val vn_t16483 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16483});
});
VN_OWN Val vn_t16482 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t16481, vn_t16482)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16484 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16484});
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
VN_OWN Val vn_t16485 = rt_retain(v_4574);
VN_OWN Val vn_t16486 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t16485, vn_t16486)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16487 = ({
VN_OWN Val vn_t16489 = rt_int((int64_t)1LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16489});
});
VN_OWN Val vn_t16488 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t16487, vn_t16488)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4579 = ({
VN_OWN Val vn_t16490 = rt_int((int64_t)1LL);
rt_call_top(fn_772_lskipBlockComment, 1, (Val[]){vn_t16490});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16491 = rt_retain(v_4579);
VN_OWN Val vn_t16492 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16491, vn_t16492)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val v_4580 = ({
VN_OWN Val vn_t16493 = rt_retain(v_4573);
rt_call_top(fn_769_lapplyIndent, 1, (Val[]){vn_t16493});
});
{ VN_OWN Val v_4581 = ({
VN_OWN Val vn_t16494 = rt_int((int64_t)9LL);
VN_OWN Val vn_t16495 = rt_int((int64_t)0LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t16494, vn_t16495});
});
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

}

}

}
}

}

} else {
{ VN_OWN Val v_4582 = ({
VN_OWN Val vn_t16496 = rt_retain(v_4573);
rt_call_top(fn_769_lapplyIndent, 1, (Val[]){vn_t16496});
});
{ VN_OWN Val v_4583 = ({
VN_OWN Val vn_t16497 = rt_int((int64_t)9LL);
VN_OWN Val vn_t16498 = rt_int((int64_t)0LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t16497, vn_t16498});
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
if (!vn_t16464) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_775_lscanIdent(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16499 = rt_retain(args[0]);
VN_OWN Val vn_t16500 = rt_retain(args[1]);
int vn_t16501 = 0;
if (!vn_t16501) {
VN_OWN Val v_4584 = rt_retain(vn_t16499);
VN_OWN Val v_4585 = rt_retain(vn_t16500);
vn_t16501 = 1;
{
{ VN_OWN Val v_4586 = ({
VN_OWN Val vn_t16502 = rt_int((int64_t)1LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16502});
});
{ VN_OWN Val v_4587 = ({
VN_OWN Val vn_t16503 = rt_retain(g_ctor_0);
rt_call_top(fn_776_lscanIdentLoop, 1, (Val[]){vn_t16503});
});
{ VN_OWN Val v_4588 = ({
VN_OWN Val vn_t16504 = rt_retain(v_4586);
VN_OWN Val vn_t16505 = ({
VN_OWN Val vn_t16506 = ({
VN_OWN Val vn_t16508 = rt_int((int64_t)1LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16508});
});
VN_OWN Val vn_t16507 = rt_retain(v_4586);
rt_sub(vn_t16506, vn_t16507);
});
VN_OWN Val vn_t16509 = ({
VN_OWN Val vn_t16510 = rt_int((int64_t)0LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16510});
});
rt_str_substring(vn_t16504, vn_t16505, vn_t16509);
});
{
VN_OWN Val vn_t16511 = rt_retain(g_ctor_18);
VN_OWN Val vn_t16512 = ({
VN_OWN Val vn_t16513 = rt_retain(v_4588);
rt_alloc_adt(31, 1, (Val[]){vn_t16513});
});
VN_OWN Val vn_t16514 = rt_retain(v_4584);
VN_OWN Val vn_t16515 = rt_retain(v_4585);
vn_result = rt_tail_make(fn_764_lemit, 4, (Val[]){vn_t16511, vn_t16512, vn_t16514, vn_t16515});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t16501) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_776_lscanIdentLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16516 = rt_retain(args[0]);
int vn_t16517 = 0;
if (!vn_t16517) {
if (rt_is_adt(vn_t16516) && rt_adt_tag(vn_t16516) == 0) {
vn_t16517 = 1;
{
{ VN_OWN Val v_4589 = ({
VN_OWN Val vn_t16518 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16518});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16519 = rt_retain(v_4589);
rt_call_top(fn_778_isIdentChar, 1, (Val[]){vn_t16519});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4590 = ({
VN_OWN Val vn_t16520 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16520});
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
if (!vn_t16517) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_777_isIdentStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16521 = rt_retain(args[0]);
int vn_t16522 = 0;
if (!vn_t16522) {
VN_OWN Val v_4591 = rt_retain(vn_t16521);
vn_t16522 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16523 = rt_retain(v_4591);
VN_OWN Val vn_t16524 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t16523, vn_t16524)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16525 = rt_retain(v_4591);
VN_OWN Val vn_t16526 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t16525, vn_t16526)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16527 = rt_retain(v_4591);
VN_OWN Val vn_t16528 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_ge(vn_t16527, vn_t16528)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16529 = rt_retain(v_4591);
VN_OWN Val vn_t16530 = rt_int((int64_t)122LL);
rt_retain(vn_bool(rt_le(vn_t16529, vn_t16530)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16531 = rt_retain(v_4591);
VN_OWN Val vn_t16532 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t16531, vn_t16532)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t16522) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_778_isIdentChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16533 = rt_retain(args[0]);
int vn_t16534 = 0;
if (!vn_t16534) {
VN_OWN Val v_4592 = rt_retain(vn_t16533);
vn_t16534 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16535 = rt_retain(v_4592);
rt_call_top(fn_777_isIdentStart, 1, (Val[]){vn_t16535});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16536 = rt_retain(v_4592);
VN_OWN Val vn_t16537 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t16536, vn_t16537)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16538 = rt_retain(v_4592);
VN_OWN Val vn_t16539 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t16538, vn_t16539)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16540 = rt_retain(v_4592);
VN_OWN Val vn_t16541 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t16540, vn_t16541)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t16534) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_779_stripUnderscores(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16542 = rt_retain(args[0]);
int vn_t16543 = 0;
if (!vn_t16543) {
VN_OWN Val v_4593 = rt_retain(vn_t16542);
vn_t16543 = 1;
{
{ VN_OWN Val v_4594 = ({
VN_OWN Val vn_t16544 = rt_retain(g_ctor_0);
rt_array_new(vn_t16544);
});
{ VN_OWN Val v_4595 = ({
VN_OWN Val vn_t16545 = rt_retain(v_4593);
VN_OWN Val vn_t16546 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16547 = ({
VN_OWN Val vn_t16548 = rt_retain(v_4593);
rt_str_length(vn_t16548);
});
VN_OWN Val vn_t16549 = rt_retain(v_4594);
rt_call_top(fn_780_stripUnderscoresGo, 4, (Val[]){vn_t16545, vn_t16546, vn_t16547, vn_t16549});
});
{
VN_OWN Val vn_t16550 = rt_retain(v_4594);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t16550});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t16543) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_780_stripUnderscoresGo(Val *env, Val *args) {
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
VN_OWN Val vn_t16551 = rt_retain(args[0]);
VN_OWN Val vn_t16552 = rt_retain(args[1]);
VN_OWN Val vn_t16553 = rt_retain(args[2]);
VN_OWN Val vn_t16554 = rt_retain(args[3]);
int vn_t16555 = 0;
if (!vn_t16555) {
VN_OWN Val v_4596 = rt_retain(vn_t16551);
VN_OWN Val v_4597 = rt_retain(vn_t16552);
VN_OWN Val v_4598 = rt_retain(vn_t16553);
VN_OWN Val v_4599 = rt_retain(vn_t16554);
vn_t16555 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16556 = rt_retain(v_4597);
VN_OWN Val vn_t16557 = rt_retain(v_4598);
rt_retain(vn_bool(rt_ge(vn_t16556, vn_t16557)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4600 = ({
VN_OWN Val vn_t16558 = rt_retain(v_4596);
VN_OWN Val vn_t16559 = rt_retain(v_4597);
rt_str_at(vn_t16558, vn_t16559);
});
{ VN_OWN Val v_4601 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16560 = rt_retain(v_4600);
VN_OWN Val vn_t16561 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t16560, vn_t16561)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t16562 = rt_retain(v_4599);
VN_OWN Val vn_t16563 = ({
VN_OWN Val vn_t16564 = rt_retain(v_4600);
rt_str_from_code(vn_t16564);
});
(rt_array_push(vn_t16562, vn_t16563), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_4596);
Val vn_ta_1 = ({
VN_OWN Val vn_t16565 = rt_retain(v_4597);
VN_OWN Val vn_t16566 = rt_int((int64_t)1LL);
rt_add(vn_t16565, vn_t16566);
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

}
if (!vn_t16555) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_781_isDigitCh(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16567 = rt_retain(args[0]);
int vn_t16568 = 0;
if (!vn_t16568) {
VN_OWN Val v_4602 = rt_retain(vn_t16567);
vn_t16568 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16569 = rt_retain(v_4602);
VN_OWN Val vn_t16570 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t16569, vn_t16570)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16571 = rt_retain(v_4602);
VN_OWN Val vn_t16572 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t16571, vn_t16572)));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t16568) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_782_lscanDigitsUnder(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16573 = rt_retain(args[0]);
int vn_t16574 = 0;
if (!vn_t16574) {
if (rt_is_adt(vn_t16573) && rt_adt_tag(vn_t16573) == 0) {
vn_t16574 = 1;
{
{ VN_OWN Val v_4603 = ({
VN_OWN Val vn_t16575 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16575});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16576 = rt_retain(v_4603);
rt_call_top(fn_781_isDigitCh, 1, (Val[]){vn_t16576});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16577 = rt_retain(v_4603);
VN_OWN Val vn_t16578 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t16577, vn_t16578)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4604 = ({
VN_OWN Val vn_t16579 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16579});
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
if (!vn_t16574) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_783_lscanIntLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16580 = rt_retain(args[0]);
int vn_t16581 = 0;
if (!vn_t16581) {
if (rt_is_adt(vn_t16580) && rt_adt_tag(vn_t16580) == 0) {
vn_t16581 = 1;
{
{ VN_OWN Val v_4605 = ({
VN_OWN Val vn_t16582 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16582});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16583 = rt_retain(v_4605);
VN_OWN Val vn_t16584 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t16583, vn_t16584)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16585 = rt_retain(v_4605);
VN_OWN Val vn_t16586 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t16585, vn_t16586)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16587 = rt_retain(v_4605);
VN_OWN Val vn_t16588 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t16587, vn_t16588)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16589 = rt_retain(v_4605);
VN_OWN Val vn_t16590 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t16589, vn_t16590)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16591 = rt_retain(v_4605);
VN_OWN Val vn_t16592 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_ge(vn_t16591, vn_t16592)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16593 = rt_retain(v_4605);
VN_OWN Val vn_t16594 = rt_int((int64_t)122LL);
rt_retain(vn_bool(rt_le(vn_t16593, vn_t16594)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16595 = rt_retain(v_4605);
VN_OWN Val vn_t16596 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t16595, vn_t16596)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4606 = ({
VN_OWN Val vn_t16597 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16597});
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
if (!vn_t16581) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_784_lscanExponent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16598 = rt_retain(args[0]);
int vn_t16599 = 0;
if (!vn_t16599) {
if (rt_is_adt(vn_t16598) && rt_adt_tag(vn_t16598) == 0) {
vn_t16599 = 1;
{
{ VN_OWN Val v_4607 = ({
VN_OWN Val vn_t16600 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16600});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16601 = rt_retain(v_4607);
VN_OWN Val vn_t16602 = rt_int((int64_t)101LL);
rt_retain(vn_bool(rt_eq(vn_t16601, vn_t16602)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16603 = rt_retain(v_4607);
VN_OWN Val vn_t16604 = rt_int((int64_t)69LL);
rt_retain(vn_bool(rt_eq(vn_t16603, vn_t16604)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4608 = ({
VN_OWN Val vn_t16605 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16605});
});
{ VN_OWN Val v_4609 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16606 = ({
VN_OWN Val vn_t16608 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16608});
});
VN_OWN Val vn_t16607 = rt_int((int64_t)43LL);
rt_retain(vn_bool(rt_eq(vn_t16606, vn_t16607)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16609 = ({
VN_OWN Val vn_t16611 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16611});
});
VN_OWN Val vn_t16610 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t16609, vn_t16610)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16612 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16612});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4610 = ({
VN_OWN Val vn_t16613 = rt_int((int64_t)1LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16613});
});
{ VN_OWN Val v_4611 = ({
VN_OWN Val vn_t16614 = rt_retain(g_ctor_0);
rt_call_top(fn_782_lscanDigitsUnder, 1, (Val[]){vn_t16614});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16615 = ({
VN_OWN Val vn_t16617 = rt_int((int64_t)1LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16617});
});
VN_OWN Val vn_t16616 = rt_retain(v_4610);
rt_retain(vn_bool(rt_eq(vn_t16615, vn_t16616)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16618 = rt_str_new("invalid float literal exponent", 30);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t16618});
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
if (!vn_t16599) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_785_lscanIntLit(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16619 = rt_retain(args[0]);
VN_OWN Val vn_t16620 = rt_retain(args[1]);
int vn_t16621 = 0;
if (!vn_t16621) {
VN_OWN Val v_4612 = rt_retain(vn_t16619);
VN_OWN Val v_4613 = rt_retain(vn_t16620);
vn_t16621 = 1;
{
{ VN_OWN Val v_4614 = ({
VN_OWN Val vn_t16622 = rt_int((int64_t)1LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16622});
});
{ VN_OWN Val v_4615 = ({
VN_OWN Val vn_t16623 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16623});
});
{ VN_OWN Val v_4616 = ({
VN_OWN Val vn_t16624 = rt_int((int64_t)1LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16624});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16625 = rt_retain(v_4615);
VN_OWN Val vn_t16626 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_eq(vn_t16625, vn_t16626)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16627 = rt_retain(v_4616);
VN_OWN Val vn_t16628 = rt_int((int64_t)120LL);
rt_retain(vn_bool(rt_eq(vn_t16627, vn_t16628)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16629 = rt_retain(v_4616);
VN_OWN Val vn_t16630 = rt_int((int64_t)88LL);
rt_retain(vn_bool(rt_eq(vn_t16629, vn_t16630)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16631 = rt_retain(v_4616);
VN_OWN Val vn_t16632 = rt_int((int64_t)98LL);
rt_retain(vn_bool(rt_eq(vn_t16631, vn_t16632)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16633 = rt_retain(v_4616);
VN_OWN Val vn_t16634 = rt_int((int64_t)66LL);
rt_retain(vn_bool(rt_eq(vn_t16633, vn_t16634)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16635 = rt_retain(v_4616);
VN_OWN Val vn_t16636 = rt_int((int64_t)111LL);
rt_retain(vn_bool(rt_eq(vn_t16635, vn_t16636)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16637 = rt_retain(v_4616);
VN_OWN Val vn_t16638 = rt_int((int64_t)79LL);
rt_retain(vn_bool(rt_eq(vn_t16637, vn_t16638)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4617 = ({
VN_OWN Val vn_t16639 = rt_retain(g_ctor_0);
rt_call_top(fn_783_lscanIntLoop, 1, (Val[]){vn_t16639});
});
{ VN_OWN Val v_4618 = ({
VN_OWN Val vn_t16640 = rt_retain(v_4614);
VN_OWN Val vn_t16641 = ({
VN_OWN Val vn_t16642 = ({
VN_OWN Val vn_t16644 = rt_int((int64_t)1LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16644});
});
VN_OWN Val vn_t16643 = rt_retain(v_4614);
rt_sub(vn_t16642, vn_t16643);
});
VN_OWN Val vn_t16645 = ({
VN_OWN Val vn_t16646 = rt_int((int64_t)0LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16646});
});
rt_str_substring(vn_t16640, vn_t16641, vn_t16645);
});
{
VN_OWN Val vn_t16647 = rt_retain(g_ctor_19);
VN_OWN Val vn_t16648 = ({
VN_OWN Val vn_t16649 = ({
VN_OWN Val vn_t16650 = rt_retain(v_4618);
rt_call_top(fn_788_parseIntLiteral, 1, (Val[]){vn_t16650});
});
rt_alloc_adt(32, 1, (Val[]){vn_t16649});
});
VN_OWN Val vn_t16651 = rt_retain(v_4612);
VN_OWN Val vn_t16652 = rt_retain(v_4613);
vn_result = rt_tail_make(fn_764_lemit, 4, (Val[]){vn_t16647, vn_t16648, vn_t16651, vn_t16652});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_4619 = ({
VN_OWN Val vn_t16653 = rt_retain(g_ctor_0);
rt_call_top(fn_782_lscanDigitsUnder, 1, (Val[]){vn_t16653});
});
{ VN_OWN Val v_4620 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16654 = ({
VN_OWN Val vn_t16656 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16656});
});
VN_OWN Val vn_t16655 = rt_int((int64_t)46LL);
rt_retain(vn_bool(rt_eq(vn_t16654, vn_t16655)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16657 = ({
VN_OWN Val vn_t16659 = rt_int((int64_t)1LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16659});
});
VN_OWN Val vn_t16658 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t16657, vn_t16658)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16660 = ({
VN_OWN Val vn_t16662 = rt_int((int64_t)1LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16662});
});
VN_OWN Val vn_t16661 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t16660, vn_t16661)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4621 = ({
VN_OWN Val vn_t16663 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16663});
});
({
VN_OWN Val v_4622 = ({
VN_OWN Val vn_t16664 = rt_retain(g_ctor_0);
rt_call_top(fn_782_lscanDigitsUnder, 1, (Val[]){vn_t16664});
});
({
VN_OWN Val v_4623 = ({
VN_OWN Val vn_t16665 = rt_retain(g_ctor_0);
rt_call_top(fn_784_lscanExponent, 1, (Val[]){vn_t16665});
});
rt_int((int64_t)1LL);
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16666 = ({
VN_OWN Val vn_t16668 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16668});
});
VN_OWN Val vn_t16667 = rt_int((int64_t)101LL);
rt_retain(vn_bool(rt_eq(vn_t16666, vn_t16667)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16669 = ({
VN_OWN Val vn_t16671 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16671});
});
VN_OWN Val vn_t16670 = rt_int((int64_t)69LL);
rt_retain(vn_bool(rt_eq(vn_t16669, vn_t16670)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4624 = ({
VN_OWN Val vn_t16672 = rt_retain(g_ctor_0);
rt_call_top(fn_784_lscanExponent, 1, (Val[]){vn_t16672});
});
rt_int((int64_t)1LL);
})) : (rt_int((int64_t)0LL));
}));
});
{ VN_OWN Val v_4625 = ({
VN_OWN Val vn_t16673 = rt_retain(v_4614);
VN_OWN Val vn_t16674 = ({
VN_OWN Val vn_t16675 = ({
VN_OWN Val vn_t16677 = rt_int((int64_t)1LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16677});
});
VN_OWN Val vn_t16676 = rt_retain(v_4614);
rt_sub(vn_t16675, vn_t16676);
});
VN_OWN Val vn_t16678 = ({
VN_OWN Val vn_t16679 = rt_int((int64_t)0LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t16679});
});
rt_str_substring(vn_t16673, vn_t16674, vn_t16678);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16680 = rt_retain(v_4620);
VN_OWN Val vn_t16681 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16680, vn_t16681)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16682 = rt_retain(g_ctor_27);
VN_OWN Val vn_t16683 = ({
VN_OWN Val vn_t16684 = ({
VN_OWN Val vn_t16685 = rt_retain(v_4625);
rt_call_top(fn_779_stripUnderscores, 1, (Val[]){vn_t16685});
});
rt_alloc_adt(34, 1, (Val[]){vn_t16684});
});
VN_OWN Val vn_t16686 = rt_retain(v_4612);
VN_OWN Val vn_t16687 = rt_retain(v_4613);
vn_result = rt_tail_make(fn_764_lemit, 4, (Val[]){vn_t16682, vn_t16683, vn_t16686, vn_t16687});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16688 = rt_retain(g_ctor_19);
VN_OWN Val vn_t16689 = ({
VN_OWN Val vn_t16690 = ({
VN_OWN Val vn_t16691 = rt_retain(v_4625);
rt_call_top(fn_788_parseIntLiteral, 1, (Val[]){vn_t16691});
});
rt_alloc_adt(32, 1, (Val[]){vn_t16690});
});
VN_OWN Val vn_t16692 = rt_retain(v_4612);
VN_OWN Val vn_t16693 = rt_retain(v_4613);
vn_result = rt_tail_make(fn_764_lemit, 4, (Val[]){vn_t16688, vn_t16689, vn_t16692, vn_t16693});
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
if (!vn_t16621) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_786_hexDigitVal(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16694 = rt_retain(args[0]);
int vn_t16695 = 0;
if (!vn_t16695) {
VN_OWN Val v_4626 = rt_retain(vn_t16694);
vn_t16695 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16696 = rt_retain(v_4626);
VN_OWN Val vn_t16697 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t16696, vn_t16697)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16698 = rt_retain(v_4626);
VN_OWN Val vn_t16699 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t16698, vn_t16699)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16700 = rt_retain(v_4626);
VN_OWN Val vn_t16701 = rt_int((int64_t)48LL);
rt_sub(vn_t16700, vn_t16701);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16702 = rt_retain(v_4626);
VN_OWN Val vn_t16703 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t16702, vn_t16703)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16704 = rt_retain(v_4626);
VN_OWN Val vn_t16705 = rt_int((int64_t)70LL);
rt_retain(vn_bool(rt_le(vn_t16704, vn_t16705)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16706 = ({
VN_OWN Val vn_t16708 = rt_retain(v_4626);
VN_OWN Val vn_t16709 = rt_int((int64_t)65LL);
rt_sub(vn_t16708, vn_t16709);
});
VN_OWN Val vn_t16707 = rt_int((int64_t)10LL);
rt_add(vn_t16706, vn_t16707);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16710 = rt_retain(v_4626);
VN_OWN Val vn_t16711 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_ge(vn_t16710, vn_t16711)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16712 = rt_retain(v_4626);
VN_OWN Val vn_t16713 = rt_int((int64_t)102LL);
rt_retain(vn_bool(rt_le(vn_t16712, vn_t16713)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16714 = ({
VN_OWN Val vn_t16716 = rt_retain(v_4626);
VN_OWN Val vn_t16717 = rt_int((int64_t)97LL);
rt_sub(vn_t16716, vn_t16717);
});
VN_OWN Val vn_t16715 = rt_int((int64_t)10LL);
rt_add(vn_t16714, vn_t16715);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t16718 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16719 = rt_int((int64_t)1LL);
rt_sub(vn_t16718, vn_t16719);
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
if (!vn_t16695) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_787_digitsVal(Val *env, Val *args) {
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
VN_OWN Val vn_t16720 = rt_retain(args[0]);
VN_OWN Val vn_t16721 = rt_retain(args[1]);
VN_OWN Val vn_t16722 = rt_retain(args[2]);
VN_OWN Val vn_t16723 = rt_retain(args[3]);
VN_OWN Val vn_t16724 = rt_retain(args[4]);
int vn_t16725 = 0;
if (!vn_t16725) {
VN_OWN Val v_4627 = rt_retain(vn_t16720);
VN_OWN Val v_4628 = rt_retain(vn_t16721);
VN_OWN Val v_4629 = rt_retain(vn_t16722);
VN_OWN Val v_4630 = rt_retain(vn_t16723);
VN_OWN Val v_4631 = rt_retain(vn_t16724);
vn_t16725 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16726 = rt_retain(v_4629);
VN_OWN Val vn_t16727 = rt_retain(v_4630);
rt_retain(vn_bool(rt_ge(vn_t16726, vn_t16727)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4631);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4632 = ({
VN_OWN Val vn_t16728 = rt_retain(v_4628);
VN_OWN Val vn_t16729 = rt_retain(v_4629);
rt_str_at(vn_t16728, vn_t16729);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16730 = rt_retain(v_4632);
VN_OWN Val vn_t16731 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t16730, vn_t16731)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4627);
Val vn_ta_1 = rt_retain(v_4628);
Val vn_ta_2 = ({
VN_OWN Val vn_t16732 = rt_retain(v_4629);
VN_OWN Val vn_t16733 = rt_int((int64_t)1LL);
rt_add(vn_t16732, vn_t16733);
});
Val vn_ta_3 = rt_retain(v_4630);
Val vn_ta_4 = rt_retain(v_4631);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val v_4633 = ({
VN_OWN Val vn_t16734 = rt_retain(v_4632);
rt_call_top(fn_786_hexDigitVal, 1, (Val[]){vn_t16734});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16735 = rt_retain(v_4633);
VN_OWN Val vn_t16736 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t16735, vn_t16736)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16737 = rt_retain(v_4633);
VN_OWN Val vn_t16738 = rt_retain(v_4627);
rt_retain(vn_bool(rt_ge(vn_t16737, vn_t16738)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16739 = ({
VN_OWN Val vn_t16740 = rt_str_new("invalid integer literal: ", 25);
VN_OWN Val vn_t16741 = rt_retain(v_4628);
rt_str_concat(vn_t16740, vn_t16741);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t16739});
}
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4627);
Val vn_ta_1 = rt_retain(v_4628);
Val vn_ta_2 = ({
VN_OWN Val vn_t16742 = rt_retain(v_4629);
VN_OWN Val vn_t16743 = rt_int((int64_t)1LL);
rt_add(vn_t16742, vn_t16743);
});
Val vn_ta_3 = rt_retain(v_4630);
Val vn_ta_4 = ({
VN_OWN Val vn_t16744 = ({
VN_OWN Val vn_t16746 = rt_retain(v_4631);
VN_OWN Val vn_t16747 = rt_retain(v_4627);
rt_mul(vn_t16746, vn_t16747);
});
VN_OWN Val vn_t16745 = rt_retain(v_4633);
rt_add(vn_t16744, vn_t16745);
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
if (!vn_t16725) rt_match_fail();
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
Val fn_788_parseIntLiteral(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16748 = rt_retain(args[0]);
int vn_t16749 = 0;
if (!vn_t16749) {
VN_OWN Val v_4634 = rt_retain(vn_t16748);
vn_t16749 = 1;
{
{ VN_OWN Val v_4635 = ({
VN_OWN Val vn_t16750 = rt_retain(v_4634);
rt_str_length(vn_t16750);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16751 = rt_retain(v_4635);
VN_OWN Val vn_t16752 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ge(vn_t16751, vn_t16752)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16753 = ({
VN_OWN Val vn_t16755 = rt_retain(v_4634);
VN_OWN Val vn_t16756 = rt_int((int64_t)0LL);
rt_str_at(vn_t16755, vn_t16756);
});
VN_OWN Val vn_t16754 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_eq(vn_t16753, vn_t16754)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4636 = ({
VN_OWN Val vn_t16757 = rt_retain(v_4634);
VN_OWN Val vn_t16758 = rt_int((int64_t)1LL);
rt_str_at(vn_t16757, vn_t16758);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16759 = rt_retain(v_4636);
VN_OWN Val vn_t16760 = rt_int((int64_t)120LL);
rt_retain(vn_bool(rt_eq(vn_t16759, vn_t16760)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16761 = rt_retain(v_4636);
VN_OWN Val vn_t16762 = rt_int((int64_t)88LL);
rt_retain(vn_bool(rt_eq(vn_t16761, vn_t16762)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16763 = rt_int((int64_t)16LL);
VN_OWN Val vn_t16764 = rt_retain(v_4634);
VN_OWN Val vn_t16765 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16766 = rt_retain(v_4635);
VN_OWN Val vn_t16767 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_787_digitsVal, 5, (Val[]){vn_t16763, vn_t16764, vn_t16765, vn_t16766, vn_t16767});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16768 = rt_retain(v_4636);
VN_OWN Val vn_t16769 = rt_int((int64_t)98LL);
rt_retain(vn_bool(rt_eq(vn_t16768, vn_t16769)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16770 = rt_retain(v_4636);
VN_OWN Val vn_t16771 = rt_int((int64_t)66LL);
rt_retain(vn_bool(rt_eq(vn_t16770, vn_t16771)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16772 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16773 = rt_retain(v_4634);
VN_OWN Val vn_t16774 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16775 = rt_retain(v_4635);
VN_OWN Val vn_t16776 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_787_digitsVal, 5, (Val[]){vn_t16772, vn_t16773, vn_t16774, vn_t16775, vn_t16776});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16777 = rt_retain(v_4636);
VN_OWN Val vn_t16778 = rt_int((int64_t)111LL);
rt_retain(vn_bool(rt_eq(vn_t16777, vn_t16778)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16779 = rt_retain(v_4636);
VN_OWN Val vn_t16780 = rt_int((int64_t)79LL);
rt_retain(vn_bool(rt_eq(vn_t16779, vn_t16780)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16781 = rt_int((int64_t)8LL);
VN_OWN Val vn_t16782 = rt_retain(v_4634);
VN_OWN Val vn_t16783 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16784 = rt_retain(v_4635);
VN_OWN Val vn_t16785 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_787_digitsVal, 5, (Val[]){vn_t16781, vn_t16782, vn_t16783, vn_t16784, vn_t16785});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16786 = rt_int((int64_t)10LL);
VN_OWN Val vn_t16787 = rt_retain(v_4634);
VN_OWN Val vn_t16788 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16789 = rt_retain(v_4635);
VN_OWN Val vn_t16790 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_787_digitsVal, 5, (Val[]){vn_t16786, vn_t16787, vn_t16788, vn_t16789, vn_t16790});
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
VN_OWN Val vn_t16791 = rt_int((int64_t)10LL);
VN_OWN Val vn_t16792 = rt_retain(v_4634);
VN_OWN Val vn_t16793 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16794 = rt_retain(v_4635);
VN_OWN Val vn_t16795 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_787_digitsVal, 5, (Val[]){vn_t16791, vn_t16792, vn_t16793, vn_t16794, vn_t16795});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t16749) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_789_lscanHexCode(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16796 = rt_retain(args[0]);
VN_OWN Val vn_t16797 = rt_retain(args[1]);
int vn_t16798 = 0;
if (!vn_t16798) {
VN_OWN Val v_4637 = rt_retain(vn_t16796);
VN_OWN Val v_4638 = rt_retain(vn_t16797);
vn_t16798 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16799 = rt_retain(v_4637);
VN_OWN Val vn_t16800 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t16799, vn_t16800)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4638);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4639 = ({
VN_OWN Val vn_t16801 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16801});
});
{ VN_OWN Val v_4640 = ({
VN_OWN Val vn_t16802 = rt_retain(v_4639);
rt_call_top(fn_786_hexDigitVal, 1, (Val[]){vn_t16802});
});
{ VN_OWN Val v_4641 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16803 = rt_retain(v_4640);
VN_OWN Val vn_t16804 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t16803, vn_t16804)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16805 = rt_str_new("invalid hex escape", 18);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t16805});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4642 = ({
VN_OWN Val vn_t16806 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16806});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t16807 = rt_retain(v_4637);
VN_OWN Val vn_t16808 = rt_int((int64_t)1LL);
rt_sub(vn_t16807, vn_t16808);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t16809 = ({
VN_OWN Val vn_t16811 = rt_retain(v_4638);
VN_OWN Val vn_t16812 = rt_int((int64_t)16LL);
rt_mul(vn_t16811, vn_t16812);
});
VN_OWN Val vn_t16810 = rt_retain(v_4640);
rt_add(vn_t16809, vn_t16810);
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
if (!vn_t16798) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_790_utf8FromCode(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16813 = rt_retain(args[0]);
int vn_t16814 = 0;
if (!vn_t16814) {
VN_OWN Val v_4643 = rt_retain(vn_t16813);
vn_t16814 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16815 = rt_retain(v_4643);
VN_OWN Val vn_t16816 = rt_int((int64_t)128LL);
rt_retain(vn_bool(rt_lt(vn_t16815, vn_t16816)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16817 = rt_retain(v_4643);
rt_str_from_code(vn_t16817);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16818 = rt_retain(v_4643);
VN_OWN Val vn_t16819 = rt_int((int64_t)2048LL);
rt_retain(vn_bool(rt_lt(vn_t16818, vn_t16819)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16820 = ({
VN_OWN Val vn_t16822 = ({
VN_OWN Val vn_t16823 = rt_int((int64_t)192LL);
VN_OWN Val vn_t16824 = ({
VN_OWN Val vn_t16825 = rt_retain(v_4643);
VN_OWN Val vn_t16826 = rt_int((int64_t)64LL);
rt_div(vn_t16825, vn_t16826);
});
rt_add(vn_t16823, vn_t16824);
});
rt_str_from_code(vn_t16822);
});
VN_OWN Val vn_t16821 = ({
VN_OWN Val vn_t16827 = ({
VN_OWN Val vn_t16828 = rt_int((int64_t)128LL);
VN_OWN Val vn_t16829 = ({
VN_OWN Val vn_t16830 = rt_retain(v_4643);
VN_OWN Val vn_t16831 = rt_int((int64_t)64LL);
rt_mod(vn_t16830, vn_t16831);
});
rt_add(vn_t16828, vn_t16829);
});
rt_str_from_code(vn_t16827);
});
rt_str_concat(vn_t16820, vn_t16821);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t16832 = ({
VN_OWN Val vn_t16834 = ({
VN_OWN Val vn_t16836 = ({
VN_OWN Val vn_t16837 = rt_int((int64_t)224LL);
VN_OWN Val vn_t16838 = ({
VN_OWN Val vn_t16839 = rt_retain(v_4643);
VN_OWN Val vn_t16840 = rt_int((int64_t)4096LL);
rt_div(vn_t16839, vn_t16840);
});
rt_add(vn_t16837, vn_t16838);
});
rt_str_from_code(vn_t16836);
});
VN_OWN Val vn_t16835 = ({
VN_OWN Val vn_t16841 = ({
VN_OWN Val vn_t16842 = rt_int((int64_t)128LL);
VN_OWN Val vn_t16843 = ({
VN_OWN Val vn_t16844 = ({
VN_OWN Val vn_t16846 = rt_retain(v_4643);
VN_OWN Val vn_t16847 = rt_int((int64_t)64LL);
rt_div(vn_t16846, vn_t16847);
});
VN_OWN Val vn_t16845 = rt_int((int64_t)64LL);
rt_mod(vn_t16844, vn_t16845);
});
rt_add(vn_t16842, vn_t16843);
});
rt_str_from_code(vn_t16841);
});
rt_str_concat(vn_t16834, vn_t16835);
});
VN_OWN Val vn_t16833 = ({
VN_OWN Val vn_t16848 = ({
VN_OWN Val vn_t16849 = rt_int((int64_t)128LL);
VN_OWN Val vn_t16850 = ({
VN_OWN Val vn_t16851 = rt_retain(v_4643);
VN_OWN Val vn_t16852 = rt_int((int64_t)64LL);
rt_mod(vn_t16851, vn_t16852);
});
rt_add(vn_t16849, vn_t16850);
});
rt_str_from_code(vn_t16848);
});
rt_str_concat(vn_t16832, vn_t16833);
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t16814) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_791_escapeChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16853 = rt_retain(args[0]);
int vn_t16854 = 0;
if (!vn_t16854) {
VN_OWN Val v_4644 = rt_retain(vn_t16853);
vn_t16854 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16855 = rt_retain(v_4644);
VN_OWN Val vn_t16856 = rt_int((int64_t)110LL);
rt_retain(vn_bool(rt_eq(vn_t16855, vn_t16856)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\n", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16857 = rt_retain(v_4644);
VN_OWN Val vn_t16858 = rt_int((int64_t)116LL);
rt_retain(vn_bool(rt_eq(vn_t16857, vn_t16858)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\t", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16859 = rt_retain(v_4644);
VN_OWN Val vn_t16860 = rt_int((int64_t)114LL);
rt_retain(vn_bool(rt_eq(vn_t16859, vn_t16860)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\r", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16861 = rt_retain(v_4644);
VN_OWN Val vn_t16862 = rt_int((int64_t)98LL);
rt_retain(vn_bool(rt_eq(vn_t16861, vn_t16862)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16863 = rt_int((int64_t)8LL);
rt_str_from_code(vn_t16863);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16864 = rt_retain(v_4644);
VN_OWN Val vn_t16865 = rt_int((int64_t)102LL);
rt_retain(vn_bool(rt_eq(vn_t16864, vn_t16865)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16866 = rt_int((int64_t)12LL);
rt_str_from_code(vn_t16866);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16867 = rt_retain(v_4644);
VN_OWN Val vn_t16868 = rt_int((int64_t)118LL);
rt_retain(vn_bool(rt_eq(vn_t16867, vn_t16868)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16869 = rt_int((int64_t)11LL);
rt_str_from_code(vn_t16869);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16870 = rt_retain(v_4644);
VN_OWN Val vn_t16871 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_eq(vn_t16870, vn_t16871)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16872 = rt_int((int64_t)7LL);
rt_str_from_code(vn_t16872);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16873 = rt_retain(v_4644);
VN_OWN Val vn_t16874 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t16873, vn_t16874)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\\", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16875 = rt_retain(v_4644);
VN_OWN Val vn_t16876 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t16875, vn_t16876)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\"", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16877 = rt_retain(v_4644);
VN_OWN Val vn_t16878 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t16877, vn_t16878)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("'", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16879 = rt_retain(v_4644);
VN_OWN Val vn_t16880 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_eq(vn_t16879, vn_t16880)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16881 = rt_int((int64_t)0LL);
rt_str_from_code(vn_t16881);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16882 = ({
VN_OWN Val vn_t16883 = rt_str_new("unsupported escape \\", 20);
VN_OWN Val vn_t16884 = ({
VN_OWN Val vn_t16885 = rt_retain(v_4644);
rt_str_from_code(vn_t16885);
});
rt_str_concat(vn_t16883, vn_t16884);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t16882});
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
if (!vn_t16854) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_792_lscanStringEscapePiece(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16886 = rt_retain(args[0]);
int vn_t16887 = 0;
if (!vn_t16887) {
if (rt_is_adt(vn_t16886) && rt_adt_tag(vn_t16886) == 0) {
vn_t16887 = 1;
{
{ VN_OWN Val v_4645 = ({
VN_OWN Val vn_t16888 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16888});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16889 = rt_retain(v_4645);
VN_OWN Val vn_t16890 = ({
VN_OWN Val vn_t16891 = rt_int((int64_t)1LL);
rt_neg(vn_t16891);
});
rt_retain(vn_bool(rt_eq(vn_t16889, vn_t16890)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16892 = rt_str_new("unterminated escape", 19);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t16892});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16893 = rt_retain(v_4645);
VN_OWN Val vn_t16894 = rt_int((int64_t)120LL);
rt_retain(vn_bool(rt_eq(vn_t16893, vn_t16894)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4646 = ({
VN_OWN Val vn_t16895 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16895});
});
{ VN_OWN Val v_4647 = ({
VN_OWN Val vn_t16896 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16897 = rt_int((int64_t)0LL);
rt_call_top(fn_789_lscanHexCode, 2, (Val[]){vn_t16896, vn_t16897});
});
vn_result = ({
VN_OWN Val vn_t16898 = rt_retain(v_4647);
rt_str_from_code(vn_t16898);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16899 = rt_retain(v_4645);
VN_OWN Val vn_t16900 = rt_int((int64_t)117LL);
rt_retain(vn_bool(rt_eq(vn_t16899, vn_t16900)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4648 = ({
VN_OWN Val vn_t16901 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16901});
});
{ VN_OWN Val v_4649 = ({
VN_OWN Val vn_t16902 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16903 = rt_int((int64_t)0LL);
rt_call_top(fn_789_lscanHexCode, 2, (Val[]){vn_t16902, vn_t16903});
});
{
VN_OWN Val vn_t16904 = rt_retain(v_4649);
vn_result = rt_tail_make(fn_790_utf8FromCode, 1, (Val[]){vn_t16904});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_4650 = ({
VN_OWN Val vn_t16905 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16905});
});
{
VN_OWN Val vn_t16906 = rt_retain(v_4645);
vn_result = rt_tail_make(fn_791_escapeChar, 1, (Val[]){vn_t16906});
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
if (!vn_t16887) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_793_escapeCharCode(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16907 = rt_retain(args[0]);
int vn_t16908 = 0;
if (!vn_t16908) {
VN_OWN Val v_4651 = rt_retain(vn_t16907);
vn_t16908 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16909 = rt_retain(v_4651);
VN_OWN Val vn_t16910 = rt_int((int64_t)110LL);
rt_retain(vn_bool(rt_eq(vn_t16909, vn_t16910)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)10LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16911 = rt_retain(v_4651);
VN_OWN Val vn_t16912 = rt_int((int64_t)116LL);
rt_retain(vn_bool(rt_eq(vn_t16911, vn_t16912)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)9LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16913 = rt_retain(v_4651);
VN_OWN Val vn_t16914 = rt_int((int64_t)114LL);
rt_retain(vn_bool(rt_eq(vn_t16913, vn_t16914)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)13LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16915 = rt_retain(v_4651);
VN_OWN Val vn_t16916 = rt_int((int64_t)98LL);
rt_retain(vn_bool(rt_eq(vn_t16915, vn_t16916)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)8LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16917 = rt_retain(v_4651);
VN_OWN Val vn_t16918 = rt_int((int64_t)102LL);
rt_retain(vn_bool(rt_eq(vn_t16917, vn_t16918)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)12LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16919 = rt_retain(v_4651);
VN_OWN Val vn_t16920 = rt_int((int64_t)118LL);
rt_retain(vn_bool(rt_eq(vn_t16919, vn_t16920)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)11LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16921 = rt_retain(v_4651);
VN_OWN Val vn_t16922 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_eq(vn_t16921, vn_t16922)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)7LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16923 = rt_retain(v_4651);
VN_OWN Val vn_t16924 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t16923, vn_t16924)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)92LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16925 = rt_retain(v_4651);
VN_OWN Val vn_t16926 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t16925, vn_t16926)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)34LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16927 = rt_retain(v_4651);
VN_OWN Val vn_t16928 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t16927, vn_t16928)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)39LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16929 = rt_retain(v_4651);
VN_OWN Val vn_t16930 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_eq(vn_t16929, vn_t16930)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16931 = ({
VN_OWN Val vn_t16932 = rt_str_new("unsupported escape \\", 20);
VN_OWN Val vn_t16933 = ({
VN_OWN Val vn_t16934 = rt_retain(v_4651);
rt_str_from_code(vn_t16934);
});
rt_str_concat(vn_t16932, vn_t16933);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t16931});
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
if (!vn_t16908) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
