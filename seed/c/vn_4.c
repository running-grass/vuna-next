#include "vn_split.h"

Val fn_794_lscanCharLit(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16935 = rt_retain(args[0]);
VN_OWN Val vn_t16936 = rt_retain(args[1]);
int vn_t16937 = 0;
if (!vn_t16937) {
VN_OWN Val v_4652 = rt_retain(vn_t16935);
VN_OWN Val v_4653 = rt_retain(vn_t16936);
vn_t16937 = 1;
{
{ VN_OWN Val v_4654 = ({
VN_OWN Val vn_t16938 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16938});
});
{ VN_OWN Val v_4655 = ({
VN_OWN Val vn_t16939 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16939});
});
{ VN_OWN Val v_4656 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16940 = rt_retain(v_4655);
VN_OWN Val vn_t16941 = ({
VN_OWN Val vn_t16942 = rt_int((int64_t)1LL);
rt_neg(vn_t16942);
});
rt_retain(vn_bool(rt_eq(vn_t16940, vn_t16941)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16943 = rt_retain(v_4655);
VN_OWN Val vn_t16944 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t16943, vn_t16944)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16945 = rt_retain(v_4655);
VN_OWN Val vn_t16946 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t16945, vn_t16946)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16947 = rt_str_new("invalid character literal", 25);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t16947});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4657 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16948 = rt_retain(v_4655);
VN_OWN Val vn_t16949 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t16948, vn_t16949)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4658 = ({
VN_OWN Val vn_t16950 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16950});
});
({
VN_OWN Val v_4659 = ({
VN_OWN Val vn_t16951 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16951});
});
({
VN_OWN Val v_4660 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16952 = rt_retain(v_4659);
VN_OWN Val vn_t16953 = ({
VN_OWN Val vn_t16954 = rt_int((int64_t)1LL);
rt_neg(vn_t16954);
});
rt_retain(vn_bool(rt_eq(vn_t16952, vn_t16953)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16955 = rt_str_new("unterminated character escape", 29);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t16955});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16956 = rt_retain(v_4659);
VN_OWN Val vn_t16957 = rt_int((int64_t)120LL);
rt_retain(vn_bool(rt_eq(vn_t16956, vn_t16957)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4661 = ({
VN_OWN Val vn_t16958 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16958});
});
({
VN_OWN Val vn_t16959 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16960 = rt_int((int64_t)0LL);
rt_call_top(fn_789_lscanHexCode, 2, (Val[]){vn_t16959, vn_t16960});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16961 = rt_retain(v_4659);
VN_OWN Val vn_t16962 = rt_int((int64_t)117LL);
rt_retain(vn_bool(rt_eq(vn_t16961, vn_t16962)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4662 = ({
VN_OWN Val vn_t16963 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16963});
});
({
VN_OWN Val vn_t16964 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16965 = rt_int((int64_t)0LL);
rt_call_top(fn_789_lscanHexCode, 2, (Val[]){vn_t16964, vn_t16965});
});
})) : (({
VN_OWN Val v_4663 = ({
VN_OWN Val vn_t16966 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16966});
});
({
VN_OWN Val vn_t16967 = rt_retain(v_4659);
rt_call_top(fn_793_escapeCharCode, 1, (Val[]){vn_t16967});
});
}));
}));
});
});
});
})) : (({
VN_OWN Val v_4664 = ({
VN_OWN Val vn_t16968 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16968});
});
rt_retain(v_4655);
}));
});
{ VN_OWN Val v_4665 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16969 = ({
VN_OWN Val vn_t16971 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t16971});
});
VN_OWN Val vn_t16970 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_ne(vn_t16969, vn_t16970)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16972 = rt_str_new("unterminated character literal", 30);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t16972});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4666 = ({
VN_OWN Val vn_t16973 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16973});
});
{
VN_OWN Val vn_t16974 = rt_retain(g_ctor_26);
VN_OWN Val vn_t16975 = ({
VN_OWN Val vn_t16976 = rt_retain(v_4657);
rt_alloc_adt(33, 1, (Val[]){vn_t16976});
});
VN_OWN Val vn_t16977 = rt_retain(v_4652);
VN_OWN Val vn_t16978 = rt_retain(v_4653);
vn_result = rt_tail_make(fn_764_lemit, 4, (Val[]){vn_t16974, vn_t16975, vn_t16977, vn_t16978});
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
if (!vn_t16937) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_795_lscanString(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16979 = rt_retain(args[0]);
VN_OWN Val vn_t16980 = rt_retain(args[1]);
int vn_t16981 = 0;
if (!vn_t16981) {
VN_OWN Val v_4667 = rt_retain(vn_t16979);
VN_OWN Val v_4668 = rt_retain(vn_t16980);
vn_t16981 = 1;
{
{ VN_OWN Val v_4669 = ({
VN_OWN Val vn_t16982 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t16982});
});
{ VN_OWN Val v_4670 = ({
VN_OWN Val vn_t16983 = rt_retain(g_ctor_0);
rt_array_new(vn_t16983);
});
{ VN_OWN Val v_4671 = ({
VN_OWN Val vn_t16984 = rt_retain(g_ctor_0);
rt_array_new(vn_t16984);
});
{
VN_OWN Val vn_t16985 = rt_retain(v_4667);
VN_OWN Val vn_t16986 = rt_retain(v_4668);
VN_OWN Val vn_t16987 = rt_retain(v_4670);
VN_OWN Val vn_t16988 = rt_retain(v_4671);
vn_result = rt_tail_make(fn_798_lscanStringLoop, 4, (Val[]){vn_t16985, vn_t16986, vn_t16987, vn_t16988});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t16981) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_796_lscanTripleString(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16989 = rt_retain(args[0]);
VN_OWN Val vn_t16990 = rt_retain(args[1]);
int vn_t16991 = 0;
if (!vn_t16991) {
VN_OWN Val v_4672 = rt_retain(vn_t16989);
VN_OWN Val v_4673 = rt_retain(vn_t16990);
vn_t16991 = 1;
{
{ VN_OWN Val v_4674 = ({
VN_OWN Val vn_t16992 = rt_int((int64_t)3LL);
rt_call_top(fn_760_ladvanceN, 1, (Val[]){vn_t16992});
});
{ VN_OWN Val v_4675 = ({
VN_OWN Val vn_t16993 = rt_retain(g_ctor_0);
rt_array_new(vn_t16993);
});
{ VN_OWN Val v_4676 = ({
VN_OWN Val vn_t16994 = rt_retain(g_ctor_0);
rt_array_new(vn_t16994);
});
{
VN_OWN Val vn_t16995 = rt_retain(v_4672);
VN_OWN Val vn_t16996 = rt_retain(v_4673);
VN_OWN Val vn_t16997 = rt_retain(v_4675);
VN_OWN Val vn_t16998 = rt_retain(v_4676);
vn_result = rt_tail_make(fn_797_lscanTripleStringLoop, 4, (Val[]){vn_t16995, vn_t16996, vn_t16997, vn_t16998});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t16991) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_797_lscanTripleStringLoop(Val *env, Val *args) {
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
VN_OWN Val v_4677 = rt_retain(vn_t16999);
VN_OWN Val v_4678 = rt_retain(vn_t17000);
VN_OWN Val v_4679 = rt_retain(vn_t17001);
VN_OWN Val v_4680 = rt_retain(vn_t17002);
vn_t17003 = 1;
{
{ VN_OWN Val v_4681 = ({
VN_OWN Val vn_t17004 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17004});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17005 = rt_retain(v_4681);
VN_OWN Val vn_t17006 = ({
VN_OWN Val vn_t17007 = rt_int((int64_t)1LL);
rt_neg(vn_t17007);
});
rt_retain(vn_bool(rt_eq(vn_t17005, vn_t17006)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17008 = rt_str_new("unterminated triple-quoted string literal", 41);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t17008});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17009 = rt_retain(v_4681);
VN_OWN Val vn_t17010 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t17009, vn_t17010)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17011 = ({
VN_OWN Val vn_t17013 = rt_int((int64_t)1LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17013});
});
VN_OWN Val vn_t17012 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t17011, vn_t17012)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17014 = ({
VN_OWN Val vn_t17016 = rt_int((int64_t)2LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17016});
});
VN_OWN Val vn_t17015 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t17014, vn_t17015)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4682 = ({
VN_OWN Val vn_t17017 = rt_int((int64_t)3LL);
rt_call_top(fn_760_ladvanceN, 1, (Val[]){vn_t17017});
});
{ VN_OWN Val v_4683 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17018 = ({
VN_OWN Val vn_t17020 = rt_retain(v_4680);
rt_array_length(vn_t17020);
});
VN_OWN Val vn_t17019 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t17018, vn_t17019)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17021 = rt_retain(v_4679);
VN_OWN Val vn_t17022 = ({
VN_OWN Val vn_t17023 = ({
VN_OWN Val vn_t17024 = rt_retain(v_4680);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t17024});
});
rt_alloc_adt(28, 1, (Val[]){vn_t17023});
});
(rt_array_push(vn_t17021, vn_t17022), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4684 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17025 = ({
VN_OWN Val vn_t17027 = rt_retain(v_4679);
rt_array_length(vn_t17027);
});
VN_OWN Val vn_t17026 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17025, vn_t17026)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17028 = rt_retain(v_4679);
VN_OWN Val vn_t17029 = ({
VN_OWN Val vn_t17030 = rt_str_new("", 0);
rt_alloc_adt(28, 1, (Val[]){vn_t17030});
});
(rt_array_push(vn_t17028, vn_t17029), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t17031 = rt_retain(g_ctor_20);
VN_OWN Val vn_t17032 = ({
VN_OWN Val vn_t17033 = rt_retain(v_4679);
rt_alloc_adt(35, 1, (Val[]){vn_t17033});
});
VN_OWN Val vn_t17034 = rt_retain(v_4677);
VN_OWN Val vn_t17035 = rt_retain(v_4678);
vn_result = rt_tail_make(fn_764_lemit, 4, (Val[]){vn_t17031, vn_t17032, vn_t17034, vn_t17035});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17036 = rt_retain(v_4681);
VN_OWN Val vn_t17037 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t17036, vn_t17037)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4685 = ({
VN_OWN Val vn_t17038 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17038});
});
{ VN_OWN Val v_4686 = ({
VN_OWN Val vn_t17039 = rt_retain(v_4680);
VN_OWN Val vn_t17040 = ({
VN_OWN Val vn_t17041 = rt_retain(g_ctor_0);
rt_call_top(fn_792_lscanStringEscapePiece, 1, (Val[]){vn_t17041});
});
(rt_array_push(vn_t17039, vn_t17040), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4677);
Val vn_ta_1 = rt_retain(v_4678);
Val vn_ta_2 = rt_retain(v_4679);
Val vn_ta_3 = rt_retain(v_4680);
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
VN_OWN Val vn_t17042 = rt_retain(v_4681);
VN_OWN Val vn_t17043 = rt_int((int64_t)36LL);
rt_retain(vn_bool(rt_eq(vn_t17042, vn_t17043)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17044 = ({
VN_OWN Val vn_t17046 = rt_int((int64_t)1LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17046});
});
VN_OWN Val vn_t17045 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t17044, vn_t17045)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4687 = ({
VN_OWN Val vn_t17047 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17047});
});
{ VN_OWN Val v_4688 = ({
VN_OWN Val vn_t17048 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17048});
});
{ VN_OWN Val v_4689 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17049 = ({
VN_OWN Val vn_t17051 = rt_retain(v_4680);
rt_array_length(vn_t17051);
});
VN_OWN Val vn_t17050 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t17049, vn_t17050)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17052 = rt_retain(v_4679);
VN_OWN Val vn_t17053 = ({
VN_OWN Val vn_t17054 = ({
VN_OWN Val vn_t17055 = rt_retain(v_4680);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t17055});
});
rt_alloc_adt(28, 1, (Val[]){vn_t17054});
});
(rt_array_push(vn_t17052, vn_t17053), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4690 = ({
VN_OWN Val vn_t17056 = rt_retain(g_ctor_0);
rt_call_top(fn_799_lscanInterpBody, 1, (Val[]){vn_t17056});
});
{ VN_OWN Val v_4691 = ({
VN_OWN Val vn_t17057 = rt_retain(v_4679);
VN_OWN Val vn_t17058 = ({
VN_OWN Val vn_t17059 = rt_retain(v_4690);
rt_alloc_adt(29, 1, (Val[]){vn_t17059});
});
(rt_array_push(vn_t17057, vn_t17058), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4677);
Val vn_ta_1 = rt_retain(v_4678);
Val vn_ta_2 = rt_retain(v_4679);
Val vn_ta_3 = ({
VN_OWN Val vn_t17060 = rt_retain(g_ctor_0);
rt_array_new(vn_t17060);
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
{ VN_OWN Val v_4692 = ({
VN_OWN Val vn_t17061 = rt_retain(v_4680);
VN_OWN Val vn_t17062 = ({
VN_OWN Val vn_t17063 = rt_retain(v_4681);
rt_str_from_code(vn_t17063);
});
(rt_array_push(vn_t17061, vn_t17062), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4693 = ({
VN_OWN Val vn_t17064 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17064});
});
Val vn_ta_0 = rt_retain(v_4677);
Val vn_ta_1 = rt_retain(v_4678);
Val vn_ta_2 = rt_retain(v_4679);
Val vn_ta_3 = rt_retain(v_4680);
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
Val fn_798_lscanStringLoop(Val *env, Val *args) {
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
VN_OWN Val vn_t17065 = rt_retain(args[0]);
VN_OWN Val vn_t17066 = rt_retain(args[1]);
VN_OWN Val vn_t17067 = rt_retain(args[2]);
VN_OWN Val vn_t17068 = rt_retain(args[3]);
int vn_t17069 = 0;
if (!vn_t17069) {
VN_OWN Val v_4694 = rt_retain(vn_t17065);
VN_OWN Val v_4695 = rt_retain(vn_t17066);
VN_OWN Val v_4696 = rt_retain(vn_t17067);
VN_OWN Val v_4697 = rt_retain(vn_t17068);
vn_t17069 = 1;
{
{ VN_OWN Val v_4698 = ({
VN_OWN Val vn_t17070 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17070});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17071 = rt_retain(v_4698);
VN_OWN Val vn_t17072 = ({
VN_OWN Val vn_t17073 = rt_int((int64_t)1LL);
rt_neg(vn_t17073);
});
rt_retain(vn_bool(rt_eq(vn_t17071, vn_t17072)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17074 = rt_retain(v_4698);
VN_OWN Val vn_t17075 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t17074, vn_t17075)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17076 = rt_str_new("unterminated string literal", 27);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t17076});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17077 = rt_retain(v_4698);
VN_OWN Val vn_t17078 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t17077, vn_t17078)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4699 = ({
VN_OWN Val vn_t17079 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17079});
});
{ VN_OWN Val v_4700 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17080 = ({
VN_OWN Val vn_t17082 = rt_retain(v_4697);
rt_array_length(vn_t17082);
});
VN_OWN Val vn_t17081 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t17080, vn_t17081)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17083 = rt_retain(v_4696);
VN_OWN Val vn_t17084 = ({
VN_OWN Val vn_t17085 = ({
VN_OWN Val vn_t17086 = rt_retain(v_4697);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t17086});
});
rt_alloc_adt(28, 1, (Val[]){vn_t17085});
});
(rt_array_push(vn_t17083, vn_t17084), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4701 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17087 = ({
VN_OWN Val vn_t17089 = rt_retain(v_4696);
rt_array_length(vn_t17089);
});
VN_OWN Val vn_t17088 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17087, vn_t17088)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17090 = rt_retain(v_4696);
VN_OWN Val vn_t17091 = ({
VN_OWN Val vn_t17092 = rt_str_new("", 0);
rt_alloc_adt(28, 1, (Val[]){vn_t17092});
});
(rt_array_push(vn_t17090, vn_t17091), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t17093 = rt_retain(g_ctor_20);
VN_OWN Val vn_t17094 = ({
VN_OWN Val vn_t17095 = rt_retain(v_4696);
rt_alloc_adt(35, 1, (Val[]){vn_t17095});
});
VN_OWN Val vn_t17096 = rt_retain(v_4694);
VN_OWN Val vn_t17097 = rt_retain(v_4695);
vn_result = rt_tail_make(fn_764_lemit, 4, (Val[]){vn_t17093, vn_t17094, vn_t17096, vn_t17097});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17098 = rt_retain(v_4698);
VN_OWN Val vn_t17099 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t17098, vn_t17099)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4702 = ({
VN_OWN Val vn_t17100 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17100});
});
{ VN_OWN Val v_4703 = ({
VN_OWN Val vn_t17101 = rt_retain(v_4697);
VN_OWN Val vn_t17102 = ({
VN_OWN Val vn_t17103 = rt_retain(g_ctor_0);
rt_call_top(fn_792_lscanStringEscapePiece, 1, (Val[]){vn_t17103});
});
(rt_array_push(vn_t17101, vn_t17102), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4694);
Val vn_ta_1 = rt_retain(v_4695);
Val vn_ta_2 = rt_retain(v_4696);
Val vn_ta_3 = rt_retain(v_4697);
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
VN_OWN Val vn_t17104 = rt_retain(v_4698);
VN_OWN Val vn_t17105 = rt_int((int64_t)36LL);
rt_retain(vn_bool(rt_eq(vn_t17104, vn_t17105)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17106 = ({
VN_OWN Val vn_t17108 = rt_int((int64_t)1LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17108});
});
VN_OWN Val vn_t17107 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t17106, vn_t17107)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4704 = ({
VN_OWN Val vn_t17109 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17109});
});
{ VN_OWN Val v_4705 = ({
VN_OWN Val vn_t17110 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17110});
});
{ VN_OWN Val v_4706 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17111 = ({
VN_OWN Val vn_t17113 = rt_retain(v_4697);
rt_array_length(vn_t17113);
});
VN_OWN Val vn_t17112 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t17111, vn_t17112)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17114 = rt_retain(v_4696);
VN_OWN Val vn_t17115 = ({
VN_OWN Val vn_t17116 = ({
VN_OWN Val vn_t17117 = rt_retain(v_4697);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t17117});
});
rt_alloc_adt(28, 1, (Val[]){vn_t17116});
});
(rt_array_push(vn_t17114, vn_t17115), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4707 = ({
VN_OWN Val vn_t17118 = rt_retain(g_ctor_0);
rt_call_top(fn_799_lscanInterpBody, 1, (Val[]){vn_t17118});
});
{ VN_OWN Val v_4708 = ({
VN_OWN Val vn_t17119 = rt_retain(v_4696);
VN_OWN Val vn_t17120 = ({
VN_OWN Val vn_t17121 = rt_retain(v_4707);
rt_alloc_adt(29, 1, (Val[]){vn_t17121});
});
(rt_array_push(vn_t17119, vn_t17120), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4694);
Val vn_ta_1 = rt_retain(v_4695);
Val vn_ta_2 = rt_retain(v_4696);
Val vn_ta_3 = ({
VN_OWN Val vn_t17122 = rt_retain(g_ctor_0);
rt_array_new(vn_t17122);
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
{ VN_OWN Val v_4709 = ({
VN_OWN Val vn_t17123 = rt_retain(v_4697);
VN_OWN Val vn_t17124 = ({
VN_OWN Val vn_t17125 = rt_retain(v_4698);
rt_str_from_code(vn_t17125);
});
(rt_array_push(vn_t17123, vn_t17124), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4710 = ({
VN_OWN Val vn_t17126 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17126});
});
Val vn_ta_0 = rt_retain(v_4694);
Val vn_ta_1 = rt_retain(v_4695);
Val vn_ta_2 = rt_retain(v_4696);
Val vn_ta_3 = rt_retain(v_4697);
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
if (!vn_t17069) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_799_lscanInterpBody(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17127 = rt_retain(args[0]);
int vn_t17128 = 0;
if (!vn_t17128) {
if (rt_is_adt(vn_t17127) && rt_adt_tag(vn_t17127) == 0) {
vn_t17128 = 1;
{
{ VN_OWN Val v_4711 = ({
VN_OWN Val vn_t17129 = rt_int((int64_t)1LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17129});
});
{ VN_OWN Val v_4712 = ({
VN_OWN Val vn_t17130 = rt_retain(v_4711);
VN_OWN Val vn_t17131 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17132 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17133 = rt_int((int64_t)0LL);
rt_call_top(fn_800_lscanInterpGo, 4, (Val[]){vn_t17130, vn_t17131, vn_t17132, vn_t17133});
});
vn_result = rt_retain(v_4712);
goto vn_loop_done;

}

}

}


}
}
if (!vn_t17128) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_800_lscanInterpGo(Val *env, Val *args) {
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
VN_OWN Val vn_t17134 = rt_retain(args[0]);
VN_OWN Val vn_t17135 = rt_retain(args[1]);
VN_OWN Val vn_t17136 = rt_retain(args[2]);
VN_OWN Val vn_t17137 = rt_retain(args[3]);
int vn_t17138 = 0;
if (!vn_t17138) {
VN_OWN Val v_4713 = rt_retain(vn_t17134);
VN_OWN Val v_4714 = rt_retain(vn_t17135);
VN_OWN Val v_4715 = rt_retain(vn_t17136);
VN_OWN Val v_4716 = rt_retain(vn_t17137);
vn_t17138 = 1;
{
{ VN_OWN Val v_4717 = ({
VN_OWN Val vn_t17139 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17139});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17140 = rt_retain(v_4717);
VN_OWN Val vn_t17141 = ({
VN_OWN Val vn_t17142 = rt_int((int64_t)1LL);
rt_neg(vn_t17142);
});
rt_retain(vn_bool(rt_eq(vn_t17140, vn_t17141)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17143 = rt_str_new("unterminated string interpolation", 33);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t17143});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17144 = rt_retain(v_4715);
VN_OWN Val vn_t17145 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17144, vn_t17145)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17146 = rt_retain(v_4716);
VN_OWN Val vn_t17147 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17146, vn_t17147)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4718 = ({
VN_OWN Val vn_t17148 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17148});
});
Val vn_ta_0 = rt_retain(v_4713);
Val vn_ta_1 = rt_retain(v_4714);
Val vn_ta_2 = rt_retain(v_4715);
Val vn_ta_3 = rt_int((int64_t)0LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17149 = rt_retain(v_4717);
VN_OWN Val vn_t17150 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t17149, vn_t17150)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4719 = ({
VN_OWN Val vn_t17151 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17151});
});
Val vn_ta_0 = rt_retain(v_4713);
Val vn_ta_1 = rt_retain(v_4714);
Val vn_ta_2 = rt_retain(v_4715);
Val vn_ta_3 = rt_int((int64_t)1LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17152 = rt_retain(v_4717);
VN_OWN Val vn_t17153 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t17152, vn_t17153)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4720 = ({
VN_OWN Val vn_t17154 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17154});
});
Val vn_ta_0 = rt_retain(v_4713);
Val vn_ta_1 = rt_retain(v_4714);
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
VN_OWN Val vn_t17155 = rt_retain(v_4717);
VN_OWN Val vn_t17156 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t17155, vn_t17156)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17157 = rt_str_new("newline in interpolation string", 31);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t17157});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4721 = ({
VN_OWN Val vn_t17158 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17158});
});
Val vn_ta_0 = rt_retain(v_4713);
Val vn_ta_1 = rt_retain(v_4714);
Val vn_ta_2 = rt_retain(v_4715);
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
VN_OWN Val vn_t17159 = rt_retain(v_4717);
VN_OWN Val vn_t17160 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t17159, vn_t17160)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4722 = ({
VN_OWN Val vn_t17161 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17161});
});
Val vn_ta_0 = rt_retain(v_4713);
Val vn_ta_1 = rt_retain(v_4714);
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
VN_OWN Val vn_t17162 = rt_retain(v_4717);
VN_OWN Val vn_t17163 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t17162, vn_t17163)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17164 = rt_str_new("newline in string interpolation", 31);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t17164});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17165 = rt_retain(v_4717);
VN_OWN Val vn_t17166 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t17165, vn_t17166)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4723 = ({
VN_OWN Val vn_t17167 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17167});
});
Val vn_ta_0 = rt_retain(v_4713);
Val vn_ta_1 = ({
VN_OWN Val vn_t17168 = rt_retain(v_4714);
VN_OWN Val vn_t17169 = rt_int((int64_t)1LL);
rt_add(vn_t17168, vn_t17169);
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
VN_OWN Val vn_t17170 = rt_retain(v_4717);
VN_OWN Val vn_t17171 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t17170, vn_t17171)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17172 = rt_retain(v_4714);
VN_OWN Val vn_t17173 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17172, vn_t17173)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4724 = ({
VN_OWN Val vn_t17174 = rt_retain(v_4713);
VN_OWN Val vn_t17175 = ({
VN_OWN Val vn_t17176 = ({
VN_OWN Val vn_t17178 = rt_int((int64_t)1LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17178});
});
VN_OWN Val vn_t17177 = rt_retain(v_4713);
rt_sub(vn_t17176, vn_t17177);
});
VN_OWN Val vn_t17179 = ({
VN_OWN Val vn_t17180 = rt_int((int64_t)0LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17180});
});
rt_str_substring(vn_t17174, vn_t17175, vn_t17179);
});
{ VN_OWN Val v_4725 = ({
VN_OWN Val vn_t17181 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17181});
});
vn_result = rt_retain(v_4724);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_4726 = ({
VN_OWN Val vn_t17182 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17182});
});
Val vn_ta_0 = rt_retain(v_4713);
Val vn_ta_1 = ({
VN_OWN Val vn_t17183 = rt_retain(v_4714);
VN_OWN Val vn_t17184 = rt_int((int64_t)1LL);
rt_sub(vn_t17183, vn_t17184);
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
{ VN_OWN Val v_4727 = ({
VN_OWN Val vn_t17185 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17185});
});
Val vn_ta_0 = rt_retain(v_4713);
Val vn_ta_1 = rt_retain(v_4714);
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
if (!vn_t17138) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_802_isOperatorChar(Val *env, Val *args) {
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
VN_OWN Val v_4740 = rt_retain(vn_t17186);
vn_t17187 = 1;
{
vn_result = ({
VN_OWN Val vn_t17188 = ({
VN_OWN Val vn_t17190 = rt_str_new("!$%&*+-./:<=>?@^|~", 18);
VN_OWN Val vn_t17191 = rt_retain(v_4740);
rt_call_top(fn_123_charInString, 2, (Val[]){vn_t17190, vn_t17191});
});
VN_OWN Val vn_t17189 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17188, vn_t17189)));
});
goto vn_loop_done;

}

}
if (!vn_t17187) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_803_lscanOperatorChars(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17192 = rt_retain(args[0]);
int vn_t17193 = 0;
if (!vn_t17193) {
if (rt_is_adt(vn_t17192) && rt_adt_tag(vn_t17192) == 0) {
vn_t17193 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17194 = ({
VN_OWN Val vn_t17195 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17195});
});
rt_call_top(fn_802_isOperatorChar, 1, (Val[]){vn_t17194});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4741 = ({
VN_OWN Val vn_t17196 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17196});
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
if (!vn_t17193) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_806_lscanSymbol(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17197 = rt_retain(args[0]);
VN_OWN Val vn_t17198 = rt_retain(args[1]);
int vn_t17199 = 0;
if (!vn_t17199) {
VN_OWN Val v_4748 = rt_retain(vn_t17197);
VN_OWN Val v_4749 = rt_retain(vn_t17198);
vn_t17199 = 1;
{
{ VN_OWN Val v_4750 = ({
VN_OWN Val vn_t17200 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17200});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17201 = rt_retain(v_4750);
rt_call_top(fn_802_isOperatorChar, 1, (Val[]){vn_t17201});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4751 = ({
VN_OWN Val vn_t17202 = rt_int((int64_t)1LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17202});
});
{ VN_OWN Val v_4752 = ({
VN_OWN Val vn_t17203 = rt_retain(g_ctor_0);
rt_call_top(fn_803_lscanOperatorChars, 1, (Val[]){vn_t17203});
});
{ VN_OWN Val v_4753 = ({
VN_OWN Val vn_t17204 = rt_retain(v_4751);
VN_OWN Val vn_t17205 = ({
VN_OWN Val vn_t17206 = ({
VN_OWN Val vn_t17208 = rt_int((int64_t)1LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17208});
});
VN_OWN Val vn_t17207 = rt_retain(v_4751);
rt_sub(vn_t17206, vn_t17207);
});
VN_OWN Val vn_t17209 = ({
VN_OWN Val vn_t17210 = rt_int((int64_t)0LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17210});
});
rt_str_substring(vn_t17204, vn_t17205, vn_t17209);
});
{
VN_OWN Val vn_t17211 = rt_retain(g_ctor_21);
VN_OWN Val vn_t17212 = ({
VN_OWN Val vn_t17213 = rt_retain(v_4753);
rt_alloc_adt(31, 1, (Val[]){vn_t17213});
});
VN_OWN Val vn_t17214 = rt_retain(v_4748);
VN_OWN Val vn_t17215 = rt_retain(v_4749);
vn_result = rt_tail_make(fn_764_lemit, 4, (Val[]){vn_t17211, vn_t17212, vn_t17214, vn_t17215});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17216 = ({
VN_OWN Val vn_t17218 = get_29_singleSyms();
VN_OWN Val vn_t17219 = rt_retain(v_4750);
rt_call_top(fn_123_charInString, 2, (Val[]){vn_t17218, vn_t17219});
});
VN_OWN Val vn_t17217 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17216, vn_t17217)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4754 = ({
VN_OWN Val vn_t17220 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17220});
});
{ VN_OWN Val v_4755 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17221 = rt_retain(v_4750);
VN_OWN Val vn_t17222 = rt_int((int64_t)40LL);
rt_retain(vn_bool(rt_eq(vn_t17221, vn_t17222)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17223 = rt_retain(v_4750);
VN_OWN Val vn_t17224 = rt_int((int64_t)91LL);
rt_retain(vn_bool(rt_eq(vn_t17223, vn_t17224)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17225 = rt_retain(v_4750);
VN_OWN Val vn_t17226 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t17225, vn_t17226)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17227 = rt_int((int64_t)8LL);
VN_OWN Val vn_t17228 = ({
VN_OWN Val vn_t17229 = ({
VN_OWN Val vn_t17231 = rt_int((int64_t)8LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17231});
});
VN_OWN Val vn_t17230 = rt_int((int64_t)1LL);
rt_add(vn_t17229, vn_t17230);
});
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17227, vn_t17228});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17232 = rt_retain(v_4750);
VN_OWN Val vn_t17233 = rt_int((int64_t)41LL);
rt_retain(vn_bool(rt_eq(vn_t17232, vn_t17233)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17234 = rt_retain(v_4750);
VN_OWN Val vn_t17235 = rt_int((int64_t)93LL);
rt_retain(vn_bool(rt_eq(vn_t17234, vn_t17235)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17236 = rt_retain(v_4750);
VN_OWN Val vn_t17237 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t17236, vn_t17237)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4756 = ({
VN_OWN Val vn_t17238 = ({
VN_OWN Val vn_t17240 = rt_int((int64_t)8LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17240});
});
VN_OWN Val vn_t17239 = rt_int((int64_t)1LL);
rt_sub(vn_t17238, vn_t17239);
});
({
VN_OWN Val v_4757 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17241 = rt_retain(v_4756);
VN_OWN Val vn_t17242 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t17241, vn_t17242)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17243 = rt_str_new("unmatched bracket", 17);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t17243});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val vn_t17244 = rt_int((int64_t)8LL);
VN_OWN Val vn_t17245 = rt_retain(v_4756);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17244, vn_t17245});
});
});
})) : (rt_int((int64_t)0LL));
}));
});
{
VN_OWN Val vn_t17246 = rt_retain(g_ctor_21);
VN_OWN Val vn_t17247 = ({
VN_OWN Val vn_t17248 = ({
VN_OWN Val vn_t17249 = rt_retain(v_4750);
rt_str_from_code(vn_t17249);
});
rt_alloc_adt(31, 1, (Val[]){vn_t17248});
});
VN_OWN Val vn_t17250 = rt_retain(v_4748);
VN_OWN Val vn_t17251 = rt_retain(v_4749);
vn_result = rt_tail_make(fn_764_lemit, 4, (Val[]){vn_t17246, vn_t17247, vn_t17250, vn_t17251});
}
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t17252 = ({
VN_OWN Val vn_t17253 = rt_str_new("unexpected character ", 21);
VN_OWN Val vn_t17254 = ({
VN_OWN Val vn_t17255 = rt_retain(v_4750);
rt_str_from_code(vn_t17255);
});
rt_str_concat(vn_t17253, vn_t17254);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t17252});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t17199) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_807_lscanToken(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17256 = rt_retain(args[0]);
int vn_t17257 = 0;
if (!vn_t17257) {
if (rt_is_adt(vn_t17256) && rt_adt_tag(vn_t17256) == 0) {
vn_t17257 = 1;
{
{ VN_OWN Val v_4758 = ({
VN_OWN Val vn_t17258 = rt_int((int64_t)3LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17258});
});
{ VN_OWN Val v_4759 = ({
VN_OWN Val vn_t17259 = rt_int((int64_t)4LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17259});
});
{ VN_OWN Val v_4760 = ({
VN_OWN Val vn_t17260 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17260});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17261 = rt_retain(v_4760);
rt_call_top(fn_777_isIdentStart, 1, (Val[]){vn_t17261});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17262 = rt_retain(v_4758);
VN_OWN Val vn_t17263 = rt_retain(v_4759);
vn_result = rt_tail_make(fn_775_lscanIdent, 2, (Val[]){vn_t17262, vn_t17263});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17264 = rt_retain(v_4760);
VN_OWN Val vn_t17265 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t17264, vn_t17265)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17266 = rt_retain(v_4760);
VN_OWN Val vn_t17267 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t17266, vn_t17267)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17268 = rt_retain(v_4758);
VN_OWN Val vn_t17269 = rt_retain(v_4759);
vn_result = rt_tail_make(fn_785_lscanIntLit, 2, (Val[]){vn_t17268, vn_t17269});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17270 = rt_retain(v_4760);
VN_OWN Val vn_t17271 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t17270, vn_t17271)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17272 = rt_retain(v_4758);
VN_OWN Val vn_t17273 = rt_retain(v_4759);
vn_result = rt_tail_make(fn_794_lscanCharLit, 2, (Val[]){vn_t17272, vn_t17273});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17274 = rt_retain(v_4760);
VN_OWN Val vn_t17275 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t17274, vn_t17275)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17276 = ({
VN_OWN Val vn_t17278 = rt_int((int64_t)1LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17278});
});
VN_OWN Val vn_t17277 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t17276, vn_t17277)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17279 = ({
VN_OWN Val vn_t17281 = rt_int((int64_t)2LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17281});
});
VN_OWN Val vn_t17280 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t17279, vn_t17280)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17282 = rt_retain(v_4758);
VN_OWN Val vn_t17283 = rt_retain(v_4759);
vn_result = rt_tail_make(fn_796_lscanTripleString, 2, (Val[]){vn_t17282, vn_t17283});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17284 = rt_retain(v_4760);
VN_OWN Val vn_t17285 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t17284, vn_t17285)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17286 = rt_retain(v_4758);
VN_OWN Val vn_t17287 = rt_retain(v_4759);
vn_result = rt_tail_make(fn_795_lscanString, 2, (Val[]){vn_t17286, vn_t17287});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17288 = rt_retain(v_4758);
VN_OWN Val vn_t17289 = rt_retain(v_4759);
vn_result = rt_tail_make(fn_806_lscanSymbol, 2, (Val[]){vn_t17288, vn_t17289});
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
if (!vn_t17257) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_808_lpopAllIndents(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17290 = rt_retain(args[0]);
int vn_t17291 = 0;
if (!vn_t17291) {
if (rt_is_adt(vn_t17290) && rt_adt_tag(vn_t17290) == 0) {
vn_t17291 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17292 = ({
VN_OWN Val vn_t17294 = rt_int((int64_t)7LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17294});
});
VN_OWN Val vn_t17293 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t17292, vn_t17293)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4761 = ({
VN_OWN Val vn_t17295 = rt_retain(g_ctor_0);
rt_call_top(fn_767_lindentPop, 1, (Val[]){vn_t17295});
});
{ VN_OWN Val v_4762 = ({
VN_OWN Val vn_t17296 = rt_retain(g_ctor_24);
VN_OWN Val vn_t17297 = rt_retain(g_ctor_30);
VN_OWN Val vn_t17298 = ({
VN_OWN Val vn_t17299 = rt_int((int64_t)3LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17299});
});
VN_OWN Val vn_t17300 = ({
VN_OWN Val vn_t17301 = rt_int((int64_t)4LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17301});
});
rt_call_top(fn_762_lpushTok, 4, (Val[]){vn_t17296, vn_t17297, vn_t17298, vn_t17300});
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
if (!vn_t17291) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_809_lexFinish(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17302 = rt_retain(args[0]);
int vn_t17303 = 0;
if (!vn_t17303) {
if (rt_is_adt(vn_t17302) && rt_adt_tag(vn_t17302) == 0) {
vn_t17303 = 1;
{
{ VN_OWN Val v_4763 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17304 = ({
VN_OWN Val vn_t17306 = rt_int((int64_t)10LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17306});
});
VN_OWN Val vn_t17305 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17304, vn_t17305)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17307 = ({
VN_OWN Val vn_t17309 = rt_int((int64_t)8LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17309});
});
VN_OWN Val vn_t17308 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17307, vn_t17308)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4764 = ({
VN_OWN Val vn_t17310 = rt_retain(g_ctor_22);
VN_OWN Val vn_t17311 = rt_retain(g_ctor_30);
VN_OWN Val vn_t17312 = ({
VN_OWN Val vn_t17313 = rt_int((int64_t)3LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17313});
});
VN_OWN Val vn_t17314 = ({
VN_OWN Val vn_t17315 = rt_int((int64_t)4LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17315});
});
rt_call_top(fn_762_lpushTok, 4, (Val[]){vn_t17310, vn_t17311, vn_t17312, vn_t17314});
});
({
VN_OWN Val vn_t17316 = rt_int((int64_t)10LL);
VN_OWN Val vn_t17317 = rt_int((int64_t)0LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17316, vn_t17317});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4765 = ({
VN_OWN Val vn_t17318 = rt_retain(g_ctor_0);
rt_call_top(fn_808_lpopAllIndents, 1, (Val[]){vn_t17318});
});
{ VN_OWN Val v_4766 = ({
VN_OWN Val vn_t17319 = rt_retain(g_ctor_25);
VN_OWN Val vn_t17320 = rt_retain(g_ctor_30);
VN_OWN Val vn_t17321 = ({
VN_OWN Val vn_t17322 = rt_int((int64_t)3LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17322});
});
VN_OWN Val vn_t17323 = ({
VN_OWN Val vn_t17324 = rt_int((int64_t)4LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17324});
});
rt_call_top(fn_762_lpushTok, 4, (Val[]){vn_t17319, vn_t17320, vn_t17321, vn_t17323});
});
{
VN_OWN Val vn_t17325 = rt_int((int64_t)5LL);
vn_result = rt_tail_make(fn_756_lget, 1, (Val[]){vn_t17325});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t17303) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_810_lexLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17326 = rt_retain(args[0]);
int vn_t17327 = 0;
if (!vn_t17327) {
if (rt_is_adt(vn_t17326) && rt_adt_tag(vn_t17326) == 0) {
vn_t17327 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17328 = ({
VN_OWN Val vn_t17330 = rt_int((int64_t)1LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17330});
});
VN_OWN Val vn_t17329 = ({
VN_OWN Val vn_t17331 = rt_int((int64_t)2LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17331});
});
rt_retain(vn_bool(rt_ge(vn_t17328, vn_t17329)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17332 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_809_lexFinish, 1, (Val[]){vn_t17332});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17333 = ({
VN_OWN Val vn_t17335 = rt_int((int64_t)9LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17335});
});
VN_OWN Val vn_t17334 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17333, vn_t17334)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4767 = ({
VN_OWN Val vn_t17336 = rt_retain(g_ctor_0);
rt_call_top(fn_774_lhandleLineStart, 1, (Val[]){vn_t17336});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17337 = rt_retain(v_4767);
VN_OWN Val vn_t17338 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17337, vn_t17338)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17339 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_809_lexFinish, 1, (Val[]){vn_t17339});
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
VN_OWN Val vn_t17340 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_811_lexLoopInner, 1, (Val[]){vn_t17340});
}
goto vn_loop_done;

}
}

}
}

}


}
}
if (!vn_t17327) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_811_lexLoopInner(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17341 = rt_retain(args[0]);
int vn_t17342 = 0;
if (!vn_t17342) {
if (rt_is_adt(vn_t17341) && rt_adt_tag(vn_t17341) == 0) {
vn_t17342 = 1;
{
{ VN_OWN Val v_4768 = ({
VN_OWN Val vn_t17343 = rt_int((int64_t)0LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17343});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17344 = rt_retain(v_4768);
VN_OWN Val vn_t17345 = ({
VN_OWN Val vn_t17346 = rt_int((int64_t)1LL);
rt_neg(vn_t17346);
});
rt_retain(vn_bool(rt_eq(vn_t17344, vn_t17345)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17347 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_809_lexFinish, 1, (Val[]){vn_t17347});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17348 = rt_retain(v_4768);
VN_OWN Val vn_t17349 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t17348, vn_t17349)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17350 = rt_retain(v_4768);
VN_OWN Val vn_t17351 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t17350, vn_t17351)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4769 = ({
VN_OWN Val vn_t17352 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17352});
});
{
VN_OWN Val vn_t17353 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_810_lexLoop, 1, (Val[]){vn_t17353});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17354 = rt_retain(v_4768);
VN_OWN Val vn_t17355 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t17354, vn_t17355)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17356 = ({
VN_OWN Val vn_t17358 = rt_int((int64_t)1LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17358});
});
VN_OWN Val vn_t17357 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t17356, vn_t17357)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4770 = ({
VN_OWN Val vn_t17359 = rt_retain(g_ctor_0);
rt_call_top(fn_771_lskipComment, 1, (Val[]){vn_t17359});
});
{
VN_OWN Val vn_t17360 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_810_lexLoop, 1, (Val[]){vn_t17360});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17361 = rt_retain(v_4768);
VN_OWN Val vn_t17362 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t17361, vn_t17362)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17363 = ({
VN_OWN Val vn_t17365 = rt_int((int64_t)1LL);
rt_call_top(fn_758_lpeek, 1, (Val[]){vn_t17365});
});
VN_OWN Val vn_t17364 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t17363, vn_t17364)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4771 = ({
VN_OWN Val vn_t17366 = rt_int((int64_t)1LL);
rt_call_top(fn_772_lskipBlockComment, 1, (Val[]){vn_t17366});
});
{
VN_OWN Val vn_t17367 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_810_lexLoop, 1, (Val[]){vn_t17367});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17368 = rt_retain(v_4768);
VN_OWN Val vn_t17369 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t17368, vn_t17369)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4772 = ({
VN_OWN Val vn_t17370 = rt_int((int64_t)3LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17370});
});
{ VN_OWN Val v_4773 = ({
VN_OWN Val vn_t17371 = rt_int((int64_t)4LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17371});
});
{ VN_OWN Val v_4774 = ({
VN_OWN Val vn_t17372 = rt_retain(g_ctor_0);
rt_call_top(fn_759_ladvanceOne, 1, (Val[]){vn_t17372});
});
{ VN_OWN Val v_4775 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17373 = ({
VN_OWN Val vn_t17375 = rt_int((int64_t)8LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17375});
});
VN_OWN Val vn_t17374 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t17373, vn_t17374)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17376 = ({
VN_OWN Val vn_t17378 = rt_int((int64_t)10LL);
rt_call_top(fn_756_lget, 1, (Val[]){vn_t17378});
});
VN_OWN Val vn_t17377 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17376, vn_t17377)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4776 = ({
VN_OWN Val vn_t17379 = rt_retain(g_ctor_22);
VN_OWN Val vn_t17380 = rt_retain(g_ctor_30);
VN_OWN Val vn_t17381 = rt_retain(v_4772);
VN_OWN Val vn_t17382 = rt_retain(v_4773);
rt_call_top(fn_762_lpushTok, 4, (Val[]){vn_t17379, vn_t17380, vn_t17381, vn_t17382});
});
({
VN_OWN Val vn_t17383 = rt_int((int64_t)10LL);
VN_OWN Val vn_t17384 = rt_int((int64_t)0LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17383, vn_t17384});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4777 = ({
VN_OWN Val vn_t17385 = rt_int((int64_t)9LL);
VN_OWN Val vn_t17386 = rt_int((int64_t)1LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17385, vn_t17386});
});
{
VN_OWN Val vn_t17387 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_810_lexLoop, 1, (Val[]){vn_t17387});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val v_4778 = ({
VN_OWN Val vn_t17388 = rt_retain(g_ctor_0);
rt_call_top(fn_807_lscanToken, 1, (Val[]){vn_t17388});
});
{
VN_OWN Val vn_t17389 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_810_lexLoop, 1, (Val[]){vn_t17389});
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
if (!vn_t17342) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_812_lexSource(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17390 = rt_retain(args[0]);
VN_OWN Val vn_t17391 = rt_retain(args[1]);
int vn_t17392 = 0;
if (!vn_t17392) {
VN_OWN Val v_4779 = rt_retain(vn_t17390);
VN_OWN Val v_4780 = rt_retain(vn_t17391);
vn_t17392 = 1;
{
{ VN_OWN Val v_4781 = ({
VN_OWN Val vn_t17393 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17394 = rt_retain(v_4779);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17393, vn_t17394});
});
{ VN_OWN Val v_4782 = ({
VN_OWN Val vn_t17395 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17396 = rt_int((int64_t)0LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17395, vn_t17396});
});
{ VN_OWN Val v_4783 = ({
VN_OWN Val vn_t17397 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17398 = ({
VN_OWN Val vn_t17399 = rt_retain(v_4779);
rt_str_length(vn_t17399);
});
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17397, vn_t17398});
});
{ VN_OWN Val v_4784 = ({
VN_OWN Val vn_t17400 = rt_int((int64_t)3LL);
VN_OWN Val vn_t17401 = rt_int((int64_t)1LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17400, vn_t17401});
});
{ VN_OWN Val v_4785 = ({
VN_OWN Val vn_t17402 = rt_int((int64_t)4LL);
VN_OWN Val vn_t17403 = rt_int((int64_t)1LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17402, vn_t17403});
});
{ VN_OWN Val v_4786 = ({
VN_OWN Val vn_t17404 = rt_int((int64_t)5LL);
VN_OWN Val vn_t17405 = ({
VN_OWN Val vn_t17406 = rt_retain(g_ctor_0);
rt_array_new(vn_t17406);
});
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17404, vn_t17405});
});
{ VN_OWN Val v_4787 = ({
VN_OWN Val vn_t17407 = rt_retain(g_ctor_0);
rt_array_new(vn_t17407);
});
{ VN_OWN Val v_4788 = ({
VN_OWN Val vn_t17408 = rt_retain(v_4787);
VN_OWN Val vn_t17409 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17410 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t17408, vn_t17409, vn_t17410});
});
{ VN_OWN Val v_4789 = ({
VN_OWN Val vn_t17411 = rt_int((int64_t)6LL);
VN_OWN Val vn_t17412 = rt_retain(v_4787);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17411, vn_t17412});
});
{ VN_OWN Val v_4790 = ({
VN_OWN Val vn_t17413 = rt_int((int64_t)7LL);
VN_OWN Val vn_t17414 = rt_int((int64_t)1LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17413, vn_t17414});
});
{ VN_OWN Val v_4791 = ({
VN_OWN Val vn_t17415 = rt_int((int64_t)8LL);
VN_OWN Val vn_t17416 = rt_int((int64_t)0LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17415, vn_t17416});
});
{ VN_OWN Val v_4792 = ({
VN_OWN Val vn_t17417 = rt_int((int64_t)9LL);
VN_OWN Val vn_t17418 = rt_int((int64_t)1LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17417, vn_t17418});
});
{ VN_OWN Val v_4793 = ({
VN_OWN Val vn_t17419 = rt_int((int64_t)10LL);
VN_OWN Val vn_t17420 = rt_int((int64_t)0LL);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17419, vn_t17420});
});
{ VN_OWN Val v_4794 = ({
VN_OWN Val vn_t17421 = rt_int((int64_t)11LL);
VN_OWN Val vn_t17422 = rt_retain(v_4780);
rt_call_top(fn_757_lset, 2, (Val[]){vn_t17421, vn_t17422});
});
{
VN_OWN Val vn_t17423 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_810_lexLoop, 1, (Val[]){vn_t17423});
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
if (!vn_t17392) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_813_makePs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17424 = rt_retain(args[0]);
int vn_t17425 = 0;
if (!vn_t17425) {
if (rt_is_adt(vn_t17424) && rt_adt_tag(vn_t17424) == 0) {
vn_t17425 = 1;
{
{ VN_OWN Val v_4795 = ({
VN_OWN Val vn_t17426 = rt_retain(g_ctor_0);
rt_array_new(vn_t17426);
});
{ VN_OWN Val v_4796 = ({
VN_OWN Val vn_t17427 = rt_retain(v_4795);
VN_OWN Val vn_t17428 = ({
VN_OWN Val vn_t17429 = rt_retain(g_ctor_0);
rt_array_new(vn_t17429);
});
(rt_array_push(vn_t17427, vn_t17428), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4797 = ({
VN_OWN Val vn_t17430 = rt_retain(v_4795);
VN_OWN Val vn_t17431 = rt_int((int64_t)0LL);
(rt_array_push(vn_t17430, vn_t17431), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4798 = ({
VN_OWN Val vn_t17432 = rt_retain(v_4795);
VN_OWN Val vn_t17433 = rt_int((int64_t)0LL);
(rt_array_push(vn_t17432, vn_t17433), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4799 = ({
VN_OWN Val vn_t17434 = rt_retain(v_4795);
VN_OWN Val vn_t17435 = rt_str_new("", 0);
(rt_array_push(vn_t17434, vn_t17435), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4800 = ({
VN_OWN Val vn_t17436 = rt_retain(v_4795);
VN_OWN Val vn_t17437 = rt_int((int64_t)0LL);
(rt_array_push(vn_t17436, vn_t17437), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_4795);
goto vn_loop_done;

}

}

}

}

}

}

}


}
}
if (!vn_t17425) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_814_pget(Val *env, Val *args) {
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
VN_OWN Val v_4801 = rt_retain(vn_t17438);
vn_t17439 = 1;
{
vn_result = ({
VN_OWN Val vn_t17440 = get_30_gPs();
VN_OWN Val vn_t17441 = rt_retain(v_4801);
rt_array_get(vn_t17440, vn_t17441);
});
goto vn_loop_done;

}

}
if (!vn_t17439) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_815_pset(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17442 = rt_retain(args[0]);
VN_OWN Val vn_t17443 = rt_retain(args[1]);
int vn_t17444 = 0;
if (!vn_t17444) {
VN_OWN Val v_4802 = rt_retain(vn_t17442);
VN_OWN Val v_4803 = rt_retain(vn_t17443);
vn_t17444 = 1;
{
vn_result = ({
VN_OWN Val vn_t17445 = get_30_gPs();
VN_OWN Val vn_t17446 = rt_retain(v_4802);
VN_OWN Val vn_t17447 = rt_retain(v_4803);
(rt_array_set(vn_t17445, vn_t17446, vn_t17447), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t17444) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_816_pcur(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17448 = rt_retain(args[0]);
int vn_t17449 = 0;
if (!vn_t17449) {
if (rt_is_adt(vn_t17448) && rt_adt_tag(vn_t17448) == 0) {
vn_t17449 = 1;
{
vn_result = ({
VN_OWN Val vn_t17450 = ({
VN_OWN Val vn_t17451 = rt_int((int64_t)0LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t17451});
});
VN_OWN Val vn_t17452 = ({
VN_OWN Val vn_t17453 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t17453});
});
rt_array_get(vn_t17450, vn_t17452);
});
goto vn_loop_done;

}


}
}
if (!vn_t17449) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_817_ppeek(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17454 = rt_retain(args[0]);
int vn_t17455 = 0;
if (!vn_t17455) {
VN_OWN Val v_4804 = rt_retain(vn_t17454);
vn_t17455 = 1;
{
{ VN_OWN Val v_4805 = ({
VN_OWN Val vn_t17456 = rt_int((int64_t)0LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t17456});
});
{ VN_OWN Val v_4806 = ({
VN_OWN Val vn_t17457 = ({
VN_OWN Val vn_t17459 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t17459});
});
VN_OWN Val vn_t17458 = rt_retain(v_4804);
rt_add(vn_t17457, vn_t17458);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17460 = rt_retain(v_4806);
VN_OWN Val vn_t17461 = ({
VN_OWN Val vn_t17462 = rt_retain(v_4805);
rt_array_length(vn_t17462);
});
rt_retain(vn_bool(rt_ge(vn_t17460, vn_t17461)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17463 = rt_retain(v_4805);
VN_OWN Val vn_t17464 = ({
VN_OWN Val vn_t17465 = ({
VN_OWN Val vn_t17467 = rt_retain(v_4805);
rt_array_length(vn_t17467);
});
VN_OWN Val vn_t17466 = rt_int((int64_t)1LL);
rt_sub(vn_t17465, vn_t17466);
});
rt_array_get(vn_t17463, vn_t17464);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t17468 = rt_retain(v_4805);
VN_OWN Val vn_t17469 = rt_retain(v_4806);
rt_array_get(vn_t17468, vn_t17469);
});
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t17455) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_818_padvance(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17470 = rt_retain(args[0]);
int vn_t17471 = 0;
if (!vn_t17471) {
if (rt_is_adt(vn_t17470) && rt_adt_tag(vn_t17470) == 0) {
vn_t17471 = 1;
{
{ VN_OWN Val v_4807 = ({
VN_OWN Val vn_t17472 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t17472});
});
{ VN_OWN Val v_4808 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17473 = ({
VN_OWN Val vn_t17475 = rt_retain(v_4807);
rt_retain(rt_rec_get(vn_t17475, 178));
});
VN_OWN Val vn_t17474 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17473, vn_t17474)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17476 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17477 = rt_int((int64_t)1LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t17476, vn_t17477});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4809 = ({
VN_OWN Val vn_t17478 = rt_int((int64_t)1LL);
VN_OWN Val vn_t17479 = ({
VN_OWN Val vn_t17480 = ({
VN_OWN Val vn_t17482 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t17482});
});
VN_OWN Val vn_t17481 = rt_int((int64_t)1LL);
rt_add(vn_t17480, vn_t17481);
});
rt_call_top(fn_815_pset, 2, (Val[]){vn_t17478, vn_t17479});
});
vn_result = rt_retain(v_4807);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t17471) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_819_pskipNewlines(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17483 = rt_retain(args[0]);
int vn_t17484 = 0;
if (!vn_t17484) {
if (rt_is_adt(vn_t17483) && rt_adt_tag(vn_t17483) == 0) {
vn_t17484 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17485 = ({
VN_OWN Val vn_t17488 = ({
VN_OWN Val vn_t17487 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t17487});
});
rt_retain(rt_rec_get(vn_t17488, 178));
});
VN_OWN Val vn_t17486 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17485, vn_t17486)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4810 = ({
VN_OWN Val vn_t17489 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17489});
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
if (!vn_t17484) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_821_perr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17490 = rt_retain(args[0]);
int vn_t17491 = 0;
if (!vn_t17491) {
VN_OWN Val v_4812 = rt_retain(vn_t17490);
vn_t17491 = 1;
{
{ VN_OWN Val v_4813 = ({
VN_OWN Val vn_t17492 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t17492});
});
{
VN_OWN Val vn_t17493 = ({
VN_OWN Val vn_t17494 = ({
VN_OWN Val vn_t17496 = ({
VN_OWN Val vn_t17498 = ({
VN_OWN Val vn_t17500 = ({
VN_OWN Val vn_t17502 = ({
VN_OWN Val vn_t17504 = ({
VN_OWN Val vn_t17506 = rt_int((int64_t)3LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t17506});
});
VN_OWN Val vn_t17505 = rt_str_new(":", 1);
rt_str_concat(vn_t17504, vn_t17505);
});
VN_OWN Val vn_t17503 = ({
VN_OWN Val vn_t17507 = ({
VN_OWN Val vn_t17508 = rt_retain(v_4813);
rt_retain(rt_rec_get(vn_t17508, 179));
});
rt_str_from_int(vn_t17507);
});
rt_str_concat(vn_t17502, vn_t17503);
});
VN_OWN Val vn_t17501 = rt_str_new(":", 1);
rt_str_concat(vn_t17500, vn_t17501);
});
VN_OWN Val vn_t17499 = ({
VN_OWN Val vn_t17509 = ({
VN_OWN Val vn_t17510 = rt_retain(v_4813);
rt_retain(rt_rec_get(vn_t17510, 180));
});
rt_str_from_int(vn_t17509);
});
rt_str_concat(vn_t17498, vn_t17499);
});
VN_OWN Val vn_t17497 = rt_str_new(": ", 2);
rt_str_concat(vn_t17496, vn_t17497);
});
VN_OWN Val vn_t17495 = rt_retain(v_4812);
rt_str_concat(vn_t17494, vn_t17495);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t17493});
}
goto vn_loop_done;

}

}

}
if (!vn_t17491) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_822_describeTok(Val *env, Val *args) {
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
VN_OWN Val v_4814 = rt_retain(vn_t17511);
vn_t17512 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17513 = ({
VN_OWN Val vn_t17515 = rt_retain(v_4814);
rt_retain(rt_rec_get(vn_t17515, 178));
});
VN_OWN Val vn_t17514 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17513, vn_t17514)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("end of file", 11);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17516 = ({
VN_OWN Val vn_t17518 = rt_retain(v_4814);
rt_retain(rt_rec_get(vn_t17518, 178));
});
VN_OWN Val vn_t17517 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17516, vn_t17517)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("end of line", 11);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17519 = ({
VN_OWN Val vn_t17521 = rt_retain(v_4814);
rt_retain(rt_rec_get(vn_t17521, 178));
});
VN_OWN Val vn_t17520 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t17519, vn_t17520)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("indent", 6);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17522 = ({
VN_OWN Val vn_t17524 = rt_retain(v_4814);
rt_retain(rt_rec_get(vn_t17524, 178));
});
VN_OWN Val vn_t17523 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17522, vn_t17523)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("dedent", 6);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17525 = ({
VN_OWN Val vn_t17527 = rt_retain(v_4814);
rt_retain(rt_rec_get(vn_t17527, 178));
});
VN_OWN Val vn_t17526 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t17525, vn_t17526)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17528 = ({
VN_OWN Val vn_t17529 = rt_retain(v_4814);
rt_call_top(fn_163_tokInt, 1, (Val[]){vn_t17529});
});
rt_str_from_int(vn_t17528);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17530 = ({
VN_OWN Val vn_t17532 = rt_retain(v_4814);
rt_retain(rt_rec_get(vn_t17532, 178));
});
VN_OWN Val vn_t17531 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t17530, vn_t17531)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17533 = ({
VN_OWN Val vn_t17534 = rt_retain(v_4814);
rt_call_top(fn_166_tokParts, 1, (Val[]){vn_t17534});
});
rt_show_val(vn_t17533);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17535 = ({
VN_OWN Val vn_t17537 = rt_retain(v_4814);
rt_retain(rt_rec_get(vn_t17537, 178));
});
VN_OWN Val vn_t17536 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t17535, vn_t17536)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t17538 = ({
VN_OWN Val vn_t17539 = rt_retain(v_4814);
rt_call_top(fn_164_tokChar, 1, (Val[]){vn_t17539});
});
rt_show_val(vn_t17538);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17540 = ({
VN_OWN Val vn_t17542 = rt_retain(v_4814);
rt_retain(rt_rec_get(vn_t17542, 178));
});
VN_OWN Val vn_t17541 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t17540, vn_t17541)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17543 = rt_retain(v_4814);
vn_result = rt_tail_make(fn_165_tokFloat, 1, (Val[]){vn_t17543});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17544 = rt_retain(v_4814);
vn_result = rt_tail_make(fn_162_tokStr, 1, (Val[]){vn_t17544});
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
if (!vn_t17512) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_823_isSym(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17545 = rt_retain(args[0]);
int vn_t17546 = 0;
if (!vn_t17546) {
VN_OWN Val v_4815 = rt_retain(vn_t17545);
vn_t17546 = 1;
{
{ VN_OWN Val v_4816 = ({
VN_OWN Val vn_t17547 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t17547});
});
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17548 = ({
VN_OWN Val vn_t17550 = rt_retain(v_4816);
rt_retain(rt_rec_get(vn_t17550, 178));
});
VN_OWN Val vn_t17549 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17548, vn_t17549)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17551 = ({
VN_OWN Val vn_t17553 = rt_retain(v_4816);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17553});
});
VN_OWN Val vn_t17552 = rt_retain(v_4815);
rt_retain(vn_bool(rt_eq(vn_t17551, vn_t17552)));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}

}
if (!vn_t17546) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_824_isKw(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17554 = rt_retain(args[0]);
int vn_t17555 = 0;
if (!vn_t17555) {
VN_OWN Val v_4817 = rt_retain(vn_t17554);
vn_t17555 = 1;
{
{ VN_OWN Val v_4818 = ({
VN_OWN Val vn_t17556 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t17556});
});
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17557 = ({
VN_OWN Val vn_t17559 = rt_retain(v_4818);
rt_retain(rt_rec_get(vn_t17559, 178));
});
VN_OWN Val vn_t17558 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17557, vn_t17558)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17560 = ({
VN_OWN Val vn_t17562 = rt_retain(v_4818);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17562});
});
VN_OWN Val vn_t17561 = rt_retain(v_4817);
rt_retain(vn_bool(rt_eq(vn_t17560, vn_t17561)));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}

}
if (!vn_t17555) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_825_acceptSym(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17563 = rt_retain(args[0]);
int vn_t17564 = 0;
if (!vn_t17564) {
VN_OWN Val v_4819 = rt_retain(vn_t17563);
vn_t17564 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17565 = rt_retain(v_4819);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17565});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4820 = ({
VN_OWN Val vn_t17566 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17566});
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
if (!vn_t17564) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_826_acceptKw(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17567 = rt_retain(args[0]);
int vn_t17568 = 0;
if (!vn_t17568) {
VN_OWN Val v_4821 = rt_retain(vn_t17567);
vn_t17568 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17569 = rt_retain(v_4821);
rt_call_top(fn_824_isKw, 1, (Val[]){vn_t17569});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4822 = ({
VN_OWN Val vn_t17570 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17570});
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
if (!vn_t17568) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_827_expectSym(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17571 = rt_retain(args[0]);
int vn_t17572 = 0;
if (!vn_t17572) {
VN_OWN Val v_4823 = rt_retain(vn_t17571);
vn_t17572 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17573 = rt_retain(v_4823);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17573});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17574 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_818_padvance, 1, (Val[]){vn_t17574});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17575 = ({
VN_OWN Val vn_t17576 = ({
VN_OWN Val vn_t17578 = ({
VN_OWN Val vn_t17580 = rt_str_new("expected '", 10);
VN_OWN Val vn_t17581 = rt_retain(v_4823);
rt_str_concat(vn_t17580, vn_t17581);
});
VN_OWN Val vn_t17579 = rt_str_new("', got ", 7);
rt_str_concat(vn_t17578, vn_t17579);
});
VN_OWN Val vn_t17577 = ({
VN_OWN Val vn_t17582 = ({
VN_OWN Val vn_t17583 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t17583});
});
rt_call_top(fn_822_describeTok, 1, (Val[]){vn_t17582});
});
rt_str_concat(vn_t17576, vn_t17577);
});
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t17575});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t17572) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_828_expectKw(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17584 = rt_retain(args[0]);
int vn_t17585 = 0;
if (!vn_t17585) {
VN_OWN Val v_4824 = rt_retain(vn_t17584);
vn_t17585 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17586 = rt_retain(v_4824);
rt_call_top(fn_824_isKw, 1, (Val[]){vn_t17586});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17587 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_818_padvance, 1, (Val[]){vn_t17587});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17588 = ({
VN_OWN Val vn_t17589 = ({
VN_OWN Val vn_t17591 = ({
VN_OWN Val vn_t17593 = rt_str_new("expected '", 10);
VN_OWN Val vn_t17594 = rt_retain(v_4824);
rt_str_concat(vn_t17593, vn_t17594);
});
VN_OWN Val vn_t17592 = rt_str_new("', got ", 7);
rt_str_concat(vn_t17591, vn_t17592);
});
VN_OWN Val vn_t17590 = ({
VN_OWN Val vn_t17595 = ({
VN_OWN Val vn_t17596 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t17596});
});
rt_call_top(fn_822_describeTok, 1, (Val[]){vn_t17595});
});
rt_str_concat(vn_t17589, vn_t17590);
});
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t17588});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t17585) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_829_expectIdent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17597 = rt_retain(args[0]);
int vn_t17598 = 0;
if (!vn_t17598) {
if (rt_is_adt(vn_t17597) && rt_adt_tag(vn_t17597) == 0) {
vn_t17598 = 1;
{
{ VN_OWN Val v_4825 = ({
VN_OWN Val vn_t17599 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t17599});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17600 = ({
VN_OWN Val vn_t17602 = rt_retain(v_4825);
rt_retain(rt_rec_get(vn_t17602, 178));
});
VN_OWN Val vn_t17601 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17600, vn_t17601)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4826 = ({
VN_OWN Val vn_t17603 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17603});
});
{
VN_OWN Val vn_t17604 = rt_retain(v_4825);
vn_result = rt_tail_make(fn_162_tokStr, 1, (Val[]){vn_t17604});
}
goto vn_loop_done;

}

} else {
{
VN_OWN Val vn_t17605 = ({
VN_OWN Val vn_t17606 = rt_str_new("expected identifier, got ", 25);
VN_OWN Val vn_t17607 = ({
VN_OWN Val vn_t17608 = rt_retain(v_4825);
rt_call_top(fn_822_describeTok, 1, (Val[]){vn_t17608});
});
rt_str_concat(vn_t17606, vn_t17607);
});
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t17605});
}
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t17598) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_831_expectNewlineOpt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17609 = rt_retain(args[0]);
int vn_t17610 = 0;
if (!vn_t17610) {
if (rt_is_adt(vn_t17609) && rt_adt_tag(vn_t17609) == 0) {
vn_t17610 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17611 = ({
VN_OWN Val vn_t17614 = ({
VN_OWN Val vn_t17613 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t17613});
});
rt_retain(rt_rec_get(vn_t17614, 178));
});
VN_OWN Val vn_t17612 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t17611, vn_t17612)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17615 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_818_padvance, 1, (Val[]){vn_t17615});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17616 = ({
VN_OWN Val vn_t17619 = ({
VN_OWN Val vn_t17618 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t17618});
});
rt_retain(rt_rec_get(vn_t17619, 178));
});
VN_OWN Val vn_t17617 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t17616, vn_t17617)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17620 = ({
VN_OWN Val vn_t17623 = ({
VN_OWN Val vn_t17622 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t17622});
});
rt_retain(rt_rec_get(vn_t17623, 178));
});
VN_OWN Val vn_t17621 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t17620, vn_t17621)));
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
if (!vn_t17610) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_832_pExprStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17624 = rt_retain(args[0]);
int vn_t17625 = 0;
if (!vn_t17625) {
if (rt_is_adt(vn_t17624) && rt_adt_tag(vn_t17624) == 0) {
vn_t17625 = 1;
{
{ VN_OWN Val v_4828 = ({
VN_OWN Val vn_t17626 = rt_int((int64_t)2LL);
VN_OWN Val vn_t17627 = rt_int((int64_t)0LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t17626, vn_t17627});
});
{
VN_OWN Val vn_t17628 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_855_pExpr, 1, (Val[]){vn_t17628});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t17625) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_833_patAtomStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17629 = rt_retain(args[0]);
int vn_t17630 = 0;
if (!vn_t17630) {
if (rt_is_adt(vn_t17629) && rt_adt_tag(vn_t17629) == 0) {
vn_t17630 = 1;
{
{ VN_OWN Val v_4829 = ({
VN_OWN Val vn_t17631 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t17631});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17632 = ({
VN_OWN Val vn_t17634 = rt_retain(v_4829);
rt_retain(rt_rec_get(vn_t17634, 178));
});
VN_OWN Val vn_t17633 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t17632, vn_t17633)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17635 = ({
VN_OWN Val vn_t17637 = rt_retain(v_4829);
rt_retain(rt_rec_get(vn_t17637, 178));
});
VN_OWN Val vn_t17636 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t17635, vn_t17636)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17638 = ({
VN_OWN Val vn_t17640 = rt_retain(v_4829);
rt_retain(rt_rec_get(vn_t17640, 178));
});
VN_OWN Val vn_t17639 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t17638, vn_t17639)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17641 = ({
VN_OWN Val vn_t17643 = rt_retain(v_4829);
rt_retain(rt_rec_get(vn_t17643, 178));
});
VN_OWN Val vn_t17642 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t17641, vn_t17642)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17644 = ({
VN_OWN Val vn_t17646 = rt_retain(v_4829);
rt_retain(rt_rec_get(vn_t17646, 178));
});
VN_OWN Val vn_t17645 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17644, vn_t17645)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17647 = ({
VN_OWN Val vn_t17648 = rt_retain(v_4829);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17648});
});
rt_call_top(fn_834_isStopKeyword, 1, (Val[]){vn_t17647});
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
VN_OWN Val vn_t17649 = ({
VN_OWN Val vn_t17651 = rt_retain(v_4829);
rt_retain(rt_rec_get(vn_t17651, 178));
});
VN_OWN Val vn_t17650 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t17649, vn_t17650)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17652 = ({
VN_OWN Val vn_t17654 = rt_retain(v_4829);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17654});
});
VN_OWN Val vn_t17653 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t17652, vn_t17653)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17655 = ({
VN_OWN Val vn_t17657 = rt_retain(v_4829);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17657});
});
VN_OWN Val vn_t17656 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t17655, vn_t17656)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17658 = ({
VN_OWN Val vn_t17660 = rt_retain(v_4829);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17660});
});
VN_OWN Val vn_t17659 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t17658, vn_t17659)));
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
if (!vn_t17630) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_834_isStopKeyword(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17661 = rt_retain(args[0]);
int vn_t17662 = 0;
if (!vn_t17662) {
VN_OWN Val v_4830 = rt_retain(vn_t17661);
vn_t17662 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17663 = rt_retain(v_4830);
VN_OWN Val vn_t17664 = rt_str_new("then", 4);
rt_retain(vn_bool(rt_eq(vn_t17663, vn_t17664)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17665 = rt_retain(v_4830);
VN_OWN Val vn_t17666 = rt_str_new("else", 4);
rt_retain(vn_bool(rt_eq(vn_t17665, vn_t17666)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17667 = rt_retain(v_4830);
VN_OWN Val vn_t17668 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t17667, vn_t17668)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17669 = rt_retain(v_4830);
VN_OWN Val vn_t17670 = rt_str_new("of", 2);
rt_retain(vn_bool(rt_eq(vn_t17669, vn_t17670)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17671 = rt_retain(v_4830);
VN_OWN Val vn_t17672 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t17671, vn_t17672)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17673 = rt_retain(v_4830);
VN_OWN Val vn_t17674 = rt_str_new("deriving", 8);
rt_retain(vn_bool(rt_eq(vn_t17673, vn_t17674)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17675 = rt_retain(v_4830);
VN_OWN Val vn_t17676 = rt_str_new("as", 2);
rt_retain(vn_bool(rt_eq(vn_t17675, vn_t17676)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17677 = rt_retain(v_4830);
VN_OWN Val vn_t17678 = rt_str_new("qualified", 9);
rt_retain(vn_bool(rt_eq(vn_t17677, vn_t17678)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t17662) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_835_isReservedWord(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17679 = rt_retain(args[0]);
int vn_t17680 = 0;
if (!vn_t17680) {
VN_OWN Val v_4831 = rt_retain(vn_t17679);
vn_t17680 = 1;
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
VN_OWN Val vn_t17681 = rt_retain(v_4831);
rt_call_top(fn_834_isStopKeyword, 1, (Val[]){vn_t17681});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17682 = rt_retain(v_4831);
VN_OWN Val vn_t17683 = rt_str_new("if", 2);
rt_retain(vn_bool(rt_eq(vn_t17682, vn_t17683)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17684 = rt_retain(v_4831);
VN_OWN Val vn_t17685 = rt_str_new("let", 3);
rt_retain(vn_bool(rt_eq(vn_t17684, vn_t17685)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17686 = rt_retain(v_4831);
VN_OWN Val vn_t17687 = rt_str_new("case", 4);
rt_retain(vn_bool(rt_eq(vn_t17686, vn_t17687)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17688 = rt_retain(v_4831);
VN_OWN Val vn_t17689 = rt_str_new("data", 4);
rt_retain(vn_bool(rt_eq(vn_t17688, vn_t17689)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17690 = rt_retain(v_4831);
VN_OWN Val vn_t17691 = rt_str_new("record", 6);
rt_retain(vn_bool(rt_eq(vn_t17690, vn_t17691)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17692 = rt_retain(v_4831);
VN_OWN Val vn_t17693 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t17692, vn_t17693)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17694 = rt_retain(v_4831);
VN_OWN Val vn_t17695 = rt_str_new("import", 6);
rt_retain(vn_bool(rt_eq(vn_t17694, vn_t17695)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17696 = rt_retain(v_4831);
VN_OWN Val vn_t17697 = rt_str_new("export", 6);
rt_retain(vn_bool(rt_eq(vn_t17696, vn_t17697)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17698 = rt_retain(v_4831);
VN_OWN Val vn_t17699 = rt_str_new("module", 6);
rt_retain(vn_bool(rt_eq(vn_t17698, vn_t17699)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17700 = rt_retain(v_4831);
VN_OWN Val vn_t17701 = rt_str_new("axiom", 5);
rt_retain(vn_bool(rt_eq(vn_t17700, vn_t17701)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17702 = rt_retain(v_4831);
VN_OWN Val vn_t17703 = rt_str_new("class", 5);
rt_retain(vn_bool(rt_eq(vn_t17702, vn_t17703)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17704 = rt_retain(v_4831);
VN_OWN Val vn_t17705 = rt_str_new("instance", 8);
rt_retain(vn_bool(rt_eq(vn_t17704, vn_t17705)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17706 = rt_retain(v_4831);
VN_OWN Val vn_t17707 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t17706, vn_t17707)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17708 = rt_retain(v_4831);
VN_OWN Val vn_t17709 = rt_str_new("handler", 7);
rt_retain(vn_bool(rt_eq(vn_t17708, vn_t17709)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17710 = rt_retain(v_4831);
VN_OWN Val vn_t17711 = rt_str_new("handle", 6);
rt_retain(vn_bool(rt_eq(vn_t17710, vn_t17711)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17712 = rt_retain(v_4831);
VN_OWN Val vn_t17713 = rt_str_new("forall", 6);
rt_retain(vn_bool(rt_eq(vn_t17712, vn_t17713)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17714 = rt_retain(v_4831);
VN_OWN Val vn_t17715 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t17714, vn_t17715)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17716 = rt_retain(v_4831);
VN_OWN Val vn_t17717 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t17716, vn_t17717)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17718 = rt_retain(v_4831);
VN_OWN Val vn_t17719 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t17718, vn_t17719)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17720 = rt_retain(v_4831);
VN_OWN Val vn_t17721 = rt_str_new("type", 4);
rt_retain(vn_bool(rt_eq(vn_t17720, vn_t17721)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17722 = rt_retain(v_4831);
VN_OWN Val vn_t17723 = rt_str_new("deriving", 8);
rt_retain(vn_bool(rt_eq(vn_t17722, vn_t17723)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17724 = rt_retain(v_4831);
VN_OWN Val vn_t17725 = rt_str_new("impossible", 10);
rt_retain(vn_bool(rt_eq(vn_t17724, vn_t17725)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17726 = rt_retain(v_4831);
VN_OWN Val vn_t17727 = rt_str_new("with", 4);
rt_retain(vn_bool(rt_eq(vn_t17726, vn_t17727)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17728 = rt_retain(v_4831);
VN_OWN Val vn_t17729 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t17728, vn_t17729)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17730 = rt_retain(v_4831);
VN_OWN Val vn_t17731 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t17730, vn_t17731)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17732 = rt_retain(v_4831);
VN_OWN Val vn_t17733 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t17732, vn_t17733)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17734 = rt_retain(v_4831);
VN_OWN Val vn_t17735 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t17734, vn_t17735)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17736 = rt_retain(v_4831);
VN_OWN Val vn_t17737 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t17736, vn_t17737)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t17738 = rt_retain(v_4831);
VN_OWN Val vn_t17739 = rt_str_new("do", 2);
rt_retain(vn_bool(rt_eq(vn_t17738, vn_t17739)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t17680) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_836_parsePat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17740 = rt_retain(args[0]);
int vn_t17741 = 0;
if (!vn_t17741) {
if (rt_is_adt(vn_t17740) && rt_adt_tag(vn_t17740) == 0) {
vn_t17741 = 1;
{
{ VN_OWN Val v_4832 = ({
VN_OWN Val vn_t17742 = rt_retain(g_ctor_0);
rt_call_top(fn_837_parsePatCon, 1, (Val[]){vn_t17742});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17743 = rt_str_new("::", 2);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17743});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4833 = ({
VN_OWN Val vn_t17744 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17744});
});
{ VN_OWN Val v_4834 = ({
VN_OWN Val vn_t17745 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parsePat, 1, (Val[]){vn_t17745});
});
vn_result = ({
VN_OWN Val vn_t17746 = rt_retain(v_4832);
VN_OWN Val vn_t17747 = rt_retain(v_4834);
rt_alloc_adt(67, 2, (Val[]){vn_t17746, vn_t17747});
});
goto vn_loop_done;

}

}

} else {
vn_result = rt_retain(v_4832);
goto vn_loop_done;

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
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_837_parsePatCon(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17748 = rt_retain(args[0]);
int vn_t17749 = 0;
if (!vn_t17749) {
if (rt_is_adt(vn_t17748) && rt_adt_tag(vn_t17748) == 0) {
vn_t17749 = 1;
{
{ VN_OWN Val v_4835 = ({
VN_OWN Val vn_t17750 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t17750});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17751 = ({
VN_OWN Val vn_t17753 = rt_retain(v_4835);
rt_retain(rt_rec_get(vn_t17753, 178));
});
VN_OWN Val vn_t17752 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17751, vn_t17752)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17754 = ({
VN_OWN Val vn_t17756 = rt_retain(v_4835);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17756});
});
VN_OWN Val vn_t17755 = rt_str_new("_", 1);
rt_retain(vn_bool(rt_eq(vn_t17754, vn_t17755)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4836 = ({
VN_OWN Val vn_t17757 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17757});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17758 = rt_str_new("@", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17758});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4837 = ({
VN_OWN Val vn_t17759 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17759});
});
{ VN_OWN Val v_4838 = ({
VN_OWN Val vn_t17760 = rt_retain(g_ctor_0);
rt_call_top(fn_837_parsePatCon, 1, (Val[]){vn_t17760});
});
vn_result = ({
VN_OWN Val vn_t17761 = rt_str_new("_", 1);
VN_OWN Val vn_t17762 = rt_retain(v_4838);
rt_alloc_adt(69, 2, (Val[]){vn_t17761, vn_t17762});
});
goto vn_loop_done;

}

}

} else {
vn_result = rt_retain(g_ctor_58);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17763 = ({
VN_OWN Val vn_t17765 = rt_retain(v_4835);
rt_retain(rt_rec_get(vn_t17765, 178));
});
VN_OWN Val vn_t17764 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17763, vn_t17764)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17766 = ({
VN_OWN Val vn_t17767 = rt_retain(v_4835);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17767});
});
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t17766});
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17768 = ({
VN_OWN Val vn_t17769 = ({
VN_OWN Val vn_t17770 = rt_retain(v_4835);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17770});
});
rt_call_top(fn_835_isReservedWord, 1, (Val[]){vn_t17769});
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t17768});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4839 = ({
VN_OWN Val vn_t17771 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17771});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17772 = rt_str_new("@", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17772});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4840 = ({
VN_OWN Val vn_t17773 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17773});
});
{ VN_OWN Val v_4841 = ({
VN_OWN Val vn_t17774 = rt_retain(g_ctor_0);
rt_call_top(fn_837_parsePatCon, 1, (Val[]){vn_t17774});
});
vn_result = ({
VN_OWN Val vn_t17775 = ({
VN_OWN Val vn_t17776 = rt_retain(v_4835);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17776});
});
VN_OWN Val vn_t17777 = rt_retain(v_4841);
rt_alloc_adt(69, 2, (Val[]){vn_t17775, vn_t17777});
});
goto vn_loop_done;

}

}

} else {
vn_result = ({
VN_OWN Val vn_t17778 = ({
VN_OWN Val vn_t17779 = rt_retain(v_4835);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17779});
});
rt_alloc_adt(59, 1, (Val[]){vn_t17778});
});
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17780 = ({
VN_OWN Val vn_t17782 = rt_retain(v_4835);
rt_retain(rt_rec_get(vn_t17782, 178));
});
VN_OWN Val vn_t17781 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17780, vn_t17781)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4842 = ({
VN_OWN Val vn_t17783 = rt_retain(g_ctor_0);
rt_call_top(fn_842_parseQualifiedName, 1, (Val[]){vn_t17783});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17784 = rt_str_new("@", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17784});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17785 = rt_retain(v_4842);
vn_result = rt_tail_make(fn_838_parseNamedConPat, 1, (Val[]){vn_t17785});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17786 = rt_str_new("{", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17786});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17787 = ({
VN_OWN Val vn_t17789 = rt_retain(v_4842);
rt_call_top(fn_140_startsUpperIdent, 1, (Val[]){vn_t17789});
});
VN_OWN Val vn_t17788 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17787, vn_t17788)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17790 = rt_retain(v_4842);
vn_result = rt_tail_make(fn_839_parseNamedRecordPat, 1, (Val[]){vn_t17790});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4843 = ({
VN_OWN Val vn_t17791 = rt_retain(g_ctor_0);
rt_array_new(vn_t17791);
});
{ VN_OWN Val v_4844 = ({
VN_OWN Val vn_t17792 = rt_retain(v_4843);
rt_call_top(fn_841_parsePatConArgs, 1, (Val[]){vn_t17792});
});
vn_result = ({
VN_OWN Val vn_t17793 = rt_retain(v_4842);
VN_OWN Val vn_t17794 = rt_retain(v_4843);
rt_alloc_adt(64, 2, (Val[]){vn_t17793, vn_t17794});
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
VN_OWN Val vn_t17795 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_844_parsePatAtom, 1, (Val[]){vn_t17795});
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
if (!vn_t17749) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_838_parseNamedConPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17796 = rt_retain(args[0]);
int vn_t17797 = 0;
if (!vn_t17797) {
VN_OWN Val v_4845 = rt_retain(vn_t17796);
vn_t17797 = 1;
{
{ VN_OWN Val v_4846 = ({
VN_OWN Val vn_t17798 = rt_str_new("@", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t17798});
});
{ VN_OWN Val v_4847 = ({
VN_OWN Val vn_t17799 = rt_str_new("{", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t17799});
});
{ VN_OWN Val v_4848 = ({
VN_OWN Val vn_t17800 = rt_retain(g_ctor_0);
rt_array_new(vn_t17800);
});
{ VN_OWN Val v_4849 = ({
VN_OWN Val vn_t17801 = rt_retain(g_ctor_0);
rt_array_new(vn_t17801);
});
{ VN_OWN Val v_4850 = ({
VN_OWN Val vn_t17802 = rt_retain(v_4849);
VN_OWN Val vn_t17803 = rt_retain(g_ctor_1);
(rt_array_push(vn_t17802, vn_t17803), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4851 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17804 = ({
VN_OWN Val vn_t17806 = rt_str_new("}", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t17806});
});
VN_OWN Val vn_t17805 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17804, vn_t17805)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_4852 = ({
VN_OWN Val vn_t17807 = rt_retain(v_4848);
VN_OWN Val vn_t17808 = rt_retain(v_4849);
rt_call_top(fn_840_parseNamedConPatFields, 2, (Val[]){vn_t17807, vn_t17808});
});
({
VN_OWN Val vn_t17809 = rt_str_new("}", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t17809});
});
}));
});
vn_result = ({
VN_OWN Val vn_t17810 = rt_retain(v_4845);
VN_OWN Val vn_t17811 = rt_retain(v_4848);
VN_OWN Val vn_t17812 = ({
VN_OWN Val vn_t17813 = rt_retain(v_4849);
VN_OWN Val vn_t17814 = rt_int((int64_t)0LL);
rt_array_get(vn_t17813, vn_t17814);
});
rt_alloc_adt(71, 3, (Val[]){vn_t17810, vn_t17811, vn_t17812});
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
if (!vn_t17797) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_839_parseNamedRecordPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17815 = rt_retain(args[0]);
int vn_t17816 = 0;
if (!vn_t17816) {
VN_OWN Val v_4853 = rt_retain(vn_t17815);
vn_t17816 = 1;
{
{ VN_OWN Val v_4854 = ({
VN_OWN Val vn_t17817 = rt_str_new("{", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t17817});
});
{ VN_OWN Val v_4855 = ({
VN_OWN Val vn_t17818 = rt_retain(g_ctor_0);
rt_array_new(vn_t17818);
});
{ VN_OWN Val v_4856 = ({
VN_OWN Val vn_t17819 = rt_retain(g_ctor_0);
rt_array_new(vn_t17819);
});
{ VN_OWN Val v_4857 = ({
VN_OWN Val vn_t17820 = rt_retain(v_4856);
VN_OWN Val vn_t17821 = rt_retain(g_ctor_1);
(rt_array_push(vn_t17820, vn_t17821), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4858 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17822 = ({
VN_OWN Val vn_t17824 = rt_str_new("}", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t17824});
});
VN_OWN Val vn_t17823 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17822, vn_t17823)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_4859 = ({
VN_OWN Val vn_t17825 = rt_retain(v_4855);
VN_OWN Val vn_t17826 = rt_retain(v_4856);
rt_call_top(fn_840_parseNamedConPatFields, 2, (Val[]){vn_t17825, vn_t17826});
});
({
VN_OWN Val vn_t17827 = rt_str_new("}", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t17827});
});
}));
});
vn_result = ({
VN_OWN Val vn_t17828 = rt_retain(v_4853);
VN_OWN Val vn_t17829 = rt_retain(v_4855);
VN_OWN Val vn_t17830 = ({
VN_OWN Val vn_t17831 = rt_retain(v_4856);
VN_OWN Val vn_t17832 = rt_int((int64_t)0LL);
rt_array_get(vn_t17831, vn_t17832);
});
rt_alloc_adt(71, 3, (Val[]){vn_t17828, vn_t17829, vn_t17830});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t17816) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_840_parseNamedConPatFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17833 = rt_retain(args[0]);
VN_OWN Val vn_t17834 = rt_retain(args[1]);
int vn_t17835 = 0;
if (!vn_t17835) {
VN_OWN Val v_4860 = rt_retain(vn_t17833);
VN_OWN Val v_4861 = rt_retain(vn_t17834);
vn_t17835 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17836 = rt_str_new("}", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17836});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17837 = ({
VN_OWN Val vn_t17839 = rt_str_new("..", 2);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t17839});
});
VN_OWN Val vn_t17838 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17837, vn_t17838)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4862 = ({
VN_OWN Val vn_t17840 = rt_retain(v_4861);
VN_OWN Val vn_t17841 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17842 = rt_retain(g_ctor_2);
(rt_array_set(vn_t17840, vn_t17841, vn_t17842), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4863 = ({
VN_OWN Val vn_t17843 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t17843});
});
{ VN_OWN Val v_4864 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17844 = ({
VN_OWN Val vn_t17846 = rt_str_new("=", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t17846});
});
VN_OWN Val vn_t17845 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17844, vn_t17845)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t17847 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parsePat, 1, (Val[]){vn_t17847});
})) : (({
VN_OWN Val vn_t17848 = rt_retain(v_4863);
rt_alloc_adt(59, 1, (Val[]){vn_t17848});
}));
});
{ VN_OWN Val v_4865 = ({
VN_OWN Val vn_t17849 = rt_retain(v_4860);
VN_OWN Val vn_t17850 = ({
VN_OWN Val vn_t17851 = rt_retain(v_4863);
VN_OWN Val vn_t17852 = rt_retain(v_4864);
rt_alloc_adt(57, 2, (Val[]){vn_t17851, vn_t17852});
});
(rt_array_push(vn_t17849, vn_t17850), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17853 = ({
VN_OWN Val vn_t17855 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t17855});
});
VN_OWN Val vn_t17854 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17853, vn_t17854)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4860);
Val vn_ta_1 = rt_retain(v_4861);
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
if (!vn_t17835) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_841_parsePatConArgs(Val *env, Val *args) {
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
VN_OWN Val v_4866 = rt_retain(vn_t17856);
vn_t17857 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17858 = ({
VN_OWN Val vn_t17860 = rt_retain(g_ctor_0);
rt_call_top(fn_833_patAtomStart, 1, (Val[]){vn_t17860});
});
VN_OWN Val vn_t17859 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17858, vn_t17859)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4867 = ({
VN_OWN Val vn_t17861 = rt_retain(g_ctor_0);
rt_call_top(fn_844_parsePatAtom, 1, (Val[]){vn_t17861});
});
{ VN_OWN Val v_4868 = ({
VN_OWN Val vn_t17862 = rt_retain(v_4866);
VN_OWN Val vn_t17863 = rt_retain(v_4867);
(rt_array_push(vn_t17862, vn_t17863), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4866);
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
if (!vn_t17857) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_842_parseQualifiedName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17864 = rt_retain(args[0]);
int vn_t17865 = 0;
if (!vn_t17865) {
if (rt_is_adt(vn_t17864) && rt_adt_tag(vn_t17864) == 0) {
vn_t17865 = 1;
{
{ VN_OWN Val v_4869 = ({
VN_OWN Val vn_t17866 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t17866});
});
{
VN_OWN Val vn_t17867 = rt_retain(v_4869);
vn_result = rt_tail_make(fn_843_parseQualifiedNameRest, 1, (Val[]){vn_t17867});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t17865) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_843_parseQualifiedNameRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17868 = rt_retain(args[0]);
int vn_t17869 = 0;
if (!vn_t17869) {
VN_OWN Val v_4870 = rt_retain(vn_t17868);
vn_t17869 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17870 = rt_str_new(".", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17870});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17871 = ({
VN_OWN Val vn_t17874 = ({
VN_OWN Val vn_t17873 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t17873});
});
rt_retain(rt_rec_get(vn_t17874, 178));
});
VN_OWN Val vn_t17872 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17871, vn_t17872)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4871 = ({
VN_OWN Val vn_t17875 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17875});
});
{ VN_OWN Val v_4872 = ({
VN_OWN Val vn_t17876 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t17876});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t17877 = ({
VN_OWN Val vn_t17879 = rt_retain(v_4870);
VN_OWN Val vn_t17880 = rt_str_new(".", 1);
rt_str_concat(vn_t17879, vn_t17880);
});
VN_OWN Val vn_t17878 = rt_retain(v_4872);
rt_str_concat(vn_t17877, vn_t17878);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
vn_result = rt_retain(v_4870);
goto vn_loop_done;

}
}

}

}
if (!vn_t17869) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_844_parsePatAtom(Val *env, Val *args) {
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
if (rt_is_adt(vn_t17881) && rt_adt_tag(vn_t17881) == 0) {
vn_t17882 = 1;
{
{ VN_OWN Val v_4873 = ({
VN_OWN Val vn_t17883 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t17883});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17884 = ({
VN_OWN Val vn_t17886 = rt_retain(v_4873);
rt_retain(rt_rec_get(vn_t17886, 178));
});
VN_OWN Val vn_t17885 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t17884, vn_t17885)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4874 = ({
VN_OWN Val vn_t17887 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17887});
});
vn_result = ({
VN_OWN Val vn_t17888 = ({
VN_OWN Val vn_t17889 = rt_retain(v_4873);
rt_call_top(fn_163_tokInt, 1, (Val[]){vn_t17889});
});
rt_alloc_adt(60, 1, (Val[]){vn_t17888});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17890 = ({
VN_OWN Val vn_t17892 = rt_retain(v_4873);
rt_retain(rt_rec_get(vn_t17892, 178));
});
VN_OWN Val vn_t17891 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t17890, vn_t17891)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4875 = ({
VN_OWN Val vn_t17893 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17893});
});
vn_result = ({
VN_OWN Val vn_t17894 = ({
VN_OWN Val vn_t17895 = rt_retain(v_4873);
rt_call_top(fn_164_tokChar, 1, (Val[]){vn_t17895});
});
rt_alloc_adt(61, 1, (Val[]){vn_t17894});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17896 = ({
VN_OWN Val vn_t17898 = rt_retain(v_4873);
rt_retain(rt_rec_get(vn_t17898, 178));
});
VN_OWN Val vn_t17897 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t17896, vn_t17897)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4876 = ({
VN_OWN Val vn_t17899 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17899});
});
vn_result = ({
VN_OWN Val vn_t17900 = ({
VN_OWN Val vn_t17901 = rt_retain(v_4873);
rt_call_top(fn_165_tokFloat, 1, (Val[]){vn_t17901});
});
rt_alloc_adt(62, 1, (Val[]){vn_t17900});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17902 = ({
VN_OWN Val vn_t17904 = rt_retain(v_4873);
rt_retain(rt_rec_get(vn_t17904, 178));
});
VN_OWN Val vn_t17903 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t17902, vn_t17903)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4877 = ({
VN_OWN Val vn_t17905 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17905});
});
vn_result = ({
VN_OWN Val vn_t17906 = ({
VN_OWN Val vn_t17907 = ({
VN_OWN Val vn_t17908 = rt_retain(v_4873);
rt_call_top(fn_166_tokParts, 1, (Val[]){vn_t17908});
});
rt_call_top(fn_845_joinLiteralParts, 1, (Val[]){vn_t17907});
});
rt_alloc_adt(63, 1, (Val[]){vn_t17906});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17909 = ({
VN_OWN Val vn_t17911 = rt_retain(v_4873);
rt_retain(rt_rec_get(vn_t17911, 178));
});
VN_OWN Val vn_t17910 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17909, vn_t17910)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17912 = ({
VN_OWN Val vn_t17914 = rt_retain(v_4873);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17914});
});
VN_OWN Val vn_t17913 = rt_str_new("_", 1);
rt_retain(vn_bool(rt_eq(vn_t17912, vn_t17913)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4878 = ({
VN_OWN Val vn_t17915 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17915});
});
vn_result = rt_retain(g_ctor_58);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17916 = ({
VN_OWN Val vn_t17918 = rt_retain(v_4873);
rt_retain(rt_rec_get(vn_t17918, 178));
});
VN_OWN Val vn_t17917 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t17916, vn_t17917)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17919 = ({
VN_OWN Val vn_t17920 = rt_retain(v_4873);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17920});
});
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t17919});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17921 = ({
VN_OWN Val vn_t17922 = ({
VN_OWN Val vn_t17923 = rt_retain(v_4873);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17923});
});
rt_call_top(fn_835_isReservedWord, 1, (Val[]){vn_t17922});
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t17921});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4879 = ({
VN_OWN Val vn_t17924 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17924});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17925 = rt_str_new("@", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17925});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4880 = ({
VN_OWN Val vn_t17926 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17926});
});
{ VN_OWN Val v_4881 = ({
VN_OWN Val vn_t17927 = rt_retain(g_ctor_0);
rt_call_top(fn_844_parsePatAtom, 1, (Val[]){vn_t17927});
});
vn_result = ({
VN_OWN Val vn_t17928 = ({
VN_OWN Val vn_t17929 = rt_retain(v_4873);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17929});
});
VN_OWN Val vn_t17930 = rt_retain(v_4881);
rt_alloc_adt(69, 2, (Val[]){vn_t17928, vn_t17930});
});
goto vn_loop_done;

}

}

} else {
vn_result = ({
VN_OWN Val vn_t17931 = ({
VN_OWN Val vn_t17932 = rt_retain(v_4873);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t17932});
});
rt_alloc_adt(59, 1, (Val[]){vn_t17931});
});
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_4882 = ({
VN_OWN Val vn_t17933 = rt_retain(g_ctor_0);
rt_call_top(fn_842_parseQualifiedName, 1, (Val[]){vn_t17933});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17934 = rt_str_new("@", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17934});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17935 = rt_retain(v_4882);
vn_result = rt_tail_make(fn_838_parseNamedConPat, 1, (Val[]){vn_t17935});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t17936 = rt_str_new("{", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17936});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t17937 = ({
VN_OWN Val vn_t17939 = rt_retain(v_4882);
rt_call_top(fn_140_startsUpperIdent, 1, (Val[]){vn_t17939});
});
VN_OWN Val vn_t17938 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17937, vn_t17938)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17940 = rt_retain(v_4882);
vn_result = rt_tail_make(fn_839_parseNamedRecordPat, 1, (Val[]){vn_t17940});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t17941 = rt_retain(v_4882);
VN_OWN Val vn_t17942 = ({
VN_OWN Val vn_t17943 = rt_retain(g_ctor_0);
rt_array_new(vn_t17943);
});
rt_alloc_adt(64, 2, (Val[]){vn_t17941, vn_t17942});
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
VN_OWN Val vn_t17944 = rt_str_new("(", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17944});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4883 = ({
VN_OWN Val vn_t17945 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17945});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17946 = ({
VN_OWN Val vn_t17948 = rt_str_new(")", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t17948});
});
VN_OWN Val vn_t17947 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17946, vn_t17947)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_70);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4884 = ({
VN_OWN Val vn_t17949 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parsePat, 1, (Val[]){vn_t17949});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17950 = ({
VN_OWN Val vn_t17952 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t17952});
});
VN_OWN Val vn_t17951 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t17950, vn_t17951)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4885 = ({
VN_OWN Val vn_t17953 = rt_retain(g_ctor_0);
rt_array_new(vn_t17953);
});
{ VN_OWN Val v_4886 = ({
VN_OWN Val vn_t17954 = rt_retain(v_4885);
VN_OWN Val vn_t17955 = rt_retain(v_4884);
(rt_array_push(vn_t17954, vn_t17955), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4887 = ({
VN_OWN Val vn_t17956 = rt_retain(v_4885);
rt_call_top(fn_847_parsePatTupleRest, 1, (Val[]){vn_t17956});
});
{ VN_OWN Val v_4888 = ({
VN_OWN Val vn_t17957 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t17957});
});
vn_result = ({
VN_OWN Val vn_t17958 = rt_retain(v_4885);
rt_alloc_adt(65, 1, (Val[]){vn_t17958});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_4889 = ({
VN_OWN Val vn_t17959 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t17959});
});
vn_result = rt_retain(v_4884);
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
VN_OWN Val vn_t17960 = rt_str_new("[", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17960});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4890 = ({
VN_OWN Val vn_t17961 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t17961});
});
{ VN_OWN Val v_4891 = ({
VN_OWN Val vn_t17962 = rt_retain(g_ctor_0);
rt_array_new(vn_t17962);
});
{ VN_OWN Val v_4892 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t17963 = rt_str_new("]", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17963});
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t17964 = rt_retain(v_4891);
rt_call_top(fn_848_parsePatListRest, 1, (Val[]){vn_t17964});
}));
});
{ VN_OWN Val v_4893 = ({
VN_OWN Val vn_t17965 = rt_str_new("]", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t17965});
});
vn_result = ({
VN_OWN Val vn_t17966 = rt_retain(v_4891);
rt_alloc_adt(66, 1, (Val[]){vn_t17966});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17967 = rt_str_new("{", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t17967});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t17968 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_849_parseRecordPat, 1, (Val[]){vn_t17968});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17969 = ({
VN_OWN Val vn_t17970 = rt_str_new("expected pattern, got ", 22);
VN_OWN Val vn_t17971 = ({
VN_OWN Val vn_t17972 = rt_retain(v_4873);
rt_call_top(fn_822_describeTok, 1, (Val[]){vn_t17972});
});
rt_str_concat(vn_t17970, vn_t17971);
});
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t17969});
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
if (!vn_t17882) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_845_joinLiteralParts(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t17973 = rt_retain(args[0]);
int vn_t17974 = 0;
if (!vn_t17974) {
VN_OWN Val v_4894 = rt_retain(vn_t17973);
vn_t17974 = 1;
{
{ VN_OWN Val v_4895 = ({
VN_OWN Val vn_t17975 = rt_retain(g_ctor_0);
rt_array_new(vn_t17975);
});
{ VN_OWN Val v_4896 = ({
VN_OWN Val vn_t17976 = rt_retain(v_4894);
VN_OWN Val vn_t17977 = rt_int((int64_t)0LL);
VN_OWN Val vn_t17978 = ({
VN_OWN Val vn_t17979 = rt_retain(v_4894);
rt_array_length(vn_t17979);
});
VN_OWN Val vn_t17980 = rt_retain(v_4895);
rt_call_top(fn_846_joinLiteralPartsGo, 4, (Val[]){vn_t17976, vn_t17977, vn_t17978, vn_t17980});
});
{
VN_OWN Val vn_t17981 = rt_retain(v_4895);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t17981});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t17974) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_846_joinLiteralPartsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t17982 = rt_retain(args[0]);
VN_OWN Val vn_t17983 = rt_retain(args[1]);
VN_OWN Val vn_t17984 = rt_retain(args[2]);
VN_OWN Val vn_t17985 = rt_retain(args[3]);
int vn_t17986 = 0;
if (!vn_t17986) {
VN_OWN Val v_4897 = rt_retain(vn_t17982);
VN_OWN Val v_4898 = rt_retain(vn_t17983);
VN_OWN Val v_4899 = rt_retain(vn_t17984);
VN_OWN Val v_4900 = rt_retain(vn_t17985);
vn_t17986 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t17987 = rt_retain(v_4898);
VN_OWN Val vn_t17988 = rt_retain(v_4899);
rt_retain(vn_bool(rt_ge(vn_t17987, vn_t17988)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t17989 = ({
VN_OWN Val vn_t17991 = rt_retain(v_4897);
VN_OWN Val vn_t17992 = rt_retain(v_4898);
rt_array_get(vn_t17991, vn_t17992);
});
int vn_t17990 = 0;
if (!vn_t17990) {
if (rt_is_adt(vn_t17989) && rt_adt_tag(vn_t17989) == 28) {
Val vn_t17997 = rt_adt_field(vn_t17989, 0);
VN_OWN Val v_4901 = rt_retain(vn_t17997);
vn_t17990 = 1;
{
{ VN_OWN Val v_4902 = ({
VN_OWN Val vn_t17993 = rt_retain(v_4900);
VN_OWN Val vn_t17994 = rt_retain(v_4901);
(rt_array_push(vn_t17993, vn_t17994), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4897);
Val vn_ta_1 = ({
VN_OWN Val vn_t17995 = rt_retain(v_4898);
VN_OWN Val vn_t17996 = rt_int((int64_t)1LL);
rt_add(vn_t17995, vn_t17996);
});
Val vn_ta_2 = rt_retain(v_4899);
Val vn_ta_3 = rt_retain(v_4900);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}


}
}
if (!vn_t17990) {
if (rt_is_adt(vn_t17989) && rt_adt_tag(vn_t17989) == 29) {
Val vn_t17999 = rt_adt_field(vn_t17989, 0);
vn_t17990 = 1;
{
{
VN_OWN Val vn_t17998 = rt_str_new("string interpolation is not allowed in patterns", 47);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t17998});
}
goto vn_loop_done;

}


}
}
if (!vn_t17990) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t17986) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_847_parsePatTupleRest(Val *env, Val *args) {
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
VN_OWN Val v_4903 = rt_retain(vn_t18000);
vn_t18001 = 1;
{
{ VN_OWN Val v_4904 = ({
VN_OWN Val vn_t18002 = rt_retain(v_4903);
VN_OWN Val vn_t18003 = ({
VN_OWN Val vn_t18004 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parsePat, 1, (Val[]){vn_t18004});
});
(rt_array_push(vn_t18002, vn_t18003), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18005 = ({
VN_OWN Val vn_t18007 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t18007});
});
VN_OWN Val vn_t18006 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18005, vn_t18006)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4903);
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
if (!vn_t18001) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_848_parsePatListRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18008 = rt_retain(args[0]);
int vn_t18009 = 0;
if (!vn_t18009) {
VN_OWN Val v_4905 = rt_retain(vn_t18008);
vn_t18009 = 1;
{
{ VN_OWN Val v_4906 = ({
VN_OWN Val vn_t18010 = rt_retain(v_4905);
VN_OWN Val vn_t18011 = ({
VN_OWN Val vn_t18012 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parsePat, 1, (Val[]){vn_t18012});
});
(rt_array_push(vn_t18010, vn_t18011), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18013 = ({
VN_OWN Val vn_t18015 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t18015});
});
VN_OWN Val vn_t18014 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18013, vn_t18014)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4905);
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
if (!vn_t18009) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_849_parseRecordPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18016 = rt_retain(args[0]);
int vn_t18017 = 0;
if (!vn_t18017) {
if (rt_is_adt(vn_t18016) && rt_adt_tag(vn_t18016) == 0) {
vn_t18017 = 1;
{
{ VN_OWN Val v_4907 = ({
VN_OWN Val vn_t18018 = rt_str_new("{", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t18018});
});
{ VN_OWN Val v_4908 = ({
VN_OWN Val vn_t18019 = rt_retain(g_ctor_0);
rt_array_new(vn_t18019);
});
{ VN_OWN Val v_4909 = ({
VN_OWN Val vn_t18020 = rt_retain(g_ctor_0);
rt_array_new(vn_t18020);
});
{ VN_OWN Val v_4910 = ({
VN_OWN Val vn_t18021 = rt_retain(v_4909);
VN_OWN Val vn_t18022 = rt_retain(g_ctor_1);
(rt_array_push(vn_t18021, vn_t18022), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18023 = ({
VN_OWN Val vn_t18025 = rt_str_new("}", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t18025});
});
VN_OWN Val vn_t18024 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18023, vn_t18024)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18026 = rt_retain(v_4908);
VN_OWN Val vn_t18027 = rt_retain(g_ctor_1);
rt_alloc_adt(68, 2, (Val[]){vn_t18026, vn_t18027});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4911 = ({
VN_OWN Val vn_t18028 = rt_retain(v_4908);
VN_OWN Val vn_t18029 = rt_retain(v_4909);
rt_call_top(fn_850_parseRecordPatFields, 2, (Val[]){vn_t18028, vn_t18029});
});
{ VN_OWN Val v_4912 = ({
VN_OWN Val vn_t18030 = rt_str_new("}", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t18030});
});
vn_result = ({
VN_OWN Val vn_t18031 = rt_retain(v_4908);
VN_OWN Val vn_t18032 = ({
VN_OWN Val vn_t18033 = rt_retain(v_4909);
VN_OWN Val vn_t18034 = rt_int((int64_t)0LL);
rt_array_get(vn_t18033, vn_t18034);
});
rt_alloc_adt(68, 2, (Val[]){vn_t18031, vn_t18032});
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
if (!vn_t18017) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_850_parseRecordPatFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18035 = rt_retain(args[0]);
VN_OWN Val vn_t18036 = rt_retain(args[1]);
int vn_t18037 = 0;
if (!vn_t18037) {
VN_OWN Val v_4913 = rt_retain(vn_t18035);
VN_OWN Val v_4914 = rt_retain(vn_t18036);
vn_t18037 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18038 = rt_str_new("..", 2);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t18038});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4915 = ({
VN_OWN Val vn_t18039 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18039});
});
vn_result = ({
VN_OWN Val vn_t18040 = rt_retain(v_4914);
VN_OWN Val vn_t18041 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18042 = rt_retain(g_ctor_2);
(rt_array_set(vn_t18040, vn_t18041, vn_t18042), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4916 = ({
VN_OWN Val vn_t18043 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t18043});
});
{ VN_OWN Val v_4917 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18044 = ({
VN_OWN Val vn_t18046 = rt_str_new("=", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t18046});
});
VN_OWN Val vn_t18045 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18044, vn_t18045)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18047 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parsePat, 1, (Val[]){vn_t18047});
})) : (({
VN_OWN Val vn_t18048 = rt_retain(v_4916);
rt_alloc_adt(59, 1, (Val[]){vn_t18048});
}));
});
{ VN_OWN Val v_4918 = ({
VN_OWN Val vn_t18049 = rt_retain(v_4913);
VN_OWN Val vn_t18050 = ({
VN_OWN Val vn_t18051 = rt_retain(v_4916);
VN_OWN Val vn_t18052 = rt_retain(v_4917);
rt_alloc_adt(57, 2, (Val[]){vn_t18051, vn_t18052});
});
(rt_array_push(vn_t18049, vn_t18050), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18053 = ({
VN_OWN Val vn_t18055 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t18055});
});
VN_OWN Val vn_t18054 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18053, vn_t18054)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4913);
Val vn_ta_1 = rt_retain(v_4914);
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
if (!vn_t18037) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_851_baseOpPrec(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18056 = rt_retain(args[0]);
int vn_t18057 = 0;
if (!vn_t18057) {
VN_OWN Val v_4919 = rt_retain(vn_t18056);
vn_t18057 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18058 = rt_retain(v_4919);
VN_OWN Val vn_t18059 = rt_str_new("$", 1);
rt_retain(vn_bool(rt_eq(vn_t18058, vn_t18059)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18060 = rt_retain(v_4919);
VN_OWN Val vn_t18061 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t18060, vn_t18061)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18062 = rt_retain(v_4919);
VN_OWN Val vn_t18063 = rt_str_new("||", 2);
rt_retain(vn_bool(rt_eq(vn_t18062, vn_t18063)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18064 = rt_retain(v_4919);
VN_OWN Val vn_t18065 = rt_str_new("&&", 2);
rt_retain(vn_bool(rt_eq(vn_t18064, vn_t18065)));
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
VN_OWN Val vn_t18066 = rt_retain(v_4919);
VN_OWN Val vn_t18067 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t18066, vn_t18067)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18068 = rt_retain(v_4919);
VN_OWN Val vn_t18069 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t18068, vn_t18069)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18070 = rt_retain(v_4919);
VN_OWN Val vn_t18071 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t18070, vn_t18071)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18072 = rt_retain(v_4919);
VN_OWN Val vn_t18073 = rt_str_new("<", 1);
rt_retain(vn_bool(rt_eq(vn_t18072, vn_t18073)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18074 = rt_retain(v_4919);
VN_OWN Val vn_t18075 = rt_str_new("<=", 2);
rt_retain(vn_bool(rt_eq(vn_t18074, vn_t18075)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18076 = rt_retain(v_4919);
VN_OWN Val vn_t18077 = rt_str_new(">", 1);
rt_retain(vn_bool(rt_eq(vn_t18076, vn_t18077)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18078 = rt_retain(v_4919);
VN_OWN Val vn_t18079 = rt_str_new(">=", 2);
rt_retain(vn_bool(rt_eq(vn_t18078, vn_t18079)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)3LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18080 = rt_retain(v_4919);
VN_OWN Val vn_t18081 = rt_str_new("::", 2);
rt_retain(vn_bool(rt_eq(vn_t18080, vn_t18081)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)4LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18082 = rt_retain(v_4919);
VN_OWN Val vn_t18083 = rt_str_new("++", 2);
rt_retain(vn_bool(rt_eq(vn_t18082, vn_t18083)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)5LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18084 = rt_retain(v_4919);
VN_OWN Val vn_t18085 = rt_str_new("+", 1);
rt_retain(vn_bool(rt_eq(vn_t18084, vn_t18085)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18086 = rt_retain(v_4919);
VN_OWN Val vn_t18087 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t18086, vn_t18087)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)6LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18088 = rt_retain(v_4919);
VN_OWN Val vn_t18089 = rt_str_new("*", 1);
rt_retain(vn_bool(rt_eq(vn_t18088, vn_t18089)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18090 = rt_retain(v_4919);
VN_OWN Val vn_t18091 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t18090, vn_t18091)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18092 = rt_retain(v_4919);
VN_OWN Val vn_t18093 = rt_str_new("%", 1);
rt_retain(vn_bool(rt_eq(vn_t18092, vn_t18093)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)7LL);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t18094 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18095 = rt_int((int64_t)1LL);
rt_sub(vn_t18094, vn_t18095);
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
if (!vn_t18057) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_852_isReservedOp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18096 = rt_retain(args[0]);
int vn_t18097 = 0;
if (!vn_t18097) {
VN_OWN Val v_4920 = rt_retain(vn_t18096);
vn_t18097 = 1;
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
VN_OWN Val vn_t18098 = rt_retain(v_4920);
VN_OWN Val vn_t18099 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t18098, vn_t18099)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18100 = rt_retain(v_4920);
VN_OWN Val vn_t18101 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t18100, vn_t18101)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18102 = rt_retain(v_4920);
VN_OWN Val vn_t18103 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t18102, vn_t18103)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18104 = rt_retain(v_4920);
VN_OWN Val vn_t18105 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t18104, vn_t18105)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18106 = rt_retain(v_4920);
VN_OWN Val vn_t18107 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t18106, vn_t18107)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18108 = rt_retain(v_4920);
VN_OWN Val vn_t18109 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t18108, vn_t18109)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18110 = rt_retain(v_4920);
VN_OWN Val vn_t18111 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t18110, vn_t18111)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18112 = rt_retain(v_4920);
VN_OWN Val vn_t18113 = rt_str_new(".", 1);
rt_retain(vn_bool(rt_eq(vn_t18112, vn_t18113)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18114 = rt_retain(v_4920);
VN_OWN Val vn_t18115 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t18114, vn_t18115)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18116 = rt_retain(v_4920);
VN_OWN Val vn_t18117 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t18116, vn_t18117)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18118 = rt_retain(v_4920);
VN_OWN Val vn_t18119 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t18118, vn_t18119)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18120 = rt_retain(v_4920);
VN_OWN Val vn_t18121 = rt_str_new("@", 1);
rt_retain(vn_bool(rt_eq(vn_t18120, vn_t18121)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18122 = rt_retain(v_4920);
VN_OWN Val vn_t18123 = rt_str_new("\\", 1);
rt_retain(vn_bool(rt_eq(vn_t18122, vn_t18123)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18124 = rt_retain(v_4920);
VN_OWN Val vn_t18125 = rt_str_new("->", 2);
rt_retain(vn_bool(rt_eq(vn_t18124, vn_t18125)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18126 = rt_retain(v_4920);
VN_OWN Val vn_t18127 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t18126, vn_t18127)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18128 = rt_retain(v_4920);
VN_OWN Val vn_t18129 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t18128, vn_t18129)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18130 = rt_retain(v_4920);
VN_OWN Val vn_t18131 = rt_str_new("`", 1);
rt_retain(vn_bool(rt_eq(vn_t18130, vn_t18131)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t18097) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_853_operatorPrec(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18132 = rt_retain(args[0]);
int vn_t18133 = 0;
if (!vn_t18133) {
VN_OWN Val v_4921 = rt_retain(vn_t18132);
vn_t18133 = 1;
{
{ VN_OWN Val v_4922 = ({
VN_OWN Val vn_t18134 = rt_retain(v_4921);
rt_call_top(fn_851_baseOpPrec, 1, (Val[]){vn_t18134});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18135 = rt_retain(v_4922);
VN_OWN Val vn_t18136 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t18135, vn_t18136)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4922);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18137 = get_26_gFixities();
VN_OWN Val vn_t18138 = rt_retain(v_4921);
rt_retain(vn_bool(rt_map_has(vn_t18137, vn_t18138)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18139 = ({
VN_OWN Val vn_t18141 = get_26_gFixities();
VN_OWN Val vn_t18142 = rt_retain(v_4921);
VN_OWN Val vn_t18143 = rt_int((int64_t)0LL);
rt_map_get(vn_t18141, vn_t18142, vn_t18143);
});
VN_OWN Val vn_t18140 = rt_int((int64_t)4LL);
rt_div(vn_t18139, vn_t18140);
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
if (!vn_t18133) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_854_operatorAssoc(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18144 = rt_retain(args[0]);
int vn_t18145 = 0;
if (!vn_t18145) {
VN_OWN Val v_4923 = rt_retain(vn_t18144);
vn_t18145 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18146 = rt_retain(v_4923);
VN_OWN Val vn_t18147 = rt_str_new("$", 1);
rt_retain(vn_bool(rt_eq(vn_t18146, vn_t18147)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18148 = rt_retain(v_4923);
VN_OWN Val vn_t18149 = rt_str_new("::", 2);
rt_retain(vn_bool(rt_eq(vn_t18148, vn_t18149)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18150 = rt_retain(v_4923);
VN_OWN Val vn_t18151 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t18150, vn_t18151)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18152 = get_26_gFixities();
VN_OWN Val vn_t18153 = rt_retain(v_4923);
rt_retain(vn_bool(rt_map_has(vn_t18152, vn_t18153)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18154 = ({
VN_OWN Val vn_t18156 = get_26_gFixities();
VN_OWN Val vn_t18157 = rt_retain(v_4923);
VN_OWN Val vn_t18158 = rt_int((int64_t)0LL);
rt_map_get(vn_t18156, vn_t18157, vn_t18158);
});
VN_OWN Val vn_t18155 = rt_int((int64_t)4LL);
rt_mod(vn_t18154, vn_t18155);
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
if (!vn_t18145) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_855_pExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18159 = rt_retain(args[0]);
int vn_t18160 = 0;
if (!vn_t18160) {
VN_OWN Val v_4924 = rt_retain(vn_t18159);
vn_t18160 = 1;
{
{ VN_OWN Val v_4925 = ({
VN_OWN Val vn_t18161 = rt_retain(g_ctor_0);
rt_call_top(fn_859_pUnary, 1, (Val[]){vn_t18161});
});
{
VN_OWN Val vn_t18162 = rt_retain(v_4925);
VN_OWN Val vn_t18163 = rt_retain(v_4924);
vn_result = rt_tail_make(fn_857_pExprLoop, 2, (Val[]){vn_t18162, vn_t18163});
}
goto vn_loop_done;

}

}

}
if (!vn_t18160) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_856_isContOpToken(Val *env, Val *args) {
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
VN_OWN Val v_4926 = rt_retain(vn_t18164);
vn_t18165 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18166 = ({
VN_OWN Val vn_t18168 = rt_retain(v_4926);
rt_retain(rt_rec_get(vn_t18168, 178));
});
VN_OWN Val vn_t18167 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18166, vn_t18167)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18169 = ({
VN_OWN Val vn_t18171 = rt_retain(v_4926);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18171});
});
VN_OWN Val vn_t18170 = rt_str_new("`", 1);
rt_retain(vn_bool(rt_ne(vn_t18169, vn_t18170)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18172 = ({
VN_OWN Val vn_t18173 = ({
VN_OWN Val vn_t18174 = rt_retain(v_4926);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18174});
});
rt_call_top(fn_852_isReservedOp, 1, (Val[]){vn_t18173});
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t18172});
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t18165) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_857_pExprLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18175 = rt_retain(args[0]);
VN_OWN Val vn_t18176 = rt_retain(args[1]);
int vn_t18177 = 0;
if (!vn_t18177) {
VN_OWN Val v_4927 = rt_retain(vn_t18175);
VN_OWN Val v_4928 = rt_retain(vn_t18176);
vn_t18177 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18178 = ({
VN_OWN Val vn_t18180 = rt_int((int64_t)2LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18180});
});
VN_OWN Val vn_t18179 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18178, vn_t18179)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4927);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4929 = ({
VN_OWN Val vn_t18181 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18181});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18182 = ({
VN_OWN Val vn_t18184 = rt_retain(v_4929);
rt_retain(rt_rec_get(vn_t18184, 178));
});
VN_OWN Val vn_t18183 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18182, vn_t18183)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18185 = ({
VN_OWN Val vn_t18188 = ({
VN_OWN Val vn_t18187 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t18187});
});
rt_retain(rt_rec_get(vn_t18188, 178));
});
VN_OWN Val vn_t18186 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t18185, vn_t18186)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18189 = ({
VN_OWN Val vn_t18190 = ({
VN_OWN Val vn_t18191 = ({
VN_OWN Val vn_t18193 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18193});
});
VN_OWN Val vn_t18192 = rt_int((int64_t)2LL);
rt_add(vn_t18191, vn_t18192);
});
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t18190});
});
rt_call_top(fn_856_isContOpToken, 1, (Val[]){vn_t18189});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4930 = ({
VN_OWN Val vn_t18194 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18194});
});
{ VN_OWN Val v_4931 = ({
VN_OWN Val vn_t18195 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18195});
});
{ VN_OWN Val v_4932 = ({
VN_OWN Val vn_t18196 = rt_int((int64_t)2LL);
VN_OWN Val vn_t18197 = rt_int((int64_t)0LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t18196, vn_t18197});
});
{ VN_OWN Val v_4933 = ({
VN_OWN Val vn_t18198 = rt_int((int64_t)4LL);
VN_OWN Val vn_t18199 = ({
VN_OWN Val vn_t18200 = ({
VN_OWN Val vn_t18202 = rt_int((int64_t)4LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18202});
});
VN_OWN Val vn_t18201 = rt_int((int64_t)1LL);
rt_add(vn_t18200, vn_t18201);
});
rt_call_top(fn_815_pset, 2, (Val[]){vn_t18198, vn_t18199});
});
Val vn_ta_0 = rt_retain(v_4927);
Val vn_ta_1 = rt_retain(v_4928);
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
VN_OWN Val vn_t18203 = ({
VN_OWN Val vn_t18205 = rt_retain(v_4929);
rt_retain(rt_rec_get(vn_t18205, 178));
});
VN_OWN Val vn_t18204 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18203, vn_t18204)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18206 = ({
VN_OWN Val vn_t18207 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t18207});
});
rt_call_top(fn_856_isContOpToken, 1, (Val[]){vn_t18206});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4934 = ({
VN_OWN Val vn_t18208 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18208});
});
{ VN_OWN Val v_4935 = ({
VN_OWN Val vn_t18209 = rt_int((int64_t)2LL);
VN_OWN Val vn_t18210 = rt_int((int64_t)0LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t18209, vn_t18210});
});
Val vn_ta_0 = rt_retain(v_4927);
Val vn_ta_1 = rt_retain(v_4928);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18211 = ({
VN_OWN Val vn_t18213 = rt_int((int64_t)4LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18213});
});
VN_OWN Val vn_t18212 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t18211, vn_t18212)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18214 = ({
VN_OWN Val vn_t18216 = rt_retain(v_4929);
rt_retain(rt_rec_get(vn_t18216, 178));
});
VN_OWN Val vn_t18215 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18214, vn_t18215)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18217 = ({
VN_OWN Val vn_t18220 = ({
VN_OWN Val vn_t18219 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t18219});
});
rt_retain(rt_rec_get(vn_t18220, 178));
});
VN_OWN Val vn_t18218 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18217, vn_t18218)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4936 = ({
VN_OWN Val vn_t18221 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18221});
});
{ VN_OWN Val v_4937 = ({
VN_OWN Val vn_t18222 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18222});
});
{ VN_OWN Val v_4938 = ({
VN_OWN Val vn_t18223 = rt_int((int64_t)2LL);
VN_OWN Val vn_t18224 = rt_int((int64_t)0LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t18223, vn_t18224});
});
{ VN_OWN Val v_4939 = ({
VN_OWN Val vn_t18225 = rt_int((int64_t)4LL);
VN_OWN Val vn_t18226 = ({
VN_OWN Val vn_t18227 = ({
VN_OWN Val vn_t18229 = rt_int((int64_t)4LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18229});
});
VN_OWN Val vn_t18228 = rt_int((int64_t)1LL);
rt_sub(vn_t18227, vn_t18228);
});
rt_call_top(fn_815_pset, 2, (Val[]){vn_t18225, vn_t18226});
});
Val vn_ta_0 = rt_retain(v_4927);
Val vn_ta_1 = rt_retain(v_4928);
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
VN_OWN Val vn_t18230 = ({
VN_OWN Val vn_t18232 = rt_int((int64_t)4LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18232});
});
VN_OWN Val vn_t18231 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t18230, vn_t18231)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18233 = ({
VN_OWN Val vn_t18235 = rt_retain(v_4929);
rt_retain(rt_rec_get(vn_t18235, 178));
});
VN_OWN Val vn_t18234 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18233, vn_t18234)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4940 = ({
VN_OWN Val vn_t18236 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18236});
});
{ VN_OWN Val v_4941 = ({
VN_OWN Val vn_t18237 = rt_int((int64_t)4LL);
VN_OWN Val vn_t18238 = ({
VN_OWN Val vn_t18239 = ({
VN_OWN Val vn_t18241 = rt_int((int64_t)4LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18241});
});
VN_OWN Val vn_t18240 = rt_int((int64_t)1LL);
rt_sub(vn_t18239, vn_t18240);
});
rt_call_top(fn_815_pset, 2, (Val[]){vn_t18237, vn_t18238});
});
Val vn_ta_0 = rt_retain(v_4927);
Val vn_ta_1 = rt_retain(v_4928);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18242 = ({
VN_OWN Val vn_t18244 = rt_retain(v_4929);
rt_retain(rt_rec_get(vn_t18244, 178));
});
VN_OWN Val vn_t18243 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18242, vn_t18243)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18245 = ({
VN_OWN Val vn_t18247 = rt_retain(v_4929);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18247});
});
VN_OWN Val vn_t18246 = rt_str_new("`", 1);
rt_retain(vn_bool(rt_eq(vn_t18245, vn_t18246)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18248 = rt_int((int64_t)8LL);
VN_OWN Val vn_t18249 = rt_retain(v_4928);
rt_retain(vn_bool(rt_ge(vn_t18248, vn_t18249)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4942 = ({
VN_OWN Val vn_t18250 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18250});
});
{ VN_OWN Val v_4943 = ({
VN_OWN Val vn_t18251 = rt_retain(g_ctor_0);
rt_call_top(fn_842_parseQualifiedName, 1, (Val[]){vn_t18251});
});
{ VN_OWN Val v_4944 = ({
VN_OWN Val vn_t18252 = rt_str_new("`", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t18252});
});
{ VN_OWN Val v_4945 = ({
VN_OWN Val vn_t18253 = rt_int((int64_t)9LL);
rt_call_top(fn_855_pExpr, 1, (Val[]){vn_t18253});
});
{ VN_OWN Val v_4946 = ({
VN_OWN Val vn_t18254 = rt_retain(v_4943);
rt_alloc_adt(83, 1, (Val[]){vn_t18254});
});
{ VN_OWN Val v_4947 = ({
VN_OWN Val vn_t18255 = rt_retain(v_4946);
VN_OWN Val vn_t18256 = ({
VN_OWN Val vn_t18257 = rt_retain(v_4927);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t18257});
});
rt_alloc_adt(84, 2, (Val[]){vn_t18255, vn_t18256});
});
{ VN_OWN Val v_4948 = ({
VN_OWN Val vn_t18258 = rt_retain(v_4947);
VN_OWN Val vn_t18259 = ({
VN_OWN Val vn_t18260 = rt_retain(v_4945);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t18260});
});
rt_alloc_adt(84, 2, (Val[]){vn_t18258, vn_t18259});
});
Val vn_ta_0 = rt_retain(v_4948);
Val vn_ta_1 = rt_retain(v_4928);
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
VN_OWN Val vn_t18261 = ({
VN_OWN Val vn_t18263 = rt_retain(v_4929);
rt_retain(rt_rec_get(vn_t18263, 178));
});
VN_OWN Val vn_t18262 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18261, vn_t18262)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18264 = ({
VN_OWN Val vn_t18265 = ({
VN_OWN Val vn_t18266 = rt_retain(v_4929);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18266});
});
rt_call_top(fn_852_isReservedOp, 1, (Val[]){vn_t18265});
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t18264});
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18267 = ({
VN_OWN Val vn_t18269 = ({
VN_OWN Val vn_t18270 = rt_retain(v_4929);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18270});
});
rt_call_top(fn_853_operatorPrec, 1, (Val[]){vn_t18269});
});
VN_OWN Val vn_t18268 = rt_retain(v_4928);
rt_retain(vn_bool(rt_ge(vn_t18267, vn_t18268)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4949 = ({
VN_OWN Val vn_t18271 = rt_retain(v_4929);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18271});
});
{ VN_OWN Val v_4950 = ({
VN_OWN Val vn_t18272 = rt_retain(v_4949);
rt_call_top(fn_853_operatorPrec, 1, (Val[]){vn_t18272});
});
{ VN_OWN Val v_4951 = ({
VN_OWN Val vn_t18273 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18273});
});
{ VN_OWN Val v_4952 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18274 = ({
VN_OWN Val vn_t18276 = rt_retain(v_4949);
rt_call_top(fn_854_operatorAssoc, 1, (Val[]){vn_t18276});
});
VN_OWN Val vn_t18275 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18274, vn_t18275)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_4950)) : (({
VN_OWN Val vn_t18277 = rt_retain(v_4950);
VN_OWN Val vn_t18278 = rt_int((int64_t)1LL);
rt_add(vn_t18277, vn_t18278);
}));
});
{ VN_OWN Val v_4953 = ({
VN_OWN Val vn_t18279 = rt_retain(v_4952);
rt_call_top(fn_855_pExpr, 1, (Val[]){vn_t18279});
});
{ VN_OWN Val v_4954 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18280 = rt_retain(v_4949);
VN_OWN Val vn_t18281 = rt_str_new("$", 1);
rt_retain(vn_bool(rt_eq(vn_t18280, vn_t18281)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18282 = rt_retain(v_4927);
VN_OWN Val vn_t18283 = rt_retain(v_4953);
rt_call_top(fn_858_appendDollarArg, 2, (Val[]){vn_t18282, vn_t18283});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18284 = rt_retain(v_4949);
VN_OWN Val vn_t18285 = rt_str_new("::", 2);
rt_retain(vn_bool(rt_eq(vn_t18284, vn_t18285)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18286 = rt_retain(v_4927);
VN_OWN Val vn_t18287 = rt_retain(v_4953);
rt_alloc_adt(95, 2, (Val[]){vn_t18286, vn_t18287});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18288 = ({
VN_OWN Val vn_t18290 = rt_retain(v_4949);
rt_call_top(fn_851_baseOpPrec, 1, (Val[]){vn_t18290});
});
VN_OWN Val vn_t18289 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t18288, vn_t18289)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18291 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18292 = rt_retain(v_4949);
VN_OWN Val vn_t18293 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t18292, vn_t18293)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("!=", 2)) : (rt_retain(v_4949));
});
VN_OWN Val vn_t18294 = rt_retain(v_4927);
VN_OWN Val vn_t18295 = rt_retain(v_4953);
rt_alloc_adt(96, 3, (Val[]){vn_t18291, vn_t18294, vn_t18295});
})) : (({
VN_OWN Val v_4955 = ({
VN_OWN Val vn_t18296 = rt_retain(v_4949);
rt_alloc_adt(83, 1, (Val[]){vn_t18296});
});
({
VN_OWN Val v_4956 = ({
VN_OWN Val vn_t18297 = rt_retain(v_4955);
VN_OWN Val vn_t18298 = ({
VN_OWN Val vn_t18299 = rt_retain(v_4927);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t18299});
});
rt_alloc_adt(84, 2, (Val[]){vn_t18297, vn_t18298});
});
({
VN_OWN Val vn_t18300 = rt_retain(v_4956);
VN_OWN Val vn_t18301 = ({
VN_OWN Val vn_t18302 = rt_retain(v_4953);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t18302});
});
rt_alloc_adt(84, 2, (Val[]){vn_t18300, vn_t18301});
});
});
}));
}));
}));
});
Val vn_ta_0 = rt_retain(v_4954);
Val vn_ta_1 = rt_retain(v_4928);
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
vn_result = rt_retain(v_4927);
goto vn_loop_done;

}
}

}
}

}
}

}
}

}
}

}
}

}

}
}

}

}
if (!vn_t18177) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_858_appendDollarArg(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18303 = rt_retain(args[0]);
VN_OWN Val vn_t18304 = rt_retain(args[1]);
int vn_t18305 = 0;
if (!vn_t18305) {
VN_OWN Val v_4957 = rt_retain(vn_t18303);
VN_OWN Val v_4958 = rt_retain(vn_t18304);
vn_t18305 = 1;
{
{
VN_OWN Val vn_t18306 = rt_retain(v_4957);
int vn_t18307 = 0;
if (!vn_t18307) {
if (rt_is_adt(vn_t18306) && rt_adt_tag(vn_t18306) == 84) {
Val vn_t18318 = rt_adt_field(vn_t18306, 0);
Val vn_t18319 = rt_adt_field(vn_t18306, 1);
VN_OWN Val v_4959 = rt_retain(vn_t18318);
VN_OWN Val v_4960 = rt_retain(vn_t18319);
vn_t18307 = 1;
{
{ VN_OWN Val v_4961 = ({
VN_OWN Val vn_t18308 = rt_retain(g_ctor_0);
rt_array_new(vn_t18308);
});
{ VN_OWN Val v_4962 = ({
VN_OWN Val vn_t18309 = rt_retain(v_4960);
VN_OWN Val vn_t18310 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18311 = ({
VN_OWN Val vn_t18312 = rt_retain(v_4960);
rt_array_length(vn_t18312);
});
VN_OWN Val vn_t18313 = rt_retain(v_4961);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t18309, vn_t18310, vn_t18311, vn_t18313});
});
{ VN_OWN Val v_4963 = ({
VN_OWN Val vn_t18314 = rt_retain(v_4961);
VN_OWN Val vn_t18315 = rt_retain(v_4958);
(rt_array_push(vn_t18314, vn_t18315), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t18316 = rt_retain(v_4959);
VN_OWN Val vn_t18317 = rt_retain(v_4961);
rt_alloc_adt(84, 2, (Val[]){vn_t18316, vn_t18317});
});
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t18307) {
vn_t18307 = 1;
{
{ VN_OWN Val v_4964 = ({
VN_OWN Val vn_t18320 = rt_retain(g_ctor_0);
rt_array_new(vn_t18320);
});
{ VN_OWN Val v_4965 = ({
VN_OWN Val vn_t18321 = rt_retain(v_4964);
VN_OWN Val vn_t18322 = rt_retain(v_4958);
(rt_array_push(vn_t18321, vn_t18322), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t18323 = rt_retain(v_4957);
VN_OWN Val vn_t18324 = rt_retain(v_4964);
rt_alloc_adt(84, 2, (Val[]){vn_t18323, vn_t18324});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t18307) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t18305) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_859_pUnary(Val *env, Val *args) {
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
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18327 = rt_str_new("-", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t18327});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4966 = ({
VN_OWN Val vn_t18328 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18328});
});
{ VN_OWN Val v_4967 = ({
VN_OWN Val vn_t18329 = rt_retain(g_ctor_0);
rt_call_top(fn_859_pUnary, 1, (Val[]){vn_t18329});
});
vn_result = ({
VN_OWN Val vn_t18330 = rt_str_new("-", 1);
VN_OWN Val vn_t18331 = rt_retain(v_4967);
rt_alloc_adt(97, 2, (Val[]){vn_t18330, vn_t18331});
});
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t18332 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_861_pApplication, 1, (Val[]){vn_t18332});
}
goto vn_loop_done;

}
}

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
Val fn_860_argStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18333 = rt_retain(args[0]);
int vn_t18334 = 0;
if (!vn_t18334) {
if (rt_is_adt(vn_t18333) && rt_adt_tag(vn_t18333) == 0) {
vn_t18334 = 1;
{
{ VN_OWN Val v_4968 = ({
VN_OWN Val vn_t18335 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18335});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18336 = ({
VN_OWN Val vn_t18338 = rt_retain(v_4968);
rt_retain(rt_rec_get(vn_t18338, 178));
});
VN_OWN Val vn_t18337 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18336, vn_t18337)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18339 = ({
VN_OWN Val vn_t18341 = rt_retain(v_4968);
rt_retain(rt_rec_get(vn_t18341, 178));
});
VN_OWN Val vn_t18340 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t18339, vn_t18340)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18342 = ({
VN_OWN Val vn_t18344 = rt_retain(v_4968);
rt_retain(rt_rec_get(vn_t18344, 178));
});
VN_OWN Val vn_t18343 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t18342, vn_t18343)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18345 = ({
VN_OWN Val vn_t18347 = rt_retain(v_4968);
rt_retain(rt_rec_get(vn_t18347, 178));
});
VN_OWN Val vn_t18346 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t18345, vn_t18346)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18348 = ({
VN_OWN Val vn_t18350 = rt_retain(v_4968);
rt_retain(rt_rec_get(vn_t18350, 178));
});
VN_OWN Val vn_t18349 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18348, vn_t18349)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18351 = ({
VN_OWN Val vn_t18352 = rt_retain(v_4968);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18352});
});
rt_call_top(fn_835_isReservedWord, 1, (Val[]){vn_t18351});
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
VN_OWN Val vn_t18353 = ({
VN_OWN Val vn_t18355 = rt_retain(v_4968);
rt_retain(rt_rec_get(vn_t18355, 178));
});
VN_OWN Val vn_t18354 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18353, vn_t18354)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18356 = ({
VN_OWN Val vn_t18358 = rt_retain(v_4968);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18358});
});
VN_OWN Val vn_t18357 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t18356, vn_t18357)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18359 = ({
VN_OWN Val vn_t18361 = rt_retain(v_4968);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18361});
});
VN_OWN Val vn_t18360 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t18359, vn_t18360)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18362 = ({
VN_OWN Val vn_t18364 = rt_retain(v_4968);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18364});
});
VN_OWN Val vn_t18363 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t18362, vn_t18363)));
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
if (!vn_t18334) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_861_pApplication(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18365 = rt_retain(args[0]);
int vn_t18366 = 0;
if (!vn_t18366) {
if (rt_is_adt(vn_t18365) && rt_adt_tag(vn_t18365) == 0) {
vn_t18366 = 1;
{
{ VN_OWN Val v_4969 = ({
VN_OWN Val vn_t18367 = rt_retain(g_ctor_0);
rt_call_top(fn_866_pPostfix, 1, (Val[]){vn_t18367});
});
{ VN_OWN Val v_4970 = ({
VN_OWN Val vn_t18368 = rt_retain(g_ctor_0);
rt_array_new(vn_t18368);
});
{ VN_OWN Val v_4971 = ({
VN_OWN Val vn_t18369 = rt_retain(v_4970);
rt_call_top(fn_865_pAppArgs, 1, (Val[]){vn_t18369});
});
{ VN_OWN Val v_4972 = ({
VN_OWN Val vn_t18370 = rt_retain(v_4970);
rt_call_top(fn_863_pIndentedAppArgs, 1, (Val[]){vn_t18370});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18371 = ({
VN_OWN Val vn_t18373 = rt_retain(v_4970);
rt_array_length(vn_t18373);
});
VN_OWN Val vn_t18372 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t18371, vn_t18372)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18374 = rt_retain(v_4969);
VN_OWN Val vn_t18375 = rt_retain(v_4970);
rt_alloc_adt(84, 2, (Val[]){vn_t18374, vn_t18375});
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4969);
goto vn_loop_done;

}
}

}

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
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_862_isContinuationArgTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18376 = rt_retain(args[0]);
int vn_t18377 = 0;
if (!vn_t18377) {
VN_OWN Val v_4973 = rt_retain(vn_t18376);
vn_t18377 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18378 = ({
VN_OWN Val vn_t18380 = rt_retain(v_4973);
rt_retain(rt_rec_get(vn_t18380, 178));
});
VN_OWN Val vn_t18379 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18378, vn_t18379)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18381 = ({
VN_OWN Val vn_t18383 = rt_retain(v_4973);
rt_retain(rt_rec_get(vn_t18383, 178));
});
VN_OWN Val vn_t18382 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t18381, vn_t18382)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18384 = ({
VN_OWN Val vn_t18386 = rt_retain(v_4973);
rt_retain(rt_rec_get(vn_t18386, 178));
});
VN_OWN Val vn_t18385 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t18384, vn_t18385)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18387 = ({
VN_OWN Val vn_t18389 = rt_retain(v_4973);
rt_retain(rt_rec_get(vn_t18389, 178));
});
VN_OWN Val vn_t18388 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t18387, vn_t18388)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18390 = ({
VN_OWN Val vn_t18392 = rt_retain(v_4973);
rt_retain(rt_rec_get(vn_t18392, 178));
});
VN_OWN Val vn_t18391 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18390, vn_t18391)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18393 = ({
VN_OWN Val vn_t18394 = rt_retain(v_4973);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18394});
});
rt_call_top(fn_835_isReservedWord, 1, (Val[]){vn_t18393});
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
VN_OWN Val vn_t18395 = ({
VN_OWN Val vn_t18397 = rt_retain(v_4973);
rt_retain(rt_rec_get(vn_t18397, 178));
});
VN_OWN Val vn_t18396 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18395, vn_t18396)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18398 = ({
VN_OWN Val vn_t18400 = rt_retain(v_4973);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18400});
});
VN_OWN Val vn_t18399 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t18398, vn_t18399)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18401 = ({
VN_OWN Val vn_t18403 = rt_retain(v_4973);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18403});
});
VN_OWN Val vn_t18402 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t18401, vn_t18402)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18404 = ({
VN_OWN Val vn_t18406 = rt_retain(v_4973);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18406});
});
VN_OWN Val vn_t18405 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t18404, vn_t18405)));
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
if (!vn_t18377) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_863_pIndentedAppArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18407 = rt_retain(args[0]);
int vn_t18408 = 0;
if (!vn_t18408) {
VN_OWN Val v_4974 = rt_retain(vn_t18407);
vn_t18408 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18409 = ({
VN_OWN Val vn_t18412 = ({
VN_OWN Val vn_t18411 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18411});
});
rt_retain(rt_rec_get(vn_t18412, 178));
});
VN_OWN Val vn_t18410 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18409, vn_t18410)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18413 = ({
VN_OWN Val vn_t18416 = ({
VN_OWN Val vn_t18415 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t18415});
});
rt_retain(rt_rec_get(vn_t18416, 178));
});
VN_OWN Val vn_t18414 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t18413, vn_t18414)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18417 = ({
VN_OWN Val vn_t18419 = ({
VN_OWN Val vn_t18420 = ({
VN_OWN Val vn_t18421 = ({
VN_OWN Val vn_t18423 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18423});
});
VN_OWN Val vn_t18422 = rt_int((int64_t)2LL);
rt_add(vn_t18421, vn_t18422);
});
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t18420});
});
rt_call_top(fn_862_isContinuationArgTok, 1, (Val[]){vn_t18419});
});
VN_OWN Val vn_t18418 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18417, vn_t18418)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4975 = ({
VN_OWN Val vn_t18424 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18424});
});
{ VN_OWN Val v_4976 = ({
VN_OWN Val vn_t18425 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18425});
});
{ VN_OWN Val v_4977 = ({
VN_OWN Val vn_t18426 = rt_retain(v_4974);
rt_call_top(fn_864_pIndentedAppArgsLoop, 1, (Val[]){vn_t18426});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18427 = ({
VN_OWN Val vn_t18430 = ({
VN_OWN Val vn_t18429 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18429});
});
rt_retain(rt_rec_get(vn_t18430, 178));
});
VN_OWN Val vn_t18428 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18427, vn_t18428)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18431 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_818_padvance, 1, (Val[]){vn_t18431});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t18432 = rt_str_new("unterminated indented application", 33);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t18432});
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
if (!vn_t18408) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_864_pIndentedAppArgsLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18433 = rt_retain(args[0]);
int vn_t18434 = 0;
if (!vn_t18434) {
VN_OWN Val v_4978 = rt_retain(vn_t18433);
vn_t18434 = 1;
{
{ VN_OWN Val v_4979 = ({
VN_OWN Val vn_t18435 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t18435});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18436 = ({
VN_OWN Val vn_t18439 = ({
VN_OWN Val vn_t18438 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18438});
});
rt_retain(rt_rec_get(vn_t18439, 178));
});
VN_OWN Val vn_t18437 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18436, vn_t18437)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18440 = ({
VN_OWN Val vn_t18443 = ({
VN_OWN Val vn_t18442 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18442});
});
rt_retain(rt_rec_get(vn_t18443, 178));
});
VN_OWN Val vn_t18441 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18440, vn_t18441)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4980 = ({
VN_OWN Val vn_t18444 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t18444});
});
{ VN_OWN Val v_4981 = ({
VN_OWN Val vn_t18445 = rt_retain(v_4978);
VN_OWN Val vn_t18446 = rt_retain(v_4980);
(rt_array_push(vn_t18445, vn_t18446), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4978);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}
}

}

}

}
if (!vn_t18434) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_865_pAppArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18447 = rt_retain(args[0]);
int vn_t18448 = 0;
if (!vn_t18448) {
VN_OWN Val v_4982 = rt_retain(vn_t18447);
vn_t18448 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18449 = ({
VN_OWN Val vn_t18451 = rt_int((int64_t)2LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18451});
});
VN_OWN Val vn_t18450 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18449, vn_t18450)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18452 = ({
VN_OWN Val vn_t18454 = rt_retain(g_ctor_0);
rt_call_top(fn_860_argStart, 1, (Val[]){vn_t18454});
});
VN_OWN Val vn_t18453 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18452, vn_t18453)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4983 = ({
VN_OWN Val vn_t18455 = rt_retain(g_ctor_0);
rt_call_top(fn_866_pPostfix, 1, (Val[]){vn_t18455});
});
{ VN_OWN Val v_4984 = ({
VN_OWN Val vn_t18456 = rt_retain(v_4982);
VN_OWN Val vn_t18457 = rt_retain(v_4983);
(rt_array_push(vn_t18456, vn_t18457), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4982);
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
if (!vn_t18448) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_866_pPostfix(Val *env, Val *args) {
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
if (rt_is_adt(vn_t18458) && rt_adt_tag(vn_t18458) == 0) {
vn_t18459 = 1;
{
{ VN_OWN Val v_4985 = ({
VN_OWN Val vn_t18460 = rt_retain(g_ctor_0);
rt_call_top(fn_868_pPrimary, 1, (Val[]){vn_t18460});
});
{
VN_OWN Val vn_t18461 = rt_retain(v_4985);
vn_result = rt_tail_make(fn_867_pPostfixLoop, 1, (Val[]){vn_t18461});
}
goto vn_loop_done;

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
Val fn_867_pPostfixLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18462 = rt_retain(args[0]);
int vn_t18463 = 0;
if (!vn_t18463) {
VN_OWN Val v_4986 = rt_retain(vn_t18462);
vn_t18463 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18464 = ({
VN_OWN Val vn_t18466 = rt_int((int64_t)2LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18466});
});
VN_OWN Val vn_t18465 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18464, vn_t18465)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18467 = rt_str_new(".", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t18467});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4987 = ({
VN_OWN Val vn_t18468 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18468});
});
{ VN_OWN Val v_4988 = ({
VN_OWN Val vn_t18469 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t18469});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t18470 = rt_retain(v_4986);
VN_OWN Val vn_t18471 = rt_retain(v_4988);
rt_alloc_adt(91, 2, (Val[]){vn_t18470, vn_t18471});
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
vn_result = rt_retain(v_4986);
goto vn_loop_done;

}
}

}

}
if (!vn_t18463) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_868_pPrimary(Val *env, Val *args) {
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
if (rt_is_adt(vn_t18472) && rt_adt_tag(vn_t18472) == 0) {
vn_t18473 = 1;
{
{ VN_OWN Val v_4989 = ({
VN_OWN Val vn_t18474 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18474});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18475 = ({
VN_OWN Val vn_t18477 = rt_retain(v_4989);
rt_retain(rt_rec_get(vn_t18477, 178));
});
VN_OWN Val vn_t18476 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t18475, vn_t18476)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4990 = ({
VN_OWN Val vn_t18478 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18478});
});
vn_result = ({
VN_OWN Val vn_t18479 = ({
VN_OWN Val vn_t18480 = rt_retain(v_4989);
rt_call_top(fn_163_tokInt, 1, (Val[]){vn_t18480});
});
rt_alloc_adt(79, 1, (Val[]){vn_t18479});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18481 = ({
VN_OWN Val vn_t18483 = rt_retain(v_4989);
rt_retain(rt_rec_get(vn_t18483, 178));
});
VN_OWN Val vn_t18482 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t18481, vn_t18482)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4991 = ({
VN_OWN Val vn_t18484 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18484});
});
vn_result = ({
VN_OWN Val vn_t18485 = ({
VN_OWN Val vn_t18486 = rt_retain(v_4989);
rt_call_top(fn_164_tokChar, 1, (Val[]){vn_t18486});
});
rt_alloc_adt(80, 1, (Val[]){vn_t18485});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18487 = ({
VN_OWN Val vn_t18489 = rt_retain(v_4989);
rt_retain(rt_rec_get(vn_t18489, 178));
});
VN_OWN Val vn_t18488 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t18487, vn_t18488)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4992 = ({
VN_OWN Val vn_t18490 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18490});
});
vn_result = ({
VN_OWN Val vn_t18491 = ({
VN_OWN Val vn_t18492 = rt_retain(v_4989);
rt_call_top(fn_165_tokFloat, 1, (Val[]){vn_t18492});
});
rt_alloc_adt(81, 1, (Val[]){vn_t18491});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18493 = ({
VN_OWN Val vn_t18495 = rt_retain(v_4989);
rt_retain(rt_rec_get(vn_t18495, 178));
});
VN_OWN Val vn_t18494 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t18493, vn_t18494)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4993 = ({
VN_OWN Val vn_t18496 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18496});
});
{
VN_OWN Val vn_t18497 = rt_retain(v_4989);
vn_result = rt_tail_make(fn_879_makeStringExpr, 1, (Val[]){vn_t18497});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18498 = ({
VN_OWN Val vn_t18500 = rt_retain(v_4989);
rt_retain(rt_rec_get(vn_t18500, 178));
});
VN_OWN Val vn_t18499 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18498, vn_t18499)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18501 = ({
VN_OWN Val vn_t18503 = rt_retain(v_4989);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18503});
});
VN_OWN Val vn_t18502 = rt_str_new("if", 2);
rt_retain(vn_bool(rt_eq(vn_t18501, vn_t18502)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18504 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_886_parseIf, 1, (Val[]){vn_t18504});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18505 = ({
VN_OWN Val vn_t18507 = rt_retain(v_4989);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18507});
});
VN_OWN Val vn_t18506 = rt_str_new("let", 3);
rt_retain(vn_bool(rt_eq(vn_t18505, vn_t18506)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18508 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_895_parseLet, 1, (Val[]){vn_t18508});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18509 = ({
VN_OWN Val vn_t18511 = rt_retain(v_4989);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18511});
});
VN_OWN Val vn_t18510 = rt_str_new("case", 4);
rt_retain(vn_bool(rt_eq(vn_t18509, vn_t18510)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18512 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_887_parseCase, 1, (Val[]){vn_t18512});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18513 = ({
VN_OWN Val vn_t18515 = rt_retain(v_4989);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18515});
});
VN_OWN Val vn_t18514 = rt_str_new("handle", 6);
rt_retain(vn_bool(rt_eq(vn_t18513, vn_t18514)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18516 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_1004_parseHandle, 1, (Val[]){vn_t18516});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18517 = ({
VN_OWN Val vn_t18519 = rt_retain(v_4989);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18519});
});
VN_OWN Val vn_t18518 = rt_str_new("handler", 7);
rt_retain(vn_bool(rt_eq(vn_t18517, vn_t18518)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18520 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_994_parseHandlerLiteral, 1, (Val[]){vn_t18520});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18521 = ({
VN_OWN Val vn_t18523 = rt_retain(v_4989);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18523});
});
VN_OWN Val vn_t18522 = rt_str_new("with", 4);
rt_retain(vn_bool(rt_eq(vn_t18521, vn_t18522)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18524 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_995_parseWithExpr, 1, (Val[]){vn_t18524});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18525 = ({
VN_OWN Val vn_t18527 = rt_retain(v_4989);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18527});
});
VN_OWN Val vn_t18526 = rt_str_new("do", 2);
rt_retain(vn_bool(rt_eq(vn_t18525, vn_t18526)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18528 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_876_parseDo, 1, (Val[]){vn_t18528});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18529 = ({
VN_OWN Val vn_t18531 = rt_retain(v_4989);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18531});
});
VN_OWN Val vn_t18530 = rt_str_new("impossible", 10);
rt_retain(vn_bool(rt_eq(vn_t18529, vn_t18530)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4994 = ({
VN_OWN Val vn_t18532 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18532});
});
vn_result = rt_retain(g_ctor_101);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18533 = ({
VN_OWN Val vn_t18534 = rt_retain(v_4989);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18534});
});
rt_call_top(fn_835_isReservedWord, 1, (Val[]){vn_t18533});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18535 = ({
VN_OWN Val vn_t18536 = ({
VN_OWN Val vn_t18538 = rt_str_new("unexpected keyword '", 20);
VN_OWN Val vn_t18539 = ({
VN_OWN Val vn_t18540 = rt_retain(v_4989);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18540});
});
rt_str_concat(vn_t18538, vn_t18539);
});
VN_OWN Val vn_t18537 = rt_str_new("'", 1);
rt_str_concat(vn_t18536, vn_t18537);
});
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t18535});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4995 = ({
VN_OWN Val vn_t18541 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18541});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18542 = rt_str_new("@", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t18542});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18543 = ({
VN_OWN Val vn_t18546 = ({
VN_OWN Val vn_t18545 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t18545});
});
rt_retain(rt_rec_get(vn_t18546, 178));
});
VN_OWN Val vn_t18544 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18543, vn_t18544)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18547 = ({
VN_OWN Val vn_t18549 = ({
VN_OWN Val vn_t18550 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t18550});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18549});
});
VN_OWN Val vn_t18548 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t18547, vn_t18548)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18551 = ({
VN_OWN Val vn_t18552 = rt_retain(v_4989);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18552});
});
vn_result = rt_tail_make(fn_869_parseNamedCtorExpr, 1, (Val[]){vn_t18551});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18553 = rt_str_new("{", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t18553});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18554 = ({
VN_OWN Val vn_t18556 = ({
VN_OWN Val vn_t18557 = rt_retain(v_4989);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18557});
});
rt_call_top(fn_140_startsUpperIdent, 1, (Val[]){vn_t18556});
});
VN_OWN Val vn_t18555 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18554, vn_t18555)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18558 = ({
VN_OWN Val vn_t18559 = rt_retain(v_4989);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18559});
});
vn_result = rt_tail_make(fn_870_parseNamedRecordExpr, 1, (Val[]){vn_t18558});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t18560 = ({
VN_OWN Val vn_t18561 = rt_retain(v_4989);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18561});
});
rt_alloc_adt(83, 1, (Val[]){vn_t18560});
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
VN_OWN Val vn_t18562 = rt_str_new("\\", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t18562});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18563 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_903_parseLambda, 1, (Val[]){vn_t18563});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18564 = rt_str_new("(", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t18564});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4996 = ({
VN_OWN Val vn_t18565 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18565});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18566 = ({
VN_OWN Val vn_t18568 = rt_str_new(")", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t18568});
});
VN_OWN Val vn_t18567 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18566, vn_t18567)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_93);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4997 = ({
VN_OWN Val vn_t18569 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t18569});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18570 = ({
VN_OWN Val vn_t18572 = rt_str_new(":", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t18572});
});
VN_OWN Val vn_t18571 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18570, vn_t18571)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4998 = ({
VN_OWN Val vn_t18573 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t18573});
});
{ VN_OWN Val v_4999 = ({
VN_OWN Val vn_t18574 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t18574});
});
vn_result = ({
VN_OWN Val vn_t18575 = rt_retain(v_4997);
VN_OWN Val vn_t18576 = rt_retain(v_4998);
rt_alloc_adt(100, 2, (Val[]){vn_t18575, vn_t18576});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18577 = ({
VN_OWN Val vn_t18579 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t18579});
});
VN_OWN Val vn_t18578 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18577, vn_t18578)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5000 = ({
VN_OWN Val vn_t18580 = rt_retain(g_ctor_0);
rt_array_new(vn_t18580);
});
{ VN_OWN Val v_5001 = ({
VN_OWN Val vn_t18581 = rt_retain(v_5000);
VN_OWN Val vn_t18582 = rt_retain(v_4997);
(rt_array_push(vn_t18581, vn_t18582), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5002 = ({
VN_OWN Val vn_t18583 = rt_retain(v_5000);
rt_call_top(fn_872_pExprTupleRest, 1, (Val[]){vn_t18583});
});
{ VN_OWN Val v_5003 = ({
VN_OWN Val vn_t18584 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t18584});
});
vn_result = ({
VN_OWN Val vn_t18585 = rt_retain(v_5000);
rt_alloc_adt(92, 1, (Val[]){vn_t18585});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_5004 = ({
VN_OWN Val vn_t18586 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t18586});
});
vn_result = rt_retain(v_4997);
goto vn_loop_done;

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
VN_OWN Val vn_t18587 = rt_str_new("[", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t18587});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5005 = ({
VN_OWN Val vn_t18588 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18588});
});
{ VN_OWN Val v_5006 = ({
VN_OWN Val vn_t18589 = rt_retain(g_ctor_0);
rt_array_new(vn_t18589);
});
{ VN_OWN Val v_5007 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18590 = rt_str_new("]", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t18590});
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t18591 = rt_retain(v_5006);
rt_call_top(fn_873_pExprListRest, 1, (Val[]){vn_t18591});
}));
});
{ VN_OWN Val v_5008 = ({
VN_OWN Val vn_t18592 = rt_str_new("]", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t18592});
});
vn_result = ({
VN_OWN Val vn_t18593 = rt_retain(v_5006);
rt_alloc_adt(94, 1, (Val[]){vn_t18593});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18594 = rt_str_new("{", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t18594});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18595 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_907_parseRecordExpr, 1, (Val[]){vn_t18595});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t18596 = ({
VN_OWN Val vn_t18597 = rt_str_new("expected expression, got ", 25);
VN_OWN Val vn_t18598 = ({
VN_OWN Val vn_t18599 = rt_retain(v_4989);
rt_call_top(fn_822_describeTok, 1, (Val[]){vn_t18599});
});
rt_str_concat(vn_t18597, vn_t18598);
});
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t18596});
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
if (!vn_t18473) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_869_parseNamedCtorExpr(Val *env, Val *args) {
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
VN_OWN Val v_5009 = rt_retain(vn_t18600);
vn_t18601 = 1;
{
{ VN_OWN Val v_5010 = ({
VN_OWN Val vn_t18602 = rt_str_new("@", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t18602});
});
{ VN_OWN Val v_5011 = ({
VN_OWN Val vn_t18603 = rt_str_new("{", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t18603});
});
{ VN_OWN Val v_5012 = ({
VN_OWN Val vn_t18604 = rt_retain(g_ctor_0);
rt_array_new(vn_t18604);
});
{ VN_OWN Val v_5013 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18605 = ({
VN_OWN Val vn_t18607 = rt_str_new("}", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t18607});
});
VN_OWN Val vn_t18606 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18605, vn_t18606)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_5014 = ({
VN_OWN Val vn_t18608 = rt_retain(v_5012);
rt_call_top(fn_871_parseNamedCtorExprFields, 1, (Val[]){vn_t18608});
});
({
VN_OWN Val vn_t18609 = rt_str_new("}", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t18609});
});
}));
});
vn_result = ({
VN_OWN Val vn_t18610 = rt_retain(v_5009);
VN_OWN Val vn_t18611 = rt_retain(v_5012);
rt_alloc_adt(99, 2, (Val[]){vn_t18610, vn_t18611});
});
goto vn_loop_done;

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
Val fn_870_parseNamedRecordExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18612 = rt_retain(args[0]);
int vn_t18613 = 0;
if (!vn_t18613) {
VN_OWN Val v_5015 = rt_retain(vn_t18612);
vn_t18613 = 1;
{
{ VN_OWN Val v_5016 = ({
VN_OWN Val vn_t18614 = rt_str_new("{", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t18614});
});
{ VN_OWN Val v_5017 = ({
VN_OWN Val vn_t18615 = rt_retain(g_ctor_0);
rt_array_new(vn_t18615);
});
{ VN_OWN Val v_5018 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18616 = ({
VN_OWN Val vn_t18618 = rt_str_new("}", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t18618});
});
VN_OWN Val vn_t18617 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18616, vn_t18617)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_5019 = ({
VN_OWN Val vn_t18619 = rt_retain(v_5017);
rt_call_top(fn_871_parseNamedCtorExprFields, 1, (Val[]){vn_t18619});
});
({
VN_OWN Val vn_t18620 = rt_str_new("}", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t18620});
});
}));
});
vn_result = ({
VN_OWN Val vn_t18621 = rt_retain(v_5015);
VN_OWN Val vn_t18622 = rt_retain(v_5017);
rt_alloc_adt(99, 2, (Val[]){vn_t18621, vn_t18622});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t18613) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_871_parseNamedCtorExprFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18623 = rt_retain(args[0]);
int vn_t18624 = 0;
if (!vn_t18624) {
VN_OWN Val v_5020 = rt_retain(vn_t18623);
vn_t18624 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18625 = rt_str_new("}", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t18625});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5021 = ({
VN_OWN Val vn_t18626 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t18626});
});
{ VN_OWN Val v_5022 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18627 = ({
VN_OWN Val vn_t18629 = rt_str_new("=", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t18629});
});
VN_OWN Val vn_t18628 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18627, vn_t18628)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18630 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t18630});
})) : (({
VN_OWN Val vn_t18631 = rt_retain(v_5021);
rt_alloc_adt(83, 1, (Val[]){vn_t18631});
}));
});
{ VN_OWN Val v_5023 = ({
VN_OWN Val vn_t18632 = rt_retain(v_5020);
VN_OWN Val vn_t18633 = ({
VN_OWN Val vn_t18634 = rt_retain(v_5021);
VN_OWN Val vn_t18635 = rt_retain(v_5022);
rt_alloc_adt(74, 2, (Val[]){vn_t18634, vn_t18635});
});
(rt_array_push(vn_t18632, vn_t18633), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18636 = ({
VN_OWN Val vn_t18638 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t18638});
});
VN_OWN Val vn_t18637 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18636, vn_t18637)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5020);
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
if (!vn_t18624) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_872_pExprTupleRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18639 = rt_retain(args[0]);
int vn_t18640 = 0;
if (!vn_t18640) {
VN_OWN Val v_5024 = rt_retain(vn_t18639);
vn_t18640 = 1;
{
{ VN_OWN Val v_5025 = ({
VN_OWN Val vn_t18641 = rt_retain(v_5024);
VN_OWN Val vn_t18642 = ({
VN_OWN Val vn_t18643 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t18643});
});
(rt_array_push(vn_t18641, vn_t18642), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18644 = ({
VN_OWN Val vn_t18646 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t18646});
});
VN_OWN Val vn_t18645 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18644, vn_t18645)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5024);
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
if (!vn_t18640) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_873_pExprListRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18647 = rt_retain(args[0]);
int vn_t18648 = 0;
if (!vn_t18648) {
VN_OWN Val v_5026 = rt_retain(vn_t18647);
vn_t18648 = 1;
{
{ VN_OWN Val v_5027 = ({
VN_OWN Val vn_t18649 = rt_retain(v_5026);
VN_OWN Val vn_t18650 = ({
VN_OWN Val vn_t18651 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t18651});
});
(rt_array_push(vn_t18649, vn_t18650), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18652 = ({
VN_OWN Val vn_t18654 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t18654});
});
VN_OWN Val vn_t18653 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18652, vn_t18653)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5026);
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
if (!vn_t18648) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_874_doStmtHasBindArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18655 = rt_retain(args[0]);
int vn_t18656 = 0;
if (!vn_t18656) {
if (rt_is_adt(vn_t18655) && rt_adt_tag(vn_t18655) == 0) {
vn_t18656 = 1;
{
{ VN_OWN Val v_5028 = ({
VN_OWN Val vn_t18657 = rt_int((int64_t)0LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18657});
});
{
VN_OWN Val vn_t18658 = rt_retain(v_5028);
VN_OWN Val vn_t18659 = ({
VN_OWN Val vn_t18660 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18660});
});
VN_OWN Val vn_t18661 = ({
VN_OWN Val vn_t18662 = rt_retain(v_5028);
rt_array_length(vn_t18662);
});
VN_OWN Val vn_t18663 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_875_doStmtHasBindArrowGo, 4, (Val[]){vn_t18658, vn_t18659, vn_t18661, vn_t18663});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t18656) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_875_doStmtHasBindArrowGo(Val *env, Val *args) {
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
VN_OWN Val vn_t18664 = rt_retain(args[0]);
VN_OWN Val vn_t18665 = rt_retain(args[1]);
VN_OWN Val vn_t18666 = rt_retain(args[2]);
VN_OWN Val vn_t18667 = rt_retain(args[3]);
int vn_t18668 = 0;
if (!vn_t18668) {
VN_OWN Val v_5029 = rt_retain(vn_t18664);
VN_OWN Val v_5030 = rt_retain(vn_t18665);
VN_OWN Val v_5031 = rt_retain(vn_t18666);
VN_OWN Val v_5032 = rt_retain(vn_t18667);
vn_t18668 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18669 = rt_retain(v_5030);
VN_OWN Val vn_t18670 = rt_retain(v_5031);
rt_retain(vn_bool(rt_ge(vn_t18669, vn_t18670)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5033 = ({
VN_OWN Val vn_t18671 = rt_retain(v_5029);
VN_OWN Val vn_t18672 = rt_retain(v_5030);
rt_array_get(vn_t18671, vn_t18672);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18673 = ({
VN_OWN Val vn_t18675 = rt_retain(v_5033);
rt_retain(rt_rec_get(vn_t18675, 178));
});
VN_OWN Val vn_t18674 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18673, vn_t18674)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18676 = rt_retain(v_5032);
VN_OWN Val vn_t18677 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18676, vn_t18677)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18678 = ({
VN_OWN Val vn_t18680 = rt_retain(v_5033);
rt_retain(rt_rec_get(vn_t18680, 178));
});
VN_OWN Val vn_t18679 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18678, vn_t18679)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18681 = ({
VN_OWN Val vn_t18683 = rt_retain(v_5033);
rt_retain(rt_rec_get(vn_t18683, 178));
});
VN_OWN Val vn_t18682 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18681, vn_t18682)));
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
VN_OWN Val vn_t18684 = rt_retain(v_5032);
VN_OWN Val vn_t18685 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18684, vn_t18685)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18686 = ({
VN_OWN Val vn_t18688 = rt_retain(v_5033);
rt_retain(rt_rec_get(vn_t18688, 178));
});
VN_OWN Val vn_t18687 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18686, vn_t18687)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18689 = ({
VN_OWN Val vn_t18691 = rt_retain(v_5033);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18691});
});
VN_OWN Val vn_t18690 = rt_str_new("<-", 2);
rt_retain(vn_bool(rt_eq(vn_t18689, vn_t18690)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18692 = ({
VN_OWN Val vn_t18694 = rt_retain(v_5033);
rt_retain(rt_rec_get(vn_t18694, 178));
});
VN_OWN Val vn_t18693 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18692, vn_t18693)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18695 = ({
VN_OWN Val vn_t18697 = rt_retain(v_5033);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18697});
});
VN_OWN Val vn_t18696 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t18695, vn_t18696)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18698 = ({
VN_OWN Val vn_t18700 = rt_retain(v_5033);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18700});
});
VN_OWN Val vn_t18699 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t18698, vn_t18699)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18701 = ({
VN_OWN Val vn_t18703 = rt_retain(v_5033);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18703});
});
VN_OWN Val vn_t18702 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t18701, vn_t18702)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5029);
Val vn_ta_1 = ({
VN_OWN Val vn_t18704 = rt_retain(v_5030);
VN_OWN Val vn_t18705 = rt_int((int64_t)1LL);
rt_add(vn_t18704, vn_t18705);
});
Val vn_ta_2 = rt_retain(v_5031);
Val vn_ta_3 = ({
VN_OWN Val vn_t18706 = rt_retain(v_5032);
VN_OWN Val vn_t18707 = rt_int((int64_t)1LL);
rt_add(vn_t18706, vn_t18707);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18708 = ({
VN_OWN Val vn_t18710 = rt_retain(v_5033);
rt_retain(rt_rec_get(vn_t18710, 178));
});
VN_OWN Val vn_t18709 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t18708, vn_t18709)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18711 = ({
VN_OWN Val vn_t18713 = rt_retain(v_5033);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18713});
});
VN_OWN Val vn_t18712 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t18711, vn_t18712)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18714 = ({
VN_OWN Val vn_t18716 = rt_retain(v_5033);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18716});
});
VN_OWN Val vn_t18715 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t18714, vn_t18715)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t18717 = ({
VN_OWN Val vn_t18719 = rt_retain(v_5033);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18719});
});
VN_OWN Val vn_t18718 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t18717, vn_t18718)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18720 = rt_retain(v_5032);
VN_OWN Val vn_t18721 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t18720, vn_t18721)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5029);
Val vn_ta_1 = ({
VN_OWN Val vn_t18722 = rt_retain(v_5030);
VN_OWN Val vn_t18723 = rt_int((int64_t)1LL);
rt_add(vn_t18722, vn_t18723);
});
Val vn_ta_2 = rt_retain(v_5031);
Val vn_ta_3 = ({
VN_OWN Val vn_t18724 = rt_retain(v_5032);
VN_OWN Val vn_t18725 = rt_int((int64_t)1LL);
rt_sub(vn_t18724, vn_t18725);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

} else {
Val vn_ta_0 = rt_retain(v_5029);
Val vn_ta_1 = ({
VN_OWN Val vn_t18726 = rt_retain(v_5030);
VN_OWN Val vn_t18727 = rt_int((int64_t)1LL);
rt_add(vn_t18726, vn_t18727);
});
Val vn_ta_2 = rt_retain(v_5031);
Val vn_ta_3 = rt_retain(v_5032);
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
if (!vn_t18668) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_876_parseDo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18728 = rt_retain(args[0]);
int vn_t18729 = 0;
if (!vn_t18729) {
if (rt_is_adt(vn_t18728) && rt_adt_tag(vn_t18728) == 0) {
vn_t18729 = 1;
{
{ VN_OWN Val v_5034 = ({
VN_OWN Val vn_t18730 = rt_str_new("do", 2);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t18730});
});
{ VN_OWN Val v_5035 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18731 = ({
VN_OWN Val vn_t18734 = ({
VN_OWN Val vn_t18733 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18733});
});
rt_retain(rt_rec_get(vn_t18734, 178));
});
VN_OWN Val vn_t18732 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18731, vn_t18732)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18735 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18735});
})) : (({
VN_OWN Val vn_t18736 = rt_str_new("expected newline after 'do'", 27);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t18736});
}));
});
{ VN_OWN Val v_5036 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18737 = ({
VN_OWN Val vn_t18740 = ({
VN_OWN Val vn_t18739 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18739});
});
rt_retain(rt_rec_get(vn_t18740, 178));
});
VN_OWN Val vn_t18738 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t18737, vn_t18738)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18741 = rt_str_new("expected indented do block", 26);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t18741});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5037 = ({
VN_OWN Val vn_t18742 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18742});
});
{ VN_OWN Val v_5038 = ({
VN_OWN Val vn_t18743 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t18743});
});
{ VN_OWN Val v_5039 = ({
VN_OWN Val vn_t18744 = rt_retain(g_ctor_0);
rt_array_new(vn_t18744);
});
{ VN_OWN Val v_5040 = ({
VN_OWN Val vn_t18745 = rt_retain(v_5039);
rt_call_top(fn_877_parseDoStmts, 1, (Val[]){vn_t18745});
});
{ VN_OWN Val v_5041 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18746 = ({
VN_OWN Val vn_t18749 = ({
VN_OWN Val vn_t18748 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18748});
});
rt_retain(rt_rec_get(vn_t18749, 178));
});
VN_OWN Val vn_t18747 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t18746, vn_t18747)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18750 = rt_str_new("unterminated do block", 21);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t18750});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5042 = ({
VN_OWN Val vn_t18751 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18751});
});
{
VN_OWN Val vn_t18752 = rt_retain(v_5039);
VN_OWN Val vn_t18753 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18754 = ({
VN_OWN Val vn_t18755 = rt_retain(v_5039);
rt_array_length(vn_t18755);
});
vn_result = rt_tail_make(fn_878_buildDoExpr, 3, (Val[]){vn_t18752, vn_t18753, vn_t18754});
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
if (!vn_t18729) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_877_parseDoStmts(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18756 = rt_retain(args[0]);
int vn_t18757 = 0;
if (!vn_t18757) {
VN_OWN Val v_5043 = rt_retain(vn_t18756);
vn_t18757 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18758 = ({
VN_OWN Val vn_t18761 = ({
VN_OWN Val vn_t18760 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18760});
});
rt_retain(rt_rec_get(vn_t18761, 178));
});
VN_OWN Val vn_t18759 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t18758, vn_t18759)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18762 = ({
VN_OWN Val vn_t18765 = ({
VN_OWN Val vn_t18764 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18764});
});
rt_retain(rt_rec_get(vn_t18765, 178));
});
VN_OWN Val vn_t18763 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t18762, vn_t18763)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18766 = rt_str_new("unterminated do block", 21);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t18766});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18767 = rt_str_new("let", 3);
rt_call_top(fn_824_isKw, 1, (Val[]){vn_t18767});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5044 = ({
VN_OWN Val vn_t18768 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18768});
});
{ VN_OWN Val v_5045 = ({
VN_OWN Val vn_t18769 = rt_int((int64_t)1LL);
rt_call_top(fn_901_parseLetBinding, 1, (Val[]){vn_t18769});
});
{ VN_OWN Val v_5046 = ({
VN_OWN Val vn_t18770 = rt_retain(g_ctor_0);
rt_array_new(vn_t18770);
});
{ VN_OWN Val v_5047 = ({
VN_OWN Val vn_t18771 = rt_retain(v_5046);
VN_OWN Val vn_t18772 = rt_retain(v_5045);
(rt_array_push(vn_t18771, vn_t18772), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5048 = ({
VN_OWN Val vn_t18773 = rt_retain(v_5043);
VN_OWN Val vn_t18774 = ({
VN_OWN Val vn_t18775 = rt_int((int64_t)2LL);
VN_OWN Val vn_t18776 = rt_retain(g_ctor_58);
VN_OWN Val vn_t18777 = rt_retain(g_ctor_93);
VN_OWN Val vn_t18778 = rt_retain(v_5046);
rt_alloc_rec(4, (const uint32_t[]){181, 182, 183, 184}, (const Val[]){vn_t18775, vn_t18776, vn_t18777, vn_t18778});
});
(rt_array_push(vn_t18773, vn_t18774), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5049 = ({
VN_OWN Val vn_t18779 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t18779});
});
Val vn_ta_0 = rt_retain(v_5043);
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
VN_OWN Val vn_t18780 = ({
VN_OWN Val vn_t18782 = rt_retain(g_ctor_0);
rt_call_top(fn_874_doStmtHasBindArrow, 1, (Val[]){vn_t18782});
});
VN_OWN Val vn_t18781 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18780, vn_t18781)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5050 = ({
VN_OWN Val vn_t18783 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parsePat, 1, (Val[]){vn_t18783});
});
{ VN_OWN Val v_5051 = ({
VN_OWN Val vn_t18784 = rt_str_new("<-", 2);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t18784});
});
{ VN_OWN Val v_5052 = ({
VN_OWN Val vn_t18785 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t18785});
});
{ VN_OWN Val v_5053 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18786 = ({
VN_OWN Val vn_t18789 = ({
VN_OWN Val vn_t18788 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18788});
});
rt_retain(rt_rec_get(vn_t18789, 178));
});
VN_OWN Val vn_t18787 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18786, vn_t18787)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18790 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18790});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5054 = ({
VN_OWN Val vn_t18791 = rt_retain(v_5043);
VN_OWN Val vn_t18792 = ({
VN_OWN Val vn_t18793 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18794 = rt_retain(v_5050);
VN_OWN Val vn_t18795 = rt_retain(v_5052);
VN_OWN Val vn_t18796 = ({
VN_OWN Val vn_t18797 = rt_retain(g_ctor_0);
rt_array_new(vn_t18797);
});
rt_alloc_rec(4, (const uint32_t[]){181, 182, 183, 184}, (const Val[]){vn_t18793, vn_t18794, vn_t18795, vn_t18796});
});
(rt_array_push(vn_t18791, vn_t18792), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5055 = ({
VN_OWN Val vn_t18798 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t18798});
});
Val vn_ta_0 = rt_retain(v_5043);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

}

} else {
{ VN_OWN Val v_5056 = ({
VN_OWN Val vn_t18799 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t18799});
});
{ VN_OWN Val v_5057 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18800 = ({
VN_OWN Val vn_t18803 = ({
VN_OWN Val vn_t18802 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18802});
});
rt_retain(rt_rec_get(vn_t18803, 178));
});
VN_OWN Val vn_t18801 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18800, vn_t18801)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18804 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18804});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5058 = ({
VN_OWN Val vn_t18805 = rt_retain(v_5043);
VN_OWN Val vn_t18806 = ({
VN_OWN Val vn_t18807 = rt_int((int64_t)1LL);
VN_OWN Val vn_t18808 = rt_retain(g_ctor_58);
VN_OWN Val vn_t18809 = rt_retain(v_5056);
VN_OWN Val vn_t18810 = ({
VN_OWN Val vn_t18811 = rt_retain(g_ctor_0);
rt_array_new(vn_t18811);
});
rt_alloc_rec(4, (const uint32_t[]){181, 182, 183, 184}, (const Val[]){vn_t18807, vn_t18808, vn_t18809, vn_t18810});
});
(rt_array_push(vn_t18805, vn_t18806), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5059 = ({
VN_OWN Val vn_t18812 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t18812});
});
Val vn_ta_0 = rt_retain(v_5043);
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
if (!vn_t18757) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_878_buildDoExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18813 = rt_retain(args[0]);
VN_OWN Val vn_t18814 = rt_retain(args[1]);
VN_OWN Val vn_t18815 = rt_retain(args[2]);
int vn_t18816 = 0;
if (!vn_t18816) {
VN_OWN Val v_5060 = rt_retain(vn_t18813);
VN_OWN Val v_5061 = rt_retain(vn_t18814);
VN_OWN Val v_5062 = rt_retain(vn_t18815);
vn_t18816 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18817 = rt_retain(v_5061);
VN_OWN Val vn_t18818 = rt_retain(v_5062);
rt_retain(vn_bool(rt_ge(vn_t18817, vn_t18818)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18819 = rt_str_new("empty do block", 14);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t18819});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5063 = ({
VN_OWN Val vn_t18820 = rt_retain(v_5060);
VN_OWN Val vn_t18821 = rt_retain(v_5061);
rt_array_get(vn_t18820, vn_t18821);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18822 = ({
VN_OWN Val vn_t18824 = rt_retain(v_5063);
rt_retain(rt_rec_get(vn_t18824, 181));
});
VN_OWN Val vn_t18823 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t18822, vn_t18823)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18825 = ({
VN_OWN Val vn_t18827 = rt_retain(v_5061);
VN_OWN Val vn_t18828 = rt_int((int64_t)1LL);
rt_add(vn_t18827, vn_t18828);
});
VN_OWN Val vn_t18826 = rt_retain(v_5062);
rt_retain(vn_bool(rt_ge(vn_t18825, vn_t18826)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18829 = rt_str_new("do block must end with an expression", 36);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t18829});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5064 = ({
VN_OWN Val vn_t18830 = rt_retain(v_5060);
VN_OWN Val vn_t18831 = ({
VN_OWN Val vn_t18832 = rt_retain(v_5061);
VN_OWN Val vn_t18833 = rt_int((int64_t)1LL);
rt_add(vn_t18832, vn_t18833);
});
VN_OWN Val vn_t18834 = rt_retain(v_5062);
rt_call_top(fn_878_buildDoExpr, 3, (Val[]){vn_t18830, vn_t18831, vn_t18834});
});
vn_result = ({
VN_OWN Val vn_t18835 = ({
VN_OWN Val vn_t18836 = rt_retain(v_5063);
rt_retain(rt_rec_get(vn_t18836, 184));
});
VN_OWN Val vn_t18837 = rt_retain(v_5064);
rt_alloc_adt(86, 2, (Val[]){vn_t18835, vn_t18837});
});
goto vn_loop_done;

}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18838 = rt_retain(v_5061);
VN_OWN Val vn_t18839 = ({
VN_OWN Val vn_t18840 = rt_retain(v_5062);
VN_OWN Val vn_t18841 = rt_int((int64_t)1LL);
rt_sub(vn_t18840, vn_t18841);
});
rt_retain(vn_bool(rt_eq(vn_t18838, vn_t18839)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18842 = ({
VN_OWN Val vn_t18844 = rt_retain(v_5063);
rt_retain(rt_rec_get(vn_t18844, 181));
});
VN_OWN Val vn_t18843 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t18842, vn_t18843)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t18845 = rt_retain(v_5063);
rt_retain(rt_rec_get(vn_t18845, 183));
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t18846 = rt_str_new("do block must end with an expression", 36);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t18846});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val v_5065 = ({
VN_OWN Val vn_t18847 = rt_retain(v_5060);
VN_OWN Val vn_t18848 = ({
VN_OWN Val vn_t18849 = rt_retain(v_5061);
VN_OWN Val vn_t18850 = rt_int((int64_t)1LL);
rt_add(vn_t18849, vn_t18850);
});
VN_OWN Val vn_t18851 = rt_retain(v_5062);
rt_call_top(fn_878_buildDoExpr, 3, (Val[]){vn_t18847, vn_t18848, vn_t18851});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18852 = ({
VN_OWN Val vn_t18854 = rt_retain(v_5063);
rt_retain(rt_rec_get(vn_t18854, 181));
});
VN_OWN Val vn_t18853 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t18852, vn_t18853)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5066 = ({
VN_OWN Val vn_t18855 = rt_retain(g_ctor_0);
rt_array_new(vn_t18855);
});
{ VN_OWN Val v_5067 = ({
VN_OWN Val vn_t18856 = rt_retain(v_5066);
VN_OWN Val vn_t18857 = ({
VN_OWN Val vn_t18858 = rt_retain(v_5063);
rt_retain(rt_rec_get(vn_t18858, 182));
});
(rt_array_push(vn_t18856, vn_t18857), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5068 = ({
VN_OWN Val vn_t18859 = rt_retain(v_5066);
VN_OWN Val vn_t18860 = rt_retain(v_5065);
rt_alloc_adt(85, 2, (Val[]){vn_t18859, vn_t18860});
});
vn_result = ({
VN_OWN Val vn_t18861 = rt_str_new(">>=", 3);
VN_OWN Val vn_t18862 = ({
VN_OWN Val vn_t18863 = rt_retain(v_5063);
rt_retain(rt_rec_get(vn_t18863, 183));
});
VN_OWN Val vn_t18864 = rt_retain(v_5068);
rt_alloc_adt(96, 3, (Val[]){vn_t18861, vn_t18862, vn_t18864});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_5069 = ({
VN_OWN Val vn_t18865 = rt_retain(g_ctor_0);
rt_array_new(vn_t18865);
});
{ VN_OWN Val v_5070 = ({
VN_OWN Val vn_t18866 = rt_retain(v_5069);
VN_OWN Val vn_t18867 = rt_retain(g_ctor_58);
(rt_array_push(vn_t18866, vn_t18867), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5071 = ({
VN_OWN Val vn_t18868 = rt_retain(v_5069);
VN_OWN Val vn_t18869 = rt_retain(v_5065);
rt_alloc_adt(85, 2, (Val[]){vn_t18868, vn_t18869});
});
vn_result = ({
VN_OWN Val vn_t18870 = rt_str_new(">>=", 3);
VN_OWN Val vn_t18871 = ({
VN_OWN Val vn_t18872 = rt_retain(v_5063);
rt_retain(rt_rec_get(vn_t18872, 183));
});
VN_OWN Val vn_t18873 = rt_retain(v_5071);
rt_alloc_adt(96, 3, (Val[]){vn_t18870, vn_t18871, vn_t18873});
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
if (!vn_t18816) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_879_makeStringExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18874 = rt_retain(args[0]);
int vn_t18875 = 0;
if (!vn_t18875) {
VN_OWN Val v_5072 = rt_retain(vn_t18874);
vn_t18875 = 1;
{
{ VN_OWN Val v_5073 = ({
VN_OWN Val vn_t18876 = rt_retain(v_5072);
rt_call_top(fn_166_tokParts, 1, (Val[]){vn_t18876});
});
{ VN_OWN Val v_5074 = ({
VN_OWN Val vn_t18877 = rt_retain(g_ctor_0);
rt_array_new(vn_t18877);
});
{ VN_OWN Val v_5075 = ({
VN_OWN Val vn_t18878 = rt_retain(v_5073);
VN_OWN Val vn_t18879 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18880 = ({
VN_OWN Val vn_t18881 = rt_retain(v_5073);
rt_array_length(vn_t18881);
});
VN_OWN Val vn_t18882 = rt_retain(v_5074);
rt_call_top(fn_880_makeStringExprGo, 4, (Val[]){vn_t18878, vn_t18879, vn_t18880, vn_t18882});
});
vn_result = ({
VN_OWN Val vn_t18883 = rt_retain(v_5074);
rt_alloc_adt(82, 1, (Val[]){vn_t18883});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t18875) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_880_makeStringExprGo(Val *env, Val *args) {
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
VN_OWN Val vn_t18884 = rt_retain(args[0]);
VN_OWN Val vn_t18885 = rt_retain(args[1]);
VN_OWN Val vn_t18886 = rt_retain(args[2]);
VN_OWN Val vn_t18887 = rt_retain(args[3]);
int vn_t18888 = 0;
if (!vn_t18888) {
VN_OWN Val v_5076 = rt_retain(vn_t18884);
VN_OWN Val v_5077 = rt_retain(vn_t18885);
VN_OWN Val v_5078 = rt_retain(vn_t18886);
VN_OWN Val v_5079 = rt_retain(vn_t18887);
vn_t18888 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18889 = rt_retain(v_5077);
VN_OWN Val vn_t18890 = rt_retain(v_5078);
rt_retain(vn_bool(rt_ge(vn_t18889, vn_t18890)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t18891 = ({
VN_OWN Val vn_t18893 = rt_retain(v_5076);
VN_OWN Val vn_t18894 = rt_retain(v_5077);
rt_array_get(vn_t18893, vn_t18894);
});
int vn_t18892 = 0;
if (!vn_t18892) {
if (rt_is_adt(vn_t18891) && rt_adt_tag(vn_t18891) == 28) {
Val vn_t18900 = rt_adt_field(vn_t18891, 0);
VN_OWN Val v_5080 = rt_retain(vn_t18900);
vn_t18892 = 1;
{
{ VN_OWN Val v_5081 = ({
VN_OWN Val vn_t18895 = rt_retain(v_5079);
VN_OWN Val vn_t18896 = ({
VN_OWN Val vn_t18897 = rt_retain(v_5080);
rt_alloc_adt(72, 1, (Val[]){vn_t18897});
});
(rt_array_push(vn_t18895, vn_t18896), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5076);
Val vn_ta_1 = ({
VN_OWN Val vn_t18898 = rt_retain(v_5077);
VN_OWN Val vn_t18899 = rt_int((int64_t)1LL);
rt_add(vn_t18898, vn_t18899);
});
Val vn_ta_2 = rt_retain(v_5078);
Val vn_ta_3 = rt_retain(v_5079);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}


}
}
if (!vn_t18892) {
if (rt_is_adt(vn_t18891) && rt_adt_tag(vn_t18891) == 29) {
Val vn_t18932 = rt_adt_field(vn_t18891, 0);
VN_OWN Val v_5082 = rt_retain(vn_t18932);
vn_t18892 = 1;
{
{ VN_OWN Val v_5083 = ({
VN_OWN Val vn_t18901 = rt_retain(v_5082);
VN_OWN Val vn_t18902 = ({
VN_OWN Val vn_t18903 = rt_int((int64_t)3LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18903});
});
rt_call_top(fn_812_lexSource, 2, (Val[]){vn_t18901, vn_t18902});
});
{ VN_OWN Val v_5084 = ({
VN_OWN Val vn_t18904 = rt_int((int64_t)0LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18904});
});
{ VN_OWN Val v_5085 = ({
VN_OWN Val vn_t18905 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18905});
});
{ VN_OWN Val v_5086 = ({
VN_OWN Val vn_t18906 = rt_int((int64_t)2LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t18906});
});
{ VN_OWN Val v_5087 = ({
VN_OWN Val vn_t18907 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18908 = rt_retain(v_5083);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t18907, vn_t18908});
});
{ VN_OWN Val v_5088 = ({
VN_OWN Val vn_t18909 = rt_int((int64_t)1LL);
VN_OWN Val vn_t18910 = rt_int((int64_t)0LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t18909, vn_t18910});
});
{ VN_OWN Val v_5089 = ({
VN_OWN Val vn_t18911 = rt_int((int64_t)2LL);
VN_OWN Val vn_t18912 = rt_int((int64_t)0LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t18911, vn_t18912});
});
{ VN_OWN Val v_5090 = ({
VN_OWN Val vn_t18913 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t18913});
});
{ VN_OWN Val v_5091 = ({
VN_OWN Val vn_t18914 = rt_int((int64_t)0LL);
rt_call_top(fn_855_pExpr, 1, (Val[]){vn_t18914});
});
{ VN_OWN Val v_5092 = ({
VN_OWN Val vn_t18915 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t18915});
});
{ VN_OWN Val v_5093 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18916 = ({
VN_OWN Val vn_t18919 = ({
VN_OWN Val vn_t18918 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18918});
});
rt_retain(rt_rec_get(vn_t18919, 178));
});
VN_OWN Val vn_t18917 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_ne(vn_t18916, vn_t18917)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18920 = rt_str_new("unexpected trailing tokens in interpolation", 43);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t18920});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5094 = ({
VN_OWN Val vn_t18921 = rt_int((int64_t)0LL);
VN_OWN Val vn_t18922 = rt_retain(v_5084);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t18921, vn_t18922});
});
{ VN_OWN Val v_5095 = ({
VN_OWN Val vn_t18923 = rt_int((int64_t)1LL);
VN_OWN Val vn_t18924 = rt_retain(v_5085);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t18923, vn_t18924});
});
{ VN_OWN Val v_5096 = ({
VN_OWN Val vn_t18925 = rt_int((int64_t)2LL);
VN_OWN Val vn_t18926 = rt_retain(v_5086);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t18925, vn_t18926});
});
{ VN_OWN Val v_5097 = ({
VN_OWN Val vn_t18927 = rt_retain(v_5079);
VN_OWN Val vn_t18928 = ({
VN_OWN Val vn_t18929 = rt_retain(v_5091);
rt_alloc_adt(73, 1, (Val[]){vn_t18929});
});
(rt_array_push(vn_t18927, vn_t18928), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5076);
Val vn_ta_1 = ({
VN_OWN Val vn_t18930 = rt_retain(v_5077);
VN_OWN Val vn_t18931 = rt_int((int64_t)1LL);
rt_add(vn_t18930, vn_t18931);
});
Val vn_ta_2 = rt_retain(v_5078);
Val vn_ta_3 = rt_retain(v_5079);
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
if (!vn_t18892) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t18888) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_881_parseBranch(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18933 = rt_retain(args[0]);
int vn_t18934 = 0;
if (!vn_t18934) {
if (rt_is_adt(vn_t18933) && rt_adt_tag(vn_t18933) == 0) {
vn_t18934 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18935 = ({
VN_OWN Val vn_t18938 = ({
VN_OWN Val vn_t18937 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18937});
});
rt_retain(rt_rec_get(vn_t18938, 178));
});
VN_OWN Val vn_t18936 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18935, vn_t18936)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18939 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_882_parseIndentedExpr, 1, (Val[]){vn_t18939});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t18940 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_832_pExprStart, 1, (Val[]){vn_t18940});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t18934) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_882_parseIndentedExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18941 = rt_retain(args[0]);
int vn_t18942 = 0;
if (!vn_t18942) {
if (rt_is_adt(vn_t18941) && rt_adt_tag(vn_t18941) == 0) {
vn_t18942 = 1;
{
{ VN_OWN Val v_5098 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18943 = ({
VN_OWN Val vn_t18946 = ({
VN_OWN Val vn_t18945 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18945});
});
rt_retain(rt_rec_get(vn_t18946, 178));
});
VN_OWN Val vn_t18944 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18943, vn_t18944)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18947 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18947});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5099 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18948 = ({
VN_OWN Val vn_t18951 = ({
VN_OWN Val vn_t18950 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18950});
});
rt_retain(rt_rec_get(vn_t18951, 178));
});
VN_OWN Val vn_t18949 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t18948, vn_t18949)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18952 = ({
VN_OWN Val vn_t18953 = rt_str_new("expected indented block, got ", 29);
VN_OWN Val vn_t18954 = ({
VN_OWN Val vn_t18955 = ({
VN_OWN Val vn_t18956 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18956});
});
rt_call_top(fn_822_describeTok, 1, (Val[]){vn_t18955});
});
rt_str_concat(vn_t18953, vn_t18954);
});
rt_call_top(fn_821_perr, 1, (Val[]){vn_t18952});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5100 = ({
VN_OWN Val vn_t18957 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18957});
});
{ VN_OWN Val v_5101 = ({
VN_OWN Val vn_t18958 = rt_int((int64_t)2LL);
VN_OWN Val vn_t18959 = rt_int((int64_t)0LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t18958, vn_t18959});
});
{ VN_OWN Val v_5102 = ({
VN_OWN Val vn_t18960 = rt_int((int64_t)0LL);
rt_call_top(fn_855_pExpr, 1, (Val[]){vn_t18960});
});
{ VN_OWN Val v_5103 = ({
VN_OWN Val vn_t18961 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t18961});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18962 = rt_str_new("where", 5);
rt_call_top(fn_824_isKw, 1, (Val[]){vn_t18962});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5102);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5104 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18963 = ({
VN_OWN Val vn_t18966 = ({
VN_OWN Val vn_t18965 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18965});
});
rt_retain(rt_rec_get(vn_t18966, 178));
});
VN_OWN Val vn_t18964 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t18963, vn_t18964)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18967 = ({
VN_OWN Val vn_t18968 = rt_str_new("expected end of indented block, got ", 36);
VN_OWN Val vn_t18969 = ({
VN_OWN Val vn_t18970 = ({
VN_OWN Val vn_t18971 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18971});
});
rt_call_top(fn_822_describeTok, 1, (Val[]){vn_t18970});
});
rt_str_concat(vn_t18968, vn_t18969);
});
rt_call_top(fn_821_perr, 1, (Val[]){vn_t18967});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5105 = ({
VN_OWN Val vn_t18972 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18972});
});
vn_result = rt_retain(v_5102);
goto vn_loop_done;

}

}

}
}

}

}

}

}

}

}

}


}
}
if (!vn_t18942) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_883_parseRhs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18973 = rt_retain(args[0]);
int vn_t18974 = 0;
if (!vn_t18974) {
if (rt_is_adt(vn_t18973) && rt_adt_tag(vn_t18973) == 0) {
vn_t18974 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t18975 = ({
VN_OWN Val vn_t18978 = ({
VN_OWN Val vn_t18977 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18977});
});
rt_retain(rt_rec_get(vn_t18978, 178));
});
VN_OWN Val vn_t18976 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18975, vn_t18976)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t18979 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_882_parseIndentedExpr, 1, (Val[]){vn_t18979});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5106 = ({
VN_OWN Val vn_t18980 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t18980});
});
{ VN_OWN Val v_5107 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t18981 = ({
VN_OWN Val vn_t18984 = ({
VN_OWN Val vn_t18983 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18983});
});
rt_retain(rt_rec_get(vn_t18984, 178));
});
VN_OWN Val vn_t18982 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t18981, vn_t18982)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t18985 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t18985});
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_5106);
goto vn_loop_done;

}

}

}
}

}


}
}
if (!vn_t18974) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_884_parseClauseWhere(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t18986 = rt_retain(args[0]);
int vn_t18987 = 0;
if (!vn_t18987) {
VN_OWN Val v_5108 = rt_retain(vn_t18986);
vn_t18987 = 1;
{
{ VN_OWN Val v_5109 = ({
VN_OWN Val vn_t18988 = rt_str_new("where", 5);
rt_call_top(fn_824_isKw, 1, (Val[]){vn_t18988});
});
{ VN_OWN Val v_5110 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t18989 = ({
VN_OWN Val vn_t18992 = ({
VN_OWN Val vn_t18991 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t18991});
});
rt_retain(rt_rec_get(vn_t18992, 178));
});
VN_OWN Val vn_t18990 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t18989, vn_t18990)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18993 = ({
VN_OWN Val vn_t18996 = ({
VN_OWN Val vn_t18995 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t18995});
});
rt_retain(rt_rec_get(vn_t18996, 178));
});
VN_OWN Val vn_t18994 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t18993, vn_t18994)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t18997 = ({
VN_OWN Val vn_t18999 = ({
VN_OWN Val vn_t19000 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t19000});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t18999});
});
VN_OWN Val vn_t18998 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t18997, vn_t18998)));
})) : rt_retain(g_ctor_1);
});
{ VN_OWN Val vn_tc = rt_retain(v_5109);
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19001 = rt_retain(v_5108);
VN_OWN Val vn_t19002 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_885_parseWhereBindings, 2, (Val[]){vn_t19001, vn_t19002});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = rt_retain(v_5110);
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19003 = rt_retain(v_5108);
VN_OWN Val vn_t19004 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_885_parseWhereBindings, 2, (Val[]){vn_t19003, vn_t19004});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_5108);
goto vn_loop_done;

}
}

}
}

}

}

}

}
if (!vn_t18987) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_885_parseWhereBindings(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19005 = rt_retain(args[0]);
VN_OWN Val vn_t19006 = rt_retain(args[1]);
int vn_t19007 = 0;
if (!vn_t19007) {
VN_OWN Val v_5111 = rt_retain(vn_t19005);
VN_OWN Val v_5112 = rt_retain(vn_t19006);
vn_t19007 = 1;
{
{ VN_OWN Val v_5113 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19008 = rt_retain(v_5112);
VN_OWN Val vn_t19009 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19008, vn_t19009)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19010 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19010});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5114 = ({
VN_OWN Val vn_t19011 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19011});
});
{ VN_OWN Val v_5115 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19012 = ({
VN_OWN Val vn_t19015 = ({
VN_OWN Val vn_t19014 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19014});
});
rt_retain(rt_rec_get(vn_t19015, 178));
});
VN_OWN Val vn_t19013 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19012, vn_t19013)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19016 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19016});
})) : (({
VN_OWN Val vn_t19017 = rt_str_new("expected newline after 'where'", 30);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t19017});
}));
});
{ VN_OWN Val v_5116 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19018 = ({
VN_OWN Val vn_t19021 = ({
VN_OWN Val vn_t19020 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19020});
});
rt_retain(rt_rec_get(vn_t19021, 178));
});
VN_OWN Val vn_t19019 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t19018, vn_t19019)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19022 = rt_str_new("expected indented bindings after 'where'", 40);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t19022});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5117 = ({
VN_OWN Val vn_t19023 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19023});
});
{ VN_OWN Val v_5118 = ({
VN_OWN Val vn_t19024 = rt_retain(g_ctor_0);
rt_array_new(vn_t19024);
});
{ VN_OWN Val v_5119 = ({
VN_OWN Val vn_t19025 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t19025});
});
{ VN_OWN Val v_5120 = ({
VN_OWN Val vn_t19026 = rt_retain(v_5118);
rt_call_top(fn_899_parseLetBindings, 1, (Val[]){vn_t19026});
});
{ VN_OWN Val v_5121 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19027 = ({
VN_OWN Val vn_t19030 = ({
VN_OWN Val vn_t19029 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19029});
});
rt_retain(rt_rec_get(vn_t19030, 178));
});
VN_OWN Val vn_t19028 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19027, vn_t19028)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19031 = rt_str_new("unterminated where block", 24);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t19031});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5122 = ({
VN_OWN Val vn_t19032 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19032});
});
{ VN_OWN Val v_5123 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19033 = ({
VN_OWN Val vn_t19036 = ({
VN_OWN Val vn_t19035 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19035});
});
rt_retain(rt_rec_get(vn_t19036, 178));
});
VN_OWN Val vn_t19034 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19033, vn_t19034)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19037 = rt_str_new("expected end of where clause block", 34);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t19037});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5124 = ({
VN_OWN Val vn_t19038 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19038});
});
vn_result = ({
VN_OWN Val vn_t19039 = rt_retain(v_5118);
VN_OWN Val vn_t19040 = rt_retain(v_5111);
rt_alloc_adt(86, 2, (Val[]){vn_t19039, vn_t19040});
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
if (!vn_t19007) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_886_parseIf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19041 = rt_retain(args[0]);
int vn_t19042 = 0;
if (!vn_t19042) {
if (rt_is_adt(vn_t19041) && rt_adt_tag(vn_t19041) == 0) {
vn_t19042 = 1;
{
{ VN_OWN Val v_5125 = ({
VN_OWN Val vn_t19043 = rt_str_new("if", 2);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t19043});
});
{ VN_OWN Val v_5126 = ({
VN_OWN Val vn_t19044 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t19044});
});
{ VN_OWN Val v_5127 = ({
VN_OWN Val vn_t19045 = rt_str_new("then", 4);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t19045});
});
{ VN_OWN Val v_5128 = ({
VN_OWN Val vn_t19046 = rt_retain(g_ctor_0);
rt_call_top(fn_881_parseBranch, 1, (Val[]){vn_t19046});
});
{ VN_OWN Val v_5129 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19047 = ({
VN_OWN Val vn_t19050 = ({
VN_OWN Val vn_t19049 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19049});
});
rt_retain(rt_rec_get(vn_t19050, 178));
});
VN_OWN Val vn_t19048 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19047, vn_t19048)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19051 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19051});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5130 = ({
VN_OWN Val vn_t19052 = rt_str_new("else", 4);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t19052});
});
{ VN_OWN Val v_5131 = ({
VN_OWN Val vn_t19053 = rt_retain(g_ctor_0);
rt_call_top(fn_881_parseBranch, 1, (Val[]){vn_t19053});
});
vn_result = ({
VN_OWN Val vn_t19054 = rt_retain(v_5126);
VN_OWN Val vn_t19055 = rt_retain(v_5128);
VN_OWN Val vn_t19056 = rt_retain(v_5131);
rt_alloc_adt(87, 3, (Val[]){vn_t19054, vn_t19055, vn_t19056});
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
if (!vn_t19042) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_887_parseCase(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19057 = rt_retain(args[0]);
int vn_t19058 = 0;
if (!vn_t19058) {
if (rt_is_adt(vn_t19057) && rt_adt_tag(vn_t19057) == 0) {
vn_t19058 = 1;
{
{ VN_OWN Val v_5132 = ({
VN_OWN Val vn_t19059 = rt_str_new("case", 4);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t19059});
});
{ VN_OWN Val v_5133 = ({
VN_OWN Val vn_t19060 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t19060});
});
{ VN_OWN Val v_5134 = ({
VN_OWN Val vn_t19061 = rt_str_new("of", 2);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t19061});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19062 = ({
VN_OWN Val vn_t19065 = ({
VN_OWN Val vn_t19064 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19064});
});
rt_retain(rt_rec_get(vn_t19065, 178));
});
VN_OWN Val vn_t19063 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19062, vn_t19063)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19066 = ({
VN_OWN Val vn_t19069 = ({
VN_OWN Val vn_t19068 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19068});
});
rt_retain(rt_rec_get(vn_t19069, 178));
});
VN_OWN Val vn_t19067 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t19066, vn_t19067)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5135 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19070 = ({
VN_OWN Val vn_t19073 = ({
VN_OWN Val vn_t19072 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19072});
});
rt_retain(rt_rec_get(vn_t19073, 178));
});
VN_OWN Val vn_t19071 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19070, vn_t19071)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19074 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19074});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5136 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19075 = ({
VN_OWN Val vn_t19078 = ({
VN_OWN Val vn_t19077 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19077});
});
rt_retain(rt_rec_get(vn_t19078, 178));
});
VN_OWN Val vn_t19076 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t19075, vn_t19076)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19079 = rt_str_new("expected indented alternatives after 'of'", 41);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t19079});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5137 = ({
VN_OWN Val vn_t19080 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19080});
});
{ VN_OWN Val v_5138 = ({
VN_OWN Val vn_t19081 = rt_retain(g_ctor_0);
rt_array_new(vn_t19081);
});
{ VN_OWN Val v_5139 = ({
VN_OWN Val vn_t19082 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t19082});
});
{ VN_OWN Val v_5140 = ({
VN_OWN Val vn_t19083 = rt_retain(v_5138);
rt_call_top(fn_894_parseCaseAlts, 1, (Val[]){vn_t19083});
});
{ VN_OWN Val v_5141 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19084 = ({
VN_OWN Val vn_t19087 = ({
VN_OWN Val vn_t19086 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19086});
});
rt_retain(rt_rec_get(vn_t19087, 178));
});
VN_OWN Val vn_t19085 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19084, vn_t19085)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19088 = rt_str_new("unterminated case expression", 28);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t19088});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5142 = ({
VN_OWN Val vn_t19089 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19089});
});
vn_result = ({
VN_OWN Val vn_t19090 = rt_retain(v_5133);
VN_OWN Val vn_t19091 = rt_retain(v_5138);
rt_alloc_adt(88, 2, (Val[]){vn_t19090, vn_t19091});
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
{ VN_OWN Val v_5143 = ({
VN_OWN Val vn_t19092 = rt_retain(g_ctor_0);
rt_array_new(vn_t19092);
});
{ VN_OWN Val v_5144 = ({
VN_OWN Val vn_t19094 = ({
VN_OWN Val vn_t19093 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19093});
});
rt_retain(rt_rec_get(vn_t19094, 180));
});
{ VN_OWN Val v_5145 = ({
VN_OWN Val vn_t19095 = rt_retain(v_5143);
VN_OWN Val vn_t19096 = rt_retain(v_5144);
rt_call_top(fn_888_parseCaseAltsLayout, 2, (Val[]){vn_t19095, vn_t19096});
});
vn_result = ({
VN_OWN Val vn_t19097 = rt_retain(v_5133);
VN_OWN Val vn_t19098 = rt_retain(v_5143);
rt_alloc_adt(88, 2, (Val[]){vn_t19097, vn_t19098});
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
if (!vn_t19058) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_888_parseCaseAltsLayout(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19099 = rt_retain(args[0]);
VN_OWN Val vn_t19100 = rt_retain(args[1]);
int vn_t19101 = 0;
if (!vn_t19101) {
VN_OWN Val v_5146 = rt_retain(vn_t19099);
VN_OWN Val v_5147 = rt_retain(vn_t19100);
vn_t19101 = 1;
{
{ VN_OWN Val v_5148 = ({
VN_OWN Val vn_t19102 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19102});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19103 = ({
VN_OWN Val vn_t19105 = rt_retain(v_5148);
rt_retain(rt_rec_get(vn_t19105, 178));
});
VN_OWN Val vn_t19104 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19103, vn_t19104)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19106 = rt_retain(v_5148);
rt_call_top(fn_889_isClosingDelimiter, 1, (Val[]){vn_t19106});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19107 = ({
VN_OWN Val vn_t19109 = rt_retain(v_5148);
rt_retain(rt_rec_get(vn_t19109, 180));
});
VN_OWN Val vn_t19108 = rt_retain(v_5147);
rt_retain(vn_bool(rt_lt(vn_t19107, vn_t19108)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19110 = ({
VN_OWN Val vn_t19112 = rt_retain(v_5148);
rt_retain(rt_rec_get(vn_t19112, 180));
});
VN_OWN Val vn_t19111 = rt_retain(v_5147);
rt_retain(vn_bool(rt_gt(vn_t19110, vn_t19111)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19113 = rt_str_new("inconsistent indentation in case alternatives", 45);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t19113});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5149 = ({
VN_OWN Val vn_t19114 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parsePat, 1, (Val[]){vn_t19114});
});
{ VN_OWN Val v_5150 = ({
VN_OWN Val vn_t19115 = rt_str_new("=>", 2);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19115});
});
{ VN_OWN Val v_5151 = ({
VN_OWN Val vn_t19116 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t19116});
});
{ VN_OWN Val v_5152 = ({
VN_OWN Val vn_t19117 = rt_retain(v_5151);
VN_OWN Val vn_t19118 = rt_retain(v_5147);
VN_OWN Val vn_t19119 = rt_int((int64_t)0LL);
rt_call_top(fn_890_findLayoutExprEnd, 3, (Val[]){vn_t19117, vn_t19118, vn_t19119});
});
{ VN_OWN Val v_5153 = ({
VN_OWN Val vn_t19120 = rt_retain(v_5151);
VN_OWN Val vn_t19121 = rt_retain(v_5152);
rt_call_top(fn_893_parseSliceExpr, 2, (Val[]){vn_t19120, vn_t19121});
});
{ VN_OWN Val v_5154 = ({
VN_OWN Val vn_t19122 = rt_retain(v_5146);
VN_OWN Val vn_t19123 = ({
VN_OWN Val vn_t19124 = rt_retain(v_5149);
VN_OWN Val vn_t19125 = rt_retain(v_5153);
rt_alloc_adt(76, 2, (Val[]){vn_t19124, vn_t19125});
});
(rt_array_push(vn_t19122, vn_t19123), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5155 = ({
VN_OWN Val vn_t19126 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19127 = rt_retain(v_5152);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t19126, vn_t19127});
});
Val vn_ta_0 = rt_retain(v_5146);
Val vn_ta_1 = rt_retain(v_5147);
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
if (!vn_t19101) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_889_isClosingDelimiter(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19128 = rt_retain(args[0]);
int vn_t19129 = 0;
if (!vn_t19129) {
VN_OWN Val v_5156 = rt_retain(vn_t19128);
vn_t19129 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19130 = ({
VN_OWN Val vn_t19132 = rt_retain(v_5156);
rt_retain(rt_rec_get(vn_t19132, 178));
});
VN_OWN Val vn_t19131 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19130, vn_t19131)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19133 = ({
VN_OWN Val vn_t19135 = rt_retain(v_5156);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19135});
});
VN_OWN Val vn_t19134 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t19133, vn_t19134)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19136 = ({
VN_OWN Val vn_t19138 = rt_retain(v_5156);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19138});
});
VN_OWN Val vn_t19137 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t19136, vn_t19137)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19139 = ({
VN_OWN Val vn_t19141 = rt_retain(v_5156);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19141});
});
VN_OWN Val vn_t19140 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t19139, vn_t19140)));
}));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t19129) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_890_findLayoutExprEnd(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19142 = rt_retain(args[0]);
VN_OWN Val vn_t19143 = rt_retain(args[1]);
VN_OWN Val vn_t19144 = rt_retain(args[2]);
int vn_t19145 = 0;
if (!vn_t19145) {
VN_OWN Val v_5157 = rt_retain(vn_t19142);
VN_OWN Val v_5158 = rt_retain(vn_t19143);
VN_OWN Val v_5159 = rt_retain(vn_t19144);
vn_t19145 = 1;
{
{ VN_OWN Val v_5160 = ({
VN_OWN Val vn_t19146 = rt_int((int64_t)0LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t19146});
});
{ VN_OWN Val v_5161 = ({
VN_OWN Val vn_t19147 = rt_retain(v_5160);
rt_array_length(vn_t19147);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19148 = rt_retain(v_5157);
VN_OWN Val vn_t19149 = rt_retain(v_5161);
rt_retain(vn_bool(rt_ge(vn_t19148, vn_t19149)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5157);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5162 = ({
VN_OWN Val vn_t19152 = ({
VN_OWN Val vn_t19150 = rt_retain(v_5160);
VN_OWN Val vn_t19151 = rt_retain(v_5157);
rt_array_get(vn_t19150, vn_t19151);
});
rt_retain(rt_rec_get(vn_t19152, 179));
});
{ VN_OWN Val v_5163 = ({
VN_OWN Val vn_t19153 = rt_retain(g_ctor_0);
rt_array_new(vn_t19153);
});
{ VN_OWN Val v_5164 = ({
VN_OWN Val vn_t19154 = rt_retain(v_5163);
VN_OWN Val vn_t19155 = rt_int((int64_t)0LL);
(rt_array_push(vn_t19154, vn_t19155), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5165 = ({
VN_OWN Val vn_t19156 = rt_retain(g_ctor_0);
rt_array_new(vn_t19156);
});
{ VN_OWN Val v_5166 = ({
VN_OWN Val vn_t19157 = rt_retain(v_5165);
VN_OWN Val vn_t19158 = rt_int((int64_t)0LL);
(rt_array_push(vn_t19157, vn_t19158), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t19159 = rt_retain(v_5160);
VN_OWN Val vn_t19160 = rt_retain(v_5157);
VN_OWN Val vn_t19161 = rt_retain(v_5157);
VN_OWN Val vn_t19162 = rt_retain(v_5161);
VN_OWN Val vn_t19163 = rt_retain(v_5158);
VN_OWN Val vn_t19164 = rt_retain(v_5162);
VN_OWN Val vn_t19165 = rt_retain(v_5159);
VN_OWN Val vn_t19166 = rt_retain(v_5163);
VN_OWN Val vn_t19167 = rt_retain(v_5165);
vn_result = rt_tail_make(fn_891_findLayoutExprEndGo, 9, (Val[]){vn_t19159, vn_t19160, vn_t19161, vn_t19162, vn_t19163, vn_t19164, vn_t19165, vn_t19166, vn_t19167});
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
if (!vn_t19145) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_891_findLayoutExprEndGo(Val *env, Val *args) {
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
VN_OWN Val vn_t19168 = rt_retain(args[0]);
VN_OWN Val vn_t19169 = rt_retain(args[1]);
VN_OWN Val vn_t19170 = rt_retain(args[2]);
VN_OWN Val vn_t19171 = rt_retain(args[3]);
VN_OWN Val vn_t19172 = rt_retain(args[4]);
VN_OWN Val vn_t19173 = rt_retain(args[5]);
VN_OWN Val vn_t19174 = rt_retain(args[6]);
VN_OWN Val vn_t19175 = rt_retain(args[7]);
VN_OWN Val vn_t19176 = rt_retain(args[8]);
int vn_t19177 = 0;
if (!vn_t19177) {
VN_OWN Val v_5167 = rt_retain(vn_t19168);
VN_OWN Val v_5168 = rt_retain(vn_t19169);
VN_OWN Val v_5169 = rt_retain(vn_t19170);
VN_OWN Val v_5170 = rt_retain(vn_t19171);
VN_OWN Val v_5171 = rt_retain(vn_t19172);
VN_OWN Val v_5172 = rt_retain(vn_t19173);
VN_OWN Val v_5173 = rt_retain(vn_t19174);
VN_OWN Val v_5174 = rt_retain(vn_t19175);
VN_OWN Val v_5175 = rt_retain(vn_t19176);
vn_t19177 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19178 = rt_retain(v_5169);
VN_OWN Val vn_t19179 = rt_retain(v_5170);
rt_retain(vn_bool(rt_ge(vn_t19178, vn_t19179)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5169);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5176 = ({
VN_OWN Val vn_t19180 = rt_retain(v_5167);
VN_OWN Val vn_t19181 = rt_retain(v_5169);
rt_array_get(vn_t19180, vn_t19181);
});
{ VN_OWN Val v_5177 = ({
VN_OWN Val vn_t19182 = rt_retain(v_5174);
VN_OWN Val vn_t19183 = rt_int((int64_t)0LL);
rt_array_get(vn_t19182, vn_t19183);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19184 = ({
VN_OWN Val vn_t19186 = rt_retain(v_5176);
rt_retain(rt_rec_get(vn_t19186, 178));
});
VN_OWN Val vn_t19185 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19184, vn_t19185)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5169);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19187 = rt_retain(v_5177);
VN_OWN Val vn_t19188 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19187, vn_t19188)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19189 = rt_retain(v_5176);
rt_call_top(fn_889_isClosingDelimiter, 1, (Val[]){vn_t19189});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5169);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19190 = rt_retain(v_5177);
VN_OWN Val vn_t19191 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19190, vn_t19191)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19192 = rt_retain(v_5169);
VN_OWN Val vn_t19193 = rt_retain(v_5168);
rt_retain(vn_bool(rt_gt(vn_t19192, vn_t19193)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19194 = ({
VN_OWN Val vn_t19196 = rt_retain(v_5176);
rt_retain(rt_rec_get(vn_t19196, 179));
});
VN_OWN Val vn_t19195 = rt_retain(v_5172);
rt_retain(vn_bool(rt_gt(vn_t19194, vn_t19195)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19197 = ({
VN_OWN Val vn_t19199 = rt_retain(v_5176);
rt_retain(rt_rec_get(vn_t19199, 180));
});
VN_OWN Val vn_t19198 = rt_retain(v_5171);
rt_retain(vn_bool(rt_le(vn_t19197, vn_t19198)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5169);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19200 = rt_retain(v_5177);
VN_OWN Val vn_t19201 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19200, vn_t19201)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19202 = rt_retain(v_5173);
VN_OWN Val vn_t19203 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19202, vn_t19203)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19204 = ({
VN_OWN Val vn_t19206 = rt_retain(v_5176);
rt_retain(rt_rec_get(vn_t19206, 178));
});
VN_OWN Val vn_t19205 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19204, vn_t19205)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19207 = ({
VN_OWN Val vn_t19209 = rt_retain(v_5176);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19209});
});
VN_OWN Val vn_t19208 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t19207, vn_t19208)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19210 = ({
VN_OWN Val vn_t19212 = rt_retain(v_5175);
VN_OWN Val vn_t19213 = rt_int((int64_t)0LL);
rt_array_get(vn_t19212, vn_t19213);
});
VN_OWN Val vn_t19211 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19210, vn_t19211)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5169);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19214 = rt_retain(v_5177);
VN_OWN Val vn_t19215 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19214, vn_t19215)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19216 = ({
VN_OWN Val vn_t19218 = rt_retain(v_5176);
rt_retain(rt_rec_get(vn_t19218, 178));
});
VN_OWN Val vn_t19217 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19216, vn_t19217)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19219 = ({
VN_OWN Val vn_t19221 = rt_retain(v_5176);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19221});
});
VN_OWN Val vn_t19220 = rt_str_new("let", 3);
rt_retain(vn_bool(rt_eq(vn_t19219, vn_t19220)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5178 = ({
VN_OWN Val vn_t19222 = rt_retain(v_5175);
VN_OWN Val vn_t19223 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19224 = ({
VN_OWN Val vn_t19225 = ({
VN_OWN Val vn_t19227 = rt_retain(v_5175);
VN_OWN Val vn_t19228 = rt_int((int64_t)0LL);
rt_array_get(vn_t19227, vn_t19228);
});
VN_OWN Val vn_t19226 = rt_int((int64_t)1LL);
rt_add(vn_t19225, vn_t19226);
});
(rt_array_set(vn_t19222, vn_t19223, vn_t19224), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5167);
Val vn_ta_1 = rt_retain(v_5168);
Val vn_ta_2 = ({
VN_OWN Val vn_t19229 = rt_retain(v_5169);
VN_OWN Val vn_t19230 = rt_int((int64_t)1LL);
rt_add(vn_t19229, vn_t19230);
});
Val vn_ta_3 = rt_retain(v_5170);
Val vn_ta_4 = rt_retain(v_5171);
Val vn_ta_5 = rt_retain(v_5172);
Val vn_ta_6 = rt_retain(v_5173);
Val vn_ta_7 = rt_retain(v_5174);
Val vn_ta_8 = rt_retain(v_5175);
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
VN_OWN Val vn_t19231 = rt_retain(v_5177);
VN_OWN Val vn_t19232 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19231, vn_t19232)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19233 = ({
VN_OWN Val vn_t19235 = rt_retain(v_5176);
rt_retain(rt_rec_get(vn_t19235, 178));
});
VN_OWN Val vn_t19234 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19233, vn_t19234)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19236 = ({
VN_OWN Val vn_t19238 = rt_retain(v_5176);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19238});
});
VN_OWN Val vn_t19237 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t19236, vn_t19237)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5179 = ({
VN_OWN Val vn_t19239 = rt_retain(v_5175);
VN_OWN Val vn_t19240 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19241 = ({
VN_OWN Val vn_t19242 = ({
VN_OWN Val vn_t19244 = rt_retain(v_5175);
VN_OWN Val vn_t19245 = rt_int((int64_t)0LL);
rt_array_get(vn_t19244, vn_t19245);
});
VN_OWN Val vn_t19243 = rt_int((int64_t)1LL);
rt_sub(vn_t19242, vn_t19243);
});
(rt_array_set(vn_t19239, vn_t19240, vn_t19241), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5167);
Val vn_ta_1 = rt_retain(v_5168);
Val vn_ta_2 = ({
VN_OWN Val vn_t19246 = rt_retain(v_5169);
VN_OWN Val vn_t19247 = rt_int((int64_t)1LL);
rt_add(vn_t19246, vn_t19247);
});
Val vn_ta_3 = rt_retain(v_5170);
Val vn_ta_4 = rt_retain(v_5171);
Val vn_ta_5 = rt_retain(v_5172);
Val vn_ta_6 = rt_retain(v_5173);
Val vn_ta_7 = rt_retain(v_5174);
Val vn_ta_8 = rt_retain(v_5175);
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
{ VN_OWN Val v_5180 = ({
VN_OWN Val vn_t19248 = rt_retain(v_5177);
VN_OWN Val vn_t19249 = rt_retain(v_5176);
rt_call_top(fn_892_updateDelimiterDepth, 2, (Val[]){vn_t19248, vn_t19249});
});
{ VN_OWN Val v_5181 = ({
VN_OWN Val vn_t19250 = rt_retain(v_5174);
VN_OWN Val vn_t19251 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19252 = rt_retain(v_5180);
(rt_array_set(vn_t19250, vn_t19251, vn_t19252), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5167);
Val vn_ta_1 = rt_retain(v_5168);
Val vn_ta_2 = ({
VN_OWN Val vn_t19253 = rt_retain(v_5169);
VN_OWN Val vn_t19254 = rt_int((int64_t)1LL);
rt_add(vn_t19253, vn_t19254);
});
Val vn_ta_3 = rt_retain(v_5170);
Val vn_ta_4 = rt_retain(v_5171);
Val vn_ta_5 = rt_retain(v_5172);
Val vn_ta_6 = rt_retain(v_5173);
Val vn_ta_7 = rt_retain(v_5174);
Val vn_ta_8 = rt_retain(v_5175);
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
if (!vn_t19177) rt_match_fail();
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
Val fn_892_updateDelimiterDepth(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19255 = rt_retain(args[0]);
VN_OWN Val vn_t19256 = rt_retain(args[1]);
int vn_t19257 = 0;
if (!vn_t19257) {
VN_OWN Val v_5182 = rt_retain(vn_t19255);
VN_OWN Val v_5183 = rt_retain(vn_t19256);
vn_t19257 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19258 = ({
VN_OWN Val vn_t19260 = rt_retain(v_5183);
rt_retain(rt_rec_get(vn_t19260, 178));
});
VN_OWN Val vn_t19259 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19258, vn_t19259)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19261 = ({
VN_OWN Val vn_t19263 = rt_retain(v_5183);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19263});
});
VN_OWN Val vn_t19262 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t19261, vn_t19262)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19264 = ({
VN_OWN Val vn_t19266 = rt_retain(v_5183);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19266});
});
VN_OWN Val vn_t19265 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t19264, vn_t19265)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19267 = ({
VN_OWN Val vn_t19269 = rt_retain(v_5183);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19269});
});
VN_OWN Val vn_t19268 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t19267, vn_t19268)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19270 = rt_retain(v_5182);
VN_OWN Val vn_t19271 = rt_int((int64_t)1LL);
rt_add(vn_t19270, vn_t19271);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19272 = ({
VN_OWN Val vn_t19274 = rt_retain(v_5183);
rt_retain(rt_rec_get(vn_t19274, 178));
});
VN_OWN Val vn_t19273 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19272, vn_t19273)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19275 = ({
VN_OWN Val vn_t19277 = rt_retain(v_5183);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19277});
});
VN_OWN Val vn_t19276 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t19275, vn_t19276)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19278 = ({
VN_OWN Val vn_t19280 = rt_retain(v_5183);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19280});
});
VN_OWN Val vn_t19279 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t19278, vn_t19279)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19281 = ({
VN_OWN Val vn_t19283 = rt_retain(v_5183);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19283});
});
VN_OWN Val vn_t19282 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t19281, vn_t19282)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19284 = rt_retain(v_5182);
VN_OWN Val vn_t19285 = rt_int((int64_t)1LL);
rt_sub(vn_t19284, vn_t19285);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_5182);
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t19257) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_893_parseSliceExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19286 = rt_retain(args[0]);
VN_OWN Val vn_t19287 = rt_retain(args[1]);
int vn_t19288 = 0;
if (!vn_t19288) {
VN_OWN Val v_5184 = rt_retain(vn_t19286);
VN_OWN Val v_5185 = rt_retain(vn_t19287);
vn_t19288 = 1;
{
{ VN_OWN Val v_5186 = ({
VN_OWN Val vn_t19289 = rt_int((int64_t)0LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t19289});
});
{ VN_OWN Val v_5187 = ({
VN_OWN Val vn_t19290 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t19290});
});
{ VN_OWN Val v_5188 = ({
VN_OWN Val vn_t19291 = rt_int((int64_t)2LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t19291});
});
{ VN_OWN Val v_5189 = ({
VN_OWN Val vn_t19292 = rt_retain(g_ctor_0);
rt_array_new(vn_t19292);
});
{ VN_OWN Val v_5190 = ({
VN_OWN Val vn_t19293 = rt_retain(v_5186);
VN_OWN Val vn_t19294 = rt_retain(v_5184);
VN_OWN Val vn_t19295 = rt_retain(v_5185);
VN_OWN Val vn_t19296 = rt_retain(v_5189);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t19293, vn_t19294, vn_t19295, vn_t19296});
});
{ VN_OWN Val v_5191 = ({
VN_OWN Val vn_t19297 = rt_retain(g_ctor_25);
VN_OWN Val vn_t19298 = rt_retain(g_ctor_30);
VN_OWN Val vn_t19299 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19300 = rt_int((int64_t)0LL);
rt_call_top(fn_761_mkToken, 4, (Val[]){vn_t19297, vn_t19298, vn_t19299, vn_t19300});
});
{ VN_OWN Val v_5192 = ({
VN_OWN Val vn_t19301 = rt_retain(v_5189);
VN_OWN Val vn_t19302 = rt_retain(v_5191);
(rt_array_push(vn_t19301, vn_t19302), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5193 = ({
VN_OWN Val vn_t19303 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19304 = rt_retain(v_5189);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t19303, vn_t19304});
});
{ VN_OWN Val v_5194 = ({
VN_OWN Val vn_t19305 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19306 = rt_int((int64_t)0LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t19305, vn_t19306});
});
{ VN_OWN Val v_5195 = ({
VN_OWN Val vn_t19307 = rt_int((int64_t)2LL);
VN_OWN Val vn_t19308 = rt_int((int64_t)0LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t19307, vn_t19308});
});
{ VN_OWN Val v_5196 = ({
VN_OWN Val vn_t19309 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t19309});
});
{ VN_OWN Val v_5197 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19310 = ({
VN_OWN Val vn_t19313 = ({
VN_OWN Val vn_t19312 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19312});
});
rt_retain(rt_rec_get(vn_t19313, 178));
});
VN_OWN Val vn_t19311 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_ne(vn_t19310, vn_t19311)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19314 = rt_str_new("unexpected trailing tokens in layout expression", 47);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t19314});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5198 = ({
VN_OWN Val vn_t19315 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19316 = rt_retain(v_5186);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t19315, vn_t19316});
});
{ VN_OWN Val v_5199 = ({
VN_OWN Val vn_t19317 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19318 = rt_retain(v_5185);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t19317, vn_t19318});
});
{ VN_OWN Val v_5200 = ({
VN_OWN Val vn_t19319 = rt_int((int64_t)2LL);
VN_OWN Val vn_t19320 = rt_retain(v_5188);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t19319, vn_t19320});
});
vn_result = rt_retain(v_5196);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t19288) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_894_parseCaseAlts(Val *env, Val *args) {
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
VN_OWN Val v_5201 = rt_retain(vn_t19321);
vn_t19322 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19323 = ({
VN_OWN Val vn_t19326 = ({
VN_OWN Val vn_t19325 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19325});
});
rt_retain(rt_rec_get(vn_t19326, 178));
});
VN_OWN Val vn_t19324 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19323, vn_t19324)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19327 = ({
VN_OWN Val vn_t19330 = ({
VN_OWN Val vn_t19329 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19329});
});
rt_retain(rt_rec_get(vn_t19330, 178));
});
VN_OWN Val vn_t19328 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19327, vn_t19328)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19331 = rt_str_new("unterminated case expression", 28);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t19331});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5202 = ({
VN_OWN Val vn_t19332 = rt_retain(g_ctor_0);
rt_call_top(fn_836_parsePat, 1, (Val[]){vn_t19332});
});
{ VN_OWN Val v_5203 = ({
VN_OWN Val vn_t19333 = rt_str_new("=>", 2);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19333});
});
{ VN_OWN Val v_5204 = ({
VN_OWN Val vn_t19334 = rt_retain(g_ctor_0);
rt_call_top(fn_881_parseBranch, 1, (Val[]){vn_t19334});
});
{ VN_OWN Val v_5205 = ({
VN_OWN Val vn_t19335 = rt_retain(v_5201);
VN_OWN Val vn_t19336 = ({
VN_OWN Val vn_t19337 = rt_retain(v_5202);
VN_OWN Val vn_t19338 = rt_retain(v_5204);
rt_alloc_adt(76, 2, (Val[]){vn_t19337, vn_t19338});
});
(rt_array_push(vn_t19335, vn_t19336), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5206 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19339 = ({
VN_OWN Val vn_t19342 = ({
VN_OWN Val vn_t19341 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19341});
});
rt_retain(rt_rec_get(vn_t19342, 178));
});
VN_OWN Val vn_t19340 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19339, vn_t19340)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19343 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19343});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5207 = ({
VN_OWN Val vn_t19344 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t19344});
});
Val vn_ta_0 = rt_retain(v_5201);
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
if (!vn_t19322) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_895_parseLet(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19345 = rt_retain(args[0]);
int vn_t19346 = 0;
if (!vn_t19346) {
if (rt_is_adt(vn_t19345) && rt_adt_tag(vn_t19345) == 0) {
vn_t19346 = 1;
{
{ VN_OWN Val v_5208 = ({
VN_OWN Val vn_t19347 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19347});
});
{ VN_OWN Val v_5209 = ({
VN_OWN Val vn_t19348 = rt_str_new("let", 3);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t19348});
});
{ VN_OWN Val v_5210 = ({
VN_OWN Val vn_t19349 = rt_retain(g_ctor_0);
rt_array_new(vn_t19349);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19350 = ({
VN_OWN Val vn_t19353 = ({
VN_OWN Val vn_t19352 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19352});
});
rt_retain(rt_rec_get(vn_t19353, 178));
});
VN_OWN Val vn_t19351 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19350, vn_t19351)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5211 = ({
VN_OWN Val vn_t19354 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19354});
});
{ VN_OWN Val v_5212 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19355 = ({
VN_OWN Val vn_t19358 = ({
VN_OWN Val vn_t19357 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19357});
});
rt_retain(rt_rec_get(vn_t19358, 178));
});
VN_OWN Val vn_t19356 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t19355, vn_t19356)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19359 = rt_str_new("expected indented block after 'let'", 35);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t19359});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5213 = ({
VN_OWN Val vn_t19360 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19360});
});
{ VN_OWN Val v_5214 = ({
VN_OWN Val vn_t19361 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t19361});
});
{ VN_OWN Val v_5215 = ({
VN_OWN Val vn_t19362 = rt_retain(v_5210);
rt_call_top(fn_899_parseLetBindings, 1, (Val[]){vn_t19362});
});
{ VN_OWN Val v_5216 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19363 = ({
VN_OWN Val vn_t19366 = ({
VN_OWN Val vn_t19365 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19365});
});
rt_retain(rt_rec_get(vn_t19366, 178));
});
VN_OWN Val vn_t19364 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19363, vn_t19364)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19367 = rt_str_new("unterminated let block", 22);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t19367});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5217 = ({
VN_OWN Val vn_t19368 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19368});
});
{ VN_OWN Val v_5218 = ({
VN_OWN Val vn_t19369 = rt_str_new("in", 2);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t19369});
});
{ VN_OWN Val v_5219 = ({
VN_OWN Val vn_t19370 = rt_retain(g_ctor_0);
rt_call_top(fn_900_parseLetBody, 1, (Val[]){vn_t19370});
});
vn_result = ({
VN_OWN Val vn_t19371 = rt_retain(v_5210);
VN_OWN Val vn_t19372 = rt_retain(v_5219);
rt_alloc_adt(86, 2, (Val[]){vn_t19371, vn_t19372});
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
VN_OWN Val vn_t19373 = ({
VN_OWN Val vn_t19376 = ({
VN_OWN Val vn_t19375 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19375});
});
rt_retain(rt_rec_get(vn_t19376, 179));
});
VN_OWN Val vn_t19374 = ({
VN_OWN Val vn_t19377 = rt_retain(v_5208);
rt_retain(rt_rec_get(vn_t19377, 179));
});
rt_retain(vn_bool(rt_gt(vn_t19373, vn_t19374)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19378 = rt_retain(v_5210);
VN_OWN Val vn_t19379 = ({
VN_OWN Val vn_t19381 = ({
VN_OWN Val vn_t19380 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19380});
});
rt_retain(rt_rec_get(vn_t19381, 180));
});
vn_result = rt_tail_make(fn_896_parseLayoutLet, 2, (Val[]){vn_t19378, vn_t19379});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5220 = ({
VN_OWN Val vn_t19382 = rt_retain(v_5210);
VN_OWN Val vn_t19383 = ({
VN_OWN Val vn_t19384 = rt_int((int64_t)0LL);
rt_call_top(fn_901_parseLetBinding, 1, (Val[]){vn_t19384});
});
(rt_array_push(vn_t19382, vn_t19383), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5221 = ({
VN_OWN Val vn_t19385 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t19385});
});
{ VN_OWN Val v_5222 = ({
VN_OWN Val vn_t19386 = rt_str_new("in", 2);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t19386});
});
{ VN_OWN Val v_5223 = ({
VN_OWN Val vn_t19387 = rt_retain(g_ctor_0);
rt_call_top(fn_900_parseLetBody, 1, (Val[]){vn_t19387});
});
vn_result = ({
VN_OWN Val vn_t19388 = rt_retain(v_5210);
VN_OWN Val vn_t19389 = rt_retain(v_5223);
rt_alloc_adt(86, 2, (Val[]){vn_t19388, vn_t19389});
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
if (!vn_t19346) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_896_parseLayoutLet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19390 = rt_retain(args[0]);
VN_OWN Val vn_t19391 = rt_retain(args[1]);
int vn_t19392 = 0;
if (!vn_t19392) {
VN_OWN Val v_5224 = rt_retain(vn_t19390);
VN_OWN Val v_5225 = rt_retain(vn_t19391);
vn_t19392 = 1;
{
{ VN_OWN Val v_5226 = ({
VN_OWN Val vn_t19393 = rt_retain(v_5224);
VN_OWN Val vn_t19394 = rt_retain(v_5225);
rt_call_top(fn_897_parseLayoutLetBindings, 2, (Val[]){vn_t19393, vn_t19394});
});
{ VN_OWN Val v_5227 = ({
VN_OWN Val vn_t19395 = rt_str_new("in", 2);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t19395});
});
{ VN_OWN Val v_5228 = ({
VN_OWN Val vn_t19396 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t19396});
});
{ VN_OWN Val v_5229 = ({
VN_OWN Val vn_t19397 = rt_retain(v_5228);
VN_OWN Val vn_t19398 = rt_retain(v_5225);
VN_OWN Val vn_t19399 = rt_int((int64_t)0LL);
rt_call_top(fn_890_findLayoutExprEnd, 3, (Val[]){vn_t19397, vn_t19398, vn_t19399});
});
{ VN_OWN Val v_5230 = ({
VN_OWN Val vn_t19400 = rt_retain(v_5228);
VN_OWN Val vn_t19401 = rt_retain(v_5229);
rt_call_top(fn_893_parseSliceExpr, 2, (Val[]){vn_t19400, vn_t19401});
});
vn_result = ({
VN_OWN Val vn_t19402 = rt_retain(v_5224);
VN_OWN Val vn_t19403 = rt_retain(v_5230);
rt_alloc_adt(86, 2, (Val[]){vn_t19402, vn_t19403});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t19392) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_897_parseLayoutLetBindings(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19404 = rt_retain(args[0]);
VN_OWN Val vn_t19405 = rt_retain(args[1]);
int vn_t19406 = 0;
if (!vn_t19406) {
VN_OWN Val v_5231 = rt_retain(vn_t19404);
VN_OWN Val v_5232 = rt_retain(vn_t19405);
vn_t19406 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19407 = rt_str_new("in", 2);
rt_call_top(fn_824_isKw, 1, (Val[]){vn_t19407});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5233 = ({
VN_OWN Val vn_t19408 = rt_retain(v_5232);
rt_call_top(fn_898_parseLayoutLetBinding, 1, (Val[]){vn_t19408});
});
{ VN_OWN Val v_5234 = ({
VN_OWN Val vn_t19409 = rt_retain(v_5231);
VN_OWN Val vn_t19410 = rt_retain(v_5233);
(rt_array_push(vn_t19409, vn_t19410), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5231);
Val vn_ta_1 = rt_retain(v_5232);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t19406) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_898_parseLayoutLetBinding(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19411 = rt_retain(args[0]);
int vn_t19412 = 0;
if (!vn_t19412) {
VN_OWN Val v_5235 = rt_retain(vn_t19411);
vn_t19412 = 1;
{
{ VN_OWN Val v_5236 = ({
VN_OWN Val vn_t19413 = rt_retain(g_ctor_0);
rt_array_new(vn_t19413);
});
{ VN_OWN Val v_5237 = ({
VN_OWN Val vn_t19414 = rt_retain(v_5236);
rt_call_top(fn_902_parseLetBindingPats, 1, (Val[]){vn_t19414});
});
{ VN_OWN Val v_5238 = ({
VN_OWN Val vn_t19415 = rt_str_new("=", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19415});
});
{ VN_OWN Val v_5239 = ({
VN_OWN Val vn_t19416 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t19416});
});
{ VN_OWN Val v_5240 = ({
VN_OWN Val vn_t19417 = rt_retain(v_5239);
VN_OWN Val vn_t19418 = rt_retain(v_5235);
VN_OWN Val vn_t19419 = rt_int((int64_t)1LL);
rt_call_top(fn_890_findLayoutExprEnd, 3, (Val[]){vn_t19417, vn_t19418, vn_t19419});
});
{ VN_OWN Val v_5241 = ({
VN_OWN Val vn_t19420 = rt_retain(v_5239);
VN_OWN Val vn_t19421 = rt_retain(v_5240);
rt_call_top(fn_893_parseSliceExpr, 2, (Val[]){vn_t19420, vn_t19421});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19422 = ({
VN_OWN Val vn_t19424 = rt_retain(v_5236);
rt_array_length(vn_t19424);
});
VN_OWN Val vn_t19423 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19422, vn_t19423)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19425 = ({
VN_OWN Val vn_t19426 = rt_retain(v_5236);
VN_OWN Val vn_t19427 = rt_int((int64_t)0LL);
rt_array_get(vn_t19426, vn_t19427);
});
VN_OWN Val vn_t19428 = ({
VN_OWN Val vn_t19429 = rt_retain(g_ctor_0);
rt_array_new(vn_t19429);
});
VN_OWN Val vn_t19430 = rt_retain(v_5241);
rt_alloc_adt(75, 3, (Val[]){vn_t19425, vn_t19428, vn_t19430});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19431 = ({
VN_OWN Val vn_t19433 = rt_retain(v_5236);
rt_array_length(vn_t19433);
});
VN_OWN Val vn_t19432 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t19431, vn_t19432)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5242 = ({
VN_OWN Val vn_t19434 = rt_retain(v_5236);
VN_OWN Val vn_t19435 = rt_int((int64_t)0LL);
rt_array_get(vn_t19434, vn_t19435);
});
{ VN_OWN Val v_5243 = ({
VN_OWN Val vn_t19436 = rt_retain(v_5242);
Val vn_t19437 = 0;
int vn_t19438 = 0;
if (!vn_t19438) {
if (rt_is_adt(vn_t19436) && rt_adt_tag(vn_t19436) == 59) {
Val vn_t19439 = rt_adt_field(vn_t19436, 0);
vn_t19438 = 1;
vn_t19437 = rt_int((int64_t)0LL);


}
}
if (!vn_t19438) {
vn_t19438 = 1;
vn_t19437 = ({
VN_OWN Val vn_t19440 = rt_str_new("local function binding must have a variable name", 48);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t19440});
});

}
if (!vn_t19438) rt_match_fail();
vn_t19437;
});
{ VN_OWN Val v_5244 = ({
VN_OWN Val vn_t19441 = rt_retain(g_ctor_0);
rt_array_new(vn_t19441);
});
{ VN_OWN Val v_5245 = ({
VN_OWN Val vn_t19442 = rt_retain(v_5236);
VN_OWN Val vn_t19443 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19444 = ({
VN_OWN Val vn_t19445 = rt_retain(v_5236);
rt_array_length(vn_t19445);
});
VN_OWN Val vn_t19446 = rt_retain(v_5244);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t19442, vn_t19443, vn_t19444, vn_t19446});
});
vn_result = ({
VN_OWN Val vn_t19447 = rt_retain(v_5242);
VN_OWN Val vn_t19448 = rt_retain(v_5244);
VN_OWN Val vn_t19449 = rt_retain(v_5241);
rt_alloc_adt(75, 3, (Val[]){vn_t19447, vn_t19448, vn_t19449});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t19450 = rt_str_new("empty let binding", 17);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t19450});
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
if (!vn_t19412) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_899_parseLetBindings(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19451 = rt_retain(args[0]);
int vn_t19452 = 0;
if (!vn_t19452) {
VN_OWN Val v_5246 = rt_retain(vn_t19451);
vn_t19452 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19453 = ({
VN_OWN Val vn_t19456 = ({
VN_OWN Val vn_t19455 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19455});
});
rt_retain(rt_rec_get(vn_t19456, 178));
});
VN_OWN Val vn_t19454 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19453, vn_t19454)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19457 = ({
VN_OWN Val vn_t19460 = ({
VN_OWN Val vn_t19459 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19459});
});
rt_retain(rt_rec_get(vn_t19460, 178));
});
VN_OWN Val vn_t19458 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19457, vn_t19458)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19461 = rt_str_new("unterminated let block", 22);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t19461});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5247 = ({
VN_OWN Val vn_t19462 = rt_retain(v_5246);
VN_OWN Val vn_t19463 = ({
VN_OWN Val vn_t19464 = rt_int((int64_t)1LL);
rt_call_top(fn_901_parseLetBinding, 1, (Val[]){vn_t19464});
});
(rt_array_push(vn_t19462, vn_t19463), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5248 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19465 = ({
VN_OWN Val vn_t19468 = ({
VN_OWN Val vn_t19467 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19467});
});
rt_retain(rt_rec_get(vn_t19468, 178));
});
VN_OWN Val vn_t19466 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19465, vn_t19466)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19469 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19469});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5249 = ({
VN_OWN Val vn_t19470 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t19470});
});
Val vn_ta_0 = rt_retain(v_5246);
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
if (!vn_t19452) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_900_parseLetBody(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19471 = rt_retain(args[0]);
int vn_t19472 = 0;
if (!vn_t19472) {
if (rt_is_adt(vn_t19471) && rt_adt_tag(vn_t19471) == 0) {
vn_t19472 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19473 = ({
VN_OWN Val vn_t19476 = ({
VN_OWN Val vn_t19475 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19475});
});
rt_retain(rt_rec_get(vn_t19476, 178));
});
VN_OWN Val vn_t19474 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19473, vn_t19474)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5250 = ({
VN_OWN Val vn_t19477 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19477});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19478 = ({
VN_OWN Val vn_t19481 = ({
VN_OWN Val vn_t19480 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19480});
});
rt_retain(rt_rec_get(vn_t19481, 178));
});
VN_OWN Val vn_t19479 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t19478, vn_t19479)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5251 = ({
VN_OWN Val vn_t19482 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19482});
});
{ VN_OWN Val v_5252 = ({
VN_OWN Val vn_t19483 = rt_int((int64_t)2LL);
VN_OWN Val vn_t19484 = rt_int((int64_t)0LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t19483, vn_t19484});
});
{ VN_OWN Val v_5253 = ({
VN_OWN Val vn_t19485 = rt_int((int64_t)0LL);
rt_call_top(fn_855_pExpr, 1, (Val[]){vn_t19485});
});
{ VN_OWN Val v_5254 = ({
VN_OWN Val vn_t19486 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t19486});
});
{ VN_OWN Val v_5255 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19487 = ({
VN_OWN Val vn_t19490 = ({
VN_OWN Val vn_t19489 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19489});
});
rt_retain(rt_rec_get(vn_t19490, 178));
});
VN_OWN Val vn_t19488 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t19487, vn_t19488)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19491 = rt_str_new("expected end of indented let body", 33);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t19491});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5256 = ({
VN_OWN Val vn_t19492 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19492});
});
vn_result = rt_retain(v_5253);
goto vn_loop_done;

}

}

}

}

}

}

} else {
{
VN_OWN Val vn_t19493 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_832_pExprStart, 1, (Val[]){vn_t19493});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t19494 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_832_pExprStart, 1, (Val[]){vn_t19494});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t19472) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_901_parseLetBinding(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19495 = rt_retain(args[0]);
int vn_t19496 = 0;
if (!vn_t19496) {
VN_OWN Val v_5257 = rt_retain(vn_t19495);
vn_t19496 = 1;
{
{ VN_OWN Val v_5258 = ({
VN_OWN Val vn_t19497 = rt_retain(g_ctor_0);
rt_array_new(vn_t19497);
});
{ VN_OWN Val v_5259 = ({
VN_OWN Val vn_t19498 = rt_retain(v_5258);
rt_call_top(fn_902_parseLetBindingPats, 1, (Val[]){vn_t19498});
});
{ VN_OWN Val v_5260 = ({
VN_OWN Val vn_t19499 = rt_str_new("=", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19499});
});
{ VN_OWN Val v_5261 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19500 = ({
VN_OWN Val vn_t19503 = ({
VN_OWN Val vn_t19502 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19502});
});
rt_retain(rt_rec_get(vn_t19503, 178));
});
VN_OWN Val vn_t19501 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19500, vn_t19501)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19504 = rt_retain(g_ctor_0);
rt_call_top(fn_882_parseIndentedExpr, 1, (Val[]){vn_t19504});
})) : (({
VN_OWN Val v_5262 = ({
VN_OWN Val vn_t19505 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t19505});
});
({
VN_OWN Val v_5263 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19506 = rt_retain(v_5257);
VN_OWN Val vn_t19507 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19506, vn_t19507)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19508 = ({
VN_OWN Val vn_t19511 = ({
VN_OWN Val vn_t19510 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19510});
});
rt_retain(rt_rec_get(vn_t19511, 178));
});
VN_OWN Val vn_t19509 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19508, vn_t19509)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19512 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19512});
})) : (rt_int((int64_t)0LL));
});
rt_retain(v_5262);
});
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19513 = ({
VN_OWN Val vn_t19515 = rt_retain(v_5258);
rt_array_length(vn_t19515);
});
VN_OWN Val vn_t19514 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19513, vn_t19514)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19516 = ({
VN_OWN Val vn_t19517 = rt_retain(v_5258);
VN_OWN Val vn_t19518 = rt_int((int64_t)0LL);
rt_array_get(vn_t19517, vn_t19518);
});
VN_OWN Val vn_t19519 = ({
VN_OWN Val vn_t19520 = rt_retain(g_ctor_0);
rt_array_new(vn_t19520);
});
VN_OWN Val vn_t19521 = rt_retain(v_5261);
rt_alloc_adt(75, 3, (Val[]){vn_t19516, vn_t19519, vn_t19521});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19522 = ({
VN_OWN Val vn_t19524 = rt_retain(v_5258);
rt_array_length(vn_t19524);
});
VN_OWN Val vn_t19523 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t19522, vn_t19523)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5264 = ({
VN_OWN Val vn_t19525 = rt_retain(v_5258);
VN_OWN Val vn_t19526 = rt_int((int64_t)0LL);
rt_array_get(vn_t19525, vn_t19526);
});
{ VN_OWN Val v_5265 = ({
VN_OWN Val vn_t19527 = rt_retain(v_5264);
Val vn_t19528 = 0;
int vn_t19529 = 0;
if (!vn_t19529) {
if (rt_is_adt(vn_t19527) && rt_adt_tag(vn_t19527) == 59) {
Val vn_t19530 = rt_adt_field(vn_t19527, 0);
vn_t19529 = 1;
vn_t19528 = rt_int((int64_t)0LL);


}
}
if (!vn_t19529) {
vn_t19529 = 1;
vn_t19528 = ({
VN_OWN Val vn_t19531 = rt_str_new("local function binding must have a variable name", 48);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t19531});
});

}
if (!vn_t19529) rt_match_fail();
vn_t19528;
});
{ VN_OWN Val v_5266 = ({
VN_OWN Val vn_t19532 = rt_retain(g_ctor_0);
rt_array_new(vn_t19532);
});
{ VN_OWN Val v_5267 = ({
VN_OWN Val vn_t19533 = rt_retain(v_5258);
VN_OWN Val vn_t19534 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19535 = ({
VN_OWN Val vn_t19536 = rt_retain(v_5258);
rt_array_length(vn_t19536);
});
VN_OWN Val vn_t19537 = rt_retain(v_5266);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t19533, vn_t19534, vn_t19535, vn_t19537});
});
vn_result = ({
VN_OWN Val vn_t19538 = rt_retain(v_5264);
VN_OWN Val vn_t19539 = rt_retain(v_5266);
VN_OWN Val vn_t19540 = rt_retain(v_5261);
rt_alloc_adt(75, 3, (Val[]){vn_t19538, vn_t19539, vn_t19540});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t19541 = rt_str_new("empty let binding", 17);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t19541});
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
if (!vn_t19496) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_902_parseLetBindingPats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19542 = rt_retain(args[0]);
int vn_t19543 = 0;
if (!vn_t19543) {
VN_OWN Val v_5268 = rt_retain(vn_t19542);
vn_t19543 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19544 = rt_str_new("=", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t19544});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19545 = ({
VN_OWN Val vn_t19548 = ({
VN_OWN Val vn_t19547 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19547});
});
rt_retain(rt_rec_get(vn_t19548, 178));
});
VN_OWN Val vn_t19546 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19545, vn_t19546)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19549 = ({
VN_OWN Val vn_t19552 = ({
VN_OWN Val vn_t19551 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19551});
});
rt_retain(rt_rec_get(vn_t19552, 178));
});
VN_OWN Val vn_t19550 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19549, vn_t19550)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19553 = ({
VN_OWN Val vn_t19556 = ({
VN_OWN Val vn_t19555 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19555});
});
rt_retain(rt_rec_get(vn_t19556, 178));
});
VN_OWN Val vn_t19554 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19553, vn_t19554)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19557 = rt_str_new("expected '=' in let binding", 27);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t19557});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5269 = ({
VN_OWN Val vn_t19558 = rt_retain(v_5268);
VN_OWN Val vn_t19559 = ({
VN_OWN Val vn_t19560 = rt_retain(g_ctor_0);
rt_call_top(fn_844_parsePatAtom, 1, (Val[]){vn_t19560});
});
(rt_array_push(vn_t19558, vn_t19559), rt_retain(g_ctor_0));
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
if (!vn_t19543) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_903_parseLambda(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19561 = rt_retain(args[0]);
int vn_t19562 = 0;
if (!vn_t19562) {
if (rt_is_adt(vn_t19561) && rt_adt_tag(vn_t19561) == 0) {
vn_t19562 = 1;
{
{ VN_OWN Val v_5270 = ({
VN_OWN Val vn_t19563 = rt_str_new("\\", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19563});
});
{ VN_OWN Val v_5271 = ({
VN_OWN Val vn_t19564 = rt_retain(g_ctor_0);
rt_array_new(vn_t19564);
});
{ VN_OWN Val v_5272 = ({
VN_OWN Val vn_t19565 = rt_retain(v_5271);
rt_call_top(fn_904_parseLambdaParams, 1, (Val[]){vn_t19565});
});
{ VN_OWN Val v_5273 = ({
VN_OWN Val vn_t19566 = rt_str_new("=>", 2);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19566});
});
{ VN_OWN Val v_5274 = ({
VN_OWN Val vn_t19567 = rt_retain(g_ctor_0);
rt_call_top(fn_881_parseBranch, 1, (Val[]){vn_t19567});
});
vn_result = ({
VN_OWN Val vn_t19568 = rt_retain(v_5271);
VN_OWN Val vn_t19569 = rt_retain(v_5274);
rt_alloc_adt(85, 2, (Val[]){vn_t19568, vn_t19569});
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
if (!vn_t19562) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_904_parseLambdaParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19570 = rt_retain(args[0]);
int vn_t19571 = 0;
if (!vn_t19571) {
VN_OWN Val v_5275 = rt_retain(vn_t19570);
vn_t19571 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19572 = rt_str_new("=>", 2);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t19572});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19573 = ({
VN_OWN Val vn_t19576 = ({
VN_OWN Val vn_t19575 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19575});
});
rt_retain(rt_rec_get(vn_t19576, 178));
});
VN_OWN Val vn_t19574 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t19573, vn_t19574)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19577 = ({
VN_OWN Val vn_t19580 = ({
VN_OWN Val vn_t19579 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19579});
});
rt_retain(rt_rec_get(vn_t19580, 178));
});
VN_OWN Val vn_t19578 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t19577, vn_t19578)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19581 = ({
VN_OWN Val vn_t19584 = ({
VN_OWN Val vn_t19583 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19583});
});
rt_retain(rt_rec_get(vn_t19584, 178));
});
VN_OWN Val vn_t19582 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19581, vn_t19582)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19585 = rt_str_new("expected '=>' in lambda", 23);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t19585});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19586 = rt_str_new(",", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t19586});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5276 = ({
VN_OWN Val vn_t19587 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19587});
});
Val vn_ta_0 = rt_retain(v_5275);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19588 = rt_str_new("(", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t19588});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5277 = ({
VN_OWN Val vn_t19589 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t19589});
});
{ VN_OWN Val v_5278 = ({
VN_OWN Val vn_t19590 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19590});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19591 = ({
VN_OWN Val vn_t19594 = ({
VN_OWN Val vn_t19593 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19593});
});
rt_retain(rt_rec_get(vn_t19594, 178));
});
VN_OWN Val vn_t19592 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19591, vn_t19592)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19595 = ({
VN_OWN Val vn_t19598 = ({
VN_OWN Val vn_t19597 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t19597});
});
rt_retain(rt_rec_get(vn_t19598, 178));
});
VN_OWN Val vn_t19596 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19595, vn_t19596)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19599 = ({
VN_OWN Val vn_t19601 = ({
VN_OWN Val vn_t19602 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t19602});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19601});
});
VN_OWN Val vn_t19600 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t19599, vn_t19600)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5279 = ({
VN_OWN Val vn_t19603 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t19603});
});
{ VN_OWN Val v_5280 = ({
VN_OWN Val vn_t19604 = rt_str_new(":", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19604});
});
{ VN_OWN Val v_5281 = ({
VN_OWN Val vn_t19605 = rt_str_new("(", 1);
VN_OWN Val vn_t19606 = rt_str_new(")", 1);
rt_call_top(fn_905_skipBalancedFromCurrent, 2, (Val[]){vn_t19605, vn_t19606});
});
{ VN_OWN Val v_5282 = ({
VN_OWN Val vn_t19607 = rt_retain(v_5275);
VN_OWN Val vn_t19608 = ({
VN_OWN Val vn_t19609 = rt_retain(v_5279);
rt_alloc_adt(59, 1, (Val[]){vn_t19609});
});
(rt_array_push(vn_t19607, vn_t19608), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5275);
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
VN_OWN Val vn_t19610 = ({
VN_OWN Val vn_t19613 = ({
VN_OWN Val vn_t19612 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19612});
});
rt_retain(rt_rec_get(vn_t19613, 178));
});
VN_OWN Val vn_t19611 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t19610, vn_t19611)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19614 = ({
VN_OWN Val vn_t19617 = ({
VN_OWN Val vn_t19616 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t19616});
});
rt_retain(rt_rec_get(vn_t19617, 178));
});
VN_OWN Val vn_t19615 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19614, vn_t19615)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19618 = ({
VN_OWN Val vn_t19621 = ({
VN_OWN Val vn_t19620 = rt_int((int64_t)2LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t19620});
});
rt_retain(rt_rec_get(vn_t19621, 178));
});
VN_OWN Val vn_t19619 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19618, vn_t19619)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19622 = ({
VN_OWN Val vn_t19624 = ({
VN_OWN Val vn_t19625 = rt_int((int64_t)2LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t19625});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19624});
});
VN_OWN Val vn_t19623 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t19622, vn_t19623)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5283 = ({
VN_OWN Val vn_t19626 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19626});
});
{ VN_OWN Val v_5284 = ({
VN_OWN Val vn_t19627 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t19627});
});
{ VN_OWN Val v_5285 = ({
VN_OWN Val vn_t19628 = rt_str_new(":", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19628});
});
{ VN_OWN Val v_5286 = ({
VN_OWN Val vn_t19629 = rt_str_new("(", 1);
VN_OWN Val vn_t19630 = rt_str_new(")", 1);
rt_call_top(fn_905_skipBalancedFromCurrent, 2, (Val[]){vn_t19629, vn_t19630});
});
{ VN_OWN Val v_5287 = ({
VN_OWN Val vn_t19631 = rt_retain(v_5275);
VN_OWN Val vn_t19632 = ({
VN_OWN Val vn_t19633 = rt_retain(v_5284);
rt_alloc_adt(59, 1, (Val[]){vn_t19633});
});
(rt_array_push(vn_t19631, vn_t19632), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5275);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

}

}

} else {
{ VN_OWN Val v_5288 = ({
VN_OWN Val vn_t19634 = rt_int((int64_t)1LL);
VN_OWN Val vn_t19635 = rt_retain(v_5277);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t19634, vn_t19635});
});
{ VN_OWN Val v_5289 = ({
VN_OWN Val vn_t19636 = rt_retain(v_5275);
VN_OWN Val vn_t19637 = ({
VN_OWN Val vn_t19638 = rt_retain(g_ctor_0);
rt_call_top(fn_844_parsePatAtom, 1, (Val[]){vn_t19638});
});
(rt_array_push(vn_t19636, vn_t19637), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5275);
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
{ VN_OWN Val v_5290 = ({
VN_OWN Val vn_t19639 = rt_retain(v_5275);
VN_OWN Val vn_t19640 = ({
VN_OWN Val vn_t19641 = rt_retain(g_ctor_0);
rt_call_top(fn_844_parsePatAtom, 1, (Val[]){vn_t19641});
});
(rt_array_push(vn_t19639, vn_t19640), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5275);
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
if (!vn_t19571) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_905_skipBalancedFromCurrent(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19642 = rt_retain(args[0]);
VN_OWN Val vn_t19643 = rt_retain(args[1]);
int vn_t19644 = 0;
if (!vn_t19644) {
VN_OWN Val v_5291 = rt_retain(vn_t19642);
VN_OWN Val v_5292 = rt_retain(vn_t19643);
vn_t19644 = 1;
{
{ VN_OWN Val v_5293 = ({
VN_OWN Val vn_t19645 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19645});
});
{ VN_OWN Val v_5294 = ({
VN_OWN Val vn_t19646 = rt_retain(g_ctor_0);
rt_array_new(vn_t19646);
});
{ VN_OWN Val v_5295 = ({
VN_OWN Val vn_t19647 = rt_retain(v_5294);
VN_OWN Val vn_t19648 = rt_int((int64_t)1LL);
(rt_array_push(vn_t19647, vn_t19648), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t19649 = rt_retain(v_5291);
VN_OWN Val vn_t19650 = rt_retain(v_5292);
VN_OWN Val vn_t19651 = rt_retain(v_5294);
vn_result = rt_tail_make(fn_906_skipBalancedLoop, 3, (Val[]){vn_t19649, vn_t19650, vn_t19651});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t19644) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_906_skipBalancedLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19652 = rt_retain(args[0]);
VN_OWN Val vn_t19653 = rt_retain(args[1]);
VN_OWN Val vn_t19654 = rt_retain(args[2]);
int vn_t19655 = 0;
if (!vn_t19655) {
VN_OWN Val v_5296 = rt_retain(vn_t19652);
VN_OWN Val v_5297 = rt_retain(vn_t19653);
VN_OWN Val v_5298 = rt_retain(vn_t19654);
vn_t19655 = 1;
{
{ VN_OWN Val v_5299 = ({
VN_OWN Val vn_t19656 = rt_retain(v_5298);
VN_OWN Val vn_t19657 = rt_int((int64_t)0LL);
rt_array_get(vn_t19656, vn_t19657);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19658 = rt_retain(v_5299);
VN_OWN Val vn_t19659 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t19658, vn_t19659)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19660 = ({
VN_OWN Val vn_t19663 = ({
VN_OWN Val vn_t19662 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19662});
});
rt_retain(rt_rec_get(vn_t19663, 178));
});
VN_OWN Val vn_t19661 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t19660, vn_t19661)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t19664 = ({
VN_OWN Val vn_t19665 = ({
VN_OWN Val vn_t19667 = rt_str_new("unterminated '", 14);
VN_OWN Val vn_t19668 = rt_retain(v_5296);
rt_str_concat(vn_t19667, vn_t19668);
});
VN_OWN Val vn_t19666 = rt_str_new("'", 1);
rt_str_concat(vn_t19665, vn_t19666);
});
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t19664});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5300 = ({
VN_OWN Val vn_t19669 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19669});
});
{ VN_OWN Val v_5301 = ({
VN_OWN Val vn_t19670 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19670});
});
{ VN_OWN Val v_5302 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19671 = ({
VN_OWN Val vn_t19673 = rt_retain(v_5300);
rt_retain(rt_rec_get(vn_t19673, 178));
});
VN_OWN Val vn_t19672 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19671, vn_t19672)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19674 = ({
VN_OWN Val vn_t19676 = rt_retain(v_5300);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19676});
});
VN_OWN Val vn_t19675 = rt_retain(v_5296);
rt_retain(vn_bool(rt_eq(vn_t19674, vn_t19675)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19677 = rt_retain(v_5298);
VN_OWN Val vn_t19678 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19679 = ({
VN_OWN Val vn_t19680 = rt_retain(v_5299);
VN_OWN Val vn_t19681 = rt_int((int64_t)1LL);
rt_add(vn_t19680, vn_t19681);
});
(rt_array_set(vn_t19677, vn_t19678, vn_t19679), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19682 = ({
VN_OWN Val vn_t19684 = rt_retain(v_5300);
rt_retain(rt_rec_get(vn_t19684, 178));
});
VN_OWN Val vn_t19683 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19682, vn_t19683)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19685 = ({
VN_OWN Val vn_t19687 = rt_retain(v_5300);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19687});
});
VN_OWN Val vn_t19686 = rt_retain(v_5297);
rt_retain(vn_bool(rt_eq(vn_t19685, vn_t19686)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19688 = rt_retain(v_5298);
VN_OWN Val vn_t19689 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19690 = ({
VN_OWN Val vn_t19691 = rt_retain(v_5299);
VN_OWN Val vn_t19692 = rt_int((int64_t)1LL);
rt_sub(vn_t19691, vn_t19692);
});
(rt_array_set(vn_t19688, vn_t19689, vn_t19690), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_5296);
Val vn_ta_1 = rt_retain(v_5297);
Val vn_ta_2 = rt_retain(v_5298);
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
if (!vn_t19655) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_907_parseRecordExpr(Val *env, Val *args) {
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
if (rt_is_adt(vn_t19693) && rt_adt_tag(vn_t19693) == 0) {
vn_t19694 = 1;
{
{ VN_OWN Val v_5303 = ({
VN_OWN Val vn_t19695 = rt_str_new("{", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19695});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19696 = ({
VN_OWN Val vn_t19698 = rt_str_new("}", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t19698});
});
VN_OWN Val vn_t19697 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19696, vn_t19697)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t19699 = ({
VN_OWN Val vn_t19700 = rt_retain(g_ctor_0);
rt_array_new(vn_t19700);
});
rt_alloc_adt(89, 1, (Val[]){vn_t19699});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5304 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19701 = ({
VN_OWN Val vn_t19704 = ({
VN_OWN Val vn_t19703 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19703});
});
rt_retain(rt_rec_get(vn_t19704, 178));
});
VN_OWN Val vn_t19702 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19701, vn_t19702)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19705 = ({
VN_OWN Val vn_t19708 = ({
VN_OWN Val vn_t19707 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t19707});
});
rt_retain(rt_rec_get(vn_t19708, 178));
});
VN_OWN Val vn_t19706 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19705, vn_t19706)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19709 = ({
VN_OWN Val vn_t19711 = ({
VN_OWN Val vn_t19712 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t19712});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19711});
});
VN_OWN Val vn_t19710 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t19709, vn_t19710)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19713 = ({
VN_OWN Val vn_t19715 = ({
VN_OWN Val vn_t19716 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t19716});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19715});
});
VN_OWN Val vn_t19714 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t19713, vn_t19714)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19717 = ({
VN_OWN Val vn_t19719 = ({
VN_OWN Val vn_t19720 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t19720});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19719});
});
VN_OWN Val vn_t19718 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t19717, vn_t19718)));
}));
})) : rt_retain(g_ctor_1);
});
{ VN_OWN Val vn_tc = rt_retain(v_5304);
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5305 = ({
VN_OWN Val vn_t19721 = rt_retain(g_ctor_0);
rt_call_top(fn_908_parseRecordFields, 1, (Val[]){vn_t19721});
});
{ VN_OWN Val v_5306 = ({
VN_OWN Val vn_t19722 = rt_str_new("}", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19722});
});
vn_result = ({
VN_OWN Val vn_t19723 = rt_retain(v_5305);
rt_alloc_adt(89, 1, (Val[]){vn_t19723});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_5307 = ({
VN_OWN Val vn_t19724 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t19724});
});
{ VN_OWN Val v_5308 = ({
VN_OWN Val vn_t19725 = rt_str_new("|", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19725});
});
{ VN_OWN Val v_5309 = ({
VN_OWN Val vn_t19726 = rt_retain(g_ctor_0);
rt_call_top(fn_908_parseRecordFields, 1, (Val[]){vn_t19726});
});
{ VN_OWN Val v_5310 = ({
VN_OWN Val vn_t19727 = rt_str_new("}", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19727});
});
vn_result = ({
VN_OWN Val vn_t19728 = rt_retain(v_5307);
VN_OWN Val vn_t19729 = rt_retain(v_5309);
rt_alloc_adt(90, 2, (Val[]){vn_t19728, vn_t19729});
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
if (!vn_t19694) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_908_parseRecordFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19730 = rt_retain(args[0]);
int vn_t19731 = 0;
if (!vn_t19731) {
if (rt_is_adt(vn_t19730) && rt_adt_tag(vn_t19730) == 0) {
vn_t19731 = 1;
{
{ VN_OWN Val v_5311 = ({
VN_OWN Val vn_t19732 = rt_retain(g_ctor_0);
rt_array_new(vn_t19732);
});
{ VN_OWN Val v_5312 = ({
VN_OWN Val vn_t19733 = rt_retain(v_5311);
rt_call_top(fn_909_parseRecordFieldsGo, 1, (Val[]){vn_t19733});
});
vn_result = rt_retain(v_5311);
goto vn_loop_done;

}

}

}


}
}
if (!vn_t19731) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_909_parseRecordFieldsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19734 = rt_retain(args[0]);
int vn_t19735 = 0;
if (!vn_t19735) {
VN_OWN Val v_5313 = rt_retain(vn_t19734);
vn_t19735 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19736 = rt_str_new("}", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t19736});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5314 = ({
VN_OWN Val vn_t19737 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t19737});
});
{ VN_OWN Val v_5315 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19738 = ({
VN_OWN Val vn_t19740 = rt_str_new("=", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t19740});
});
VN_OWN Val vn_t19739 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19738, vn_t19739)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19741 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t19741});
})) : (({
VN_OWN Val vn_t19742 = rt_retain(v_5314);
rt_alloc_adt(83, 1, (Val[]){vn_t19742});
}));
});
{ VN_OWN Val v_5316 = ({
VN_OWN Val vn_t19743 = rt_retain(v_5313);
VN_OWN Val vn_t19744 = ({
VN_OWN Val vn_t19745 = rt_retain(v_5314);
VN_OWN Val vn_t19746 = rt_retain(v_5315);
rt_alloc_adt(74, 2, (Val[]){vn_t19745, vn_t19746});
});
(rt_array_push(vn_t19743, vn_t19744), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19747 = ({
VN_OWN Val vn_t19749 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t19749});
});
VN_OWN Val vn_t19748 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19747, vn_t19748)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5313);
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
if (!vn_t19735) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_910_typeAtomStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19750 = rt_retain(args[0]);
int vn_t19751 = 0;
if (!vn_t19751) {
if (rt_is_adt(vn_t19750) && rt_adt_tag(vn_t19750) == 0) {
vn_t19751 = 1;
{
{ VN_OWN Val v_5317 = ({
VN_OWN Val vn_t19752 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19752});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19753 = ({
VN_OWN Val vn_t19755 = rt_retain(v_5317);
rt_retain(rt_rec_get(vn_t19755, 178));
});
VN_OWN Val vn_t19754 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t19753, vn_t19754)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19756 = ({
VN_OWN Val vn_t19758 = rt_retain(v_5317);
rt_retain(rt_rec_get(vn_t19758, 178));
});
VN_OWN Val vn_t19757 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19756, vn_t19757)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19759 = ({
VN_OWN Val vn_t19761 = rt_retain(v_5317);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19761});
});
VN_OWN Val vn_t19760 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t19759, vn_t19760)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19762 = ({
VN_OWN Val vn_t19764 = rt_retain(v_5317);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19764});
});
VN_OWN Val vn_t19763 = rt_str_new("deriving", 8);
rt_retain(vn_bool(rt_eq(vn_t19762, vn_t19763)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19765 = ({
VN_OWN Val vn_t19767 = rt_retain(v_5317);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19767});
});
VN_OWN Val vn_t19766 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t19765, vn_t19766)));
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
VN_OWN Val vn_t19768 = ({
VN_OWN Val vn_t19770 = rt_retain(v_5317);
rt_retain(rt_rec_get(vn_t19770, 178));
});
VN_OWN Val vn_t19769 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19768, vn_t19769)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19771 = ({
VN_OWN Val vn_t19773 = rt_retain(v_5317);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19773});
});
VN_OWN Val vn_t19772 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t19771, vn_t19772)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19774 = ({
VN_OWN Val vn_t19776 = rt_retain(v_5317);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19776});
});
VN_OWN Val vn_t19775 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t19774, vn_t19775)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t19777 = ({
VN_OWN Val vn_t19779 = rt_retain(v_5317);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19779});
});
VN_OWN Val vn_t19778 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t19777, vn_t19778)));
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
if (!vn_t19751) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_911_isImplicitBinderAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19780 = rt_retain(args[0]);
int vn_t19781 = 0;
if (!vn_t19781) {
if (rt_is_adt(vn_t19780) && rt_adt_tag(vn_t19780) == 0) {
vn_t19781 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19782 = rt_str_new("{", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t19782});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5318 = ({
VN_OWN Val vn_t19783 = ({
VN_OWN Val vn_t19784 = rt_str_new("{", 1);
VN_OWN Val vn_t19785 = rt_str_new("}", 1);
rt_call_top(fn_940_findMatchingClose, 2, (Val[]){vn_t19784, vn_t19785});
});
VN_OWN Val vn_t19786 = rt_int((int64_t)0LL);
rt_array_get(vn_t19783, vn_t19786);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19787 = rt_retain(v_5318);
VN_OWN Val vn_t19788 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t19787, vn_t19788)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19789 = ({
VN_OWN Val vn_t19794 = ({
VN_OWN Val vn_t19791 = ({
VN_OWN Val vn_t19792 = rt_retain(v_5318);
VN_OWN Val vn_t19793 = rt_int((int64_t)1LL);
rt_add(vn_t19792, vn_t19793);
});
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t19791});
});
rt_retain(rt_rec_get(vn_t19794, 178));
});
VN_OWN Val vn_t19790 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19789, vn_t19790)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19795 = ({
VN_OWN Val vn_t19797 = ({
VN_OWN Val vn_t19798 = ({
VN_OWN Val vn_t19799 = rt_retain(v_5318);
VN_OWN Val vn_t19800 = rt_int((int64_t)1LL);
rt_add(vn_t19799, vn_t19800);
});
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t19798});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19797});
});
VN_OWN Val vn_t19796 = rt_str_new("->", 2);
rt_retain(vn_bool(rt_eq(vn_t19795, vn_t19796)));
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
if (!vn_t19781) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_912_isExplicitBinderAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19801 = rt_retain(args[0]);
int vn_t19802 = 0;
if (!vn_t19802) {
if (rt_is_adt(vn_t19801) && rt_adt_tag(vn_t19801) == 0) {
vn_t19802 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19803 = rt_str_new("(", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t19803});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5319 = ({
VN_OWN Val vn_t19804 = ({
VN_OWN Val vn_t19805 = rt_str_new("(", 1);
VN_OWN Val vn_t19806 = rt_str_new(")", 1);
rt_call_top(fn_940_findMatchingClose, 2, (Val[]){vn_t19805, vn_t19806});
});
VN_OWN Val vn_t19807 = rt_int((int64_t)0LL);
rt_array_get(vn_t19804, vn_t19807);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19808 = rt_retain(v_5319);
VN_OWN Val vn_t19809 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t19808, vn_t19809)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19810 = ({
VN_OWN Val vn_t19815 = ({
VN_OWN Val vn_t19812 = ({
VN_OWN Val vn_t19813 = rt_retain(v_5319);
VN_OWN Val vn_t19814 = rt_int((int64_t)1LL);
rt_add(vn_t19813, vn_t19814);
});
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t19812});
});
rt_retain(rt_rec_get(vn_t19815, 178));
});
VN_OWN Val vn_t19811 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19810, vn_t19811)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19816 = ({
VN_OWN Val vn_t19818 = ({
VN_OWN Val vn_t19819 = ({
VN_OWN Val vn_t19820 = rt_retain(v_5319);
VN_OWN Val vn_t19821 = rt_int((int64_t)1LL);
rt_add(vn_t19820, vn_t19821);
});
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t19819});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19818});
});
VN_OWN Val vn_t19817 = rt_str_new("->", 2);
rt_retain(vn_bool(rt_eq(vn_t19816, vn_t19817)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5320 = ({
VN_OWN Val vn_t19822 = ({
VN_OWN Val vn_t19824 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t19824});
});
VN_OWN Val vn_t19823 = rt_int((int64_t)1LL);
rt_add(vn_t19822, vn_t19823);
});
{ VN_OWN Val v_5321 = ({
VN_OWN Val vn_t19825 = rt_retain(v_5320);
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t19825});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19826 = ({
VN_OWN Val vn_t19828 = rt_retain(v_5321);
rt_retain(rt_rec_get(vn_t19828, 178));
});
VN_OWN Val vn_t19827 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19826, vn_t19827)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19829 = ({
VN_OWN Val vn_t19834 = ({
VN_OWN Val vn_t19831 = ({
VN_OWN Val vn_t19832 = rt_retain(v_5320);
VN_OWN Val vn_t19833 = rt_int((int64_t)1LL);
rt_add(vn_t19832, vn_t19833);
});
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t19831});
});
rt_retain(rt_rec_get(vn_t19834, 178));
});
VN_OWN Val vn_t19830 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19829, vn_t19830)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19835 = ({
VN_OWN Val vn_t19837 = ({
VN_OWN Val vn_t19838 = ({
VN_OWN Val vn_t19839 = rt_retain(v_5320);
VN_OWN Val vn_t19840 = rt_int((int64_t)1LL);
rt_add(vn_t19839, vn_t19840);
});
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t19838});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19837});
});
VN_OWN Val vn_t19836 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t19835, vn_t19836)));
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
VN_OWN Val vn_t19841 = ({
VN_OWN Val vn_t19843 = rt_retain(v_5321);
rt_retain(rt_rec_get(vn_t19843, 178));
});
VN_OWN Val vn_t19842 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t19841, vn_t19842)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19844 = ({
VN_OWN Val vn_t19849 = ({
VN_OWN Val vn_t19846 = ({
VN_OWN Val vn_t19847 = rt_retain(v_5320);
VN_OWN Val vn_t19848 = rt_int((int64_t)1LL);
rt_add(vn_t19847, vn_t19848);
});
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t19846});
});
rt_retain(rt_rec_get(vn_t19849, 178));
});
VN_OWN Val vn_t19845 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19844, vn_t19845)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19850 = ({
VN_OWN Val vn_t19855 = ({
VN_OWN Val vn_t19852 = ({
VN_OWN Val vn_t19853 = rt_retain(v_5320);
VN_OWN Val vn_t19854 = rt_int((int64_t)2LL);
rt_add(vn_t19853, vn_t19854);
});
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t19852});
});
rt_retain(rt_rec_get(vn_t19855, 178));
});
VN_OWN Val vn_t19851 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19850, vn_t19851)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19856 = ({
VN_OWN Val vn_t19858 = ({
VN_OWN Val vn_t19859 = ({
VN_OWN Val vn_t19860 = rt_retain(v_5320);
VN_OWN Val vn_t19861 = rt_int((int64_t)2LL);
rt_add(vn_t19860, vn_t19861);
});
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t19859});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19858});
});
VN_OWN Val vn_t19857 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t19856, vn_t19857)));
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
if (!vn_t19802) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_913_parseExplicitBinderArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19862 = rt_retain(args[0]);
int vn_t19863 = 0;
if (!vn_t19863) {
if (rt_is_adt(vn_t19862) && rt_adt_tag(vn_t19862) == 0) {
vn_t19863 = 1;
{
{ VN_OWN Val v_5322 = ({
VN_OWN Val vn_t19864 = rt_str_new("(", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19864});
});
{ VN_OWN Val v_5323 = ({
VN_OWN Val vn_t19865 = rt_retain(g_ctor_0);
rt_array_new(vn_t19865);
});
{ VN_OWN Val v_5324 = ({
VN_OWN Val vn_t19866 = rt_retain(v_5323);
VN_OWN Val vn_t19867 = rt_int((int64_t)2LL);
(rt_array_push(vn_t19866, vn_t19867), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5325 = ({
VN_OWN Val vn_t19868 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19868});
});
{ VN_OWN Val v_5326 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19869 = ({
VN_OWN Val vn_t19871 = rt_retain(v_5325);
rt_retain(rt_rec_get(vn_t19871, 178));
});
VN_OWN Val vn_t19870 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t19869, vn_t19870)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5327 = ({
VN_OWN Val vn_t19872 = rt_retain(v_5323);
VN_OWN Val vn_t19873 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19874 = ({
VN_OWN Val vn_t19875 = rt_retain(v_5325);
rt_call_top(fn_163_tokInt, 1, (Val[]){vn_t19875});
});
(rt_array_set(vn_t19872, vn_t19873, vn_t19874), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t19876 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t19876});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5328 = ({
VN_OWN Val vn_t19877 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t19877});
});
{ VN_OWN Val v_5329 = ({
VN_OWN Val vn_t19878 = rt_str_new(":", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19878});
});
{ VN_OWN Val v_5330 = ({
VN_OWN Val vn_t19879 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t19879});
});
{ VN_OWN Val v_5331 = ({
VN_OWN Val vn_t19880 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19880});
});
{ VN_OWN Val v_5332 = ({
VN_OWN Val vn_t19881 = rt_str_new("->", 2);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19881});
});
{ VN_OWN Val v_5333 = ({
VN_OWN Val vn_t19882 = rt_retain(g_ctor_0);
rt_call_top(fn_930_parseTypeArrow, 1, (Val[]){vn_t19882});
});
vn_result = ({
VN_OWN Val vn_t19883 = rt_retain(v_5330);
VN_OWN Val vn_t19884 = rt_retain(v_5333);
VN_OWN Val vn_t19885 = ({
VN_OWN Val vn_t19886 = rt_retain(g_ctor_0);
rt_call_top(fn_919_emptyEffRowAst, 1, (Val[]){vn_t19886});
});
VN_OWN Val vn_t19887 = rt_retain(v_5328);
VN_OWN Val vn_t19888 = ({
VN_OWN Val vn_t19889 = rt_retain(v_5323);
VN_OWN Val vn_t19890 = rt_int((int64_t)0LL);
rt_array_get(vn_t19889, vn_t19890);
});
VN_OWN Val vn_t19891 = rt_retain(g_ctor_1);
VN_OWN Val vn_t19892 = ({
VN_OWN Val vn_t19893 = rt_retain(v_5330);
rt_alloc_adt(4, 1, (Val[]){vn_t19893});
});
rt_alloc_adt(54, 7, (Val[]){vn_t19883, vn_t19884, vn_t19885, vn_t19887, vn_t19888, vn_t19891, vn_t19892});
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
if (!vn_t19863) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_914_parseImplicitBinderArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19894 = rt_retain(args[0]);
int vn_t19895 = 0;
if (!vn_t19895) {
if (rt_is_adt(vn_t19894) && rt_adt_tag(vn_t19894) == 0) {
vn_t19895 = 1;
{
{ VN_OWN Val v_5334 = ({
VN_OWN Val vn_t19896 = rt_str_new("{", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19896});
});
{ VN_OWN Val v_5335 = ({
VN_OWN Val vn_t19897 = rt_retain(g_ctor_0);
rt_array_new(vn_t19897);
});
{ VN_OWN Val v_5336 = ({
VN_OWN Val vn_t19898 = rt_retain(v_5335);
rt_call_top(fn_915_parseImplicitBinderNames, 1, (Val[]){vn_t19898});
});
{ VN_OWN Val v_5337 = ({
VN_OWN Val vn_t19899 = rt_str_new(":", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19899});
});
{ VN_OWN Val v_5338 = ({
VN_OWN Val vn_t19900 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t19900});
});
{ VN_OWN Val v_5339 = ({
VN_OWN Val vn_t19901 = rt_str_new("}", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19901});
});
{ VN_OWN Val v_5340 = ({
VN_OWN Val vn_t19902 = rt_str_new("->", 2);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t19902});
});
{ VN_OWN Val v_5341 = ({
VN_OWN Val vn_t19903 = rt_retain(g_ctor_0);
rt_call_top(fn_930_parseTypeArrow, 1, (Val[]){vn_t19903});
});
{
VN_OWN Val vn_t19904 = rt_retain(v_5335);
VN_OWN Val vn_t19905 = rt_retain(v_5338);
VN_OWN Val vn_t19906 = rt_retain(v_5341);
VN_OWN Val vn_t19907 = ({
VN_OWN Val vn_t19908 = ({
VN_OWN Val vn_t19910 = rt_retain(v_5335);
rt_array_length(vn_t19910);
});
VN_OWN Val vn_t19909 = rt_int((int64_t)1LL);
rt_sub(vn_t19908, vn_t19909);
});
vn_result = rt_tail_make(fn_916_wrapImplicitBinders, 4, (Val[]){vn_t19904, vn_t19905, vn_t19906, vn_t19907});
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
if (!vn_t19895) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_915_parseImplicitBinderNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19911 = rt_retain(args[0]);
int vn_t19912 = 0;
if (!vn_t19912) {
VN_OWN Val v_5342 = rt_retain(vn_t19911);
vn_t19912 = 1;
{
{ VN_OWN Val v_5343 = ({
VN_OWN Val vn_t19913 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t19913});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19914 = rt_str_new(":", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t19914});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19915 = ({
VN_OWN Val vn_t19917 = rt_retain(v_5343);
rt_retain(rt_rec_get(vn_t19917, 178));
});
VN_OWN Val vn_t19916 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t19915, vn_t19916)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5344 = ({
VN_OWN Val vn_t19918 = rt_retain(v_5342);
VN_OWN Val vn_t19919 = ({
VN_OWN Val vn_t19920 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t19920});
});
(rt_array_push(vn_t19918, vn_t19919), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5345 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t19921 = ({
VN_OWN Val vn_t19923 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t19923});
});
VN_OWN Val vn_t19922 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t19921, vn_t19922)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5342);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t19924 = ({
VN_OWN Val vn_t19925 = rt_str_new("expected implicit binder name, got ", 35);
VN_OWN Val vn_t19926 = ({
VN_OWN Val vn_t19927 = rt_retain(v_5343);
rt_call_top(fn_822_describeTok, 1, (Val[]){vn_t19927});
});
rt_str_concat(vn_t19925, vn_t19926);
});
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t19924});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t19912) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_916_wrapImplicitBinders(Val *env, Val *args) {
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
VN_OWN Val vn_t19928 = rt_retain(args[0]);
VN_OWN Val vn_t19929 = rt_retain(args[1]);
VN_OWN Val vn_t19930 = rt_retain(args[2]);
VN_OWN Val vn_t19931 = rt_retain(args[3]);
int vn_t19932 = 0;
if (!vn_t19932) {
VN_OWN Val v_5346 = rt_retain(vn_t19928);
VN_OWN Val v_5347 = rt_retain(vn_t19929);
VN_OWN Val v_5348 = rt_retain(vn_t19930);
VN_OWN Val v_5349 = rt_retain(vn_t19931);
vn_t19932 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19933 = rt_retain(v_5349);
VN_OWN Val vn_t19934 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t19933, vn_t19934)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5348);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5350 = ({
VN_OWN Val vn_t19935 = rt_retain(v_5346);
VN_OWN Val vn_t19936 = rt_retain(v_5349);
rt_array_get(vn_t19935, vn_t19936);
});
{ VN_OWN Val v_5351 = ({
VN_OWN Val vn_t19937 = rt_retain(v_5346);
VN_OWN Val vn_t19938 = rt_retain(v_5347);
VN_OWN Val vn_t19939 = rt_retain(v_5348);
VN_OWN Val vn_t19940 = ({
VN_OWN Val vn_t19941 = rt_retain(v_5349);
VN_OWN Val vn_t19942 = rt_int((int64_t)1LL);
rt_sub(vn_t19941, vn_t19942);
});
rt_call_top(fn_916_wrapImplicitBinders, 4, (Val[]){vn_t19937, vn_t19938, vn_t19939, vn_t19940});
});
vn_result = ({
VN_OWN Val vn_t19943 = rt_retain(v_5347);
VN_OWN Val vn_t19944 = rt_retain(v_5351);
VN_OWN Val vn_t19945 = ({
VN_OWN Val vn_t19946 = rt_retain(g_ctor_0);
rt_call_top(fn_919_emptyEffRowAst, 1, (Val[]){vn_t19946});
});
VN_OWN Val vn_t19947 = rt_retain(v_5350);
VN_OWN Val vn_t19948 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19949 = rt_retain(g_ctor_2);
VN_OWN Val vn_t19950 = ({
VN_OWN Val vn_t19951 = rt_retain(v_5347);
rt_alloc_adt(4, 1, (Val[]){vn_t19951});
});
rt_alloc_adt(54, 7, (Val[]){vn_t19943, vn_t19944, vn_t19945, vn_t19947, vn_t19948, vn_t19949, vn_t19950});
});
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t19932) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_917_braceIsRecordType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19952 = rt_retain(args[0]);
int vn_t19953 = 0;
if (!vn_t19953) {
if (rt_is_adt(vn_t19952) && rt_adt_tag(vn_t19952) == 0) {
vn_t19953 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19954 = rt_str_new("{", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t19954});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5352 = ({
VN_OWN Val vn_t19955 = ({
VN_OWN Val vn_t19956 = rt_str_new("{", 1);
VN_OWN Val vn_t19957 = rt_str_new("}", 1);
rt_call_top(fn_940_findMatchingClose, 2, (Val[]){vn_t19956, vn_t19957});
});
VN_OWN Val vn_t19958 = rt_int((int64_t)0LL);
rt_array_get(vn_t19955, vn_t19958);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19959 = rt_retain(v_5352);
VN_OWN Val vn_t19960 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t19959, vn_t19960)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5353 = ({
VN_OWN Val vn_t19961 = rt_retain(g_ctor_0);
rt_array_new(vn_t19961);
});
{ VN_OWN Val v_5354 = ({
VN_OWN Val vn_t19962 = rt_retain(v_5353);
VN_OWN Val vn_t19963 = rt_int((int64_t)0LL);
(rt_array_push(vn_t19962, vn_t19963), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5355 = ({
VN_OWN Val vn_t19964 = ({
VN_OWN Val vn_t19965 = ({
VN_OWN Val vn_t19967 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t19967});
});
VN_OWN Val vn_t19966 = rt_int((int64_t)1LL);
rt_add(vn_t19965, vn_t19966);
});
VN_OWN Val vn_t19968 = rt_retain(v_5352);
VN_OWN Val vn_t19969 = rt_retain(v_5353);
rt_call_top(fn_918_braceScanColon, 3, (Val[]){vn_t19964, vn_t19968, vn_t19969});
});
vn_result = ({
VN_OWN Val vn_t19970 = rt_retain(v_5353);
VN_OWN Val vn_t19971 = rt_int((int64_t)0LL);
rt_array_get(vn_t19970, vn_t19971);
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
if (!vn_t19953) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_918_braceScanColon(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19972 = rt_retain(args[0]);
VN_OWN Val vn_t19973 = rt_retain(args[1]);
VN_OWN Val vn_t19974 = rt_retain(args[2]);
int vn_t19975 = 0;
if (!vn_t19975) {
VN_OWN Val v_5356 = rt_retain(vn_t19972);
VN_OWN Val v_5357 = rt_retain(vn_t19973);
VN_OWN Val v_5358 = rt_retain(vn_t19974);
vn_t19975 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t19976 = rt_retain(v_5356);
VN_OWN Val vn_t19977 = rt_retain(v_5357);
rt_retain(vn_bool(rt_ge(vn_t19976, vn_t19977)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5359 = ({
VN_OWN Val vn_t19978 = rt_retain(v_5356);
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t19978});
});
{ VN_OWN Val v_5360 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19979 = ({
VN_OWN Val vn_t19981 = rt_retain(v_5359);
rt_retain(rt_rec_get(vn_t19981, 178));
});
VN_OWN Val vn_t19980 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t19979, vn_t19980)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19982 = ({
VN_OWN Val vn_t19984 = rt_retain(v_5359);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t19984});
});
VN_OWN Val vn_t19983 = rt_str_new(":", 1);
rt_retain(vn_bool(rt_eq(vn_t19982, vn_t19983)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t19985 = rt_retain(v_5358);
VN_OWN Val vn_t19986 = rt_int((int64_t)0LL);
VN_OWN Val vn_t19987 = rt_int((int64_t)1LL);
(rt_array_set(vn_t19985, vn_t19986, vn_t19987), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t19988 = rt_retain(v_5356);
VN_OWN Val vn_t19989 = rt_int((int64_t)1LL);
rt_add(vn_t19988, vn_t19989);
});
Val vn_ta_1 = rt_retain(v_5357);
Val vn_ta_2 = rt_retain(v_5358);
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
if (!vn_t19975) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_919_emptyEffRowAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19990 = rt_retain(args[0]);
int vn_t19991 = 0;
if (!vn_t19991) {
if (rt_is_adt(vn_t19990) && rt_adt_tag(vn_t19990) == 0) {
vn_t19991 = 1;
{
vn_result = ({
VN_OWN Val vn_t19992 = ({
VN_OWN Val vn_t19993 = rt_retain(g_ctor_0);
rt_array_new(vn_t19993);
});
VN_OWN Val vn_t19994 = rt_str_new("", 0);
rt_alloc_rec(2, (const uint32_t[]){57, 58}, (const Val[]){vn_t19992, vn_t19994});
});
goto vn_loop_done;

}


}
}
if (!vn_t19991) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_920_parseEffectRowAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t19995 = rt_retain(args[0]);
int vn_t19996 = 0;
if (!vn_t19996) {
if (rt_is_adt(vn_t19995) && rt_adt_tag(vn_t19995) == 0) {
vn_t19996 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t19997 = rt_str_new("{", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t19997});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t19998 = ({
VN_OWN Val vn_t20000 = rt_retain(g_ctor_0);
rt_call_top(fn_917_braceIsRecordType, 1, (Val[]){vn_t20000});
});
VN_OWN Val vn_t19999 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t19998, vn_t19999)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5361 = ({
VN_OWN Val vn_t20001 = rt_str_new("{", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20001});
});
{ VN_OWN Val v_5362 = ({
VN_OWN Val vn_t20002 = rt_retain(g_ctor_0);
rt_array_new(vn_t20002);
});
{ VN_OWN Val v_5363 = ({
VN_OWN Val vn_t20003 = rt_retain(g_ctor_0);
rt_array_new(vn_t20003);
});
{ VN_OWN Val v_5364 = ({
VN_OWN Val vn_t20004 = rt_retain(v_5363);
VN_OWN Val vn_t20005 = rt_str_new("", 0);
(rt_array_push(vn_t20004, vn_t20005), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5365 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20006 = ({
VN_OWN Val vn_t20008 = rt_str_new("}", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20008});
});
VN_OWN Val vn_t20007 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20006, vn_t20007)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t20009 = rt_retain(v_5362);
VN_OWN Val vn_t20010 = rt_retain(v_5363);
rt_call_top(fn_921_parseEffectRowRest, 2, (Val[]){vn_t20009, vn_t20010});
}));
});
vn_result = ({
VN_OWN Val vn_t20011 = rt_retain(v_5362);
VN_OWN Val vn_t20012 = ({
VN_OWN Val vn_t20013 = rt_retain(v_5363);
VN_OWN Val vn_t20014 = rt_int((int64_t)0LL);
rt_array_get(vn_t20013, vn_t20014);
});
rt_alloc_rec(2, (const uint32_t[]){57, 58}, (const Val[]){vn_t20011, vn_t20012});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{
VN_OWN Val vn_t20015 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_919_emptyEffRowAst, 1, (Val[]){vn_t20015});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t19996) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_921_parseEffectRowRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20016 = rt_retain(args[0]);
VN_OWN Val vn_t20017 = rt_retain(args[1]);
int vn_t20018 = 0;
if (!vn_t20018) {
VN_OWN Val v_5366 = rt_retain(vn_t20016);
VN_OWN Val v_5367 = rt_retain(vn_t20017);
vn_t20018 = 1;
{
{ VN_OWN Val v_5368 = ({
VN_OWN Val vn_t20019 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t20019});
});
{ VN_OWN Val v_5369 = ({
VN_OWN Val vn_t20020 = rt_retain(v_5366);
VN_OWN Val vn_t20021 = rt_retain(v_5368);
(rt_array_push(vn_t20020, vn_t20021), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5370 = ({
VN_OWN Val vn_t20022 = rt_retain(g_ctor_0);
rt_call_top(fn_922_parseEffectRowArgs, 1, (Val[]){vn_t20022});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20023 = ({
VN_OWN Val vn_t20025 = rt_str_new("|", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20025});
});
VN_OWN Val vn_t20024 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20023, vn_t20024)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5371 = ({
VN_OWN Val vn_t20026 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t20026});
});
{ VN_OWN Val v_5372 = ({
VN_OWN Val vn_t20027 = rt_retain(v_5367);
VN_OWN Val vn_t20028 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20029 = rt_retain(v_5371);
(rt_array_set(vn_t20027, vn_t20028, vn_t20029), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5373 = ({
VN_OWN Val vn_t20030 = rt_str_new("}", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20030});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20031 = ({
VN_OWN Val vn_t20033 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20033});
});
VN_OWN Val vn_t20032 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20031, vn_t20032)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5366);
Val vn_ta_1 = rt_retain(v_5367);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val v_5374 = ({
VN_OWN Val vn_t20034 = rt_str_new("}", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20034});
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
if (!vn_t20018) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_922_parseEffectRowArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20035 = rt_retain(args[0]);
int vn_t20036 = 0;
if (!vn_t20036) {
if (rt_is_adt(vn_t20035) && rt_adt_tag(vn_t20035) == 0) {
vn_t20036 = 1;
{
{ VN_OWN Val v_5375 = ({
VN_OWN Val vn_t20037 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20037});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20038 = ({
VN_OWN Val vn_t20040 = rt_retain(v_5375);
rt_retain(rt_rec_get(vn_t20040, 178));
});
VN_OWN Val vn_t20039 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20038, vn_t20039)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20041 = ({
VN_OWN Val vn_t20043 = rt_retain(v_5375);
rt_retain(rt_rec_get(vn_t20043, 178));
});
VN_OWN Val vn_t20042 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20041, vn_t20042)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20044 = ({
VN_OWN Val vn_t20046 = rt_retain(v_5375);
rt_retain(rt_rec_get(vn_t20046, 178));
});
VN_OWN Val vn_t20045 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20044, vn_t20045)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20047 = rt_str_new("}", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20047});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20048 = rt_str_new(",", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20048});
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20049 = rt_str_new("|", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20049});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20050 = ({
VN_OWN Val vn_t20052 = rt_retain(g_ctor_0);
rt_call_top(fn_910_typeAtomStart, 1, (Val[]){vn_t20052});
});
VN_OWN Val vn_t20051 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20050, vn_t20051)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5376 = ({
VN_OWN Val vn_t20053 = rt_retain(g_ctor_0);
rt_call_top(fn_933_parseTypeAtom, 1, (Val[]){vn_t20053});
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
if (!vn_t20036) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_923_parseType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20054 = rt_retain(args[0]);
int vn_t20055 = 0;
if (!vn_t20055) {
if (rt_is_adt(vn_t20054) && rt_adt_tag(vn_t20054) == 0) {
vn_t20055 = 1;
{
{ VN_OWN Val v_5377 = ({
VN_OWN Val vn_t20056 = rt_retain(g_ctor_0);
rt_call_top(fn_926_findConstraintArrowIdx, 1, (Val[]){vn_t20056});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20057 = rt_retain(v_5377);
VN_OWN Val vn_t20058 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t20057, vn_t20058)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5378 = ({
VN_OWN Val vn_t20059 = rt_retain(g_ctor_0);
rt_array_new(vn_t20059);
});
{ VN_OWN Val v_5379 = ({
VN_OWN Val vn_t20060 = rt_retain(v_5378);
rt_call_top(fn_924_parseConstraintList, 1, (Val[]){vn_t20060});
});
{ VN_OWN Val v_5380 = ({
VN_OWN Val vn_t20061 = rt_str_new("=>", 2);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20061});
});
{ VN_OWN Val v_5381 = ({
VN_OWN Val vn_t20062 = rt_retain(g_ctor_0);
rt_call_top(fn_930_parseTypeArrow, 1, (Val[]){vn_t20062});
});
vn_result = ({
VN_OWN Val vn_t20063 = rt_retain(v_5378);
VN_OWN Val vn_t20064 = rt_retain(v_5381);
rt_alloc_adt(53, 2, (Val[]){vn_t20063, vn_t20064});
});
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t20065 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_930_parseTypeArrow, 1, (Val[]){vn_t20065});
}
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t20055) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_924_parseConstraintList(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20066 = rt_retain(args[0]);
int vn_t20067 = 0;
if (!vn_t20067) {
VN_OWN Val v_5382 = rt_retain(vn_t20066);
vn_t20067 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20068 = rt_str_new("=>", 2);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20068});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5383 = ({
VN_OWN Val vn_t20069 = rt_retain(g_ctor_0);
rt_call_top(fn_842_parseQualifiedName, 1, (Val[]){vn_t20069});
});
{ VN_OWN Val v_5384 = ({
VN_OWN Val vn_t20070 = rt_retain(g_ctor_0);
rt_array_new(vn_t20070);
});
{ VN_OWN Val v_5385 = ({
VN_OWN Val vn_t20071 = rt_retain(v_5384);
rt_call_top(fn_925_parseConstraintArgs, 1, (Val[]){vn_t20071});
});
{ VN_OWN Val v_5386 = ({
VN_OWN Val vn_t20072 = rt_retain(v_5382);
VN_OWN Val vn_t20073 = ({
VN_OWN Val vn_t20074 = rt_retain(v_5383);
VN_OWN Val vn_t20075 = rt_retain(v_5384);
rt_alloc_adt(45, 2, (Val[]){vn_t20074, vn_t20075});
});
(rt_array_push(vn_t20072, vn_t20073), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5387 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20076 = ({
VN_OWN Val vn_t20078 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20078});
});
VN_OWN Val vn_t20077 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20076, vn_t20077)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20079 = rt_retain(v_5382);
rt_call_top(fn_924_parseConstraintList, 1, (Val[]){vn_t20079});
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
if (!vn_t20067) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_925_parseConstraintArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20080 = rt_retain(args[0]);
int vn_t20081 = 0;
if (!vn_t20081) {
VN_OWN Val v_5388 = rt_retain(vn_t20080);
vn_t20081 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20082 = rt_str_new("=>", 2);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20082});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20083 = rt_str_new(",", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20083});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20084 = ({
VN_OWN Val vn_t20086 = rt_retain(g_ctor_0);
rt_call_top(fn_910_typeAtomStart, 1, (Val[]){vn_t20086});
});
VN_OWN Val vn_t20085 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20084, vn_t20085)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5389 = ({
VN_OWN Val vn_t20087 = rt_retain(v_5388);
VN_OWN Val vn_t20088 = ({
VN_OWN Val vn_t20089 = rt_retain(g_ctor_0);
rt_call_top(fn_933_parseTypeAtom, 1, (Val[]){vn_t20089});
});
(rt_array_push(vn_t20087, vn_t20088), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5388);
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
if (!vn_t20081) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_926_findConstraintArrowIdx(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20090 = rt_retain(args[0]);
int vn_t20091 = 0;
if (!vn_t20091) {
if (rt_is_adt(vn_t20090) && rt_adt_tag(vn_t20090) == 0) {
vn_t20091 = 1;
{
{ VN_OWN Val v_5390 = ({
VN_OWN Val vn_t20092 = rt_int((int64_t)0LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t20092});
});
{
VN_OWN Val vn_t20093 = rt_retain(v_5390);
VN_OWN Val vn_t20094 = ({
VN_OWN Val vn_t20095 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t20095});
});
VN_OWN Val vn_t20096 = ({
VN_OWN Val vn_t20097 = rt_retain(v_5390);
rt_array_length(vn_t20097);
});
VN_OWN Val vn_t20098 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_927_findConstraintArrowIdxGo, 4, (Val[]){vn_t20093, vn_t20094, vn_t20096, vn_t20098});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t20091) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_927_findConstraintArrowIdxGo(Val *env, Val *args) {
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
VN_OWN Val vn_t20099 = rt_retain(args[0]);
VN_OWN Val vn_t20100 = rt_retain(args[1]);
VN_OWN Val vn_t20101 = rt_retain(args[2]);
VN_OWN Val vn_t20102 = rt_retain(args[3]);
int vn_t20103 = 0;
if (!vn_t20103) {
VN_OWN Val v_5391 = rt_retain(vn_t20099);
VN_OWN Val v_5392 = rt_retain(vn_t20100);
VN_OWN Val v_5393 = rt_retain(vn_t20101);
VN_OWN Val v_5394 = rt_retain(vn_t20102);
vn_t20103 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20104 = rt_retain(v_5392);
VN_OWN Val vn_t20105 = rt_retain(v_5393);
rt_retain(vn_bool(rt_ge(vn_t20104, vn_t20105)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20106 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20107 = rt_int((int64_t)1LL);
rt_sub(vn_t20106, vn_t20107);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5395 = ({
VN_OWN Val vn_t20108 = rt_retain(v_5391);
VN_OWN Val vn_t20109 = rt_retain(v_5392);
rt_array_get(vn_t20108, vn_t20109);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20110 = rt_retain(v_5394);
VN_OWN Val vn_t20111 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t20110, vn_t20111)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20112 = ({
VN_OWN Val vn_t20114 = rt_retain(v_5395);
rt_retain(rt_rec_get(vn_t20114, 178));
});
VN_OWN Val vn_t20113 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20112, vn_t20113)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20115 = ({
VN_OWN Val vn_t20117 = rt_retain(v_5395);
rt_retain(rt_rec_get(vn_t20117, 178));
});
VN_OWN Val vn_t20116 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20115, vn_t20116)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20118 = ({
VN_OWN Val vn_t20120 = rt_retain(v_5395);
rt_retain(rt_rec_get(vn_t20120, 178));
});
VN_OWN Val vn_t20119 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20118, vn_t20119)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20121 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20122 = rt_int((int64_t)1LL);
rt_sub(vn_t20121, vn_t20122);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20123 = rt_retain(v_5394);
VN_OWN Val vn_t20124 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t20123, vn_t20124)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20125 = ({
VN_OWN Val vn_t20127 = rt_retain(v_5395);
rt_retain(rt_rec_get(vn_t20127, 178));
});
VN_OWN Val vn_t20126 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20125, vn_t20126)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20128 = ({
VN_OWN Val vn_t20130 = rt_retain(v_5395);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20130});
});
VN_OWN Val vn_t20129 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t20128, vn_t20129)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20131 = ({
VN_OWN Val vn_t20133 = rt_retain(v_5395);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20133});
});
VN_OWN Val vn_t20132 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t20131, vn_t20132)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20134 = ({
VN_OWN Val vn_t20136 = rt_retain(v_5395);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20136});
});
VN_OWN Val vn_t20135 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t20134, vn_t20135)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20137 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20138 = rt_int((int64_t)1LL);
rt_sub(vn_t20137, vn_t20138);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20139 = rt_retain(v_5394);
VN_OWN Val vn_t20140 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20139, vn_t20140)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20141 = ({
VN_OWN Val vn_t20143 = rt_retain(v_5395);
rt_retain(rt_rec_get(vn_t20143, 178));
});
VN_OWN Val vn_t20142 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20141, vn_t20142)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20144 = ({
VN_OWN Val vn_t20146 = rt_retain(v_5395);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20146});
});
VN_OWN Val vn_t20145 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t20144, vn_t20145)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5392);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20147 = ({
VN_OWN Val vn_t20149 = rt_retain(v_5395);
rt_retain(rt_rec_get(vn_t20149, 178));
});
VN_OWN Val vn_t20148 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20147, vn_t20148)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20150 = ({
VN_OWN Val vn_t20152 = rt_retain(v_5395);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20152});
});
VN_OWN Val vn_t20151 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t20150, vn_t20151)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20153 = ({
VN_OWN Val vn_t20155 = rt_retain(v_5395);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20155});
});
VN_OWN Val vn_t20154 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t20153, vn_t20154)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20156 = ({
VN_OWN Val vn_t20158 = rt_retain(v_5395);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20158});
});
VN_OWN Val vn_t20157 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t20156, vn_t20157)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5391);
Val vn_ta_1 = ({
VN_OWN Val vn_t20159 = rt_retain(v_5392);
VN_OWN Val vn_t20160 = rt_int((int64_t)1LL);
rt_add(vn_t20159, vn_t20160);
});
Val vn_ta_2 = rt_retain(v_5393);
Val vn_ta_3 = ({
VN_OWN Val vn_t20161 = rt_retain(v_5394);
VN_OWN Val vn_t20162 = rt_int((int64_t)1LL);
rt_add(vn_t20161, vn_t20162);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20163 = ({
VN_OWN Val vn_t20165 = rt_retain(v_5395);
rt_retain(rt_rec_get(vn_t20165, 178));
});
VN_OWN Val vn_t20164 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20163, vn_t20164)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20166 = ({
VN_OWN Val vn_t20168 = rt_retain(v_5395);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20168});
});
VN_OWN Val vn_t20167 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t20166, vn_t20167)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20169 = ({
VN_OWN Val vn_t20171 = rt_retain(v_5395);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20171});
});
VN_OWN Val vn_t20170 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t20169, vn_t20170)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20172 = ({
VN_OWN Val vn_t20174 = rt_retain(v_5395);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20174});
});
VN_OWN Val vn_t20173 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t20172, vn_t20173)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5391);
Val vn_ta_1 = ({
VN_OWN Val vn_t20175 = rt_retain(v_5392);
VN_OWN Val vn_t20176 = rt_int((int64_t)1LL);
rt_add(vn_t20175, vn_t20176);
});
Val vn_ta_2 = rt_retain(v_5393);
Val vn_ta_3 = ({
VN_OWN Val vn_t20177 = rt_retain(v_5394);
VN_OWN Val vn_t20178 = rt_int((int64_t)1LL);
rt_sub(vn_t20177, vn_t20178);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_5391);
Val vn_ta_1 = ({
VN_OWN Val vn_t20179 = rt_retain(v_5392);
VN_OWN Val vn_t20180 = rt_int((int64_t)1LL);
rt_add(vn_t20179, vn_t20180);
});
Val vn_ta_2 = rt_retain(v_5393);
Val vn_ta_3 = rt_retain(v_5394);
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
if (!vn_t20103) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_928_isSigmaBinderAt(Val *env, Val *args) {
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
if (rt_is_adt(vn_t20181) && rt_adt_tag(vn_t20181) == 0) {
vn_t20182 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20183 = rt_str_new("(", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20183});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5396 = ({
VN_OWN Val vn_t20184 = ({
VN_OWN Val vn_t20185 = rt_str_new("(", 1);
VN_OWN Val vn_t20186 = rt_str_new(")", 1);
rt_call_top(fn_940_findMatchingClose, 2, (Val[]){vn_t20185, vn_t20186});
});
VN_OWN Val vn_t20187 = rt_int((int64_t)0LL);
rt_array_get(vn_t20184, vn_t20187);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20188 = rt_retain(v_5396);
VN_OWN Val vn_t20189 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t20188, vn_t20189)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20190 = ({
VN_OWN Val vn_t20195 = ({
VN_OWN Val vn_t20192 = ({
VN_OWN Val vn_t20193 = rt_retain(v_5396);
VN_OWN Val vn_t20194 = rt_int((int64_t)1LL);
rt_add(vn_t20193, vn_t20194);
});
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t20192});
});
rt_retain(rt_rec_get(vn_t20195, 178));
});
VN_OWN Val vn_t20191 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20190, vn_t20191)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20196 = ({
VN_OWN Val vn_t20198 = ({
VN_OWN Val vn_t20199 = ({
VN_OWN Val vn_t20200 = rt_retain(v_5396);
VN_OWN Val vn_t20201 = rt_int((int64_t)1LL);
rt_add(vn_t20200, vn_t20201);
});
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t20199});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20198});
});
VN_OWN Val vn_t20197 = rt_str_new("**", 2);
rt_retain(vn_bool(rt_eq(vn_t20196, vn_t20197)));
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
if (!vn_t20182) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_929_parseSigmaType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20202 = rt_retain(args[0]);
int vn_t20203 = 0;
if (!vn_t20203) {
if (rt_is_adt(vn_t20202) && rt_adt_tag(vn_t20202) == 0) {
vn_t20203 = 1;
{
{ VN_OWN Val v_5397 = ({
VN_OWN Val vn_t20204 = rt_str_new("(", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20204});
});
{ VN_OWN Val v_5398 = ({
VN_OWN Val vn_t20205 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t20205});
});
{ VN_OWN Val v_5399 = ({
VN_OWN Val vn_t20206 = rt_str_new(":", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20206});
});
{ VN_OWN Val v_5400 = ({
VN_OWN Val vn_t20207 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t20207});
});
{ VN_OWN Val v_5401 = ({
VN_OWN Val vn_t20208 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20208});
});
{ VN_OWN Val v_5402 = ({
VN_OWN Val vn_t20209 = rt_str_new("**", 2);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20209});
});
{ VN_OWN Val v_5403 = ({
VN_OWN Val vn_t20210 = rt_retain(g_ctor_0);
rt_call_top(fn_930_parseTypeArrow, 1, (Val[]){vn_t20210});
});
vn_result = ({
VN_OWN Val vn_t20211 = rt_retain(v_5398);
VN_OWN Val vn_t20212 = rt_retain(v_5400);
VN_OWN Val vn_t20213 = rt_retain(v_5403);
rt_alloc_adt(56, 3, (Val[]){vn_t20211, vn_t20212, vn_t20213});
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
if (!vn_t20203) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_930_parseTypeArrow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20214 = rt_retain(args[0]);
int vn_t20215 = 0;
if (!vn_t20215) {
if (rt_is_adt(vn_t20214) && rt_adt_tag(vn_t20214) == 0) {
vn_t20215 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20216 = ({
VN_OWN Val vn_t20218 = rt_retain(g_ctor_0);
rt_call_top(fn_928_isSigmaBinderAt, 1, (Val[]){vn_t20218});
});
VN_OWN Val vn_t20217 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20216, vn_t20217)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20219 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_929_parseSigmaType, 1, (Val[]){vn_t20219});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20220 = ({
VN_OWN Val vn_t20222 = rt_retain(g_ctor_0);
rt_call_top(fn_911_isImplicitBinderAt, 1, (Val[]){vn_t20222});
});
VN_OWN Val vn_t20221 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20220, vn_t20221)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20223 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_914_parseImplicitBinderArrow, 1, (Val[]){vn_t20223});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20224 = ({
VN_OWN Val vn_t20226 = rt_retain(g_ctor_0);
rt_call_top(fn_912_isExplicitBinderAt, 1, (Val[]){vn_t20226});
});
VN_OWN Val vn_t20225 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20224, vn_t20225)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20227 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_913_parseExplicitBinderArrow, 1, (Val[]){vn_t20227});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5404 = ({
VN_OWN Val vn_t20228 = rt_retain(g_ctor_0);
rt_call_top(fn_931_parseTypeApp, 1, (Val[]){vn_t20228});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20229 = ({
VN_OWN Val vn_t20231 = rt_str_new("->", 2);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20231});
});
VN_OWN Val vn_t20230 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20229, vn_t20230)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5405 = ({
VN_OWN Val vn_t20232 = rt_retain(g_ctor_0);
rt_call_top(fn_920_parseEffectRowAst, 1, (Val[]){vn_t20232});
});
{ VN_OWN Val v_5406 = ({
VN_OWN Val vn_t20233 = rt_retain(g_ctor_0);
rt_call_top(fn_930_parseTypeArrow, 1, (Val[]){vn_t20233});
});
vn_result = ({
VN_OWN Val vn_t20234 = rt_retain(v_5404);
VN_OWN Val vn_t20235 = rt_retain(v_5406);
VN_OWN Val vn_t20236 = rt_retain(v_5405);
VN_OWN Val vn_t20237 = rt_str_new("", 0);
VN_OWN Val vn_t20238 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20239 = rt_retain(g_ctor_1);
VN_OWN Val vn_t20240 = rt_retain(g_ctor_3);
rt_alloc_adt(54, 7, (Val[]){vn_t20234, vn_t20235, vn_t20236, vn_t20237, vn_t20238, vn_t20239, vn_t20240});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20241 = ({
VN_OWN Val vn_t20243 = rt_str_new("=", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20243});
});
VN_OWN Val vn_t20242 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20241, vn_t20242)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5407 = ({
VN_OWN Val vn_t20244 = rt_retain(g_ctor_0);
rt_call_top(fn_931_parseTypeApp, 1, (Val[]){vn_t20244});
});
vn_result = ({
VN_OWN Val vn_t20245 = rt_retain(v_5404);
VN_OWN Val vn_t20246 = rt_retain(v_5407);
rt_alloc_adt(52, 2, (Val[]){vn_t20245, vn_t20246});
});
goto vn_loop_done;

}

} else {
vn_result = rt_retain(v_5404);
goto vn_loop_done;

}
}

}
}

}

}
}

}
}

}
}

}


}
}
if (!vn_t20215) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_931_parseTypeApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20247 = rt_retain(args[0]);
int vn_t20248 = 0;
if (!vn_t20248) {
if (rt_is_adt(vn_t20247) && rt_adt_tag(vn_t20247) == 0) {
vn_t20248 = 1;
{
{ VN_OWN Val v_5408 = ({
VN_OWN Val vn_t20249 = rt_retain(g_ctor_0);
rt_call_top(fn_933_parseTypeAtom, 1, (Val[]){vn_t20249});
});
{ VN_OWN Val v_5409 = ({
VN_OWN Val vn_t20250 = rt_retain(g_ctor_0);
rt_array_new(vn_t20250);
});
{ VN_OWN Val v_5410 = ({
VN_OWN Val vn_t20251 = rt_retain(v_5409);
rt_call_top(fn_932_parseTypeAppArgs, 1, (Val[]){vn_t20251});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20252 = ({
VN_OWN Val vn_t20254 = rt_retain(v_5409);
rt_array_length(vn_t20254);
});
VN_OWN Val vn_t20253 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20252, vn_t20253)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5408);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t20255 = rt_retain(v_5408);
VN_OWN Val vn_t20256 = rt_retain(v_5409);
rt_alloc_adt(51, 2, (Val[]){vn_t20255, vn_t20256});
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
if (!vn_t20248) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_932_parseTypeAppArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20257 = rt_retain(args[0]);
int vn_t20258 = 0;
if (!vn_t20258) {
VN_OWN Val v_5411 = rt_retain(vn_t20257);
vn_t20258 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20259 = ({
VN_OWN Val vn_t20261 = rt_retain(g_ctor_0);
rt_call_top(fn_910_typeAtomStart, 1, (Val[]){vn_t20261});
});
VN_OWN Val vn_t20260 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20259, vn_t20260)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5412 = ({
VN_OWN Val vn_t20262 = rt_retain(g_ctor_0);
rt_call_top(fn_933_parseTypeAtom, 1, (Val[]){vn_t20262});
});
{ VN_OWN Val v_5413 = ({
VN_OWN Val vn_t20263 = rt_retain(v_5411);
VN_OWN Val vn_t20264 = rt_retain(v_5412);
(rt_array_push(vn_t20263, vn_t20264), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5411);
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
if (!vn_t20258) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_933_parseTypeAtom(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20265 = rt_retain(args[0]);
int vn_t20266 = 0;
if (!vn_t20266) {
if (rt_is_adt(vn_t20265) && rt_adt_tag(vn_t20265) == 0) {
vn_t20266 = 1;
{
{ VN_OWN Val v_5414 = ({
VN_OWN Val vn_t20267 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20267});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20268 = ({
VN_OWN Val vn_t20270 = rt_retain(v_5414);
rt_retain(rt_rec_get(vn_t20270, 178));
});
VN_OWN Val vn_t20269 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t20268, vn_t20269)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5415 = ({
VN_OWN Val vn_t20271 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20271});
});
vn_result = ({
VN_OWN Val vn_t20272 = rt_str_new("Any", 3);
rt_alloc_adt(47, 1, (Val[]){vn_t20272});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20273 = ({
VN_OWN Val vn_t20275 = rt_retain(v_5414);
rt_retain(rt_rec_get(vn_t20275, 178));
});
VN_OWN Val vn_t20274 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20273, vn_t20274)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5416 = ({
VN_OWN Val vn_t20276 = rt_retain(g_ctor_0);
rt_call_top(fn_842_parseQualifiedName, 1, (Val[]){vn_t20276});
});
{ VN_OWN Val v_5417 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20277 = rt_retain(v_5416);
VN_OWN Val vn_t20278 = rt_str_new("Type", 4);
rt_retain(vn_bool(rt_eq(vn_t20277, vn_t20278)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20279 = ({
VN_OWN Val vn_t20282 = ({
VN_OWN Val vn_t20281 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20281});
});
rt_retain(rt_rec_get(vn_t20282, 178));
});
VN_OWN Val vn_t20280 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t20279, vn_t20280)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20283 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20283});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t20284 = rt_retain(v_5416);
rt_alloc_adt(47, 1, (Val[]){vn_t20284});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20285 = rt_str_new("(", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20285});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5418 = ({
VN_OWN Val vn_t20286 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20286});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20287 = ({
VN_OWN Val vn_t20289 = rt_str_new(")", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20289});
});
VN_OWN Val vn_t20288 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20287, vn_t20288)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_48);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5419 = ({
VN_OWN Val vn_t20290 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t20290});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20291 = ({
VN_OWN Val vn_t20293 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20293});
});
VN_OWN Val vn_t20292 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20291, vn_t20292)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5420 = ({
VN_OWN Val vn_t20294 = rt_retain(g_ctor_0);
rt_array_new(vn_t20294);
});
{ VN_OWN Val v_5421 = ({
VN_OWN Val vn_t20295 = rt_retain(v_5420);
VN_OWN Val vn_t20296 = rt_retain(v_5419);
(rt_array_push(vn_t20295, vn_t20296), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5422 = ({
VN_OWN Val vn_t20297 = rt_retain(v_5420);
rt_call_top(fn_934_parseTypeTupleRest, 1, (Val[]){vn_t20297});
});
{ VN_OWN Val v_5423 = ({
VN_OWN Val vn_t20298 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20298});
});
vn_result = ({
VN_OWN Val vn_t20299 = rt_retain(v_5420);
rt_alloc_adt(50, 1, (Val[]){vn_t20299});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_5424 = ({
VN_OWN Val vn_t20300 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20300});
});
vn_result = rt_retain(v_5419);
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
VN_OWN Val vn_t20301 = rt_str_new("{", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20301});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20302 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_935_parseTypeRecord, 1, (Val[]){vn_t20302});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20303 = rt_str_new("[", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20303});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5425 = ({
VN_OWN Val vn_t20304 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20304});
});
{ VN_OWN Val v_5426 = ({
VN_OWN Val vn_t20305 = rt_retain(g_ctor_0);
rt_array_new(vn_t20305);
});
{ VN_OWN Val v_5427 = ({
VN_OWN Val vn_t20306 = rt_retain(v_5426);
VN_OWN Val vn_t20307 = rt_int((int64_t)1LL);
(rt_array_push(vn_t20306, vn_t20307), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5428 = ({
VN_OWN Val vn_t20308 = rt_retain(v_5426);
rt_call_top(fn_937_skipTypeRowLoop, 1, (Val[]){vn_t20308});
});
vn_result = rt_retain(g_ctor_49);
goto vn_loop_done;

}

}

}

}

} else {
{
VN_OWN Val vn_t20309 = ({
VN_OWN Val vn_t20310 = rt_str_new("expected type, got ", 19);
VN_OWN Val vn_t20311 = ({
VN_OWN Val vn_t20312 = rt_retain(v_5414);
rt_call_top(fn_822_describeTok, 1, (Val[]){vn_t20312});
});
rt_str_concat(vn_t20310, vn_t20311);
});
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t20309});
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
if (!vn_t20266) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_934_parseTypeTupleRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20313 = rt_retain(args[0]);
int vn_t20314 = 0;
if (!vn_t20314) {
VN_OWN Val v_5429 = rt_retain(vn_t20313);
vn_t20314 = 1;
{
{ VN_OWN Val v_5430 = ({
VN_OWN Val vn_t20315 = rt_retain(v_5429);
VN_OWN Val vn_t20316 = ({
VN_OWN Val vn_t20317 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t20317});
});
(rt_array_push(vn_t20315, vn_t20316), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20318 = ({
VN_OWN Val vn_t20320 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20320});
});
VN_OWN Val vn_t20319 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20318, vn_t20319)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5429);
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
if (!vn_t20314) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_935_parseTypeRecord(Val *env, Val *args) {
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
{ VN_OWN Val v_5431 = ({
VN_OWN Val vn_t20323 = rt_str_new("{", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20323});
});
{ VN_OWN Val v_5432 = ({
VN_OWN Val vn_t20324 = rt_retain(g_ctor_0);
rt_array_new(vn_t20324);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20325 = ({
VN_OWN Val vn_t20327 = rt_str_new("}", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20327});
});
VN_OWN Val vn_t20326 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20325, vn_t20326)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20328 = rt_retain(v_5432);
VN_OWN Val vn_t20329 = rt_retain(g_ctor_1);
rt_alloc_adt(55, 2, (Val[]){vn_t20328, vn_t20329});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5433 = ({
VN_OWN Val vn_t20330 = rt_retain(v_5432);
rt_call_top(fn_936_parseTypeRecordFields, 1, (Val[]){vn_t20330});
});
{ VN_OWN Val v_5434 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20331 = ({
VN_OWN Val vn_t20333 = rt_str_new("|", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20333});
});
VN_OWN Val vn_t20332 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20331, vn_t20332)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5435 = ({
VN_OWN Val vn_t20334 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t20334});
});
rt_retain(g_ctor_2);
})) : (rt_retain(g_ctor_1));
});
{ VN_OWN Val v_5436 = ({
VN_OWN Val vn_t20335 = rt_str_new("}", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20335});
});
vn_result = ({
VN_OWN Val vn_t20336 = rt_retain(v_5432);
VN_OWN Val vn_t20337 = rt_retain(v_5434);
rt_alloc_adt(55, 2, (Val[]){vn_t20336, vn_t20337});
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
if (!vn_t20322) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_936_parseTypeRecordFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20338 = rt_retain(args[0]);
int vn_t20339 = 0;
if (!vn_t20339) {
VN_OWN Val v_5437 = rt_retain(vn_t20338);
vn_t20339 = 1;
{
{ VN_OWN Val v_5438 = ({
VN_OWN Val vn_t20340 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t20340});
});
{ VN_OWN Val v_5439 = ({
VN_OWN Val vn_t20341 = rt_str_new(":", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20341});
});
{ VN_OWN Val v_5440 = ({
VN_OWN Val vn_t20342 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t20342});
});
{ VN_OWN Val v_5441 = ({
VN_OWN Val vn_t20343 = rt_retain(v_5437);
VN_OWN Val vn_t20344 = ({
VN_OWN Val vn_t20345 = rt_retain(v_5438);
VN_OWN Val vn_t20346 = rt_retain(v_5440);
rt_alloc_adt(46, 2, (Val[]){vn_t20345, vn_t20346});
});
(rt_array_push(vn_t20343, vn_t20344), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20347 = ({
VN_OWN Val vn_t20349 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20349});
});
VN_OWN Val vn_t20348 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20347, vn_t20348)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5437);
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
if (!vn_t20339) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_937_skipTypeRowLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20350 = rt_retain(args[0]);
int vn_t20351 = 0;
if (!vn_t20351) {
VN_OWN Val v_5442 = rt_retain(vn_t20350);
vn_t20351 = 1;
{
{ VN_OWN Val v_5443 = ({
VN_OWN Val vn_t20352 = rt_retain(v_5442);
VN_OWN Val vn_t20353 = rt_int((int64_t)0LL);
rt_array_get(vn_t20352, vn_t20353);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20354 = rt_retain(v_5443);
VN_OWN Val vn_t20355 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t20354, vn_t20355)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20356 = ({
VN_OWN Val vn_t20359 = ({
VN_OWN Val vn_t20358 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20358});
});
rt_retain(rt_rec_get(vn_t20359, 178));
});
VN_OWN Val vn_t20357 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20356, vn_t20357)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20360 = rt_str_new("unterminated row type", 21);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t20360});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5444 = ({
VN_OWN Val vn_t20361 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20361});
});
{ VN_OWN Val v_5445 = ({
VN_OWN Val vn_t20362 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20362});
});
{ VN_OWN Val v_5446 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20363 = ({
VN_OWN Val vn_t20365 = rt_retain(v_5444);
rt_retain(rt_rec_get(vn_t20365, 178));
});
VN_OWN Val vn_t20364 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20363, vn_t20364)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20366 = ({
VN_OWN Val vn_t20368 = rt_retain(v_5444);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20368});
});
VN_OWN Val vn_t20367 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t20366, vn_t20367)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20369 = rt_retain(v_5442);
VN_OWN Val vn_t20370 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20371 = ({
VN_OWN Val vn_t20372 = rt_retain(v_5443);
VN_OWN Val vn_t20373 = rt_int((int64_t)1LL);
rt_add(vn_t20372, vn_t20373);
});
(rt_array_set(vn_t20369, vn_t20370, vn_t20371), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20374 = ({
VN_OWN Val vn_t20376 = rt_retain(v_5444);
rt_retain(rt_rec_get(vn_t20376, 178));
});
VN_OWN Val vn_t20375 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20374, vn_t20375)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20377 = ({
VN_OWN Val vn_t20379 = rt_retain(v_5444);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20379});
});
VN_OWN Val vn_t20378 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t20377, vn_t20378)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20380 = rt_retain(v_5442);
VN_OWN Val vn_t20381 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20382 = ({
VN_OWN Val vn_t20383 = rt_retain(v_5443);
VN_OWN Val vn_t20384 = rt_int((int64_t)1LL);
rt_sub(vn_t20383, vn_t20384);
});
(rt_array_set(vn_t20380, vn_t20381, vn_t20382), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_5442);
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
if (!vn_t20351) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_940_findMatchingClose(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20385 = rt_retain(args[0]);
VN_OWN Val vn_t20386 = rt_retain(args[1]);
int vn_t20387 = 0;
if (!vn_t20387) {
VN_OWN Val v_5453 = rt_retain(vn_t20385);
VN_OWN Val v_5454 = rt_retain(vn_t20386);
vn_t20387 = 1;
{
{ VN_OWN Val v_5455 = ({
VN_OWN Val vn_t20388 = rt_int((int64_t)0LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t20388});
});
{ VN_OWN Val v_5456 = ({
VN_OWN Val vn_t20389 = rt_retain(v_5455);
rt_array_length(vn_t20389);
});
{ VN_OWN Val v_5457 = ({
VN_OWN Val vn_t20390 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t20390});
});
{ VN_OWN Val v_5458 = ({
VN_OWN Val vn_t20391 = get_31_gMatchStack();
VN_OWN Val vn_t20392 = rt_retain(v_5453);
(rt_array_push(vn_t20391, vn_t20392), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5459 = ({
VN_OWN Val vn_t20393 = get_31_gMatchStack();
VN_OWN Val vn_t20394 = rt_retain(v_5454);
(rt_array_push(vn_t20393, vn_t20394), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5460 = ({
VN_OWN Val vn_t20395 = rt_retain(g_ctor_0);
rt_array_new(vn_t20395);
});
{ VN_OWN Val v_5461 = ({
VN_OWN Val vn_t20396 = rt_retain(v_5460);
VN_OWN Val vn_t20397 = rt_int((int64_t)0LL);
(rt_array_push(vn_t20396, vn_t20397), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5462 = ({
VN_OWN Val vn_t20398 = rt_retain(g_ctor_0);
rt_array_new(vn_t20398);
});
{ VN_OWN Val v_5463 = ({
VN_OWN Val vn_t20399 = rt_retain(v_5462);
VN_OWN Val vn_t20400 = ({
VN_OWN Val vn_t20401 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20402 = rt_int((int64_t)1LL);
rt_sub(vn_t20401, vn_t20402);
});
(rt_array_push(vn_t20399, vn_t20400), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5464 = ({
VN_OWN Val vn_t20403 = rt_retain(v_5455);
VN_OWN Val vn_t20404 = rt_retain(v_5457);
VN_OWN Val vn_t20405 = rt_retain(v_5456);
VN_OWN Val vn_t20406 = rt_retain(v_5453);
VN_OWN Val vn_t20407 = rt_retain(v_5454);
VN_OWN Val vn_t20408 = rt_retain(v_5460);
VN_OWN Val vn_t20409 = rt_retain(v_5462);
rt_call_top(fn_941_findMatchingCloseGo, 7, (Val[]){vn_t20403, vn_t20404, vn_t20405, vn_t20406, vn_t20407, vn_t20408, vn_t20409});
});
vn_result = rt_retain(v_5462);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t20387) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_941_findMatchingCloseGo(Val *env, Val *args) {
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
VN_OWN Val vn_t20410 = rt_retain(args[0]);
VN_OWN Val vn_t20411 = rt_retain(args[1]);
VN_OWN Val vn_t20412 = rt_retain(args[2]);
VN_OWN Val vn_t20413 = rt_retain(args[3]);
VN_OWN Val vn_t20414 = rt_retain(args[4]);
VN_OWN Val vn_t20415 = rt_retain(args[5]);
VN_OWN Val vn_t20416 = rt_retain(args[6]);
int vn_t20417 = 0;
if (!vn_t20417) {
VN_OWN Val v_5465 = rt_retain(vn_t20410);
VN_OWN Val v_5466 = rt_retain(vn_t20411);
VN_OWN Val v_5467 = rt_retain(vn_t20412);
VN_OWN Val v_5468 = rt_retain(vn_t20413);
VN_OWN Val v_5469 = rt_retain(vn_t20414);
VN_OWN Val v_5470 = rt_retain(vn_t20415);
VN_OWN Val v_5471 = rt_retain(vn_t20416);
vn_t20417 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20418 = rt_retain(v_5466);
VN_OWN Val vn_t20419 = rt_retain(v_5467);
rt_retain(vn_bool(rt_ge(vn_t20418, vn_t20419)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5472 = ({
VN_OWN Val vn_t20420 = rt_retain(v_5465);
VN_OWN Val vn_t20421 = rt_retain(v_5466);
rt_array_get(vn_t20420, vn_t20421);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20422 = ({
VN_OWN Val vn_t20424 = rt_retain(v_5472);
rt_retain(rt_rec_get(vn_t20424, 178));
});
VN_OWN Val vn_t20423 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20422, vn_t20423)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20425 = ({
VN_OWN Val vn_t20427 = rt_retain(v_5472);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20427});
});
VN_OWN Val vn_t20426 = rt_retain(v_5468);
rt_retain(vn_bool(rt_eq(vn_t20425, vn_t20426)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5473 = ({
VN_OWN Val vn_t20428 = rt_retain(v_5470);
VN_OWN Val vn_t20429 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20430 = ({
VN_OWN Val vn_t20431 = ({
VN_OWN Val vn_t20433 = rt_retain(v_5470);
VN_OWN Val vn_t20434 = rt_int((int64_t)0LL);
rt_array_get(vn_t20433, vn_t20434);
});
VN_OWN Val vn_t20432 = rt_int((int64_t)1LL);
rt_add(vn_t20431, vn_t20432);
});
(rt_array_set(vn_t20428, vn_t20429, vn_t20430), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20435 = ({
VN_OWN Val vn_t20437 = rt_retain(v_5470);
VN_OWN Val vn_t20438 = rt_int((int64_t)0LL);
rt_array_get(vn_t20437, vn_t20438);
});
VN_OWN Val vn_t20436 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20435, vn_t20436)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5474 = ({
VN_OWN Val vn_t20439 = rt_retain(v_5465);
VN_OWN Val vn_t20440 = ({
VN_OWN Val vn_t20441 = rt_retain(v_5466);
VN_OWN Val vn_t20442 = rt_int((int64_t)1LL);
rt_add(vn_t20441, vn_t20442);
});
VN_OWN Val vn_t20443 = rt_retain(v_5467);
VN_OWN Val vn_t20444 = rt_retain(v_5468);
VN_OWN Val vn_t20445 = rt_retain(v_5469);
VN_OWN Val vn_t20446 = rt_retain(v_5470);
VN_OWN Val vn_t20447 = rt_retain(v_5471);
rt_call_top(fn_942_findMatchingCloseScan, 7, (Val[]){vn_t20439, vn_t20440, vn_t20443, vn_t20444, vn_t20445, vn_t20446, vn_t20447});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
Val vn_ta_0 = rt_retain(v_5465);
Val vn_ta_1 = ({
VN_OWN Val vn_t20448 = rt_retain(v_5466);
VN_OWN Val vn_t20449 = rt_int((int64_t)1LL);
rt_add(vn_t20448, vn_t20449);
});
Val vn_ta_2 = rt_retain(v_5467);
Val vn_ta_3 = rt_retain(v_5468);
Val vn_ta_4 = rt_retain(v_5469);
Val vn_ta_5 = rt_retain(v_5470);
Val vn_ta_6 = rt_retain(v_5471);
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
if (!vn_t20417) rt_match_fail();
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
Val fn_942_findMatchingCloseScan(Val *env, Val *args) {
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
VN_OWN Val vn_t20450 = rt_retain(args[0]);
VN_OWN Val vn_t20451 = rt_retain(args[1]);
VN_OWN Val vn_t20452 = rt_retain(args[2]);
VN_OWN Val vn_t20453 = rt_retain(args[3]);
VN_OWN Val vn_t20454 = rt_retain(args[4]);
VN_OWN Val vn_t20455 = rt_retain(args[5]);
VN_OWN Val vn_t20456 = rt_retain(args[6]);
int vn_t20457 = 0;
if (!vn_t20457) {
VN_OWN Val v_5475 = rt_retain(vn_t20450);
VN_OWN Val v_5476 = rt_retain(vn_t20451);
VN_OWN Val v_5477 = rt_retain(vn_t20452);
VN_OWN Val v_5478 = rt_retain(vn_t20453);
VN_OWN Val v_5479 = rt_retain(vn_t20454);
VN_OWN Val v_5480 = rt_retain(vn_t20455);
VN_OWN Val v_5481 = rt_retain(vn_t20456);
vn_t20457 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20458 = rt_retain(v_5476);
VN_OWN Val vn_t20459 = rt_retain(v_5477);
rt_retain(vn_bool(rt_ge(vn_t20458, vn_t20459)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5482 = ({
VN_OWN Val vn_t20460 = rt_retain(v_5475);
VN_OWN Val vn_t20461 = rt_retain(v_5476);
rt_array_get(vn_t20460, vn_t20461);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20462 = ({
VN_OWN Val vn_t20464 = rt_retain(v_5482);
rt_retain(rt_rec_get(vn_t20464, 178));
});
VN_OWN Val vn_t20463 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20462, vn_t20463)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20465 = ({
VN_OWN Val vn_t20467 = rt_retain(v_5482);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20467});
});
VN_OWN Val vn_t20466 = rt_retain(v_5478);
rt_retain(vn_bool(rt_eq(vn_t20465, vn_t20466)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5483 = ({
VN_OWN Val vn_t20468 = rt_retain(v_5480);
VN_OWN Val vn_t20469 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20470 = ({
VN_OWN Val vn_t20471 = ({
VN_OWN Val vn_t20473 = rt_retain(v_5480);
VN_OWN Val vn_t20474 = rt_int((int64_t)0LL);
rt_array_get(vn_t20473, vn_t20474);
});
VN_OWN Val vn_t20472 = rt_int((int64_t)1LL);
rt_add(vn_t20471, vn_t20472);
});
(rt_array_set(vn_t20468, vn_t20469, vn_t20470), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5475);
Val vn_ta_1 = ({
VN_OWN Val vn_t20475 = rt_retain(v_5476);
VN_OWN Val vn_t20476 = rt_int((int64_t)1LL);
rt_add(vn_t20475, vn_t20476);
});
Val vn_ta_2 = rt_retain(v_5477);
Val vn_ta_3 = rt_retain(v_5478);
Val vn_ta_4 = rt_retain(v_5479);
Val vn_ta_5 = rt_retain(v_5480);
Val vn_ta_6 = rt_retain(v_5481);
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
VN_OWN Val vn_t20477 = ({
VN_OWN Val vn_t20479 = rt_retain(v_5482);
rt_retain(rt_rec_get(vn_t20479, 178));
});
VN_OWN Val vn_t20478 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20477, vn_t20478)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20480 = ({
VN_OWN Val vn_t20482 = rt_retain(v_5482);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20482});
});
VN_OWN Val vn_t20481 = rt_retain(v_5479);
rt_retain(vn_bool(rt_eq(vn_t20480, vn_t20481)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5484 = ({
VN_OWN Val vn_t20483 = ({
VN_OWN Val vn_t20485 = rt_retain(v_5480);
VN_OWN Val vn_t20486 = rt_int((int64_t)0LL);
rt_array_get(vn_t20485, vn_t20486);
});
VN_OWN Val vn_t20484 = rt_int((int64_t)1LL);
rt_sub(vn_t20483, vn_t20484);
});
{ VN_OWN Val v_5485 = ({
VN_OWN Val vn_t20487 = rt_retain(v_5480);
VN_OWN Val vn_t20488 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20489 = rt_retain(v_5484);
(rt_array_set(vn_t20487, vn_t20488, vn_t20489), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20490 = rt_retain(v_5484);
VN_OWN Val vn_t20491 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20490, vn_t20491)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20492 = rt_retain(v_5481);
VN_OWN Val vn_t20493 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20494 = rt_retain(v_5476);
(rt_array_set(vn_t20492, vn_t20493, vn_t20494), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5475);
Val vn_ta_1 = ({
VN_OWN Val vn_t20495 = rt_retain(v_5476);
VN_OWN Val vn_t20496 = rt_int((int64_t)1LL);
rt_add(vn_t20495, vn_t20496);
});
Val vn_ta_2 = rt_retain(v_5477);
Val vn_ta_3 = rt_retain(v_5478);
Val vn_ta_4 = rt_retain(v_5479);
Val vn_ta_5 = rt_retain(v_5480);
Val vn_ta_6 = rt_retain(v_5481);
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
Val vn_ta_0 = rt_retain(v_5475);
Val vn_ta_1 = ({
VN_OWN Val vn_t20497 = rt_retain(v_5476);
VN_OWN Val vn_t20498 = rt_int((int64_t)1LL);
rt_add(vn_t20497, vn_t20498);
});
Val vn_ta_2 = rt_retain(v_5477);
Val vn_ta_3 = rt_retain(v_5478);
Val vn_ta_4 = rt_retain(v_5479);
Val vn_ta_5 = rt_retain(v_5480);
Val vn_ta_6 = rt_retain(v_5481);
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
if (!vn_t20457) rt_match_fail();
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
Val fn_943_tokenAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20499 = rt_retain(args[0]);
int vn_t20500 = 0;
if (!vn_t20500) {
VN_OWN Val v_5486 = rt_retain(vn_t20499);
vn_t20500 = 1;
{
{ VN_OWN Val v_5487 = ({
VN_OWN Val vn_t20501 = rt_int((int64_t)0LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t20501});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20502 = rt_retain(v_5486);
VN_OWN Val vn_t20503 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t20502, vn_t20503)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20504 = rt_retain(v_5486);
VN_OWN Val vn_t20505 = ({
VN_OWN Val vn_t20506 = rt_retain(v_5487);
rt_array_length(vn_t20506);
});
rt_retain(vn_bool(rt_ge(vn_t20504, vn_t20505)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20507 = rt_retain(v_5487);
VN_OWN Val vn_t20508 = ({
VN_OWN Val vn_t20509 = ({
VN_OWN Val vn_t20511 = rt_retain(v_5487);
rt_array_length(vn_t20511);
});
VN_OWN Val vn_t20510 = rt_int((int64_t)1LL);
rt_sub(vn_t20509, vn_t20510);
});
rt_array_get(vn_t20507, vn_t20508);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t20512 = rt_retain(v_5487);
VN_OWN Val vn_t20513 = rt_retain(v_5486);
rt_array_get(vn_t20512, vn_t20513);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t20500) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_947_parseData(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20514 = rt_retain(args[0]);
VN_OWN Val vn_t20515 = rt_retain(args[1]);
VN_OWN Val vn_t20516 = rt_retain(args[2]);
int vn_t20517 = 0;
if (!vn_t20517) {
VN_OWN Val v_5505 = rt_retain(vn_t20514);
VN_OWN Val v_5506 = rt_retain(vn_t20515);
VN_OWN Val v_5507 = rt_retain(vn_t20516);
vn_t20517 = 1;
{
{ VN_OWN Val v_5508 = ({
VN_OWN Val vn_t20518 = rt_retain(v_5506);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t20518});
});
{ VN_OWN Val v_5509 = ({
VN_OWN Val vn_t20519 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t20519});
});
{ VN_OWN Val v_5510 = ({
VN_OWN Val vn_t20520 = rt_retain(g_ctor_0);
rt_array_new(vn_t20520);
});
{ VN_OWN Val v_5511 = ({
VN_OWN Val vn_t20521 = rt_retain(g_ctor_0);
rt_array_new(vn_t20521);
});
{ VN_OWN Val v_5512 = ({
VN_OWN Val vn_t20522 = rt_retain(v_5511);
VN_OWN Val vn_t20523 = rt_retain(g_ctor_107);
(rt_array_push(vn_t20522, vn_t20523), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20524 = rt_str_new("=", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20524});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20525 = rt_retain(v_5505);
VN_OWN Val vn_t20526 = rt_retain(v_5506);
VN_OWN Val vn_t20527 = rt_retain(v_5507);
VN_OWN Val vn_t20528 = rt_retain(v_5509);
VN_OWN Val vn_t20529 = rt_retain(v_5510);
VN_OWN Val vn_t20530 = rt_retain(v_5511);
vn_result = rt_tail_make(fn_948_parseDataEq, 6, (Val[]){vn_t20525, vn_t20526, vn_t20527, vn_t20528, vn_t20529, vn_t20530});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t20531 = rt_retain(v_5505);
VN_OWN Val vn_t20532 = rt_retain(v_5506);
VN_OWN Val vn_t20533 = rt_retain(v_5507);
VN_OWN Val vn_t20534 = rt_retain(v_5509);
VN_OWN Val vn_t20535 = rt_retain(v_5510);
VN_OWN Val vn_t20536 = rt_retain(v_5511);
vn_result = rt_tail_make(fn_951_parseDataWhere, 6, (Val[]){vn_t20531, vn_t20532, vn_t20533, vn_t20534, vn_t20535, vn_t20536});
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
if (!vn_t20517) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_948_parseDataEq(Val *env, Val *args) {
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
VN_OWN Val vn_t20537 = rt_retain(args[0]);
VN_OWN Val vn_t20538 = rt_retain(args[1]);
VN_OWN Val vn_t20539 = rt_retain(args[2]);
VN_OWN Val vn_t20540 = rt_retain(args[3]);
VN_OWN Val vn_t20541 = rt_retain(args[4]);
VN_OWN Val vn_t20542 = rt_retain(args[5]);
int vn_t20543 = 0;
if (!vn_t20543) {
VN_OWN Val v_5513 = rt_retain(vn_t20537);
VN_OWN Val v_5514 = rt_retain(vn_t20538);
VN_OWN Val v_5515 = rt_retain(vn_t20539);
VN_OWN Val v_5516 = rt_retain(vn_t20540);
VN_OWN Val v_5517 = rt_retain(vn_t20541);
VN_OWN Val v_5518 = rt_retain(vn_t20542);
vn_t20543 = 1;
{
{ VN_OWN Val v_5519 = ({
VN_OWN Val vn_t20544 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20544});
});
{ VN_OWN Val v_5520 = ({
VN_OWN Val vn_t20546 = ({
VN_OWN Val vn_t20545 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20545});
});
rt_retain(rt_rec_get(vn_t20546, 179));
});
{ VN_OWN Val v_5521 = ({
VN_OWN Val vn_t20547 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t20547});
});
{ VN_OWN Val v_5522 = ({
VN_OWN Val vn_t20548 = rt_retain(g_ctor_0);
rt_array_new(vn_t20548);
});
{ VN_OWN Val v_5523 = ({
VN_OWN Val vn_t20549 = rt_retain(v_5522);
rt_call_top(fn_949_parseDataEqArgs, 1, (Val[]){vn_t20549});
});
{ VN_OWN Val v_5524 = ({
VN_OWN Val vn_t20550 = rt_retain(v_5516);
rt_alloc_adt(47, 1, (Val[]){vn_t20550});
});
{ VN_OWN Val v_5525 = ({
VN_OWN Val vn_t20551 = rt_retain(v_5522);
VN_OWN Val vn_t20552 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20553 = ({
VN_OWN Val vn_t20554 = rt_retain(v_5522);
rt_array_length(vn_t20554);
});
VN_OWN Val vn_t20555 = rt_retain(v_5524);
rt_call_top(fn_950_buildCtorArgTypes, 4, (Val[]){vn_t20551, vn_t20552, vn_t20553, vn_t20555});
});
{ VN_OWN Val v_5526 = ({
VN_OWN Val vn_t20556 = rt_retain(v_5522);
rt_array_length(vn_t20556);
});
{ VN_OWN Val v_5527 = ({
VN_OWN Val vn_t20557 = rt_retain(g_ctor_0);
rt_array_new(vn_t20557);
});
{ VN_OWN Val v_5528 = ({
VN_OWN Val vn_t20558 = rt_retain(v_5527);
VN_OWN Val vn_t20559 = ({
VN_OWN Val vn_t20560 = rt_retain(v_5521);
VN_OWN Val vn_t20561 = rt_retain(v_5526);
VN_OWN Val vn_t20562 = rt_retain(v_5520);
VN_OWN Val vn_t20563 = rt_retain(v_5525);
VN_OWN Val vn_t20564 = ({
VN_OWN Val vn_t20565 = rt_retain(g_ctor_0);
rt_array_new(vn_t20565);
});
rt_alloc_adt(113, 5, (Val[]){vn_t20560, vn_t20561, vn_t20562, vn_t20563, vn_t20564});
});
(rt_array_push(vn_t20558, vn_t20559), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5529 = ({
VN_OWN Val vn_t20566 = rt_retain(g_ctor_0);
rt_call_top(fn_831_expectNewlineOpt, 1, (Val[]){vn_t20566});
});
vn_result = ({
VN_OWN Val vn_t20567 = rt_retain(v_5516);
VN_OWN Val vn_t20568 = rt_retain(v_5517);
VN_OWN Val vn_t20569 = ({
VN_OWN Val vn_t20570 = rt_str_new("Type", 4);
rt_alloc_adt(47, 1, (Val[]){vn_t20570});
});
VN_OWN Val vn_t20571 = rt_retain(v_5527);
VN_OWN Val vn_t20572 = ({
VN_OWN Val vn_t20573 = rt_retain(v_5513);
VN_OWN Val vn_t20574 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20573, vn_t20574)));
});
VN_OWN Val vn_t20575 = ({
VN_OWN Val vn_t20576 = rt_retain(v_5518);
VN_OWN Val vn_t20577 = rt_int((int64_t)0LL);
rt_array_get(vn_t20576, vn_t20577);
});
VN_OWN Val vn_t20578 = ({
VN_OWN Val vn_t20579 = rt_retain(v_5514);
VN_OWN Val vn_t20580 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t20579, vn_t20580)));
});
VN_OWN Val vn_t20581 = ({
VN_OWN Val vn_t20582 = rt_retain(g_ctor_0);
rt_array_new(vn_t20582);
});
VN_OWN Val vn_t20583 = rt_retain(v_5515);
rt_alloc_adt(119, 9, (Val[]){vn_t20567, vn_t20568, vn_t20569, vn_t20571, vn_t20572, vn_t20575, vn_t20578, vn_t20581, vn_t20583});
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
if (!vn_t20543) rt_match_fail();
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
Val fn_949_parseDataEqArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20584 = rt_retain(args[0]);
int vn_t20585 = 0;
if (!vn_t20585) {
VN_OWN Val v_5530 = rt_retain(vn_t20584);
vn_t20585 = 1;
{
{ VN_OWN Val v_5531 = ({
VN_OWN Val vn_t20586 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20586});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20587 = ({
VN_OWN Val vn_t20589 = rt_retain(v_5531);
rt_retain(rt_rec_get(vn_t20589, 178));
});
VN_OWN Val vn_t20588 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20587, vn_t20588)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20590 = ({
VN_OWN Val vn_t20592 = rt_retain(v_5531);
rt_retain(rt_rec_get(vn_t20592, 178));
});
VN_OWN Val vn_t20591 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20590, vn_t20591)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20593 = ({
VN_OWN Val vn_t20595 = rt_retain(v_5531);
rt_retain(rt_rec_get(vn_t20595, 178));
});
VN_OWN Val vn_t20594 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20593, vn_t20594)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20596 = ({
VN_OWN Val vn_t20598 = rt_retain(v_5531);
rt_retain(rt_rec_get(vn_t20598, 178));
});
VN_OWN Val vn_t20597 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20596, vn_t20597)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20599 = ({
VN_OWN Val vn_t20601 = rt_retain(v_5531);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20601});
});
VN_OWN Val vn_t20600 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t20599, vn_t20600)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5532 = ({
VN_OWN Val vn_t20602 = rt_retain(g_ctor_0);
rt_call_top(fn_933_parseTypeAtom, 1, (Val[]){vn_t20602});
});
{ VN_OWN Val v_5533 = ({
VN_OWN Val vn_t20603 = rt_retain(v_5530);
VN_OWN Val vn_t20604 = rt_retain(v_5532);
(rt_array_push(vn_t20603, vn_t20604), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5530);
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
if (!vn_t20585) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_950_buildCtorArgTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t20605 = rt_retain(args[0]);
VN_OWN Val vn_t20606 = rt_retain(args[1]);
VN_OWN Val vn_t20607 = rt_retain(args[2]);
VN_OWN Val vn_t20608 = rt_retain(args[3]);
int vn_t20609 = 0;
if (!vn_t20609) {
VN_OWN Val v_5534 = rt_retain(vn_t20605);
VN_OWN Val v_5535 = rt_retain(vn_t20606);
VN_OWN Val v_5536 = rt_retain(vn_t20607);
VN_OWN Val v_5537 = rt_retain(vn_t20608);
vn_t20609 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20610 = rt_retain(v_5535);
VN_OWN Val vn_t20611 = rt_retain(v_5536);
rt_retain(vn_bool(rt_ge(vn_t20610, vn_t20611)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5537);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t20612 = ({
VN_OWN Val vn_t20613 = rt_retain(v_5534);
VN_OWN Val vn_t20614 = rt_retain(v_5535);
rt_array_get(vn_t20613, vn_t20614);
});
VN_OWN Val vn_t20615 = ({
VN_OWN Val vn_t20616 = rt_retain(v_5534);
VN_OWN Val vn_t20617 = ({
VN_OWN Val vn_t20618 = rt_retain(v_5535);
VN_OWN Val vn_t20619 = rt_int((int64_t)1LL);
rt_add(vn_t20618, vn_t20619);
});
VN_OWN Val vn_t20620 = rt_retain(v_5536);
VN_OWN Val vn_t20621 = rt_retain(v_5537);
rt_call_top(fn_950_buildCtorArgTypes, 4, (Val[]){vn_t20616, vn_t20617, vn_t20620, vn_t20621});
});
VN_OWN Val vn_t20622 = ({
VN_OWN Val vn_t20623 = rt_retain(g_ctor_0);
rt_call_top(fn_919_emptyEffRowAst, 1, (Val[]){vn_t20623});
});
VN_OWN Val vn_t20624 = rt_str_new("", 0);
VN_OWN Val vn_t20625 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20626 = rt_retain(g_ctor_1);
VN_OWN Val vn_t20627 = ({
VN_OWN Val vn_t20628 = ({
VN_OWN Val vn_t20629 = rt_retain(v_5534);
VN_OWN Val vn_t20630 = rt_retain(v_5535);
rt_array_get(vn_t20629, vn_t20630);
});
rt_alloc_adt(4, 1, (Val[]){vn_t20628});
});
rt_alloc_adt(54, 7, (Val[]){vn_t20612, vn_t20615, vn_t20622, vn_t20624, vn_t20625, vn_t20626, vn_t20627});
});
goto vn_loop_done;

}
}

}

}
if (!vn_t20609) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_951_parseDataWhere(Val *env, Val *args) {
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
VN_OWN Val vn_t20631 = rt_retain(args[0]);
VN_OWN Val vn_t20632 = rt_retain(args[1]);
VN_OWN Val vn_t20633 = rt_retain(args[2]);
VN_OWN Val vn_t20634 = rt_retain(args[3]);
VN_OWN Val vn_t20635 = rt_retain(args[4]);
VN_OWN Val vn_t20636 = rt_retain(args[5]);
int vn_t20637 = 0;
if (!vn_t20637) {
VN_OWN Val v_5538 = rt_retain(vn_t20631);
VN_OWN Val v_5539 = rt_retain(vn_t20632);
VN_OWN Val v_5540 = rt_retain(vn_t20633);
VN_OWN Val v_5541 = rt_retain(vn_t20634);
VN_OWN Val v_5542 = rt_retain(vn_t20635);
VN_OWN Val v_5543 = rt_retain(vn_t20636);
vn_t20637 = 1;
{
{ VN_OWN Val v_5544 = ({
VN_OWN Val vn_t20638 = rt_retain(v_5542);
VN_OWN Val vn_t20639 = rt_retain(v_5543);
rt_call_top(fn_955_parseDataHeader, 2, (Val[]){vn_t20638, vn_t20639});
});
{ VN_OWN Val v_5545 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20640 = rt_str_new(":", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20640});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5546 = ({
VN_OWN Val vn_t20641 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20641});
});
({
VN_OWN Val vn_t20642 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t20642});
});
})) : (({
VN_OWN Val vn_t20643 = rt_str_new("Type", 4);
rt_alloc_adt(47, 1, (Val[]){vn_t20643});
}));
});
{ VN_OWN Val v_5547 = ({
VN_OWN Val vn_t20644 = rt_str_new("where", 5);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t20644});
});
{ VN_OWN Val v_5548 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20645 = ({
VN_OWN Val vn_t20648 = ({
VN_OWN Val vn_t20647 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20647});
});
rt_retain(rt_rec_get(vn_t20648, 178));
});
VN_OWN Val vn_t20646 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20645, vn_t20646)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20649 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20649});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5549 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20650 = ({
VN_OWN Val vn_t20653 = ({
VN_OWN Val vn_t20652 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20652});
});
rt_retain(rt_rec_get(vn_t20653, 178));
});
VN_OWN Val vn_t20651 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t20650, vn_t20651)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20654 = rt_str_new("expected indented constructor block after 'where'", 49);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t20654});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5550 = ({
VN_OWN Val vn_t20655 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20655});
});
{ VN_OWN Val v_5551 = ({
VN_OWN Val vn_t20656 = rt_retain(g_ctor_0);
rt_array_new(vn_t20656);
});
{ VN_OWN Val v_5552 = ({
VN_OWN Val vn_t20657 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t20657});
});
{ VN_OWN Val v_5553 = ({
VN_OWN Val vn_t20658 = rt_retain(v_5551);
rt_call_top(fn_959_parseDataCtors, 1, (Val[]){vn_t20658});
});
{ VN_OWN Val v_5554 = ({
VN_OWN Val vn_t20659 = rt_retain(g_ctor_0);
rt_array_new(vn_t20659);
});
{ VN_OWN Val v_5555 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20660 = rt_str_new("deriving", 8);
rt_call_top(fn_824_isKw, 1, (Val[]){vn_t20660});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20661 = rt_retain(v_5554);
rt_call_top(fn_952_parseDerivingList, 1, (Val[]){vn_t20661});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5556 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20662 = ({
VN_OWN Val vn_t20665 = ({
VN_OWN Val vn_t20664 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20664});
});
rt_retain(rt_rec_get(vn_t20665, 178));
});
VN_OWN Val vn_t20663 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t20662, vn_t20663)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20666 = rt_str_new("unterminated data declaration", 29);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t20666});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5557 = ({
VN_OWN Val vn_t20667 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20667});
});
{ VN_OWN Val v_5558 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20668 = ({
VN_OWN Val vn_t20670 = rt_retain(v_5554);
rt_array_length(vn_t20670);
});
VN_OWN Val vn_t20669 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20668, vn_t20669)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20671 = rt_str_new("deriving", 8);
rt_call_top(fn_824_isKw, 1, (Val[]){vn_t20671});
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20672 = rt_retain(v_5554);
rt_call_top(fn_952_parseDerivingList, 1, (Val[]){vn_t20672});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t20673 = rt_retain(v_5541);
VN_OWN Val vn_t20674 = rt_retain(v_5542);
VN_OWN Val vn_t20675 = rt_retain(v_5545);
VN_OWN Val vn_t20676 = rt_retain(v_5551);
VN_OWN Val vn_t20677 = ({
VN_OWN Val vn_t20678 = rt_retain(v_5538);
VN_OWN Val vn_t20679 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20678, vn_t20679)));
});
VN_OWN Val vn_t20680 = ({
VN_OWN Val vn_t20681 = rt_retain(v_5543);
VN_OWN Val vn_t20682 = rt_int((int64_t)0LL);
rt_array_get(vn_t20681, vn_t20682);
});
VN_OWN Val vn_t20683 = ({
VN_OWN Val vn_t20684 = rt_retain(v_5539);
VN_OWN Val vn_t20685 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t20684, vn_t20685)));
});
VN_OWN Val vn_t20686 = rt_retain(v_5554);
VN_OWN Val vn_t20687 = rt_retain(v_5540);
rt_alloc_adt(119, 9, (Val[]){vn_t20673, vn_t20674, vn_t20675, vn_t20676, vn_t20677, vn_t20680, vn_t20683, vn_t20686, vn_t20687});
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
if (!vn_t20637) rt_match_fail();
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
Val fn_952_parseDerivingList(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20688 = rt_retain(args[0]);
int vn_t20689 = 0;
if (!vn_t20689) {
VN_OWN Val v_5559 = rt_retain(vn_t20688);
vn_t20689 = 1;
{
{ VN_OWN Val v_5560 = ({
VN_OWN Val vn_t20690 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20690});
});
{ VN_OWN Val v_5561 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20691 = ({
VN_OWN Val vn_t20693 = rt_str_new("(", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20693});
});
VN_OWN Val vn_t20692 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20691, vn_t20692)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5562 = ({
VN_OWN Val vn_t20694 = rt_retain(v_5559);
rt_call_top(fn_953_parseDerivingItems, 1, (Val[]){vn_t20694});
});
({
VN_OWN Val vn_t20695 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20695});
});
})) : (({
VN_OWN Val vn_t20696 = rt_retain(v_5559);
VN_OWN Val vn_t20697 = ({
VN_OWN Val vn_t20698 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t20698});
});
(rt_array_push(vn_t20696, vn_t20697), rt_retain(g_ctor_0));
}));
});
{
VN_OWN Val vn_t20699 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_831_expectNewlineOpt, 1, (Val[]){vn_t20699});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t20689) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_953_parseDerivingItems(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20700 = rt_retain(args[0]);
int vn_t20701 = 0;
if (!vn_t20701) {
VN_OWN Val v_5563 = rt_retain(vn_t20700);
vn_t20701 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20702 = rt_str_new(")", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20702});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5564 = ({
VN_OWN Val vn_t20703 = rt_retain(g_ctor_0);
rt_call_top(fn_842_parseQualifiedName, 1, (Val[]){vn_t20703});
});
{ VN_OWN Val v_5565 = ({
VN_OWN Val vn_t20704 = rt_retain(v_5563);
VN_OWN Val vn_t20705 = rt_retain(v_5564);
(rt_array_push(vn_t20704, vn_t20705), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20706 = ({
VN_OWN Val vn_t20708 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20708});
});
VN_OWN Val vn_t20707 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20706, vn_t20707)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5563);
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
if (!vn_t20701) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_955_parseDataHeader(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20709 = rt_retain(args[0]);
VN_OWN Val vn_t20710 = rt_retain(args[1]);
int vn_t20711 = 0;
if (!vn_t20711) {
VN_OWN Val v_5570 = rt_retain(vn_t20709);
VN_OWN Val v_5571 = rt_retain(vn_t20710);
vn_t20711 = 1;
{
{ VN_OWN Val v_5572 = ({
VN_OWN Val vn_t20712 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20712});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20713 = rt_str_new(":", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20713});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20714 = rt_str_new("where", 5);
rt_call_top(fn_824_isKw, 1, (Val[]){vn_t20714});
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20715 = ({
VN_OWN Val vn_t20717 = rt_retain(v_5572);
rt_retain(rt_rec_get(vn_t20717, 178));
});
VN_OWN Val vn_t20716 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20715, vn_t20716)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20718 = ({
VN_OWN Val vn_t20720 = rt_retain(v_5572);
rt_retain(rt_rec_get(vn_t20720, 178));
});
VN_OWN Val vn_t20719 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20718, vn_t20719)));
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
VN_OWN Val vn_t20721 = rt_str_new("(", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20721});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20722 = ({
VN_OWN Val vn_t20725 = ({
VN_OWN Val vn_t20724 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t20724});
});
rt_retain(rt_rec_get(vn_t20725, 178));
});
VN_OWN Val vn_t20723 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20722, vn_t20723)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20726 = ({
VN_OWN Val vn_t20728 = ({
VN_OWN Val vn_t20729 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t20729});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20728});
});
VN_OWN Val vn_t20727 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t20726, vn_t20727)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20730 = ({
VN_OWN Val vn_t20733 = ({
VN_OWN Val vn_t20732 = rt_int((int64_t)2LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t20732});
});
rt_retain(rt_rec_get(vn_t20733, 178));
});
VN_OWN Val vn_t20731 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20730, vn_t20731)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20734 = ({
VN_OWN Val vn_t20736 = ({
VN_OWN Val vn_t20737 = rt_int((int64_t)2LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t20737});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20736});
});
VN_OWN Val vn_t20735 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t20734, vn_t20735)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5573 = ({
VN_OWN Val vn_t20738 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20738});
});
{ VN_OWN Val v_5574 = ({
VN_OWN Val vn_t20739 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20739});
});
{ VN_OWN Val v_5575 = ({
VN_OWN Val vn_t20740 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20740});
});
{ VN_OWN Val v_5576 = ({
VN_OWN Val vn_t20741 = rt_retain(v_5571);
VN_OWN Val vn_t20742 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20743 = rt_retain(g_ctor_108);
(rt_array_set(vn_t20741, vn_t20742, vn_t20743), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5570);
Val vn_ta_1 = rt_retain(v_5571);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20744 = rt_str_new("(", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20744});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5577 = ({
VN_OWN Val vn_t20745 = rt_str_new("(", 1);
VN_OWN Val vn_t20746 = rt_str_new(")", 1);
rt_call_top(fn_940_findMatchingClose, 2, (Val[]){vn_t20745, vn_t20746});
});
{ VN_OWN Val v_5578 = ({
VN_OWN Val vn_t20747 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20748 = ({
VN_OWN Val vn_t20749 = ({
VN_OWN Val vn_t20751 = rt_retain(v_5577);
VN_OWN Val vn_t20752 = rt_int((int64_t)0LL);
rt_array_get(vn_t20751, vn_t20752);
});
VN_OWN Val vn_t20750 = rt_int((int64_t)1LL);
rt_add(vn_t20749, vn_t20750);
});
rt_call_top(fn_815_pset, 2, (Val[]){vn_t20747, vn_t20748});
});
Val vn_ta_0 = rt_retain(v_5570);
Val vn_ta_1 = rt_retain(v_5571);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20753 = rt_str_new("{", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20753});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5579 = ({
VN_OWN Val vn_t20754 = rt_str_new("{", 1);
VN_OWN Val vn_t20755 = rt_str_new("}", 1);
rt_call_top(fn_940_findMatchingClose, 2, (Val[]){vn_t20754, vn_t20755});
});
{ VN_OWN Val v_5580 = ({
VN_OWN Val vn_t20756 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20757 = ({
VN_OWN Val vn_t20758 = ({
VN_OWN Val vn_t20760 = rt_retain(v_5579);
VN_OWN Val vn_t20761 = rt_int((int64_t)0LL);
rt_array_get(vn_t20760, vn_t20761);
});
VN_OWN Val vn_t20759 = rt_int((int64_t)1LL);
rt_add(vn_t20758, vn_t20759);
});
rt_call_top(fn_815_pset, 2, (Val[]){vn_t20756, vn_t20757});
});
Val vn_ta_0 = rt_retain(v_5570);
Val vn_ta_1 = rt_retain(v_5571);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20762 = ({
VN_OWN Val vn_t20764 = rt_retain(v_5572);
rt_retain(rt_rec_get(vn_t20764, 178));
});
VN_OWN Val vn_t20763 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20762, vn_t20763)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5581 = ({
VN_OWN Val vn_t20765 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20765});
});
{ VN_OWN Val v_5582 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20766 = ({
VN_OWN Val vn_t20767 = rt_retain(v_5572);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20767});
});
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t20766});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20768 = rt_retain(v_5570);
VN_OWN Val vn_t20769 = ({
VN_OWN Val vn_t20770 = rt_retain(v_5572);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20770});
});
(rt_array_push(vn_t20768, vn_t20769), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5570);
Val vn_ta_1 = rt_retain(v_5571);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t20771 = ({
VN_OWN Val vn_t20772 = rt_str_new("unexpected token in data header: ", 33);
VN_OWN Val vn_t20773 = ({
VN_OWN Val vn_t20774 = rt_retain(v_5572);
rt_call_top(fn_822_describeTok, 1, (Val[]){vn_t20774});
});
rt_str_concat(vn_t20772, vn_t20773);
});
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t20771});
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
if (!vn_t20711) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_956_parseCtorFieldDecls(Val *env, Val *args) {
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
VN_OWN Val v_5583 = rt_retain(vn_t20775);
vn_t20776 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20777 = rt_str_new("}", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20777});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5584 = ({
VN_OWN Val vn_t20779 = ({
VN_OWN Val vn_t20778 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20778});
});
rt_retain(rt_rec_get(vn_t20779, 179));
});
{ VN_OWN Val v_5585 = ({
VN_OWN Val vn_t20780 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t20780});
});
{ VN_OWN Val v_5586 = ({
VN_OWN Val vn_t20781 = rt_str_new(":", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20781});
});
{ VN_OWN Val v_5587 = ({
VN_OWN Val vn_t20782 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t20782});
});
{ VN_OWN Val v_5588 = ({
VN_OWN Val vn_t20783 = rt_retain(v_5583);
VN_OWN Val vn_t20784 = ({
VN_OWN Val vn_t20785 = rt_retain(v_5585);
VN_OWN Val vn_t20786 = rt_retain(v_5587);
VN_OWN Val vn_t20787 = rt_retain(v_5584);
rt_alloc_adt(114, 3, (Val[]){vn_t20785, vn_t20786, vn_t20787});
});
(rt_array_push(vn_t20783, vn_t20784), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20788 = ({
VN_OWN Val vn_t20790 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20790});
});
VN_OWN Val vn_t20789 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20788, vn_t20789)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5583);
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
if (!vn_t20776) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_957_collectCtorFieldNames(Val *env, Val *args) {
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
VN_OWN Val vn_t20791 = rt_retain(args[0]);
VN_OWN Val vn_t20792 = rt_retain(args[1]);
VN_OWN Val vn_t20793 = rt_retain(args[2]);
VN_OWN Val vn_t20794 = rt_retain(args[3]);
int vn_t20795 = 0;
if (!vn_t20795) {
VN_OWN Val v_5589 = rt_retain(vn_t20791);
VN_OWN Val v_5590 = rt_retain(vn_t20792);
VN_OWN Val v_5591 = rt_retain(vn_t20793);
VN_OWN Val v_5592 = rt_retain(vn_t20794);
vn_t20795 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20796 = rt_retain(v_5590);
VN_OWN Val vn_t20797 = rt_retain(v_5591);
rt_retain(vn_bool(rt_ge(vn_t20796, vn_t20797)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5593 = ({
VN_OWN Val vn_t20798 = ({
VN_OWN Val vn_t20799 = rt_retain(v_5589);
VN_OWN Val vn_t20800 = rt_retain(v_5590);
rt_array_get(vn_t20799, vn_t20800);
});
Val vn_t20801 = 0;
int vn_t20802 = 0;
if (!vn_t20802) {
if (rt_is_adt(vn_t20798) && rt_adt_tag(vn_t20798) == 114) {
Val vn_t20805 = rt_adt_field(vn_t20798, 0);
Val vn_t20806 = rt_adt_field(vn_t20798, 1);
Val vn_t20807 = rt_adt_field(vn_t20798, 2);
VN_OWN Val v_5594 = rt_retain(vn_t20805);
vn_t20802 = 1;
vn_t20801 = ({
VN_OWN Val vn_t20803 = rt_retain(v_5592);
VN_OWN Val vn_t20804 = rt_retain(v_5594);
(rt_array_push(vn_t20803, vn_t20804), rt_retain(g_ctor_0));
});


}
}
if (!vn_t20802) rt_match_fail();
vn_t20801;
});
Val vn_ta_0 = rt_retain(v_5589);
Val vn_ta_1 = ({
VN_OWN Val vn_t20808 = rt_retain(v_5590);
VN_OWN Val vn_t20809 = rt_int((int64_t)1LL);
rt_add(vn_t20808, vn_t20809);
});
Val vn_ta_2 = rt_retain(v_5591);
Val vn_ta_3 = rt_retain(v_5592);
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
if (!vn_t20795) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_958_buildCtorArrowType(Val *env, Val *args) {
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
VN_OWN Val vn_t20810 = rt_retain(args[0]);
VN_OWN Val vn_t20811 = rt_retain(args[1]);
VN_OWN Val vn_t20812 = rt_retain(args[2]);
VN_OWN Val vn_t20813 = rt_retain(args[3]);
int vn_t20814 = 0;
if (!vn_t20814) {
VN_OWN Val v_5595 = rt_retain(vn_t20810);
VN_OWN Val v_5596 = rt_retain(vn_t20811);
VN_OWN Val v_5597 = rt_retain(vn_t20812);
VN_OWN Val v_5598 = rt_retain(vn_t20813);
vn_t20814 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20815 = rt_retain(v_5596);
VN_OWN Val vn_t20816 = rt_retain(v_5597);
rt_retain(vn_bool(rt_ge(vn_t20815, vn_t20816)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5598);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5599 = ({
VN_OWN Val vn_t20817 = ({
VN_OWN Val vn_t20818 = rt_retain(v_5595);
VN_OWN Val vn_t20819 = rt_retain(v_5596);
rt_array_get(vn_t20818, vn_t20819);
});
Val vn_t20820 = 0;
int vn_t20821 = 0;
if (!vn_t20821) {
if (rt_is_adt(vn_t20817) && rt_adt_tag(vn_t20817) == 114) {
Val vn_t20822 = rt_adt_field(vn_t20817, 0);
Val vn_t20823 = rt_adt_field(vn_t20817, 1);
Val vn_t20824 = rt_adt_field(vn_t20817, 2);
VN_OWN Val v_5600 = rt_retain(vn_t20823);
vn_t20821 = 1;
vn_t20820 = rt_retain(v_5600);


}
}
if (!vn_t20821) rt_match_fail();
vn_t20820;
});
vn_result = ({
VN_OWN Val vn_t20825 = rt_retain(v_5599);
VN_OWN Val vn_t20826 = ({
VN_OWN Val vn_t20827 = rt_retain(v_5595);
VN_OWN Val vn_t20828 = ({
VN_OWN Val vn_t20829 = rt_retain(v_5596);
VN_OWN Val vn_t20830 = rt_int((int64_t)1LL);
rt_add(vn_t20829, vn_t20830);
});
VN_OWN Val vn_t20831 = rt_retain(v_5597);
VN_OWN Val vn_t20832 = rt_retain(v_5598);
rt_call_top(fn_958_buildCtorArrowType, 4, (Val[]){vn_t20827, vn_t20828, vn_t20831, vn_t20832});
});
VN_OWN Val vn_t20833 = ({
VN_OWN Val vn_t20834 = rt_retain(g_ctor_0);
rt_call_top(fn_919_emptyEffRowAst, 1, (Val[]){vn_t20834});
});
VN_OWN Val vn_t20835 = rt_str_new("", 0);
VN_OWN Val vn_t20836 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20837 = rt_retain(g_ctor_1);
VN_OWN Val vn_t20838 = ({
VN_OWN Val vn_t20839 = rt_retain(v_5599);
rt_alloc_adt(4, 1, (Val[]){vn_t20839});
});
rt_alloc_adt(54, 7, (Val[]){vn_t20825, vn_t20826, vn_t20833, vn_t20835, vn_t20836, vn_t20837, vn_t20838});
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t20814) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_959_parseDataCtors(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20840 = rt_retain(args[0]);
int vn_t20841 = 0;
if (!vn_t20841) {
VN_OWN Val v_5601 = rt_retain(vn_t20840);
vn_t20841 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20842 = ({
VN_OWN Val vn_t20845 = ({
VN_OWN Val vn_t20844 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20844});
});
rt_retain(rt_rec_get(vn_t20845, 178));
});
VN_OWN Val vn_t20843 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20842, vn_t20843)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20846 = rt_str_new("deriving", 8);
rt_call_top(fn_824_isKw, 1, (Val[]){vn_t20846});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20847 = ({
VN_OWN Val vn_t20850 = ({
VN_OWN Val vn_t20849 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20849});
});
rt_retain(rt_rec_get(vn_t20850, 178));
});
VN_OWN Val vn_t20848 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20847, vn_t20848)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20851 = rt_str_new("unterminated data declaration", 29);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t20851});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5602 = ({
VN_OWN Val vn_t20853 = ({
VN_OWN Val vn_t20852 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20852});
});
rt_retain(rt_rec_get(vn_t20853, 179));
});
{ VN_OWN Val v_5603 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20854 = rt_str_new("(", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20854});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5604 = ({
VN_OWN Val vn_t20855 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20855});
});
({
VN_OWN Val v_5605 = ({
VN_OWN Val vn_t20856 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20856});
});
({
VN_OWN Val v_5606 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20857 = ({
VN_OWN Val vn_t20859 = rt_retain(v_5605);
rt_retain(rt_rec_get(vn_t20859, 178));
});
VN_OWN Val vn_t20858 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_ne(vn_t20857, vn_t20858)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20860 = rt_str_new("expected operator name in constructor", 37);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t20860});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_5607 = ({
VN_OWN Val vn_t20861 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20861});
});
({
VN_OWN Val v_5608 = ({
VN_OWN Val vn_t20862 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20862});
});
({
VN_OWN Val vn_t20863 = rt_retain(v_5605);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t20863});
});
});
});
});
});
})) : (({
VN_OWN Val vn_t20864 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t20864});
}));
});
{ VN_OWN Val v_5609 = ({
VN_OWN Val vn_t20865 = rt_retain(g_ctor_0);
rt_array_new(vn_t20865);
});
{ VN_OWN Val v_5610 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20866 = rt_str_new("@", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20866});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5611 = ({
VN_OWN Val vn_t20867 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20867});
});
({
VN_OWN Val v_5612 = ({
VN_OWN Val vn_t20868 = rt_str_new("{", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20868});
});
({
VN_OWN Val v_5613 = ({
VN_OWN Val vn_t20869 = rt_retain(v_5609);
rt_call_top(fn_956_parseCtorFieldDecls, 1, (Val[]){vn_t20869});
});
({
VN_OWN Val vn_t20870 = rt_str_new("}", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20870});
});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5614 = ({
VN_OWN Val vn_t20871 = rt_str_new(":", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20871});
});
{ VN_OWN Val v_5615 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20872 = ({
VN_OWN Val vn_t20874 = rt_retain(v_5609);
rt_array_length(vn_t20874);
});
VN_OWN Val vn_t20873 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t20872, vn_t20873)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5616 = ({
VN_OWN Val vn_t20875 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t20875});
});
({
VN_OWN Val vn_t20876 = rt_retain(v_5609);
VN_OWN Val vn_t20877 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20878 = ({
VN_OWN Val vn_t20879 = rt_retain(v_5609);
rt_array_length(vn_t20879);
});
VN_OWN Val vn_t20880 = rt_retain(v_5616);
rt_call_top(fn_958_buildCtorArrowType, 4, (Val[]){vn_t20876, vn_t20877, vn_t20878, vn_t20880});
});
})) : (({
VN_OWN Val vn_t20881 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t20881});
}));
});
{ VN_OWN Val v_5617 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20882 = ({
VN_OWN Val vn_t20884 = rt_retain(v_5609);
rt_array_length(vn_t20884);
});
VN_OWN Val vn_t20883 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t20882, vn_t20883)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20885 = rt_retain(v_5609);
rt_array_length(vn_t20885);
})) : (({
VN_OWN Val vn_t20886 = rt_retain(v_5615);
rt_call_top(fn_168_arrowChainArity, 1, (Val[]){vn_t20886});
}));
});
{ VN_OWN Val v_5618 = ({
VN_OWN Val vn_t20887 = rt_retain(g_ctor_0);
rt_array_new(vn_t20887);
});
{ VN_OWN Val v_5619 = ({
VN_OWN Val vn_t20888 = rt_retain(v_5609);
VN_OWN Val vn_t20889 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20890 = ({
VN_OWN Val vn_t20891 = rt_retain(v_5609);
rt_array_length(vn_t20891);
});
VN_OWN Val vn_t20892 = rt_retain(v_5618);
rt_call_top(fn_957_collectCtorFieldNames, 4, (Val[]){vn_t20888, vn_t20889, vn_t20890, vn_t20892});
});
{ VN_OWN Val v_5620 = ({
VN_OWN Val vn_t20893 = rt_retain(v_5601);
VN_OWN Val vn_t20894 = ({
VN_OWN Val vn_t20895 = rt_retain(v_5603);
VN_OWN Val vn_t20896 = rt_retain(v_5617);
VN_OWN Val vn_t20897 = rt_retain(v_5602);
VN_OWN Val vn_t20898 = rt_retain(v_5615);
VN_OWN Val vn_t20899 = rt_retain(v_5618);
rt_alloc_adt(113, 5, (Val[]){vn_t20895, vn_t20896, vn_t20897, vn_t20898, vn_t20899});
});
(rt_array_push(vn_t20893, vn_t20894), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5621 = ({
VN_OWN Val vn_t20900 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t20900});
});
Val vn_ta_0 = rt_retain(v_5601);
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
if (!vn_t20841) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_960_parseTypeAlias(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20901 = rt_retain(args[0]);
VN_OWN Val vn_t20902 = rt_retain(args[1]);
int vn_t20903 = 0;
if (!vn_t20903) {
VN_OWN Val v_5622 = rt_retain(vn_t20901);
VN_OWN Val v_5623 = rt_retain(vn_t20902);
vn_t20903 = 1;
{
{ VN_OWN Val v_5624 = ({
VN_OWN Val vn_t20904 = rt_str_new("type", 4);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t20904});
});
{ VN_OWN Val v_5625 = ({
VN_OWN Val vn_t20905 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t20905});
});
{ VN_OWN Val v_5626 = ({
VN_OWN Val vn_t20906 = rt_retain(g_ctor_0);
rt_array_new(vn_t20906);
});
{ VN_OWN Val v_5627 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20907 = ({
VN_OWN Val vn_t20909 = rt_str_new("(", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20909});
});
VN_OWN Val vn_t20908 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20907, vn_t20908)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5628 = ({
VN_OWN Val vn_t20910 = rt_retain(v_5626);
rt_call_top(fn_962_parseTypeAliasParenParams, 1, (Val[]){vn_t20910});
});
({
VN_OWN Val vn_t20911 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20911});
});
})) : (({
VN_OWN Val vn_t20912 = rt_retain(v_5626);
rt_call_top(fn_961_parseTypeAliasParams, 1, (Val[]){vn_t20912});
}));
});
{ VN_OWN Val v_5629 = ({
VN_OWN Val vn_t20913 = rt_str_new("=", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20913});
});
{ VN_OWN Val v_5630 = ({
VN_OWN Val vn_t20914 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t20914});
});
{ VN_OWN Val v_5631 = ({
VN_OWN Val vn_t20915 = rt_retain(g_ctor_0);
rt_call_top(fn_831_expectNewlineOpt, 1, (Val[]){vn_t20915});
});
vn_result = ({
VN_OWN Val vn_t20916 = rt_retain(v_5625);
VN_OWN Val vn_t20917 = rt_retain(v_5626);
VN_OWN Val vn_t20918 = rt_retain(v_5630);
VN_OWN Val vn_t20919 = ({
VN_OWN Val vn_t20920 = rt_retain(v_5622);
VN_OWN Val vn_t20921 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20920, vn_t20921)));
});
VN_OWN Val vn_t20922 = rt_retain(v_5623);
rt_alloc_adt(127, 5, (Val[]){vn_t20916, vn_t20917, vn_t20918, vn_t20919, vn_t20922});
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
if (!vn_t20903) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_961_parseTypeAliasParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20923 = rt_retain(args[0]);
int vn_t20924 = 0;
if (!vn_t20924) {
VN_OWN Val v_5632 = rt_retain(vn_t20923);
vn_t20924 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20925 = rt_str_new("=", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20925});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20926 = ({
VN_OWN Val vn_t20929 = ({
VN_OWN Val vn_t20928 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20928});
});
rt_retain(rt_rec_get(vn_t20929, 178));
});
VN_OWN Val vn_t20927 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20926, vn_t20927)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20930 = ({
VN_OWN Val vn_t20933 = ({
VN_OWN Val vn_t20932 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20932});
});
rt_retain(rt_rec_get(vn_t20933, 178));
});
VN_OWN Val vn_t20931 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20930, vn_t20931)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20934 = ({
VN_OWN Val vn_t20937 = ({
VN_OWN Val vn_t20936 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20936});
});
rt_retain(rt_rec_get(vn_t20937, 178));
});
VN_OWN Val vn_t20935 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20934, vn_t20935)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5633 = ({
VN_OWN Val vn_t20938 = rt_retain(v_5632);
VN_OWN Val vn_t20939 = ({
VN_OWN Val vn_t20940 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t20940});
});
(rt_array_push(vn_t20938, vn_t20939), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5632);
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
if (!vn_t20924) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_962_parseTypeAliasParenParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20941 = rt_retain(args[0]);
int vn_t20942 = 0;
if (!vn_t20942) {
VN_OWN Val v_5634 = rt_retain(vn_t20941);
vn_t20942 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20943 = rt_str_new(")", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20943});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5635 = ({
VN_OWN Val vn_t20944 = rt_retain(v_5634);
VN_OWN Val vn_t20945 = ({
VN_OWN Val vn_t20946 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t20946});
});
(rt_array_push(vn_t20944, vn_t20945), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20947 = ({
VN_OWN Val vn_t20949 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t20949});
});
VN_OWN Val vn_t20948 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20947, vn_t20948)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5634);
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
if (!vn_t20942) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_963_parseClassParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20950 = rt_retain(args[0]);
int vn_t20951 = 0;
if (!vn_t20951) {
VN_OWN Val v_5636 = rt_retain(vn_t20950);
vn_t20951 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20952 = rt_str_new("where", 5);
rt_call_top(fn_824_isKw, 1, (Val[]){vn_t20952});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20953 = rt_str_new("(", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t20953});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5637 = ({
VN_OWN Val vn_t20954 = rt_str_new("(", 1);
VN_OWN Val vn_t20955 = rt_str_new(")", 1);
rt_call_top(fn_905_skipBalancedFromCurrent, 2, (Val[]){vn_t20954, vn_t20955});
});
Val vn_ta_0 = rt_retain(v_5636);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20956 = ({
VN_OWN Val vn_t20959 = ({
VN_OWN Val vn_t20958 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20958});
});
rt_retain(rt_rec_get(vn_t20959, 178));
});
VN_OWN Val vn_t20957 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20956, vn_t20957)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5638 = ({
VN_OWN Val vn_t20960 = rt_retain(v_5636);
VN_OWN Val vn_t20961 = ({
VN_OWN Val vn_t20962 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t20962});
});
(rt_array_push(vn_t20960, vn_t20961), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5636);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{
VN_OWN Val vn_t20963 = rt_str_new("expected type parameter or 'where' in class declaration", 55);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t20963});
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
if (!vn_t20951) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_964_parseClassMethods(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20964 = rt_retain(args[0]);
int vn_t20965 = 0;
if (!vn_t20965) {
VN_OWN Val v_5639 = rt_retain(vn_t20964);
vn_t20965 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20966 = ({
VN_OWN Val vn_t20969 = ({
VN_OWN Val vn_t20968 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20968});
});
rt_retain(rt_rec_get(vn_t20969, 178));
});
VN_OWN Val vn_t20967 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20966, vn_t20967)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20970 = ({
VN_OWN Val vn_t20973 = ({
VN_OWN Val vn_t20972 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20972});
});
rt_retain(rt_rec_get(vn_t20973, 178));
});
VN_OWN Val vn_t20971 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20970, vn_t20971)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20974 = rt_str_new("unterminated class declaration", 30);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t20974});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5640 = ({
VN_OWN Val vn_t20976 = ({
VN_OWN Val vn_t20975 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20975});
});
rt_retain(rt_rec_get(vn_t20976, 179));
});
{ VN_OWN Val v_5641 = ({
VN_OWN Val vn_t20977 = rt_retain(g_ctor_0);
rt_call_top(fn_977_parseDeclName, 1, (Val[]){vn_t20977});
});
{ VN_OWN Val v_5642 = ({
VN_OWN Val vn_t20978 = rt_str_new(":", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t20978});
});
{ VN_OWN Val v_5643 = ({
VN_OWN Val vn_t20979 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t20979});
});
{ VN_OWN Val v_5644 = ({
VN_OWN Val vn_t20980 = rt_retain(v_5643);
rt_call_top(fn_168_arrowChainArity, 1, (Val[]){vn_t20980});
});
{ VN_OWN Val v_5645 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20981 = ({
VN_OWN Val vn_t20984 = ({
VN_OWN Val vn_t20983 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t20983});
});
rt_retain(rt_rec_get(vn_t20984, 178));
});
VN_OWN Val vn_t20982 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20981, vn_t20982)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20985 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t20985});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5646 = ({
VN_OWN Val vn_t20986 = rt_retain(v_5639);
VN_OWN Val vn_t20987 = ({
VN_OWN Val vn_t20988 = rt_retain(v_5641);
VN_OWN Val vn_t20989 = rt_retain(v_5643);
VN_OWN Val vn_t20990 = rt_retain(v_5644);
VN_OWN Val vn_t20991 = rt_retain(v_5640);
rt_alloc_adt(116, 4, (Val[]){vn_t20988, vn_t20989, vn_t20990, vn_t20991});
});
(rt_array_push(vn_t20986, vn_t20987), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5647 = ({
VN_OWN Val vn_t20992 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t20992});
});
Val vn_ta_0 = rt_retain(v_5639);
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
if (!vn_t20965) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_965_findClassParentArrowIdx(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20993 = rt_retain(args[0]);
int vn_t20994 = 0;
if (!vn_t20994) {
if (rt_is_adt(vn_t20993) && rt_adt_tag(vn_t20993) == 0) {
vn_t20994 = 1;
{
{ VN_OWN Val v_5648 = ({
VN_OWN Val vn_t20995 = rt_int((int64_t)0LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t20995});
});
{
VN_OWN Val vn_t20996 = rt_retain(v_5648);
VN_OWN Val vn_t20997 = ({
VN_OWN Val vn_t20998 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t20998});
});
VN_OWN Val vn_t20999 = ({
VN_OWN Val vn_t21000 = rt_retain(v_5648);
rt_array_length(vn_t21000);
});
VN_OWN Val vn_t21001 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_966_findClassParentArrowIdxGo, 4, (Val[]){vn_t20996, vn_t20997, vn_t20999, vn_t21001});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t20994) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_966_findClassParentArrowIdxGo(Val *env, Val *args) {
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
VN_OWN Val vn_t21002 = rt_retain(args[0]);
VN_OWN Val vn_t21003 = rt_retain(args[1]);
VN_OWN Val vn_t21004 = rt_retain(args[2]);
VN_OWN Val vn_t21005 = rt_retain(args[3]);
int vn_t21006 = 0;
if (!vn_t21006) {
VN_OWN Val v_5649 = rt_retain(vn_t21002);
VN_OWN Val v_5650 = rt_retain(vn_t21003);
VN_OWN Val v_5651 = rt_retain(vn_t21004);
VN_OWN Val v_5652 = rt_retain(vn_t21005);
vn_t21006 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21007 = rt_retain(v_5650);
VN_OWN Val vn_t21008 = rt_retain(v_5651);
rt_retain(vn_bool(rt_ge(vn_t21007, vn_t21008)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t21009 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21010 = rt_int((int64_t)1LL);
rt_sub(vn_t21009, vn_t21010);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5653 = ({
VN_OWN Val vn_t21011 = rt_retain(v_5649);
VN_OWN Val vn_t21012 = rt_retain(v_5650);
rt_array_get(vn_t21011, vn_t21012);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21013 = rt_retain(v_5652);
VN_OWN Val vn_t21014 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t21013, vn_t21014)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21015 = ({
VN_OWN Val vn_t21017 = rt_retain(v_5653);
rt_retain(rt_rec_get(vn_t21017, 178));
});
VN_OWN Val vn_t21016 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21015, vn_t21016)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21018 = ({
VN_OWN Val vn_t21020 = rt_retain(v_5653);
rt_retain(rt_rec_get(vn_t21020, 178));
});
VN_OWN Val vn_t21019 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t21018, vn_t21019)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21021 = ({
VN_OWN Val vn_t21023 = rt_retain(v_5653);
rt_retain(rt_rec_get(vn_t21023, 178));
});
VN_OWN Val vn_t21022 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t21021, vn_t21022)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t21024 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21025 = rt_int((int64_t)1LL);
rt_sub(vn_t21024, vn_t21025);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21026 = rt_retain(v_5652);
VN_OWN Val vn_t21027 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t21026, vn_t21027)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21028 = ({
VN_OWN Val vn_t21030 = rt_retain(v_5653);
rt_retain(rt_rec_get(vn_t21030, 178));
});
VN_OWN Val vn_t21029 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t21028, vn_t21029)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21031 = ({
VN_OWN Val vn_t21033 = rt_retain(v_5653);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21033});
});
VN_OWN Val vn_t21032 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t21031, vn_t21032)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t21034 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21035 = rt_int((int64_t)1LL);
rt_sub(vn_t21034, vn_t21035);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21036 = rt_retain(v_5652);
VN_OWN Val vn_t21037 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t21036, vn_t21037)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21038 = ({
VN_OWN Val vn_t21040 = rt_retain(v_5653);
rt_retain(rt_rec_get(vn_t21040, 178));
});
VN_OWN Val vn_t21039 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21038, vn_t21039)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21041 = ({
VN_OWN Val vn_t21043 = rt_retain(v_5653);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21043});
});
VN_OWN Val vn_t21042 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t21041, vn_t21042)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5650);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21044 = ({
VN_OWN Val vn_t21046 = rt_retain(v_5653);
rt_retain(rt_rec_get(vn_t21046, 178));
});
VN_OWN Val vn_t21045 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21044, vn_t21045)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21047 = ({
VN_OWN Val vn_t21049 = rt_retain(v_5653);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21049});
});
VN_OWN Val vn_t21048 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t21047, vn_t21048)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21050 = ({
VN_OWN Val vn_t21052 = rt_retain(v_5653);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21052});
});
VN_OWN Val vn_t21051 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t21050, vn_t21051)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21053 = ({
VN_OWN Val vn_t21055 = rt_retain(v_5653);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21055});
});
VN_OWN Val vn_t21054 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t21053, vn_t21054)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5649);
Val vn_ta_1 = ({
VN_OWN Val vn_t21056 = rt_retain(v_5650);
VN_OWN Val vn_t21057 = rt_int((int64_t)1LL);
rt_add(vn_t21056, vn_t21057);
});
Val vn_ta_2 = rt_retain(v_5651);
Val vn_ta_3 = ({
VN_OWN Val vn_t21058 = rt_retain(v_5652);
VN_OWN Val vn_t21059 = rt_int((int64_t)1LL);
rt_add(vn_t21058, vn_t21059);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21060 = ({
VN_OWN Val vn_t21062 = rt_retain(v_5653);
rt_retain(rt_rec_get(vn_t21062, 178));
});
VN_OWN Val vn_t21061 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21060, vn_t21061)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21063 = ({
VN_OWN Val vn_t21065 = rt_retain(v_5653);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21065});
});
VN_OWN Val vn_t21064 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t21063, vn_t21064)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21066 = ({
VN_OWN Val vn_t21068 = rt_retain(v_5653);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21068});
});
VN_OWN Val vn_t21067 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t21066, vn_t21067)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21069 = ({
VN_OWN Val vn_t21071 = rt_retain(v_5653);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21071});
});
VN_OWN Val vn_t21070 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t21069, vn_t21070)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5649);
Val vn_ta_1 = ({
VN_OWN Val vn_t21072 = rt_retain(v_5650);
VN_OWN Val vn_t21073 = rt_int((int64_t)1LL);
rt_add(vn_t21072, vn_t21073);
});
Val vn_ta_2 = rt_retain(v_5651);
Val vn_ta_3 = ({
VN_OWN Val vn_t21074 = rt_retain(v_5652);
VN_OWN Val vn_t21075 = rt_int((int64_t)1LL);
rt_sub(vn_t21074, vn_t21075);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_5649);
Val vn_ta_1 = ({
VN_OWN Val vn_t21076 = rt_retain(v_5650);
VN_OWN Val vn_t21077 = rt_int((int64_t)1LL);
rt_add(vn_t21076, vn_t21077);
});
Val vn_ta_2 = rt_retain(v_5651);
Val vn_ta_3 = rt_retain(v_5652);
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
if (!vn_t21006) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_967_parseClass(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21078 = rt_retain(args[0]);
VN_OWN Val vn_t21079 = rt_retain(args[1]);
int vn_t21080 = 0;
if (!vn_t21080) {
VN_OWN Val v_5654 = rt_retain(vn_t21078);
VN_OWN Val v_5655 = rt_retain(vn_t21079);
vn_t21080 = 1;
{
{ VN_OWN Val v_5656 = ({
VN_OWN Val vn_t21081 = rt_str_new("class", 5);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t21081});
});
{ VN_OWN Val v_5657 = ({
VN_OWN Val vn_t21082 = rt_retain(g_ctor_0);
rt_array_new(vn_t21082);
});
{ VN_OWN Val v_5658 = ({
VN_OWN Val vn_t21083 = rt_retain(g_ctor_0);
rt_call_top(fn_965_findClassParentArrowIdx, 1, (Val[]){vn_t21083});
});
{ VN_OWN Val v_5659 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21084 = rt_retain(v_5658);
VN_OWN Val vn_t21085 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t21084, vn_t21085)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5660 = ({
VN_OWN Val vn_t21086 = rt_retain(v_5657);
rt_call_top(fn_924_parseConstraintList, 1, (Val[]){vn_t21086});
});
({
VN_OWN Val vn_t21087 = rt_str_new("=>", 2);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t21087});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5661 = ({
VN_OWN Val vn_t21088 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t21088});
});
{ VN_OWN Val v_5662 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21089 = rt_str_new("(", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t21089});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21090 = rt_str_new("(", 1);
VN_OWN Val vn_t21091 = rt_str_new(")", 1);
rt_call_top(fn_905_skipBalancedFromCurrent, 2, (Val[]){vn_t21090, vn_t21091});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5663 = ({
VN_OWN Val vn_t21092 = rt_retain(g_ctor_0);
rt_array_new(vn_t21092);
});
{ VN_OWN Val v_5664 = ({
VN_OWN Val vn_t21093 = rt_retain(v_5663);
rt_call_top(fn_963_parseClassParams, 1, (Val[]){vn_t21093});
});
{ VN_OWN Val v_5665 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21094 = ({
VN_OWN Val vn_t21096 = rt_retain(v_5663);
rt_array_length(vn_t21096);
});
VN_OWN Val vn_t21095 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t21094, vn_t21095)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21097 = rt_str_new("class declarations require exactly one type parameter", 53);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21097});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5666 = ({
VN_OWN Val vn_t21098 = rt_str_new("where", 5);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t21098});
});
{ VN_OWN Val v_5667 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21099 = ({
VN_OWN Val vn_t21102 = ({
VN_OWN Val vn_t21101 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21101});
});
rt_retain(rt_rec_get(vn_t21102, 178));
});
VN_OWN Val vn_t21100 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21099, vn_t21100)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21103 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21103});
})) : (({
VN_OWN Val vn_t21104 = rt_str_new("expected newline after class header", 35);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21104});
}));
});
{ VN_OWN Val v_5668 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21105 = ({
VN_OWN Val vn_t21108 = ({
VN_OWN Val vn_t21107 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21107});
});
rt_retain(rt_rec_get(vn_t21108, 178));
});
VN_OWN Val vn_t21106 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t21105, vn_t21106)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21109 = rt_str_new("expected indented method declarations after 'where'", 51);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21109});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5669 = ({
VN_OWN Val vn_t21110 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21110});
});
{ VN_OWN Val v_5670 = ({
VN_OWN Val vn_t21111 = rt_retain(g_ctor_0);
rt_array_new(vn_t21111);
});
{ VN_OWN Val v_5671 = ({
VN_OWN Val vn_t21112 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t21112});
});
{ VN_OWN Val v_5672 = ({
VN_OWN Val vn_t21113 = rt_retain(v_5670);
rt_call_top(fn_964_parseClassMethods, 1, (Val[]){vn_t21113});
});
{ VN_OWN Val v_5673 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21114 = ({
VN_OWN Val vn_t21117 = ({
VN_OWN Val vn_t21116 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21116});
});
rt_retain(rt_rec_get(vn_t21117, 178));
});
VN_OWN Val vn_t21115 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t21114, vn_t21115)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21118 = rt_str_new("unterminated class declaration", 30);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21118});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5674 = ({
VN_OWN Val vn_t21119 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21119});
});
vn_result = ({
VN_OWN Val vn_t21120 = rt_retain(v_5661);
VN_OWN Val vn_t21121 = rt_retain(v_5663);
VN_OWN Val vn_t21122 = rt_retain(v_5657);
VN_OWN Val vn_t21123 = rt_retain(v_5670);
VN_OWN Val vn_t21124 = ({
VN_OWN Val vn_t21125 = rt_retain(v_5654);
VN_OWN Val vn_t21126 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21125, vn_t21126)));
});
VN_OWN Val vn_t21127 = rt_retain(v_5655);
rt_alloc_adt(125, 6, (Val[]){vn_t21120, vn_t21121, vn_t21122, vn_t21123, vn_t21124, vn_t21127});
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
if (!vn_t21080) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_968_parseInstanceMethods(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21128 = rt_retain(args[0]);
int vn_t21129 = 0;
if (!vn_t21129) {
VN_OWN Val v_5675 = rt_retain(vn_t21128);
vn_t21129 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21130 = ({
VN_OWN Val vn_t21133 = ({
VN_OWN Val vn_t21132 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21132});
});
rt_retain(rt_rec_get(vn_t21133, 178));
});
VN_OWN Val vn_t21131 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t21130, vn_t21131)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21134 = ({
VN_OWN Val vn_t21137 = ({
VN_OWN Val vn_t21136 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21136});
});
rt_retain(rt_rec_get(vn_t21137, 178));
});
VN_OWN Val vn_t21135 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t21134, vn_t21135)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21138 = rt_str_new("unterminated instance declaration", 33);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t21138});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5676 = ({
VN_OWN Val vn_t21140 = ({
VN_OWN Val vn_t21139 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21139});
});
rt_retain(rt_rec_get(vn_t21140, 179));
});
{ VN_OWN Val v_5677 = ({
VN_OWN Val vn_t21141 = rt_retain(g_ctor_0);
rt_call_top(fn_977_parseDeclName, 1, (Val[]){vn_t21141});
});
{ VN_OWN Val v_5678 = ({
VN_OWN Val vn_t21142 = rt_retain(g_ctor_0);
rt_array_new(vn_t21142);
});
{ VN_OWN Val v_5679 = ({
VN_OWN Val vn_t21143 = rt_retain(v_5678);
rt_call_top(fn_1007_parseClausePats, 1, (Val[]){vn_t21143});
});
{ VN_OWN Val v_5680 = ({
VN_OWN Val vn_t21144 = rt_str_new("=", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t21144});
});
{ VN_OWN Val v_5681 = ({
VN_OWN Val vn_t21145 = rt_retain(g_ctor_0);
rt_call_top(fn_883_parseRhs, 1, (Val[]){vn_t21145});
});
{ VN_OWN Val v_5682 = ({
VN_OWN Val vn_t21146 = rt_retain(v_5675);
VN_OWN Val vn_t21147 = ({
VN_OWN Val vn_t21148 = rt_retain(v_5677);
VN_OWN Val vn_t21149 = rt_retain(v_5678);
VN_OWN Val vn_t21150 = rt_retain(v_5681);
VN_OWN Val vn_t21151 = rt_retain(v_5676);
rt_alloc_adt(117, 4, (Val[]){vn_t21148, vn_t21149, vn_t21150, vn_t21151});
});
(rt_array_push(vn_t21146, vn_t21147), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5683 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21152 = ({
VN_OWN Val vn_t21155 = ({
VN_OWN Val vn_t21154 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21154});
});
rt_retain(rt_rec_get(vn_t21155, 178));
});
VN_OWN Val vn_t21153 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21152, vn_t21153)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21156 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21156});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5684 = ({
VN_OWN Val vn_t21157 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t21157});
});
Val vn_ta_0 = rt_retain(v_5675);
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
if (!vn_t21129) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_969_parseInstance(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21158 = rt_retain(args[0]);
VN_OWN Val vn_t21159 = rt_retain(args[1]);
int vn_t21160 = 0;
if (!vn_t21160) {
VN_OWN Val v_5685 = rt_retain(vn_t21158);
VN_OWN Val v_5686 = rt_retain(vn_t21159);
vn_t21160 = 1;
{
{ VN_OWN Val v_5687 = ({
VN_OWN Val vn_t21161 = rt_str_new("instance", 8);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t21161});
});
{ VN_OWN Val v_5688 = ({
VN_OWN Val vn_t21162 = rt_retain(g_ctor_0);
rt_call_top(fn_842_parseQualifiedName, 1, (Val[]){vn_t21162});
});
{ VN_OWN Val v_5689 = ({
VN_OWN Val vn_t21163 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t21163});
});
{ VN_OWN Val v_5690 = ({
VN_OWN Val vn_t21164 = rt_str_new("where", 5);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t21164});
});
{ VN_OWN Val v_5691 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21165 = ({
VN_OWN Val vn_t21168 = ({
VN_OWN Val vn_t21167 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21167});
});
rt_retain(rt_rec_get(vn_t21168, 178));
});
VN_OWN Val vn_t21166 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21165, vn_t21166)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21169 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21169});
})) : (({
VN_OWN Val vn_t21170 = rt_str_new("expected newline after instance header", 38);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21170});
}));
});
{ VN_OWN Val v_5692 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21171 = ({
VN_OWN Val vn_t21174 = ({
VN_OWN Val vn_t21173 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21173});
});
rt_retain(rt_rec_get(vn_t21174, 178));
});
VN_OWN Val vn_t21172 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t21171, vn_t21172)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21175 = rt_str_new("expected indented method definitions after 'where'", 50);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21175});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5693 = ({
VN_OWN Val vn_t21176 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21176});
});
{ VN_OWN Val v_5694 = ({
VN_OWN Val vn_t21177 = rt_retain(g_ctor_0);
rt_array_new(vn_t21177);
});
{ VN_OWN Val v_5695 = ({
VN_OWN Val vn_t21178 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t21178});
});
{ VN_OWN Val v_5696 = ({
VN_OWN Val vn_t21179 = rt_retain(v_5694);
rt_call_top(fn_968_parseInstanceMethods, 1, (Val[]){vn_t21179});
});
{ VN_OWN Val v_5697 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21180 = ({
VN_OWN Val vn_t21183 = ({
VN_OWN Val vn_t21182 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21182});
});
rt_retain(rt_rec_get(vn_t21183, 178));
});
VN_OWN Val vn_t21181 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t21180, vn_t21181)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21184 = rt_str_new("unterminated instance declaration", 33);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21184});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5698 = ({
VN_OWN Val vn_t21185 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21185});
});
vn_result = ({
VN_OWN Val vn_t21186 = rt_retain(v_5688);
VN_OWN Val vn_t21187 = rt_retain(v_5689);
VN_OWN Val vn_t21188 = rt_retain(v_5694);
VN_OWN Val vn_t21189 = ({
VN_OWN Val vn_t21190 = rt_retain(v_5685);
VN_OWN Val vn_t21191 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21190, vn_t21191)));
});
VN_OWN Val vn_t21192 = rt_retain(v_5686);
rt_alloc_adt(126, 5, (Val[]){vn_t21186, vn_t21187, vn_t21188, vn_t21189, vn_t21192});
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
if (!vn_t21160) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_970_parseRecordDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21193 = rt_retain(args[0]);
VN_OWN Val vn_t21194 = rt_retain(args[1]);
int vn_t21195 = 0;
if (!vn_t21195) {
VN_OWN Val v_5699 = rt_retain(vn_t21193);
VN_OWN Val v_5700 = rt_retain(vn_t21194);
vn_t21195 = 1;
{
{ VN_OWN Val v_5701 = ({
VN_OWN Val vn_t21196 = rt_str_new("record", 6);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t21196});
});
{ VN_OWN Val v_5702 = ({
VN_OWN Val vn_t21197 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t21197});
});
{ VN_OWN Val v_5703 = ({
VN_OWN Val vn_t21198 = rt_retain(g_ctor_0);
rt_array_new(vn_t21198);
});
{ VN_OWN Val v_5704 = ({
VN_OWN Val vn_t21199 = rt_retain(v_5703);
rt_call_top(fn_971_parseRecordHeader, 1, (Val[]){vn_t21199});
});
{ VN_OWN Val v_5705 = ({
VN_OWN Val vn_t21200 = rt_str_new("where", 5);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t21200});
});
{ VN_OWN Val v_5706 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21201 = ({
VN_OWN Val vn_t21204 = ({
VN_OWN Val vn_t21203 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21203});
});
rt_retain(rt_rec_get(vn_t21204, 178));
});
VN_OWN Val vn_t21202 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21201, vn_t21202)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21205 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21205});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5707 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21206 = ({
VN_OWN Val vn_t21209 = ({
VN_OWN Val vn_t21208 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21208});
});
rt_retain(rt_rec_get(vn_t21209, 178));
});
VN_OWN Val vn_t21207 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t21206, vn_t21207)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21210 = rt_str_new("expected indented field block after 'where'", 43);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21210});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5708 = ({
VN_OWN Val vn_t21211 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21211});
});
{ VN_OWN Val v_5709 = ({
VN_OWN Val vn_t21212 = rt_retain(g_ctor_0);
rt_array_new(vn_t21212);
});
{ VN_OWN Val v_5710 = ({
VN_OWN Val vn_t21213 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t21213});
});
{ VN_OWN Val v_5711 = ({
VN_OWN Val vn_t21214 = rt_retain(v_5709);
rt_call_top(fn_973_parseRecordFieldsDecl, 1, (Val[]){vn_t21214});
});
{ VN_OWN Val v_5712 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21215 = ({
VN_OWN Val vn_t21218 = ({
VN_OWN Val vn_t21217 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21217});
});
rt_retain(rt_rec_get(vn_t21218, 178));
});
VN_OWN Val vn_t21216 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t21215, vn_t21216)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21219 = rt_str_new("unterminated record declaration", 31);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21219});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5713 = ({
VN_OWN Val vn_t21220 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21220});
});
vn_result = ({
VN_OWN Val vn_t21221 = rt_retain(v_5702);
VN_OWN Val vn_t21222 = rt_retain(v_5703);
VN_OWN Val vn_t21223 = rt_retain(v_5709);
VN_OWN Val vn_t21224 = ({
VN_OWN Val vn_t21225 = rt_retain(v_5699);
VN_OWN Val vn_t21226 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21225, vn_t21226)));
});
VN_OWN Val vn_t21227 = rt_retain(v_5700);
rt_alloc_adt(120, 5, (Val[]){vn_t21221, vn_t21222, vn_t21223, vn_t21224, vn_t21227});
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
if (!vn_t21195) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
