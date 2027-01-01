#include "vn_split.h"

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
