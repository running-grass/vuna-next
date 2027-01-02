#include "vn_split.h"

Val fn_1283_emitLoopArgRelease(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29919 = rt_retain(args[0]);
VN_OWN Val vn_t29920 = rt_retain(args[1]);
int vn_t29921 = 0;
if (!vn_t29921) {
VN_OWN Val v_7575 = rt_retain(vn_t29919);
VN_OWN Val v_7576 = rt_retain(vn_t29920);
vn_t29921 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29922 = rt_retain(v_7576);
VN_OWN Val vn_t29923 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t29922, vn_t29923)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7577 = ({
VN_OWN Val vn_t29924 = rt_retain(v_7576);
VN_OWN Val vn_t29925 = rt_int((int64_t)1LL);
rt_sub(vn_t29924, vn_t29925);
});
{ VN_OWN Val v_7578 = ({
VN_OWN Val vn_t29926 = rt_retain(v_7575);
VN_OWN Val vn_t29927 = ({
VN_OWN Val vn_t29928 = ({
VN_OWN Val vn_t29930 = rt_str_new("  rt_release(vn_la[", 19);
VN_OWN Val vn_t29931 = ({
VN_OWN Val vn_t29932 = rt_retain(v_7577);
rt_str_from_int(vn_t29932);
});
rt_str_concat(vn_t29930, vn_t29931);
});
VN_OWN Val vn_t29929 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t29928, vn_t29929);
});
(rt_array_push(vn_t29926, vn_t29927), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7575);
Val vn_ta_1 = rt_retain(v_7577);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t29921) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1284_emitTailMatch(Val *env, Val *args) {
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
VN_OWN Val vn_t29933 = rt_retain(args[0]);
VN_OWN Val vn_t29934 = rt_retain(args[1]);
VN_OWN Val vn_t29935 = rt_retain(args[2]);
VN_OWN Val vn_t29936 = rt_retain(args[3]);
VN_OWN Val vn_t29937 = rt_retain(args[4]);
int vn_t29938 = 0;
if (!vn_t29938) {
VN_OWN Val v_7579 = rt_retain(vn_t29933);
VN_OWN Val v_7580 = rt_retain(vn_t29934);
VN_OWN Val v_7581 = rt_retain(vn_t29935);
VN_OWN Val v_7582 = rt_retain(vn_t29936);
VN_OWN Val v_7583 = rt_retain(vn_t29937);
vn_t29938 = 1;
{
{ VN_OWN Val v_7584 = ({
VN_OWN Val vn_t29939 = rt_retain(g_ctor_0);
rt_array_new(vn_t29939);
});
{ VN_OWN Val v_7585 = ({
VN_OWN Val vn_t29940 = rt_retain(v_7579);
VN_OWN Val vn_t29941 = rt_retain(v_7584);
VN_OWN Val vn_t29942 = rt_retain(v_7583);
VN_OWN Val vn_t29943 = rt_int((int64_t)0LL);
rt_call_top(fn_1285_emitTailScruts, 4, (Val[]){vn_t29940, vn_t29941, vn_t29942, vn_t29943});
});
{ VN_OWN Val v_7586 = ({
VN_OWN Val vn_t29944 = rt_retain(g_ctor_0);
rt_call_top(fn_1065_freshTmp, 1, (Val[]){vn_t29944});
});
{ VN_OWN Val v_7587 = ({
VN_OWN Val vn_t29945 = rt_retain(v_7579);
VN_OWN Val vn_t29946 = ({
VN_OWN Val vn_t29947 = ({
VN_OWN Val vn_t29949 = rt_str_new("int ", 4);
VN_OWN Val vn_t29950 = rt_retain(v_7586);
rt_str_concat(vn_t29949, vn_t29950);
});
VN_OWN Val vn_t29948 = rt_str_new(" = 0;\n", 6);
rt_str_concat(vn_t29947, vn_t29948);
});
(rt_array_push(vn_t29945, vn_t29946), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7588 = ({
VN_OWN Val vn_t29951 = rt_retain(v_7579);
VN_OWN Val vn_t29952 = rt_retain(v_7580);
VN_OWN Val vn_t29953 = rt_retain(v_7581);
VN_OWN Val vn_t29954 = rt_int((int64_t)0LL);
VN_OWN Val vn_t29955 = ({
VN_OWN Val vn_t29956 = rt_retain(v_7580);
rt_array_length(vn_t29956);
});
VN_OWN Val vn_t29957 = rt_retain(v_7584);
VN_OWN Val vn_t29958 = rt_retain(v_7586);
VN_OWN Val vn_t29959 = rt_retain(v_7582);
rt_call_top(fn_1286_emitTailMatchAlts, 8, (Val[]){vn_t29951, vn_t29952, vn_t29953, vn_t29954, vn_t29955, vn_t29957, vn_t29958, vn_t29959});
});
{ VN_OWN Val v_7589 = ({
VN_OWN Val vn_t29960 = rt_retain(v_7579);
VN_OWN Val vn_t29961 = ({
VN_OWN Val vn_t29962 = ({
VN_OWN Val vn_t29964 = rt_str_new("if (!", 5);
VN_OWN Val vn_t29965 = rt_retain(v_7586);
rt_str_concat(vn_t29964, vn_t29965);
});
VN_OWN Val vn_t29963 = rt_str_new(") rt_match_fail();\n", 19);
rt_str_concat(vn_t29962, vn_t29963);
});
(rt_array_push(vn_t29960, vn_t29961), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t29966 = rt_retain(v_7579);
VN_OWN Val vn_t29967 = rt_str_new("goto vn_loop_done;\n", 19);
(rt_array_push(vn_t29966, vn_t29967), rt_retain(g_ctor_0));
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
if (!vn_t29938) rt_match_fail();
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
Val fn_1285_emitTailScruts(Val *env, Val *args) {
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
VN_OWN Val vn_t29968 = rt_retain(args[0]);
VN_OWN Val vn_t29969 = rt_retain(args[1]);
VN_OWN Val vn_t29970 = rt_retain(args[2]);
VN_OWN Val vn_t29971 = rt_retain(args[3]);
int vn_t29972 = 0;
if (!vn_t29972) {
VN_OWN Val v_7590 = rt_retain(vn_t29968);
VN_OWN Val v_7591 = rt_retain(vn_t29969);
VN_OWN Val v_7592 = rt_retain(vn_t29970);
VN_OWN Val v_7593 = rt_retain(vn_t29971);
vn_t29972 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29973 = rt_retain(v_7593);
VN_OWN Val vn_t29974 = rt_retain(v_7592);
rt_retain(vn_bool(rt_ge(vn_t29973, vn_t29974)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7594 = ({
VN_OWN Val vn_t29975 = rt_retain(g_ctor_0);
rt_call_top(fn_1065_freshTmp, 1, (Val[]){vn_t29975});
});
{ VN_OWN Val v_7595 = ({
VN_OWN Val vn_t29976 = rt_retain(v_7591);
VN_OWN Val vn_t29977 = rt_retain(v_7594);
(rt_array_push(vn_t29976, vn_t29977), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7596 = ({
VN_OWN Val vn_t29978 = rt_retain(v_7590);
VN_OWN Val vn_t29979 = ({
VN_OWN Val vn_t29980 = ({
VN_OWN Val vn_t29982 = ({
VN_OWN Val vn_t29984 = ({
VN_OWN Val vn_t29986 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t29987 = rt_retain(v_7594);
rt_str_concat(vn_t29986, vn_t29987);
});
VN_OWN Val vn_t29985 = rt_str_new(" = rt_retain(args[", 18);
rt_str_concat(vn_t29984, vn_t29985);
});
VN_OWN Val vn_t29983 = ({
VN_OWN Val vn_t29988 = rt_retain(v_7593);
rt_str_from_int(vn_t29988);
});
rt_str_concat(vn_t29982, vn_t29983);
});
VN_OWN Val vn_t29981 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t29980, vn_t29981);
});
(rt_array_push(vn_t29978, vn_t29979), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7590);
Val vn_ta_1 = rt_retain(v_7591);
Val vn_ta_2 = rt_retain(v_7592);
Val vn_ta_3 = ({
VN_OWN Val vn_t29989 = rt_retain(v_7593);
VN_OWN Val vn_t29990 = rt_int((int64_t)1LL);
rt_add(vn_t29989, vn_t29990);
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
if (!vn_t29972) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1286_emitTailMatchAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t29991 = rt_retain(args[0]);
VN_OWN Val vn_t29992 = rt_retain(args[1]);
VN_OWN Val vn_t29993 = rt_retain(args[2]);
VN_OWN Val vn_t29994 = rt_retain(args[3]);
VN_OWN Val vn_t29995 = rt_retain(args[4]);
VN_OWN Val vn_t29996 = rt_retain(args[5]);
VN_OWN Val vn_t29997 = rt_retain(args[6]);
VN_OWN Val vn_t29998 = rt_retain(args[7]);
int vn_t29999 = 0;
if (!vn_t29999) {
VN_OWN Val v_7597 = rt_retain(vn_t29991);
VN_OWN Val v_7598 = rt_retain(vn_t29992);
VN_OWN Val v_7599 = rt_retain(vn_t29993);
VN_OWN Val v_7600 = rt_retain(vn_t29994);
VN_OWN Val v_7601 = rt_retain(vn_t29995);
VN_OWN Val v_7602 = rt_retain(vn_t29996);
VN_OWN Val v_7603 = rt_retain(vn_t29997);
VN_OWN Val v_7604 = rt_retain(vn_t29998);
vn_t29999 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30000 = rt_retain(v_7600);
VN_OWN Val vn_t30001 = rt_retain(v_7601);
rt_retain(vn_bool(rt_ge(vn_t30000, vn_t30001)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7605 = ({
VN_OWN Val vn_t30002 = rt_retain(v_7598);
VN_OWN Val vn_t30003 = rt_retain(v_7600);
rt_array_get(vn_t30002, vn_t30003);
});
{ VN_OWN Val v_7606 = ({
VN_OWN Val vn_t30004 = ({
VN_OWN Val vn_t30005 = rt_retain(v_7599);
VN_OWN Val vn_t30006 = rt_retain(v_7600);
rt_array_get(vn_t30005, vn_t30006);
});
VN_OWN Val vn_t30007 = rt_retain(v_7604);
rt_call_top(fn_1287_emitTailStmt, 2, (Val[]){vn_t30004, vn_t30007});
});
{ VN_OWN Val v_7607 = ({
VN_OWN Val vn_t30008 = ({
VN_OWN Val vn_t30010 = ({
VN_OWN Val vn_t30012 = rt_retain(v_7603);
VN_OWN Val vn_t30013 = rt_str_new(" = 1;\n{\n", 8);
rt_str_concat(vn_t30012, vn_t30013);
});
VN_OWN Val vn_t30011 = rt_retain(v_7606);
rt_str_concat(vn_t30010, vn_t30011);
});
VN_OWN Val vn_t30009 = rt_str_new("\n}\n", 3);
rt_str_concat(vn_t30008, vn_t30009);
});
{ VN_OWN Val v_7608 = ({
VN_OWN Val vn_t30014 = rt_retain(v_7605);
VN_OWN Val vn_t30015 = rt_retain(v_7602);
VN_OWN Val vn_t30016 = rt_retain(v_7607);
VN_OWN Val vn_t30017 = rt_int((int64_t)0LL);
rt_call_top(fn_1123_emitPats, 4, (Val[]){vn_t30014, vn_t30015, vn_t30016, vn_t30017});
});
{ VN_OWN Val v_7609 = ({
VN_OWN Val vn_t30018 = rt_retain(v_7597);
VN_OWN Val vn_t30019 = ({
VN_OWN Val vn_t30020 = ({
VN_OWN Val vn_t30022 = ({
VN_OWN Val vn_t30024 = ({
VN_OWN Val vn_t30026 = rt_str_new("if (!", 5);
VN_OWN Val vn_t30027 = rt_retain(v_7603);
rt_str_concat(vn_t30026, vn_t30027);
});
VN_OWN Val vn_t30025 = rt_str_new(") {\n", 4);
rt_str_concat(vn_t30024, vn_t30025);
});
VN_OWN Val vn_t30023 = rt_retain(v_7608);
rt_str_concat(vn_t30022, vn_t30023);
});
VN_OWN Val vn_t30021 = rt_str_new("}\n", 2);
rt_str_concat(vn_t30020, vn_t30021);
});
(rt_array_push(vn_t30018, vn_t30019), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7597);
Val vn_ta_1 = rt_retain(v_7598);
Val vn_ta_2 = rt_retain(v_7599);
Val vn_ta_3 = ({
VN_OWN Val vn_t30028 = rt_retain(v_7600);
VN_OWN Val vn_t30029 = rt_int((int64_t)1LL);
rt_add(vn_t30028, vn_t30029);
});
Val vn_ta_4 = rt_retain(v_7601);
Val vn_ta_5 = rt_retain(v_7602);
Val vn_ta_6 = rt_retain(v_7603);
Val vn_ta_7 = rt_retain(v_7604);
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
if (!vn_t29999) rt_match_fail();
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
Val fn_1287_emitTailStmt(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30030 = rt_retain(args[0]);
VN_OWN Val vn_t30031 = rt_retain(args[1]);
int vn_t30032 = 0;
if (!vn_t30032) {
VN_OWN Val v_7610 = rt_retain(vn_t30030);
VN_OWN Val v_7611 = rt_retain(vn_t30031);
vn_t30032 = 1;
{
{ VN_OWN Val v_7612 = ({
VN_OWN Val vn_t30033 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30033, 41));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30034 = rt_retain(v_7612);
VN_OWN Val vn_t30035 = rt_retain(g_ctor_164);
rt_retain(vn_bool(rt_eq(vn_t30034, vn_t30035)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30036 = ({
VN_OWN Val vn_t30038 = ({
VN_OWN Val vn_t30040 = ({
VN_OWN Val vn_t30042 = ({
VN_OWN Val vn_t30044 = ({
VN_OWN Val vn_t30046 = rt_str_new("{ VN_OWN Val v_", 15);
VN_OWN Val vn_t30047 = ({
VN_OWN Val vn_t30048 = ({
VN_OWN Val vn_t30049 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30049, 26));
});
rt_str_from_int(vn_t30048);
});
rt_str_concat(vn_t30046, vn_t30047);
});
VN_OWN Val vn_t30045 = rt_str_new(" = ", 3);
rt_str_concat(vn_t30044, vn_t30045);
});
VN_OWN Val vn_t30043 = ({
VN_OWN Val vn_t30050 = ({
VN_OWN Val vn_t30051 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30051, 99));
});
rt_call_top(fn_1140_emitExpr, 1, (Val[]){vn_t30050});
});
rt_str_concat(vn_t30042, vn_t30043);
});
VN_OWN Val vn_t30041 = rt_str_new(";\n", 2);
rt_str_concat(vn_t30040, vn_t30041);
});
VN_OWN Val vn_t30039 = ({
VN_OWN Val vn_t30052 = ({
VN_OWN Val vn_t30053 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30053, 94));
});
VN_OWN Val vn_t30054 = rt_retain(v_7611);
rt_call_top(fn_1287_emitTailStmt, 2, (Val[]){vn_t30052, vn_t30054});
});
rt_str_concat(vn_t30038, vn_t30039);
});
VN_OWN Val vn_t30037 = rt_str_new("\n}\n", 3);
rt_str_concat(vn_t30036, vn_t30037);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30055 = rt_retain(v_7612);
VN_OWN Val vn_t30056 = rt_retain(g_ctor_165);
rt_retain(vn_bool(rt_eq(vn_t30055, vn_t30056)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30057 = ({
VN_OWN Val vn_t30059 = ({
VN_OWN Val vn_t30061 = ({
VN_OWN Val vn_t30063 = ({
VN_OWN Val vn_t30065 = ({
VN_OWN Val vn_t30067 = ({
VN_OWN Val vn_t30069 = ({
VN_OWN Val vn_t30071 = rt_str_new("{ VN_OWN Val vn_tc = ", 21);
VN_OWN Val vn_t30072 = ({
VN_OWN Val vn_t30073 = ({
VN_OWN Val vn_t30074 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30074, 100));
});
rt_call_top(fn_1140_emitExpr, 1, (Val[]){vn_t30073});
});
rt_str_concat(vn_t30071, vn_t30072);
});
VN_OWN Val vn_t30070 = rt_str_new(";\nif (rt_is_ctor(vn_tc, ", 24);
rt_str_concat(vn_t30069, vn_t30070);
});
VN_OWN Val vn_t30068 = ({
VN_OWN Val vn_t30075 = ({
VN_OWN Val vn_t30076 = rt_retain(g_ctor_0);
rt_call_top(fn_1068_metaTrueId, 1, (Val[]){vn_t30076});
});
rt_str_from_int(vn_t30075);
});
rt_str_concat(vn_t30067, vn_t30068);
});
VN_OWN Val vn_t30066 = rt_str_new(")) {\n", 5);
rt_str_concat(vn_t30065, vn_t30066);
});
VN_OWN Val vn_t30064 = ({
VN_OWN Val vn_t30077 = ({
VN_OWN Val vn_t30078 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30078, 101));
});
VN_OWN Val vn_t30079 = rt_retain(v_7611);
rt_call_top(fn_1287_emitTailStmt, 2, (Val[]){vn_t30077, vn_t30079});
});
rt_str_concat(vn_t30063, vn_t30064);
});
VN_OWN Val vn_t30062 = rt_str_new("\n} else {\n", 10);
rt_str_concat(vn_t30061, vn_t30062);
});
VN_OWN Val vn_t30060 = ({
VN_OWN Val vn_t30080 = ({
VN_OWN Val vn_t30081 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30081, 102));
});
VN_OWN Val vn_t30082 = rt_retain(v_7611);
rt_call_top(fn_1287_emitTailStmt, 2, (Val[]){vn_t30080, vn_t30082});
});
rt_str_concat(vn_t30059, vn_t30060);
});
VN_OWN Val vn_t30058 = rt_str_new("\n}\n}\n", 5);
rt_str_concat(vn_t30057, vn_t30058);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30083 = rt_retain(v_7612);
VN_OWN Val vn_t30084 = rt_retain(g_ctor_166);
rt_retain(vn_bool(rt_eq(vn_t30083, vn_t30084)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30085 = rt_retain(v_7610);
VN_OWN Val vn_t30086 = rt_retain(v_7611);
vn_result = rt_tail_make(fn_1292_emitTailCase, 2, (Val[]){vn_t30085, vn_t30086});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30087 = rt_retain(v_7612);
VN_OWN Val vn_t30088 = rt_retain(g_ctor_177);
rt_retain(vn_bool(rt_eq(vn_t30087, vn_t30088)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t30089 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30089, 84));
});
Val vn_ta_1 = rt_retain(v_7611);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30090 = rt_retain(v_7612);
VN_OWN Val vn_t30091 = rt_retain(g_ctor_162);
rt_retain(vn_bool(rt_eq(vn_t30090, vn_t30091)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t30092 = ({
VN_OWN Val vn_t30095 = ({
VN_OWN Val vn_t30094 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30094, 72));
});
rt_retain(rt_rec_get(vn_t30095, 41));
});
VN_OWN Val vn_t30093 = rt_retain(g_ctor_158);
rt_retain(vn_bool(rt_eq(vn_t30092, vn_t30093)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t30096 = ({
VN_OWN Val vn_t30100 = ({
VN_OWN Val vn_t30099 = ({
VN_OWN Val vn_t30098 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30098, 72));
});
rt_retain(rt_rec_get(vn_t30099, 72));
});
rt_retain(rt_rec_get(vn_t30100, 121));
});
VN_OWN Val vn_t30097 = rt_retain(v_7611);
rt_retain(vn_bool(rt_eq(vn_t30096, vn_t30097)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t30101 = ({
VN_OWN Val vn_t30103 = ({
VN_OWN Val vn_t30104 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30104, 42));
});
rt_array_length(vn_t30103);
});
VN_OWN Val vn_t30102 = ({
VN_OWN Val vn_t30107 = ({
VN_OWN Val vn_t30106 = ({
VN_OWN Val vn_t30105 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30105, 72));
});
rt_retain(rt_rec_get(vn_t30106, 72));
});
rt_retain(rt_rec_get(vn_t30107, 125));
});
rt_retain(vn_bool(rt_eq(vn_t30101, vn_t30102)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30108 = rt_retain(v_7610);
vn_result = rt_tail_make(fn_1289_emitTailSelfCall, 1, (Val[]){vn_t30108});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30109 = rt_retain(v_7612);
VN_OWN Val vn_t30110 = rt_retain(g_ctor_162);
rt_retain(vn_bool(rt_eq(vn_t30109, vn_t30110)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t30111 = ({
VN_OWN Val vn_t30114 = ({
VN_OWN Val vn_t30113 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30113, 72));
});
rt_retain(rt_rec_get(vn_t30114, 41));
});
VN_OWN Val vn_t30112 = rt_retain(g_ctor_158);
rt_retain(vn_bool(rt_eq(vn_t30111, vn_t30112)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t30115 = ({
VN_OWN Val vn_t30117 = ({
VN_OWN Val vn_t30118 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30118, 42));
});
rt_array_length(vn_t30117);
});
VN_OWN Val vn_t30116 = ({
VN_OWN Val vn_t30121 = ({
VN_OWN Val vn_t30120 = ({
VN_OWN Val vn_t30119 = rt_retain(v_7610);
rt_retain(rt_rec_get(vn_t30119, 72));
});
rt_retain(rt_rec_get(vn_t30120, 72));
});
rt_retain(rt_rec_get(vn_t30121, 125));
});
rt_retain(vn_bool(rt_eq(vn_t30115, vn_t30116)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30122 = rt_retain(v_7610);
vn_result = rt_tail_make(fn_1288_emitTailTopCall, 1, (Val[]){vn_t30122});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30123 = ({
VN_OWN Val vn_t30125 = rt_str_new("vn_result = ", 12);
VN_OWN Val vn_t30126 = ({
VN_OWN Val vn_t30127 = rt_retain(v_7610);
rt_call_top(fn_1140_emitExpr, 1, (Val[]){vn_t30127});
});
rt_str_concat(vn_t30125, vn_t30126);
});
VN_OWN Val vn_t30124 = rt_str_new(";\ngoto vn_loop_done;\n", 21);
rt_str_concat(vn_t30123, vn_t30124);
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
if (!vn_t30032) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1288_emitTailTopCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30128 = rt_retain(args[0]);
int vn_t30129 = 0;
if (!vn_t30129) {
VN_OWN Val v_7613 = rt_retain(vn_t30128);
vn_t30129 = 1;
{
{ VN_OWN Val v_7614 = ({
VN_OWN Val vn_t30130 = ({
VN_OWN Val vn_t30131 = rt_retain(v_7613);
rt_retain(rt_rec_get(vn_t30131, 42));
});
rt_call_top(fn_1133_emitArgsTemps, 1, (Val[]){vn_t30130});
});
{ VN_OWN Val v_7615 = ({
VN_OWN Val vn_t30133 = ({
VN_OWN Val vn_t30132 = rt_retain(v_7613);
rt_retain(rt_rec_get(vn_t30132, 72));
});
rt_retain(rt_rec_get(vn_t30133, 72));
});
vn_result = ({
VN_OWN Val vn_t30134 = ({
VN_OWN Val vn_t30136 = ({
VN_OWN Val vn_t30138 = ({
VN_OWN Val vn_t30140 = ({
VN_OWN Val vn_t30142 = ({
VN_OWN Val vn_t30144 = ({
VN_OWN Val vn_t30146 = ({
VN_OWN Val vn_t30148 = rt_str_new("{\n", 2);
VN_OWN Val vn_t30149 = ({
VN_OWN Val vn_t30150 = rt_retain(v_7614);
rt_retain(rt_rec_get(vn_t30150, 200));
});
rt_str_concat(vn_t30148, vn_t30149);
});
VN_OWN Val vn_t30147 = rt_str_new("vn_result = rt_tail_make(", 25);
rt_str_concat(vn_t30146, vn_t30147);
});
VN_OWN Val vn_t30145 = ({
VN_OWN Val vn_t30151 = rt_retain(v_7615);
rt_retain(rt_rec_get(vn_t30151, 144));
});
rt_str_concat(vn_t30144, vn_t30145);
});
VN_OWN Val vn_t30143 = rt_str_new(", ", 2);
rt_str_concat(vn_t30142, vn_t30143);
});
VN_OWN Val vn_t30141 = ({
VN_OWN Val vn_t30152 = ({
VN_OWN Val vn_t30153 = ({
VN_OWN Val vn_t30154 = rt_retain(v_7614);
rt_retain(rt_rec_get(vn_t30154, 199));
});
rt_array_length(vn_t30153);
});
rt_str_from_int(vn_t30152);
});
rt_str_concat(vn_t30140, vn_t30141);
});
VN_OWN Val vn_t30139 = rt_str_new(", ", 2);
rt_str_concat(vn_t30138, vn_t30139);
});
VN_OWN Val vn_t30137 = ({
VN_OWN Val vn_t30155 = ({
VN_OWN Val vn_t30156 = rt_retain(v_7614);
rt_retain(rt_rec_get(vn_t30156, 199));
});
rt_call_top(fn_1135_argsArrayExpr, 1, (Val[]){vn_t30155});
});
rt_str_concat(vn_t30136, vn_t30137);
});
VN_OWN Val vn_t30135 = rt_str_new(");\n}\ngoto vn_loop_done;\n", 24);
rt_str_concat(vn_t30134, vn_t30135);
});
goto vn_loop_done;

}

}

}

}
if (!vn_t30129) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1289_emitTailSelfCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30157 = rt_retain(args[0]);
int vn_t30158 = 0;
if (!vn_t30158) {
VN_OWN Val v_7616 = rt_retain(vn_t30157);
vn_t30158 = 1;
{
{ VN_OWN Val v_7617 = ({
VN_OWN Val vn_t30159 = rt_retain(v_7616);
rt_retain(rt_rec_get(vn_t30159, 42));
});
{ VN_OWN Val v_7618 = ({
VN_OWN Val vn_t30160 = rt_retain(v_7617);
rt_array_length(vn_t30160);
});
{ VN_OWN Val v_7619 = ({
VN_OWN Val vn_t30161 = rt_retain(g_ctor_0);
rt_array_new(vn_t30161);
});
{ VN_OWN Val v_7620 = ({
VN_OWN Val vn_t30162 = rt_retain(v_7619);
VN_OWN Val vn_t30163 = rt_retain(v_7617);
VN_OWN Val vn_t30164 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30165 = rt_retain(v_7618);
rt_call_top(fn_1290_emitTailSelfArgs, 4, (Val[]){vn_t30162, vn_t30163, vn_t30164, vn_t30165});
});
{ VN_OWN Val v_7621 = ({
VN_OWN Val vn_t30166 = rt_retain(v_7619);
VN_OWN Val vn_t30167 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30168 = rt_retain(v_7618);
rt_call_top(fn_1291_emitTailSelfTransfer, 3, (Val[]){vn_t30166, vn_t30167, vn_t30168});
});
{ VN_OWN Val v_7622 = ({
VN_OWN Val vn_t30169 = rt_retain(v_7619);
VN_OWN Val vn_t30170 = rt_str_new("goto vn_loop_top;\n", 18);
(rt_array_push(vn_t30169, vn_t30170), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30171 = rt_retain(v_7619);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30171});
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
if (!vn_t30158) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1290_emitTailSelfArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t30172 = rt_retain(args[0]);
VN_OWN Val vn_t30173 = rt_retain(args[1]);
VN_OWN Val vn_t30174 = rt_retain(args[2]);
VN_OWN Val vn_t30175 = rt_retain(args[3]);
int vn_t30176 = 0;
if (!vn_t30176) {
VN_OWN Val v_7623 = rt_retain(vn_t30172);
VN_OWN Val v_7624 = rt_retain(vn_t30173);
VN_OWN Val v_7625 = rt_retain(vn_t30174);
VN_OWN Val v_7626 = rt_retain(vn_t30175);
vn_t30176 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30177 = rt_retain(v_7625);
VN_OWN Val vn_t30178 = rt_retain(v_7626);
rt_retain(vn_bool(rt_ge(vn_t30177, vn_t30178)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7627 = ({
VN_OWN Val vn_t30179 = rt_retain(v_7623);
VN_OWN Val vn_t30180 = ({
VN_OWN Val vn_t30181 = ({
VN_OWN Val vn_t30183 = ({
VN_OWN Val vn_t30185 = ({
VN_OWN Val vn_t30187 = rt_str_new("Val vn_ta_", 10);
VN_OWN Val vn_t30188 = ({
VN_OWN Val vn_t30189 = rt_retain(v_7625);
rt_str_from_int(vn_t30189);
});
rt_str_concat(vn_t30187, vn_t30188);
});
VN_OWN Val vn_t30186 = rt_str_new(" = ", 3);
rt_str_concat(vn_t30185, vn_t30186);
});
VN_OWN Val vn_t30184 = ({
VN_OWN Val vn_t30190 = ({
VN_OWN Val vn_t30191 = rt_retain(v_7624);
VN_OWN Val vn_t30192 = rt_retain(v_7625);
rt_array_get(vn_t30191, vn_t30192);
});
rt_call_top(fn_1140_emitExpr, 1, (Val[]){vn_t30190});
});
rt_str_concat(vn_t30183, vn_t30184);
});
VN_OWN Val vn_t30182 = rt_str_new(";\n", 2);
rt_str_concat(vn_t30181, vn_t30182);
});
(rt_array_push(vn_t30179, vn_t30180), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7623);
Val vn_ta_1 = rt_retain(v_7624);
Val vn_ta_2 = ({
VN_OWN Val vn_t30193 = rt_retain(v_7625);
VN_OWN Val vn_t30194 = rt_int((int64_t)1LL);
rt_add(vn_t30193, vn_t30194);
});
Val vn_ta_3 = rt_retain(v_7626);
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
if (!vn_t30176) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1291_emitTailSelfTransfer(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30195 = rt_retain(args[0]);
VN_OWN Val vn_t30196 = rt_retain(args[1]);
VN_OWN Val vn_t30197 = rt_retain(args[2]);
int vn_t30198 = 0;
if (!vn_t30198) {
VN_OWN Val v_7628 = rt_retain(vn_t30195);
VN_OWN Val v_7629 = rt_retain(vn_t30196);
VN_OWN Val v_7630 = rt_retain(vn_t30197);
vn_t30198 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30199 = rt_retain(v_7629);
VN_OWN Val vn_t30200 = rt_retain(v_7630);
rt_retain(vn_bool(rt_ge(vn_t30199, vn_t30200)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7631 = ({
VN_OWN Val vn_t30201 = rt_retain(v_7628);
VN_OWN Val vn_t30202 = ({
VN_OWN Val vn_t30203 = ({
VN_OWN Val vn_t30205 = ({
VN_OWN Val vn_t30207 = ({
VN_OWN Val vn_t30209 = ({
VN_OWN Val vn_t30211 = ({
VN_OWN Val vn_t30213 = rt_str_new("rt_release(vn_la[", 17);
VN_OWN Val vn_t30214 = ({
VN_OWN Val vn_t30215 = rt_retain(v_7629);
rt_str_from_int(vn_t30215);
});
rt_str_concat(vn_t30213, vn_t30214);
});
VN_OWN Val vn_t30212 = rt_str_new("]); vn_la[", 10);
rt_str_concat(vn_t30211, vn_t30212);
});
VN_OWN Val vn_t30210 = ({
VN_OWN Val vn_t30216 = rt_retain(v_7629);
rt_str_from_int(vn_t30216);
});
rt_str_concat(vn_t30209, vn_t30210);
});
VN_OWN Val vn_t30208 = rt_str_new("] = vn_ta_", 10);
rt_str_concat(vn_t30207, vn_t30208);
});
VN_OWN Val vn_t30206 = ({
VN_OWN Val vn_t30217 = rt_retain(v_7629);
rt_str_from_int(vn_t30217);
});
rt_str_concat(vn_t30205, vn_t30206);
});
VN_OWN Val vn_t30204 = rt_str_new(";\n", 2);
rt_str_concat(vn_t30203, vn_t30204);
});
(rt_array_push(vn_t30201, vn_t30202), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7628);
Val vn_ta_1 = ({
VN_OWN Val vn_t30218 = rt_retain(v_7629);
VN_OWN Val vn_t30219 = rt_int((int64_t)1LL);
rt_add(vn_t30218, vn_t30219);
});
Val vn_ta_2 = rt_retain(v_7630);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t30198) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1292_emitTailCase(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30220 = rt_retain(args[0]);
VN_OWN Val vn_t30221 = rt_retain(args[1]);
int vn_t30222 = 0;
if (!vn_t30222) {
VN_OWN Val v_7632 = rt_retain(vn_t30220);
VN_OWN Val v_7633 = rt_retain(vn_t30221);
vn_t30222 = 1;
{
{ VN_OWN Val v_7634 = ({
VN_OWN Val vn_t30223 = rt_retain(g_ctor_0);
rt_array_new(vn_t30223);
});
{ VN_OWN Val v_7635 = ({
VN_OWN Val vn_t30224 = rt_retain(g_ctor_0);
rt_call_top(fn_1065_freshTmp, 1, (Val[]){vn_t30224});
});
{ VN_OWN Val v_7636 = ({
VN_OWN Val vn_t30225 = rt_retain(g_ctor_0);
rt_call_top(fn_1065_freshTmp, 1, (Val[]){vn_t30225});
});
{ VN_OWN Val v_7637 = ({
VN_OWN Val vn_t30226 = rt_retain(v_7634);
VN_OWN Val vn_t30227 = ({
VN_OWN Val vn_t30228 = ({
VN_OWN Val vn_t30230 = ({
VN_OWN Val vn_t30232 = ({
VN_OWN Val vn_t30234 = ({
VN_OWN Val vn_t30236 = ({
VN_OWN Val vn_t30238 = rt_str_new("{\nVN_OWN Val ", 13);
VN_OWN Val vn_t30239 = rt_retain(v_7635);
rt_str_concat(vn_t30238, vn_t30239);
});
VN_OWN Val vn_t30237 = rt_str_new(" = ", 3);
rt_str_concat(vn_t30236, vn_t30237);
});
VN_OWN Val vn_t30235 = ({
VN_OWN Val vn_t30240 = ({
VN_OWN Val vn_t30241 = rt_retain(v_7632);
rt_retain(rt_rec_get(vn_t30241, 109));
});
rt_call_top(fn_1140_emitExpr, 1, (Val[]){vn_t30240});
});
rt_str_concat(vn_t30234, vn_t30235);
});
VN_OWN Val vn_t30233 = rt_str_new(";\nint ", 6);
rt_str_concat(vn_t30232, vn_t30233);
});
VN_OWN Val vn_t30231 = rt_retain(v_7636);
rt_str_concat(vn_t30230, vn_t30231);
});
VN_OWN Val vn_t30229 = rt_str_new(" = 0;\n", 6);
rt_str_concat(vn_t30228, vn_t30229);
});
(rt_array_push(vn_t30226, vn_t30227), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7638 = ({
VN_OWN Val vn_t30242 = rt_retain(v_7634);
VN_OWN Val vn_t30243 = ({
VN_OWN Val vn_t30244 = rt_retain(v_7632);
rt_retain(rt_rec_get(vn_t30244, 110));
});
VN_OWN Val vn_t30245 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30246 = ({
VN_OWN Val vn_t30247 = ({
VN_OWN Val vn_t30248 = rt_retain(v_7632);
rt_retain(rt_rec_get(vn_t30248, 110));
});
rt_array_length(vn_t30247);
});
VN_OWN Val vn_t30249 = rt_retain(v_7635);
VN_OWN Val vn_t30250 = rt_retain(v_7636);
VN_OWN Val vn_t30251 = rt_retain(v_7633);
rt_call_top(fn_1293_emitTailCaseAlts, 7, (Val[]){vn_t30242, vn_t30243, vn_t30245, vn_t30246, vn_t30249, vn_t30250, vn_t30251});
});
{ VN_OWN Val v_7639 = ({
VN_OWN Val vn_t30252 = rt_retain(v_7634);
VN_OWN Val vn_t30253 = ({
VN_OWN Val vn_t30254 = ({
VN_OWN Val vn_t30256 = rt_str_new("if (!", 5);
VN_OWN Val vn_t30257 = rt_retain(v_7636);
rt_str_concat(vn_t30256, vn_t30257);
});
VN_OWN Val vn_t30255 = rt_str_new(") rt_match_fail();\ngoto vn_loop_done;\n}\n", 40);
rt_str_concat(vn_t30254, vn_t30255);
});
(rt_array_push(vn_t30252, vn_t30253), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30258 = rt_retain(v_7634);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30258});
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
if (!vn_t30222) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1293_emitTailCaseAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t30259 = rt_retain(args[0]);
VN_OWN Val vn_t30260 = rt_retain(args[1]);
VN_OWN Val vn_t30261 = rt_retain(args[2]);
VN_OWN Val vn_t30262 = rt_retain(args[3]);
VN_OWN Val vn_t30263 = rt_retain(args[4]);
VN_OWN Val vn_t30264 = rt_retain(args[5]);
VN_OWN Val vn_t30265 = rt_retain(args[6]);
int vn_t30266 = 0;
if (!vn_t30266) {
VN_OWN Val v_7640 = rt_retain(vn_t30259);
VN_OWN Val v_7641 = rt_retain(vn_t30260);
VN_OWN Val v_7642 = rt_retain(vn_t30261);
VN_OWN Val v_7643 = rt_retain(vn_t30262);
VN_OWN Val v_7644 = rt_retain(vn_t30263);
VN_OWN Val v_7645 = rt_retain(vn_t30264);
VN_OWN Val v_7646 = rt_retain(vn_t30265);
vn_t30266 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30267 = rt_retain(v_7642);
VN_OWN Val vn_t30268 = rt_retain(v_7643);
rt_retain(vn_bool(rt_ge(vn_t30267, vn_t30268)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7647 = ({
VN_OWN Val vn_t30269 = rt_retain(v_7641);
VN_OWN Val vn_t30270 = rt_retain(v_7642);
rt_array_get(vn_t30269, vn_t30270);
});
{ VN_OWN Val v_7648 = ({
VN_OWN Val vn_t30271 = ({
VN_OWN Val vn_t30272 = rt_retain(v_7647);
rt_retain(rt_rec_get(vn_t30272, 52));
});
rt_call_top(fn_152_arrayOf, 1, (Val[]){vn_t30271});
});
{ VN_OWN Val v_7649 = ({
VN_OWN Val vn_t30273 = rt_retain(v_7644);
rt_call_top(fn_152_arrayOf, 1, (Val[]){vn_t30273});
});
{ VN_OWN Val v_7650 = ({
VN_OWN Val vn_t30274 = ({
VN_OWN Val vn_t30275 = rt_retain(v_7647);
rt_retain(rt_rec_get(vn_t30275, 111));
});
VN_OWN Val vn_t30276 = rt_retain(v_7646);
rt_call_top(fn_1287_emitTailStmt, 2, (Val[]){vn_t30274, vn_t30276});
});
{ VN_OWN Val v_7651 = ({
VN_OWN Val vn_t30277 = ({
VN_OWN Val vn_t30279 = ({
VN_OWN Val vn_t30281 = rt_retain(v_7645);
VN_OWN Val vn_t30282 = rt_str_new(" = 1;\n{\n", 8);
rt_str_concat(vn_t30281, vn_t30282);
});
VN_OWN Val vn_t30280 = rt_retain(v_7650);
rt_str_concat(vn_t30279, vn_t30280);
});
VN_OWN Val vn_t30278 = rt_str_new("\n}\n", 3);
rt_str_concat(vn_t30277, vn_t30278);
});
{ VN_OWN Val v_7652 = ({
VN_OWN Val vn_t30283 = rt_retain(v_7648);
VN_OWN Val vn_t30284 = rt_retain(v_7649);
VN_OWN Val vn_t30285 = rt_retain(v_7651);
VN_OWN Val vn_t30286 = rt_int((int64_t)0LL);
rt_call_top(fn_1123_emitPats, 4, (Val[]){vn_t30283, vn_t30284, vn_t30285, vn_t30286});
});
{ VN_OWN Val v_7653 = ({
VN_OWN Val vn_t30287 = rt_retain(v_7640);
VN_OWN Val vn_t30288 = ({
VN_OWN Val vn_t30289 = ({
VN_OWN Val vn_t30291 = ({
VN_OWN Val vn_t30293 = ({
VN_OWN Val vn_t30295 = rt_str_new("if (!", 5);
VN_OWN Val vn_t30296 = rt_retain(v_7645);
rt_str_concat(vn_t30295, vn_t30296);
});
VN_OWN Val vn_t30294 = rt_str_new(") {\n", 4);
rt_str_concat(vn_t30293, vn_t30294);
});
VN_OWN Val vn_t30292 = rt_retain(v_7652);
rt_str_concat(vn_t30291, vn_t30292);
});
VN_OWN Val vn_t30290 = rt_str_new("}\n", 2);
rt_str_concat(vn_t30289, vn_t30290);
});
(rt_array_push(vn_t30287, vn_t30288), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7640);
Val vn_ta_1 = rt_retain(v_7641);
Val vn_ta_2 = ({
VN_OWN Val vn_t30297 = rt_retain(v_7642);
VN_OWN Val vn_t30298 = rt_int((int64_t)1LL);
rt_add(vn_t30297, vn_t30298);
});
Val vn_ta_3 = rt_retain(v_7643);
Val vn_ta_4 = rt_retain(v_7644);
Val vn_ta_5 = rt_retain(v_7645);
Val vn_ta_6 = rt_retain(v_7646);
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
if (!vn_t30266) rt_match_fail();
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
Val fn_1294_emitFuncParts(Val *env, Val *args) {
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
VN_OWN Val vn_t30299 = rt_retain(args[0]);
VN_OWN Val vn_t30300 = rt_retain(args[1]);
VN_OWN Val vn_t30301 = rt_retain(args[2]);
VN_OWN Val vn_t30302 = rt_retain(args[3]);
VN_OWN Val vn_t30303 = rt_retain(args[4]);
int vn_t30304 = 0;
if (!vn_t30304) {
VN_OWN Val v_7654 = rt_retain(vn_t30299);
VN_OWN Val v_7655 = rt_retain(vn_t30300);
VN_OWN Val v_7656 = rt_retain(vn_t30301);
VN_OWN Val v_7657 = rt_retain(vn_t30302);
VN_OWN Val v_7658 = rt_retain(vn_t30303);
vn_t30304 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30305 = rt_retain(v_7655);
VN_OWN Val vn_t30306 = rt_retain(v_7656);
rt_retain(vn_bool(rt_ge(vn_t30305, vn_t30306)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7659 = ({
VN_OWN Val vn_t30307 = rt_retain(v_7654);
VN_OWN Val vn_t30308 = rt_retain(v_7655);
rt_array_get(vn_t30307, vn_t30308);
});
{ VN_OWN Val v_7660 = ({
VN_OWN Val vn_t30309 = rt_retain(v_7657);
VN_OWN Val vn_t30310 = ({
VN_OWN Val vn_t30311 = rt_retain(v_7659);
rt_retain(rt_rec_get(vn_t30311, 53));
});
(rt_array_push(vn_t30309, vn_t30310), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7661 = ({
VN_OWN Val vn_t30312 = rt_retain(v_7658);
VN_OWN Val vn_t30313 = ({
VN_OWN Val vn_t30314 = rt_retain(v_7659);
rt_retain(rt_rec_get(vn_t30314, 122));
});
(rt_array_push(vn_t30312, vn_t30313), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7654);
Val vn_ta_1 = ({
VN_OWN Val vn_t30315 = rt_retain(v_7655);
VN_OWN Val vn_t30316 = rt_int((int64_t)1LL);
rt_add(vn_t30315, vn_t30316);
});
Val vn_ta_2 = rt_retain(v_7656);
Val vn_ta_3 = rt_retain(v_7657);
Val vn_ta_4 = rt_retain(v_7658);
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
if (!vn_t30304) rt_match_fail();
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
Val fn_1296_emitVals(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30317 = rt_retain(args[0]);
int vn_t30318 = 0;
if (!vn_t30318) {
VN_OWN Val v_7666 = rt_retain(vn_t30317);
vn_t30318 = 1;
{
{ VN_OWN Val v_7667 = ({
VN_OWN Val vn_t30319 = rt_retain(v_7666);
VN_OWN Val vn_t30320 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30321 = ({
VN_OWN Val vn_t30322 = get_6_gVals();
rt_array_length(vn_t30322);
});
rt_call_top(fn_1297_emitValsGo, 3, (Val[]){vn_t30319, vn_t30320, vn_t30321});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t30318) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1297_emitValsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30323 = rt_retain(args[0]);
VN_OWN Val vn_t30324 = rt_retain(args[1]);
VN_OWN Val vn_t30325 = rt_retain(args[2]);
int vn_t30326 = 0;
if (!vn_t30326) {
VN_OWN Val v_7668 = rt_retain(vn_t30323);
VN_OWN Val v_7669 = rt_retain(vn_t30324);
VN_OWN Val v_7670 = rt_retain(vn_t30325);
vn_t30326 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30327 = rt_retain(v_7669);
VN_OWN Val vn_t30328 = rt_retain(v_7670);
rt_retain(vn_bool(rt_ge(vn_t30327, vn_t30328)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30329 = ({
VN_OWN Val vn_t30331 = ({
VN_OWN Val vn_t30334 = ({
VN_OWN Val vn_t30332 = get_6_gVals();
VN_OWN Val vn_t30333 = rt_retain(v_7669);
rt_array_get(vn_t30332, vn_t30333);
});
rt_retain(rt_rec_get(vn_t30334, 139));
});
rt_call_top(fn_1098_isReachVal, 1, (Val[]){vn_t30331});
});
VN_OWN Val vn_t30330 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t30329, vn_t30330)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7668);
Val vn_ta_1 = ({
VN_OWN Val vn_t30335 = rt_retain(v_7669);
VN_OWN Val vn_t30336 = rt_int((int64_t)1LL);
rt_add(vn_t30335, vn_t30336);
});
Val vn_ta_2 = rt_retain(v_7670);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
{ VN_OWN Val v_7671 = ({
VN_OWN Val vn_t30337 = get_6_gVals();
VN_OWN Val vn_t30338 = rt_retain(v_7669);
rt_array_get(vn_t30337, vn_t30338);
});
{ VN_OWN Val v_7672 = ({
VN_OWN Val vn_t30339 = ({
VN_OWN Val vn_t30340 = ({
VN_OWN Val vn_t30341 = rt_retain(v_7671);
rt_retain(rt_rec_get(vn_t30341, 118));
});
VN_OWN Val vn_t30342 = rt_int((int64_t)0LL);
rt_array_get(vn_t30340, vn_t30342);
});
rt_call_top(fn_1140_emitExpr, 1, (Val[]){vn_t30339});
});
{ VN_OWN Val v_7673 = ({
VN_OWN Val vn_t30343 = rt_retain(g_ctor_0);
rt_array_new(vn_t30343);
});
{ VN_OWN Val v_7674 = ({
VN_OWN Val vn_t30344 = rt_retain(v_7673);
VN_OWN Val vn_t30345 = ({
VN_OWN Val vn_t30346 = ({
VN_OWN Val vn_t30348 = ({
VN_OWN Val vn_t30350 = ({
VN_OWN Val vn_t30352 = rt_retain(g_ctor_0);
rt_call_top(fn_1260_defStorage, 1, (Val[]){vn_t30352});
});
VN_OWN Val vn_t30351 = rt_str_new("Val ", 4);
rt_str_concat(vn_t30350, vn_t30351);
});
VN_OWN Val vn_t30349 = ({
VN_OWN Val vn_t30353 = rt_retain(v_7671);
rt_retain(rt_rec_get(vn_t30353, 142));
});
rt_str_concat(vn_t30348, vn_t30349);
});
VN_OWN Val vn_t30347 = rt_str_new("(void) {\n", 9);
rt_str_concat(vn_t30346, vn_t30347);
});
(rt_array_push(vn_t30344, vn_t30345), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7675 = ({
VN_OWN Val vn_t30354 = rt_retain(v_7673);
VN_OWN Val vn_t30355 = rt_str_new("  static Val cell = 0;\n", 23);
(rt_array_push(vn_t30354, vn_t30355), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7676 = ({
VN_OWN Val vn_t30356 = rt_retain(v_7673);
VN_OWN Val vn_t30357 = rt_str_new("  if (cell == 0) {\n", 19);
(rt_array_push(vn_t30356, vn_t30357), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7677 = ({
VN_OWN Val vn_t30358 = rt_retain(v_7673);
VN_OWN Val vn_t30359 = ({
VN_OWN Val vn_t30360 = ({
VN_OWN Val vn_t30362 = rt_str_new("    cell = ", 11);
VN_OWN Val vn_t30363 = rt_retain(v_7672);
rt_str_concat(vn_t30362, vn_t30363);
});
VN_OWN Val vn_t30361 = rt_str_new(";\n", 2);
rt_str_concat(vn_t30360, vn_t30361);
});
(rt_array_push(vn_t30358, vn_t30359), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7678 = ({
VN_OWN Val vn_t30364 = rt_retain(v_7673);
VN_OWN Val vn_t30365 = rt_str_new("  }\n  return rt_retain(cell);\n}\n", 32);
(rt_array_push(vn_t30364, vn_t30365), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7679 = ({
VN_OWN Val vn_t30366 = ({
VN_OWN Val vn_t30367 = rt_retain(v_7668);
VN_OWN Val vn_t30368 = ({
VN_OWN Val vn_t30369 = rt_retain(v_7671);
rt_call_top(fn_1089_splitValGroup, 1, (Val[]){vn_t30369});
});
rt_call_top(fn_1261_emitTarget, 2, (Val[]){vn_t30367, vn_t30368});
});
VN_OWN Val vn_t30370 = ({
VN_OWN Val vn_t30371 = rt_retain(v_7673);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t30371});
});
(rt_array_push(vn_t30366, vn_t30370), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7668);
Val vn_ta_1 = ({
VN_OWN Val vn_t30372 = rt_retain(v_7669);
VN_OWN Val vn_t30373 = rt_int((int64_t)1LL);
rt_add(vn_t30372, vn_t30373);
});
Val vn_ta_2 = rt_retain(v_7670);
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
}

}
}

}

}
if (!vn_t30326) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1298_emitLambdas(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30374 = rt_retain(args[0]);
int vn_t30375 = 0;
if (!vn_t30375) {
VN_OWN Val v_7680 = rt_retain(vn_t30374);
vn_t30375 = 1;
{
{ VN_OWN Val v_7681 = ({
VN_OWN Val vn_t30376 = rt_retain(v_7680);
VN_OWN Val vn_t30377 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30378 = ({
VN_OWN Val vn_t30379 = rt_retain(g_ctor_0);
rt_call_top(fn_168_lamCount, 1, (Val[]){vn_t30379});
});
rt_call_top(fn_1299_emitLambdasGo, 3, (Val[]){vn_t30376, vn_t30377, vn_t30378});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t30375) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1299_emitLambdasGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30380 = rt_retain(args[0]);
VN_OWN Val vn_t30381 = rt_retain(args[1]);
VN_OWN Val vn_t30382 = rt_retain(args[2]);
int vn_t30383 = 0;
if (!vn_t30383) {
VN_OWN Val v_7682 = rt_retain(vn_t30380);
VN_OWN Val v_7683 = rt_retain(vn_t30381);
VN_OWN Val v_7684 = rt_retain(vn_t30382);
vn_t30383 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30384 = rt_retain(v_7683);
VN_OWN Val vn_t30385 = rt_retain(v_7684);
rt_retain(vn_bool(rt_ge(vn_t30384, vn_t30385)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30386 = ({
VN_OWN Val vn_t30388 = rt_retain(v_7683);
rt_call_top(fn_1099_isReachLam, 1, (Val[]){vn_t30388});
});
VN_OWN Val vn_t30387 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t30386, vn_t30387)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7682);
Val vn_ta_1 = ({
VN_OWN Val vn_t30389 = rt_retain(v_7683);
VN_OWN Val vn_t30390 = rt_int((int64_t)1LL);
rt_add(vn_t30389, vn_t30390);
});
Val vn_ta_2 = rt_retain(v_7684);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
{ VN_OWN Val v_7685 = ({
VN_OWN Val vn_t30391 = ({
VN_OWN Val vn_t30392 = rt_retain(g_ctor_0);
rt_call_top(fn_1064_cgJobs, 1, (Val[]){vn_t30392});
});
VN_OWN Val vn_t30393 = rt_retain(v_7683);
rt_array_get(vn_t30391, vn_t30393);
});
{ VN_OWN Val v_7686 = ({
VN_OWN Val vn_t30394 = rt_retain(g_ctor_0);
rt_array_new(vn_t30394);
});
{ VN_OWN Val v_7687 = ({
VN_OWN Val vn_t30395 = rt_retain(v_7686);
VN_OWN Val vn_t30396 = ({
VN_OWN Val vn_t30397 = ({
VN_OWN Val vn_t30399 = ({
VN_OWN Val vn_t30401 = ({
VN_OWN Val vn_t30403 = rt_retain(g_ctor_0);
rt_call_top(fn_1260_defStorage, 1, (Val[]){vn_t30403});
});
VN_OWN Val vn_t30402 = rt_str_new("Val ", 4);
rt_str_concat(vn_t30401, vn_t30402);
});
VN_OWN Val vn_t30400 = ({
VN_OWN Val vn_t30404 = rt_retain(v_7685);
rt_retain(rt_rec_get(vn_t30404, 203));
});
rt_str_concat(vn_t30399, vn_t30400);
});
VN_OWN Val vn_t30398 = rt_str_new("(Val *env, Val *args) {\n", 24);
rt_str_concat(vn_t30397, vn_t30398);
});
(rt_array_push(vn_t30395, vn_t30396), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7688 = ({
VN_OWN Val vn_t30405 = rt_retain(v_7686);
VN_OWN Val vn_t30406 = rt_str_new("  (void)env; (void)args;\n", 25);
(rt_array_push(vn_t30405, vn_t30406), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7689 = ({
VN_OWN Val vn_t30407 = rt_retain(v_7686);
VN_OWN Val vn_t30408 = ({
VN_OWN Val vn_t30409 = rt_retain(v_7685);
rt_retain(rt_rec_get(vn_t30409, 202));
});
VN_OWN Val vn_t30410 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30411 = ({
VN_OWN Val vn_t30412 = ({
VN_OWN Val vn_t30413 = rt_retain(v_7685);
rt_retain(rt_rec_get(vn_t30413, 202));
});
rt_array_length(vn_t30412);
});
rt_call_top(fn_1300_emitLamEnvInit, 4, (Val[]){vn_t30407, vn_t30408, vn_t30410, vn_t30411});
});
{ VN_OWN Val v_7690 = ({
VN_OWN Val vn_t30414 = rt_retain(v_7686);
VN_OWN Val vn_t30415 = ({
VN_OWN Val vn_t30416 = rt_retain(v_7685);
rt_retain(rt_rec_get(vn_t30416, 205));
});
VN_OWN Val vn_t30417 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30418 = ({
VN_OWN Val vn_t30419 = ({
VN_OWN Val vn_t30420 = rt_retain(v_7685);
rt_retain(rt_rec_get(vn_t30420, 205));
});
rt_array_length(vn_t30419);
});
rt_call_top(fn_1301_emitLamArgInit, 4, (Val[]){vn_t30414, vn_t30415, vn_t30417, vn_t30418});
});
{ VN_OWN Val v_7691 = ({
VN_OWN Val vn_t30421 = ({
VN_OWN Val vn_t30422 = rt_retain(v_7685);
rt_retain(rt_rec_get(vn_t30422, 206));
});
rt_call_top(fn_1140_emitExpr, 1, (Val[]){vn_t30421});
});
{ VN_OWN Val v_7692 = ({
VN_OWN Val vn_t30423 = rt_retain(v_7686);
VN_OWN Val vn_t30424 = ({
VN_OWN Val vn_t30425 = ({
VN_OWN Val vn_t30427 = rt_str_new("  return ", 9);
VN_OWN Val vn_t30428 = rt_retain(v_7691);
rt_str_concat(vn_t30427, vn_t30428);
});
VN_OWN Val vn_t30426 = rt_str_new(";\n", 2);
rt_str_concat(vn_t30425, vn_t30426);
});
(rt_array_push(vn_t30423, vn_t30424), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7693 = ({
VN_OWN Val vn_t30429 = rt_retain(v_7686);
VN_OWN Val vn_t30430 = rt_str_new("}\n", 2);
(rt_array_push(vn_t30429, vn_t30430), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7694 = ({
VN_OWN Val vn_t30431 = ({
VN_OWN Val vn_t30432 = rt_retain(v_7682);
VN_OWN Val vn_t30433 = ({
VN_OWN Val vn_t30434 = rt_retain(v_7685);
rt_retain(rt_rec_get(vn_t30434, 207));
});
rt_call_top(fn_1261_emitTarget, 2, (Val[]){vn_t30432, vn_t30433});
});
VN_OWN Val vn_t30435 = ({
VN_OWN Val vn_t30436 = rt_retain(v_7686);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t30436});
});
(rt_array_push(vn_t30431, vn_t30435), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7682);
Val vn_ta_1 = ({
VN_OWN Val vn_t30437 = rt_retain(v_7683);
VN_OWN Val vn_t30438 = rt_int((int64_t)1LL);
rt_add(vn_t30437, vn_t30438);
});
Val vn_ta_2 = rt_retain(v_7684);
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

}
}

}
}

}

}
if (!vn_t30383) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1300_emitLamEnvInit(Val *env, Val *args) {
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
VN_OWN Val vn_t30439 = rt_retain(args[0]);
VN_OWN Val vn_t30440 = rt_retain(args[1]);
VN_OWN Val vn_t30441 = rt_retain(args[2]);
VN_OWN Val vn_t30442 = rt_retain(args[3]);
int vn_t30443 = 0;
if (!vn_t30443) {
VN_OWN Val v_7695 = rt_retain(vn_t30439);
VN_OWN Val v_7696 = rt_retain(vn_t30440);
VN_OWN Val v_7697 = rt_retain(vn_t30441);
VN_OWN Val v_7698 = rt_retain(vn_t30442);
vn_t30443 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30444 = rt_retain(v_7697);
VN_OWN Val vn_t30445 = rt_retain(v_7698);
rt_retain(vn_bool(rt_ge(vn_t30444, vn_t30445)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7699 = ({
VN_OWN Val vn_t30446 = rt_retain(v_7695);
VN_OWN Val vn_t30447 = ({
VN_OWN Val vn_t30448 = ({
VN_OWN Val vn_t30450 = ({
VN_OWN Val vn_t30452 = ({
VN_OWN Val vn_t30454 = rt_str_new("  VN_OWN Val v_", 15);
VN_OWN Val vn_t30455 = ({
VN_OWN Val vn_t30456 = ({
VN_OWN Val vn_t30457 = rt_retain(v_7696);
VN_OWN Val vn_t30458 = rt_retain(v_7697);
rt_array_get(vn_t30457, vn_t30458);
});
rt_str_from_int(vn_t30456);
});
rt_str_concat(vn_t30454, vn_t30455);
});
VN_OWN Val vn_t30453 = rt_str_new(" = rt_retain(env[", 17);
rt_str_concat(vn_t30452, vn_t30453);
});
VN_OWN Val vn_t30451 = ({
VN_OWN Val vn_t30459 = rt_retain(v_7697);
rt_str_from_int(vn_t30459);
});
rt_str_concat(vn_t30450, vn_t30451);
});
VN_OWN Val vn_t30449 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t30448, vn_t30449);
});
(rt_array_push(vn_t30446, vn_t30447), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7695);
Val vn_ta_1 = rt_retain(v_7696);
Val vn_ta_2 = ({
VN_OWN Val vn_t30460 = rt_retain(v_7697);
VN_OWN Val vn_t30461 = rt_int((int64_t)1LL);
rt_add(vn_t30460, vn_t30461);
});
Val vn_ta_3 = rt_retain(v_7698);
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
if (!vn_t30443) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1301_emitLamArgInit(Val *env, Val *args) {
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
VN_OWN Val vn_t30462 = rt_retain(args[0]);
VN_OWN Val vn_t30463 = rt_retain(args[1]);
VN_OWN Val vn_t30464 = rt_retain(args[2]);
VN_OWN Val vn_t30465 = rt_retain(args[3]);
int vn_t30466 = 0;
if (!vn_t30466) {
VN_OWN Val v_7700 = rt_retain(vn_t30462);
VN_OWN Val v_7701 = rt_retain(vn_t30463);
VN_OWN Val v_7702 = rt_retain(vn_t30464);
VN_OWN Val v_7703 = rt_retain(vn_t30465);
vn_t30466 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30467 = rt_retain(v_7702);
VN_OWN Val vn_t30468 = rt_retain(v_7703);
rt_retain(vn_bool(rt_ge(vn_t30467, vn_t30468)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7704 = ({
VN_OWN Val vn_t30469 = rt_retain(v_7700);
VN_OWN Val vn_t30470 = ({
VN_OWN Val vn_t30471 = ({
VN_OWN Val vn_t30473 = ({
VN_OWN Val vn_t30475 = ({
VN_OWN Val vn_t30477 = rt_str_new("  VN_OWN Val v_", 15);
VN_OWN Val vn_t30478 = ({
VN_OWN Val vn_t30479 = ({
VN_OWN Val vn_t30480 = rt_retain(v_7701);
VN_OWN Val vn_t30481 = rt_retain(v_7702);
rt_array_get(vn_t30480, vn_t30481);
});
rt_str_from_int(vn_t30479);
});
rt_str_concat(vn_t30477, vn_t30478);
});
VN_OWN Val vn_t30476 = rt_str_new(" = rt_retain(args[", 18);
rt_str_concat(vn_t30475, vn_t30476);
});
VN_OWN Val vn_t30474 = ({
VN_OWN Val vn_t30482 = rt_retain(v_7702);
rt_str_from_int(vn_t30482);
});
rt_str_concat(vn_t30473, vn_t30474);
});
VN_OWN Val vn_t30472 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t30471, vn_t30472);
});
(rt_array_push(vn_t30469, vn_t30470), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7700);
Val vn_ta_1 = rt_retain(v_7701);
Val vn_ta_2 = ({
VN_OWN Val vn_t30483 = rt_retain(v_7702);
VN_OWN Val vn_t30484 = rt_int((int64_t)1LL);
rt_add(vn_t30483, vn_t30484);
});
Val vn_ta_3 = rt_retain(v_7703);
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
if (!vn_t30466) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1302_emitInit(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30485 = rt_retain(args[0]);
int vn_t30486 = 0;
if (!vn_t30486) {
VN_OWN Val v_7705 = rt_retain(vn_t30485);
vn_t30486 = 1;
{
{ VN_OWN Val v_7706 = ({
VN_OWN Val vn_t30487 = rt_retain(g_ctor_0);
rt_array_new(vn_t30487);
});
{ VN_OWN Val v_7707 = ({
VN_OWN Val vn_t30488 = rt_retain(v_7706);
VN_OWN Val vn_t30489 = rt_str_new("\nstatic void vn_init(void) {\n", 29);
(rt_array_push(vn_t30488, vn_t30489), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7708 = ({
VN_OWN Val vn_t30490 = rt_retain(v_7706);
VN_OWN Val vn_t30491 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30492 = ({
VN_OWN Val vn_t30493 = get_3_gCtors();
rt_array_length(vn_t30493);
});
rt_call_top(fn_1303_emitInitCtors, 3, (Val[]){vn_t30490, vn_t30491, vn_t30492});
});
{ VN_OWN Val v_7709 = ({
VN_OWN Val vn_t30494 = rt_retain(v_7706);
VN_OWN Val vn_t30495 = rt_str_new("}\n\n", 3);
(rt_array_push(vn_t30494, vn_t30495), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t30496 = rt_retain(v_7705);
VN_OWN Val vn_t30497 = ({
VN_OWN Val vn_t30498 = rt_retain(v_7706);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t30498});
});
(rt_array_push(vn_t30496, vn_t30497), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t30486) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1303_emitInitCtors(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30499 = rt_retain(args[0]);
VN_OWN Val vn_t30500 = rt_retain(args[1]);
VN_OWN Val vn_t30501 = rt_retain(args[2]);
int vn_t30502 = 0;
if (!vn_t30502) {
VN_OWN Val v_7710 = rt_retain(vn_t30499);
VN_OWN Val v_7711 = rt_retain(vn_t30500);
VN_OWN Val v_7712 = rt_retain(vn_t30501);
vn_t30502 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30503 = rt_retain(v_7711);
VN_OWN Val vn_t30504 = rt_retain(v_7712);
rt_retain(vn_bool(rt_ge(vn_t30503, vn_t30504)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7713 = ({
VN_OWN Val vn_t30505 = get_3_gCtors();
VN_OWN Val vn_t30506 = rt_retain(v_7711);
rt_array_get(vn_t30505, vn_t30506);
});
{ VN_OWN Val v_7714 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30507 = ({
VN_OWN Val vn_t30509 = rt_retain(v_7713);
rt_retain(rt_rec_get(vn_t30509, 56));
});
VN_OWN Val vn_t30508 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30507, vn_t30508)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30510 = rt_retain(v_7710);
VN_OWN Val vn_t30511 = ({
VN_OWN Val vn_t30512 = ({
VN_OWN Val vn_t30514 = ({
VN_OWN Val vn_t30516 = ({
VN_OWN Val vn_t30518 = rt_str_new("  g_ctor_", 9);
VN_OWN Val vn_t30519 = ({
VN_OWN Val vn_t30520 = ({
VN_OWN Val vn_t30521 = rt_retain(v_7713);
rt_retain(rt_rec_get(vn_t30521, 28));
});
rt_str_from_int(vn_t30520);
});
rt_str_concat(vn_t30518, vn_t30519);
});
VN_OWN Val vn_t30517 = rt_str_new(" = rt_alloc_adt(", 16);
rt_str_concat(vn_t30516, vn_t30517);
});
VN_OWN Val vn_t30515 = ({
VN_OWN Val vn_t30522 = ({
VN_OWN Val vn_t30523 = rt_retain(v_7713);
rt_retain(rt_rec_get(vn_t30523, 28));
});
rt_str_from_int(vn_t30522);
});
rt_str_concat(vn_t30514, vn_t30515);
});
VN_OWN Val vn_t30513 = rt_str_new(", 0, NULL);\n", 12);
rt_str_concat(vn_t30512, vn_t30513);
});
(rt_array_push(vn_t30510, vn_t30511), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7715 = ({
VN_OWN Val vn_t30524 = rt_retain(v_7710);
VN_OWN Val vn_t30525 = ({
VN_OWN Val vn_t30526 = ({
VN_OWN Val vn_t30528 = ({
VN_OWN Val vn_t30530 = ({
VN_OWN Val vn_t30532 = ({
VN_OWN Val vn_t30534 = ({
VN_OWN Val vn_t30536 = rt_str_new("  rt_register_ctor(", 19);
VN_OWN Val vn_t30537 = ({
VN_OWN Val vn_t30538 = ({
VN_OWN Val vn_t30539 = rt_retain(v_7713);
rt_retain(rt_rec_get(vn_t30539, 28));
});
rt_str_from_int(vn_t30538);
});
rt_str_concat(vn_t30536, vn_t30537);
});
VN_OWN Val vn_t30535 = rt_str_new(", ", 2);
rt_str_concat(vn_t30534, vn_t30535);
});
VN_OWN Val vn_t30533 = ({
VN_OWN Val vn_t30540 = ({
VN_OWN Val vn_t30541 = rt_retain(v_7713);
rt_retain(rt_rec_get(vn_t30541, 27));
});
rt_call_top(fn_1073_cStrLit, 1, (Val[]){vn_t30540});
});
rt_str_concat(vn_t30532, vn_t30533);
});
VN_OWN Val vn_t30531 = rt_str_new(", ", 2);
rt_str_concat(vn_t30530, vn_t30531);
});
VN_OWN Val vn_t30529 = ({
VN_OWN Val vn_t30542 = ({
VN_OWN Val vn_t30543 = rt_retain(v_7713);
rt_retain(rt_rec_get(vn_t30543, 56));
});
rt_str_from_int(vn_t30542);
});
rt_str_concat(vn_t30528, vn_t30529);
});
VN_OWN Val vn_t30527 = rt_str_new(");\n", 3);
rt_str_concat(vn_t30526, vn_t30527);
});
(rt_array_push(vn_t30524, vn_t30525), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7710);
Val vn_ta_1 = ({
VN_OWN Val vn_t30544 = rt_retain(v_7711);
VN_OWN Val vn_t30545 = rt_int((int64_t)1LL);
rt_add(vn_t30544, vn_t30545);
});
Val vn_ta_2 = rt_retain(v_7712);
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
if (!vn_t30502) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1304_mainPrintStmt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30546 = rt_retain(args[0]);
int vn_t30547 = 0;
if (!vn_t30547) {
if (rt_is_adt(vn_t30546) && rt_adt_tag(vn_t30546) == 0) {
vn_t30547 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30548 = ({
VN_OWN Val vn_t30550 = rt_retain(g_ctor_0);
rt_call_top(fn_1071_metaPrintMain, 1, (Val[]){vn_t30550});
});
VN_OWN Val vn_t30549 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t30548, vn_t30549)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("  rt_print_main_result(vn_main_res);\n", 37);
goto vn_loop_done;

} else {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

}
}

}


}
}
if (!vn_t30547) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1305_emitCMain(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30551 = rt_retain(args[0]);
int vn_t30552 = 0;
if (!vn_t30552) {
VN_OWN Val v_7716 = rt_retain(vn_t30551);
vn_t30552 = 1;
{
{ VN_OWN Val v_7717 = ({
VN_OWN Val vn_t30553 = rt_retain(g_ctor_0);
rt_array_new(vn_t30553);
});
{ VN_OWN Val v_7718 = ({
VN_OWN Val vn_t30554 = rt_retain(v_7717);
VN_OWN Val vn_t30555 = rt_str_new("int main(int argc, char **argv) {\n", 34);
(rt_array_push(vn_t30554, vn_t30555), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7719 = ({
VN_OWN Val vn_t30556 = rt_retain(v_7717);
VN_OWN Val vn_t30557 = rt_str_new("  rt_init();\n", 13);
(rt_array_push(vn_t30556, vn_t30557), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7720 = ({
VN_OWN Val vn_t30558 = rt_retain(v_7717);
VN_OWN Val vn_t30559 = rt_str_new("  rt_set_args(argc, argv);\n", 27);
(rt_array_push(vn_t30558, vn_t30559), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7721 = ({
VN_OWN Val vn_t30560 = rt_retain(v_7717);
VN_OWN Val vn_t30561 = rt_str_new("  vn_init();\n", 13);
(rt_array_push(vn_t30560, vn_t30561), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7722 = ({
VN_OWN Val vn_t30562 = rt_retain(g_ctor_0);
rt_call_top(fn_1066_metaMainKind, 1, (Val[]){vn_t30562});
});
{ VN_OWN Val v_7723 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30563 = rt_retain(v_7722);
VN_OWN Val vn_t30564 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t30563, vn_t30564)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_7724 = ({
VN_OWN Val vn_t30565 = rt_retain(g_ctor_0);
rt_call_top(fn_1067_metaMainEntity, 1, (Val[]){vn_t30565});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30566 = ({
VN_OWN Val vn_t30568 = rt_retain(v_7724);
rt_retain(rt_rec_get(vn_t30568, 125));
});
VN_OWN Val vn_t30567 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t30566, vn_t30567)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_7725 = ({
VN_OWN Val vn_t30569 = rt_retain(v_7717);
VN_OWN Val vn_t30570 = ({
VN_OWN Val vn_t30571 = ({
VN_OWN Val vn_t30573 = rt_str_new("  VN_OWN Val vn_marg = rt_retain(g_ctor_", 40);
VN_OWN Val vn_t30574 = ({
VN_OWN Val vn_t30575 = ({
VN_OWN Val vn_t30576 = rt_retain(g_ctor_0);
rt_call_top(fn_1070_metaUnitId, 1, (Val[]){vn_t30576});
});
rt_str_from_int(vn_t30575);
});
rt_str_concat(vn_t30573, vn_t30574);
});
VN_OWN Val vn_t30572 = rt_str_new(");\n", 3);
rt_str_concat(vn_t30571, vn_t30572);
});
(rt_array_push(vn_t30569, vn_t30570), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t30577 = rt_retain(v_7717);
VN_OWN Val vn_t30578 = ({
VN_OWN Val vn_t30579 = ({
VN_OWN Val vn_t30581 = ({
VN_OWN Val vn_t30583 = ({
VN_OWN Val vn_t30585 = rt_str_new("  Val vn_main_res = rt_call_top(", 32);
VN_OWN Val vn_t30586 = ({
VN_OWN Val vn_t30587 = rt_retain(v_7724);
rt_retain(rt_rec_get(vn_t30587, 144));
});
rt_str_concat(vn_t30585, vn_t30586);
});
VN_OWN Val vn_t30584 = rt_str_new(", 1, &vn_marg);\n", 16);
rt_str_concat(vn_t30583, vn_t30584);
});
VN_OWN Val vn_t30582 = ({
VN_OWN Val vn_t30588 = rt_retain(g_ctor_0);
rt_call_top(fn_1304_mainPrintStmt, 1, (Val[]){vn_t30588});
});
rt_str_concat(vn_t30581, vn_t30582);
});
VN_OWN Val vn_t30580 = rt_str_new("  rt_release(vn_main_res);\n", 27);
rt_str_concat(vn_t30579, vn_t30580);
});
(rt_array_push(vn_t30577, vn_t30578), rt_retain(g_ctor_0));
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30589 = ({
VN_OWN Val vn_t30591 = rt_retain(v_7724);
rt_retain(rt_rec_get(vn_t30591, 125));
});
VN_OWN Val vn_t30590 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30589, vn_t30590)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30592 = rt_retain(v_7717);
VN_OWN Val vn_t30593 = ({
VN_OWN Val vn_t30594 = ({
VN_OWN Val vn_t30596 = ({
VN_OWN Val vn_t30598 = ({
VN_OWN Val vn_t30600 = rt_str_new("  Val vn_main_res = rt_call_top(", 32);
VN_OWN Val vn_t30601 = ({
VN_OWN Val vn_t30602 = rt_retain(v_7724);
rt_retain(rt_rec_get(vn_t30602, 144));
});
rt_str_concat(vn_t30600, vn_t30601);
});
VN_OWN Val vn_t30599 = rt_str_new(", 0, NULL);\n", 12);
rt_str_concat(vn_t30598, vn_t30599);
});
VN_OWN Val vn_t30597 = ({
VN_OWN Val vn_t30603 = rt_retain(g_ctor_0);
rt_call_top(fn_1304_mainPrintStmt, 1, (Val[]){vn_t30603});
});
rt_str_concat(vn_t30596, vn_t30597);
});
VN_OWN Val vn_t30595 = rt_str_new("  rt_release(vn_main_res);\n", 27);
rt_str_concat(vn_t30594, vn_t30595);
});
(rt_array_push(vn_t30592, vn_t30593), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t30604 = rt_str_new("main function arity must be 0 or 1", 34);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t30604});
}));
}));
});
})) : (({
VN_OWN Val v_7726 = ({
VN_OWN Val vn_t30605 = rt_retain(g_ctor_0);
rt_call_top(fn_1067_metaMainEntity, 1, (Val[]){vn_t30605});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30606 = ({
VN_OWN Val vn_t30608 = rt_retain(g_ctor_0);
rt_call_top(fn_1072_metaMainValueIsFn, 1, (Val[]){vn_t30608});
});
VN_OWN Val vn_t30607 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t30606, vn_t30607)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_7727 = ({
VN_OWN Val vn_t30609 = rt_retain(v_7717);
VN_OWN Val vn_t30610 = ({
VN_OWN Val vn_t30611 = ({
VN_OWN Val vn_t30613 = rt_str_new("  Val vn_mfn = ", 15);
VN_OWN Val vn_t30614 = ({
VN_OWN Val vn_t30615 = rt_retain(v_7726);
rt_retain(rt_rec_get(vn_t30615, 142));
});
rt_str_concat(vn_t30613, vn_t30614);
});
VN_OWN Val vn_t30612 = rt_str_new("();\n", 4);
rt_str_concat(vn_t30611, vn_t30612);
});
(rt_array_push(vn_t30609, vn_t30610), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_7728 = ({
VN_OWN Val vn_t30616 = rt_retain(v_7717);
VN_OWN Val vn_t30617 = ({
VN_OWN Val vn_t30618 = ({
VN_OWN Val vn_t30620 = rt_str_new("  VN_OWN Val vn_marg = rt_retain(g_ctor_", 40);
VN_OWN Val vn_t30621 = ({
VN_OWN Val vn_t30622 = ({
VN_OWN Val vn_t30623 = rt_retain(g_ctor_0);
rt_call_top(fn_1070_metaUnitId, 1, (Val[]){vn_t30623});
});
rt_str_from_int(vn_t30622);
});
rt_str_concat(vn_t30620, vn_t30621);
});
VN_OWN Val vn_t30619 = rt_str_new(");\n", 3);
rt_str_concat(vn_t30618, vn_t30619);
});
(rt_array_push(vn_t30616, vn_t30617), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_7729 = ({
VN_OWN Val vn_t30624 = rt_retain(v_7717);
VN_OWN Val vn_t30625 = rt_str_new("  Val vn_main_res = rt_force(rt_apply(vn_mfn, 1, &vn_marg));\n", 61);
(rt_array_push(vn_t30624, vn_t30625), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_7730 = ({
VN_OWN Val vn_t30626 = rt_retain(v_7717);
VN_OWN Val vn_t30627 = rt_str_new("  rt_release(vn_mfn);\n", 22);
(rt_array_push(vn_t30626, vn_t30627), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t30628 = rt_retain(v_7717);
VN_OWN Val vn_t30629 = ({
VN_OWN Val vn_t30630 = ({
VN_OWN Val vn_t30632 = rt_retain(g_ctor_0);
rt_call_top(fn_1304_mainPrintStmt, 1, (Val[]){vn_t30632});
});
VN_OWN Val vn_t30631 = rt_str_new("  rt_release(vn_main_res);\n", 27);
rt_str_concat(vn_t30630, vn_t30631);
});
(rt_array_push(vn_t30628, vn_t30629), rt_retain(g_ctor_0));
});
});
});
});
})) : (({
VN_OWN Val vn_t30633 = rt_retain(v_7717);
VN_OWN Val vn_t30634 = ({
VN_OWN Val vn_t30635 = ({
VN_OWN Val vn_t30637 = ({
VN_OWN Val vn_t30639 = ({
VN_OWN Val vn_t30641 = rt_str_new("  Val vn_main_res = ", 20);
VN_OWN Val vn_t30642 = ({
VN_OWN Val vn_t30643 = rt_retain(v_7726);
rt_retain(rt_rec_get(vn_t30643, 142));
});
rt_str_concat(vn_t30641, vn_t30642);
});
VN_OWN Val vn_t30640 = rt_str_new("();\n", 4);
rt_str_concat(vn_t30639, vn_t30640);
});
VN_OWN Val vn_t30638 = ({
VN_OWN Val vn_t30644 = rt_retain(g_ctor_0);
rt_call_top(fn_1304_mainPrintStmt, 1, (Val[]){vn_t30644});
});
rt_str_concat(vn_t30637, vn_t30638);
});
VN_OWN Val vn_t30636 = rt_str_new("  rt_release(vn_main_res);\n", 27);
rt_str_concat(vn_t30635, vn_t30636);
});
(rt_array_push(vn_t30633, vn_t30634), rt_retain(g_ctor_0));
}));
});
}));
});
{ VN_OWN Val v_7731 = ({
VN_OWN Val vn_t30645 = rt_retain(v_7717);
VN_OWN Val vn_t30646 = rt_str_new("  return 0;\n}\n", 14);
(rt_array_push(vn_t30645, vn_t30646), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t30647 = rt_retain(v_7716);
VN_OWN Val vn_t30648 = ({
VN_OWN Val vn_t30649 = rt_retain(v_7717);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t30649});
});
(rt_array_push(vn_t30647, vn_t30648), rt_retain(g_ctor_0));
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
if (!vn_t30552) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1309_fileLine(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30650 = rt_retain(args[0]);
VN_OWN Val vn_t30651 = rt_retain(args[1]);
VN_OWN Val vn_t30652 = rt_retain(args[2]);
int vn_t30653 = 0;
if (!vn_t30653) {
VN_OWN Val v_7741 = rt_retain(vn_t30650);
VN_OWN Val v_7742 = rt_retain(vn_t30651);
VN_OWN Val v_7743 = rt_retain(vn_t30652);
vn_t30653 = 1;
{
{
VN_OWN Val vn_t30654 = ({
VN_OWN Val vn_t30655 = ({
VN_OWN Val vn_t30657 = ({
VN_OWN Val vn_t30659 = ({
VN_OWN Val vn_t30661 = rt_retain(v_7741);
VN_OWN Val vn_t30662 = rt_str_new(":", 1);
rt_str_concat(vn_t30661, vn_t30662);
});
VN_OWN Val vn_t30660 = ({
VN_OWN Val vn_t30663 = rt_retain(v_7742);
rt_str_from_int(vn_t30663);
});
rt_str_concat(vn_t30659, vn_t30660);
});
VN_OWN Val vn_t30658 = rt_str_new(": test manifest: ", 17);
rt_str_concat(vn_t30657, vn_t30658);
});
VN_OWN Val vn_t30656 = rt_retain(v_7743);
rt_str_concat(vn_t30655, vn_t30656);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30654});
}
goto vn_loop_done;

}

}
if (!vn_t30653) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1338_parseExecutorRefs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30664 = rt_retain(args[0]);
int vn_t30665 = 0;
if (!vn_t30665) {
VN_OWN Val v_7926 = rt_retain(vn_t30664);
vn_t30665 = 1;
{
{ VN_OWN Val v_7927 = ({
VN_OWN Val vn_t30666 = rt_retain(v_7926);
VN_OWN Val vn_t30667 = ({
VN_OWN Val vn_t30668 = rt_retain(v_7926);
rt_read_file(vn_t30668);
});
rt_call_top(fn_699_parseToml, 2, (Val[]){vn_t30666, vn_t30667});
});
{ VN_OWN Val v_7928 = ({
VN_OWN Val vn_t30669 = rt_retain(g_ctor_0);
rt_array_new(vn_t30669);
});
{ VN_OWN Val v_7929 = ({
VN_OWN Val vn_t30670 = rt_retain(v_7926);
VN_OWN Val vn_t30671 = rt_retain(v_7927);
VN_OWN Val vn_t30672 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30673 = ({
VN_OWN Val vn_t30674 = rt_retain(v_7927);
rt_array_length(vn_t30674);
});
VN_OWN Val vn_t30675 = rt_retain(v_7928);
rt_call_top(fn_1339_collectExecutorRefs, 5, (Val[]){vn_t30670, vn_t30671, vn_t30672, vn_t30673, vn_t30675});
});
vn_result = rt_retain(v_7928);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t30665) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1339_collectExecutorRefs(Val *env, Val *args) {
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
VN_OWN Val vn_t30676 = rt_retain(args[0]);
VN_OWN Val vn_t30677 = rt_retain(args[1]);
VN_OWN Val vn_t30678 = rt_retain(args[2]);
VN_OWN Val vn_t30679 = rt_retain(args[3]);
VN_OWN Val vn_t30680 = rt_retain(args[4]);
int vn_t30681 = 0;
if (!vn_t30681) {
VN_OWN Val v_7930 = rt_retain(vn_t30676);
VN_OWN Val v_7931 = rt_retain(vn_t30677);
VN_OWN Val v_7932 = rt_retain(vn_t30678);
VN_OWN Val v_7933 = rt_retain(vn_t30679);
VN_OWN Val v_7934 = rt_retain(vn_t30680);
vn_t30681 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30682 = rt_retain(v_7932);
VN_OWN Val vn_t30683 = rt_retain(v_7933);
rt_retain(vn_bool(rt_ge(vn_t30682, vn_t30683)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7935 = ({
VN_OWN Val vn_t30684 = rt_retain(v_7931);
VN_OWN Val vn_t30685 = rt_retain(v_7932);
rt_array_get(vn_t30684, vn_t30685);
});
{ VN_OWN Val v_7936 = ({
VN_OWN Val vn_t30686 = rt_retain(v_7935);
rt_retain(rt_rec_get(vn_t30686, 162));
});
{ VN_OWN Val v_7937 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30687 = ({
VN_OWN Val vn_t30689 = rt_retain(v_7936);
rt_array_length(vn_t30689);
});
VN_OWN Val vn_t30688 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t30687, vn_t30688)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t30690 = ({
VN_OWN Val vn_t30692 = rt_retain(v_7936);
VN_OWN Val vn_t30693 = rt_int((int64_t)0LL);
rt_array_get(vn_t30692, vn_t30693);
});
VN_OWN Val vn_t30691 = rt_str_new("executors", 9);
rt_retain(vn_bool(rt_eq(vn_t30690, vn_t30691)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30694 = ({
VN_OWN Val vn_t30695 = rt_retain(v_7935);
rt_retain(rt_rec_get(vn_t30695, 164));
});
Val vn_t30696 = 0;
int vn_t30697 = 0;
if (!vn_t30697) {
if (rt_is_adt(vn_t30694) && rt_adt_tag(vn_t30694) == 184) {
Val vn_t30703 = rt_adt_field(vn_t30694, 0);
VN_OWN Val v_7938 = rt_retain(vn_t30703);
vn_t30697 = 1;
vn_t30696 = ({
VN_OWN Val v_7939 = ({
VN_OWN Val vn_t30698 = rt_retain(v_7934);
VN_OWN Val vn_t30699 = ({
VN_OWN Val vn_t30700 = ({
VN_OWN Val vn_t30701 = rt_retain(v_7935);
rt_retain(rt_rec_get(vn_t30701, 163));
});
VN_OWN Val vn_t30702 = rt_retain(v_7938);
rt_alloc_rec(2, (const uint32_t[]){226, 227}, (const Val[]){vn_t30700, vn_t30702});
});
(rt_array_push(vn_t30698, vn_t30699), rt_retain(g_ctor_0));
});
rt_int((int64_t)0LL);
});


}
}
if (!vn_t30697) {
vn_t30697 = 1;
vn_t30696 = ({
VN_OWN Val vn_t30704 = rt_retain(v_7930);
VN_OWN Val vn_t30705 = ({
VN_OWN Val vn_t30706 = rt_retain(v_7935);
rt_retain(rt_rec_get(vn_t30706, 165));
});
VN_OWN Val vn_t30707 = ({
VN_OWN Val vn_t30708 = ({
VN_OWN Val vn_t30710 = rt_str_new("executor mapping for `", 22);
VN_OWN Val vn_t30711 = ({
VN_OWN Val vn_t30712 = rt_retain(v_7935);
rt_retain(rt_rec_get(vn_t30712, 163));
});
rt_str_concat(vn_t30710, vn_t30711);
});
VN_OWN Val vn_t30709 = rt_str_new("` must be a string", 18);
rt_str_concat(vn_t30708, vn_t30709);
});
rt_call_top(fn_1309_fileLine, 3, (Val[]){vn_t30704, vn_t30705, vn_t30707});
});

}
if (!vn_t30697) rt_match_fail();
vn_t30696;
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_7930);
Val vn_ta_1 = rt_retain(v_7931);
Val vn_ta_2 = ({
VN_OWN Val vn_t30713 = rt_retain(v_7932);
VN_OWN Val vn_t30714 = rt_int((int64_t)1LL);
rt_add(vn_t30713, vn_t30714);
});
Val vn_ta_3 = rt_retain(v_7933);
Val vn_ta_4 = rt_retain(v_7934);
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
if (!vn_t30681) rt_match_fail();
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
Val fn_1340_nextCounter(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30715 = rt_retain(args[0]);
int vn_t30716 = 0;
if (!vn_t30716) {
if (rt_is_adt(vn_t30715) && rt_adt_tag(vn_t30715) == 0) {
vn_t30716 = 1;
{
{ VN_OWN Val v_7940 = get_48_gTestCounter();
{ VN_OWN Val v_7941 = ({
VN_OWN Val vn_t30717 = rt_retain(v_7940);
VN_OWN Val vn_t30718 = rt_int((int64_t)0LL);
rt_array_get(vn_t30717, vn_t30718);
});
{ VN_OWN Val v_7942 = ({
VN_OWN Val vn_t30719 = rt_retain(v_7940);
VN_OWN Val vn_t30720 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30721 = ({
VN_OWN Val vn_t30722 = rt_retain(v_7941);
VN_OWN Val vn_t30723 = rt_int((int64_t)1LL);
rt_add(vn_t30722, vn_t30723);
});
(rt_array_set(vn_t30719, vn_t30720, vn_t30721), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7941);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t30716) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1341_uniqueTag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30724 = rt_retain(args[0]);
int vn_t30725 = 0;
if (!vn_t30725) {
VN_OWN Val v_7943 = rt_retain(vn_t30724);
vn_t30725 = 1;
{
vn_result = ({
VN_OWN Val vn_t30726 = ({
VN_OWN Val vn_t30728 = ({
VN_OWN Val vn_t30730 = ({
VN_OWN Val vn_t30732 = rt_retain(v_7943);
VN_OWN Val vn_t30733 = rt_str_new("-", 1);
rt_str_concat(vn_t30732, vn_t30733);
});
VN_OWN Val vn_t30731 = ({
VN_OWN Val vn_t30734 = ({
VN_OWN Val vn_t30735 = rt_retain(g_ctor_0);
rt_now(vn_t30735);
});
rt_str_from_int(vn_t30734);
});
rt_str_concat(vn_t30730, vn_t30731);
});
VN_OWN Val vn_t30729 = rt_str_new("-", 1);
rt_str_concat(vn_t30728, vn_t30729);
});
VN_OWN Val vn_t30727 = ({
VN_OWN Val vn_t30736 = ({
VN_OWN Val vn_t30737 = rt_retain(g_ctor_0);
rt_call_top(fn_1340_nextCounter, 1, (Val[]){vn_t30737});
});
rt_str_from_int(vn_t30736);
});
rt_str_concat(vn_t30726, vn_t30727);
});
goto vn_loop_done;

}

}
if (!vn_t30725) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1342_shellQuote(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30738 = rt_retain(args[0]);
int vn_t30739 = 0;
if (!vn_t30739) {
VN_OWN Val v_7944 = rt_retain(vn_t30738);
vn_t30739 = 1;
{
{ VN_OWN Val v_7945 = ({
VN_OWN Val vn_t30740 = rt_retain(g_ctor_0);
rt_array_new(vn_t30740);
});
{ VN_OWN Val v_7946 = ({
VN_OWN Val vn_t30741 = rt_retain(v_7945);
VN_OWN Val vn_t30742 = rt_str_new("'", 1);
(rt_array_push(vn_t30741, vn_t30742), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7947 = ({
VN_OWN Val vn_t30743 = rt_retain(v_7944);
VN_OWN Val vn_t30744 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30745 = ({
VN_OWN Val vn_t30746 = rt_retain(v_7944);
rt_str_length(vn_t30746);
});
VN_OWN Val vn_t30747 = rt_retain(v_7945);
rt_call_top(fn_1343_shellQuoteGo, 4, (Val[]){vn_t30743, vn_t30744, vn_t30745, vn_t30747});
});
{ VN_OWN Val v_7948 = ({
VN_OWN Val vn_t30748 = rt_retain(v_7945);
VN_OWN Val vn_t30749 = rt_str_new("'", 1);
(rt_array_push(vn_t30748, vn_t30749), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30750 = rt_retain(v_7945);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30750});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t30739) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1343_shellQuoteGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30751 = rt_retain(args[0]);
VN_OWN Val vn_t30752 = rt_retain(args[1]);
VN_OWN Val vn_t30753 = rt_retain(args[2]);
VN_OWN Val vn_t30754 = rt_retain(args[3]);
int vn_t30755 = 0;
if (!vn_t30755) {
VN_OWN Val v_7949 = rt_retain(vn_t30751);
VN_OWN Val v_7950 = rt_retain(vn_t30752);
VN_OWN Val v_7951 = rt_retain(vn_t30753);
VN_OWN Val v_7952 = rt_retain(vn_t30754);
vn_t30755 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30756 = rt_retain(v_7950);
VN_OWN Val vn_t30757 = rt_retain(v_7951);
rt_retain(vn_bool(rt_ge(vn_t30756, vn_t30757)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7953 = ({
VN_OWN Val vn_t30758 = rt_retain(v_7949);
VN_OWN Val vn_t30759 = rt_retain(v_7950);
rt_str_at(vn_t30758, vn_t30759);
});
{ VN_OWN Val v_7954 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30760 = rt_retain(v_7953);
VN_OWN Val vn_t30761 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t30760, vn_t30761)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("'\\''", 4)) : (({
VN_OWN Val vn_t30762 = rt_retain(v_7953);
rt_str_from_code(vn_t30762);
}));
});
{ VN_OWN Val v_7955 = ({
VN_OWN Val vn_t30763 = rt_retain(v_7952);
VN_OWN Val vn_t30764 = rt_retain(v_7954);
(rt_array_push(vn_t30763, vn_t30764), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7949);
Val vn_ta_1 = ({
VN_OWN Val vn_t30765 = rt_retain(v_7950);
VN_OWN Val vn_t30766 = rt_int((int64_t)1LL);
rt_add(vn_t30765, vn_t30766);
});
Val vn_ta_2 = rt_retain(v_7951);
Val vn_ta_3 = rt_retain(v_7952);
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
if (!vn_t30755) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1353_splitLines(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30767 = rt_retain(args[0]);
int vn_t30768 = 0;
if (!vn_t30768) {
VN_OWN Val v_7987 = rt_retain(vn_t30767);
vn_t30768 = 1;
{
{ VN_OWN Val v_7988 = ({
VN_OWN Val vn_t30769 = rt_retain(g_ctor_0);
rt_array_new(vn_t30769);
});
{ VN_OWN Val v_7989 = ({
VN_OWN Val vn_t30770 = rt_retain(v_7987);
VN_OWN Val vn_t30771 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30772 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30773 = ({
VN_OWN Val vn_t30774 = rt_retain(v_7987);
rt_str_length(vn_t30774);
});
VN_OWN Val vn_t30775 = rt_retain(v_7988);
rt_call_top(fn_1354_splitLinesGo, 5, (Val[]){vn_t30770, vn_t30771, vn_t30772, vn_t30773, vn_t30775});
});
vn_result = rt_retain(v_7988);
goto vn_loop_done;

}

}

}

}
if (!vn_t30768) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1354_splitLinesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30776 = rt_retain(args[0]);
VN_OWN Val vn_t30777 = rt_retain(args[1]);
VN_OWN Val vn_t30778 = rt_retain(args[2]);
VN_OWN Val vn_t30779 = rt_retain(args[3]);
VN_OWN Val vn_t30780 = rt_retain(args[4]);
int vn_t30781 = 0;
if (!vn_t30781) {
VN_OWN Val v_7990 = rt_retain(vn_t30776);
VN_OWN Val v_7991 = rt_retain(vn_t30777);
VN_OWN Val v_7992 = rt_retain(vn_t30778);
VN_OWN Val v_7993 = rt_retain(vn_t30779);
VN_OWN Val v_7994 = rt_retain(vn_t30780);
vn_t30781 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30782 = rt_retain(v_7992);
VN_OWN Val vn_t30783 = rt_retain(v_7993);
rt_retain(vn_bool(rt_ge(vn_t30782, vn_t30783)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7995 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30784 = rt_retain(v_7992);
VN_OWN Val vn_t30785 = rt_retain(v_7991);
rt_retain(vn_bool(rt_gt(vn_t30784, vn_t30785)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30786 = rt_retain(v_7994);
VN_OWN Val vn_t30787 = ({
VN_OWN Val vn_t30788 = rt_retain(v_7991);
VN_OWN Val vn_t30789 = ({
VN_OWN Val vn_t30790 = rt_retain(v_7992);
VN_OWN Val vn_t30791 = rt_retain(v_7991);
rt_sub(vn_t30790, vn_t30791);
});
VN_OWN Val vn_t30792 = rt_retain(v_7990);
rt_str_substring(vn_t30788, vn_t30789, vn_t30792);
});
(rt_array_push(vn_t30786, vn_t30787), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30793 = ({
VN_OWN Val vn_t30795 = rt_retain(v_7990);
VN_OWN Val vn_t30796 = rt_retain(v_7992);
rt_str_at(vn_t30795, vn_t30796);
});
VN_OWN Val vn_t30794 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30793, vn_t30794)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7996 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30797 = rt_retain(v_7992);
VN_OWN Val vn_t30798 = rt_retain(v_7991);
rt_retain(vn_bool(rt_gt(vn_t30797, vn_t30798)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30799 = rt_retain(v_7994);
VN_OWN Val vn_t30800 = ({
VN_OWN Val vn_t30801 = rt_retain(v_7991);
VN_OWN Val vn_t30802 = ({
VN_OWN Val vn_t30803 = rt_retain(v_7992);
VN_OWN Val vn_t30804 = rt_retain(v_7991);
rt_sub(vn_t30803, vn_t30804);
});
VN_OWN Val vn_t30805 = rt_retain(v_7990);
rt_str_substring(vn_t30801, vn_t30802, vn_t30805);
});
(rt_array_push(vn_t30799, vn_t30800), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_7990);
Val vn_ta_1 = ({
VN_OWN Val vn_t30806 = rt_retain(v_7992);
VN_OWN Val vn_t30807 = rt_int((int64_t)1LL);
rt_add(vn_t30806, vn_t30807);
});
Val vn_ta_2 = ({
VN_OWN Val vn_t30808 = rt_retain(v_7992);
VN_OWN Val vn_t30809 = rt_int((int64_t)1LL);
rt_add(vn_t30808, vn_t30809);
});
Val vn_ta_3 = rt_retain(v_7993);
Val vn_ta_4 = rt_retain(v_7994);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7990);
Val vn_ta_1 = rt_retain(v_7991);
Val vn_ta_2 = ({
VN_OWN Val vn_t30810 = rt_retain(v_7992);
VN_OWN Val vn_t30811 = rt_int((int64_t)1LL);
rt_add(vn_t30810, vn_t30811);
});
Val vn_ta_3 = rt_retain(v_7993);
Val vn_ta_4 = rt_retain(v_7994);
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
if (!vn_t30781) rt_match_fail();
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
Val fn_1355_pathIsDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30812 = rt_retain(args[0]);
int vn_t30813 = 0;
if (!vn_t30813) {
VN_OWN Val v_7997 = rt_retain(vn_t30812);
vn_t30813 = 1;
{
vn_result = ({
VN_OWN Val vn_t30814 = ({
VN_OWN Val vn_t30816 = ({
VN_OWN Val vn_t30817 = rt_str_new("test -d ", 8);
VN_OWN Val vn_t30818 = ({
VN_OWN Val vn_t30819 = rt_retain(v_7997);
rt_call_top(fn_1342_shellQuote, 1, (Val[]){vn_t30819});
});
rt_str_concat(vn_t30817, vn_t30818);
});
rt_system(vn_t30816);
});
VN_OWN Val vn_t30815 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30814, vn_t30815)));
});
goto vn_loop_done;

}

}
if (!vn_t30813) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1357_makeUniqueDirGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30820 = rt_retain(args[0]);
VN_OWN Val vn_t30821 = rt_retain(args[1]);
VN_OWN Val vn_t30822 = rt_retain(args[2]);
int vn_t30823 = 0;
if (!vn_t30823) {
VN_OWN Val v_7999 = rt_retain(vn_t30820);
VN_OWN Val v_8000 = rt_retain(vn_t30821);
VN_OWN Val v_8001 = rt_retain(vn_t30822);
vn_t30823 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30824 = rt_retain(v_8001);
VN_OWN Val vn_t30825 = rt_int((int64_t)100LL);
rt_retain(vn_bool(rt_gt(vn_t30824, vn_t30825)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30826 = ({
VN_OWN Val vn_t30827 = rt_str_new("test: cannot create temporary directory under ", 46);
VN_OWN Val vn_t30828 = rt_retain(v_7999);
rt_str_concat(vn_t30827, vn_t30828);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30826});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_8002 = ({
VN_OWN Val vn_t30829 = ({
VN_OWN Val vn_t30831 = rt_retain(v_7999);
VN_OWN Val vn_t30832 = rt_str_new("/", 1);
rt_str_concat(vn_t30831, vn_t30832);
});
VN_OWN Val vn_t30830 = ({
VN_OWN Val vn_t30833 = rt_retain(v_8000);
rt_call_top(fn_1341_uniqueTag, 1, (Val[]){vn_t30833});
});
rt_str_concat(vn_t30829, vn_t30830);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30834 = ({
VN_OWN Val vn_t30836 = ({
VN_OWN Val vn_t30837 = rt_str_new("mkdir ", 6);
VN_OWN Val vn_t30838 = ({
VN_OWN Val vn_t30839 = rt_retain(v_8002);
rt_call_top(fn_1342_shellQuote, 1, (Val[]){vn_t30839});
});
rt_str_concat(vn_t30837, vn_t30838);
});
rt_system(vn_t30836);
});
VN_OWN Val vn_t30835 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30834, vn_t30835)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8002);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7999);
Val vn_ta_1 = rt_retain(v_8000);
Val vn_ta_2 = ({
VN_OWN Val vn_t30840 = rt_retain(v_8001);
VN_OWN Val vn_t30841 = rt_int((int64_t)1LL);
rt_add(vn_t30840, vn_t30841);
});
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
if (!vn_t30823) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1358_testRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30842 = rt_retain(args[0]);
int vn_t30843 = 0;
if (!vn_t30843) {
if (rt_is_adt(vn_t30842) && rt_adt_tag(vn_t30842) == 0) {
vn_t30843 = 1;
{
{ VN_OWN Val v_8003 = get_49_gTestRootBox();
{ VN_OWN Val v_8004 = ({
VN_OWN Val vn_t30844 = rt_retain(v_8003);
VN_OWN Val vn_t30845 = rt_int((int64_t)0LL);
rt_array_get(vn_t30844, vn_t30845);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30846 = rt_retain(v_8004);
VN_OWN Val vn_t30847 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t30846, vn_t30847)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8004);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8005 = ({
VN_OWN Val vn_t30848 = rt_str_new("TMPDIR", 6);
rt_get_env(vn_t30848);
});
{ VN_OWN Val v_8006 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30849 = rt_retain(v_8005);
VN_OWN Val vn_t30850 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30849, vn_t30850)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/tmp", 4)) : (rt_retain(v_8005));
});
{ VN_OWN Val v_8007 = ({
VN_OWN Val vn_t30851 = rt_retain(v_8006);
VN_OWN Val vn_t30852 = rt_str_new("vuna-test", 9);
VN_OWN Val vn_t30853 = rt_int((int64_t)0LL);
rt_call_top(fn_1357_makeUniqueDirGo, 3, (Val[]){vn_t30851, vn_t30852, vn_t30853});
});
{ VN_OWN Val v_8008 = ({
VN_OWN Val vn_t30854 = rt_retain(v_8003);
VN_OWN Val vn_t30855 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30856 = rt_retain(v_8007);
(rt_array_set(vn_t30854, vn_t30855, vn_t30856), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_8007);
goto vn_loop_done;

}

}

}

}

}
}

}

}

}


}
}
if (!vn_t30843) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1361_readLinesFromFind(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30857 = rt_retain(args[0]);
VN_OWN Val vn_t30858 = rt_retain(args[1]);
VN_OWN Val vn_t30859 = rt_retain(args[2]);
int vn_t30860 = 0;
if (!vn_t30860) {
VN_OWN Val v_8013 = rt_retain(vn_t30857);
VN_OWN Val v_8014 = rt_retain(vn_t30858);
VN_OWN Val v_8015 = rt_retain(vn_t30859);
vn_t30860 = 1;
{
{ VN_OWN Val v_8016 = ({
VN_OWN Val vn_t30861 = ({
VN_OWN Val vn_t30863 = ({
VN_OWN Val vn_t30865 = ({
VN_OWN Val vn_t30867 = ({
VN_OWN Val vn_t30869 = rt_str_new("find ", 5);
VN_OWN Val vn_t30870 = ({
VN_OWN Val vn_t30871 = rt_retain(v_8014);
rt_call_top(fn_1342_shellQuote, 1, (Val[]){vn_t30871});
});
rt_str_concat(vn_t30869, vn_t30870);
});
VN_OWN Val vn_t30868 = rt_str_new(" ", 1);
rt_str_concat(vn_t30867, vn_t30868);
});
VN_OWN Val vn_t30866 = rt_retain(v_8013);
rt_str_concat(vn_t30865, vn_t30866);
});
VN_OWN Val vn_t30864 = rt_str_new(" | LC_ALL=C sort > ", 19);
rt_str_concat(vn_t30863, vn_t30864);
});
VN_OWN Val vn_t30862 = ({
VN_OWN Val vn_t30872 = rt_retain(v_8015);
rt_call_top(fn_1342_shellQuote, 1, (Val[]){vn_t30872});
});
rt_str_concat(vn_t30861, vn_t30862);
});
{ VN_OWN Val v_8017 = ({
VN_OWN Val vn_t30873 = rt_retain(v_8016);
rt_system(vn_t30873);
});
{ VN_OWN Val v_8018 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30874 = rt_retain(v_8017);
VN_OWN Val vn_t30875 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t30874, vn_t30875)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30876 = ({
VN_OWN Val vn_t30877 = rt_str_new("test: cannot scan directory: ", 29);
VN_OWN Val vn_t30878 = rt_retain(v_8014);
rt_str_concat(vn_t30877, vn_t30878);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t30876});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8019 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30879 = rt_retain(v_8015);
rt_retain(vn_bool(rt_file_exists(vn_t30879)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30880 = rt_retain(v_8015);
rt_read_file(vn_t30880);
})) : (rt_str_new("", 0));
});
{
VN_OWN Val vn_t30881 = rt_retain(v_8019);
vn_result = rt_tail_make(fn_1353_splitLines, 1, (Val[]){vn_t30881});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t30860) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1362_findCaseManifests(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30882 = rt_retain(args[0]);
int vn_t30883 = 0;
if (!vn_t30883) {
VN_OWN Val v_8020 = rt_retain(vn_t30882);
vn_t30883 = 1;
{
{ VN_OWN Val v_8021 = ({
VN_OWN Val vn_t30884 = ({
VN_OWN Val vn_t30886 = ({
VN_OWN Val vn_t30888 = rt_retain(g_ctor_0);
rt_call_top(fn_1358_testRoot, 1, (Val[]){vn_t30888});
});
VN_OWN Val vn_t30887 = rt_str_new("/find-", 6);
rt_str_concat(vn_t30886, vn_t30887);
});
VN_OWN Val vn_t30885 = ({
VN_OWN Val vn_t30889 = ({
VN_OWN Val vn_t30890 = rt_retain(g_ctor_0);
rt_call_top(fn_1340_nextCounter, 1, (Val[]){vn_t30890});
});
rt_str_from_int(vn_t30889);
});
rt_str_concat(vn_t30884, vn_t30885);
});
{ VN_OWN Val v_8022 = ({
VN_OWN Val vn_t30891 = rt_str_new("-type f -name case.toml -not -path '*/.*'", 41);
VN_OWN Val vn_t30892 = rt_retain(v_8020);
VN_OWN Val vn_t30893 = rt_retain(v_8021);
rt_call_top(fn_1361_readLinesFromFind, 3, (Val[]){vn_t30891, vn_t30892, vn_t30893});
});
{ VN_OWN Val v_8023 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30894 = rt_retain(v_8021);
rt_retain(vn_bool(rt_file_exists(vn_t30894)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30895 = rt_retain(v_8021);
rt_remove_file(vn_t30895);
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_8022);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t30883) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1364_basenameOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30896 = rt_retain(args[0]);
int vn_t30897 = 0;
if (!vn_t30897) {
VN_OWN Val v_8028 = rt_retain(vn_t30896);
vn_t30897 = 1;
{
{ VN_OWN Val v_8029 = ({
VN_OWN Val vn_t30898 = rt_retain(v_8028);
rt_str_length(vn_t30898);
});
{ VN_OWN Val v_8030 = ({
VN_OWN Val vn_t30899 = rt_retain(v_8028);
VN_OWN Val vn_t30900 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30901 = rt_retain(v_8029);
VN_OWN Val vn_t30902 = ({
VN_OWN Val vn_t30903 = rt_int((int64_t)1LL);
rt_neg(vn_t30903);
});
rt_call_top(fn_1365_lastSlashIdx, 4, (Val[]){vn_t30899, vn_t30900, vn_t30901, vn_t30902});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30904 = rt_retain(v_8030);
VN_OWN Val vn_t30905 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t30904, vn_t30905)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8028);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30906 = ({
VN_OWN Val vn_t30907 = rt_retain(v_8030);
VN_OWN Val vn_t30908 = rt_int((int64_t)1LL);
rt_add(vn_t30907, vn_t30908);
});
VN_OWN Val vn_t30909 = ({
VN_OWN Val vn_t30910 = ({
VN_OWN Val vn_t30912 = rt_retain(v_8029);
VN_OWN Val vn_t30913 = rt_retain(v_8030);
rt_sub(vn_t30912, vn_t30913);
});
VN_OWN Val vn_t30911 = rt_int((int64_t)1LL);
rt_sub(vn_t30910, vn_t30911);
});
VN_OWN Val vn_t30914 = rt_retain(v_8028);
rt_str_substring(vn_t30906, vn_t30909, vn_t30914);
});
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t30897) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1365_lastSlashIdx(Val *env, Val *args) {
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
VN_OWN Val vn_t30915 = rt_retain(args[0]);
VN_OWN Val vn_t30916 = rt_retain(args[1]);
VN_OWN Val vn_t30917 = rt_retain(args[2]);
VN_OWN Val vn_t30918 = rt_retain(args[3]);
int vn_t30919 = 0;
if (!vn_t30919) {
VN_OWN Val v_8031 = rt_retain(vn_t30915);
VN_OWN Val v_8032 = rt_retain(vn_t30916);
VN_OWN Val v_8033 = rt_retain(vn_t30917);
VN_OWN Val v_8034 = rt_retain(vn_t30918);
vn_t30919 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30920 = rt_retain(v_8032);
VN_OWN Val vn_t30921 = rt_retain(v_8033);
rt_retain(vn_bool(rt_ge(vn_t30920, vn_t30921)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8034);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30922 = ({
VN_OWN Val vn_t30924 = rt_retain(v_8031);
VN_OWN Val vn_t30925 = rt_retain(v_8032);
rt_str_at(vn_t30924, vn_t30925);
});
VN_OWN Val vn_t30923 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t30922, vn_t30923)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_8031);
Val vn_ta_1 = ({
VN_OWN Val vn_t30926 = rt_retain(v_8032);
VN_OWN Val vn_t30927 = rt_int((int64_t)1LL);
rt_add(vn_t30926, vn_t30927);
});
Val vn_ta_2 = rt_retain(v_8033);
Val vn_ta_3 = rt_retain(v_8032);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_8031);
Val vn_ta_1 = ({
VN_OWN Val vn_t30928 = rt_retain(v_8032);
VN_OWN Val vn_t30929 = rt_int((int64_t)1LL);
rt_add(vn_t30928, vn_t30929);
});
Val vn_ta_2 = rt_retain(v_8033);
Val vn_ta_3 = rt_retain(v_8034);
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
if (!vn_t30919) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1370_packageRootFor(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30930 = rt_retain(args[0]);
int vn_t30931 = 0;
if (!vn_t30931) {
VN_OWN Val v_8057 = rt_retain(vn_t30930);
vn_t30931 = 1;
{
{ VN_OWN Val v_8058 = ({
VN_OWN Val vn_t30932 = rt_retain(v_8057);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t30932});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30933 = ({
VN_OWN Val vn_t30934 = rt_retain(v_8058);
VN_OWN Val vn_t30935 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t30934, vn_t30935);
});
rt_retain(vn_bool(rt_file_exists(vn_t30933)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8058);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8059 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30936 = rt_retain(v_8058);
rt_retain(vn_bool(rt_file_exists(vn_t30936)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30937 = rt_retain(v_8058);
rt_call_top(fn_142_pathDirName, 1, (Val[]){vn_t30937});
})) : (rt_retain(v_8058));
});
{ VN_OWN Val v_8060 = ({
VN_OWN Val vn_t30938 = rt_retain(v_8059);
rt_call_top(fn_746_findPackageRoot, 1, (Val[]){vn_t30938});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30939 = rt_retain(v_8060);
VN_OWN Val vn_t30940 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30939, vn_t30940)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30941 = ({
VN_OWN Val vn_t30942 = rt_str_new("test: cannot find package root for ", 35);
VN_OWN Val vn_t30943 = rt_retain(v_8057);
rt_str_concat(vn_t30942, vn_t30943);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30941});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8060);
goto vn_loop_done;

}
}

}

}

}
}

}

}

}
if (!vn_t30931) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1371_lastDotIndex(Val *env, Val *args) {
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
VN_OWN Val vn_t30944 = rt_retain(args[0]);
VN_OWN Val vn_t30945 = rt_retain(args[1]);
VN_OWN Val vn_t30946 = rt_retain(args[2]);
VN_OWN Val vn_t30947 = rt_retain(args[3]);
int vn_t30948 = 0;
if (!vn_t30948) {
VN_OWN Val v_8061 = rt_retain(vn_t30944);
VN_OWN Val v_8062 = rt_retain(vn_t30945);
VN_OWN Val v_8063 = rt_retain(vn_t30946);
VN_OWN Val v_8064 = rt_retain(vn_t30947);
vn_t30948 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30949 = rt_retain(v_8062);
VN_OWN Val vn_t30950 = rt_retain(v_8063);
rt_retain(vn_bool(rt_ge(vn_t30949, vn_t30950)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8064);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30951 = ({
VN_OWN Val vn_t30953 = rt_retain(v_8061);
VN_OWN Val vn_t30954 = rt_retain(v_8062);
rt_str_at(vn_t30953, vn_t30954);
});
VN_OWN Val vn_t30952 = rt_int((int64_t)46LL);
rt_retain(vn_bool(rt_eq(vn_t30951, vn_t30952)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_8061);
Val vn_ta_1 = ({
VN_OWN Val vn_t30955 = rt_retain(v_8062);
VN_OWN Val vn_t30956 = rt_int((int64_t)1LL);
rt_add(vn_t30955, vn_t30956);
});
Val vn_ta_2 = rt_retain(v_8063);
Val vn_ta_3 = rt_retain(v_8062);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_8061);
Val vn_ta_1 = ({
VN_OWN Val vn_t30957 = rt_retain(v_8062);
VN_OWN Val vn_t30958 = rt_int((int64_t)1LL);
rt_add(vn_t30957, vn_t30958);
});
Val vn_ta_2 = rt_retain(v_8063);
Val vn_ta_3 = rt_retain(v_8064);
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
if (!vn_t30948) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1372_funcModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30959 = rt_retain(args[0]);
int vn_t30960 = 0;
if (!vn_t30960) {
VN_OWN Val v_8065 = rt_retain(vn_t30959);
vn_t30960 = 1;
{
{ VN_OWN Val v_8066 = ({
VN_OWN Val vn_t30961 = rt_retain(v_8065);
VN_OWN Val vn_t30962 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30963 = ({
VN_OWN Val vn_t30964 = rt_retain(v_8065);
rt_str_length(vn_t30964);
});
VN_OWN Val vn_t30965 = ({
VN_OWN Val vn_t30966 = rt_int((int64_t)1LL);
rt_neg(vn_t30966);
});
rt_call_top(fn_1371_lastDotIndex, 4, (Val[]){vn_t30961, vn_t30962, vn_t30963, vn_t30965});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30967 = rt_retain(v_8066);
VN_OWN Val vn_t30968 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t30967, vn_t30968)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30969 = ({
VN_OWN Val vn_t30971 = rt_retain(v_8066);
VN_OWN Val vn_t30972 = rt_int((int64_t)1LL);
rt_add(vn_t30971, vn_t30972);
});
VN_OWN Val vn_t30970 = ({
VN_OWN Val vn_t30973 = rt_retain(v_8065);
rt_str_length(vn_t30973);
});
rt_retain(vn_bool(rt_ge(vn_t30969, vn_t30970)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30974 = ({
VN_OWN Val vn_t30975 = rt_str_new("test: executor function must be module-qualified: ", 50);
VN_OWN Val vn_t30976 = rt_retain(v_8065);
rt_str_concat(vn_t30975, vn_t30976);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30974});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30977 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30978 = rt_retain(v_8066);
VN_OWN Val vn_t30979 = rt_retain(v_8065);
rt_str_substring(vn_t30977, vn_t30978, vn_t30979);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t30960) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1373_funcName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30980 = rt_retain(args[0]);
int vn_t30981 = 0;
if (!vn_t30981) {
VN_OWN Val v_8067 = rt_retain(vn_t30980);
vn_t30981 = 1;
{
{ VN_OWN Val v_8068 = ({
VN_OWN Val vn_t30982 = rt_retain(v_8067);
VN_OWN Val vn_t30983 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30984 = ({
VN_OWN Val vn_t30985 = rt_retain(v_8067);
rt_str_length(vn_t30985);
});
VN_OWN Val vn_t30986 = ({
VN_OWN Val vn_t30987 = rt_int((int64_t)1LL);
rt_neg(vn_t30987);
});
rt_call_top(fn_1371_lastDotIndex, 4, (Val[]){vn_t30982, vn_t30983, vn_t30984, vn_t30986});
});
vn_result = ({
VN_OWN Val vn_t30988 = ({
VN_OWN Val vn_t30989 = rt_retain(v_8068);
VN_OWN Val vn_t30990 = rt_int((int64_t)1LL);
rt_add(vn_t30989, vn_t30990);
});
VN_OWN Val vn_t30991 = ({
VN_OWN Val vn_t30992 = ({
VN_OWN Val vn_t30994 = ({
VN_OWN Val vn_t30996 = rt_retain(v_8067);
rt_str_length(vn_t30996);
});
VN_OWN Val vn_t30995 = rt_retain(v_8068);
rt_sub(vn_t30994, vn_t30995);
});
VN_OWN Val vn_t30993 = rt_int((int64_t)1LL);
rt_sub(vn_t30992, vn_t30993);
});
VN_OWN Val vn_t30997 = rt_retain(v_8067);
rt_str_substring(vn_t30988, vn_t30991, vn_t30997);
});
goto vn_loop_done;

}

}

}
if (!vn_t30981) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1374_discoverManifestFiles(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30998 = rt_retain(args[0]);
int vn_t30999 = 0;
if (!vn_t30999) {
VN_OWN Val v_8069 = rt_retain(vn_t30998);
vn_t30999 = 1;
{
{ VN_OWN Val v_8070 = ({
VN_OWN Val vn_t31000 = rt_retain(v_8069);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t31000});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31001 = rt_retain(v_8070);
rt_call_top(fn_1355_pathIsDir, 1, (Val[]){vn_t31001});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31002 = rt_retain(v_8070);
vn_result = rt_tail_make(fn_1362_findCaseManifests, 1, (Val[]){vn_t31002});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31003 = rt_retain(v_8070);
rt_retain(vn_bool(rt_file_exists(vn_t31003)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31004 = ({
VN_OWN Val vn_t31006 = rt_retain(v_8070);
rt_call_top(fn_1364_basenameOf, 1, (Val[]){vn_t31006});
});
VN_OWN Val vn_t31005 = rt_str_new("case.toml", 9);
rt_retain(vn_bool(rt_eq(vn_t31004, vn_t31005)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31007 = rt_retain(v_8070);
vn_result = rt_tail_make(fn_153_arrayOf1, 1, (Val[]){vn_t31007});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31008 = ({
VN_OWN Val vn_t31009 = rt_str_new("test target must be a directory or case.toml: ", 46);
VN_OWN Val vn_t31010 = rt_retain(v_8069);
rt_str_concat(vn_t31009, vn_t31010);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31008});
}
goto vn_loop_done;

}
}

} else {
{
VN_OWN Val vn_t31011 = ({
VN_OWN Val vn_t31012 = rt_str_new("test: no such file or directory: ", 33);
VN_OWN Val vn_t31013 = rt_retain(v_8069);
rt_str_concat(vn_t31012, vn_t31013);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31011});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t30999) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1375_collectExecutorMap(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31014 = rt_retain(args[0]);
int vn_t31015 = 0;
if (!vn_t31015) {
VN_OWN Val v_8071 = rt_retain(vn_t31014);
vn_t31015 = 1;
{
{ VN_OWN Val v_8072 = ({
VN_OWN Val vn_t31016 = rt_retain(v_8071);
rt_call_top(fn_1374_discoverManifestFiles, 1, (Val[]){vn_t31016});
});
{ VN_OWN Val v_8073 = ({
VN_OWN Val vn_t31017 = rt_retain(g_ctor_0);
rt_map_new(vn_t31017);
});
{ VN_OWN Val v_8074 = ({
VN_OWN Val vn_t31018 = rt_retain(v_8072);
VN_OWN Val vn_t31019 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31020 = ({
VN_OWN Val vn_t31021 = rt_retain(v_8072);
rt_array_length(vn_t31021);
});
VN_OWN Val vn_t31022 = rt_retain(v_8073);
rt_call_top(fn_1376_collectRefs, 4, (Val[]){vn_t31018, vn_t31019, vn_t31020, vn_t31022});
});
vn_result = rt_retain(v_8073);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t31015) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1376_collectRefs(Val *env, Val *args) {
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
VN_OWN Val vn_t31023 = rt_retain(args[0]);
VN_OWN Val vn_t31024 = rt_retain(args[1]);
VN_OWN Val vn_t31025 = rt_retain(args[2]);
VN_OWN Val vn_t31026 = rt_retain(args[3]);
int vn_t31027 = 0;
if (!vn_t31027) {
VN_OWN Val v_8075 = rt_retain(vn_t31023);
VN_OWN Val v_8076 = rt_retain(vn_t31024);
VN_OWN Val v_8077 = rt_retain(vn_t31025);
VN_OWN Val v_8078 = rt_retain(vn_t31026);
vn_t31027 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31028 = rt_retain(v_8076);
VN_OWN Val vn_t31029 = rt_retain(v_8077);
rt_retain(vn_bool(rt_ge(vn_t31028, vn_t31029)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8079 = ({
VN_OWN Val vn_t31030 = rt_retain(v_8075);
VN_OWN Val vn_t31031 = rt_retain(v_8076);
rt_array_get(vn_t31030, vn_t31031);
});
{ VN_OWN Val v_8080 = ({
VN_OWN Val vn_t31032 = rt_retain(v_8079);
rt_call_top(fn_1338_parseExecutorRefs, 1, (Val[]){vn_t31032});
});
{ VN_OWN Val v_8081 = ({
VN_OWN Val vn_t31033 = rt_retain(v_8080);
VN_OWN Val vn_t31034 = rt_retain(v_8079);
VN_OWN Val vn_t31035 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31036 = ({
VN_OWN Val vn_t31037 = rt_retain(v_8080);
rt_array_length(vn_t31037);
});
VN_OWN Val vn_t31038 = rt_retain(v_8078);
rt_call_top(fn_1377_collectRefsIn, 5, (Val[]){vn_t31033, vn_t31034, vn_t31035, vn_t31036, vn_t31038});
});
Val vn_ta_0 = rt_retain(v_8075);
Val vn_ta_1 = ({
VN_OWN Val vn_t31039 = rt_retain(v_8076);
VN_OWN Val vn_t31040 = rt_int((int64_t)1LL);
rt_add(vn_t31039, vn_t31040);
});
Val vn_ta_2 = rt_retain(v_8077);
Val vn_ta_3 = rt_retain(v_8078);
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
if (!vn_t31027) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1377_collectRefsIn(Val *env, Val *args) {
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
VN_OWN Val vn_t31041 = rt_retain(args[0]);
VN_OWN Val vn_t31042 = rt_retain(args[1]);
VN_OWN Val vn_t31043 = rt_retain(args[2]);
VN_OWN Val vn_t31044 = rt_retain(args[3]);
VN_OWN Val vn_t31045 = rt_retain(args[4]);
int vn_t31046 = 0;
if (!vn_t31046) {
VN_OWN Val v_8082 = rt_retain(vn_t31041);
VN_OWN Val v_8083 = rt_retain(vn_t31042);
VN_OWN Val v_8084 = rt_retain(vn_t31043);
VN_OWN Val v_8085 = rt_retain(vn_t31044);
VN_OWN Val v_8086 = rt_retain(vn_t31045);
vn_t31046 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31047 = rt_retain(v_8084);
VN_OWN Val vn_t31048 = rt_retain(v_8085);
rt_retain(vn_bool(rt_ge(vn_t31047, vn_t31048)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8087 = ({
VN_OWN Val vn_t31049 = rt_retain(v_8082);
VN_OWN Val vn_t31050 = rt_retain(v_8084);
rt_array_get(vn_t31049, vn_t31050);
});
{ VN_OWN Val v_8088 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31051 = rt_retain(v_8086);
VN_OWN Val vn_t31052 = ({
VN_OWN Val vn_t31053 = rt_retain(v_8087);
rt_retain(rt_rec_get(vn_t31053, 226));
});
rt_retain(vn_bool(rt_map_has(vn_t31051, vn_t31052)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_8089 = ({
VN_OWN Val vn_t31054 = rt_retain(v_8086);
VN_OWN Val vn_t31055 = ({
VN_OWN Val vn_t31056 = rt_retain(v_8087);
rt_retain(rt_rec_get(vn_t31056, 226));
});
VN_OWN Val vn_t31057 = rt_str_new("", 0);
rt_map_get(vn_t31054, vn_t31055, vn_t31057);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31058 = rt_retain(v_8089);
VN_OWN Val vn_t31059 = ({
VN_OWN Val vn_t31060 = rt_retain(v_8087);
rt_retain(rt_rec_get(vn_t31060, 227));
});
rt_retain(vn_bool(rt_ne(vn_t31058, vn_t31059)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31061 = ({
VN_OWN Val vn_t31062 = ({
VN_OWN Val vn_t31064 = ({
VN_OWN Val vn_t31066 = ({
VN_OWN Val vn_t31068 = ({
VN_OWN Val vn_t31070 = ({
VN_OWN Val vn_t31072 = ({
VN_OWN Val vn_t31074 = rt_str_new("test: executor `", 16);
VN_OWN Val vn_t31075 = ({
VN_OWN Val vn_t31076 = rt_retain(v_8087);
rt_retain(rt_rec_get(vn_t31076, 226));
});
rt_str_concat(vn_t31074, vn_t31075);
});
VN_OWN Val vn_t31073 = rt_str_new("` in ", 5);
rt_str_concat(vn_t31072, vn_t31073);
});
VN_OWN Val vn_t31071 = rt_retain(v_8083);
rt_str_concat(vn_t31070, vn_t31071);
});
VN_OWN Val vn_t31069 = rt_str_new(" maps to both ", 14);
rt_str_concat(vn_t31068, vn_t31069);
});
VN_OWN Val vn_t31067 = rt_retain(v_8089);
rt_str_concat(vn_t31066, vn_t31067);
});
VN_OWN Val vn_t31065 = rt_str_new(" and ", 5);
rt_str_concat(vn_t31064, vn_t31065);
});
VN_OWN Val vn_t31063 = ({
VN_OWN Val vn_t31077 = rt_retain(v_8087);
rt_retain(rt_rec_get(vn_t31077, 227));
});
rt_str_concat(vn_t31062, vn_t31063);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t31061});
})) : (rt_int((int64_t)0LL));
});
})) : (({
VN_OWN Val vn_t31078 = rt_retain(v_8086);
VN_OWN Val vn_t31079 = ({
VN_OWN Val vn_t31080 = rt_retain(v_8087);
rt_retain(rt_rec_get(vn_t31080, 226));
});
VN_OWN Val vn_t31081 = ({
VN_OWN Val vn_t31082 = rt_retain(v_8087);
rt_retain(rt_rec_get(vn_t31082, 227));
});
(rt_map_set(vn_t31078, vn_t31079, vn_t31081), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_8082);
Val vn_ta_1 = rt_retain(v_8083);
Val vn_ta_2 = ({
VN_OWN Val vn_t31083 = rt_retain(v_8084);
VN_OWN Val vn_t31084 = rt_int((int64_t)1LL);
rt_add(vn_t31083, vn_t31084);
});
Val vn_ta_3 = rt_retain(v_8085);
Val vn_ta_4 = rt_retain(v_8086);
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
if (!vn_t31046) rt_match_fail();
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
Val fn_1378_collectModules(Val *env, Val *args) {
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
VN_OWN Val vn_t31085 = rt_retain(args[0]);
VN_OWN Val vn_t31086 = rt_retain(args[1]);
VN_OWN Val vn_t31087 = rt_retain(args[2]);
VN_OWN Val vn_t31088 = rt_retain(args[3]);
VN_OWN Val vn_t31089 = rt_retain(args[4]);
int vn_t31090 = 0;
if (!vn_t31090) {
VN_OWN Val v_8090 = rt_retain(vn_t31085);
VN_OWN Val v_8091 = rt_retain(vn_t31086);
VN_OWN Val v_8092 = rt_retain(vn_t31087);
VN_OWN Val v_8093 = rt_retain(vn_t31088);
VN_OWN Val v_8094 = rt_retain(vn_t31089);
vn_t31090 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31091 = rt_retain(v_8092);
VN_OWN Val vn_t31092 = rt_retain(v_8093);
rt_retain(vn_bool(rt_ge(vn_t31091, vn_t31092)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8095 = ({
VN_OWN Val vn_t31093 = rt_retain(v_8090);
VN_OWN Val vn_t31094 = ({
VN_OWN Val vn_t31095 = rt_retain(v_8091);
VN_OWN Val vn_t31096 = rt_retain(v_8092);
rt_array_get(vn_t31095, vn_t31096);
});
VN_OWN Val vn_t31097 = rt_str_new("", 0);
rt_map_get(vn_t31093, vn_t31094, vn_t31097);
});
{ VN_OWN Val v_8096 = ({
VN_OWN Val vn_t31098 = rt_retain(v_8095);
rt_call_top(fn_1372_funcModule, 1, (Val[]){vn_t31098});
});
{ VN_OWN Val v_8097 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31099 = ({
VN_OWN Val vn_t31101 = rt_retain(v_8094);
VN_OWN Val vn_t31102 = rt_retain(v_8096);
rt_call_top(fn_116_arrayHasStr, 2, (Val[]){vn_t31101, vn_t31102});
});
VN_OWN Val vn_t31100 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31099, vn_t31100)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31103 = rt_retain(v_8094);
VN_OWN Val vn_t31104 = rt_retain(v_8096);
(rt_array_push(vn_t31103, vn_t31104), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_8090);
Val vn_ta_1 = rt_retain(v_8091);
Val vn_ta_2 = ({
VN_OWN Val vn_t31105 = rt_retain(v_8092);
VN_OWN Val vn_t31106 = rt_int((int64_t)1LL);
rt_add(vn_t31105, vn_t31106);
});
Val vn_ta_3 = rt_retain(v_8093);
Val vn_ta_4 = rt_retain(v_8094);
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
if (!vn_t31090) rt_match_fail();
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
Val fn_1379_aliasFor(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31107 = rt_retain(args[0]);
VN_OWN Val vn_t31108 = rt_retain(args[1]);
int vn_t31109 = 0;
if (!vn_t31109) {
VN_OWN Val v_8098 = rt_retain(vn_t31107);
VN_OWN Val v_8099 = rt_retain(vn_t31108);
vn_t31109 = 1;
{
{ VN_OWN Val v_8100 = ({
VN_OWN Val vn_t31110 = rt_retain(v_8098);
VN_OWN Val vn_t31111 = rt_retain(v_8099);
VN_OWN Val vn_t31112 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31113 = ({
VN_OWN Val vn_t31114 = rt_retain(v_8098);
rt_array_length(vn_t31114);
});
rt_call_top(fn_1380_arrayIndexStr, 4, (Val[]){vn_t31110, vn_t31111, vn_t31112, vn_t31113});
});
vn_result = ({
VN_OWN Val vn_t31115 = rt_str_new("VnExec", 6);
VN_OWN Val vn_t31116 = ({
VN_OWN Val vn_t31117 = rt_retain(v_8100);
rt_str_from_int(vn_t31117);
});
rt_str_concat(vn_t31115, vn_t31116);
});
goto vn_loop_done;

}

}

}
if (!vn_t31109) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1380_arrayIndexStr(Val *env, Val *args) {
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
VN_OWN Val vn_t31118 = rt_retain(args[0]);
VN_OWN Val vn_t31119 = rt_retain(args[1]);
VN_OWN Val vn_t31120 = rt_retain(args[2]);
VN_OWN Val vn_t31121 = rt_retain(args[3]);
int vn_t31122 = 0;
if (!vn_t31122) {
VN_OWN Val v_8101 = rt_retain(vn_t31118);
VN_OWN Val v_8102 = rt_retain(vn_t31119);
VN_OWN Val v_8103 = rt_retain(vn_t31120);
VN_OWN Val v_8104 = rt_retain(vn_t31121);
vn_t31122 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31123 = rt_retain(v_8103);
VN_OWN Val vn_t31124 = rt_retain(v_8104);
rt_retain(vn_bool(rt_ge(vn_t31123, vn_t31124)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31125 = ({
VN_OWN Val vn_t31127 = rt_retain(v_8101);
VN_OWN Val vn_t31128 = rt_retain(v_8103);
rt_array_get(vn_t31127, vn_t31128);
});
VN_OWN Val vn_t31126 = rt_retain(v_8102);
rt_retain(vn_bool(rt_eq(vn_t31125, vn_t31126)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8103);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_8101);
Val vn_ta_1 = rt_retain(v_8102);
Val vn_ta_2 = ({
VN_OWN Val vn_t31129 = rt_retain(v_8103);
VN_OWN Val vn_t31130 = rt_int((int64_t)1LL);
rt_add(vn_t31129, vn_t31130);
});
Val vn_ta_3 = rt_retain(v_8104);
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
if (!vn_t31122) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1381_generateDriverSource(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31131 = rt_retain(args[0]);
int vn_t31132 = 0;
if (!vn_t31132) {
VN_OWN Val v_8105 = rt_retain(vn_t31131);
vn_t31132 = 1;
{
{ VN_OWN Val v_8106 = ({
VN_OWN Val vn_t31133 = rt_retain(v_8105);
rt_call_top(fn_1375_collectExecutorMap, 1, (Val[]){vn_t31133});
});
{ VN_OWN Val v_8107 = ({
VN_OWN Val vn_t31134 = rt_retain(v_8106);
rt_map_keys(vn_t31134);
});
{ VN_OWN Val v_8108 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31135 = ({
VN_OWN Val vn_t31137 = rt_retain(v_8107);
rt_array_length(vn_t31137);
});
VN_OWN Val vn_t31136 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31135, vn_t31136)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31138 = ({
VN_OWN Val vn_t31139 = rt_str_new("test: no [executors] mappings found under ", 42);
VN_OWN Val vn_t31140 = rt_retain(v_8105);
rt_str_concat(vn_t31139, vn_t31140);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t31138});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8109 = ({
VN_OWN Val vn_t31141 = rt_retain(g_ctor_0);
rt_array_new(vn_t31141);
});
{ VN_OWN Val v_8110 = ({
VN_OWN Val vn_t31142 = rt_retain(v_8106);
VN_OWN Val vn_t31143 = rt_retain(v_8107);
VN_OWN Val vn_t31144 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31145 = ({
VN_OWN Val vn_t31146 = rt_retain(v_8107);
rt_array_length(vn_t31146);
});
VN_OWN Val vn_t31147 = rt_retain(v_8109);
rt_call_top(fn_1378_collectModules, 5, (Val[]){vn_t31142, vn_t31143, vn_t31144, vn_t31145, vn_t31147});
});
{ VN_OWN Val v_8111 = ({
VN_OWN Val vn_t31148 = rt_retain(g_ctor_0);
rt_array_new(vn_t31148);
});
{ VN_OWN Val v_8112 = ({
VN_OWN Val vn_t31149 = rt_retain(v_8111);
VN_OWN Val vn_t31150 = rt_str_new("import Base.Util\n", 17);
(rt_array_push(vn_t31149, vn_t31150), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8113 = ({
VN_OWN Val vn_t31151 = rt_retain(v_8111);
VN_OWN Val vn_t31152 = rt_str_new("import Test.Runner\n", 19);
(rt_array_push(vn_t31151, vn_t31152), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8114 = ({
VN_OWN Val vn_t31153 = rt_retain(v_8111);
VN_OWN Val vn_t31154 = rt_retain(v_8109);
VN_OWN Val vn_t31155 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31156 = ({
VN_OWN Val vn_t31157 = rt_retain(v_8109);
rt_array_length(vn_t31157);
});
rt_call_top(fn_1382_emitModuleImports, 4, (Val[]){vn_t31153, vn_t31154, vn_t31155, vn_t31156});
});
{ VN_OWN Val v_8115 = ({
VN_OWN Val vn_t31158 = rt_retain(v_8111);
VN_OWN Val vn_t31159 = rt_str_new("main : () ->{io} ()\n", 20);
(rt_array_push(vn_t31158, vn_t31159), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8116 = ({
VN_OWN Val vn_t31160 = rt_retain(v_8111);
VN_OWN Val vn_t31161 = rt_str_new("main () =\n", 10);
(rt_array_push(vn_t31160, vn_t31161), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8117 = ({
VN_OWN Val vn_t31162 = rt_retain(v_8111);
VN_OWN Val vn_t31163 = rt_str_new("  let\n", 6);
(rt_array_push(vn_t31162, vn_t31163), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8118 = ({
VN_OWN Val vn_t31164 = rt_retain(v_8111);
VN_OWN Val vn_t31165 = rt_str_new("    execs = mapNew ()\n", 22);
(rt_array_push(vn_t31164, vn_t31165), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8119 = ({
VN_OWN Val vn_t31166 = rt_retain(v_8111);
VN_OWN Val vn_t31167 = rt_retain(v_8106);
VN_OWN Val vn_t31168 = rt_retain(v_8107);
VN_OWN Val vn_t31169 = rt_retain(v_8109);
VN_OWN Val vn_t31170 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31171 = ({
VN_OWN Val vn_t31172 = rt_retain(v_8107);
rt_array_length(vn_t31172);
});
rt_call_top(fn_1383_emitExecutorSets, 6, (Val[]){vn_t31166, vn_t31167, vn_t31168, vn_t31169, vn_t31170, vn_t31171});
});
{ VN_OWN Val v_8120 = ({
VN_OWN Val vn_t31173 = rt_retain(v_8111);
VN_OWN Val vn_t31174 = rt_str_new("  in Test.Runner.runCli execs\n", 30);
(rt_array_push(vn_t31173, vn_t31174), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t31175 = rt_retain(v_8111);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t31175});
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
if (!vn_t31132) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1382_emitModuleImports(Val *env, Val *args) {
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
VN_OWN Val vn_t31176 = rt_retain(args[0]);
VN_OWN Val vn_t31177 = rt_retain(args[1]);
VN_OWN Val vn_t31178 = rt_retain(args[2]);
VN_OWN Val vn_t31179 = rt_retain(args[3]);
int vn_t31180 = 0;
if (!vn_t31180) {
VN_OWN Val v_8121 = rt_retain(vn_t31176);
VN_OWN Val v_8122 = rt_retain(vn_t31177);
VN_OWN Val v_8123 = rt_retain(vn_t31178);
VN_OWN Val v_8124 = rt_retain(vn_t31179);
vn_t31180 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31181 = rt_retain(v_8123);
VN_OWN Val vn_t31182 = rt_retain(v_8124);
rt_retain(vn_bool(rt_ge(vn_t31181, vn_t31182)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8125 = ({
VN_OWN Val vn_t31183 = rt_retain(v_8122);
VN_OWN Val vn_t31184 = rt_retain(v_8123);
rt_array_get(vn_t31183, vn_t31184);
});
{ VN_OWN Val v_8126 = ({
VN_OWN Val vn_t31185 = rt_retain(v_8122);
VN_OWN Val vn_t31186 = rt_retain(v_8125);
rt_call_top(fn_1379_aliasFor, 2, (Val[]){vn_t31185, vn_t31186});
});
{ VN_OWN Val v_8127 = ({
VN_OWN Val vn_t31187 = rt_retain(v_8121);
VN_OWN Val vn_t31188 = ({
VN_OWN Val vn_t31189 = ({
VN_OWN Val vn_t31191 = ({
VN_OWN Val vn_t31193 = ({
VN_OWN Val vn_t31195 = rt_str_new("import qualified ", 17);
VN_OWN Val vn_t31196 = rt_retain(v_8125);
rt_str_concat(vn_t31195, vn_t31196);
});
VN_OWN Val vn_t31194 = rt_str_new(" as ", 4);
rt_str_concat(vn_t31193, vn_t31194);
});
VN_OWN Val vn_t31192 = rt_retain(v_8126);
rt_str_concat(vn_t31191, vn_t31192);
});
VN_OWN Val vn_t31190 = rt_str_new("\n", 1);
rt_str_concat(vn_t31189, vn_t31190);
});
(rt_array_push(vn_t31187, vn_t31188), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8121);
Val vn_ta_1 = rt_retain(v_8122);
Val vn_ta_2 = ({
VN_OWN Val vn_t31197 = rt_retain(v_8123);
VN_OWN Val vn_t31198 = rt_int((int64_t)1LL);
rt_add(vn_t31197, vn_t31198);
});
Val vn_ta_3 = rt_retain(v_8124);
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
if (!vn_t31180) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1383_emitExecutorSets(Val *env, Val *args) {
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
VN_OWN Val vn_t31199 = rt_retain(args[0]);
VN_OWN Val vn_t31200 = rt_retain(args[1]);
VN_OWN Val vn_t31201 = rt_retain(args[2]);
VN_OWN Val vn_t31202 = rt_retain(args[3]);
VN_OWN Val vn_t31203 = rt_retain(args[4]);
VN_OWN Val vn_t31204 = rt_retain(args[5]);
int vn_t31205 = 0;
if (!vn_t31205) {
VN_OWN Val v_8128 = rt_retain(vn_t31199);
VN_OWN Val v_8129 = rt_retain(vn_t31200);
VN_OWN Val v_8130 = rt_retain(vn_t31201);
VN_OWN Val v_8131 = rt_retain(vn_t31202);
VN_OWN Val v_8132 = rt_retain(vn_t31203);
VN_OWN Val v_8133 = rt_retain(vn_t31204);
vn_t31205 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31206 = rt_retain(v_8132);
VN_OWN Val vn_t31207 = rt_retain(v_8133);
rt_retain(vn_bool(rt_ge(vn_t31206, vn_t31207)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8134 = ({
VN_OWN Val vn_t31208 = rt_retain(v_8130);
VN_OWN Val vn_t31209 = rt_retain(v_8132);
rt_array_get(vn_t31208, vn_t31209);
});
{ VN_OWN Val v_8135 = ({
VN_OWN Val vn_t31210 = rt_retain(v_8129);
VN_OWN Val vn_t31211 = rt_retain(v_8134);
VN_OWN Val vn_t31212 = rt_str_new("", 0);
rt_map_get(vn_t31210, vn_t31211, vn_t31212);
});
{ VN_OWN Val v_8136 = ({
VN_OWN Val vn_t31213 = rt_retain(v_8135);
rt_call_top(fn_1372_funcModule, 1, (Val[]){vn_t31213});
});
{ VN_OWN Val v_8137 = ({
VN_OWN Val vn_t31214 = rt_retain(v_8135);
rt_call_top(fn_1373_funcName, 1, (Val[]){vn_t31214});
});
{ VN_OWN Val v_8138 = ({
VN_OWN Val vn_t31215 = rt_retain(v_8131);
VN_OWN Val vn_t31216 = rt_retain(v_8136);
rt_call_top(fn_1379_aliasFor, 2, (Val[]){vn_t31215, vn_t31216});
});
{ VN_OWN Val v_8139 = ({
VN_OWN Val vn_t31217 = rt_retain(v_8128);
VN_OWN Val vn_t31218 = ({
VN_OWN Val vn_t31219 = ({
VN_OWN Val vn_t31221 = ({
VN_OWN Val vn_t31223 = ({
VN_OWN Val vn_t31225 = ({
VN_OWN Val vn_t31227 = ({
VN_OWN Val vn_t31229 = rt_str_new("    _ = mapSet execs \"", 22);
VN_OWN Val vn_t31230 = rt_retain(v_8134);
rt_str_concat(vn_t31229, vn_t31230);
});
VN_OWN Val vn_t31228 = rt_str_new("\" ", 2);
rt_str_concat(vn_t31227, vn_t31228);
});
VN_OWN Val vn_t31226 = rt_retain(v_8138);
rt_str_concat(vn_t31225, vn_t31226);
});
VN_OWN Val vn_t31224 = rt_str_new(".", 1);
rt_str_concat(vn_t31223, vn_t31224);
});
VN_OWN Val vn_t31222 = rt_retain(v_8137);
rt_str_concat(vn_t31221, vn_t31222);
});
VN_OWN Val vn_t31220 = rt_str_new("\n", 1);
rt_str_concat(vn_t31219, vn_t31220);
});
(rt_array_push(vn_t31217, vn_t31218), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8128);
Val vn_ta_1 = rt_retain(v_8129);
Val vn_ta_2 = rt_retain(v_8130);
Val vn_ta_3 = rt_retain(v_8131);
Val vn_ta_4 = ({
VN_OWN Val vn_t31231 = rt_retain(v_8132);
VN_OWN Val vn_t31232 = rt_int((int64_t)1LL);
rt_add(vn_t31231, vn_t31232);
});
Val vn_ta_5 = rt_retain(v_8133);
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
if (!vn_t31205) rt_match_fail();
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
Val fn_1384_writeDriverSource(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31233 = rt_retain(args[0]);
VN_OWN Val vn_t31234 = rt_retain(args[1]);
int vn_t31235 = 0;
if (!vn_t31235) {
VN_OWN Val v_8140 = rt_retain(vn_t31233);
VN_OWN Val v_8141 = rt_retain(vn_t31234);
vn_t31235 = 1;
{
{ VN_OWN Val v_8142 = ({
VN_OWN Val vn_t31236 = rt_retain(v_8140);
VN_OWN Val vn_t31237 = rt_str_new("/tests", 6);
rt_str_concat(vn_t31236, vn_t31237);
});
{ VN_OWN Val v_8143 = ({
VN_OWN Val vn_t31238 = ({
VN_OWN Val vn_t31239 = rt_str_new("mkdir -p ", 9);
VN_OWN Val vn_t31240 = ({
VN_OWN Val vn_t31241 = rt_retain(v_8142);
rt_call_top(fn_1342_shellQuote, 1, (Val[]){vn_t31241});
});
rt_str_concat(vn_t31239, vn_t31240);
});
rt_system(vn_t31238);
});
{ VN_OWN Val v_8144 = ({
VN_OWN Val vn_t31242 = rt_retain(v_8142);
VN_OWN Val vn_t31243 = rt_str_new("/__vn_test_driver.vuna", 22);
rt_str_concat(vn_t31242, vn_t31243);
});
{ VN_OWN Val v_8145 = ({
VN_OWN Val vn_t31244 = rt_retain(v_8144);
VN_OWN Val vn_t31245 = ({
VN_OWN Val vn_t31246 = rt_retain(v_8141);
rt_call_top(fn_1381_generateDriverSource, 1, (Val[]){vn_t31246});
});
(rt_write_file(vn_t31244, vn_t31245), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_8144);
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t31235) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1385_removeFileIfExists(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31247 = rt_retain(args[0]);
int vn_t31248 = 0;
if (!vn_t31248) {
VN_OWN Val v_8146 = rt_retain(vn_t31247);
vn_t31248 = 1;
{
{ VN_OWN Val v_8147 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31249 = rt_retain(v_8146);
rt_retain(vn_bool(rt_file_exists(vn_t31249)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31250 = rt_retain(v_8146);
rt_remove_file(vn_t31250);
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t31248) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1386_compileToC(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31251 = rt_retain(args[0]);
VN_OWN Val vn_t31252 = rt_retain(args[1]);
VN_OWN Val vn_t31253 = rt_retain(args[2]);
int vn_t31254 = 0;
if (!vn_t31254) {
VN_OWN Val v_8148 = rt_retain(vn_t31251);
VN_OWN Val v_8149 = rt_retain(vn_t31252);
VN_OWN Val v_8150 = rt_retain(vn_t31253);
vn_t31254 = 1;
{
{ VN_OWN Val v_8151 = ({
VN_OWN Val vn_t31255 = rt_retain(v_8149);
VN_OWN Val vn_t31256 = rt_retain(v_8150);
VN_OWN Val vn_t31257 = rt_retain(v_8148);
rt_call_top(fn_1052_loadProject, 3, (Val[]){vn_t31255, vn_t31256, vn_t31257});
});
{ VN_OWN Val v_8152 = ({
VN_OWN Val vn_t31258 = rt_retain(g_ctor_0);
rt_call_top(fn_1059_resolveProject, 1, (Val[]){vn_t31258});
});
{ VN_OWN Val v_8153 = ({
VN_OWN Val vn_t31259 = rt_retain(g_ctor_0);
rt_call_top(fn_1258_generateProgramC, 1, (Val[]){vn_t31259});
});
vn_result = rt_retain(v_8153);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t31254) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1387_mkdirDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31260 = rt_retain(args[0]);
int vn_t31261 = 0;
if (!vn_t31261) {
VN_OWN Val v_8154 = rt_retain(vn_t31260);
vn_t31261 = 1;
{
{ VN_OWN Val v_8155 = ({
VN_OWN Val vn_t31262 = ({
VN_OWN Val vn_t31263 = rt_str_new("mkdir -p ", 9);
VN_OWN Val vn_t31264 = rt_retain(v_8154);
rt_str_concat(vn_t31263, vn_t31264);
});
rt_system(vn_t31262);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31265 = rt_retain(v_8155);
VN_OWN Val vn_t31266 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31265, vn_t31266)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31267 = ({
VN_OWN Val vn_t31268 = rt_str_new("cannot create directory: ", 25);
VN_OWN Val vn_t31269 = rt_retain(v_8154);
rt_str_concat(vn_t31268, vn_t31269);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31267});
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
if (!vn_t31261) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1388_writeSplitUnits(Val *env, Val *args) {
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
VN_OWN Val vn_t31270 = rt_retain(args[0]);
VN_OWN Val vn_t31271 = rt_retain(args[1]);
VN_OWN Val vn_t31272 = rt_retain(args[2]);
VN_OWN Val vn_t31273 = rt_retain(args[3]);
int vn_t31274 = 0;
if (!vn_t31274) {
VN_OWN Val v_8156 = rt_retain(vn_t31270);
VN_OWN Val v_8157 = rt_retain(vn_t31271);
VN_OWN Val v_8158 = rt_retain(vn_t31272);
VN_OWN Val v_8159 = rt_retain(vn_t31273);
vn_t31274 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31275 = rt_retain(v_8158);
VN_OWN Val vn_t31276 = rt_retain(v_8159);
rt_retain(vn_bool(rt_ge(vn_t31275, vn_t31276)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8160 = ({
VN_OWN Val vn_t31277 = ({
VN_OWN Val vn_t31279 = ({
VN_OWN Val vn_t31281 = rt_retain(v_8156);
VN_OWN Val vn_t31282 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31281, vn_t31282);
});
VN_OWN Val vn_t31280 = ({
VN_OWN Val vn_t31283 = rt_retain(v_8158);
rt_str_from_int(vn_t31283);
});
rt_str_concat(vn_t31279, vn_t31280);
});
VN_OWN Val vn_t31278 = rt_str_new(".c", 2);
rt_str_concat(vn_t31277, vn_t31278);
});
{ VN_OWN Val v_8161 = ({
VN_OWN Val vn_t31284 = rt_retain(v_8160);
VN_OWN Val vn_t31285 = ({
VN_OWN Val vn_t31286 = rt_retain(v_8157);
VN_OWN Val vn_t31287 = rt_retain(v_8158);
rt_array_get(vn_t31286, vn_t31287);
});
(rt_write_file(vn_t31284, vn_t31285), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8156);
Val vn_ta_1 = rt_retain(v_8157);
Val vn_ta_2 = ({
VN_OWN Val vn_t31288 = rt_retain(v_8158);
VN_OWN Val vn_t31289 = rt_int((int64_t)1LL);
rt_add(vn_t31288, vn_t31289);
});
Val vn_ta_3 = rt_retain(v_8159);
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
if (!vn_t31274) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1389_writeSplitProgram(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31290 = rt_retain(args[0]);
VN_OWN Val vn_t31291 = rt_retain(args[1]);
int vn_t31292 = 0;
if (!vn_t31292) {
VN_OWN Val v_8162 = rt_retain(vn_t31290);
VN_OWN Val v_8163 = rt_retain(vn_t31291);
vn_t31292 = 1;
{
{ VN_OWN Val v_8164 = ({
VN_OWN Val vn_t31293 = rt_retain(v_8162);
rt_call_top(fn_1387_mkdirDir, 1, (Val[]){vn_t31293});
});
{ VN_OWN Val v_8165 = ({
VN_OWN Val vn_t31294 = ({
VN_OWN Val vn_t31295 = rt_retain(v_8162);
VN_OWN Val vn_t31296 = rt_str_new("/vn_split.h", 11);
rt_str_concat(vn_t31295, vn_t31296);
});
VN_OWN Val vn_t31297 = ({
VN_OWN Val vn_t31298 = rt_retain(v_8163);
rt_retain(rt_rec_get(vn_t31298, 212));
});
(rt_write_file(vn_t31294, vn_t31297), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t31299 = rt_retain(v_8162);
VN_OWN Val vn_t31300 = ({
VN_OWN Val vn_t31301 = rt_retain(v_8163);
rt_retain(rt_rec_get(vn_t31301, 213));
});
VN_OWN Val vn_t31302 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31303 = ({
VN_OWN Val vn_t31304 = ({
VN_OWN Val vn_t31305 = rt_retain(v_8163);
rt_retain(rt_rec_get(vn_t31305, 213));
});
rt_array_length(vn_t31304);
});
vn_result = rt_tail_make(fn_1388_writeSplitUnits, 4, (Val[]){vn_t31299, vn_t31300, vn_t31302, vn_t31303});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t31292) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1390_compileToSplitDir(Val *env, Val *args) {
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
VN_OWN Val vn_t31306 = rt_retain(args[0]);
VN_OWN Val vn_t31307 = rt_retain(args[1]);
VN_OWN Val vn_t31308 = rt_retain(args[2]);
VN_OWN Val vn_t31309 = rt_retain(args[3]);
int vn_t31310 = 0;
if (!vn_t31310) {
VN_OWN Val v_8166 = rt_retain(vn_t31306);
VN_OWN Val v_8167 = rt_retain(vn_t31307);
VN_OWN Val v_8168 = rt_retain(vn_t31308);
VN_OWN Val v_8169 = rt_retain(vn_t31309);
vn_t31310 = 1;
{
{ VN_OWN Val v_8170 = ({
VN_OWN Val vn_t31311 = rt_retain(v_8168);
VN_OWN Val vn_t31312 = rt_retain(v_8169);
VN_OWN Val vn_t31313 = rt_retain(v_8167);
rt_call_top(fn_1052_loadProject, 3, (Val[]){vn_t31311, vn_t31312, vn_t31313});
});
{ VN_OWN Val v_8171 = ({
VN_OWN Val vn_t31314 = rt_retain(g_ctor_0);
rt_call_top(fn_1059_resolveProject, 1, (Val[]){vn_t31314});
});
{ VN_OWN Val v_8172 = ({
VN_OWN Val vn_t31315 = rt_retain(g_ctor_0);
rt_call_top(fn_1258_generateProgramC, 1, (Val[]){vn_t31315});
});
{
VN_OWN Val vn_t31316 = rt_retain(v_8166);
VN_OWN Val vn_t31317 = rt_retain(v_8172);
vn_result = rt_tail_make(fn_1389_writeSplitProgram, 2, (Val[]){vn_t31316, vn_t31317});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t31310) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1391_optGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31318 = rt_retain(args[0]);
VN_OWN Val vn_t31319 = rt_retain(args[1]);
VN_OWN Val vn_t31320 = rt_retain(args[2]);
int vn_t31321 = 0;
if (!vn_t31321) {
VN_OWN Val v_8173 = rt_retain(vn_t31318);
VN_OWN Val v_8174 = rt_retain(vn_t31319);
VN_OWN Val v_8175 = rt_retain(vn_t31320);
vn_t31321 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31322 = rt_retain(v_8173);
VN_OWN Val vn_t31323 = rt_retain(v_8174);
rt_retain(vn_bool(rt_map_has(vn_t31322, vn_t31323)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31324 = rt_retain(v_8173);
VN_OWN Val vn_t31325 = rt_retain(v_8174);
VN_OWN Val vn_t31326 = rt_int((int64_t)0LL);
rt_map_get(vn_t31324, vn_t31325, vn_t31326);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8175);
goto vn_loop_done;

}
}

}

}
if (!vn_t31321) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1393_parseCliArgsUntil(Val *env, Val *args) {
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
VN_OWN Val vn_t31327 = rt_retain(args[0]);
VN_OWN Val vn_t31328 = rt_retain(args[1]);
VN_OWN Val vn_t31329 = rt_retain(args[2]);
VN_OWN Val vn_t31330 = rt_retain(args[3]);
VN_OWN Val vn_t31331 = rt_retain(args[4]);
int vn_t31332 = 0;
if (!vn_t31332) {
VN_OWN Val v_8180 = rt_retain(vn_t31327);
VN_OWN Val v_8181 = rt_retain(vn_t31328);
VN_OWN Val v_8182 = rt_retain(vn_t31329);
VN_OWN Val v_8183 = rt_retain(vn_t31330);
VN_OWN Val v_8184 = rt_retain(vn_t31331);
vn_t31332 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31333 = rt_retain(v_8180);
VN_OWN Val vn_t31334 = rt_retain(v_8181);
rt_retain(vn_bool(rt_ge(vn_t31333, vn_t31334)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8185 = ({
VN_OWN Val vn_t31335 = rt_retain(v_8180);
rt_arg_at(vn_t31335);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31336 = rt_retain(v_8185);
VN_OWN Val vn_t31337 = rt_str_new("-o", 2);
rt_retain(vn_bool(rt_eq(vn_t31336, vn_t31337)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31338 = rt_retain(v_8185);
VN_OWN Val vn_t31339 = rt_str_new("--out", 5);
rt_retain(vn_bool(rt_eq(vn_t31338, vn_t31339)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8186 = ({
VN_OWN Val vn_t31340 = rt_retain(v_8183);
VN_OWN Val vn_t31341 = rt_str_new("out", 3);
VN_OWN Val vn_t31342 = ({
VN_OWN Val vn_t31343 = ({
VN_OWN Val vn_t31344 = rt_retain(v_8180);
VN_OWN Val vn_t31345 = rt_int((int64_t)1LL);
rt_add(vn_t31344, vn_t31345);
});
rt_arg_at(vn_t31343);
});
(rt_map_set(vn_t31340, vn_t31341, vn_t31342), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31346 = rt_retain(v_8180);
VN_OWN Val vn_t31347 = rt_int((int64_t)2LL);
rt_add(vn_t31346, vn_t31347);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31348 = rt_retain(v_8185);
VN_OWN Val vn_t31349 = rt_str_new("--emit-c", 8);
rt_retain(vn_bool(rt_eq(vn_t31348, vn_t31349)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8187 = ({
VN_OWN Val vn_t31350 = rt_retain(v_8183);
VN_OWN Val vn_t31351 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31352 = ({
VN_OWN Val vn_t31353 = ({
VN_OWN Val vn_t31354 = rt_retain(v_8180);
VN_OWN Val vn_t31355 = rt_int((int64_t)1LL);
rt_add(vn_t31354, vn_t31355);
});
rt_arg_at(vn_t31353);
});
(rt_map_set(vn_t31350, vn_t31351, vn_t31352), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31356 = rt_retain(v_8180);
VN_OWN Val vn_t31357 = rt_int((int64_t)2LL);
rt_add(vn_t31356, vn_t31357);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31358 = rt_retain(v_8185);
VN_OWN Val vn_t31359 = rt_str_new("--root", 6);
rt_retain(vn_bool(rt_eq(vn_t31358, vn_t31359)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8188 = ({
VN_OWN Val vn_t31360 = rt_retain(v_8183);
VN_OWN Val vn_t31361 = rt_str_new("root", 4);
VN_OWN Val vn_t31362 = ({
VN_OWN Val vn_t31363 = ({
VN_OWN Val vn_t31364 = rt_retain(v_8180);
VN_OWN Val vn_t31365 = rt_int((int64_t)1LL);
rt_add(vn_t31364, vn_t31365);
});
rt_arg_at(vn_t31363);
});
(rt_map_set(vn_t31360, vn_t31361, vn_t31362), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31366 = rt_retain(v_8180);
VN_OWN Val vn_t31367 = rt_int((int64_t)2LL);
rt_add(vn_t31366, vn_t31367);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31368 = rt_retain(v_8185);
VN_OWN Val vn_t31369 = rt_str_new("--prelude", 9);
rt_retain(vn_bool(rt_eq(vn_t31368, vn_t31369)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8189 = ({
VN_OWN Val vn_t31370 = rt_retain(v_8183);
VN_OWN Val vn_t31371 = rt_str_new("prelude", 7);
VN_OWN Val vn_t31372 = ({
VN_OWN Val vn_t31373 = ({
VN_OWN Val vn_t31374 = rt_retain(v_8180);
VN_OWN Val vn_t31375 = rt_int((int64_t)1LL);
rt_add(vn_t31374, vn_t31375);
});
rt_arg_at(vn_t31373);
});
(rt_map_set(vn_t31370, vn_t31371, vn_t31372), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31376 = rt_retain(v_8180);
VN_OWN Val vn_t31377 = rt_int((int64_t)2LL);
rt_add(vn_t31376, vn_t31377);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31378 = rt_retain(v_8185);
VN_OWN Val vn_t31379 = rt_str_new("--runtime", 9);
rt_retain(vn_bool(rt_eq(vn_t31378, vn_t31379)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8190 = ({
VN_OWN Val vn_t31380 = rt_retain(v_8183);
VN_OWN Val vn_t31381 = rt_str_new("runtime", 7);
VN_OWN Val vn_t31382 = ({
VN_OWN Val vn_t31383 = ({
VN_OWN Val vn_t31384 = rt_retain(v_8180);
VN_OWN Val vn_t31385 = rt_int((int64_t)1LL);
rt_add(vn_t31384, vn_t31385);
});
rt_arg_at(vn_t31383);
});
(rt_map_set(vn_t31380, vn_t31381, vn_t31382), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31386 = rt_retain(v_8180);
VN_OWN Val vn_t31387 = rt_int((int64_t)2LL);
rt_add(vn_t31386, vn_t31387);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31388 = rt_retain(v_8185);
VN_OWN Val vn_t31389 = rt_str_new("--runtime-obj", 13);
rt_retain(vn_bool(rt_eq(vn_t31388, vn_t31389)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8191 = ({
VN_OWN Val vn_t31390 = rt_retain(v_8183);
VN_OWN Val vn_t31391 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t31392 = ({
VN_OWN Val vn_t31393 = ({
VN_OWN Val vn_t31394 = rt_retain(v_8180);
VN_OWN Val vn_t31395 = rt_int((int64_t)1LL);
rt_add(vn_t31394, vn_t31395);
});
rt_arg_at(vn_t31393);
});
(rt_map_set(vn_t31390, vn_t31391, vn_t31392), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31396 = rt_retain(v_8180);
VN_OWN Val vn_t31397 = rt_int((int64_t)2LL);
rt_add(vn_t31396, vn_t31397);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31398 = rt_retain(v_8185);
VN_OWN Val vn_t31399 = rt_str_new("--cc", 4);
rt_retain(vn_bool(rt_eq(vn_t31398, vn_t31399)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8192 = ({
VN_OWN Val vn_t31400 = rt_retain(v_8183);
VN_OWN Val vn_t31401 = rt_str_new("cc", 2);
VN_OWN Val vn_t31402 = ({
VN_OWN Val vn_t31403 = ({
VN_OWN Val vn_t31404 = rt_retain(v_8180);
VN_OWN Val vn_t31405 = rt_int((int64_t)1LL);
rt_add(vn_t31404, vn_t31405);
});
rt_arg_at(vn_t31403);
});
(rt_map_set(vn_t31400, vn_t31401, vn_t31402), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31406 = rt_retain(v_8180);
VN_OWN Val vn_t31407 = rt_int((int64_t)2LL);
rt_add(vn_t31406, vn_t31407);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31408 = rt_retain(v_8185);
VN_OWN Val vn_t31409 = rt_str_new("--split", 7);
rt_retain(vn_bool(rt_eq(vn_t31408, vn_t31409)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8193 = ({
VN_OWN Val vn_t31410 = rt_retain(v_8183);
VN_OWN Val vn_t31411 = rt_str_new("split", 5);
VN_OWN Val vn_t31412 = ({
VN_OWN Val vn_t31413 = ({
VN_OWN Val vn_t31414 = rt_retain(v_8180);
VN_OWN Val vn_t31415 = rt_int((int64_t)1LL);
rt_add(vn_t31414, vn_t31415);
});
rt_arg_at(vn_t31413);
});
(rt_map_set(vn_t31410, vn_t31411, vn_t31412), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31416 = rt_retain(v_8180);
VN_OWN Val vn_t31417 = rt_int((int64_t)2LL);
rt_add(vn_t31416, vn_t31417);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31418 = rt_retain(v_8185);
VN_OWN Val vn_t31419 = rt_str_new("--only", 6);
rt_retain(vn_bool(rt_eq(vn_t31418, vn_t31419)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8194 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31420 = rt_retain(v_8183);
VN_OWN Val vn_t31421 = rt_str_new("only", 4);
rt_retain(vn_bool(rt_map_has(vn_t31420, vn_t31421)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31422 = rt_retain(v_8183);
VN_OWN Val vn_t31423 = rt_str_new("only", 4);
VN_OWN Val vn_t31424 = ({
VN_OWN Val vn_t31425 = rt_retain(g_ctor_0);
rt_array_new(vn_t31425);
});
rt_map_get(vn_t31422, vn_t31423, vn_t31424);
})) : (({
VN_OWN Val vn_t31426 = rt_retain(g_ctor_0);
rt_array_new(vn_t31426);
}));
});
{ VN_OWN Val v_8195 = ({
VN_OWN Val vn_t31427 = rt_retain(v_8194);
VN_OWN Val vn_t31428 = ({
VN_OWN Val vn_t31429 = ({
VN_OWN Val vn_t31430 = rt_retain(v_8180);
VN_OWN Val vn_t31431 = rt_int((int64_t)1LL);
rt_add(vn_t31430, vn_t31431);
});
rt_arg_at(vn_t31429);
});
(rt_array_push(vn_t31427, vn_t31428), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8196 = ({
VN_OWN Val vn_t31432 = rt_retain(v_8183);
VN_OWN Val vn_t31433 = rt_str_new("only", 4);
VN_OWN Val vn_t31434 = rt_retain(v_8194);
(rt_map_set(vn_t31432, vn_t31433, vn_t31434), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31435 = rt_retain(v_8180);
VN_OWN Val vn_t31436 = rt_int((int64_t)2LL);
rt_add(vn_t31435, vn_t31436);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31437 = rt_retain(v_8185);
VN_OWN Val vn_t31438 = rt_str_new("--name", 6);
rt_retain(vn_bool(rt_eq(vn_t31437, vn_t31438)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8197 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31439 = rt_retain(v_8183);
VN_OWN Val vn_t31440 = rt_str_new("name", 4);
rt_retain(vn_bool(rt_map_has(vn_t31439, vn_t31440)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31441 = rt_retain(v_8183);
VN_OWN Val vn_t31442 = rt_str_new("name", 4);
VN_OWN Val vn_t31443 = ({
VN_OWN Val vn_t31444 = rt_retain(g_ctor_0);
rt_array_new(vn_t31444);
});
rt_map_get(vn_t31441, vn_t31442, vn_t31443);
})) : (({
VN_OWN Val vn_t31445 = rt_retain(g_ctor_0);
rt_array_new(vn_t31445);
}));
});
{ VN_OWN Val v_8198 = ({
VN_OWN Val vn_t31446 = rt_retain(v_8197);
VN_OWN Val vn_t31447 = ({
VN_OWN Val vn_t31448 = ({
VN_OWN Val vn_t31449 = rt_retain(v_8180);
VN_OWN Val vn_t31450 = rt_int((int64_t)1LL);
rt_add(vn_t31449, vn_t31450);
});
rt_arg_at(vn_t31448);
});
(rt_array_push(vn_t31446, vn_t31447), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8199 = ({
VN_OWN Val vn_t31451 = rt_retain(v_8183);
VN_OWN Val vn_t31452 = rt_str_new("name", 4);
VN_OWN Val vn_t31453 = rt_retain(v_8197);
(rt_map_set(vn_t31451, vn_t31452, vn_t31453), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31454 = rt_retain(v_8180);
VN_OWN Val vn_t31455 = rt_int((int64_t)2LL);
rt_add(vn_t31454, vn_t31455);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31456 = rt_retain(v_8185);
VN_OWN Val vn_t31457 = rt_str_new("--list", 6);
rt_retain(vn_bool(rt_eq(vn_t31456, vn_t31457)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8200 = ({
VN_OWN Val vn_t31458 = rt_retain(v_8183);
VN_OWN Val vn_t31459 = rt_str_new("list", 4);
VN_OWN Val vn_t31460 = rt_str_new("1", 1);
(rt_map_set(vn_t31458, vn_t31459, vn_t31460), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31461 = rt_retain(v_8180);
VN_OWN Val vn_t31462 = rt_int((int64_t)1LL);
rt_add(vn_t31461, vn_t31462);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31463 = rt_retain(v_8185);
VN_OWN Val vn_t31464 = rt_str_new("--timeout", 9);
rt_retain(vn_bool(rt_eq(vn_t31463, vn_t31464)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8201 = ({
VN_OWN Val vn_t31465 = rt_retain(v_8183);
VN_OWN Val vn_t31466 = rt_str_new("timeout", 7);
VN_OWN Val vn_t31467 = ({
VN_OWN Val vn_t31468 = ({
VN_OWN Val vn_t31469 = rt_retain(v_8180);
VN_OWN Val vn_t31470 = rt_int((int64_t)1LL);
rt_add(vn_t31469, vn_t31470);
});
rt_arg_at(vn_t31468);
});
(rt_map_set(vn_t31465, vn_t31466, vn_t31467), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31471 = rt_retain(v_8180);
VN_OWN Val vn_t31472 = rt_int((int64_t)2LL);
rt_add(vn_t31471, vn_t31472);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31473 = rt_retain(v_8185);
VN_OWN Val vn_t31474 = rt_str_new("--compiler", 10);
rt_retain(vn_bool(rt_eq(vn_t31473, vn_t31474)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8202 = ({
VN_OWN Val vn_t31475 = rt_retain(v_8183);
VN_OWN Val vn_t31476 = rt_str_new("compiler", 8);
VN_OWN Val vn_t31477 = ({
VN_OWN Val vn_t31478 = ({
VN_OWN Val vn_t31479 = rt_retain(v_8180);
VN_OWN Val vn_t31480 = rt_int((int64_t)1LL);
rt_add(vn_t31479, vn_t31480);
});
rt_arg_at(vn_t31478);
});
(rt_map_set(vn_t31475, vn_t31476, vn_t31477), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31481 = rt_retain(v_8180);
VN_OWN Val vn_t31482 = rt_int((int64_t)2LL);
rt_add(vn_t31481, vn_t31482);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31483 = rt_retain(v_8185);
VN_OWN Val vn_t31484 = rt_str_new("--driver", 8);
rt_retain(vn_bool(rt_eq(vn_t31483, vn_t31484)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8203 = ({
VN_OWN Val vn_t31485 = rt_retain(v_8183);
VN_OWN Val vn_t31486 = rt_str_new("driver", 6);
VN_OWN Val vn_t31487 = ({
VN_OWN Val vn_t31488 = ({
VN_OWN Val vn_t31489 = rt_retain(v_8180);
VN_OWN Val vn_t31490 = rt_int((int64_t)1LL);
rt_add(vn_t31489, vn_t31490);
});
rt_arg_at(vn_t31488);
});
(rt_map_set(vn_t31485, vn_t31486, vn_t31487), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31491 = rt_retain(v_8180);
VN_OWN Val vn_t31492 = rt_int((int64_t)2LL);
rt_add(vn_t31491, vn_t31492);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31493 = rt_retain(v_8185);
VN_OWN Val vn_t31494 = rt_str_new("--build-driver", 14);
rt_retain(vn_bool(rt_eq(vn_t31493, vn_t31494)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8204 = ({
VN_OWN Val vn_t31495 = rt_retain(v_8183);
VN_OWN Val vn_t31496 = rt_str_new("buildDriver", 11);
VN_OWN Val vn_t31497 = ({
VN_OWN Val vn_t31498 = ({
VN_OWN Val vn_t31499 = rt_retain(v_8180);
VN_OWN Val vn_t31500 = rt_int((int64_t)1LL);
rt_add(vn_t31499, vn_t31500);
});
rt_arg_at(vn_t31498);
});
(rt_map_set(vn_t31495, vn_t31496, vn_t31497), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31501 = rt_retain(v_8180);
VN_OWN Val vn_t31502 = rt_int((int64_t)2LL);
rt_add(vn_t31501, vn_t31502);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31503 = ({
VN_OWN Val vn_t31505 = rt_retain(v_8185);
VN_OWN Val vn_t31506 = rt_str_new("--", 2);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t31505, vn_t31506});
});
VN_OWN Val vn_t31504 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t31503, vn_t31504)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31507 = ({
VN_OWN Val vn_t31508 = rt_str_new("unknown option: ", 16);
VN_OWN Val vn_t31509 = rt_retain(v_8185);
rt_str_concat(vn_t31508, vn_t31509);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31507});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_8205 = ({
VN_OWN Val vn_t31510 = rt_retain(v_8184);
VN_OWN Val vn_t31511 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31512 = rt_retain(v_8185);
(rt_array_set(vn_t31510, vn_t31511, vn_t31512), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31513 = rt_retain(v_8180);
VN_OWN Val vn_t31514 = rt_int((int64_t)1LL);
rt_add(vn_t31513, vn_t31514);
});
Val vn_ta_1 = rt_retain(v_8181);
Val vn_ta_2 = rt_retain(v_8182);
Val vn_ta_3 = rt_retain(v_8183);
Val vn_ta_4 = rt_retain(v_8184);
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

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}
}

}

}
if (!vn_t31332) rt_match_fail();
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
Val fn_1394_findDoubleDash(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31515 = rt_retain(args[0]);
VN_OWN Val vn_t31516 = rt_retain(args[1]);
int vn_t31517 = 0;
if (!vn_t31517) {
VN_OWN Val v_8206 = rt_retain(vn_t31515);
VN_OWN Val v_8207 = rt_retain(vn_t31516);
vn_t31517 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31518 = rt_retain(v_8206);
VN_OWN Val vn_t31519 = rt_retain(v_8207);
rt_retain(vn_bool(rt_ge(vn_t31518, vn_t31519)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8207);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31520 = ({
VN_OWN Val vn_t31522 = rt_retain(v_8206);
rt_arg_at(vn_t31522);
});
VN_OWN Val vn_t31521 = rt_str_new("--", 2);
rt_retain(vn_bool(rt_eq(vn_t31520, vn_t31521)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8206);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t31523 = rt_retain(v_8206);
VN_OWN Val vn_t31524 = rt_int((int64_t)1LL);
rt_add(vn_t31523, vn_t31524);
});
Val vn_ta_1 = rt_retain(v_8207);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}
}

}
}

}

}
if (!vn_t31517) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1395_splitLaunchJobs(Val *env, Val *args) {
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
VN_OWN Val vn_t31525 = rt_retain(args[0]);
VN_OWN Val vn_t31526 = rt_retain(args[1]);
VN_OWN Val vn_t31527 = rt_retain(args[2]);
VN_OWN Val vn_t31528 = rt_retain(args[3]);
VN_OWN Val vn_t31529 = rt_retain(args[4]);
VN_OWN Val vn_t31530 = rt_retain(args[5]);
int vn_t31531 = 0;
if (!vn_t31531) {
VN_OWN Val v_8208 = rt_retain(vn_t31525);
VN_OWN Val v_8209 = rt_retain(vn_t31526);
VN_OWN Val v_8210 = rt_retain(vn_t31527);
VN_OWN Val v_8211 = rt_retain(vn_t31528);
VN_OWN Val v_8212 = rt_retain(vn_t31529);
VN_OWN Val v_8213 = rt_retain(vn_t31530);
vn_t31531 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31532 = rt_retain(v_8212);
VN_OWN Val vn_t31533 = rt_retain(v_8213);
rt_retain(vn_bool(rt_ge(vn_t31532, vn_t31533)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8214 = ({
VN_OWN Val vn_t31534 = ({
VN_OWN Val vn_t31536 = ({
VN_OWN Val vn_t31538 = rt_retain(v_8209);
VN_OWN Val vn_t31539 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31538, vn_t31539);
});
VN_OWN Val vn_t31537 = ({
VN_OWN Val vn_t31540 = rt_retain(v_8212);
rt_str_from_int(vn_t31540);
});
rt_str_concat(vn_t31536, vn_t31537);
});
VN_OWN Val vn_t31535 = rt_str_new(".c", 2);
rt_str_concat(vn_t31534, vn_t31535);
});
{ VN_OWN Val v_8215 = ({
VN_OWN Val vn_t31541 = ({
VN_OWN Val vn_t31543 = ({
VN_OWN Val vn_t31545 = rt_retain(v_8209);
VN_OWN Val vn_t31546 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31545, vn_t31546);
});
VN_OWN Val vn_t31544 = ({
VN_OWN Val vn_t31547 = rt_retain(v_8212);
rt_str_from_int(vn_t31547);
});
rt_str_concat(vn_t31543, vn_t31544);
});
VN_OWN Val vn_t31542 = rt_str_new(".o", 2);
rt_str_concat(vn_t31541, vn_t31542);
});
{ VN_OWN Val v_8216 = ({
VN_OWN Val vn_t31548 = rt_retain(v_8208);
VN_OWN Val vn_t31549 = ({
VN_OWN Val vn_t31550 = ({
VN_OWN Val vn_t31552 = ({
VN_OWN Val vn_t31554 = ({
VN_OWN Val vn_t31556 = ({
VN_OWN Val vn_t31558 = ({
VN_OWN Val vn_t31560 = ({
VN_OWN Val vn_t31562 = ({
VN_OWN Val vn_t31564 = ({
VN_OWN Val vn_t31566 = ({
VN_OWN Val vn_t31568 = ({
VN_OWN Val vn_t31570 = rt_retain(v_8211);
VN_OWN Val vn_t31571 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t31570, vn_t31571);
});
VN_OWN Val vn_t31569 = rt_retain(v_8210);
rt_str_concat(vn_t31568, vn_t31569);
});
VN_OWN Val vn_t31567 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t31566, vn_t31567);
});
VN_OWN Val vn_t31565 = rt_retain(v_8209);
rt_str_concat(vn_t31564, vn_t31565);
});
VN_OWN Val vn_t31563 = rt_str_new(" -c ", 4);
rt_str_concat(vn_t31562, vn_t31563);
});
VN_OWN Val vn_t31561 = rt_retain(v_8214);
rt_str_concat(vn_t31560, vn_t31561);
});
VN_OWN Val vn_t31559 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t31558, vn_t31559);
});
VN_OWN Val vn_t31557 = rt_retain(v_8215);
rt_str_concat(vn_t31556, vn_t31557);
});
VN_OWN Val vn_t31555 = rt_str_new(" & p", 4);
rt_str_concat(vn_t31554, vn_t31555);
});
VN_OWN Val vn_t31553 = ({
VN_OWN Val vn_t31572 = rt_retain(v_8212);
rt_str_from_int(vn_t31572);
});
rt_str_concat(vn_t31552, vn_t31553);
});
VN_OWN Val vn_t31551 = rt_str_new("=$!; ", 5);
rt_str_concat(vn_t31550, vn_t31551);
});
(rt_array_push(vn_t31548, vn_t31549), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8208);
Val vn_ta_1 = rt_retain(v_8209);
Val vn_ta_2 = rt_retain(v_8210);
Val vn_ta_3 = rt_retain(v_8211);
Val vn_ta_4 = ({
VN_OWN Val vn_t31573 = rt_retain(v_8212);
VN_OWN Val vn_t31574 = rt_int((int64_t)1LL);
rt_add(vn_t31573, vn_t31574);
});
Val vn_ta_5 = rt_retain(v_8213);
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
if (!vn_t31531) rt_match_fail();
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
Val fn_1396_splitWaitJobs(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31575 = rt_retain(args[0]);
VN_OWN Val vn_t31576 = rt_retain(args[1]);
VN_OWN Val vn_t31577 = rt_retain(args[2]);
int vn_t31578 = 0;
if (!vn_t31578) {
VN_OWN Val v_8217 = rt_retain(vn_t31575);
VN_OWN Val v_8218 = rt_retain(vn_t31576);
VN_OWN Val v_8219 = rt_retain(vn_t31577);
vn_t31578 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31579 = rt_retain(v_8218);
VN_OWN Val vn_t31580 = rt_retain(v_8219);
rt_retain(vn_bool(rt_ge(vn_t31579, vn_t31580)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8220 = ({
VN_OWN Val vn_t31581 = rt_retain(v_8217);
VN_OWN Val vn_t31582 = ({
VN_OWN Val vn_t31583 = ({
VN_OWN Val vn_t31585 = rt_str_new("wait $p", 7);
VN_OWN Val vn_t31586 = ({
VN_OWN Val vn_t31587 = rt_retain(v_8218);
rt_str_from_int(vn_t31587);
});
rt_str_concat(vn_t31585, vn_t31586);
});
VN_OWN Val vn_t31584 = rt_str_new(" || exit 1; ", 12);
rt_str_concat(vn_t31583, vn_t31584);
});
(rt_array_push(vn_t31581, vn_t31582), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8217);
Val vn_ta_1 = ({
VN_OWN Val vn_t31588 = rt_retain(v_8218);
VN_OWN Val vn_t31589 = rt_int((int64_t)1LL);
rt_add(vn_t31588, vn_t31589);
});
Val vn_ta_2 = rt_retain(v_8219);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t31578) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1397_splitObjList(Val *env, Val *args) {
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
VN_OWN Val vn_t31590 = rt_retain(args[0]);
VN_OWN Val vn_t31591 = rt_retain(args[1]);
VN_OWN Val vn_t31592 = rt_retain(args[2]);
VN_OWN Val vn_t31593 = rt_retain(args[3]);
int vn_t31594 = 0;
if (!vn_t31594) {
VN_OWN Val v_8221 = rt_retain(vn_t31590);
VN_OWN Val v_8222 = rt_retain(vn_t31591);
VN_OWN Val v_8223 = rt_retain(vn_t31592);
VN_OWN Val v_8224 = rt_retain(vn_t31593);
vn_t31594 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31595 = rt_retain(v_8223);
VN_OWN Val vn_t31596 = rt_retain(v_8224);
rt_retain(vn_bool(rt_ge(vn_t31595, vn_t31596)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8225 = ({
VN_OWN Val vn_t31597 = rt_retain(v_8221);
VN_OWN Val vn_t31598 = ({
VN_OWN Val vn_t31599 = ({
VN_OWN Val vn_t31601 = ({
VN_OWN Val vn_t31603 = rt_retain(v_8222);
VN_OWN Val vn_t31604 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31603, vn_t31604);
});
VN_OWN Val vn_t31602 = ({
VN_OWN Val vn_t31605 = rt_retain(v_8223);
rt_str_from_int(vn_t31605);
});
rt_str_concat(vn_t31601, vn_t31602);
});
VN_OWN Val vn_t31600 = rt_str_new(".o ", 3);
rt_str_concat(vn_t31599, vn_t31600);
});
(rt_array_push(vn_t31597, vn_t31598), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8221);
Val vn_ta_1 = rt_retain(v_8222);
Val vn_ta_2 = ({
VN_OWN Val vn_t31606 = rt_retain(v_8223);
VN_OWN Val vn_t31607 = rt_int((int64_t)1LL);
rt_add(vn_t31606, vn_t31607);
});
Val vn_ta_3 = rt_retain(v_8224);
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
if (!vn_t31594) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1398_splitBuildCommand(Val *env, Val *args) {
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
VN_OWN Val vn_t31608 = rt_retain(args[0]);
VN_OWN Val vn_t31609 = rt_retain(args[1]);
VN_OWN Val vn_t31610 = rt_retain(args[2]);
VN_OWN Val vn_t31611 = rt_retain(args[3]);
VN_OWN Val vn_t31612 = rt_retain(args[4]);
VN_OWN Val vn_t31613 = rt_retain(args[5]);
int vn_t31614 = 0;
if (!vn_t31614) {
VN_OWN Val v_8226 = rt_retain(vn_t31608);
VN_OWN Val v_8227 = rt_retain(vn_t31609);
VN_OWN Val v_8228 = rt_retain(vn_t31610);
VN_OWN Val v_8229 = rt_retain(vn_t31611);
VN_OWN Val v_8230 = rt_retain(vn_t31612);
VN_OWN Val v_8231 = rt_retain(vn_t31613);
vn_t31614 = 1;
{
{ VN_OWN Val v_8232 = ({
VN_OWN Val vn_t31615 = rt_retain(g_ctor_0);
rt_array_new(vn_t31615);
});
{ VN_OWN Val v_8233 = ({
VN_OWN Val vn_t31616 = rt_retain(v_8232);
VN_OWN Val vn_t31617 = ({
VN_OWN Val vn_t31618 = ({
VN_OWN Val vn_t31620 = rt_str_new("rm -f ", 6);
VN_OWN Val vn_t31621 = rt_retain(v_8226);
rt_str_concat(vn_t31620, vn_t31621);
});
VN_OWN Val vn_t31619 = rt_str_new("/vn_*.o; ", 9);
rt_str_concat(vn_t31618, vn_t31619);
});
(rt_array_push(vn_t31616, vn_t31617), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8234 = ({
VN_OWN Val vn_t31622 = rt_retain(v_8232);
VN_OWN Val vn_t31623 = rt_retain(v_8226);
VN_OWN Val vn_t31624 = rt_retain(v_8227);
VN_OWN Val vn_t31625 = rt_retain(v_8228);
VN_OWN Val vn_t31626 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31627 = rt_retain(v_8230);
rt_call_top(fn_1395_splitLaunchJobs, 6, (Val[]){vn_t31622, vn_t31623, vn_t31624, vn_t31625, vn_t31626, vn_t31627});
});
{ VN_OWN Val v_8235 = ({
VN_OWN Val vn_t31628 = rt_retain(v_8232);
VN_OWN Val vn_t31629 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31630 = rt_retain(v_8230);
rt_call_top(fn_1396_splitWaitJobs, 3, (Val[]){vn_t31628, vn_t31629, vn_t31630});
});
{ VN_OWN Val v_8236 = ({
VN_OWN Val vn_t31631 = rt_retain(g_ctor_0);
rt_array_new(vn_t31631);
});
{ VN_OWN Val v_8237 = ({
VN_OWN Val vn_t31632 = rt_retain(v_8236);
VN_OWN Val vn_t31633 = rt_retain(v_8226);
VN_OWN Val vn_t31634 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31635 = rt_retain(v_8230);
rt_call_top(fn_1397_splitObjList, 4, (Val[]){vn_t31632, vn_t31633, vn_t31634, vn_t31635});
});
{ VN_OWN Val v_8238 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31636 = rt_retain(v_8231);
VN_OWN Val vn_t31637 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31636, vn_t31637)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8231)) : (({
VN_OWN Val vn_t31638 = rt_retain(v_8227);
VN_OWN Val vn_t31639 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t31638, vn_t31639);
}));
});
{ VN_OWN Val v_8239 = ({
VN_OWN Val vn_t31640 = rt_retain(v_8232);
VN_OWN Val vn_t31641 = ({
VN_OWN Val vn_t31642 = ({
VN_OWN Val vn_t31644 = ({
VN_OWN Val vn_t31646 = ({
VN_OWN Val vn_t31648 = ({
VN_OWN Val vn_t31650 = ({
VN_OWN Val vn_t31652 = ({
VN_OWN Val vn_t31654 = ({
VN_OWN Val vn_t31656 = ({
VN_OWN Val vn_t31658 = ({
VN_OWN Val vn_t31660 = rt_retain(v_8228);
VN_OWN Val vn_t31661 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t31660, vn_t31661);
});
VN_OWN Val vn_t31659 = rt_retain(v_8227);
rt_str_concat(vn_t31658, vn_t31659);
});
VN_OWN Val vn_t31657 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t31656, vn_t31657);
});
VN_OWN Val vn_t31655 = rt_retain(v_8226);
rt_str_concat(vn_t31654, vn_t31655);
});
VN_OWN Val vn_t31653 = rt_str_new(" ", 1);
rt_str_concat(vn_t31652, vn_t31653);
});
VN_OWN Val vn_t31651 = ({
VN_OWN Val vn_t31662 = rt_retain(v_8236);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t31662});
});
rt_str_concat(vn_t31650, vn_t31651);
});
VN_OWN Val vn_t31649 = rt_retain(v_8238);
rt_str_concat(vn_t31648, vn_t31649);
});
VN_OWN Val vn_t31647 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t31646, vn_t31647);
});
VN_OWN Val vn_t31645 = rt_retain(v_8229);
rt_str_concat(vn_t31644, vn_t31645);
});
VN_OWN Val vn_t31643 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t31642, vn_t31643);
});
(rt_array_push(vn_t31640, vn_t31641), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t31663 = rt_retain(v_8232);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t31663});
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
if (!vn_t31614) rt_match_fail();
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
Val fn_1399_doBuildSplit(Val *env, Val *args) {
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
VN_OWN Val vn_t31664 = rt_retain(args[0]);
VN_OWN Val vn_t31665 = rt_retain(args[1]);
VN_OWN Val vn_t31666 = rt_retain(args[2]);
VN_OWN Val vn_t31667 = rt_retain(args[3]);
VN_OWN Val vn_t31668 = rt_retain(args[4]);
VN_OWN Val vn_t31669 = rt_retain(args[5]);
VN_OWN Val vn_t31670 = rt_retain(args[6]);
VN_OWN Val vn_t31671 = rt_retain(args[7]);
int vn_t31672 = 0;
if (!vn_t31672) {
VN_OWN Val v_8240 = rt_retain(vn_t31664);
VN_OWN Val v_8241 = rt_retain(vn_t31665);
VN_OWN Val v_8242 = rt_retain(vn_t31666);
VN_OWN Val v_8243 = rt_retain(vn_t31667);
VN_OWN Val v_8244 = rt_retain(vn_t31668);
VN_OWN Val v_8245 = rt_retain(vn_t31669);
VN_OWN Val v_8246 = rt_retain(vn_t31670);
VN_OWN Val v_8247 = rt_retain(vn_t31671);
vn_t31672 = 1;
{
{ VN_OWN Val v_8248 = ({
VN_OWN Val vn_t31673 = rt_retain(v_8240);
VN_OWN Val vn_t31674 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31675 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t31673, vn_t31674, vn_t31675});
});
{ VN_OWN Val v_8249 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31676 = rt_retain(v_8248);
VN_OWN Val vn_t31677 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31676, vn_t31677)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8248)) : (({
VN_OWN Val vn_t31678 = rt_retain(v_8242);
VN_OWN Val vn_t31679 = rt_str_new(".gen", 4);
rt_str_concat(vn_t31678, vn_t31679);
}));
});
{ VN_OWN Val v_8250 = ({
VN_OWN Val vn_t31680 = rt_retain(v_8249);
VN_OWN Val vn_t31681 = rt_retain(v_8241);
VN_OWN Val vn_t31682 = rt_retain(v_8243);
VN_OWN Val vn_t31683 = rt_retain(v_8244);
rt_call_top(fn_1390_compileToSplitDir, 4, (Val[]){vn_t31680, vn_t31681, vn_t31682, vn_t31683});
});
{ VN_OWN Val v_8251 = ({
VN_OWN Val vn_t31684 = rt_retain(v_8249);
VN_OWN Val vn_t31685 = rt_retain(v_8245);
VN_OWN Val vn_t31686 = rt_retain(v_8246);
VN_OWN Val vn_t31687 = rt_retain(v_8242);
VN_OWN Val vn_t31688 = ({
VN_OWN Val vn_t31689 = rt_retain(g_ctor_0);
rt_call_top(fn_1078_splitN, 1, (Val[]){vn_t31689});
});
VN_OWN Val vn_t31690 = rt_retain(v_8247);
rt_call_top(fn_1398_splitBuildCommand, 6, (Val[]){vn_t31684, vn_t31685, vn_t31686, vn_t31687, vn_t31688, vn_t31690});
});
{ VN_OWN Val v_8252 = ({
VN_OWN Val vn_t31691 = rt_retain(v_8251);
rt_system(vn_t31691);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31692 = rt_retain(v_8252);
VN_OWN Val vn_t31693 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31692, vn_t31693)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31694 = ({
VN_OWN Val vn_t31695 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t31696 = ({
VN_OWN Val vn_t31697 = rt_retain(v_8252);
rt_str_from_int(vn_t31697);
});
rt_str_concat(vn_t31695, vn_t31696);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31694});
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
if (!vn_t31672) rt_match_fail();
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
Val fn_1400_resolveProjectRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31698 = rt_retain(args[0]);
VN_OWN Val vn_t31699 = rt_retain(args[1]);
int vn_t31700 = 0;
if (!vn_t31700) {
VN_OWN Val v_8253 = rt_retain(vn_t31698);
VN_OWN Val v_8254 = rt_retain(vn_t31699);
vn_t31700 = 1;
{
{ VN_OWN Val v_8255 = ({
VN_OWN Val vn_t31701 = rt_retain(v_8253);
VN_OWN Val vn_t31702 = rt_str_new("root", 4);
VN_OWN Val vn_t31703 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t31701, vn_t31702, vn_t31703});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31704 = rt_retain(v_8255);
VN_OWN Val vn_t31705 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31704, vn_t31705)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8255);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8256 = ({
VN_OWN Val vn_t31706 = rt_retain(v_8254);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t31706});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31707 = ({
VN_OWN Val vn_t31708 = rt_retain(v_8256);
VN_OWN Val vn_t31709 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t31708, vn_t31709);
});
rt_retain(vn_bool(rt_file_exists(vn_t31707)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8256);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8257 = ({
VN_OWN Val vn_t31710 = rt_retain(v_8256);
rt_call_top(fn_746_findPackageRoot, 1, (Val[]){vn_t31710});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31711 = rt_retain(v_8257);
VN_OWN Val vn_t31712 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31711, vn_t31712)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new(".", 1);
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8257);
goto vn_loop_done;

}
}

}

}
}

}

}
}

}

}

}
if (!vn_t31700) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1401_findPreludeUp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31713 = rt_retain(args[0]);
int vn_t31714 = 0;
if (!vn_t31714) {
VN_OWN Val v_8258 = rt_retain(vn_t31713);
vn_t31714 = 1;
{
{ VN_OWN Val v_8259 = ({
VN_OWN Val vn_t31715 = rt_retain(v_8258);
VN_OWN Val vn_t31716 = rt_str_new("/prelude/Prelude.vuna", 21);
rt_str_concat(vn_t31715, vn_t31716);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31717 = rt_retain(v_8259);
rt_retain(vn_bool(rt_file_exists(vn_t31717)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8259);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31718 = rt_retain(v_8258);
VN_OWN Val vn_t31719 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t31718, vn_t31719)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t31720 = rt_retain(v_8258);
rt_call_top(fn_142_pathDirName, 1, (Val[]){vn_t31720});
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
if (!vn_t31714) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1402_resolvePrelude(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31721 = rt_retain(args[0]);
VN_OWN Val vn_t31722 = rt_retain(args[1]);
int vn_t31723 = 0;
if (!vn_t31723) {
VN_OWN Val v_8260 = rt_retain(vn_t31721);
VN_OWN Val v_8261 = rt_retain(vn_t31722);
vn_t31723 = 1;
{
{ VN_OWN Val v_8262 = ({
VN_OWN Val vn_t31724 = rt_retain(v_8260);
VN_OWN Val vn_t31725 = rt_str_new("prelude", 7);
VN_OWN Val vn_t31726 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t31724, vn_t31725, vn_t31726});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31727 = rt_retain(v_8262);
VN_OWN Val vn_t31728 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31727, vn_t31728)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8262);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8263 = ({
VN_OWN Val vn_t31729 = ({
VN_OWN Val vn_t31731 = rt_retain(v_8261);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t31731});
});
VN_OWN Val vn_t31730 = rt_str_new("/prelude/Prelude.vuna", 21);
rt_str_concat(vn_t31729, vn_t31730);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31732 = rt_retain(v_8263);
rt_retain(vn_bool(rt_file_exists(vn_t31732)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8263);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8264 = ({
VN_OWN Val vn_t31733 = ({
VN_OWN Val vn_t31734 = rt_retain(v_8261);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t31734});
});
rt_call_top(fn_762_findWorkspacePrelude, 1, (Val[]){vn_t31733});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31735 = rt_retain(v_8264);
VN_OWN Val vn_t31736 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31735, vn_t31736)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8264);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8265 = ({
VN_OWN Val vn_t31737 = ({
VN_OWN Val vn_t31738 = rt_retain(v_8261);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t31738});
});
rt_call_top(fn_1401_findPreludeUp, 1, (Val[]){vn_t31737});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31739 = rt_retain(v_8265);
VN_OWN Val vn_t31740 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31739, vn_t31740)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8265);
goto vn_loop_done;

} else {
vn_result = rt_str_new("packages/prelude/lib/Prelude.vuna", 33);
goto vn_loop_done;

}
}

}

}
}

}

}
}

}

}
}

}

}

}
if (!vn_t31723) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1403_doBuild(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31741 = rt_retain(args[0]);
VN_OWN Val vn_t31742 = rt_retain(args[1]);
int vn_t31743 = 0;
if (!vn_t31743) {
VN_OWN Val v_8266 = rt_retain(vn_t31741);
VN_OWN Val v_8267 = rt_retain(vn_t31742);
vn_t31743 = 1;
{
{ VN_OWN Val v_8268 = ({
VN_OWN Val vn_t31744 = rt_retain(v_8266);
VN_OWN Val vn_t31745 = rt_str_new("out", 3);
VN_OWN Val vn_t31746 = rt_str_new("a.out", 5);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t31744, vn_t31745, vn_t31746});
});
{ VN_OWN Val v_8269 = ({
VN_OWN Val vn_t31747 = rt_retain(v_8266);
VN_OWN Val vn_t31748 = rt_retain(v_8267);
rt_call_top(fn_1400_resolveProjectRoot, 2, (Val[]){vn_t31747, vn_t31748});
});
{ VN_OWN Val v_8270 = ({
VN_OWN Val vn_t31749 = rt_retain(v_8266);
VN_OWN Val vn_t31750 = rt_retain(v_8269);
rt_call_top(fn_1402_resolvePrelude, 2, (Val[]){vn_t31749, vn_t31750});
});
{ VN_OWN Val v_8271 = ({
VN_OWN Val vn_t31751 = rt_retain(v_8266);
VN_OWN Val vn_t31752 = rt_str_new("runtime", 7);
VN_OWN Val vn_t31753 = rt_str_new("runtime", 7);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t31751, vn_t31752, vn_t31753});
});
{ VN_OWN Val v_8272 = ({
VN_OWN Val vn_t31754 = rt_retain(v_8266);
VN_OWN Val vn_t31755 = rt_str_new("cc", 2);
VN_OWN Val vn_t31756 = rt_str_new("cc", 2);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t31754, vn_t31755, vn_t31756});
});
{ VN_OWN Val v_8273 = ({
VN_OWN Val vn_t31757 = rt_retain(v_8266);
VN_OWN Val vn_t31758 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t31759 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t31757, vn_t31758, vn_t31759});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31760 = ({
VN_OWN Val vn_t31762 = rt_retain(g_ctor_0);
rt_call_top(fn_1078_splitN, 1, (Val[]){vn_t31762});
});
VN_OWN Val vn_t31761 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31760, vn_t31761)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31763 = rt_retain(v_8266);
VN_OWN Val vn_t31764 = rt_retain(v_8267);
VN_OWN Val vn_t31765 = rt_retain(v_8268);
VN_OWN Val vn_t31766 = rt_retain(v_8269);
VN_OWN Val vn_t31767 = rt_retain(v_8270);
VN_OWN Val vn_t31768 = rt_retain(v_8271);
VN_OWN Val vn_t31769 = rt_retain(v_8272);
VN_OWN Val vn_t31770 = rt_retain(v_8273);
vn_result = rt_tail_make(fn_1399_doBuildSplit, 8, (Val[]){vn_t31763, vn_t31764, vn_t31765, vn_t31766, vn_t31767, vn_t31768, vn_t31769, vn_t31770});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_8274 = ({
VN_OWN Val vn_t31771 = rt_retain(v_8267);
VN_OWN Val vn_t31772 = rt_retain(v_8269);
VN_OWN Val vn_t31773 = rt_retain(v_8270);
rt_call_top(fn_1386_compileToC, 3, (Val[]){vn_t31771, vn_t31772, vn_t31773});
});
{ VN_OWN Val v_8275 = ({
VN_OWN Val vn_t31774 = rt_retain(v_8266);
VN_OWN Val vn_t31775 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31776 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t31774, vn_t31775, vn_t31776});
});
{ VN_OWN Val v_8276 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31777 = rt_retain(v_8275);
VN_OWN Val vn_t31778 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31777, vn_t31778)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31779 = rt_retain(v_8275);
VN_OWN Val vn_t31780 = rt_retain(v_8274);
(rt_write_file(vn_t31779, vn_t31780), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8277 = ({
VN_OWN Val vn_t31781 = rt_retain(v_8268);
VN_OWN Val vn_t31782 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t31781, vn_t31782);
});
{ VN_OWN Val v_8278 = ({
VN_OWN Val vn_t31783 = rt_retain(v_8277);
VN_OWN Val vn_t31784 = rt_retain(v_8274);
(rt_write_file(vn_t31783, vn_t31784), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8279 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31785 = rt_retain(v_8273);
VN_OWN Val vn_t31786 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31785, vn_t31786)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8273)) : (({
VN_OWN Val vn_t31787 = rt_retain(v_8271);
VN_OWN Val vn_t31788 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t31787, vn_t31788);
}));
});
{ VN_OWN Val v_8280 = ({
VN_OWN Val vn_t31789 = ({
VN_OWN Val vn_t31791 = ({
VN_OWN Val vn_t31793 = ({
VN_OWN Val vn_t31795 = ({
VN_OWN Val vn_t31797 = ({
VN_OWN Val vn_t31799 = ({
VN_OWN Val vn_t31801 = ({
VN_OWN Val vn_t31803 = ({
VN_OWN Val vn_t31805 = rt_retain(v_8272);
VN_OWN Val vn_t31806 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t31805, vn_t31806);
});
VN_OWN Val vn_t31804 = rt_retain(v_8271);
rt_str_concat(vn_t31803, vn_t31804);
});
VN_OWN Val vn_t31802 = rt_str_new(" ", 1);
rt_str_concat(vn_t31801, vn_t31802);
});
VN_OWN Val vn_t31800 = rt_retain(v_8277);
rt_str_concat(vn_t31799, vn_t31800);
});
VN_OWN Val vn_t31798 = rt_str_new(" ", 1);
rt_str_concat(vn_t31797, vn_t31798);
});
VN_OWN Val vn_t31796 = rt_retain(v_8279);
rt_str_concat(vn_t31795, vn_t31796);
});
VN_OWN Val vn_t31794 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t31793, vn_t31794);
});
VN_OWN Val vn_t31792 = rt_retain(v_8268);
rt_str_concat(vn_t31791, vn_t31792);
});
VN_OWN Val vn_t31790 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t31789, vn_t31790);
});
{ VN_OWN Val v_8281 = ({
VN_OWN Val vn_t31807 = rt_retain(v_8280);
rt_system(vn_t31807);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31808 = rt_retain(v_8281);
VN_OWN Val vn_t31809 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31808, vn_t31809)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31810 = ({
VN_OWN Val vn_t31811 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t31812 = ({
VN_OWN Val vn_t31813 = rt_retain(v_8281);
rt_str_from_int(vn_t31813);
});
rt_str_concat(vn_t31811, vn_t31812);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31810});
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
if (!vn_t31743) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1404_doEmitC(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31814 = rt_retain(args[0]);
VN_OWN Val vn_t31815 = rt_retain(args[1]);
int vn_t31816 = 0;
if (!vn_t31816) {
VN_OWN Val v_8282 = rt_retain(vn_t31814);
VN_OWN Val v_8283 = rt_retain(vn_t31815);
vn_t31816 = 1;
{
{ VN_OWN Val v_8284 = ({
VN_OWN Val vn_t31817 = rt_retain(v_8282);
VN_OWN Val vn_t31818 = rt_retain(v_8283);
rt_call_top(fn_1400_resolveProjectRoot, 2, (Val[]){vn_t31817, vn_t31818});
});
{ VN_OWN Val v_8285 = ({
VN_OWN Val vn_t31819 = rt_retain(v_8282);
VN_OWN Val vn_t31820 = rt_retain(v_8284);
rt_call_top(fn_1402_resolvePrelude, 2, (Val[]){vn_t31819, vn_t31820});
});
{ VN_OWN Val v_8286 = ({
VN_OWN Val vn_t31821 = rt_retain(v_8282);
VN_OWN Val vn_t31822 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31823 = ({
VN_OWN Val vn_t31824 = rt_retain(v_8282);
VN_OWN Val vn_t31825 = rt_str_new("out", 3);
VN_OWN Val vn_t31826 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t31824, vn_t31825, vn_t31826});
});
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t31821, vn_t31822, vn_t31823});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31827 = rt_retain(v_8286);
VN_OWN Val vn_t31828 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31827, vn_t31828)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8287 = ({
VN_OWN Val vn_t31829 = rt_int((int64_t)0LL);
rt_call_top(fn_1079_setSplitN, 1, (Val[]){vn_t31829});
});
{ VN_OWN Val v_8288 = ({
VN_OWN Val vn_t31830 = rt_retain(v_8283);
VN_OWN Val vn_t31831 = rt_retain(v_8284);
VN_OWN Val vn_t31832 = rt_retain(v_8285);
rt_call_top(fn_1386_compileToC, 3, (Val[]){vn_t31830, vn_t31831, vn_t31832});
});
{ VN_OWN Val v_8289 = ({
VN_OWN Val vn_t31833 = rt_retain(v_8288);
(rt_print(vn_t31833), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31834 = ({
VN_OWN Val vn_t31836 = rt_retain(g_ctor_0);
rt_call_top(fn_1078_splitN, 1, (Val[]){vn_t31836});
});
VN_OWN Val vn_t31835 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31834, vn_t31835)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8290 = ({
VN_OWN Val vn_t31837 = rt_retain(v_8286);
VN_OWN Val vn_t31838 = rt_retain(v_8283);
VN_OWN Val vn_t31839 = rt_retain(v_8284);
VN_OWN Val vn_t31840 = rt_retain(v_8285);
rt_call_top(fn_1390_compileToSplitDir, 4, (Val[]){vn_t31837, vn_t31838, vn_t31839, vn_t31840});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_8291 = ({
VN_OWN Val vn_t31841 = rt_retain(v_8283);
VN_OWN Val vn_t31842 = rt_retain(v_8284);
VN_OWN Val vn_t31843 = rt_retain(v_8285);
rt_call_top(fn_1386_compileToC, 3, (Val[]){vn_t31841, vn_t31842, vn_t31843});
});
vn_result = ({
VN_OWN Val vn_t31844 = rt_retain(v_8286);
VN_OWN Val vn_t31845 = rt_retain(v_8291);
(rt_write_file(vn_t31844, vn_t31845), rt_retain(g_ctor_0));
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
if (!vn_t31816) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1405_shellQuote(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31846 = rt_retain(args[0]);
int vn_t31847 = 0;
if (!vn_t31847) {
VN_OWN Val v_8292 = rt_retain(vn_t31846);
vn_t31847 = 1;
{
{ VN_OWN Val v_8293 = ({
VN_OWN Val vn_t31848 = rt_retain(g_ctor_0);
rt_array_new(vn_t31848);
});
{ VN_OWN Val v_8294 = ({
VN_OWN Val vn_t31849 = rt_retain(v_8293);
VN_OWN Val vn_t31850 = rt_str_new("'", 1);
(rt_array_push(vn_t31849, vn_t31850), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8295 = ({
VN_OWN Val vn_t31851 = rt_retain(v_8292);
VN_OWN Val vn_t31852 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31853 = ({
VN_OWN Val vn_t31854 = rt_retain(v_8292);
rt_str_length(vn_t31854);
});
VN_OWN Val vn_t31855 = rt_retain(v_8293);
rt_call_top(fn_1406_shellQuoteGo, 4, (Val[]){vn_t31851, vn_t31852, vn_t31853, vn_t31855});
});
{ VN_OWN Val v_8296 = ({
VN_OWN Val vn_t31856 = rt_retain(v_8293);
VN_OWN Val vn_t31857 = rt_str_new("'", 1);
(rt_array_push(vn_t31856, vn_t31857), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t31858 = rt_retain(v_8293);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t31858});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t31847) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1406_shellQuoteGo(Val *env, Val *args) {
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
VN_OWN Val vn_t31859 = rt_retain(args[0]);
VN_OWN Val vn_t31860 = rt_retain(args[1]);
VN_OWN Val vn_t31861 = rt_retain(args[2]);
VN_OWN Val vn_t31862 = rt_retain(args[3]);
int vn_t31863 = 0;
if (!vn_t31863) {
VN_OWN Val v_8297 = rt_retain(vn_t31859);
VN_OWN Val v_8298 = rt_retain(vn_t31860);
VN_OWN Val v_8299 = rt_retain(vn_t31861);
VN_OWN Val v_8300 = rt_retain(vn_t31862);
vn_t31863 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31864 = rt_retain(v_8298);
VN_OWN Val vn_t31865 = rt_retain(v_8299);
rt_retain(vn_bool(rt_ge(vn_t31864, vn_t31865)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8301 = ({
VN_OWN Val vn_t31866 = rt_retain(v_8297);
VN_OWN Val vn_t31867 = rt_retain(v_8298);
rt_str_at(vn_t31866, vn_t31867);
});
{ VN_OWN Val v_8302 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31868 = rt_retain(v_8301);
VN_OWN Val vn_t31869 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t31868, vn_t31869)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("'\\''", 4)) : (({
VN_OWN Val vn_t31870 = rt_retain(v_8301);
rt_str_from_code(vn_t31870);
}));
});
{ VN_OWN Val v_8303 = ({
VN_OWN Val vn_t31871 = rt_retain(v_8300);
VN_OWN Val vn_t31872 = rt_retain(v_8302);
(rt_array_push(vn_t31871, vn_t31872), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8297);
Val vn_ta_1 = ({
VN_OWN Val vn_t31873 = rt_retain(v_8298);
VN_OWN Val vn_t31874 = rt_int((int64_t)1LL);
rt_add(vn_t31873, vn_t31874);
});
Val vn_ta_2 = rt_retain(v_8299);
Val vn_ta_3 = rt_retain(v_8300);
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
if (!vn_t31863) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1407_splitOnChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31875 = rt_retain(args[0]);
VN_OWN Val vn_t31876 = rt_retain(args[1]);
int vn_t31877 = 0;
if (!vn_t31877) {
VN_OWN Val v_8304 = rt_retain(vn_t31875);
VN_OWN Val v_8305 = rt_retain(vn_t31876);
vn_t31877 = 1;
{
{ VN_OWN Val v_8306 = ({
VN_OWN Val vn_t31878 = rt_retain(g_ctor_0);
rt_array_new(vn_t31878);
});
{ VN_OWN Val v_8307 = ({
VN_OWN Val vn_t31879 = rt_retain(v_8304);
VN_OWN Val vn_t31880 = rt_retain(v_8305);
VN_OWN Val vn_t31881 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31882 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31883 = ({
VN_OWN Val vn_t31884 = rt_retain(v_8304);
rt_str_length(vn_t31884);
});
VN_OWN Val vn_t31885 = rt_retain(v_8306);
rt_call_top(fn_1408_splitOnCharGo, 6, (Val[]){vn_t31879, vn_t31880, vn_t31881, vn_t31882, vn_t31883, vn_t31885});
});
vn_result = rt_retain(v_8306);
goto vn_loop_done;

}

}

}

}
if (!vn_t31877) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1408_splitOnCharGo(Val *env, Val *args) {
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
VN_OWN Val vn_t31886 = rt_retain(args[0]);
VN_OWN Val vn_t31887 = rt_retain(args[1]);
VN_OWN Val vn_t31888 = rt_retain(args[2]);
VN_OWN Val vn_t31889 = rt_retain(args[3]);
VN_OWN Val vn_t31890 = rt_retain(args[4]);
VN_OWN Val vn_t31891 = rt_retain(args[5]);
int vn_t31892 = 0;
if (!vn_t31892) {
VN_OWN Val v_8308 = rt_retain(vn_t31886);
VN_OWN Val v_8309 = rt_retain(vn_t31887);
VN_OWN Val v_8310 = rt_retain(vn_t31888);
VN_OWN Val v_8311 = rt_retain(vn_t31889);
VN_OWN Val v_8312 = rt_retain(vn_t31890);
VN_OWN Val v_8313 = rt_retain(vn_t31891);
vn_t31892 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31893 = rt_retain(v_8311);
VN_OWN Val vn_t31894 = rt_retain(v_8312);
rt_retain(vn_bool(rt_ge(vn_t31893, vn_t31894)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8314 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31895 = rt_retain(v_8311);
VN_OWN Val vn_t31896 = rt_retain(v_8310);
rt_retain(vn_bool(rt_gt(vn_t31895, vn_t31896)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31897 = rt_retain(v_8313);
VN_OWN Val vn_t31898 = ({
VN_OWN Val vn_t31899 = rt_retain(v_8310);
VN_OWN Val vn_t31900 = ({
VN_OWN Val vn_t31901 = rt_retain(v_8311);
VN_OWN Val vn_t31902 = rt_retain(v_8310);
rt_sub(vn_t31901, vn_t31902);
});
VN_OWN Val vn_t31903 = rt_retain(v_8308);
rt_str_substring(vn_t31899, vn_t31900, vn_t31903);
});
(rt_array_push(vn_t31897, vn_t31898), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31904 = ({
VN_OWN Val vn_t31906 = rt_retain(v_8308);
VN_OWN Val vn_t31907 = rt_retain(v_8311);
rt_str_at(vn_t31906, vn_t31907);
});
VN_OWN Val vn_t31905 = rt_retain(v_8309);
rt_retain(vn_bool(rt_eq(vn_t31904, vn_t31905)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8315 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31908 = rt_retain(v_8311);
VN_OWN Val vn_t31909 = rt_retain(v_8310);
rt_retain(vn_bool(rt_gt(vn_t31908, vn_t31909)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31910 = rt_retain(v_8313);
VN_OWN Val vn_t31911 = ({
VN_OWN Val vn_t31912 = rt_retain(v_8310);
VN_OWN Val vn_t31913 = ({
VN_OWN Val vn_t31914 = rt_retain(v_8311);
VN_OWN Val vn_t31915 = rt_retain(v_8310);
rt_sub(vn_t31914, vn_t31915);
});
VN_OWN Val vn_t31916 = rt_retain(v_8308);
rt_str_substring(vn_t31912, vn_t31913, vn_t31916);
});
(rt_array_push(vn_t31910, vn_t31911), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_8308);
Val vn_ta_1 = rt_retain(v_8309);
Val vn_ta_2 = ({
VN_OWN Val vn_t31917 = rt_retain(v_8311);
VN_OWN Val vn_t31918 = rt_int((int64_t)1LL);
rt_add(vn_t31917, vn_t31918);
});
Val vn_ta_3 = ({
VN_OWN Val vn_t31919 = rt_retain(v_8311);
VN_OWN Val vn_t31920 = rt_int((int64_t)1LL);
rt_add(vn_t31919, vn_t31920);
});
Val vn_ta_4 = rt_retain(v_8312);
Val vn_ta_5 = rt_retain(v_8313);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_8308);
Val vn_ta_1 = rt_retain(v_8309);
Val vn_ta_2 = rt_retain(v_8310);
Val vn_ta_3 = ({
VN_OWN Val vn_t31921 = rt_retain(v_8311);
VN_OWN Val vn_t31922 = rt_int((int64_t)1LL);
rt_add(vn_t31921, vn_t31922);
});
Val vn_ta_4 = rt_retain(v_8312);
Val vn_ta_5 = rt_retain(v_8313);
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
if (!vn_t31892) rt_match_fail();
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
Val fn_1409_absNormPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31923 = rt_retain(args[0]);
int vn_t31924 = 0;
if (!vn_t31924) {
VN_OWN Val v_8316 = rt_retain(vn_t31923);
vn_t31924 = 1;
{
{ VN_OWN Val v_8317 = ({
VN_OWN Val vn_t31925 = rt_str_new("PWD", 3);
rt_get_env(vn_t31925);
});
{ VN_OWN Val v_8318 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31926 = ({
VN_OWN Val vn_t31928 = rt_retain(v_8317);
rt_str_length(vn_t31928);
});
VN_OWN Val vn_t31927 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31926, vn_t31927)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new(".", 1)) : (rt_retain(v_8317));
});
{ VN_OWN Val v_8319 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31929 = ({
VN_OWN Val vn_t31931 = rt_retain(v_8316);
rt_str_length(vn_t31931);
});
VN_OWN Val vn_t31930 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31929, vn_t31930)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t31932 = ({
VN_OWN Val vn_t31934 = rt_retain(v_8316);
VN_OWN Val vn_t31935 = rt_int((int64_t)0LL);
rt_str_at(vn_t31934, vn_t31935);
});
VN_OWN Val vn_t31933 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t31932, vn_t31933)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8316)) : (({
VN_OWN Val vn_t31936 = ({
VN_OWN Val vn_t31938 = rt_retain(v_8318);
VN_OWN Val vn_t31939 = rt_str_new("/", 1);
rt_str_concat(vn_t31938, vn_t31939);
});
VN_OWN Val vn_t31937 = rt_retain(v_8316);
rt_str_concat(vn_t31936, vn_t31937);
}));
});
{ VN_OWN Val v_8320 = ({
VN_OWN Val vn_t31940 = rt_retain(v_8319);
VN_OWN Val vn_t31941 = rt_int((int64_t)47LL);
rt_call_top(fn_1407_splitOnChar, 2, (Val[]){vn_t31940, vn_t31941});
});
{ VN_OWN Val v_8321 = ({
VN_OWN Val vn_t31942 = rt_retain(g_ctor_0);
rt_array_new(vn_t31942);
});
{ VN_OWN Val v_8322 = ({
VN_OWN Val vn_t31943 = rt_retain(v_8320);
VN_OWN Val vn_t31944 = rt_retain(v_8321);
VN_OWN Val vn_t31945 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31946 = ({
VN_OWN Val vn_t31947 = rt_retain(v_8320);
rt_array_length(vn_t31947);
});
VN_OWN Val vn_t31948 = rt_int((int64_t)0LL);
rt_call_top(fn_1410_normAbsSegs, 5, (Val[]){vn_t31943, vn_t31944, vn_t31945, vn_t31946, vn_t31948});
});
{ VN_OWN Val v_8323 = ({
VN_OWN Val vn_t31949 = rt_retain(g_ctor_0);
rt_array_new(vn_t31949);
});
{ VN_OWN Val v_8324 = ({
VN_OWN Val vn_t31950 = rt_retain(v_8323);
VN_OWN Val vn_t31951 = rt_str_new("/", 1);
(rt_array_push(vn_t31950, vn_t31951), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8325 = ({
VN_OWN Val vn_t31952 = rt_retain(v_8321);
VN_OWN Val vn_t31953 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31954 = rt_retain(v_8322);
VN_OWN Val vn_t31955 = rt_retain(v_8323);
rt_call_top(fn_1411_normJoinSegs, 4, (Val[]){vn_t31952, vn_t31953, vn_t31954, vn_t31955});
});
{
VN_OWN Val vn_t31956 = rt_retain(v_8323);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t31956});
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
if (!vn_t31924) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1410_normAbsSegs(Val *env, Val *args) {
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
VN_OWN Val vn_t31957 = rt_retain(args[0]);
VN_OWN Val vn_t31958 = rt_retain(args[1]);
VN_OWN Val vn_t31959 = rt_retain(args[2]);
VN_OWN Val vn_t31960 = rt_retain(args[3]);
VN_OWN Val vn_t31961 = rt_retain(args[4]);
int vn_t31962 = 0;
if (!vn_t31962) {
VN_OWN Val v_8326 = rt_retain(vn_t31957);
VN_OWN Val v_8327 = rt_retain(vn_t31958);
VN_OWN Val v_8328 = rt_retain(vn_t31959);
VN_OWN Val v_8329 = rt_retain(vn_t31960);
VN_OWN Val v_8330 = rt_retain(vn_t31961);
vn_t31962 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31963 = rt_retain(v_8328);
VN_OWN Val vn_t31964 = rt_retain(v_8329);
rt_retain(vn_bool(rt_ge(vn_t31963, vn_t31964)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8330);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8331 = ({
VN_OWN Val vn_t31965 = rt_retain(v_8326);
VN_OWN Val vn_t31966 = rt_retain(v_8328);
rt_array_get(vn_t31965, vn_t31966);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31967 = rt_retain(v_8331);
VN_OWN Val vn_t31968 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31967, vn_t31968)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31969 = rt_retain(v_8331);
VN_OWN Val vn_t31970 = rt_str_new(".", 1);
rt_retain(vn_bool(rt_eq(vn_t31969, vn_t31970)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_8326);
Val vn_ta_1 = rt_retain(v_8327);
Val vn_ta_2 = ({
VN_OWN Val vn_t31971 = rt_retain(v_8328);
VN_OWN Val vn_t31972 = rt_int((int64_t)1LL);
rt_add(vn_t31971, vn_t31972);
});
Val vn_ta_3 = rt_retain(v_8329);
Val vn_ta_4 = rt_retain(v_8330);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31973 = rt_retain(v_8331);
VN_OWN Val vn_t31974 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t31973, vn_t31974)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_8326);
Val vn_ta_1 = rt_retain(v_8327);
Val vn_ta_2 = ({
VN_OWN Val vn_t31975 = rt_retain(v_8328);
VN_OWN Val vn_t31976 = rt_int((int64_t)1LL);
rt_add(vn_t31975, vn_t31976);
});
Val vn_ta_3 = rt_retain(v_8329);
Val vn_ta_4 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31977 = rt_retain(v_8330);
VN_OWN Val vn_t31978 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31977, vn_t31978)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31979 = rt_retain(v_8330);
VN_OWN Val vn_t31980 = rt_int((int64_t)1LL);
rt_sub(vn_t31979, vn_t31980);
})) : (rt_int((int64_t)0LL));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val v_8332 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31981 = rt_retain(v_8330);
VN_OWN Val vn_t31982 = ({
VN_OWN Val vn_t31983 = rt_retain(v_8327);
rt_array_length(vn_t31983);
});
rt_retain(vn_bool(rt_lt(vn_t31981, vn_t31982)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31984 = rt_retain(v_8327);
VN_OWN Val vn_t31985 = rt_retain(v_8330);
VN_OWN Val vn_t31986 = rt_retain(v_8331);
(rt_array_set(vn_t31984, vn_t31985, vn_t31986), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t31987 = rt_retain(v_8327);
VN_OWN Val vn_t31988 = rt_retain(v_8331);
(rt_array_push(vn_t31987, vn_t31988), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_8326);
Val vn_ta_1 = rt_retain(v_8327);
Val vn_ta_2 = ({
VN_OWN Val vn_t31989 = rt_retain(v_8328);
VN_OWN Val vn_t31990 = rt_int((int64_t)1LL);
rt_add(vn_t31989, vn_t31990);
});
Val vn_ta_3 = rt_retain(v_8329);
Val vn_ta_4 = ({
VN_OWN Val vn_t31991 = rt_retain(v_8330);
VN_OWN Val vn_t31992 = rt_int((int64_t)1LL);
rt_add(vn_t31991, vn_t31992);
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
if (!vn_t31962) rt_match_fail();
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
Val fn_1411_normJoinSegs(Val *env, Val *args) {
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
VN_OWN Val vn_t31993 = rt_retain(args[0]);
VN_OWN Val vn_t31994 = rt_retain(args[1]);
VN_OWN Val vn_t31995 = rt_retain(args[2]);
VN_OWN Val vn_t31996 = rt_retain(args[3]);
int vn_t31997 = 0;
if (!vn_t31997) {
VN_OWN Val v_8333 = rt_retain(vn_t31993);
VN_OWN Val v_8334 = rt_retain(vn_t31994);
VN_OWN Val v_8335 = rt_retain(vn_t31995);
VN_OWN Val v_8336 = rt_retain(vn_t31996);
vn_t31997 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31998 = rt_retain(v_8334);
VN_OWN Val vn_t31999 = rt_retain(v_8335);
rt_retain(vn_bool(rt_ge(vn_t31998, vn_t31999)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8337 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32000 = rt_retain(v_8334);
VN_OWN Val vn_t32001 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32000, vn_t32001)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32002 = rt_retain(v_8336);
VN_OWN Val vn_t32003 = rt_str_new("/", 1);
(rt_array_push(vn_t32002, vn_t32003), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8338 = ({
VN_OWN Val vn_t32004 = rt_retain(v_8336);
VN_OWN Val vn_t32005 = ({
VN_OWN Val vn_t32006 = rt_retain(v_8333);
VN_OWN Val vn_t32007 = rt_retain(v_8334);
rt_array_get(vn_t32006, vn_t32007);
});
(rt_array_push(vn_t32004, vn_t32005), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8333);
Val vn_ta_1 = ({
VN_OWN Val vn_t32008 = rt_retain(v_8334);
VN_OWN Val vn_t32009 = rt_int((int64_t)1LL);
rt_add(vn_t32008, vn_t32009);
});
Val vn_ta_2 = rt_retain(v_8335);
Val vn_ta_3 = rt_retain(v_8336);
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
if (!vn_t31997) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1412_relativeTo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32010 = rt_retain(args[0]);
VN_OWN Val vn_t32011 = rt_retain(args[1]);
int vn_t32012 = 0;
if (!vn_t32012) {
VN_OWN Val v_8339 = rt_retain(vn_t32010);
VN_OWN Val v_8340 = rt_retain(vn_t32011);
vn_t32012 = 1;
{
{ VN_OWN Val v_8341 = ({
VN_OWN Val vn_t32013 = rt_retain(v_8339);
rt_call_top(fn_1409_absNormPath, 1, (Val[]){vn_t32013});
});
{ VN_OWN Val v_8342 = ({
VN_OWN Val vn_t32014 = rt_retain(v_8340);
rt_call_top(fn_1409_absNormPath, 1, (Val[]){vn_t32014});
});
{ VN_OWN Val v_8343 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32015 = rt_retain(v_8341);
VN_OWN Val vn_t32016 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t32015, vn_t32016)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/", 1)) : (({
VN_OWN Val vn_t32017 = rt_retain(v_8341);
VN_OWN Val vn_t32018 = rt_str_new("/", 1);
rt_str_concat(vn_t32017, vn_t32018);
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32019 = rt_retain(v_8342);
VN_OWN Val vn_t32020 = rt_retain(v_8341);
rt_retain(vn_bool(rt_eq(vn_t32019, vn_t32020)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32021 = ({
VN_OWN Val vn_t32023 = rt_retain(v_8342);
VN_OWN Val vn_t32024 = rt_retain(v_8343);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32023, vn_t32024});
});
VN_OWN Val vn_t32022 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32021, vn_t32022)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32025 = ({
VN_OWN Val vn_t32026 = rt_retain(v_8343);
rt_str_length(vn_t32026);
});
VN_OWN Val vn_t32027 = ({
VN_OWN Val vn_t32028 = ({
VN_OWN Val vn_t32030 = rt_retain(v_8342);
rt_str_length(vn_t32030);
});
VN_OWN Val vn_t32029 = ({
VN_OWN Val vn_t32031 = rt_retain(v_8343);
rt_str_length(vn_t32031);
});
rt_sub(vn_t32028, vn_t32029);
});
VN_OWN Val vn_t32032 = rt_retain(v_8342);
rt_str_substring(vn_t32025, vn_t32027, vn_t32032);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8342);
goto vn_loop_done;

}
}

}
}

}

}

}

}

}
if (!vn_t32012) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1413_stripVunaExt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32033 = rt_retain(args[0]);
int vn_t32034 = 0;
if (!vn_t32034) {
VN_OWN Val v_8344 = rt_retain(vn_t32033);
vn_t32034 = 1;
{
{ VN_OWN Val v_8345 = ({
VN_OWN Val vn_t32035 = rt_retain(v_8344);
rt_str_length(vn_t32035);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32036 = rt_retain(v_8345);
VN_OWN Val vn_t32037 = rt_int((int64_t)5LL);
rt_retain(vn_bool(rt_ge(vn_t32036, vn_t32037)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32038 = ({
VN_OWN Val vn_t32040 = ({
VN_OWN Val vn_t32041 = rt_retain(v_8345);
VN_OWN Val vn_t32042 = rt_int((int64_t)5LL);
rt_sub(vn_t32041, vn_t32042);
});
VN_OWN Val vn_t32043 = rt_int((int64_t)5LL);
VN_OWN Val vn_t32044 = rt_retain(v_8344);
rt_str_substring(vn_t32040, vn_t32043, vn_t32044);
});
VN_OWN Val vn_t32039 = rt_str_new(".vuna", 5);
rt_retain(vn_bool(rt_eq(vn_t32038, vn_t32039)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32045 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32046 = ({
VN_OWN Val vn_t32047 = rt_retain(v_8345);
VN_OWN Val vn_t32048 = rt_int((int64_t)5LL);
rt_sub(vn_t32047, vn_t32048);
});
VN_OWN Val vn_t32049 = rt_retain(v_8344);
rt_str_substring(vn_t32045, vn_t32046, vn_t32049);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8344);
goto vn_loop_done;

}
}

} else {
vn_result = rt_retain(v_8344);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t32034) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1414_dotsFromRel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32050 = rt_retain(args[0]);
int vn_t32051 = 0;
if (!vn_t32051) {
VN_OWN Val v_8346 = rt_retain(vn_t32050);
vn_t32051 = 1;
{
{ VN_OWN Val v_8347 = ({
VN_OWN Val vn_t32052 = rt_retain(v_8346);
rt_call_top(fn_1413_stripVunaExt, 1, (Val[]){vn_t32052});
});
{ VN_OWN Val v_8348 = ({
VN_OWN Val vn_t32053 = rt_retain(g_ctor_0);
rt_array_new(vn_t32053);
});
{ VN_OWN Val v_8349 = ({
VN_OWN Val vn_t32054 = rt_retain(v_8347);
VN_OWN Val vn_t32055 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32056 = ({
VN_OWN Val vn_t32057 = rt_retain(v_8347);
rt_str_length(vn_t32057);
});
VN_OWN Val vn_t32058 = rt_retain(v_8348);
rt_call_top(fn_1415_dotsFromRelGo, 4, (Val[]){vn_t32054, vn_t32055, vn_t32056, vn_t32058});
});
{
VN_OWN Val vn_t32059 = rt_retain(v_8348);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32059});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t32051) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1415_dotsFromRelGo(Val *env, Val *args) {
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
VN_OWN Val vn_t32060 = rt_retain(args[0]);
VN_OWN Val vn_t32061 = rt_retain(args[1]);
VN_OWN Val vn_t32062 = rt_retain(args[2]);
VN_OWN Val vn_t32063 = rt_retain(args[3]);
int vn_t32064 = 0;
if (!vn_t32064) {
VN_OWN Val v_8350 = rt_retain(vn_t32060);
VN_OWN Val v_8351 = rt_retain(vn_t32061);
VN_OWN Val v_8352 = rt_retain(vn_t32062);
VN_OWN Val v_8353 = rt_retain(vn_t32063);
vn_t32064 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32065 = rt_retain(v_8351);
VN_OWN Val vn_t32066 = rt_retain(v_8352);
rt_retain(vn_bool(rt_ge(vn_t32065, vn_t32066)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8354 = ({
VN_OWN Val vn_t32067 = rt_retain(v_8350);
VN_OWN Val vn_t32068 = rt_retain(v_8351);
rt_str_at(vn_t32067, vn_t32068);
});
{ VN_OWN Val v_8355 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32069 = rt_retain(v_8354);
VN_OWN Val vn_t32070 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t32069, vn_t32070)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new(".", 1)) : (({
VN_OWN Val vn_t32071 = rt_retain(v_8354);
rt_str_from_code(vn_t32071);
}));
});
{ VN_OWN Val v_8356 = ({
VN_OWN Val vn_t32072 = rt_retain(v_8353);
VN_OWN Val vn_t32073 = rt_retain(v_8355);
(rt_array_push(vn_t32072, vn_t32073), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8350);
Val vn_ta_1 = ({
VN_OWN Val vn_t32074 = rt_retain(v_8351);
VN_OWN Val vn_t32075 = rt_int((int64_t)1LL);
rt_add(vn_t32074, vn_t32075);
});
Val vn_ta_2 = rt_retain(v_8352);
Val vn_ta_3 = rt_retain(v_8353);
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
if (!vn_t32064) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1416_moduleNameForTarget(Val *env, Val *args) {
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
VN_OWN Val vn_t32076 = rt_retain(args[0]);
VN_OWN Val vn_t32077 = rt_retain(args[1]);
VN_OWN Val vn_t32078 = rt_retain(args[2]);
VN_OWN Val vn_t32079 = rt_retain(args[3]);
int vn_t32080 = 0;
if (!vn_t32080) {
VN_OWN Val v_8357 = rt_retain(vn_t32076);
VN_OWN Val v_8358 = rt_retain(vn_t32077);
VN_OWN Val v_8359 = rt_retain(vn_t32078);
VN_OWN Val v_8360 = rt_retain(vn_t32079);
vn_t32080 = 1;
{
{ VN_OWN Val v_8361 = ({
VN_OWN Val vn_t32081 = rt_retain(v_8359);
rt_call_top(fn_1409_absNormPath, 1, (Val[]){vn_t32081});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32082 = rt_retain(v_8361);
VN_OWN Val vn_t32083 = rt_retain(v_8358);
rt_retain(vn_bool(rt_eq(vn_t32082, vn_t32083)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("Prelude", 7);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8362 = ({
VN_OWN Val vn_t32084 = rt_retain(v_8357);
VN_OWN Val vn_t32085 = rt_retain(v_8359);
rt_call_top(fn_1412_relativeTo, 2, (Val[]){vn_t32084, vn_t32085});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32086 = ({
VN_OWN Val vn_t32088 = rt_retain(v_8362);
VN_OWN Val vn_t32089 = rt_str_new("lib/", 4);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32088, vn_t32089});
});
VN_OWN Val vn_t32087 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32086, vn_t32087)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32090 = ({
VN_OWN Val vn_t32091 = rt_int((int64_t)4LL);
VN_OWN Val vn_t32092 = ({
VN_OWN Val vn_t32093 = ({
VN_OWN Val vn_t32095 = rt_retain(v_8362);
rt_str_length(vn_t32095);
});
VN_OWN Val vn_t32094 = rt_int((int64_t)4LL);
rt_sub(vn_t32093, vn_t32094);
});
VN_OWN Val vn_t32096 = rt_retain(v_8362);
rt_str_substring(vn_t32091, vn_t32092, vn_t32096);
});
vn_result = rt_tail_make(fn_1414_dotsFromRel, 1, (Val[]){vn_t32090});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32097 = ({
VN_OWN Val vn_t32099 = rt_retain(v_8362);
VN_OWN Val vn_t32100 = rt_str_new("apps/", 5);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32099, vn_t32100});
});
VN_OWN Val vn_t32098 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32097, vn_t32098)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32101 = rt_str_new("Apps.", 5);
VN_OWN Val vn_t32102 = ({
VN_OWN Val vn_t32103 = ({
VN_OWN Val vn_t32104 = rt_int((int64_t)5LL);
VN_OWN Val vn_t32105 = ({
VN_OWN Val vn_t32106 = ({
VN_OWN Val vn_t32108 = rt_retain(v_8362);
rt_str_length(vn_t32108);
});
VN_OWN Val vn_t32107 = rt_int((int64_t)5LL);
rt_sub(vn_t32106, vn_t32107);
});
VN_OWN Val vn_t32109 = rt_retain(v_8362);
rt_str_substring(vn_t32104, vn_t32105, vn_t32109);
});
rt_call_top(fn_1414_dotsFromRel, 1, (Val[]){vn_t32103});
});
rt_str_concat(vn_t32101, vn_t32102);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8360);
goto vn_loop_done;

}
}

}
}

}

}
}

}

}

}
if (!vn_t32080) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1417_findVunaFiles(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32110 = rt_retain(args[0]);
int vn_t32111 = 0;
if (!vn_t32111) {
VN_OWN Val v_8363 = rt_retain(vn_t32110);
vn_t32111 = 1;
{
{ VN_OWN Val v_8364 = ({
VN_OWN Val vn_t32112 = ({
VN_OWN Val vn_t32113 = rt_retain(g_ctor_0);
rt_now(vn_t32113);
});
rt_str_from_int(vn_t32112);
});
{ VN_OWN Val v_8365 = ({
VN_OWN Val vn_t32114 = ({
VN_OWN Val vn_t32116 = rt_str_new("/tmp/vn-check-files-", 20);
VN_OWN Val vn_t32117 = rt_retain(v_8364);
rt_str_concat(vn_t32116, vn_t32117);
});
VN_OWN Val vn_t32115 = rt_str_new(".txt", 4);
rt_str_concat(vn_t32114, vn_t32115);
});
{ VN_OWN Val v_8366 = ({
VN_OWN Val vn_t32118 = ({
VN_OWN Val vn_t32120 = ({
VN_OWN Val vn_t32122 = rt_str_new("find ", 5);
VN_OWN Val vn_t32123 = ({
VN_OWN Val vn_t32124 = rt_retain(v_8363);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32124});
});
rt_str_concat(vn_t32122, vn_t32123);
});
VN_OWN Val vn_t32121 = rt_str_new(" -type f -name '*.vuna' | LC_ALL=C sort > ", 42);
rt_str_concat(vn_t32120, vn_t32121);
});
VN_OWN Val vn_t32119 = ({
VN_OWN Val vn_t32125 = rt_retain(v_8365);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32125});
});
rt_str_concat(vn_t32118, vn_t32119);
});
{ VN_OWN Val v_8367 = ({
VN_OWN Val vn_t32126 = rt_retain(v_8366);
rt_system(vn_t32126);
});
{ VN_OWN Val v_8368 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32127 = rt_retain(v_8367);
VN_OWN Val vn_t32128 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32127, vn_t32128)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32129 = ({
VN_OWN Val vn_t32130 = rt_str_new("check: cannot scan directory: ", 30);
VN_OWN Val vn_t32131 = rt_retain(v_8363);
rt_str_concat(vn_t32130, vn_t32131);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32129});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8369 = ({
VN_OWN Val vn_t32132 = rt_retain(v_8365);
rt_read_file(vn_t32132);
});
{ VN_OWN Val v_8370 = ({
VN_OWN Val vn_t32133 = rt_retain(v_8365);
rt_remove_file(vn_t32133);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32134 = ({
VN_OWN Val vn_t32136 = rt_retain(v_8369);
rt_str_length(vn_t32136);
});
VN_OWN Val vn_t32135 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32134, vn_t32135)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32137 = rt_retain(g_ctor_0);
rt_array_new(vn_t32137);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32138 = rt_retain(v_8369);
VN_OWN Val vn_t32139 = rt_int((int64_t)10LL);
vn_result = rt_tail_make(fn_1407_splitOnChar, 2, (Val[]){vn_t32138, vn_t32139});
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
if (!vn_t32111) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1418_loadCheckTarget(Val *env, Val *args) {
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
VN_OWN Val vn_t32140 = rt_retain(args[0]);
VN_OWN Val vn_t32141 = rt_retain(args[1]);
VN_OWN Val vn_t32142 = rt_retain(args[2]);
VN_OWN Val vn_t32143 = rt_retain(args[3]);
int vn_t32144 = 0;
if (!vn_t32144) {
VN_OWN Val v_8371 = rt_retain(vn_t32140);
VN_OWN Val v_8372 = rt_retain(vn_t32141);
VN_OWN Val v_8373 = rt_retain(vn_t32142);
VN_OWN Val v_8374 = rt_retain(vn_t32143);
vn_t32144 = 1;
{
{ VN_OWN Val v_8375 = ({
VN_OWN Val vn_t32145 = rt_retain(v_8371);
VN_OWN Val vn_t32146 = rt_retain(v_8372);
VN_OWN Val vn_t32147 = rt_retain(v_8373);
VN_OWN Val vn_t32148 = rt_retain(v_8374);
rt_call_top(fn_1416_moduleNameForTarget, 4, (Val[]){vn_t32145, vn_t32146, vn_t32147, vn_t32148});
});
{
VN_OWN Val vn_t32149 = rt_retain(v_8371);
VN_OWN Val vn_t32150 = rt_retain(v_8375);
VN_OWN Val vn_t32151 = rt_retain(v_8373);
vn_result = rt_tail_make(fn_1051_loadExplicitModule, 3, (Val[]){vn_t32149, vn_t32150, vn_t32151});
}
goto vn_loop_done;

}

}

}
if (!vn_t32144) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1419_loadCheckFiles(Val *env, Val *args) {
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
VN_OWN Val vn_t32152 = rt_retain(args[0]);
VN_OWN Val vn_t32153 = rt_retain(args[1]);
VN_OWN Val vn_t32154 = rt_retain(args[2]);
VN_OWN Val vn_t32155 = rt_retain(args[3]);
VN_OWN Val vn_t32156 = rt_retain(args[4]);
int vn_t32157 = 0;
if (!vn_t32157) {
VN_OWN Val v_8376 = rt_retain(vn_t32152);
VN_OWN Val v_8377 = rt_retain(vn_t32153);
VN_OWN Val v_8378 = rt_retain(vn_t32154);
VN_OWN Val v_8379 = rt_retain(vn_t32155);
VN_OWN Val v_8380 = rt_retain(vn_t32156);
vn_t32157 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32158 = rt_retain(v_8379);
VN_OWN Val vn_t32159 = rt_retain(v_8380);
rt_retain(vn_bool(rt_ge(vn_t32158, vn_t32159)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8381 = ({
VN_OWN Val vn_t32160 = rt_retain(v_8378);
VN_OWN Val vn_t32161 = rt_retain(v_8379);
rt_array_get(vn_t32160, vn_t32161);
});
{ VN_OWN Val v_8382 = ({
VN_OWN Val vn_t32162 = rt_str_new("__Check", 7);
VN_OWN Val vn_t32163 = ({
VN_OWN Val vn_t32164 = rt_retain(v_8379);
rt_str_from_int(vn_t32164);
});
rt_str_concat(vn_t32162, vn_t32163);
});
{ VN_OWN Val v_8383 = ({
VN_OWN Val vn_t32165 = rt_retain(v_8376);
VN_OWN Val vn_t32166 = rt_retain(v_8377);
VN_OWN Val vn_t32167 = rt_retain(v_8381);
VN_OWN Val vn_t32168 = rt_retain(v_8382);
rt_call_top(fn_1418_loadCheckTarget, 4, (Val[]){vn_t32165, vn_t32166, vn_t32167, vn_t32168});
});
Val vn_ta_0 = rt_retain(v_8376);
Val vn_ta_1 = rt_retain(v_8377);
Val vn_ta_2 = rt_retain(v_8378);
Val vn_ta_3 = ({
VN_OWN Val vn_t32169 = rt_retain(v_8379);
VN_OWN Val vn_t32170 = rt_int((int64_t)1LL);
rt_add(vn_t32169, vn_t32170);
});
Val vn_ta_4 = rt_retain(v_8380);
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
if (!vn_t32157) rt_match_fail();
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
Val fn_1420_fileSegments(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32171 = rt_retain(args[0]);
int vn_t32172 = 0;
if (!vn_t32172) {
VN_OWN Val v_8384 = rt_retain(vn_t32171);
vn_t32172 = 1;
{
{
VN_OWN Val vn_t32173 = rt_retain(v_8384);
VN_OWN Val vn_t32174 = rt_int((int64_t)47LL);
vn_result = rt_tail_make(fn_1407_splitOnChar, 2, (Val[]){vn_t32173, vn_t32174});
}
goto vn_loop_done;

}

}
if (!vn_t32172) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1421_nestedManifestAt(Val *env, Val *args) {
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
VN_OWN Val vn_t32175 = rt_retain(args[0]);
VN_OWN Val vn_t32176 = rt_retain(args[1]);
VN_OWN Val vn_t32177 = rt_retain(args[2]);
VN_OWN Val vn_t32178 = rt_retain(args[3]);
int vn_t32179 = 0;
if (!vn_t32179) {
VN_OWN Val v_8385 = rt_retain(vn_t32175);
VN_OWN Val v_8386 = rt_retain(vn_t32176);
VN_OWN Val v_8387 = rt_retain(vn_t32177);
VN_OWN Val v_8388 = rt_retain(vn_t32178);
vn_t32179 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32180 = rt_retain(v_8386);
VN_OWN Val vn_t32181 = rt_retain(v_8387);
rt_retain(vn_bool(rt_ge(vn_t32180, vn_t32181)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8389 = ({
VN_OWN Val vn_t32182 = rt_retain(v_8385);
VN_OWN Val vn_t32183 = rt_retain(v_8386);
rt_array_get(vn_t32182, vn_t32183);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32184 = rt_retain(v_8386);
VN_OWN Val vn_t32185 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32184, vn_t32185)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_8385);
Val vn_ta_1 = ({
VN_OWN Val vn_t32186 = rt_retain(v_8386);
VN_OWN Val vn_t32187 = rt_int((int64_t)1LL);
rt_add(vn_t32186, vn_t32187);
});
Val vn_ta_2 = rt_retain(v_8387);
Val vn_ta_3 = ({
VN_OWN Val vn_t32188 = ({
VN_OWN Val vn_t32190 = rt_retain(v_8388);
VN_OWN Val vn_t32191 = rt_str_new("/", 1);
rt_str_concat(vn_t32190, vn_t32191);
});
VN_OWN Val vn_t32189 = rt_retain(v_8389);
rt_str_concat(vn_t32188, vn_t32189);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val v_8390 = ({
VN_OWN Val vn_t32192 = ({
VN_OWN Val vn_t32194 = rt_retain(v_8388);
VN_OWN Val vn_t32195 = rt_str_new("/", 1);
rt_str_concat(vn_t32194, vn_t32195);
});
VN_OWN Val vn_t32193 = rt_retain(v_8389);
rt_str_concat(vn_t32192, vn_t32193);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32196 = ({
VN_OWN Val vn_t32197 = rt_retain(v_8390);
VN_OWN Val vn_t32198 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t32197, vn_t32198);
});
rt_retain(vn_bool(rt_file_exists(vn_t32196)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_8385);
Val vn_ta_1 = ({
VN_OWN Val vn_t32199 = rt_retain(v_8386);
VN_OWN Val vn_t32200 = rt_int((int64_t)1LL);
rt_add(vn_t32199, vn_t32200);
});
Val vn_ta_2 = rt_retain(v_8387);
Val vn_ta_3 = rt_retain(v_8390);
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
if (!vn_t32179) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1422_hasNestedManifest(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32201 = rt_retain(args[0]);
VN_OWN Val vn_t32202 = rt_retain(args[1]);
int vn_t32203 = 0;
if (!vn_t32203) {
VN_OWN Val v_8391 = rt_retain(vn_t32201);
VN_OWN Val v_8392 = rt_retain(vn_t32202);
vn_t32203 = 1;
{
{ VN_OWN Val v_8393 = ({
VN_OWN Val vn_t32204 = rt_retain(v_8391);
VN_OWN Val vn_t32205 = rt_retain(v_8392);
rt_call_top(fn_1412_relativeTo, 2, (Val[]){vn_t32204, vn_t32205});
});
{ VN_OWN Val v_8394 = ({
VN_OWN Val vn_t32206 = rt_retain(v_8393);
rt_call_top(fn_1420_fileSegments, 1, (Val[]){vn_t32206});
});
{ VN_OWN Val v_8395 = ({
VN_OWN Val vn_t32207 = rt_retain(v_8394);
rt_array_length(vn_t32207);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32208 = rt_retain(v_8395);
VN_OWN Val vn_t32209 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_le(vn_t32208, vn_t32209)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32210 = rt_retain(v_8394);
VN_OWN Val vn_t32211 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32212 = ({
VN_OWN Val vn_t32213 = rt_retain(v_8395);
VN_OWN Val vn_t32214 = rt_int((int64_t)1LL);
rt_sub(vn_t32213, vn_t32214);
});
VN_OWN Val vn_t32215 = rt_retain(v_8391);
vn_result = rt_tail_make(fn_1421_nestedManifestAt, 4, (Val[]){vn_t32210, vn_t32211, vn_t32212, vn_t32215});
}
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t32203) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1423_isTestFixtureFile(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32216 = rt_retain(args[0]);
VN_OWN Val vn_t32217 = rt_retain(args[1]);
int vn_t32218 = 0;
if (!vn_t32218) {
VN_OWN Val v_8396 = rt_retain(vn_t32216);
VN_OWN Val v_8397 = rt_retain(vn_t32217);
vn_t32218 = 1;
{
{ VN_OWN Val v_8398 = ({
VN_OWN Val vn_t32219 = rt_retain(v_8396);
VN_OWN Val vn_t32220 = rt_retain(v_8397);
rt_call_top(fn_1412_relativeTo, 2, (Val[]){vn_t32219, vn_t32220});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32221 = ({
VN_OWN Val vn_t32223 = rt_retain(v_8398);
VN_OWN Val vn_t32224 = rt_str_new("tests/", 6);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32223, vn_t32224});
});
VN_OWN Val vn_t32222 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t32221, vn_t32222)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32225 = ({
VN_OWN Val vn_t32227 = rt_retain(v_8398);
VN_OWN Val vn_t32228 = rt_str_new("tests/Tests/", 12);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32227, vn_t32228});
});
VN_OWN Val vn_t32226 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32225, vn_t32226)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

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
if (!vn_t32218) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1424_filterNonNested(Val *env, Val *args) {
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
VN_OWN Val vn_t32229 = rt_retain(args[0]);
VN_OWN Val vn_t32230 = rt_retain(args[1]);
VN_OWN Val vn_t32231 = rt_retain(args[2]);
VN_OWN Val vn_t32232 = rt_retain(args[3]);
VN_OWN Val vn_t32233 = rt_retain(args[4]);
int vn_t32234 = 0;
if (!vn_t32234) {
VN_OWN Val v_8399 = rt_retain(vn_t32229);
VN_OWN Val v_8400 = rt_retain(vn_t32230);
VN_OWN Val v_8401 = rt_retain(vn_t32231);
VN_OWN Val v_8402 = rt_retain(vn_t32232);
VN_OWN Val v_8403 = rt_retain(vn_t32233);
vn_t32234 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32235 = rt_retain(v_8401);
VN_OWN Val vn_t32236 = rt_retain(v_8402);
rt_retain(vn_bool(rt_ge(vn_t32235, vn_t32236)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8404 = ({
VN_OWN Val vn_t32237 = rt_retain(v_8400);
VN_OWN Val vn_t32238 = rt_retain(v_8401);
rt_array_get(vn_t32237, vn_t32238);
});
{ VN_OWN Val v_8405 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32239 = ({
VN_OWN Val vn_t32241 = rt_retain(v_8399);
VN_OWN Val vn_t32242 = rt_retain(v_8404);
rt_call_top(fn_1422_hasNestedManifest, 2, (Val[]){vn_t32241, vn_t32242});
});
VN_OWN Val vn_t32240 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32239, vn_t32240)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t32243 = ({
VN_OWN Val vn_t32245 = rt_retain(v_8399);
VN_OWN Val vn_t32246 = rt_retain(v_8404);
rt_call_top(fn_1423_isTestFixtureFile, 2, (Val[]){vn_t32245, vn_t32246});
});
VN_OWN Val vn_t32244 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32243, vn_t32244)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32247 = rt_retain(v_8403);
VN_OWN Val vn_t32248 = rt_retain(v_8404);
(rt_array_push(vn_t32247, vn_t32248), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_8399);
Val vn_ta_1 = rt_retain(v_8400);
Val vn_ta_2 = ({
VN_OWN Val vn_t32249 = rt_retain(v_8401);
VN_OWN Val vn_t32250 = rt_int((int64_t)1LL);
rt_add(vn_t32249, vn_t32250);
});
Val vn_ta_3 = rt_retain(v_8402);
Val vn_ta_4 = rt_retain(v_8403);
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
if (!vn_t32234) rt_match_fail();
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
Val fn_1425_checkDirectory(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32251 = rt_retain(args[0]);
VN_OWN Val vn_t32252 = rt_retain(args[1]);
VN_OWN Val vn_t32253 = rt_retain(args[2]);
int vn_t32254 = 0;
if (!vn_t32254) {
VN_OWN Val v_8406 = rt_retain(vn_t32251);
VN_OWN Val v_8407 = rt_retain(vn_t32252);
VN_OWN Val v_8408 = rt_retain(vn_t32253);
vn_t32254 = 1;
{
{ VN_OWN Val v_8409 = ({
VN_OWN Val vn_t32255 = rt_retain(v_8408);
rt_call_top(fn_1417_findVunaFiles, 1, (Val[]){vn_t32255});
});
{ VN_OWN Val v_8410 = ({
VN_OWN Val vn_t32256 = rt_retain(g_ctor_0);
rt_array_new(vn_t32256);
});
{ VN_OWN Val v_8411 = ({
VN_OWN Val vn_t32257 = ({
VN_OWN Val vn_t32258 = rt_retain(v_8406);
rt_call_top(fn_1409_absNormPath, 1, (Val[]){vn_t32258});
});
VN_OWN Val vn_t32259 = rt_retain(v_8409);
VN_OWN Val vn_t32260 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32261 = ({
VN_OWN Val vn_t32262 = rt_retain(v_8409);
rt_array_length(vn_t32262);
});
VN_OWN Val vn_t32263 = rt_retain(v_8410);
rt_call_top(fn_1424_filterNonNested, 5, (Val[]){vn_t32257, vn_t32259, vn_t32260, vn_t32261, vn_t32263});
});
{ VN_OWN Val v_8412 = ({
VN_OWN Val vn_t32264 = rt_retain(v_8410);
rt_array_length(vn_t32264);
});
{ VN_OWN Val v_8413 = ({
VN_OWN Val vn_t32265 = rt_retain(v_8406);
VN_OWN Val vn_t32266 = rt_retain(v_8407);
VN_OWN Val vn_t32267 = rt_retain(v_8410);
VN_OWN Val vn_t32268 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32269 = rt_retain(v_8412);
rt_call_top(fn_1419_loadCheckFiles, 5, (Val[]){vn_t32265, vn_t32266, vn_t32267, vn_t32268, vn_t32269});
});
vn_result = rt_retain(v_8412);
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t32254) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1426_firstLine(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32270 = rt_retain(args[0]);
int vn_t32271 = 0;
if (!vn_t32271) {
VN_OWN Val v_8414 = rt_retain(vn_t32270);
vn_t32271 = 1;
{
{ VN_OWN Val v_8415 = ({
VN_OWN Val vn_t32272 = rt_retain(v_8414);
VN_OWN Val vn_t32273 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32274 = ({
VN_OWN Val vn_t32275 = rt_retain(v_8414);
rt_str_length(vn_t32275);
});
rt_call_top(fn_1427_findChar10, 3, (Val[]){vn_t32272, vn_t32273, vn_t32274});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32276 = rt_retain(v_8415);
VN_OWN Val vn_t32277 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t32276, vn_t32277)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8414);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t32278 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32279 = rt_retain(v_8415);
VN_OWN Val vn_t32280 = rt_retain(v_8414);
rt_str_substring(vn_t32278, vn_t32279, vn_t32280);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t32271) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1427_findChar10(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32281 = rt_retain(args[0]);
VN_OWN Val vn_t32282 = rt_retain(args[1]);
VN_OWN Val vn_t32283 = rt_retain(args[2]);
int vn_t32284 = 0;
if (!vn_t32284) {
VN_OWN Val v_8416 = rt_retain(vn_t32281);
VN_OWN Val v_8417 = rt_retain(vn_t32282);
VN_OWN Val v_8418 = rt_retain(vn_t32283);
vn_t32284 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32285 = rt_retain(v_8417);
VN_OWN Val vn_t32286 = rt_retain(v_8418);
rt_retain(vn_bool(rt_ge(vn_t32285, vn_t32286)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32287 = rt_int((int64_t)1LL);
rt_neg(vn_t32287);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32288 = ({
VN_OWN Val vn_t32290 = rt_retain(v_8416);
VN_OWN Val vn_t32291 = rt_retain(v_8417);
rt_str_at(vn_t32290, vn_t32291);
});
VN_OWN Val vn_t32289 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t32288, vn_t32289)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8417);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_8416);
Val vn_ta_1 = ({
VN_OWN Val vn_t32292 = rt_retain(v_8417);
VN_OWN Val vn_t32293 = rt_int((int64_t)1LL);
rt_add(vn_t32292, vn_t32293);
});
Val vn_ta_2 = rt_retain(v_8418);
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
if (!vn_t32284) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1428_selfCompilerPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32294 = rt_retain(args[0]);
int vn_t32295 = 0;
if (!vn_t32295) {
if (rt_is_adt(vn_t32294) && rt_adt_tag(vn_t32294) == 0) {
vn_t32295 = 1;
{
{ VN_OWN Val v_8419 = ({
VN_OWN Val vn_t32296 = rt_str_new("/tmp/vuna-self-", 15);
VN_OWN Val vn_t32297 = ({
VN_OWN Val vn_t32298 = ({
VN_OWN Val vn_t32299 = rt_retain(g_ctor_0);
rt_now(vn_t32299);
});
rt_str_from_int(vn_t32298);
});
rt_str_concat(vn_t32296, vn_t32297);
});
{ VN_OWN Val v_8420 = ({
VN_OWN Val vn_t32300 = ({
VN_OWN Val vn_t32301 = rt_str_new("readlink -f /proc/$PPID/exe > ", 30);
VN_OWN Val vn_t32302 = ({
VN_OWN Val vn_t32303 = rt_retain(v_8419);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32303});
});
rt_str_concat(vn_t32301, vn_t32302);
});
rt_system(vn_t32300);
});
{ VN_OWN Val v_8421 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32304 = rt_retain(v_8419);
rt_retain(vn_bool(rt_file_exists(vn_t32304)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32305 = ({
VN_OWN Val vn_t32306 = rt_retain(v_8419);
rt_read_file(vn_t32306);
});
rt_call_top(fn_1426_firstLine, 1, (Val[]){vn_t32305});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_8422 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32307 = rt_retain(v_8419);
rt_retain(vn_bool(rt_file_exists(vn_t32307)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32308 = rt_retain(v_8419);
rt_remove_file(vn_t32308);
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32309 = rt_retain(v_8420);
VN_OWN Val vn_t32310 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32309, vn_t32310)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t32311 = rt_retain(v_8421);
VN_OWN Val vn_t32312 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32311, vn_t32312)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32313 = rt_str_new("check: cannot determine compiler executable", 43);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t32313});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8421);
goto vn_loop_done;

}
}

}

}

}

}

}


}
}
if (!vn_t32295) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1429_checkWorkspaceMembers(Val *env, Val *args) {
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
VN_OWN Val vn_t32314 = rt_retain(args[0]);
VN_OWN Val vn_t32315 = rt_retain(args[1]);
VN_OWN Val vn_t32316 = rt_retain(args[2]);
VN_OWN Val vn_t32317 = rt_retain(args[3]);
VN_OWN Val vn_t32318 = rt_retain(args[4]);
int vn_t32319 = 0;
if (!vn_t32319) {
VN_OWN Val v_8423 = rt_retain(vn_t32314);
VN_OWN Val v_8424 = rt_retain(vn_t32315);
VN_OWN Val v_8425 = rt_retain(vn_t32316);
VN_OWN Val v_8426 = rt_retain(vn_t32317);
VN_OWN Val v_8427 = rt_retain(vn_t32318);
vn_t32319 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32320 = rt_retain(v_8426);
VN_OWN Val vn_t32321 = rt_retain(v_8427);
rt_retain(vn_bool(rt_ge(vn_t32320, vn_t32321)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8428 = ({
VN_OWN Val vn_t32322 = rt_retain(v_8425);
VN_OWN Val vn_t32323 = rt_retain(v_8426);
rt_array_get(vn_t32322, vn_t32323);
});
{ VN_OWN Val v_8429 = ({
VN_OWN Val vn_t32324 = ({
VN_OWN Val vn_t32326 = ({
VN_OWN Val vn_t32328 = ({
VN_OWN Val vn_t32330 = ({
VN_OWN Val vn_t32332 = ({
VN_OWN Val vn_t32334 = ({
VN_OWN Val vn_t32336 = rt_retain(v_8423);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32336});
});
VN_OWN Val vn_t32335 = rt_str_new(" check ", 7);
rt_str_concat(vn_t32334, vn_t32335);
});
VN_OWN Val vn_t32333 = ({
VN_OWN Val vn_t32337 = rt_retain(v_8428);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32337});
});
rt_str_concat(vn_t32332, vn_t32333);
});
VN_OWN Val vn_t32331 = rt_str_new(" --root ", 8);
rt_str_concat(vn_t32330, vn_t32331);
});
VN_OWN Val vn_t32329 = ({
VN_OWN Val vn_t32338 = rt_retain(v_8428);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32338});
});
rt_str_concat(vn_t32328, vn_t32329);
});
VN_OWN Val vn_t32327 = rt_str_new(" --prelude ", 11);
rt_str_concat(vn_t32326, vn_t32327);
});
VN_OWN Val vn_t32325 = ({
VN_OWN Val vn_t32339 = rt_retain(v_8424);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32339});
});
rt_str_concat(vn_t32324, vn_t32325);
});
{ VN_OWN Val v_8430 = ({
VN_OWN Val vn_t32340 = rt_retain(v_8429);
rt_system(vn_t32340);
});
{ VN_OWN Val v_8431 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32341 = rt_retain(v_8430);
VN_OWN Val vn_t32342 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32341, vn_t32342)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32343 = rt_retain(v_8430);
(rt_exit(vn_t32343), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_8423);
Val vn_ta_1 = rt_retain(v_8424);
Val vn_ta_2 = rt_retain(v_8425);
Val vn_ta_3 = ({
VN_OWN Val vn_t32344 = rt_retain(v_8426);
VN_OWN Val vn_t32345 = rt_int((int64_t)1LL);
rt_add(vn_t32344, vn_t32345);
});
Val vn_ta_4 = rt_retain(v_8427);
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
if (!vn_t32319) rt_match_fail();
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
Val fn_1430_doCheck(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32346 = rt_retain(args[0]);
VN_OWN Val vn_t32347 = rt_retain(args[1]);
int vn_t32348 = 0;
if (!vn_t32348) {
VN_OWN Val v_8432 = rt_retain(vn_t32346);
VN_OWN Val v_8433 = rt_retain(vn_t32347);
vn_t32348 = 1;
{
{ VN_OWN Val v_8434 = ({
VN_OWN Val vn_t32349 = rt_retain(v_8433);
rt_call_top(fn_1409_absNormPath, 1, (Val[]){vn_t32349});
});
{ VN_OWN Val v_8435 = ({
VN_OWN Val vn_t32350 = rt_retain(v_8434);
VN_OWN Val vn_t32351 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t32350, vn_t32351);
});
{ VN_OWN Val v_8436 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32352 = rt_retain(v_8435);
rt_retain(vn_bool(rt_file_exists(vn_t32352)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t32353 = rt_retain(v_8435);
rt_call_top(fn_760_manifestIsWorkspace, 1, (Val[]){vn_t32353});
})) : rt_retain(g_ctor_1);
});
{ VN_OWN Val vn_tc = rt_retain(v_8436);
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8437 = ({
VN_OWN Val vn_t32354 = rt_retain(v_8435);
rt_call_top(fn_758_validateWorkspace, 1, (Val[]){vn_t32354});
});
{ VN_OWN Val v_8438 = ({
VN_OWN Val vn_t32355 = ({
VN_OWN Val vn_t32356 = rt_retain(v_8432);
VN_OWN Val vn_t32357 = rt_retain(v_8434);
rt_call_top(fn_1402_resolvePrelude, 2, (Val[]){vn_t32356, vn_t32357});
});
rt_call_top(fn_1409_absNormPath, 1, (Val[]){vn_t32355});
});
{ VN_OWN Val v_8439 = ({
VN_OWN Val vn_t32358 = rt_retain(g_ctor_0);
rt_call_top(fn_1428_selfCompilerPath, 1, (Val[]){vn_t32358});
});
{
VN_OWN Val vn_t32359 = rt_retain(v_8439);
VN_OWN Val vn_t32360 = rt_retain(v_8438);
VN_OWN Val vn_t32361 = rt_retain(v_8437);
VN_OWN Val vn_t32362 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32363 = ({
VN_OWN Val vn_t32364 = rt_retain(v_8437);
rt_array_length(vn_t32364);
});
vn_result = rt_tail_make(fn_1429_checkWorkspaceMembers, 5, (Val[]){vn_t32359, vn_t32360, vn_t32361, vn_t32362, vn_t32363});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_8440 = ({
VN_OWN Val vn_t32365 = rt_retain(v_8432);
VN_OWN Val vn_t32366 = rt_retain(v_8433);
rt_call_top(fn_1400_resolveProjectRoot, 2, (Val[]){vn_t32365, vn_t32366});
});
{ VN_OWN Val v_8441 = ({
VN_OWN Val vn_t32367 = rt_retain(v_8432);
VN_OWN Val vn_t32368 = rt_retain(v_8440);
rt_call_top(fn_1402_resolvePrelude, 2, (Val[]){vn_t32367, vn_t32368});
});
{ VN_OWN Val v_8442 = ({
VN_OWN Val vn_t32369 = rt_retain(v_8441);
rt_call_top(fn_1409_absNormPath, 1, (Val[]){vn_t32369});
});
{ VN_OWN Val v_8443 = ({
VN_OWN Val vn_t32370 = rt_retain(v_8440);
VN_OWN Val vn_t32371 = rt_retain(v_8441);
VN_OWN Val vn_t32372 = rt_str_new("__Check", 7);
rt_call_top(fn_1029_setProjectPaths, 3, (Val[]){vn_t32370, vn_t32371, vn_t32372});
});
{ VN_OWN Val v_8444 = ({
VN_OWN Val vn_t32373 = rt_retain(v_8440);
VN_OWN Val vn_t32374 = rt_retain(v_8441);
rt_call_top(fn_1050_loadPrelude, 2, (Val[]){vn_t32373, vn_t32374});
});
{ VN_OWN Val v_8445 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32375 = ({
VN_OWN Val vn_t32377 = ({
VN_OWN Val vn_t32378 = rt_str_new("test -d ", 8);
VN_OWN Val vn_t32379 = ({
VN_OWN Val vn_t32380 = rt_retain(v_8433);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32380});
});
rt_str_concat(vn_t32378, vn_t32379);
});
rt_system(vn_t32377);
});
VN_OWN Val vn_t32376 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32375, vn_t32376)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32381 = rt_retain(v_8440);
VN_OWN Val vn_t32382 = rt_retain(v_8442);
VN_OWN Val vn_t32383 = ({
VN_OWN Val vn_t32384 = rt_retain(v_8433);
rt_call_top(fn_1409_absNormPath, 1, (Val[]){vn_t32384});
});
rt_call_top(fn_1425_checkDirectory, 3, (Val[]){vn_t32381, vn_t32382, vn_t32383});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32385 = ({
VN_OWN Val vn_t32387 = ({
VN_OWN Val vn_t32388 = rt_str_new("test -f ", 8);
VN_OWN Val vn_t32389 = ({
VN_OWN Val vn_t32390 = rt_retain(v_8433);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32390});
});
rt_str_concat(vn_t32388, vn_t32389);
});
rt_system(vn_t32387);
});
VN_OWN Val vn_t32386 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32385, vn_t32386)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_8446 = ({
VN_OWN Val vn_t32391 = rt_retain(v_8440);
VN_OWN Val vn_t32392 = rt_retain(v_8442);
VN_OWN Val vn_t32393 = rt_retain(v_8433);
VN_OWN Val vn_t32394 = rt_str_new("__Check0", 8);
rt_call_top(fn_1418_loadCheckTarget, 4, (Val[]){vn_t32391, vn_t32392, vn_t32393, vn_t32394});
});
rt_int((int64_t)1LL);
})) : (({
VN_OWN Val vn_t32395 = ({
VN_OWN Val vn_t32396 = rt_str_new("check: no such file or directory: ", 34);
VN_OWN Val vn_t32397 = rt_retain(v_8433);
rt_str_concat(vn_t32396, vn_t32397);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32395});
}));
}));
});
{ VN_OWN Val v_8447 = ({
VN_OWN Val vn_t32398 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32399 = ({
VN_OWN Val vn_t32400 = get_33_gLoadOrder();
rt_array_length(vn_t32400);
});
rt_call_top(fn_1060_resolveAllModules, 2, (Val[]){vn_t32398, vn_t32399});
});
{ VN_OWN Val v_8448 = ({
VN_OWN Val vn_t32401 = ({
VN_OWN Val vn_t32402 = ({
VN_OWN Val vn_t32404 = ({
VN_OWN Val vn_t32406 = ({
VN_OWN Val vn_t32408 = rt_str_new("check ok: ", 10);
VN_OWN Val vn_t32409 = ({
VN_OWN Val vn_t32410 = rt_retain(v_8445);
rt_str_from_int(vn_t32410);
});
rt_str_concat(vn_t32408, vn_t32409);
});
VN_OWN Val vn_t32407 = rt_str_new(" file(s), ", 10);
rt_str_concat(vn_t32406, vn_t32407);
});
VN_OWN Val vn_t32405 = ({
VN_OWN Val vn_t32411 = ({
VN_OWN Val vn_t32412 = get_33_gLoadOrder();
rt_array_length(vn_t32412);
});
rt_str_from_int(vn_t32411);
});
rt_str_concat(vn_t32404, vn_t32405);
});
VN_OWN Val vn_t32403 = rt_str_new(" module(s)", 10);
rt_str_concat(vn_t32402, vn_t32403);
});
(rt_println(vn_t32401), rt_retain(g_ctor_0));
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
if (!vn_t32348) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1431_shellArgsFrom(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32413 = rt_retain(args[0]);
VN_OWN Val vn_t32414 = rt_retain(args[1]);
int vn_t32415 = 0;
if (!vn_t32415) {
VN_OWN Val v_8449 = rt_retain(vn_t32413);
VN_OWN Val v_8450 = rt_retain(vn_t32414);
vn_t32415 = 1;
{
{ VN_OWN Val v_8451 = ({
VN_OWN Val vn_t32416 = rt_retain(g_ctor_0);
rt_array_new(vn_t32416);
});
{ VN_OWN Val v_8452 = ({
VN_OWN Val vn_t32417 = rt_retain(v_8449);
VN_OWN Val vn_t32418 = rt_retain(v_8450);
VN_OWN Val vn_t32419 = rt_retain(v_8451);
rt_call_top(fn_1432_shellArgsFromGo, 3, (Val[]){vn_t32417, vn_t32418, vn_t32419});
});
{
VN_OWN Val vn_t32420 = rt_retain(v_8451);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32420});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t32415) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1432_shellArgsFromGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32421 = rt_retain(args[0]);
VN_OWN Val vn_t32422 = rt_retain(args[1]);
VN_OWN Val vn_t32423 = rt_retain(args[2]);
int vn_t32424 = 0;
if (!vn_t32424) {
VN_OWN Val v_8453 = rt_retain(vn_t32421);
VN_OWN Val v_8454 = rt_retain(vn_t32422);
VN_OWN Val v_8455 = rt_retain(vn_t32423);
vn_t32424 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32425 = rt_retain(v_8453);
VN_OWN Val vn_t32426 = rt_retain(v_8454);
rt_retain(vn_bool(rt_ge(vn_t32425, vn_t32426)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8456 = ({
VN_OWN Val vn_t32427 = rt_retain(v_8455);
VN_OWN Val vn_t32428 = ({
VN_OWN Val vn_t32429 = ({
VN_OWN Val vn_t32430 = rt_retain(v_8453);
rt_arg_at(vn_t32430);
});
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32429});
});
(rt_array_push(vn_t32427, vn_t32428), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8457 = ({
VN_OWN Val vn_t32431 = rt_retain(v_8455);
VN_OWN Val vn_t32432 = rt_str_new(" ", 1);
(rt_array_push(vn_t32431, vn_t32432), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32433 = rt_retain(v_8453);
VN_OWN Val vn_t32434 = rt_int((int64_t)1LL);
rt_add(vn_t32433, vn_t32434);
});
Val vn_ta_1 = rt_retain(v_8454);
Val vn_ta_2 = rt_retain(v_8455);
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
if (!vn_t32424) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1433_doRun(Val *env, Val *args) {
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
VN_OWN Val vn_t32435 = rt_retain(args[0]);
VN_OWN Val vn_t32436 = rt_retain(args[1]);
VN_OWN Val vn_t32437 = rt_retain(args[2]);
VN_OWN Val vn_t32438 = rt_retain(args[3]);
int vn_t32439 = 0;
if (!vn_t32439) {
VN_OWN Val v_8458 = rt_retain(vn_t32435);
VN_OWN Val v_8459 = rt_retain(vn_t32436);
VN_OWN Val v_8460 = rt_retain(vn_t32437);
VN_OWN Val v_8461 = rt_retain(vn_t32438);
vn_t32439 = 1;
{
{ VN_OWN Val v_8462 = ({
VN_OWN Val vn_t32440 = rt_str_new("/tmp/vuna-run-", 14);
VN_OWN Val vn_t32441 = ({
VN_OWN Val vn_t32442 = ({
VN_OWN Val vn_t32443 = rt_retain(g_ctor_0);
rt_now(vn_t32443);
});
rt_str_from_int(vn_t32442);
});
rt_str_concat(vn_t32440, vn_t32441);
});
{ VN_OWN Val v_8463 = ({
VN_OWN Val vn_t32444 = rt_retain(v_8458);
VN_OWN Val vn_t32445 = rt_str_new("emitC", 5);
VN_OWN Val vn_t32446 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t32444, vn_t32445, vn_t32446});
});
{ VN_OWN Val v_8464 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32447 = rt_retain(v_8463);
VN_OWN Val vn_t32448 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t32447, vn_t32448)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8463)) : (({
VN_OWN Val vn_t32449 = rt_retain(v_8462);
VN_OWN Val vn_t32450 = rt_str_new(".gen", 4);
rt_str_concat(vn_t32449, vn_t32450);
}));
});
{ VN_OWN Val v_8465 = ({
VN_OWN Val vn_t32451 = rt_retain(v_8458);
VN_OWN Val vn_t32452 = rt_str_new("out", 3);
VN_OWN Val vn_t32453 = rt_retain(v_8462);
(rt_map_set(vn_t32451, vn_t32452, vn_t32453), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8466 = ({
VN_OWN Val vn_t32454 = rt_retain(v_8458);
VN_OWN Val vn_t32455 = rt_retain(v_8459);
rt_call_top(fn_1403_doBuild, 2, (Val[]){vn_t32454, vn_t32455});
});
{ VN_OWN Val v_8467 = ({
VN_OWN Val vn_t32456 = ({
VN_OWN Val vn_t32457 = rt_retain(v_8460);
VN_OWN Val vn_t32458 = rt_int((int64_t)1LL);
rt_add(vn_t32457, vn_t32458);
});
VN_OWN Val vn_t32459 = rt_retain(v_8461);
rt_call_top(fn_1431_shellArgsFrom, 2, (Val[]){vn_t32456, vn_t32459});
});
{ VN_OWN Val v_8468 = ({
VN_OWN Val vn_t32460 = ({
VN_OWN Val vn_t32462 = rt_retain(v_8462);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32462});
});
VN_OWN Val vn_t32461 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32463 = rt_retain(v_8467);
VN_OWN Val vn_t32464 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32463, vn_t32464)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t32465 = rt_str_new(" ", 1);
VN_OWN Val vn_t32466 = rt_retain(v_8467);
rt_str_concat(vn_t32465, vn_t32466);
}));
});
rt_str_concat(vn_t32460, vn_t32461);
});
{ VN_OWN Val v_8469 = ({
VN_OWN Val vn_t32467 = rt_retain(v_8468);
rt_system(vn_t32467);
});
{ VN_OWN Val v_8470 = ({
VN_OWN Val vn_t32468 = ({
VN_OWN Val vn_t32469 = ({
VN_OWN Val vn_t32471 = ({
VN_OWN Val vn_t32473 = ({
VN_OWN Val vn_t32475 = ({
VN_OWN Val vn_t32477 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t32478 = ({
VN_OWN Val vn_t32479 = rt_retain(v_8464);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32479});
});
rt_str_concat(vn_t32477, vn_t32478);
});
VN_OWN Val vn_t32476 = rt_str_new(" ", 1);
rt_str_concat(vn_t32475, vn_t32476);
});
VN_OWN Val vn_t32474 = ({
VN_OWN Val vn_t32480 = rt_retain(v_8462);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32480});
});
rt_str_concat(vn_t32473, vn_t32474);
});
VN_OWN Val vn_t32472 = rt_str_new(" ", 1);
rt_str_concat(vn_t32471, vn_t32472);
});
VN_OWN Val vn_t32470 = ({
VN_OWN Val vn_t32481 = ({
VN_OWN Val vn_t32482 = rt_retain(v_8462);
VN_OWN Val vn_t32483 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t32482, vn_t32483);
});
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32481});
});
rt_str_concat(vn_t32469, vn_t32470);
});
rt_system(vn_t32468);
});
{ VN_OWN Val v_8471 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32484 = rt_retain(v_8469);
VN_OWN Val vn_t32485 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32484, vn_t32485)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32486 = rt_retain(v_8469);
(rt_exit(vn_t32486), rt_retain(g_ctor_0));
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

}

}

}
if (!vn_t32439) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1434_buildTestDriver(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32487 = rt_retain(args[0]);
VN_OWN Val vn_t32488 = rt_retain(args[1]);
VN_OWN Val vn_t32489 = rt_retain(args[2]);
int vn_t32490 = 0;
if (!vn_t32490) {
VN_OWN Val v_8472 = rt_retain(vn_t32487);
VN_OWN Val v_8473 = rt_retain(vn_t32488);
VN_OWN Val v_8474 = rt_retain(vn_t32489);
vn_t32490 = 1;
{
{ VN_OWN Val v_8475 = ({
VN_OWN Val vn_t32491 = rt_retain(v_8473);
rt_call_top(fn_1370_packageRootFor, 1, (Val[]){vn_t32491});
});
{ VN_OWN Val v_8476 = ({
VN_OWN Val vn_t32492 = rt_retain(v_8472);
VN_OWN Val vn_t32493 = rt_retain(v_8475);
rt_call_top(fn_1402_resolvePrelude, 2, (Val[]){vn_t32492, vn_t32493});
});
{ VN_OWN Val v_8477 = ({
VN_OWN Val vn_t32494 = rt_retain(v_8475);
VN_OWN Val vn_t32495 = rt_retain(v_8473);
rt_call_top(fn_1384_writeDriverSource, 2, (Val[]){vn_t32494, vn_t32495});
});
{ VN_OWN Val v_8478 = ({
VN_OWN Val vn_t32496 = rt_retain(g_ctor_0);
rt_map_new(vn_t32496);
});
{ VN_OWN Val v_8479 = ({
VN_OWN Val vn_t32497 = rt_retain(v_8478);
VN_OWN Val vn_t32498 = rt_str_new("out", 3);
VN_OWN Val vn_t32499 = rt_retain(v_8474);
(rt_map_set(vn_t32497, vn_t32498, vn_t32499), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8480 = ({
VN_OWN Val vn_t32500 = rt_retain(v_8478);
VN_OWN Val vn_t32501 = rt_str_new("root", 4);
VN_OWN Val vn_t32502 = rt_retain(v_8475);
(rt_map_set(vn_t32500, vn_t32501, vn_t32502), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8481 = ({
VN_OWN Val vn_t32503 = rt_retain(v_8478);
VN_OWN Val vn_t32504 = rt_str_new("prelude", 7);
VN_OWN Val vn_t32505 = rt_retain(v_8476);
(rt_map_set(vn_t32503, vn_t32504, vn_t32505), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8482 = ({
VN_OWN Val vn_t32506 = rt_retain(v_8478);
VN_OWN Val vn_t32507 = rt_str_new("runtime", 7);
VN_OWN Val vn_t32508 = ({
VN_OWN Val vn_t32509 = rt_retain(v_8472);
VN_OWN Val vn_t32510 = rt_str_new("runtime", 7);
VN_OWN Val vn_t32511 = rt_str_new("runtime", 7);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t32509, vn_t32510, vn_t32511});
});
(rt_map_set(vn_t32506, vn_t32507, vn_t32508), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8483 = ({
VN_OWN Val vn_t32512 = rt_retain(v_8478);
VN_OWN Val vn_t32513 = rt_str_new("cc", 2);
VN_OWN Val vn_t32514 = ({
VN_OWN Val vn_t32515 = rt_retain(v_8472);
VN_OWN Val vn_t32516 = rt_str_new("cc", 2);
VN_OWN Val vn_t32517 = rt_str_new("cc", 2);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t32515, vn_t32516, vn_t32517});
});
(rt_map_set(vn_t32512, vn_t32513, vn_t32514), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8484 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32518 = ({
VN_OWN Val vn_t32520 = rt_retain(v_8472);
VN_OWN Val vn_t32521 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t32522 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t32520, vn_t32521, vn_t32522});
});
VN_OWN Val vn_t32519 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t32518, vn_t32519)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32523 = rt_retain(v_8478);
VN_OWN Val vn_t32524 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t32525 = ({
VN_OWN Val vn_t32526 = rt_retain(v_8472);
VN_OWN Val vn_t32527 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t32528 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t32526, vn_t32527, vn_t32528});
});
(rt_map_set(vn_t32523, vn_t32524, vn_t32525), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8485 = ({
VN_OWN Val vn_t32529 = rt_int((int64_t)0LL);
rt_call_top(fn_1079_setSplitN, 1, (Val[]){vn_t32529});
});
{ VN_OWN Val v_8486 = ({
VN_OWN Val vn_t32530 = rt_retain(v_8478);
VN_OWN Val vn_t32531 = rt_retain(v_8477);
rt_call_top(fn_1403_doBuild, 2, (Val[]){vn_t32530, vn_t32531});
});
{ VN_OWN Val v_8487 = ({
VN_OWN Val vn_t32532 = rt_retain(v_8477);
rt_call_top(fn_1385_removeFileIfExists, 1, (Val[]){vn_t32532});
});
{ VN_OWN Val v_8488 = ({
VN_OWN Val vn_t32533 = ({
VN_OWN Val vn_t32534 = rt_retain(v_8474);
VN_OWN Val vn_t32535 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t32534, vn_t32535);
});
rt_call_top(fn_1385_removeFileIfExists, 1, (Val[]){vn_t32533});
});
{ VN_OWN Val v_8489 = ({
VN_OWN Val vn_t32536 = ({
VN_OWN Val vn_t32537 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t32538 = ({
VN_OWN Val vn_t32539 = ({
VN_OWN Val vn_t32540 = rt_retain(v_8474);
VN_OWN Val vn_t32541 = rt_str_new(".gen", 4);
rt_str_concat(vn_t32540, vn_t32541);
});
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32539});
});
rt_str_concat(vn_t32537, vn_t32538);
});
rt_system(vn_t32536);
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
if (!vn_t32490) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1435_appendCliArg(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32542 = rt_retain(args[0]);
VN_OWN Val vn_t32543 = rt_retain(args[1]);
VN_OWN Val vn_t32544 = rt_retain(args[2]);
int vn_t32545 = 0;
if (!vn_t32545) {
VN_OWN Val v_8490 = rt_retain(vn_t32542);
VN_OWN Val v_8491 = rt_retain(vn_t32543);
VN_OWN Val v_8492 = rt_retain(vn_t32544);
vn_t32545 = 1;
{
{ VN_OWN Val v_8493 = ({
VN_OWN Val vn_t32546 = rt_retain(v_8490);
VN_OWN Val vn_t32547 = rt_str_new(" ", 1);
(rt_array_push(vn_t32546, vn_t32547), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8494 = ({
VN_OWN Val vn_t32548 = rt_retain(v_8490);
VN_OWN Val vn_t32549 = rt_retain(v_8491);
(rt_array_push(vn_t32548, vn_t32549), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8495 = ({
VN_OWN Val vn_t32550 = rt_retain(v_8490);
VN_OWN Val vn_t32551 = rt_str_new(" ", 1);
(rt_array_push(vn_t32550, vn_t32551), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8496 = ({
VN_OWN Val vn_t32552 = rt_retain(v_8490);
VN_OWN Val vn_t32553 = ({
VN_OWN Val vn_t32554 = rt_retain(v_8492);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32554});
});
(rt_array_push(vn_t32552, vn_t32553), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t32545) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1436_appendCliFlag(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32555 = rt_retain(args[0]);
VN_OWN Val vn_t32556 = rt_retain(args[1]);
int vn_t32557 = 0;
if (!vn_t32557) {
VN_OWN Val v_8497 = rt_retain(vn_t32555);
VN_OWN Val v_8498 = rt_retain(vn_t32556);
vn_t32557 = 1;
{
{ VN_OWN Val v_8499 = ({
VN_OWN Val vn_t32558 = rt_retain(v_8497);
VN_OWN Val vn_t32559 = rt_str_new(" ", 1);
(rt_array_push(vn_t32558, vn_t32559), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8500 = ({
VN_OWN Val vn_t32560 = rt_retain(v_8497);
VN_OWN Val vn_t32561 = rt_retain(v_8498);
(rt_array_push(vn_t32560, vn_t32561), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t32557) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1437_appendCliList(Val *env, Val *args) {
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
VN_OWN Val vn_t32562 = rt_retain(args[0]);
VN_OWN Val vn_t32563 = rt_retain(args[1]);
VN_OWN Val vn_t32564 = rt_retain(args[2]);
VN_OWN Val vn_t32565 = rt_retain(args[3]);
VN_OWN Val vn_t32566 = rt_retain(args[4]);
int vn_t32567 = 0;
if (!vn_t32567) {
VN_OWN Val v_8501 = rt_retain(vn_t32562);
VN_OWN Val v_8502 = rt_retain(vn_t32563);
VN_OWN Val v_8503 = rt_retain(vn_t32564);
VN_OWN Val v_8504 = rt_retain(vn_t32565);
VN_OWN Val v_8505 = rt_retain(vn_t32566);
vn_t32567 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32568 = rt_retain(v_8504);
VN_OWN Val vn_t32569 = rt_retain(v_8505);
rt_retain(vn_bool(rt_ge(vn_t32568, vn_t32569)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8506 = ({
VN_OWN Val vn_t32570 = rt_retain(v_8501);
VN_OWN Val vn_t32571 = rt_retain(v_8502);
VN_OWN Val vn_t32572 = ({
VN_OWN Val vn_t32573 = rt_retain(v_8503);
VN_OWN Val vn_t32574 = rt_retain(v_8504);
rt_array_get(vn_t32573, vn_t32574);
});
rt_call_top(fn_1435_appendCliArg, 3, (Val[]){vn_t32570, vn_t32571, vn_t32572});
});
Val vn_ta_0 = rt_retain(v_8501);
Val vn_ta_1 = rt_retain(v_8502);
Val vn_ta_2 = rt_retain(v_8503);
Val vn_ta_3 = ({
VN_OWN Val vn_t32575 = rt_retain(v_8504);
VN_OWN Val vn_t32576 = rt_int((int64_t)1LL);
rt_add(vn_t32575, vn_t32576);
});
Val vn_ta_4 = rt_retain(v_8505);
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
if (!vn_t32567) rt_match_fail();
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
Val fn_1438_testDriverCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32577 = rt_retain(args[0]);
VN_OWN Val vn_t32578 = rt_retain(args[1]);
VN_OWN Val vn_t32579 = rt_retain(args[2]);
int vn_t32580 = 0;
if (!vn_t32580) {
VN_OWN Val v_8507 = rt_retain(vn_t32577);
VN_OWN Val v_8508 = rt_retain(vn_t32578);
VN_OWN Val v_8509 = rt_retain(vn_t32579);
vn_t32580 = 1;
{
{ VN_OWN Val v_8510 = ({
VN_OWN Val vn_t32581 = rt_retain(v_8508);
rt_call_top(fn_1370_packageRootFor, 1, (Val[]){vn_t32581});
});
{ VN_OWN Val v_8511 = ({
VN_OWN Val vn_t32582 = rt_retain(v_8507);
VN_OWN Val vn_t32583 = rt_str_new("compiler", 8);
VN_OWN Val vn_t32584 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t32582, vn_t32583, vn_t32584});
});
{ VN_OWN Val v_8512 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32585 = rt_retain(v_8511);
VN_OWN Val vn_t32586 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32585, vn_t32586)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32587 = rt_retain(g_ctor_0);
rt_call_top(fn_1428_selfCompilerPath, 1, (Val[]){vn_t32587});
})) : (rt_retain(v_8511));
});
{ VN_OWN Val v_8513 = ({
VN_OWN Val vn_t32588 = rt_retain(v_8507);
VN_OWN Val vn_t32589 = rt_retain(v_8510);
rt_call_top(fn_1402_resolvePrelude, 2, (Val[]){vn_t32588, vn_t32589});
});
{ VN_OWN Val v_8514 = ({
VN_OWN Val vn_t32590 = rt_retain(v_8507);
VN_OWN Val vn_t32591 = rt_str_new("runtime", 7);
VN_OWN Val vn_t32592 = rt_str_new("runtime", 7);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t32590, vn_t32591, vn_t32592});
});
{ VN_OWN Val v_8515 = ({
VN_OWN Val vn_t32593 = rt_retain(v_8507);
VN_OWN Val vn_t32594 = rt_str_new("cc", 2);
VN_OWN Val vn_t32595 = rt_str_new("cc", 2);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t32593, vn_t32594, vn_t32595});
});
{ VN_OWN Val v_8516 = ({
VN_OWN Val vn_t32596 = rt_retain(v_8507);
VN_OWN Val vn_t32597 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t32598 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t32596, vn_t32597, vn_t32598});
});
{ VN_OWN Val v_8517 = ({
VN_OWN Val vn_t32599 = rt_retain(g_ctor_0);
rt_array_new(vn_t32599);
});
{ VN_OWN Val v_8518 = ({
VN_OWN Val vn_t32600 = rt_retain(v_8517);
VN_OWN Val vn_t32601 = ({
VN_OWN Val vn_t32602 = rt_retain(v_8509);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32602});
});
(rt_array_push(vn_t32600, vn_t32601), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8519 = ({
VN_OWN Val vn_t32603 = rt_retain(v_8517);
VN_OWN Val vn_t32604 = rt_str_new(" ", 1);
(rt_array_push(vn_t32603, vn_t32604), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8520 = ({
VN_OWN Val vn_t32605 = rt_retain(v_8517);
VN_OWN Val vn_t32606 = ({
VN_OWN Val vn_t32607 = rt_retain(v_8508);
rt_call_top(fn_1405_shellQuote, 1, (Val[]){vn_t32607});
});
(rt_array_push(vn_t32605, vn_t32606), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8521 = ({
VN_OWN Val vn_t32608 = rt_retain(v_8517);
VN_OWN Val vn_t32609 = rt_str_new("--compiler", 10);
VN_OWN Val vn_t32610 = rt_retain(v_8512);
rt_call_top(fn_1435_appendCliArg, 3, (Val[]){vn_t32608, vn_t32609, vn_t32610});
});
{ VN_OWN Val v_8522 = ({
VN_OWN Val vn_t32611 = rt_retain(v_8517);
VN_OWN Val vn_t32612 = rt_str_new("--prelude", 9);
VN_OWN Val vn_t32613 = rt_retain(v_8513);
rt_call_top(fn_1435_appendCliArg, 3, (Val[]){vn_t32611, vn_t32612, vn_t32613});
});
{ VN_OWN Val v_8523 = ({
VN_OWN Val vn_t32614 = rt_retain(v_8517);
VN_OWN Val vn_t32615 = rt_str_new("--runtime", 9);
VN_OWN Val vn_t32616 = rt_retain(v_8514);
rt_call_top(fn_1435_appendCliArg, 3, (Val[]){vn_t32614, vn_t32615, vn_t32616});
});
{ VN_OWN Val v_8524 = ({
VN_OWN Val vn_t32617 = rt_retain(v_8517);
VN_OWN Val vn_t32618 = rt_str_new("--cc", 4);
VN_OWN Val vn_t32619 = rt_retain(v_8515);
rt_call_top(fn_1435_appendCliArg, 3, (Val[]){vn_t32617, vn_t32618, vn_t32619});
});
{ VN_OWN Val v_8525 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32620 = rt_retain(v_8516);
VN_OWN Val vn_t32621 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t32620, vn_t32621)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32622 = rt_retain(v_8517);
VN_OWN Val vn_t32623 = rt_str_new("--runtime-obj", 13);
VN_OWN Val vn_t32624 = rt_retain(v_8516);
rt_call_top(fn_1435_appendCliArg, 3, (Val[]){vn_t32622, vn_t32623, vn_t32624});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8526 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32625 = rt_retain(v_8507);
VN_OWN Val vn_t32626 = rt_str_new("timeout", 7);
rt_retain(vn_bool(rt_map_has(vn_t32625, vn_t32626)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32627 = rt_retain(v_8517);
VN_OWN Val vn_t32628 = rt_str_new("--timeout", 9);
VN_OWN Val vn_t32629 = ({
VN_OWN Val vn_t32630 = rt_retain(v_8507);
VN_OWN Val vn_t32631 = rt_str_new("timeout", 7);
VN_OWN Val vn_t32632 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t32630, vn_t32631, vn_t32632});
});
rt_call_top(fn_1435_appendCliArg, 3, (Val[]){vn_t32627, vn_t32628, vn_t32629});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8527 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32633 = rt_retain(v_8507);
VN_OWN Val vn_t32634 = rt_str_new("split", 5);
rt_retain(vn_bool(rt_map_has(vn_t32633, vn_t32634)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32635 = rt_retain(v_8517);
VN_OWN Val vn_t32636 = rt_str_new("--split", 7);
VN_OWN Val vn_t32637 = ({
VN_OWN Val vn_t32638 = rt_retain(v_8507);
VN_OWN Val vn_t32639 = rt_str_new("split", 5);
VN_OWN Val vn_t32640 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t32638, vn_t32639, vn_t32640});
});
rt_call_top(fn_1435_appendCliArg, 3, (Val[]){vn_t32635, vn_t32636, vn_t32637});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8528 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32641 = rt_retain(v_8507);
VN_OWN Val vn_t32642 = rt_str_new("list", 4);
rt_retain(vn_bool(rt_map_has(vn_t32641, vn_t32642)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32643 = rt_retain(v_8517);
VN_OWN Val vn_t32644 = rt_str_new("--list", 6);
rt_call_top(fn_1436_appendCliFlag, 2, (Val[]){vn_t32643, vn_t32644});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8529 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32645 = rt_retain(v_8507);
VN_OWN Val vn_t32646 = rt_str_new("name", 4);
rt_retain(vn_bool(rt_map_has(vn_t32645, vn_t32646)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32647 = rt_retain(v_8507);
VN_OWN Val vn_t32648 = rt_str_new("name", 4);
VN_OWN Val vn_t32649 = ({
VN_OWN Val vn_t32650 = rt_retain(g_ctor_0);
rt_array_new(vn_t32650);
});
rt_map_get(vn_t32647, vn_t32648, vn_t32649);
})) : (({
VN_OWN Val vn_t32651 = rt_retain(g_ctor_0);
rt_array_new(vn_t32651);
}));
});
{ VN_OWN Val v_8530 = ({
VN_OWN Val vn_t32652 = rt_retain(v_8517);
VN_OWN Val vn_t32653 = rt_str_new("--name", 6);
VN_OWN Val vn_t32654 = rt_retain(v_8529);
VN_OWN Val vn_t32655 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32656 = ({
VN_OWN Val vn_t32657 = rt_retain(v_8529);
rt_array_length(vn_t32657);
});
rt_call_top(fn_1437_appendCliList, 5, (Val[]){vn_t32652, vn_t32653, vn_t32654, vn_t32655, vn_t32656});
});
{ VN_OWN Val v_8531 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32658 = rt_retain(v_8507);
VN_OWN Val vn_t32659 = rt_str_new("only", 4);
rt_retain(vn_bool(rt_map_has(vn_t32658, vn_t32659)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32660 = rt_retain(v_8507);
VN_OWN Val vn_t32661 = rt_str_new("only", 4);
VN_OWN Val vn_t32662 = ({
VN_OWN Val vn_t32663 = rt_retain(g_ctor_0);
rt_array_new(vn_t32663);
});
rt_map_get(vn_t32660, vn_t32661, vn_t32662);
})) : (({
VN_OWN Val vn_t32664 = rt_retain(g_ctor_0);
rt_array_new(vn_t32664);
}));
});
{ VN_OWN Val v_8532 = ({
VN_OWN Val vn_t32665 = rt_retain(v_8517);
VN_OWN Val vn_t32666 = rt_str_new("--only", 6);
VN_OWN Val vn_t32667 = rt_retain(v_8531);
VN_OWN Val vn_t32668 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32669 = ({
VN_OWN Val vn_t32670 = rt_retain(v_8531);
rt_array_length(vn_t32670);
});
rt_call_top(fn_1437_appendCliList, 5, (Val[]){vn_t32665, vn_t32666, vn_t32667, vn_t32668, vn_t32669});
});
{
VN_OWN Val vn_t32671 = rt_retain(v_8517);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32671});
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
if (!vn_t32580) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1439_runTestCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32672 = rt_retain(args[0]);
VN_OWN Val vn_t32673 = rt_retain(args[1]);
int vn_t32674 = 0;
if (!vn_t32674) {
VN_OWN Val v_8533 = rt_retain(vn_t32672);
VN_OWN Val v_8534 = rt_retain(vn_t32673);
vn_t32674 = 1;
{
{ VN_OWN Val v_8535 = ({
VN_OWN Val vn_t32675 = rt_retain(v_8533);
VN_OWN Val vn_t32676 = rt_str_new("buildDriver", 11);
VN_OWN Val vn_t32677 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t32675, vn_t32676, vn_t32677});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32678 = rt_retain(v_8535);
VN_OWN Val vn_t32679 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t32678, vn_t32679)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32680 = rt_retain(v_8533);
VN_OWN Val vn_t32681 = rt_retain(v_8534);
VN_OWN Val vn_t32682 = rt_retain(v_8535);
vn_result = rt_tail_make(fn_1434_buildTestDriver, 3, (Val[]){vn_t32680, vn_t32681, vn_t32682});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_8536 = ({
VN_OWN Val vn_t32683 = rt_retain(v_8533);
VN_OWN Val vn_t32684 = rt_str_new("driver", 6);
VN_OWN Val vn_t32685 = rt_str_new("", 0);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t32683, vn_t32684, vn_t32685});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32686 = rt_retain(v_8536);
VN_OWN Val vn_t32687 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t32686, vn_t32687)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8537 = ({
VN_OWN Val vn_t32688 = rt_retain(v_8533);
VN_OWN Val vn_t32689 = rt_retain(v_8534);
VN_OWN Val vn_t32690 = rt_retain(v_8536);
rt_call_top(fn_1438_testDriverCommand, 3, (Val[]){vn_t32688, vn_t32689, vn_t32690});
});
{ VN_OWN Val v_8538 = ({
VN_OWN Val vn_t32691 = rt_retain(v_8537);
rt_system(vn_t32691);
});
{ VN_OWN Val v_8539 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32692 = rt_retain(v_8538);
VN_OWN Val vn_t32693 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32692, vn_t32693)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32694 = rt_retain(v_8538);
(rt_exit(vn_t32694), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_8540 = ({
VN_OWN Val vn_t32695 = rt_str_new("/tmp/vuna-test-driver-", 22);
VN_OWN Val vn_t32696 = ({
VN_OWN Val vn_t32697 = ({
VN_OWN Val vn_t32698 = rt_retain(g_ctor_0);
rt_now(vn_t32698);
});
rt_str_from_int(vn_t32697);
});
rt_str_concat(vn_t32695, vn_t32696);
});
{ VN_OWN Val v_8541 = ({
VN_OWN Val vn_t32699 = rt_retain(v_8533);
VN_OWN Val vn_t32700 = rt_retain(v_8534);
VN_OWN Val vn_t32701 = rt_retain(v_8540);
rt_call_top(fn_1434_buildTestDriver, 3, (Val[]){vn_t32699, vn_t32700, vn_t32701});
});
{ VN_OWN Val v_8542 = ({
VN_OWN Val vn_t32702 = rt_retain(v_8533);
VN_OWN Val vn_t32703 = rt_retain(v_8534);
VN_OWN Val vn_t32704 = rt_retain(v_8540);
rt_call_top(fn_1438_testDriverCommand, 3, (Val[]){vn_t32702, vn_t32703, vn_t32704});
});
{ VN_OWN Val v_8543 = ({
VN_OWN Val vn_t32705 = rt_retain(v_8542);
rt_system(vn_t32705);
});
{ VN_OWN Val v_8544 = ({
VN_OWN Val vn_t32706 = rt_retain(v_8540);
rt_call_top(fn_1385_removeFileIfExists, 1, (Val[]){vn_t32706});
});
{ VN_OWN Val v_8545 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32707 = rt_retain(v_8543);
VN_OWN Val vn_t32708 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32707, vn_t32708)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32709 = rt_retain(v_8543);
(rt_exit(vn_t32709), rt_retain(g_ctor_0));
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

}
}

}

}

}
if (!vn_t32674) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1440_main(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32710 = rt_retain(args[0]);
int vn_t32711 = 0;
if (!vn_t32711) {
if (rt_is_adt(vn_t32710) && rt_adt_tag(vn_t32710) == 0) {
vn_t32711 = 1;
{
{ VN_OWN Val v_8546 = ({
VN_OWN Val vn_t32712 = rt_retain(g_ctor_0);
rt_arg_count(vn_t32712);
});
{ VN_OWN Val v_8547 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32713 = rt_retain(v_8546);
VN_OWN Val vn_t32714 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t32713, vn_t32714)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32715 = rt_str_new("usage: vuna <check|emit-c|build|run|test> <path> [options]", 58);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32715});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8548 = ({
VN_OWN Val vn_t32716 = rt_int((int64_t)0LL);
rt_arg_at(vn_t32716);
});
{ VN_OWN Val v_8549 = ({
VN_OWN Val vn_t32717 = rt_retain(g_ctor_0);
rt_map_new(vn_t32717);
});
{ VN_OWN Val v_8550 = ({
VN_OWN Val vn_t32718 = rt_retain(g_ctor_0);
rt_array_new(vn_t32718);
});
{ VN_OWN Val v_8551 = ({
VN_OWN Val vn_t32719 = rt_retain(v_8550);
VN_OWN Val vn_t32720 = rt_str_new("", 0);
(rt_array_push(vn_t32719, vn_t32720), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8552 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32721 = rt_retain(v_8548);
VN_OWN Val vn_t32722 = rt_str_new("run", 3);
rt_retain(vn_bool(rt_eq(vn_t32721, vn_t32722)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32723 = rt_int((int64_t)1LL);
VN_OWN Val vn_t32724 = rt_retain(v_8546);
rt_call_top(fn_1394_findDoubleDash, 2, (Val[]){vn_t32723, vn_t32724});
})) : (rt_retain(v_8546));
});
{ VN_OWN Val v_8553 = ({
VN_OWN Val vn_t32725 = rt_int((int64_t)1LL);
VN_OWN Val vn_t32726 = rt_retain(v_8552);
VN_OWN Val vn_t32727 = rt_retain(v_8546);
VN_OWN Val vn_t32728 = rt_retain(v_8549);
VN_OWN Val vn_t32729 = rt_retain(v_8550);
rt_call_top(fn_1393_parseCliArgsUntil, 5, (Val[]){vn_t32725, vn_t32726, vn_t32727, vn_t32728, vn_t32729});
});
{ VN_OWN Val v_8554 = ({
VN_OWN Val vn_t32730 = rt_retain(v_8550);
VN_OWN Val vn_t32731 = rt_int((int64_t)0LL);
rt_array_get(vn_t32730, vn_t32731);
});
{ VN_OWN Val v_8555 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32732 = rt_retain(v_8554);
VN_OWN Val vn_t32733 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32732, vn_t32733)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t32734 = rt_retain(v_8548);
VN_OWN Val vn_t32735 = rt_str_new("test", 4);
rt_retain(vn_bool(rt_eq(vn_t32734, vn_t32735)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("tests", 5)) : (rt_retain(v_8554));
});
{ VN_OWN Val v_8556 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32736 = rt_retain(v_8555);
VN_OWN Val vn_t32737 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32736, vn_t32737)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32738 = rt_str_new("missing entry file", 18);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32738});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8557 = ({
VN_OWN Val vn_t32739 = ({
VN_OWN Val vn_t32740 = rt_retain(v_8549);
VN_OWN Val vn_t32741 = rt_str_new("split", 5);
VN_OWN Val vn_t32742 = rt_str_new("8", 1);
rt_call_top(fn_1391_optGet, 3, (Val[]){vn_t32740, vn_t32741, vn_t32742});
});
rt_str_to_int(vn_t32739);
});
{ VN_OWN Val v_8558 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32743 = rt_retain(v_8557);
VN_OWN Val vn_t32744 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t32743, vn_t32744)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32745 = rt_str_new("--split requires a non-negative integer", 39);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32745});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8559 = ({
VN_OWN Val vn_t32746 = rt_retain(v_8557);
rt_call_top(fn_1079_setSplitN, 1, (Val[]){vn_t32746});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32747 = rt_retain(v_8548);
VN_OWN Val vn_t32748 = rt_str_new("check", 5);
rt_retain(vn_bool(rt_eq(vn_t32747, vn_t32748)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32749 = rt_retain(v_8549);
VN_OWN Val vn_t32750 = rt_retain(v_8555);
vn_result = rt_tail_make(fn_1430_doCheck, 2, (Val[]){vn_t32749, vn_t32750});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32751 = rt_retain(v_8548);
VN_OWN Val vn_t32752 = rt_str_new("run", 3);
rt_retain(vn_bool(rt_eq(vn_t32751, vn_t32752)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32753 = rt_retain(v_8549);
VN_OWN Val vn_t32754 = rt_retain(v_8555);
VN_OWN Val vn_t32755 = rt_retain(v_8552);
VN_OWN Val vn_t32756 = rt_retain(v_8546);
vn_result = rt_tail_make(fn_1433_doRun, 4, (Val[]){vn_t32753, vn_t32754, vn_t32755, vn_t32756});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32757 = rt_retain(v_8548);
VN_OWN Val vn_t32758 = rt_str_new("build", 5);
rt_retain(vn_bool(rt_eq(vn_t32757, vn_t32758)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32759 = rt_retain(v_8549);
VN_OWN Val vn_t32760 = rt_retain(v_8555);
vn_result = rt_tail_make(fn_1403_doBuild, 2, (Val[]){vn_t32759, vn_t32760});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32761 = rt_retain(v_8548);
VN_OWN Val vn_t32762 = rt_str_new("emit-c", 6);
rt_retain(vn_bool(rt_eq(vn_t32761, vn_t32762)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32763 = rt_retain(v_8549);
VN_OWN Val vn_t32764 = rt_retain(v_8555);
vn_result = rt_tail_make(fn_1404_doEmitC, 2, (Val[]){vn_t32763, vn_t32764});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32765 = rt_retain(v_8548);
VN_OWN Val vn_t32766 = rt_str_new("test", 4);
rt_retain(vn_bool(rt_eq(vn_t32765, vn_t32766)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32767 = rt_retain(v_8549);
VN_OWN Val vn_t32768 = rt_retain(v_8555);
vn_result = rt_tail_make(fn_1439_runTestCommand, 2, (Val[]){vn_t32767, vn_t32768});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32769 = ({
VN_OWN Val vn_t32770 = rt_str_new("unknown command: ", 17);
VN_OWN Val vn_t32771 = rt_retain(v_8548);
rt_str_concat(vn_t32770, vn_t32771);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t32769});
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
if (!vn_t32711) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val get_1_gCountersBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32772 = ({
VN_OWN Val vn_t32773 = rt_retain(g_ctor_0);
rt_call_top(fn_159_makeCounters, 1, (Val[]){vn_t32773});
});
rt_call_top(fn_160_boxOf, 1, (Val[]){vn_t32772});
});
  }
  return rt_retain(cell);
}
Val get_2_gRs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32774 = rt_retain(g_ctor_0);
rt_call_top(fn_176_makeRs, 1, (Val[]){vn_t32774});
});
  }
  return rt_retain(cell);
}
Val get_3_gCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32775 = rt_retain(g_ctor_0);
rt_array_new(vn_t32775);
});
  }
  return rt_retain(cell);
}
Val get_4_gOps(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32776 = rt_retain(g_ctor_0);
rt_array_new(vn_t32776);
});
  }
  return rt_retain(cell);
}
Val get_5_gFuncs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32777 = rt_retain(g_ctor_0);
rt_array_new(vn_t32777);
});
  }
  return rt_retain(cell);
}
Val get_6_gVals(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32778 = rt_retain(g_ctor_0);
rt_array_new(vn_t32778);
});
  }
  return rt_retain(cell);
}
Val get_7_gModules(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32779 = rt_retain(g_ctor_0);
rt_array_new(vn_t32779);
});
  }
  return rt_retain(cell);
}
Val get_8_gFields(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32780 = rt_retain(g_ctor_0);
rt_map_new(vn_t32780);
});
  }
  return rt_retain(cell);
}
Val get_9_gModulesInfo(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32781 = rt_retain(g_ctor_0);
rt_map_new(vn_t32781);
});
  }
  return rt_retain(cell);
}
Val get_10_gClasses(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32782 = rt_retain(g_ctor_0);
rt_map_new(vn_t32782);
});
  }
  return rt_retain(cell);
}
Val get_11_gInstances(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32783 = rt_retain(g_ctor_0);
rt_map_new(vn_t32783);
});
  }
  return rt_retain(cell);
}
Val get_12_gTyNodes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32784 = rt_retain(g_ctor_0);
rt_call_top(fn_234_makeTyStore, 1, (Val[]){vn_t32784});
});
  }
  return rt_retain(cell);
}
Val get_13_gTyPrims(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32785 = rt_retain(g_ctor_0);
rt_call_top(fn_235_makePrimSlots, 1, (Val[]){vn_t32785});
});
  }
  return rt_retain(cell);
}
Val get_14_gBuiltinSchemes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32786 = rt_retain(g_ctor_0);
rt_map_new(vn_t32786);
});
  }
  return rt_retain(cell);
}
Val get_15_gTyCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32787 = rt_retain(g_ctor_0);
rt_map_new(vn_t32787);
});
  }
  return rt_retain(cell);
}
Val get_16_gEffStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32788 = rt_retain(g_ctor_0);
rt_array_new(vn_t32788);
});
  }
  return rt_retain(cell);
}
Val get_17_gEffTopBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32789 = rt_int((int64_t)0LL);
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t32789});
});
  }
  return rt_retain(cell);
}
Val get_18_gTcTermVarMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32790 = rt_retain(g_ctor_0);
rt_map_new(vn_t32790);
});
  }
  return rt_retain(cell);
}
Val get_19_gTcCtxBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32791 = ({
VN_OWN Val vn_t32792 = rt_retain(g_ctor_0);
rt_array_new(vn_t32792);
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t32791});
});
  }
  return rt_retain(cell);
}
Val get_20_gTermSccMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32793 = rt_retain(g_ctor_0);
rt_map_new(vn_t32793);
});
  }
  return rt_retain(cell);
}
Val get_21_gInfLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32794 = rt_retain(g_ctor_0);
rt_array_new(vn_t32794);
});
  }
  return rt_retain(cell);
}
Val get_22_gInfLitSetBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32795 = ({
VN_OWN Val vn_t32796 = rt_retain(g_ctor_0);
rt_map_new(vn_t32796);
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t32795});
});
  }
  return rt_retain(cell);
}
Val get_23_gSpecLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32797 = rt_retain(g_ctor_0);
rt_map_new(vn_t32797);
});
  }
  return rt_retain(cell);
}
Val get_24_gBuiltins(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32798 = rt_retain(g_ctor_0);
rt_call_top(fn_568_makeBuiltins, 1, (Val[]){vn_t32798});
});
  }
  return rt_retain(cell);
}
Val get_25_gToml(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32799 = rt_retain(g_ctor_0);
rt_call_top(fn_686_makeTomlState, 1, (Val[]){vn_t32799});
});
  }
  return rt_retain(cell);
}
Val get_26_gFixities(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32800 = rt_retain(g_ctor_0);
rt_map_new(vn_t32800);
});
  }
  return rt_retain(cell);
}
Val get_27_gLex(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32801 = rt_retain(g_ctor_0);
rt_call_top(fn_766_makeLex, 1, (Val[]){vn_t32801});
});
  }
  return rt_retain(cell);
}
Val get_29_singleSyms(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = rt_str_new("()[]{},:=.|\\+-*/%<>@`", 21);
  }
  return rt_retain(cell);
}
Val get_30_gPs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32802 = rt_retain(g_ctor_0);
rt_call_top(fn_824_makePs, 1, (Val[]){vn_t32802});
});
  }
  return rt_retain(cell);
}
Val get_31_gMatchStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32803 = rt_retain(g_ctor_0);
rt_array_new(vn_t32803);
});
  }
  return rt_retain(cell);
}
Val get_32_gRootBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32804 = ({
VN_OWN Val vn_t32805 = rt_retain(g_ctor_0);
rt_call_top(fn_1025_makeRoot, 1, (Val[]){vn_t32805});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t32804});
});
  }
  return rt_retain(cell);
}
Val get_33_gLoadOrder(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32806 = rt_retain(g_ctor_0);
rt_array_new(vn_t32806);
});
  }
  return rt_retain(cell);
}
Val get_34_gLoaded(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32807 = rt_retain(g_ctor_0);
rt_map_new(vn_t32807);
});
  }
  return rt_retain(cell);
}
Val get_35_gVisiting(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32808 = rt_retain(g_ctor_0);
rt_map_new(vn_t32808);
});
  }
  return rt_retain(cell);
}
Val get_36_gModuleOrigins(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32809 = rt_retain(g_ctor_0);
rt_map_new(vn_t32809);
});
  }
  return rt_retain(cell);
}
Val get_37_gPackages(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32810 = rt_retain(g_ctor_0);
rt_map_new(vn_t32810);
});
  }
  return rt_retain(cell);
}
Val get_38_gPkgVisiting(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32811 = rt_retain(g_ctor_0);
rt_map_new(vn_t32811);
});
  }
  return rt_retain(cell);
}
Val get_39_gProgMeta(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32812 = rt_retain(g_ctor_0);
rt_array_new(vn_t32812);
});
  }
  return rt_retain(cell);
}
Val get_40_gCg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32813 = rt_retain(g_ctor_0);
rt_call_top(fn_1061_makeCg, 1, (Val[]){vn_t32813});
});
  }
  return rt_retain(cell);
}
Val get_41_gSplitCfg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32814 = rt_retain(g_ctor_0);
rt_call_top(fn_1077_makeSplitCfg, 1, (Val[]){vn_t32814});
});
  }
  return rt_retain(cell);
}
Val get_42_gSplitFnGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32815 = rt_retain(g_ctor_0);
rt_array_new(vn_t32815);
});
  }
  return rt_retain(cell);
}
Val get_43_gSplitValGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32816 = rt_retain(g_ctor_0);
rt_array_new(vn_t32816);
});
  }
  return rt_retain(cell);
}
Val get_44_gReach(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32817 = rt_retain(g_ctor_0);
rt_call_top(fn_1090_makeReach, 1, (Val[]){vn_t32817});
});
  }
  return rt_retain(cell);
}
Val get_45_gSpecReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32818 = rt_retain(g_ctor_0);
rt_call_top(fn_1179_makeSpecReg, 1, (Val[]){vn_t32818});
});
  }
  return rt_retain(cell);
}
Val get_46_gSpecValReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32819 = rt_retain(g_ctor_0);
rt_map_new(vn_t32819);
});
  }
  return rt_retain(cell);
}
Val get_47_gSpecDoneBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32820 = rt_int((int64_t)0LL);
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t32820});
});
  }
  return rt_retain(cell);
}
Val get_48_gTestCounter(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32821 = rt_int((int64_t)0LL);
rt_call_top(fn_129_arrayOf1, 1, (Val[]){vn_t32821});
});
  }
  return rt_retain(cell);
}
Val get_49_gTestRootBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32822 = rt_str_new("", 0);
rt_call_top(fn_129_arrayOf1, 1, (Val[]){vn_t32822});
});
  }
  return rt_retain(cell);
}
