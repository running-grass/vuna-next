#include "vn_split.h"

Val fn_1267_parseFamily(Val *env, Val *args) {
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
VN_OWN Val vn_t29839 = rt_retain(args[0]);
VN_OWN Val vn_t29840 = rt_retain(args[1]);
VN_OWN Val vn_t29841 = rt_retain(args[2]);
VN_OWN Val vn_t29842 = rt_retain(args[3]);
VN_OWN Val vn_t29843 = rt_retain(args[4]);
int vn_t29844 = 0;
if (!vn_t29844) {
VN_OWN Val v_7428 = rt_retain(vn_t29839);
VN_OWN Val v_7429 = rt_retain(vn_t29840);
VN_OWN Val v_7430 = rt_retain(vn_t29841);
VN_OWN Val v_7431 = rt_retain(vn_t29842);
VN_OWN Val v_7432 = rt_retain(vn_t29843);
vn_t29844 = 1;
{
{ VN_OWN Val v_7433 = ({
VN_OWN Val vn_t29845 = rt_retain(v_7428);
VN_OWN Val vn_t29846 = rt_retain(v_7429);
rt_call_top(fn_1265_rejectFamilyOnly, 2, (Val[]){vn_t29845, vn_t29846});
});
{ VN_OWN Val v_7434 = ({
VN_OWN Val vn_t29847 = rt_retain(v_7428);
VN_OWN Val vn_t29848 = rt_retain(v_7429);
VN_OWN Val vn_t29849 = rt_str_new("family", 6);
VN_OWN Val vn_t29850 = rt_str_new("executor", 8);
rt_call_top(fn_1255_getStrOpt, 4, (Val[]){vn_t29847, vn_t29848, vn_t29849, vn_t29850});
});
{ VN_OWN Val v_7435 = ({
VN_OWN Val vn_t29851 = rt_retain(v_7434);
Val vn_t29852 = 0;
int vn_t29853 = 0;
if (!vn_t29853) {
if (rt_is_adt(vn_t29851) && rt_adt_tag(vn_t29851) == 4) {
Val vn_t29854 = rt_adt_field(vn_t29851, 0);
VN_OWN Val v_7436 = rt_retain(vn_t29854);
vn_t29853 = 1;
vn_t29852 = rt_retain(v_7436);


}
}
if (!vn_t29853) {
if (rt_is_adt(vn_t29851) && rt_adt_tag(vn_t29851) == 3) {
vn_t29853 = 1;
vn_t29852 = ({
VN_OWN Val vn_t29855 = rt_retain(v_7428);
VN_OWN Val vn_t29856 = rt_retain(v_7432);
VN_OWN Val vn_t29857 = rt_str_new("missing [family].executor", 25);
rt_call_top(fn_1248_fileLine, 3, (Val[]){vn_t29855, vn_t29856, vn_t29857});
});


}
}
if (!vn_t29853) rt_match_fail();
vn_t29852;
});
{ VN_OWN Val v_7437 = ({
VN_OWN Val vn_t29858 = rt_retain(v_7435);
rt_call_top(fn_1244_parseExecutor, 1, (Val[]){vn_t29858});
});
{ VN_OWN Val v_7438 = ({
VN_OWN Val vn_t29859 = rt_retain(v_7428);
VN_OWN Val vn_t29860 = rt_retain(v_7429);
VN_OWN Val vn_t29861 = rt_str_new("family", 6);
VN_OWN Val vn_t29862 = rt_str_new("entry", 5);
rt_call_top(fn_1255_getStrOpt, 4, (Val[]){vn_t29859, vn_t29860, vn_t29861, vn_t29862});
});
{ VN_OWN Val v_7439 = ({
VN_OWN Val vn_t29863 = rt_retain(v_7438);
Val vn_t29864 = 0;
int vn_t29865 = 0;
if (!vn_t29865) {
if (rt_is_adt(vn_t29863) && rt_adt_tag(vn_t29863) == 4) {
Val vn_t29866 = rt_adt_field(vn_t29863, 0);
VN_OWN Val v_7440 = rt_retain(vn_t29866);
vn_t29865 = 1;
vn_t29864 = rt_retain(v_7440);


}
}
if (!vn_t29865) {
if (rt_is_adt(vn_t29863) && rt_adt_tag(vn_t29863) == 3) {
vn_t29865 = 1;
vn_t29864 = ({
VN_OWN Val vn_t29867 = rt_retain(v_7428);
VN_OWN Val vn_t29868 = rt_retain(v_7432);
VN_OWN Val vn_t29869 = rt_str_new("missing [family].entry", 22);
rt_call_top(fn_1248_fileLine, 3, (Val[]){vn_t29867, vn_t29868, vn_t29869});
});


}
}
if (!vn_t29865) rt_match_fail();
vn_t29864;
});
{ VN_OWN Val v_7441 = ({
VN_OWN Val vn_t29870 = ({
VN_OWN Val vn_t29871 = rt_retain(v_7428);
VN_OWN Val vn_t29872 = rt_retain(v_7429);
VN_OWN Val vn_t29873 = rt_str_new("family", 6);
VN_OWN Val vn_t29874 = rt_str_new("expected", 8);
rt_call_top(fn_1255_getStrOpt, 4, (Val[]){vn_t29871, vn_t29872, vn_t29873, vn_t29874});
});
Val vn_t29875 = 0;
int vn_t29876 = 0;
if (!vn_t29876) {
if (rt_is_adt(vn_t29870) && rt_adt_tag(vn_t29870) == 4) {
Val vn_t29877 = rt_adt_field(vn_t29870, 0);
VN_OWN Val v_7442 = rt_retain(vn_t29877);
vn_t29876 = 1;
vn_t29875 = rt_retain(v_7442);


}
}
if (!vn_t29876) {
if (rt_is_adt(vn_t29870) && rt_adt_tag(vn_t29870) == 3) {
vn_t29876 = 1;
vn_t29875 = rt_str_new("", 0);


}
}
if (!vn_t29876) rt_match_fail();
vn_t29875;
});
{ VN_OWN Val v_7443 = ({
VN_OWN Val vn_t29878 = ({
VN_OWN Val vn_t29879 = rt_retain(v_7428);
VN_OWN Val vn_t29880 = rt_retain(v_7429);
VN_OWN Val vn_t29881 = rt_str_new("family", 6);
VN_OWN Val vn_t29882 = rt_str_new("args_file", 9);
rt_call_top(fn_1255_getStrOpt, 4, (Val[]){vn_t29879, vn_t29880, vn_t29881, vn_t29882});
});
Val vn_t29883 = 0;
int vn_t29884 = 0;
if (!vn_t29884) {
if (rt_is_adt(vn_t29878) && rt_adt_tag(vn_t29878) == 4) {
Val vn_t29885 = rt_adt_field(vn_t29878, 0);
VN_OWN Val v_7444 = rt_retain(vn_t29885);
vn_t29884 = 1;
vn_t29883 = rt_retain(v_7444);


}
}
if (!vn_t29884) {
if (rt_is_adt(vn_t29878) && rt_adt_tag(vn_t29878) == 3) {
vn_t29884 = 1;
vn_t29883 = rt_str_new("", 0);


}
}
if (!vn_t29884) rt_match_fail();
vn_t29883;
});
{ VN_OWN Val v_7445 = ({
VN_OWN Val vn_t29886 = ({
VN_OWN Val vn_t29887 = rt_retain(v_7428);
VN_OWN Val vn_t29888 = rt_retain(v_7429);
VN_OWN Val vn_t29889 = rt_str_new("family", 6);
VN_OWN Val vn_t29890 = rt_str_new("timeout", 7);
rt_call_top(fn_1256_getIntOpt, 4, (Val[]){vn_t29887, vn_t29888, vn_t29889, vn_t29890});
});
Val vn_t29891 = 0;
int vn_t29892 = 0;
if (!vn_t29892) {
if (rt_is_adt(vn_t29886) && rt_adt_tag(vn_t29886) == 4) {
Val vn_t29893 = rt_adt_field(vn_t29886, 0);
VN_OWN Val v_7446 = rt_retain(vn_t29893);
vn_t29892 = 1;
vn_t29891 = rt_retain(v_7446);


}
}
if (!vn_t29892) {
if (rt_is_adt(vn_t29886) && rt_adt_tag(vn_t29886) == 3) {
vn_t29892 = 1;
vn_t29891 = rt_int((int64_t)60LL);


}
}
if (!vn_t29892) rt_match_fail();
vn_t29891;
});
{ VN_OWN Val v_7447 = ({
VN_OWN Val vn_t29894 = ({
VN_OWN Val vn_t29895 = rt_retain(v_7428);
VN_OWN Val vn_t29896 = rt_retain(v_7429);
VN_OWN Val vn_t29897 = rt_str_new("family", 6);
VN_OWN Val vn_t29898 = rt_str_new("root", 4);
rt_call_top(fn_1255_getStrOpt, 4, (Val[]){vn_t29895, vn_t29896, vn_t29897, vn_t29898});
});
Val vn_t29899 = 0;
int vn_t29900 = 0;
if (!vn_t29900) {
if (rt_is_adt(vn_t29894) && rt_adt_tag(vn_t29894) == 4) {
Val vn_t29901 = rt_adt_field(vn_t29894, 0);
VN_OWN Val v_7448 = rt_retain(vn_t29901);
vn_t29900 = 1;
vn_t29899 = rt_retain(v_7448);


}
}
if (!vn_t29900) {
if (rt_is_adt(vn_t29894) && rt_adt_tag(vn_t29894) == 3) {
vn_t29900 = 1;
vn_t29899 = rt_str_new("", 0);


}
}
if (!vn_t29900) rt_match_fail();
vn_t29899;
});
{ VN_OWN Val v_7449 = ({
VN_OWN Val vn_t29902 = ({
VN_OWN Val vn_t29903 = rt_retain(v_7428);
VN_OWN Val vn_t29904 = rt_retain(v_7429);
VN_OWN Val vn_t29905 = rt_str_new("family", 6);
VN_OWN Val vn_t29906 = rt_str_new("overrides", 9);
rt_call_top(fn_1258_getOverridesOpt, 4, (Val[]){vn_t29903, vn_t29904, vn_t29905, vn_t29906});
});
Val vn_t29907 = 0;
int vn_t29908 = 0;
if (!vn_t29908) {
if (rt_is_adt(vn_t29902) && rt_adt_tag(vn_t29902) == 4) {
Val vn_t29909 = rt_adt_field(vn_t29902, 0);
VN_OWN Val v_7450 = rt_retain(vn_t29909);
vn_t29908 = 1;
vn_t29907 = rt_retain(v_7450);


}
}
if (!vn_t29908) {
if (rt_is_adt(vn_t29902) && rt_adt_tag(vn_t29902) == 3) {
vn_t29908 = 1;
vn_t29907 = ({
VN_OWN Val vn_t29910 = rt_retain(g_ctor_0);
rt_array_new(vn_t29910);
});


}
}
if (!vn_t29908) rt_match_fail();
vn_t29907;
});
vn_result = ({
VN_OWN Val vn_t29911 = rt_retain(v_7430);
VN_OWN Val vn_t29912 = rt_retain(v_7431);
VN_OWN Val vn_t29913 = rt_retain(v_7437);
VN_OWN Val vn_t29914 = rt_retain(v_7439);
VN_OWN Val vn_t29915 = rt_retain(v_7441);
VN_OWN Val vn_t29916 = ({
VN_OWN Val vn_t29917 = rt_retain(g_ctor_0);
rt_array_new(vn_t29917);
});
VN_OWN Val vn_t29918 = rt_retain(v_7443);
VN_OWN Val vn_t29919 = rt_retain(v_7445);
VN_OWN Val vn_t29920 = rt_retain(v_7447);
VN_OWN Val vn_t29921 = rt_retain(v_7449);
VN_OWN Val vn_t29922 = rt_retain(g_ctor_2);
VN_OWN Val vn_t29923 = rt_retain(v_7432);
rt_alloc_rec(12, (const uint32_t[]){201, 202, 200, 203, 204, 205, 206, 207, 208, 199, 209, 210}, (const Val[]){vn_t29911, vn_t29912, vn_t29913, vn_t29914, vn_t29915, vn_t29916, vn_t29918, vn_t29919, vn_t29920, vn_t29921, vn_t29922, vn_t29923});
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
if (!vn_t29844) rt_match_fail();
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
Val fn_1268_replaceCaseName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29924 = rt_retain(args[0]);
VN_OWN Val vn_t29925 = rt_retain(args[1]);
int vn_t29926 = 0;
if (!vn_t29926) {
VN_OWN Val v_7451 = rt_retain(vn_t29924);
VN_OWN Val v_7452 = rt_retain(vn_t29925);
vn_t29926 = 1;
{
{ VN_OWN Val v_7453 = ({
VN_OWN Val vn_t29927 = rt_str_new("$", 1);
VN_OWN Val vn_t29928 = rt_str_new("{case_name}", 11);
rt_str_concat(vn_t29927, vn_t29928);
});
{ VN_OWN Val v_7454 = ({
VN_OWN Val vn_t29929 = rt_retain(g_ctor_0);
rt_array_new(vn_t29929);
});
{ VN_OWN Val v_7455 = ({
VN_OWN Val vn_t29930 = rt_retain(v_7451);
VN_OWN Val vn_t29931 = rt_retain(v_7453);
VN_OWN Val vn_t29932 = rt_retain(v_7452);
VN_OWN Val vn_t29933 = rt_int((int64_t)0LL);
VN_OWN Val vn_t29934 = ({
VN_OWN Val vn_t29935 = rt_retain(v_7451);
rt_str_length(vn_t29935);
});
VN_OWN Val vn_t29936 = rt_retain(v_7454);
rt_call_top(fn_1269_replaceCaseNameGo, 6, (Val[]){vn_t29930, vn_t29931, vn_t29932, vn_t29933, vn_t29934, vn_t29936});
});
{
VN_OWN Val vn_t29937 = rt_retain(v_7454);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t29937});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t29926) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1269_replaceCaseNameGo(Val *env, Val *args) {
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
VN_OWN Val vn_t29938 = rt_retain(args[0]);
VN_OWN Val vn_t29939 = rt_retain(args[1]);
VN_OWN Val vn_t29940 = rt_retain(args[2]);
VN_OWN Val vn_t29941 = rt_retain(args[3]);
VN_OWN Val vn_t29942 = rt_retain(args[4]);
VN_OWN Val vn_t29943 = rt_retain(args[5]);
int vn_t29944 = 0;
if (!vn_t29944) {
VN_OWN Val v_7456 = rt_retain(vn_t29938);
VN_OWN Val v_7457 = rt_retain(vn_t29939);
VN_OWN Val v_7458 = rt_retain(vn_t29940);
VN_OWN Val v_7459 = rt_retain(vn_t29941);
VN_OWN Val v_7460 = rt_retain(vn_t29942);
VN_OWN Val v_7461 = rt_retain(vn_t29943);
vn_t29944 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29945 = rt_retain(v_7459);
VN_OWN Val vn_t29946 = rt_retain(v_7460);
rt_retain(vn_bool(rt_ge(vn_t29945, vn_t29946)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29947 = ({
VN_OWN Val vn_t29949 = rt_retain(v_7456);
VN_OWN Val vn_t29950 = rt_retain(v_7459);
VN_OWN Val vn_t29951 = rt_retain(v_7457);
rt_call_top(fn_125_startsWithAt, 3, (Val[]){vn_t29949, vn_t29950, vn_t29951});
});
VN_OWN Val vn_t29948 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t29947, vn_t29948)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7462 = ({
VN_OWN Val vn_t29952 = rt_retain(v_7461);
VN_OWN Val vn_t29953 = rt_retain(v_7458);
(rt_array_push(vn_t29952, vn_t29953), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7456);
Val vn_ta_1 = rt_retain(v_7457);
Val vn_ta_2 = rt_retain(v_7458);
Val vn_ta_3 = ({
VN_OWN Val vn_t29954 = rt_retain(v_7459);
VN_OWN Val vn_t29955 = ({
VN_OWN Val vn_t29956 = rt_retain(v_7457);
rt_str_length(vn_t29956);
});
rt_add(vn_t29954, vn_t29955);
});
Val vn_ta_4 = rt_retain(v_7460);
Val vn_ta_5 = rt_retain(v_7461);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_7463 = ({
VN_OWN Val vn_t29957 = rt_retain(v_7456);
VN_OWN Val vn_t29958 = rt_retain(v_7459);
rt_str_at(vn_t29957, vn_t29958);
});
{ VN_OWN Val v_7464 = ({
VN_OWN Val vn_t29959 = rt_retain(v_7461);
VN_OWN Val vn_t29960 = ({
VN_OWN Val vn_t29961 = rt_retain(v_7463);
rt_str_from_code(vn_t29961);
});
(rt_array_push(vn_t29959, vn_t29960), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7456);
Val vn_ta_1 = rt_retain(v_7457);
Val vn_ta_2 = rt_retain(v_7458);
Val vn_ta_3 = ({
VN_OWN Val vn_t29962 = rt_retain(v_7459);
VN_OWN Val vn_t29963 = rt_int((int64_t)1LL);
rt_add(vn_t29962, vn_t29963);
});
Val vn_ta_4 = rt_retain(v_7460);
Val vn_ta_5 = rt_retain(v_7461);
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
if (!vn_t29944) rt_match_fail();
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
Val fn_1270_expandMember(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29964 = rt_retain(args[0]);
VN_OWN Val vn_t29965 = rt_retain(args[1]);
int vn_t29966 = 0;
if (!vn_t29966) {
VN_OWN Val v_7465 = rt_retain(vn_t29964);
VN_OWN Val v_7466 = rt_retain(vn_t29965);
vn_t29966 = 1;
{
{ VN_OWN Val v_7467 = ({
VN_OWN Val vn_t29967 = ({
VN_OWN Val vn_t29968 = rt_retain(v_7465);
rt_retain(rt_rec_get(vn_t29968, 203));
});
VN_OWN Val vn_t29969 = rt_retain(v_7466);
rt_call_top(fn_1268_replaceCaseName, 2, (Val[]){vn_t29967, vn_t29969});
});
{ VN_OWN Val v_7468 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t29970 = ({
VN_OWN Val vn_t29972 = rt_retain(v_7465);
rt_retain(rt_rec_get(vn_t29972, 204));
});
VN_OWN Val vn_t29971 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t29970, vn_t29971)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t29973 = ({
VN_OWN Val vn_t29974 = rt_retain(v_7465);
rt_retain(rt_rec_get(vn_t29974, 204));
});
VN_OWN Val vn_t29975 = rt_retain(v_7466);
rt_call_top(fn_1268_replaceCaseName, 2, (Val[]){vn_t29973, vn_t29975});
}));
});
{ VN_OWN Val v_7469 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t29976 = ({
VN_OWN Val vn_t29978 = rt_retain(v_7465);
rt_retain(rt_rec_get(vn_t29978, 206));
});
VN_OWN Val vn_t29977 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t29976, vn_t29977)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t29979 = ({
VN_OWN Val vn_t29980 = rt_retain(v_7465);
rt_retain(rt_rec_get(vn_t29980, 206));
});
VN_OWN Val vn_t29981 = rt_retain(v_7466);
rt_call_top(fn_1268_replaceCaseName, 2, (Val[]){vn_t29979, vn_t29981});
}));
});
{ VN_OWN Val v_7470 = ({
VN_OWN Val vn_t29982 = ({
VN_OWN Val vn_t29984 = ({
VN_OWN Val vn_t29986 = rt_retain(v_7465);
rt_retain(rt_rec_get(vn_t29986, 202));
});
VN_OWN Val vn_t29985 = rt_str_new("/", 1);
rt_str_concat(vn_t29984, vn_t29985);
});
VN_OWN Val vn_t29983 = rt_retain(v_7466);
rt_str_concat(vn_t29982, vn_t29983);
});
{ VN_OWN Val v_7471 = ({
VN_OWN Val vn_t29987 = rt_retain(v_7465);
rt_retain(rt_rec_get(vn_t29987, 210));
});
{ VN_OWN Val v_7472 = ({
VN_OWN Val vn_t29988 = rt_retain(v_7465);
VN_OWN Val vn_t29989 = rt_retain(v_7466);
rt_call_top(fn_1259_overrideExecutor, 2, (Val[]){vn_t29988, vn_t29989});
});
vn_result = ({
VN_OWN Val vn_t29990 = ({
VN_OWN Val vn_t29991 = rt_retain(v_7465);
rt_retain(rt_rec_get(vn_t29991, 201));
});
VN_OWN Val vn_t29992 = rt_retain(v_7470);
VN_OWN Val vn_t29993 = rt_retain(v_7472);
VN_OWN Val vn_t29994 = rt_retain(v_7467);
VN_OWN Val vn_t29995 = rt_retain(v_7468);
VN_OWN Val vn_t29996 = ({
VN_OWN Val vn_t29997 = rt_retain(g_ctor_0);
rt_array_new(vn_t29997);
});
VN_OWN Val vn_t29998 = rt_retain(v_7469);
VN_OWN Val vn_t29999 = ({
VN_OWN Val vn_t30000 = rt_retain(v_7465);
rt_retain(rt_rec_get(vn_t30000, 207));
});
VN_OWN Val vn_t30001 = ({
VN_OWN Val vn_t30002 = rt_retain(v_7465);
rt_retain(rt_rec_get(vn_t30002, 208));
});
VN_OWN Val vn_t30003 = ({
VN_OWN Val vn_t30004 = rt_retain(v_7465);
rt_retain(rt_rec_get(vn_t30004, 199));
});
VN_OWN Val vn_t30005 = rt_retain(g_ctor_1);
VN_OWN Val vn_t30006 = rt_retain(v_7471);
rt_alloc_rec(12, (const uint32_t[]){201, 202, 200, 203, 204, 205, 206, 207, 208, 199, 209, 210}, (const Val[]){vn_t29990, vn_t29992, vn_t29993, vn_t29994, vn_t29995, vn_t29996, vn_t29998, vn_t29999, vn_t30001, vn_t30003, vn_t30005, vn_t30006});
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
if (!vn_t29966) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1271_splitWhitespace(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30007 = rt_retain(args[0]);
int vn_t30008 = 0;
if (!vn_t30008) {
VN_OWN Val v_7473 = rt_retain(vn_t30007);
vn_t30008 = 1;
{
{ VN_OWN Val v_7474 = ({
VN_OWN Val vn_t30009 = rt_retain(g_ctor_0);
rt_array_new(vn_t30009);
});
{ VN_OWN Val v_7475 = ({
VN_OWN Val vn_t30010 = rt_retain(v_7473);
VN_OWN Val vn_t30011 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30012 = ({
VN_OWN Val vn_t30013 = rt_retain(v_7473);
rt_str_length(vn_t30013);
});
VN_OWN Val vn_t30014 = rt_retain(v_7474);
rt_call_top(fn_1272_splitWhitespaceGo, 4, (Val[]){vn_t30010, vn_t30011, vn_t30012, vn_t30014});
});
vn_result = rt_retain(v_7474);
goto vn_loop_done;

}

}

}

}
if (!vn_t30008) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1272_splitWhitespaceGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30015 = rt_retain(args[0]);
VN_OWN Val vn_t30016 = rt_retain(args[1]);
VN_OWN Val vn_t30017 = rt_retain(args[2]);
VN_OWN Val vn_t30018 = rt_retain(args[3]);
int vn_t30019 = 0;
if (!vn_t30019) {
VN_OWN Val v_7476 = rt_retain(vn_t30015);
VN_OWN Val v_7477 = rt_retain(vn_t30016);
VN_OWN Val v_7478 = rt_retain(vn_t30017);
VN_OWN Val v_7479 = rt_retain(vn_t30018);
vn_t30019 = 1;
{
{ VN_OWN Val v_7480 = ({
VN_OWN Val vn_t30020 = rt_retain(v_7476);
VN_OWN Val vn_t30021 = rt_retain(v_7477);
VN_OWN Val vn_t30022 = rt_retain(v_7478);
rt_call_top(fn_1273_skipSpaceText, 3, (Val[]){vn_t30020, vn_t30021, vn_t30022});
});
{ VN_OWN Val v_7481 = ({
VN_OWN Val vn_t30023 = rt_retain(v_7476);
VN_OWN Val vn_t30024 = rt_retain(v_7477);
VN_OWN Val vn_t30025 = rt_retain(v_7478);
rt_call_top(fn_1274_skipSpaceIndex, 3, (Val[]){vn_t30023, vn_t30024, vn_t30025});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30026 = rt_retain(v_7481);
VN_OWN Val vn_t30027 = rt_retain(v_7478);
rt_retain(vn_bool(rt_ge(vn_t30026, vn_t30027)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7482 = ({
VN_OWN Val vn_t30028 = rt_retain(v_7476);
VN_OWN Val vn_t30029 = rt_retain(v_7481);
VN_OWN Val vn_t30030 = rt_retain(v_7478);
rt_call_top(fn_1275_tokenEnd, 3, (Val[]){vn_t30028, vn_t30029, vn_t30030});
});
{ VN_OWN Val v_7483 = ({
VN_OWN Val vn_t30031 = rt_retain(v_7479);
VN_OWN Val vn_t30032 = ({
VN_OWN Val vn_t30033 = rt_retain(v_7481);
VN_OWN Val vn_t30034 = ({
VN_OWN Val vn_t30035 = rt_retain(v_7482);
VN_OWN Val vn_t30036 = rt_retain(v_7481);
rt_sub(vn_t30035, vn_t30036);
});
VN_OWN Val vn_t30037 = rt_retain(v_7476);
rt_str_substring(vn_t30033, vn_t30034, vn_t30037);
});
(rt_array_push(vn_t30031, vn_t30032), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7476);
Val vn_ta_1 = rt_retain(v_7482);
Val vn_ta_2 = rt_retain(v_7478);
Val vn_ta_3 = rt_retain(v_7479);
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
if (!vn_t30019) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1273_skipSpaceText(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30038 = rt_retain(args[0]);
VN_OWN Val vn_t30039 = rt_retain(args[1]);
VN_OWN Val vn_t30040 = rt_retain(args[2]);
int vn_t30041 = 0;
if (!vn_t30041) {
VN_OWN Val v_7484 = rt_retain(vn_t30038);
VN_OWN Val v_7485 = rt_retain(vn_t30039);
VN_OWN Val v_7486 = rt_retain(vn_t30040);
vn_t30041 = 1;
{
{
VN_OWN Val vn_t30042 = rt_retain(v_7484);
VN_OWN Val vn_t30043 = rt_retain(v_7485);
VN_OWN Val vn_t30044 = rt_retain(v_7486);
vn_result = rt_tail_make(fn_1274_skipSpaceIndex, 3, (Val[]){vn_t30042, vn_t30043, vn_t30044});
}
goto vn_loop_done;

}

}
if (!vn_t30041) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1274_skipSpaceIndex(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30045 = rt_retain(args[0]);
VN_OWN Val vn_t30046 = rt_retain(args[1]);
VN_OWN Val vn_t30047 = rt_retain(args[2]);
int vn_t30048 = 0;
if (!vn_t30048) {
VN_OWN Val v_7487 = rt_retain(vn_t30045);
VN_OWN Val v_7488 = rt_retain(vn_t30046);
VN_OWN Val v_7489 = rt_retain(vn_t30047);
vn_t30048 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30049 = rt_retain(v_7488);
VN_OWN Val vn_t30050 = rt_retain(v_7489);
rt_retain(vn_bool(rt_ge(vn_t30049, vn_t30050)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7488);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7490 = ({
VN_OWN Val vn_t30051 = rt_retain(v_7487);
VN_OWN Val vn_t30052 = rt_retain(v_7488);
rt_str_at(vn_t30051, vn_t30052);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30053 = rt_retain(v_7490);
VN_OWN Val vn_t30054 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t30053, vn_t30054)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30055 = rt_retain(v_7490);
VN_OWN Val vn_t30056 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t30055, vn_t30056)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30057 = rt_retain(v_7490);
VN_OWN Val vn_t30058 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30057, vn_t30058)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30059 = rt_retain(v_7490);
VN_OWN Val vn_t30060 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t30059, vn_t30060)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7487);
Val vn_ta_1 = ({
VN_OWN Val vn_t30061 = rt_retain(v_7488);
VN_OWN Val vn_t30062 = rt_int((int64_t)1LL);
rt_add(vn_t30061, vn_t30062);
});
Val vn_ta_2 = rt_retain(v_7489);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_7488);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t30048) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1275_tokenEnd(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30063 = rt_retain(args[0]);
VN_OWN Val vn_t30064 = rt_retain(args[1]);
VN_OWN Val vn_t30065 = rt_retain(args[2]);
int vn_t30066 = 0;
if (!vn_t30066) {
VN_OWN Val v_7491 = rt_retain(vn_t30063);
VN_OWN Val v_7492 = rt_retain(vn_t30064);
VN_OWN Val v_7493 = rt_retain(vn_t30065);
vn_t30066 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30067 = rt_retain(v_7492);
VN_OWN Val vn_t30068 = rt_retain(v_7493);
rt_retain(vn_bool(rt_ge(vn_t30067, vn_t30068)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7492);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7494 = ({
VN_OWN Val vn_t30069 = rt_retain(v_7491);
VN_OWN Val vn_t30070 = rt_retain(v_7492);
rt_str_at(vn_t30069, vn_t30070);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30071 = rt_retain(v_7494);
VN_OWN Val vn_t30072 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t30071, vn_t30072)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30073 = rt_retain(v_7494);
VN_OWN Val vn_t30074 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t30073, vn_t30074)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30075 = rt_retain(v_7494);
VN_OWN Val vn_t30076 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30075, vn_t30076)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30077 = rt_retain(v_7494);
VN_OWN Val vn_t30078 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t30077, vn_t30078)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7492);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7491);
Val vn_ta_1 = ({
VN_OWN Val vn_t30079 = rt_retain(v_7492);
VN_OWN Val vn_t30080 = rt_int((int64_t)1LL);
rt_add(vn_t30079, vn_t30080);
});
Val vn_ta_2 = rt_retain(v_7493);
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
if (!vn_t30066) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1276_readArgsFile(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30081 = rt_retain(args[0]);
int vn_t30082 = 0;
if (!vn_t30082) {
VN_OWN Val v_7495 = rt_retain(vn_t30081);
vn_t30082 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30083 = rt_retain(v_7495);
VN_OWN Val vn_t30084 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30083, vn_t30084)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30085 = rt_retain(g_ctor_0);
rt_array_new(vn_t30085);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30086 = rt_retain(v_7495);
rt_retain(vn_bool(rt_file_exists(vn_t30086)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30087 = ({
VN_OWN Val vn_t30088 = rt_retain(v_7495);
rt_read_file(vn_t30088);
});
vn_result = rt_tail_make(fn_1271_splitWhitespace, 1, (Val[]){vn_t30087});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30089 = rt_retain(g_ctor_0);
rt_array_new(vn_t30089);
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t30082) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1277_nextCounter(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30090 = rt_retain(args[0]);
int vn_t30091 = 0;
if (!vn_t30091) {
if (rt_is_adt(vn_t30090) && rt_adt_tag(vn_t30090) == 0) {
vn_t30091 = 1;
{
{ VN_OWN Val v_7496 = get_45_gTestCounter();
{ VN_OWN Val v_7497 = ({
VN_OWN Val vn_t30092 = rt_retain(v_7496);
VN_OWN Val vn_t30093 = rt_int((int64_t)0LL);
rt_array_get(vn_t30092, vn_t30093);
});
{ VN_OWN Val v_7498 = ({
VN_OWN Val vn_t30094 = rt_retain(v_7496);
VN_OWN Val vn_t30095 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30096 = ({
VN_OWN Val vn_t30097 = rt_retain(v_7497);
VN_OWN Val vn_t30098 = rt_int((int64_t)1LL);
rt_add(vn_t30097, vn_t30098);
});
(rt_array_set(vn_t30094, vn_t30095, vn_t30096), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7497);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t30091) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1278_uniqueTag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30099 = rt_retain(args[0]);
int vn_t30100 = 0;
if (!vn_t30100) {
VN_OWN Val v_7499 = rt_retain(vn_t30099);
vn_t30100 = 1;
{
vn_result = ({
VN_OWN Val vn_t30101 = ({
VN_OWN Val vn_t30103 = ({
VN_OWN Val vn_t30105 = ({
VN_OWN Val vn_t30107 = rt_retain(v_7499);
VN_OWN Val vn_t30108 = rt_str_new("-", 1);
rt_str_concat(vn_t30107, vn_t30108);
});
VN_OWN Val vn_t30106 = ({
VN_OWN Val vn_t30109 = ({
VN_OWN Val vn_t30110 = rt_retain(g_ctor_0);
rt_now(vn_t30110);
});
rt_str_from_int(vn_t30109);
});
rt_str_concat(vn_t30105, vn_t30106);
});
VN_OWN Val vn_t30104 = rt_str_new("-", 1);
rt_str_concat(vn_t30103, vn_t30104);
});
VN_OWN Val vn_t30102 = ({
VN_OWN Val vn_t30111 = ({
VN_OWN Val vn_t30112 = rt_retain(g_ctor_0);
rt_call_top(fn_1277_nextCounter, 1, (Val[]){vn_t30112});
});
rt_str_from_int(vn_t30111);
});
rt_str_concat(vn_t30101, vn_t30102);
});
goto vn_loop_done;

}

}
if (!vn_t30100) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1279_shellQuote(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30113 = rt_retain(args[0]);
int vn_t30114 = 0;
if (!vn_t30114) {
VN_OWN Val v_7500 = rt_retain(vn_t30113);
vn_t30114 = 1;
{
{ VN_OWN Val v_7501 = ({
VN_OWN Val vn_t30115 = rt_retain(g_ctor_0);
rt_array_new(vn_t30115);
});
{ VN_OWN Val v_7502 = ({
VN_OWN Val vn_t30116 = rt_retain(v_7501);
VN_OWN Val vn_t30117 = rt_str_new("'", 1);
(rt_array_push(vn_t30116, vn_t30117), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7503 = ({
VN_OWN Val vn_t30118 = rt_retain(v_7500);
VN_OWN Val vn_t30119 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30120 = ({
VN_OWN Val vn_t30121 = rt_retain(v_7500);
rt_str_length(vn_t30121);
});
VN_OWN Val vn_t30122 = rt_retain(v_7501);
rt_call_top(fn_1280_shellQuoteGo, 4, (Val[]){vn_t30118, vn_t30119, vn_t30120, vn_t30122});
});
{ VN_OWN Val v_7504 = ({
VN_OWN Val vn_t30123 = rt_retain(v_7501);
VN_OWN Val vn_t30124 = rt_str_new("'", 1);
(rt_array_push(vn_t30123, vn_t30124), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30125 = rt_retain(v_7501);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30125});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t30114) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1280_shellQuoteGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30126 = rt_retain(args[0]);
VN_OWN Val vn_t30127 = rt_retain(args[1]);
VN_OWN Val vn_t30128 = rt_retain(args[2]);
VN_OWN Val vn_t30129 = rt_retain(args[3]);
int vn_t30130 = 0;
if (!vn_t30130) {
VN_OWN Val v_7505 = rt_retain(vn_t30126);
VN_OWN Val v_7506 = rt_retain(vn_t30127);
VN_OWN Val v_7507 = rt_retain(vn_t30128);
VN_OWN Val v_7508 = rt_retain(vn_t30129);
vn_t30130 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30131 = rt_retain(v_7506);
VN_OWN Val vn_t30132 = rt_retain(v_7507);
rt_retain(vn_bool(rt_ge(vn_t30131, vn_t30132)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7509 = ({
VN_OWN Val vn_t30133 = rt_retain(v_7505);
VN_OWN Val vn_t30134 = rt_retain(v_7506);
rt_str_at(vn_t30133, vn_t30134);
});
{ VN_OWN Val v_7510 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30135 = rt_retain(v_7509);
VN_OWN Val vn_t30136 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t30135, vn_t30136)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("'\\''", 4)) : (({
VN_OWN Val vn_t30137 = rt_retain(v_7509);
rt_str_from_code(vn_t30137);
}));
});
{ VN_OWN Val v_7511 = ({
VN_OWN Val vn_t30138 = rt_retain(v_7508);
VN_OWN Val vn_t30139 = rt_retain(v_7510);
(rt_array_push(vn_t30138, vn_t30139), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7505);
Val vn_ta_1 = ({
VN_OWN Val vn_t30140 = rt_retain(v_7506);
VN_OWN Val vn_t30141 = rt_int((int64_t)1LL);
rt_add(vn_t30140, vn_t30141);
});
Val vn_ta_2 = rt_retain(v_7507);
Val vn_ta_3 = rt_retain(v_7508);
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
if (!vn_t30130) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1281_optStr(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30142 = rt_retain(args[0]);
VN_OWN Val vn_t30143 = rt_retain(args[1]);
VN_OWN Val vn_t30144 = rt_retain(args[2]);
int vn_t30145 = 0;
if (!vn_t30145) {
VN_OWN Val v_7512 = rt_retain(vn_t30142);
VN_OWN Val v_7513 = rt_retain(vn_t30143);
VN_OWN Val v_7514 = rt_retain(vn_t30144);
vn_t30145 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30146 = rt_retain(v_7512);
VN_OWN Val vn_t30147 = rt_retain(v_7513);
rt_retain(vn_bool(rt_map_has(vn_t30146, vn_t30147)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30148 = rt_retain(v_7512);
VN_OWN Val vn_t30149 = rt_retain(v_7513);
VN_OWN Val vn_t30150 = rt_retain(v_7514);
rt_map_get(vn_t30148, vn_t30149, vn_t30150);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7514);
goto vn_loop_done;

}
}

}

}
if (!vn_t30145) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1282_optInt(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30151 = rt_retain(args[0]);
VN_OWN Val vn_t30152 = rt_retain(args[1]);
VN_OWN Val vn_t30153 = rt_retain(args[2]);
int vn_t30154 = 0;
if (!vn_t30154) {
VN_OWN Val v_7515 = rt_retain(vn_t30151);
VN_OWN Val v_7516 = rt_retain(vn_t30152);
VN_OWN Val v_7517 = rt_retain(vn_t30153);
vn_t30154 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30155 = rt_retain(v_7515);
VN_OWN Val vn_t30156 = rt_retain(v_7516);
rt_retain(vn_bool(rt_map_has(vn_t30155, vn_t30156)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7518 = ({
VN_OWN Val vn_t30157 = rt_retain(v_7515);
VN_OWN Val vn_t30158 = rt_retain(v_7516);
VN_OWN Val vn_t30159 = rt_str_new("", 0);
rt_map_get(vn_t30157, vn_t30158, vn_t30159);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30160 = rt_retain(v_7518);
VN_OWN Val vn_t30161 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30160, vn_t30161)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7517);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30162 = rt_retain(v_7518);
rt_str_to_int(vn_t30162);
});
goto vn_loop_done;

}
}

}

} else {
vn_result = rt_retain(v_7517);
goto vn_loop_done;

}
}

}

}
if (!vn_t30154) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1283_firstLine(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30163 = rt_retain(args[0]);
int vn_t30164 = 0;
if (!vn_t30164) {
VN_OWN Val v_7519 = rt_retain(vn_t30163);
vn_t30164 = 1;
{
{ VN_OWN Val v_7520 = ({
VN_OWN Val vn_t30165 = rt_retain(v_7519);
VN_OWN Val vn_t30166 = rt_int((int64_t)10LL);
VN_OWN Val vn_t30167 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30168 = ({
VN_OWN Val vn_t30169 = rt_retain(v_7519);
rt_str_length(vn_t30169);
});
rt_call_top(fn_1284_findChar, 4, (Val[]){vn_t30165, vn_t30166, vn_t30167, vn_t30168});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30170 = rt_retain(v_7520);
VN_OWN Val vn_t30171 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t30170, vn_t30171)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7519);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30172 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30173 = rt_retain(v_7520);
VN_OWN Val vn_t30174 = rt_retain(v_7519);
rt_str_substring(vn_t30172, vn_t30173, vn_t30174);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t30164) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1284_findChar(Val *env, Val *args) {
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
VN_OWN Val vn_t30175 = rt_retain(args[0]);
VN_OWN Val vn_t30176 = rt_retain(args[1]);
VN_OWN Val vn_t30177 = rt_retain(args[2]);
VN_OWN Val vn_t30178 = rt_retain(args[3]);
int vn_t30179 = 0;
if (!vn_t30179) {
VN_OWN Val v_7521 = rt_retain(vn_t30175);
VN_OWN Val v_7522 = rt_retain(vn_t30176);
VN_OWN Val v_7523 = rt_retain(vn_t30177);
VN_OWN Val v_7524 = rt_retain(vn_t30178);
vn_t30179 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30180 = rt_retain(v_7523);
VN_OWN Val vn_t30181 = rt_retain(v_7524);
rt_retain(vn_bool(rt_ge(vn_t30180, vn_t30181)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30182 = rt_int((int64_t)1LL);
rt_neg(vn_t30182);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30183 = ({
VN_OWN Val vn_t30185 = rt_retain(v_7521);
VN_OWN Val vn_t30186 = rt_retain(v_7523);
rt_str_at(vn_t30185, vn_t30186);
});
VN_OWN Val vn_t30184 = rt_retain(v_7522);
rt_retain(vn_bool(rt_eq(vn_t30183, vn_t30184)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7523);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7521);
Val vn_ta_1 = rt_retain(v_7522);
Val vn_ta_2 = ({
VN_OWN Val vn_t30187 = rt_retain(v_7523);
VN_OWN Val vn_t30188 = rt_int((int64_t)1LL);
rt_add(vn_t30187, vn_t30188);
});
Val vn_ta_3 = rt_retain(v_7524);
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
if (!vn_t30179) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1285_trimText(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30189 = rt_retain(args[0]);
int vn_t30190 = 0;
if (!vn_t30190) {
VN_OWN Val v_7525 = rt_retain(vn_t30189);
vn_t30190 = 1;
{
{ VN_OWN Val v_7526 = ({
VN_OWN Val vn_t30191 = rt_retain(v_7525);
rt_str_length(vn_t30191);
});
{ VN_OWN Val v_7527 = ({
VN_OWN Val vn_t30192 = rt_retain(v_7525);
VN_OWN Val vn_t30193 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30194 = rt_retain(v_7526);
rt_call_top(fn_1286_trimLeft, 3, (Val[]){vn_t30192, vn_t30193, vn_t30194});
});
{ VN_OWN Val v_7528 = ({
VN_OWN Val vn_t30195 = rt_retain(v_7525);
VN_OWN Val vn_t30196 = ({
VN_OWN Val vn_t30197 = rt_retain(v_7526);
VN_OWN Val vn_t30198 = rt_int((int64_t)1LL);
rt_sub(vn_t30197, vn_t30198);
});
rt_call_top(fn_1287_trimRight, 2, (Val[]){vn_t30195, vn_t30196});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30199 = rt_retain(v_7528);
VN_OWN Val vn_t30200 = rt_retain(v_7527);
rt_retain(vn_bool(rt_lt(vn_t30199, vn_t30200)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30201 = rt_retain(v_7527);
VN_OWN Val vn_t30202 = ({
VN_OWN Val vn_t30203 = ({
VN_OWN Val vn_t30205 = rt_retain(v_7528);
VN_OWN Val vn_t30206 = rt_retain(v_7527);
rt_sub(vn_t30205, vn_t30206);
});
VN_OWN Val vn_t30204 = rt_int((int64_t)1LL);
rt_add(vn_t30203, vn_t30204);
});
VN_OWN Val vn_t30207 = rt_retain(v_7525);
rt_str_substring(vn_t30201, vn_t30202, vn_t30207);
});
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t30190) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1286_trimLeft(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30208 = rt_retain(args[0]);
VN_OWN Val vn_t30209 = rt_retain(args[1]);
VN_OWN Val vn_t30210 = rt_retain(args[2]);
int vn_t30211 = 0;
if (!vn_t30211) {
VN_OWN Val v_7529 = rt_retain(vn_t30208);
VN_OWN Val v_7530 = rt_retain(vn_t30209);
VN_OWN Val v_7531 = rt_retain(vn_t30210);
vn_t30211 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30212 = rt_retain(v_7530);
VN_OWN Val vn_t30213 = rt_retain(v_7531);
rt_retain(vn_bool(rt_ge(vn_t30212, vn_t30213)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7530);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7532 = ({
VN_OWN Val vn_t30214 = rt_retain(v_7529);
VN_OWN Val vn_t30215 = rt_retain(v_7530);
rt_str_at(vn_t30214, vn_t30215);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30216 = rt_retain(v_7532);
VN_OWN Val vn_t30217 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t30216, vn_t30217)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30218 = rt_retain(v_7532);
VN_OWN Val vn_t30219 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t30218, vn_t30219)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30220 = rt_retain(v_7532);
VN_OWN Val vn_t30221 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30220, vn_t30221)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30222 = rt_retain(v_7532);
VN_OWN Val vn_t30223 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t30222, vn_t30223)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7529);
Val vn_ta_1 = ({
VN_OWN Val vn_t30224 = rt_retain(v_7530);
VN_OWN Val vn_t30225 = rt_int((int64_t)1LL);
rt_add(vn_t30224, vn_t30225);
});
Val vn_ta_2 = rt_retain(v_7531);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_7530);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t30211) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1287_trimRight(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30226 = rt_retain(args[0]);
VN_OWN Val vn_t30227 = rt_retain(args[1]);
int vn_t30228 = 0;
if (!vn_t30228) {
VN_OWN Val v_7533 = rt_retain(vn_t30226);
VN_OWN Val v_7534 = rt_retain(vn_t30227);
vn_t30228 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30229 = rt_retain(v_7534);
VN_OWN Val vn_t30230 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t30229, vn_t30230)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7534);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7535 = ({
VN_OWN Val vn_t30231 = rt_retain(v_7533);
VN_OWN Val vn_t30232 = rt_retain(v_7534);
rt_str_at(vn_t30231, vn_t30232);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30233 = rt_retain(v_7535);
VN_OWN Val vn_t30234 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t30233, vn_t30234)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30235 = rt_retain(v_7535);
VN_OWN Val vn_t30236 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t30235, vn_t30236)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30237 = rt_retain(v_7535);
VN_OWN Val vn_t30238 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30237, vn_t30238)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30239 = rt_retain(v_7535);
VN_OWN Val vn_t30240 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t30239, vn_t30240)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7533);
Val vn_ta_1 = ({
VN_OWN Val vn_t30241 = rt_retain(v_7534);
VN_OWN Val vn_t30242 = rt_int((int64_t)1LL);
rt_sub(vn_t30241, vn_t30242);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_7534);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t30228) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1288_containsText(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30243 = rt_retain(args[0]);
VN_OWN Val vn_t30244 = rt_retain(args[1]);
int vn_t30245 = 0;
if (!vn_t30245) {
VN_OWN Val v_7536 = rt_retain(vn_t30243);
VN_OWN Val v_7537 = rt_retain(vn_t30244);
vn_t30245 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30246 = ({
VN_OWN Val vn_t30248 = rt_retain(v_7537);
rt_str_length(vn_t30248);
});
VN_OWN Val vn_t30247 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30246, vn_t30247)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t30249 = rt_retain(v_7536);
VN_OWN Val vn_t30250 = rt_retain(v_7537);
VN_OWN Val vn_t30251 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30252 = ({
VN_OWN Val vn_t30253 = rt_retain(v_7536);
rt_str_length(vn_t30253);
});
VN_OWN Val vn_t30254 = ({
VN_OWN Val vn_t30255 = rt_retain(v_7537);
rt_str_length(vn_t30255);
});
vn_result = rt_tail_make(fn_1289_containsTextFrom, 5, (Val[]){vn_t30249, vn_t30250, vn_t30251, vn_t30252, vn_t30254});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t30245) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1289_containsTextFrom(Val *env, Val *args) {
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
VN_OWN Val vn_t30256 = rt_retain(args[0]);
VN_OWN Val vn_t30257 = rt_retain(args[1]);
VN_OWN Val vn_t30258 = rt_retain(args[2]);
VN_OWN Val vn_t30259 = rt_retain(args[3]);
VN_OWN Val vn_t30260 = rt_retain(args[4]);
int vn_t30261 = 0;
if (!vn_t30261) {
VN_OWN Val v_7538 = rt_retain(vn_t30256);
VN_OWN Val v_7539 = rt_retain(vn_t30257);
VN_OWN Val v_7540 = rt_retain(vn_t30258);
VN_OWN Val v_7541 = rt_retain(vn_t30259);
VN_OWN Val v_7542 = rt_retain(vn_t30260);
vn_t30261 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30262 = ({
VN_OWN Val vn_t30264 = rt_retain(v_7540);
VN_OWN Val vn_t30265 = rt_retain(v_7542);
rt_add(vn_t30264, vn_t30265);
});
VN_OWN Val vn_t30263 = rt_retain(v_7541);
rt_retain(vn_bool(rt_gt(vn_t30262, vn_t30263)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30266 = ({
VN_OWN Val vn_t30268 = rt_retain(v_7538);
VN_OWN Val vn_t30269 = rt_retain(v_7540);
VN_OWN Val vn_t30270 = rt_retain(v_7539);
rt_call_top(fn_125_startsWithAt, 3, (Val[]){vn_t30268, vn_t30269, vn_t30270});
});
VN_OWN Val vn_t30267 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t30266, vn_t30267)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7538);
Val vn_ta_1 = rt_retain(v_7539);
Val vn_ta_2 = ({
VN_OWN Val vn_t30271 = rt_retain(v_7540);
VN_OWN Val vn_t30272 = rt_int((int64_t)1LL);
rt_add(vn_t30271, vn_t30272);
});
Val vn_ta_3 = rt_retain(v_7541);
Val vn_ta_4 = rt_retain(v_7542);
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
if (!vn_t30261) rt_match_fail();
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
Val fn_1290_splitLines(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30273 = rt_retain(args[0]);
int vn_t30274 = 0;
if (!vn_t30274) {
VN_OWN Val v_7543 = rt_retain(vn_t30273);
vn_t30274 = 1;
{
{ VN_OWN Val v_7544 = ({
VN_OWN Val vn_t30275 = rt_retain(g_ctor_0);
rt_array_new(vn_t30275);
});
{ VN_OWN Val v_7545 = ({
VN_OWN Val vn_t30276 = rt_retain(v_7543);
VN_OWN Val vn_t30277 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30278 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30279 = ({
VN_OWN Val vn_t30280 = rt_retain(v_7543);
rt_str_length(vn_t30280);
});
VN_OWN Val vn_t30281 = rt_retain(v_7544);
rt_call_top(fn_1291_splitLinesGo, 5, (Val[]){vn_t30276, vn_t30277, vn_t30278, vn_t30279, vn_t30281});
});
vn_result = rt_retain(v_7544);
goto vn_loop_done;

}

}

}

}
if (!vn_t30274) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1291_splitLinesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30282 = rt_retain(args[0]);
VN_OWN Val vn_t30283 = rt_retain(args[1]);
VN_OWN Val vn_t30284 = rt_retain(args[2]);
VN_OWN Val vn_t30285 = rt_retain(args[3]);
VN_OWN Val vn_t30286 = rt_retain(args[4]);
int vn_t30287 = 0;
if (!vn_t30287) {
VN_OWN Val v_7546 = rt_retain(vn_t30282);
VN_OWN Val v_7547 = rt_retain(vn_t30283);
VN_OWN Val v_7548 = rt_retain(vn_t30284);
VN_OWN Val v_7549 = rt_retain(vn_t30285);
VN_OWN Val v_7550 = rt_retain(vn_t30286);
vn_t30287 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30288 = rt_retain(v_7548);
VN_OWN Val vn_t30289 = rt_retain(v_7549);
rt_retain(vn_bool(rt_ge(vn_t30288, vn_t30289)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7551 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30290 = rt_retain(v_7548);
VN_OWN Val vn_t30291 = rt_retain(v_7547);
rt_retain(vn_bool(rt_gt(vn_t30290, vn_t30291)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30292 = rt_retain(v_7550);
VN_OWN Val vn_t30293 = ({
VN_OWN Val vn_t30294 = rt_retain(v_7547);
VN_OWN Val vn_t30295 = ({
VN_OWN Val vn_t30296 = rt_retain(v_7548);
VN_OWN Val vn_t30297 = rt_retain(v_7547);
rt_sub(vn_t30296, vn_t30297);
});
VN_OWN Val vn_t30298 = rt_retain(v_7546);
rt_str_substring(vn_t30294, vn_t30295, vn_t30298);
});
(rt_array_push(vn_t30292, vn_t30293), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30299 = ({
VN_OWN Val vn_t30301 = rt_retain(v_7546);
VN_OWN Val vn_t30302 = rt_retain(v_7548);
rt_str_at(vn_t30301, vn_t30302);
});
VN_OWN Val vn_t30300 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30299, vn_t30300)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7552 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30303 = rt_retain(v_7548);
VN_OWN Val vn_t30304 = rt_retain(v_7547);
rt_retain(vn_bool(rt_gt(vn_t30303, vn_t30304)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30305 = rt_retain(v_7550);
VN_OWN Val vn_t30306 = ({
VN_OWN Val vn_t30307 = rt_retain(v_7547);
VN_OWN Val vn_t30308 = ({
VN_OWN Val vn_t30309 = rt_retain(v_7548);
VN_OWN Val vn_t30310 = rt_retain(v_7547);
rt_sub(vn_t30309, vn_t30310);
});
VN_OWN Val vn_t30311 = rt_retain(v_7546);
rt_str_substring(vn_t30307, vn_t30308, vn_t30311);
});
(rt_array_push(vn_t30305, vn_t30306), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_7546);
Val vn_ta_1 = ({
VN_OWN Val vn_t30312 = rt_retain(v_7548);
VN_OWN Val vn_t30313 = rt_int((int64_t)1LL);
rt_add(vn_t30312, vn_t30313);
});
Val vn_ta_2 = ({
VN_OWN Val vn_t30314 = rt_retain(v_7548);
VN_OWN Val vn_t30315 = rt_int((int64_t)1LL);
rt_add(vn_t30314, vn_t30315);
});
Val vn_ta_3 = rt_retain(v_7549);
Val vn_ta_4 = rt_retain(v_7550);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7546);
Val vn_ta_1 = rt_retain(v_7547);
Val vn_ta_2 = ({
VN_OWN Val vn_t30316 = rt_retain(v_7548);
VN_OWN Val vn_t30317 = rt_int((int64_t)1LL);
rt_add(vn_t30316, vn_t30317);
});
Val vn_ta_3 = rt_retain(v_7549);
Val vn_ta_4 = rt_retain(v_7550);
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
if (!vn_t30287) rt_match_fail();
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
Val fn_1292_pathIsDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30318 = rt_retain(args[0]);
int vn_t30319 = 0;
if (!vn_t30319) {
VN_OWN Val v_7553 = rt_retain(vn_t30318);
vn_t30319 = 1;
{
vn_result = ({
VN_OWN Val vn_t30320 = ({
VN_OWN Val vn_t30322 = ({
VN_OWN Val vn_t30323 = rt_str_new("test -d ", 8);
VN_OWN Val vn_t30324 = ({
VN_OWN Val vn_t30325 = rt_retain(v_7553);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30325});
});
rt_str_concat(vn_t30323, vn_t30324);
});
rt_system(vn_t30322);
});
VN_OWN Val vn_t30321 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30320, vn_t30321)));
});
goto vn_loop_done;

}

}
if (!vn_t30319) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1293_pathIsFile(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30326 = rt_retain(args[0]);
int vn_t30327 = 0;
if (!vn_t30327) {
VN_OWN Val v_7554 = rt_retain(vn_t30326);
vn_t30327 = 1;
{
vn_result = ({
VN_OWN Val vn_t30328 = ({
VN_OWN Val vn_t30330 = ({
VN_OWN Val vn_t30331 = rt_str_new("test -f ", 8);
VN_OWN Val vn_t30332 = ({
VN_OWN Val vn_t30333 = rt_retain(v_7554);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30333});
});
rt_str_concat(vn_t30331, vn_t30332);
});
rt_system(vn_t30330);
});
VN_OWN Val vn_t30329 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30328, vn_t30329)));
});
goto vn_loop_done;

}

}
if (!vn_t30327) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1294_makeUniqueDirGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30334 = rt_retain(args[0]);
VN_OWN Val vn_t30335 = rt_retain(args[1]);
VN_OWN Val vn_t30336 = rt_retain(args[2]);
int vn_t30337 = 0;
if (!vn_t30337) {
VN_OWN Val v_7555 = rt_retain(vn_t30334);
VN_OWN Val v_7556 = rt_retain(vn_t30335);
VN_OWN Val v_7557 = rt_retain(vn_t30336);
vn_t30337 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30338 = rt_retain(v_7557);
VN_OWN Val vn_t30339 = rt_int((int64_t)100LL);
rt_retain(vn_bool(rt_gt(vn_t30338, vn_t30339)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30340 = ({
VN_OWN Val vn_t30341 = rt_str_new("test: cannot create temporary directory under ", 46);
VN_OWN Val vn_t30342 = rt_retain(v_7555);
rt_str_concat(vn_t30341, vn_t30342);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30340});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7558 = ({
VN_OWN Val vn_t30343 = ({
VN_OWN Val vn_t30345 = rt_retain(v_7555);
VN_OWN Val vn_t30346 = rt_str_new("/", 1);
rt_str_concat(vn_t30345, vn_t30346);
});
VN_OWN Val vn_t30344 = ({
VN_OWN Val vn_t30347 = rt_retain(v_7556);
rt_call_top(fn_1278_uniqueTag, 1, (Val[]){vn_t30347});
});
rt_str_concat(vn_t30343, vn_t30344);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30348 = ({
VN_OWN Val vn_t30350 = ({
VN_OWN Val vn_t30351 = rt_str_new("mkdir ", 6);
VN_OWN Val vn_t30352 = ({
VN_OWN Val vn_t30353 = rt_retain(v_7558);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30353});
});
rt_str_concat(vn_t30351, vn_t30352);
});
rt_system(vn_t30350);
});
VN_OWN Val vn_t30349 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30348, vn_t30349)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7558);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7555);
Val vn_ta_1 = rt_retain(v_7556);
Val vn_ta_2 = ({
VN_OWN Val vn_t30354 = rt_retain(v_7557);
VN_OWN Val vn_t30355 = rt_int((int64_t)1LL);
rt_add(vn_t30354, vn_t30355);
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
if (!vn_t30337) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1295_testRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30356 = rt_retain(args[0]);
int vn_t30357 = 0;
if (!vn_t30357) {
if (rt_is_adt(vn_t30356) && rt_adt_tag(vn_t30356) == 0) {
vn_t30357 = 1;
{
{ VN_OWN Val v_7559 = get_46_gTestRootBox();
{ VN_OWN Val v_7560 = ({
VN_OWN Val vn_t30358 = rt_retain(v_7559);
VN_OWN Val vn_t30359 = rt_int((int64_t)0LL);
rt_array_get(vn_t30358, vn_t30359);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30360 = rt_retain(v_7560);
VN_OWN Val vn_t30361 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t30360, vn_t30361)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7560);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7561 = ({
VN_OWN Val vn_t30362 = rt_str_new("TMPDIR", 6);
rt_get_env(vn_t30362);
});
{ VN_OWN Val v_7562 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30363 = rt_retain(v_7561);
VN_OWN Val vn_t30364 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30363, vn_t30364)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/tmp", 4)) : (rt_retain(v_7561));
});
{ VN_OWN Val v_7563 = ({
VN_OWN Val vn_t30365 = rt_retain(v_7562);
VN_OWN Val vn_t30366 = rt_str_new("vuna-test", 9);
VN_OWN Val vn_t30367 = rt_int((int64_t)0LL);
rt_call_top(fn_1294_makeUniqueDirGo, 3, (Val[]){vn_t30365, vn_t30366, vn_t30367});
});
{ VN_OWN Val v_7564 = ({
VN_OWN Val vn_t30368 = rt_retain(v_7559);
VN_OWN Val vn_t30369 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30370 = rt_retain(v_7563);
(rt_array_set(vn_t30368, vn_t30369, vn_t30370), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7563);
goto vn_loop_done;

}

}

}

}

}
}

}

}

}


}
}
if (!vn_t30357) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1296_makeTempDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30371 = rt_retain(args[0]);
int vn_t30372 = 0;
if (!vn_t30372) {
VN_OWN Val v_7565 = rt_retain(vn_t30371);
vn_t30372 = 1;
{
{ VN_OWN Val v_7566 = ({
VN_OWN Val vn_t30373 = ({
VN_OWN Val vn_t30375 = ({
VN_OWN Val vn_t30377 = ({
VN_OWN Val vn_t30379 = ({
VN_OWN Val vn_t30381 = rt_retain(g_ctor_0);
rt_call_top(fn_1295_testRoot, 1, (Val[]){vn_t30381});
});
VN_OWN Val vn_t30380 = rt_str_new("/", 1);
rt_str_concat(vn_t30379, vn_t30380);
});
VN_OWN Val vn_t30378 = rt_retain(v_7565);
rt_str_concat(vn_t30377, vn_t30378);
});
VN_OWN Val vn_t30376 = rt_str_new("-", 1);
rt_str_concat(vn_t30375, vn_t30376);
});
VN_OWN Val vn_t30374 = ({
VN_OWN Val vn_t30382 = ({
VN_OWN Val vn_t30383 = rt_retain(g_ctor_0);
rt_call_top(fn_1277_nextCounter, 1, (Val[]){vn_t30383});
});
rt_str_from_int(vn_t30382);
});
rt_str_concat(vn_t30373, vn_t30374);
});
{ VN_OWN Val v_7567 = ({
VN_OWN Val vn_t30384 = ({
VN_OWN Val vn_t30385 = rt_str_new("mkdir -p ", 9);
VN_OWN Val vn_t30386 = ({
VN_OWN Val vn_t30387 = rt_retain(v_7566);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30387});
});
rt_str_concat(vn_t30385, vn_t30386);
});
rt_system(vn_t30384);
});
vn_result = rt_retain(v_7566);
goto vn_loop_done;

}

}

}

}
if (!vn_t30372) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1297_cleanupTestRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30388 = rt_retain(args[0]);
int vn_t30389 = 0;
if (!vn_t30389) {
if (rt_is_adt(vn_t30388) && rt_adt_tag(vn_t30388) == 0) {
vn_t30389 = 1;
{
{ VN_OWN Val v_7568 = ({
VN_OWN Val vn_t30390 = get_46_gTestRootBox();
VN_OWN Val vn_t30391 = rt_int((int64_t)0LL);
rt_array_get(vn_t30390, vn_t30391);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30392 = rt_retain(v_7568);
VN_OWN Val vn_t30393 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t30392, vn_t30393)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t30394 = ({
VN_OWN Val vn_t30396 = rt_str_new("VUNA_TEST_KEEP", 14);
rt_get_env(vn_t30396);
});
VN_OWN Val vn_t30395 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30394, vn_t30395)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30397 = ({
VN_OWN Val vn_t30398 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t30399 = ({
VN_OWN Val vn_t30400 = rt_retain(v_7568);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30400});
});
rt_str_concat(vn_t30398, vn_t30399);
});
rt_system(vn_t30397);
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
if (!vn_t30389) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1298_readLinesFromFind(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30401 = rt_retain(args[0]);
VN_OWN Val vn_t30402 = rt_retain(args[1]);
VN_OWN Val vn_t30403 = rt_retain(args[2]);
int vn_t30404 = 0;
if (!vn_t30404) {
VN_OWN Val v_7569 = rt_retain(vn_t30401);
VN_OWN Val v_7570 = rt_retain(vn_t30402);
VN_OWN Val v_7571 = rt_retain(vn_t30403);
vn_t30404 = 1;
{
{ VN_OWN Val v_7572 = ({
VN_OWN Val vn_t30405 = ({
VN_OWN Val vn_t30407 = ({
VN_OWN Val vn_t30409 = ({
VN_OWN Val vn_t30411 = ({
VN_OWN Val vn_t30413 = rt_str_new("find ", 5);
VN_OWN Val vn_t30414 = ({
VN_OWN Val vn_t30415 = rt_retain(v_7570);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30415});
});
rt_str_concat(vn_t30413, vn_t30414);
});
VN_OWN Val vn_t30412 = rt_str_new(" ", 1);
rt_str_concat(vn_t30411, vn_t30412);
});
VN_OWN Val vn_t30410 = rt_retain(v_7569);
rt_str_concat(vn_t30409, vn_t30410);
});
VN_OWN Val vn_t30408 = rt_str_new(" | LC_ALL=C sort > ", 19);
rt_str_concat(vn_t30407, vn_t30408);
});
VN_OWN Val vn_t30406 = ({
VN_OWN Val vn_t30416 = rt_retain(v_7571);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30416});
});
rt_str_concat(vn_t30405, vn_t30406);
});
{ VN_OWN Val v_7573 = ({
VN_OWN Val vn_t30417 = rt_retain(v_7572);
rt_system(vn_t30417);
});
{ VN_OWN Val v_7574 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30418 = rt_retain(v_7573);
VN_OWN Val vn_t30419 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t30418, vn_t30419)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30420 = ({
VN_OWN Val vn_t30421 = rt_str_new("test: cannot scan directory: ", 29);
VN_OWN Val vn_t30422 = rt_retain(v_7570);
rt_str_concat(vn_t30421, vn_t30422);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t30420});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7575 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30423 = rt_retain(v_7571);
rt_retain(vn_bool(rt_file_exists(vn_t30423)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30424 = rt_retain(v_7571);
rt_read_file(vn_t30424);
})) : (rt_str_new("", 0));
});
{
VN_OWN Val vn_t30425 = rt_retain(v_7575);
vn_result = rt_tail_make(fn_1290_splitLines, 1, (Val[]){vn_t30425});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t30404) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1299_findCaseManifests(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30426 = rt_retain(args[0]);
int vn_t30427 = 0;
if (!vn_t30427) {
VN_OWN Val v_7576 = rt_retain(vn_t30426);
vn_t30427 = 1;
{
{ VN_OWN Val v_7577 = ({
VN_OWN Val vn_t30428 = ({
VN_OWN Val vn_t30430 = ({
VN_OWN Val vn_t30432 = rt_retain(g_ctor_0);
rt_call_top(fn_1295_testRoot, 1, (Val[]){vn_t30432});
});
VN_OWN Val vn_t30431 = rt_str_new("/find-", 6);
rt_str_concat(vn_t30430, vn_t30431);
});
VN_OWN Val vn_t30429 = ({
VN_OWN Val vn_t30433 = ({
VN_OWN Val vn_t30434 = rt_retain(g_ctor_0);
rt_call_top(fn_1277_nextCounter, 1, (Val[]){vn_t30434});
});
rt_str_from_int(vn_t30433);
});
rt_str_concat(vn_t30428, vn_t30429);
});
{ VN_OWN Val v_7578 = ({
VN_OWN Val vn_t30435 = rt_str_new("-type f -name case.toml -not -path '*/.*'", 41);
VN_OWN Val vn_t30436 = rt_retain(v_7576);
VN_OWN Val vn_t30437 = rt_retain(v_7577);
rt_call_top(fn_1298_readLinesFromFind, 3, (Val[]){vn_t30435, vn_t30436, vn_t30437});
});
{ VN_OWN Val v_7579 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30438 = rt_retain(v_7577);
rt_retain(vn_bool(rt_file_exists(vn_t30438)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30439 = rt_retain(v_7577);
rt_remove_file(vn_t30439);
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_7578);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t30427) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1300_findFamilyEntries(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30440 = rt_retain(args[0]);
int vn_t30441 = 0;
if (!vn_t30441) {
VN_OWN Val v_7580 = rt_retain(vn_t30440);
vn_t30441 = 1;
{
{ VN_OWN Val v_7581 = ({
VN_OWN Val vn_t30442 = ({
VN_OWN Val vn_t30444 = ({
VN_OWN Val vn_t30446 = rt_retain(g_ctor_0);
rt_call_top(fn_1295_testRoot, 1, (Val[]){vn_t30446});
});
VN_OWN Val vn_t30445 = rt_str_new("/family-", 8);
rt_str_concat(vn_t30444, vn_t30445);
});
VN_OWN Val vn_t30443 = ({
VN_OWN Val vn_t30447 = ({
VN_OWN Val vn_t30448 = rt_retain(g_ctor_0);
rt_call_top(fn_1277_nextCounter, 1, (Val[]){vn_t30448});
});
rt_str_from_int(vn_t30447);
});
rt_str_concat(vn_t30442, vn_t30443);
});
{ VN_OWN Val v_7582 = ({
VN_OWN Val vn_t30449 = rt_str_new("-maxdepth 1 -type f -name '*.vuna'", 34);
VN_OWN Val vn_t30450 = rt_retain(v_7580);
VN_OWN Val vn_t30451 = rt_retain(v_7581);
rt_call_top(fn_1298_readLinesFromFind, 3, (Val[]){vn_t30449, vn_t30450, vn_t30451});
});
{ VN_OWN Val v_7583 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30452 = rt_retain(v_7581);
rt_retain(vn_bool(rt_file_exists(vn_t30452)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30453 = rt_retain(v_7581);
rt_remove_file(vn_t30453);
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_7582);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t30441) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1301_basenameOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30454 = rt_retain(args[0]);
int vn_t30455 = 0;
if (!vn_t30455) {
VN_OWN Val v_7584 = rt_retain(vn_t30454);
vn_t30455 = 1;
{
{ VN_OWN Val v_7585 = ({
VN_OWN Val vn_t30456 = rt_retain(v_7584);
rt_str_length(vn_t30456);
});
{ VN_OWN Val v_7586 = ({
VN_OWN Val vn_t30457 = rt_retain(v_7584);
VN_OWN Val vn_t30458 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30459 = rt_retain(v_7585);
VN_OWN Val vn_t30460 = ({
VN_OWN Val vn_t30461 = rt_int((int64_t)1LL);
rt_neg(vn_t30461);
});
rt_call_top(fn_1302_lastSlashIdx, 4, (Val[]){vn_t30457, vn_t30458, vn_t30459, vn_t30460});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30462 = rt_retain(v_7586);
VN_OWN Val vn_t30463 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t30462, vn_t30463)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7584);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30464 = ({
VN_OWN Val vn_t30465 = rt_retain(v_7586);
VN_OWN Val vn_t30466 = rt_int((int64_t)1LL);
rt_add(vn_t30465, vn_t30466);
});
VN_OWN Val vn_t30467 = ({
VN_OWN Val vn_t30468 = ({
VN_OWN Val vn_t30470 = rt_retain(v_7585);
VN_OWN Val vn_t30471 = rt_retain(v_7586);
rt_sub(vn_t30470, vn_t30471);
});
VN_OWN Val vn_t30469 = rt_int((int64_t)1LL);
rt_sub(vn_t30468, vn_t30469);
});
VN_OWN Val vn_t30472 = rt_retain(v_7584);
rt_str_substring(vn_t30464, vn_t30467, vn_t30472);
});
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t30455) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1302_lastSlashIdx(Val *env, Val *args) {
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
VN_OWN Val vn_t30473 = rt_retain(args[0]);
VN_OWN Val vn_t30474 = rt_retain(args[1]);
VN_OWN Val vn_t30475 = rt_retain(args[2]);
VN_OWN Val vn_t30476 = rt_retain(args[3]);
int vn_t30477 = 0;
if (!vn_t30477) {
VN_OWN Val v_7587 = rt_retain(vn_t30473);
VN_OWN Val v_7588 = rt_retain(vn_t30474);
VN_OWN Val v_7589 = rt_retain(vn_t30475);
VN_OWN Val v_7590 = rt_retain(vn_t30476);
vn_t30477 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30478 = rt_retain(v_7588);
VN_OWN Val vn_t30479 = rt_retain(v_7589);
rt_retain(vn_bool(rt_ge(vn_t30478, vn_t30479)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7590);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30480 = ({
VN_OWN Val vn_t30482 = rt_retain(v_7587);
VN_OWN Val vn_t30483 = rt_retain(v_7588);
rt_str_at(vn_t30482, vn_t30483);
});
VN_OWN Val vn_t30481 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t30480, vn_t30481)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7587);
Val vn_ta_1 = ({
VN_OWN Val vn_t30484 = rt_retain(v_7588);
VN_OWN Val vn_t30485 = rt_int((int64_t)1LL);
rt_add(vn_t30484, vn_t30485);
});
Val vn_ta_2 = rt_retain(v_7589);
Val vn_ta_3 = rt_retain(v_7588);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_7587);
Val vn_ta_1 = ({
VN_OWN Val vn_t30486 = rt_retain(v_7588);
VN_OWN Val vn_t30487 = rt_int((int64_t)1LL);
rt_add(vn_t30486, vn_t30487);
});
Val vn_ta_2 = rt_retain(v_7589);
Val vn_ta_3 = rt_retain(v_7590);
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
if (!vn_t30477) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1303_stripVunaExt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30488 = rt_retain(args[0]);
int vn_t30489 = 0;
if (!vn_t30489) {
VN_OWN Val v_7591 = rt_retain(vn_t30488);
vn_t30489 = 1;
{
{ VN_OWN Val v_7592 = ({
VN_OWN Val vn_t30490 = rt_retain(v_7591);
rt_str_length(vn_t30490);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30491 = rt_retain(v_7592);
VN_OWN Val vn_t30492 = rt_int((int64_t)5LL);
rt_retain(vn_bool(rt_ge(vn_t30491, vn_t30492)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30493 = ({
VN_OWN Val vn_t30495 = ({
VN_OWN Val vn_t30496 = rt_retain(v_7592);
VN_OWN Val vn_t30497 = rt_int((int64_t)5LL);
rt_sub(vn_t30496, vn_t30497);
});
VN_OWN Val vn_t30498 = rt_int((int64_t)5LL);
VN_OWN Val vn_t30499 = rt_retain(v_7591);
rt_str_substring(vn_t30495, vn_t30498, vn_t30499);
});
VN_OWN Val vn_t30494 = rt_str_new(".vuna", 5);
rt_retain(vn_bool(rt_eq(vn_t30493, vn_t30494)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30500 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30501 = ({
VN_OWN Val vn_t30502 = rt_retain(v_7592);
VN_OWN Val vn_t30503 = rt_int((int64_t)5LL);
rt_sub(vn_t30502, vn_t30503);
});
VN_OWN Val vn_t30504 = rt_retain(v_7591);
rt_str_substring(vn_t30500, vn_t30501, vn_t30504);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7591);
goto vn_loop_done;

}
}

} else {
vn_result = rt_retain(v_7591);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t30489) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1305_resolveSpec(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30505 = rt_retain(args[0]);
int vn_t30506 = 0;
if (!vn_t30506) {
VN_OWN Val v_7595 = rt_retain(vn_t30505);
vn_t30506 = 1;
{
{ VN_OWN Val v_7596 = ({
VN_OWN Val vn_t30507 = ({
VN_OWN Val vn_t30508 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30508, 201));
});
VN_OWN Val vn_t30509 = ({
VN_OWN Val vn_t30510 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30510, 203));
});
rt_call_top(fn_1247_joinPath, 2, (Val[]){vn_t30507, vn_t30509});
});
{ VN_OWN Val v_7597 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30511 = ({
VN_OWN Val vn_t30513 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30513, 204));
});
VN_OWN Val vn_t30512 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30511, vn_t30512)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30514 = ({
VN_OWN Val vn_t30515 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30515, 201));
});
VN_OWN Val vn_t30516 = ({
VN_OWN Val vn_t30517 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30517, 204));
});
rt_call_top(fn_1247_joinPath, 2, (Val[]){vn_t30514, vn_t30516});
}));
});
{ VN_OWN Val v_7598 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30518 = ({
VN_OWN Val vn_t30520 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30520, 206));
});
VN_OWN Val vn_t30519 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30518, vn_t30519)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30521 = ({
VN_OWN Val vn_t30522 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30522, 201));
});
VN_OWN Val vn_t30523 = ({
VN_OWN Val vn_t30524 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30524, 206));
});
rt_call_top(fn_1247_joinPath, 2, (Val[]){vn_t30521, vn_t30523});
}));
});
{ VN_OWN Val v_7599 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30525 = ({
VN_OWN Val vn_t30527 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30527, 208));
});
VN_OWN Val vn_t30526 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30525, vn_t30526)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30528 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30528, 201));
})) : (({
VN_OWN Val vn_t30529 = ({
VN_OWN Val vn_t30530 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30530, 201));
});
VN_OWN Val vn_t30531 = ({
VN_OWN Val vn_t30532 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30532, 208));
});
rt_call_top(fn_1247_joinPath, 2, (Val[]){vn_t30529, vn_t30531});
}));
});
{ VN_OWN Val v_7600 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30533 = ({
VN_OWN Val vn_t30535 = ({
VN_OWN Val vn_t30536 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30536, 205));
});
rt_array_length(vn_t30535);
});
VN_OWN Val vn_t30534 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t30533, vn_t30534)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30537 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30537, 205));
})) : (({
VN_OWN Val vn_t30538 = rt_retain(v_7598);
rt_call_top(fn_1276_readArgsFile, 1, (Val[]){vn_t30538});
}));
});
vn_result = ({
VN_OWN Val vn_t30539 = ({
VN_OWN Val vn_t30540 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30540, 202));
});
VN_OWN Val vn_t30541 = ({
VN_OWN Val vn_t30542 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30542, 200));
});
VN_OWN Val vn_t30543 = rt_retain(v_7596);
VN_OWN Val vn_t30544 = rt_retain(v_7597);
VN_OWN Val vn_t30545 = rt_retain(v_7600);
VN_OWN Val vn_t30546 = rt_retain(v_7598);
VN_OWN Val vn_t30547 = ({
VN_OWN Val vn_t30548 = rt_retain(v_7595);
rt_retain(rt_rec_get(vn_t30548, 207));
});
VN_OWN Val vn_t30549 = rt_retain(v_7599);
rt_alloc_rec(8, (const uint32_t[]){211, 212, 213, 214, 215, 216, 217, 218}, (const Val[]){vn_t30539, vn_t30541, vn_t30543, vn_t30544, vn_t30545, vn_t30546, vn_t30547, vn_t30549});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t30506) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1306_specsForManifest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30550 = rt_retain(args[0]);
int vn_t30551 = 0;
if (!vn_t30551) {
VN_OWN Val v_7601 = rt_retain(vn_t30550);
vn_t30551 = 1;
{
{ VN_OWN Val v_7602 = ({
VN_OWN Val vn_t30552 = rt_retain(v_7601);
rt_call_top(fn_1263_parseManifestFile, 1, (Val[]){vn_t30552});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30553 = rt_retain(v_7602);
rt_retain(rt_rec_get(vn_t30553, 209));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7603 = ({
VN_OWN Val vn_t30554 = ({
VN_OWN Val vn_t30555 = rt_retain(v_7602);
rt_retain(rt_rec_get(vn_t30555, 201));
});
rt_call_top(fn_1300_findFamilyEntries, 1, (Val[]){vn_t30554});
});
{ VN_OWN Val v_7604 = ({
VN_OWN Val vn_t30556 = rt_retain(g_ctor_0);
rt_array_new(vn_t30556);
});
{ VN_OWN Val v_7605 = ({
VN_OWN Val vn_t30557 = rt_retain(v_7602);
VN_OWN Val vn_t30558 = rt_retain(v_7603);
VN_OWN Val vn_t30559 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30560 = ({
VN_OWN Val vn_t30561 = rt_retain(v_7603);
rt_array_length(vn_t30561);
});
VN_OWN Val vn_t30562 = rt_retain(v_7604);
rt_call_top(fn_1307_familySpecsGo, 5, (Val[]){vn_t30557, vn_t30558, vn_t30559, vn_t30560, vn_t30562});
});
vn_result = rt_retain(v_7604);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_7606 = ({
VN_OWN Val vn_t30563 = rt_retain(g_ctor_0);
rt_array_new(vn_t30563);
});
{ VN_OWN Val v_7607 = ({
VN_OWN Val vn_t30564 = rt_retain(v_7606);
VN_OWN Val vn_t30565 = ({
VN_OWN Val vn_t30566 = rt_retain(v_7602);
rt_call_top(fn_1305_resolveSpec, 1, (Val[]){vn_t30566});
});
(rt_array_push(vn_t30564, vn_t30565), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7606);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t30551) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1307_familySpecsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30567 = rt_retain(args[0]);
VN_OWN Val vn_t30568 = rt_retain(args[1]);
VN_OWN Val vn_t30569 = rt_retain(args[2]);
VN_OWN Val vn_t30570 = rt_retain(args[3]);
VN_OWN Val vn_t30571 = rt_retain(args[4]);
int vn_t30572 = 0;
if (!vn_t30572) {
VN_OWN Val v_7608 = rt_retain(vn_t30567);
VN_OWN Val v_7609 = rt_retain(vn_t30568);
VN_OWN Val v_7610 = rt_retain(vn_t30569);
VN_OWN Val v_7611 = rt_retain(vn_t30570);
VN_OWN Val v_7612 = rt_retain(vn_t30571);
vn_t30572 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30573 = rt_retain(v_7610);
VN_OWN Val vn_t30574 = rt_retain(v_7611);
rt_retain(vn_bool(rt_ge(vn_t30573, vn_t30574)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7613 = ({
VN_OWN Val vn_t30575 = ({
VN_OWN Val vn_t30576 = ({
VN_OWN Val vn_t30577 = rt_retain(v_7609);
VN_OWN Val vn_t30578 = rt_retain(v_7610);
rt_array_get(vn_t30577, vn_t30578);
});
rt_call_top(fn_1301_basenameOf, 1, (Val[]){vn_t30576});
});
rt_call_top(fn_1303_stripVunaExt, 1, (Val[]){vn_t30575});
});
{ VN_OWN Val v_7614 = ({
VN_OWN Val vn_t30579 = rt_retain(v_7608);
VN_OWN Val vn_t30580 = rt_retain(v_7613);
rt_call_top(fn_1270_expandMember, 2, (Val[]){vn_t30579, vn_t30580});
});
{ VN_OWN Val v_7615 = ({
VN_OWN Val vn_t30581 = rt_retain(v_7614);
rt_call_top(fn_1305_resolveSpec, 1, (Val[]){vn_t30581});
});
{ VN_OWN Val v_7616 = ({
VN_OWN Val vn_t30582 = rt_retain(v_7612);
VN_OWN Val vn_t30583 = rt_retain(v_7615);
(rt_array_push(vn_t30582, vn_t30583), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7608);
Val vn_ta_1 = rt_retain(v_7609);
Val vn_ta_2 = ({
VN_OWN Val vn_t30584 = rt_retain(v_7610);
VN_OWN Val vn_t30585 = rt_int((int64_t)1LL);
rt_add(vn_t30584, vn_t30585);
});
Val vn_ta_3 = rt_retain(v_7611);
Val vn_ta_4 = rt_retain(v_7612);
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
if (!vn_t30572) rt_match_fail();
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
Val fn_1308_discoverSpecs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30586 = rt_retain(args[0]);
int vn_t30587 = 0;
if (!vn_t30587) {
VN_OWN Val v_7617 = rt_retain(vn_t30586);
vn_t30587 = 1;
{
{ VN_OWN Val v_7618 = ({
VN_OWN Val vn_t30588 = rt_retain(g_ctor_0);
rt_array_new(vn_t30588);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30589 = rt_retain(v_7617);
rt_call_top(fn_1292_pathIsDir, 1, (Val[]){vn_t30589});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7619 = ({
VN_OWN Val vn_t30590 = rt_retain(v_7617);
rt_call_top(fn_1299_findCaseManifests, 1, (Val[]){vn_t30590});
});
{ VN_OWN Val v_7620 = ({
VN_OWN Val vn_t30591 = rt_retain(v_7619);
VN_OWN Val vn_t30592 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30593 = ({
VN_OWN Val vn_t30594 = rt_retain(v_7619);
rt_array_length(vn_t30594);
});
VN_OWN Val vn_t30595 = rt_retain(v_7618);
rt_call_top(fn_1309_discoverFromManifests, 4, (Val[]){vn_t30591, vn_t30592, vn_t30593, vn_t30595});
});
vn_result = rt_retain(v_7618);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30596 = rt_retain(v_7617);
rt_call_top(fn_1293_pathIsFile, 1, (Val[]){vn_t30596});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30597 = ({
VN_OWN Val vn_t30599 = rt_retain(v_7617);
rt_call_top(fn_1301_basenameOf, 1, (Val[]){vn_t30599});
});
VN_OWN Val vn_t30598 = rt_str_new("case.toml", 9);
rt_retain(vn_bool(rt_eq(vn_t30597, vn_t30598)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7621 = ({
VN_OWN Val vn_t30600 = rt_retain(v_7617);
rt_call_top(fn_1306_specsForManifest, 1, (Val[]){vn_t30600});
});
{ VN_OWN Val v_7622 = ({
VN_OWN Val vn_t30601 = rt_retain(v_7621);
VN_OWN Val vn_t30602 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30603 = ({
VN_OWN Val vn_t30604 = rt_retain(v_7621);
rt_array_length(vn_t30604);
});
VN_OWN Val vn_t30605 = rt_retain(v_7618);
rt_call_top(fn_1310_appendSpecs, 4, (Val[]){vn_t30601, vn_t30602, vn_t30603, vn_t30605});
});
vn_result = rt_retain(v_7618);
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t30606 = ({
VN_OWN Val vn_t30607 = rt_str_new("test target must be a directory or case.toml: ", 46);
VN_OWN Val vn_t30608 = rt_retain(v_7617);
rt_str_concat(vn_t30607, vn_t30608);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30606});
}
goto vn_loop_done;

}
}

} else {
{
VN_OWN Val vn_t30609 = ({
VN_OWN Val vn_t30610 = rt_str_new("test: no such file or directory: ", 33);
VN_OWN Val vn_t30611 = rt_retain(v_7617);
rt_str_concat(vn_t30610, vn_t30611);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30609});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t30587) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1309_discoverFromManifests(Val *env, Val *args) {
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
VN_OWN Val vn_t30612 = rt_retain(args[0]);
VN_OWN Val vn_t30613 = rt_retain(args[1]);
VN_OWN Val vn_t30614 = rt_retain(args[2]);
VN_OWN Val vn_t30615 = rt_retain(args[3]);
int vn_t30616 = 0;
if (!vn_t30616) {
VN_OWN Val v_7623 = rt_retain(vn_t30612);
VN_OWN Val v_7624 = rt_retain(vn_t30613);
VN_OWN Val v_7625 = rt_retain(vn_t30614);
VN_OWN Val v_7626 = rt_retain(vn_t30615);
vn_t30616 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30617 = rt_retain(v_7624);
VN_OWN Val vn_t30618 = rt_retain(v_7625);
rt_retain(vn_bool(rt_ge(vn_t30617, vn_t30618)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7627 = ({
VN_OWN Val vn_t30619 = ({
VN_OWN Val vn_t30620 = rt_retain(v_7623);
VN_OWN Val vn_t30621 = rt_retain(v_7624);
rt_array_get(vn_t30620, vn_t30621);
});
rt_call_top(fn_1306_specsForManifest, 1, (Val[]){vn_t30619});
});
{ VN_OWN Val v_7628 = ({
VN_OWN Val vn_t30622 = rt_retain(v_7627);
VN_OWN Val vn_t30623 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30624 = ({
VN_OWN Val vn_t30625 = rt_retain(v_7627);
rt_array_length(vn_t30625);
});
VN_OWN Val vn_t30626 = rt_retain(v_7626);
rt_call_top(fn_1310_appendSpecs, 4, (Val[]){vn_t30622, vn_t30623, vn_t30624, vn_t30626});
});
Val vn_ta_0 = rt_retain(v_7623);
Val vn_ta_1 = ({
VN_OWN Val vn_t30627 = rt_retain(v_7624);
VN_OWN Val vn_t30628 = rt_int((int64_t)1LL);
rt_add(vn_t30627, vn_t30628);
});
Val vn_ta_2 = rt_retain(v_7625);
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

}
if (!vn_t30616) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1310_appendSpecs(Val *env, Val *args) {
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
VN_OWN Val vn_t30629 = rt_retain(args[0]);
VN_OWN Val vn_t30630 = rt_retain(args[1]);
VN_OWN Val vn_t30631 = rt_retain(args[2]);
VN_OWN Val vn_t30632 = rt_retain(args[3]);
int vn_t30633 = 0;
if (!vn_t30633) {
VN_OWN Val v_7629 = rt_retain(vn_t30629);
VN_OWN Val v_7630 = rt_retain(vn_t30630);
VN_OWN Val v_7631 = rt_retain(vn_t30631);
VN_OWN Val v_7632 = rt_retain(vn_t30632);
vn_t30633 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30634 = rt_retain(v_7630);
VN_OWN Val vn_t30635 = rt_retain(v_7631);
rt_retain(vn_bool(rt_ge(vn_t30634, vn_t30635)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7633 = ({
VN_OWN Val vn_t30636 = rt_retain(v_7632);
VN_OWN Val vn_t30637 = ({
VN_OWN Val vn_t30638 = rt_retain(v_7629);
VN_OWN Val vn_t30639 = rt_retain(v_7630);
rt_array_get(vn_t30638, vn_t30639);
});
(rt_array_push(vn_t30636, vn_t30637), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7629);
Val vn_ta_1 = ({
VN_OWN Val vn_t30640 = rt_retain(v_7630);
VN_OWN Val vn_t30641 = rt_int((int64_t)1LL);
rt_add(vn_t30640, vn_t30641);
});
Val vn_ta_2 = rt_retain(v_7631);
Val vn_ta_3 = rt_retain(v_7632);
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
if (!vn_t30633) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1311_selectSpecs(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30642 = rt_retain(args[0]);
VN_OWN Val vn_t30643 = rt_retain(args[1]);
int vn_t30644 = 0;
if (!vn_t30644) {
VN_OWN Val v_7634 = rt_retain(vn_t30642);
VN_OWN Val v_7635 = rt_retain(vn_t30643);
vn_t30644 = 1;
{
{ VN_OWN Val v_7636 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30645 = rt_retain(v_7634);
VN_OWN Val vn_t30646 = rt_str_new("name", 4);
rt_retain(vn_bool(rt_map_has(vn_t30645, vn_t30646)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30647 = rt_retain(v_7634);
VN_OWN Val vn_t30648 = rt_str_new("name", 4);
VN_OWN Val vn_t30649 = ({
VN_OWN Val vn_t30650 = rt_retain(g_ctor_0);
rt_array_new(vn_t30650);
});
rt_map_get(vn_t30647, vn_t30648, vn_t30649);
})) : (({
VN_OWN Val vn_t30651 = rt_retain(g_ctor_0);
rt_array_new(vn_t30651);
}));
});
{ VN_OWN Val v_7637 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30652 = rt_retain(v_7634);
VN_OWN Val vn_t30653 = rt_str_new("only", 4);
rt_retain(vn_bool(rt_map_has(vn_t30652, vn_t30653)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30654 = rt_retain(v_7634);
VN_OWN Val vn_t30655 = rt_str_new("only", 4);
VN_OWN Val vn_t30656 = ({
VN_OWN Val vn_t30657 = rt_retain(g_ctor_0);
rt_array_new(vn_t30657);
});
rt_map_get(vn_t30654, vn_t30655, vn_t30656);
})) : (({
VN_OWN Val vn_t30658 = rt_retain(g_ctor_0);
rt_array_new(vn_t30658);
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30659 = ({
VN_OWN Val vn_t30661 = rt_retain(v_7636);
rt_array_length(vn_t30661);
});
VN_OWN Val vn_t30660 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t30659, vn_t30660)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7638 = ({
VN_OWN Val vn_t30662 = rt_retain(g_ctor_0);
rt_array_new(vn_t30662);
});
{ VN_OWN Val v_7639 = ({
VN_OWN Val vn_t30663 = rt_retain(v_7635);
VN_OWN Val vn_t30664 = rt_retain(v_7636);
VN_OWN Val vn_t30665 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30666 = ({
VN_OWN Val vn_t30667 = rt_retain(v_7635);
rt_array_length(vn_t30667);
});
VN_OWN Val vn_t30668 = rt_retain(v_7638);
rt_call_top(fn_1312_selectByNames, 5, (Val[]){vn_t30663, vn_t30664, vn_t30665, vn_t30666, vn_t30668});
});
vn_result = rt_retain(v_7638);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30669 = ({
VN_OWN Val vn_t30671 = rt_retain(v_7637);
rt_array_length(vn_t30671);
});
VN_OWN Val vn_t30670 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30669, vn_t30670)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7635);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7640 = ({
VN_OWN Val vn_t30672 = rt_retain(g_ctor_0);
rt_array_new(vn_t30672);
});
{ VN_OWN Val v_7641 = ({
VN_OWN Val vn_t30673 = rt_retain(v_7635);
VN_OWN Val vn_t30674 = rt_retain(v_7637);
VN_OWN Val vn_t30675 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30676 = ({
VN_OWN Val vn_t30677 = rt_retain(v_7635);
rt_array_length(vn_t30677);
});
VN_OWN Val vn_t30678 = rt_retain(v_7640);
rt_call_top(fn_1314_selectSpecsGo, 5, (Val[]){vn_t30673, vn_t30674, vn_t30675, vn_t30676, vn_t30678});
});
vn_result = rt_retain(v_7640);
goto vn_loop_done;

}

}

}
}

}
}

}

}

}

}
if (!vn_t30644) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1312_selectByNames(Val *env, Val *args) {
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
VN_OWN Val vn_t30679 = rt_retain(args[0]);
VN_OWN Val vn_t30680 = rt_retain(args[1]);
VN_OWN Val vn_t30681 = rt_retain(args[2]);
VN_OWN Val vn_t30682 = rt_retain(args[3]);
VN_OWN Val vn_t30683 = rt_retain(args[4]);
int vn_t30684 = 0;
if (!vn_t30684) {
VN_OWN Val v_7642 = rt_retain(vn_t30679);
VN_OWN Val v_7643 = rt_retain(vn_t30680);
VN_OWN Val v_7644 = rt_retain(vn_t30681);
VN_OWN Val v_7645 = rt_retain(vn_t30682);
VN_OWN Val v_7646 = rt_retain(vn_t30683);
vn_t30684 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30685 = rt_retain(v_7644);
VN_OWN Val vn_t30686 = rt_retain(v_7645);
rt_retain(vn_bool(rt_ge(vn_t30685, vn_t30686)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7647 = ({
VN_OWN Val vn_t30687 = rt_retain(v_7642);
VN_OWN Val vn_t30688 = rt_retain(v_7644);
rt_array_get(vn_t30687, vn_t30688);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30689 = rt_retain(v_7643);
VN_OWN Val vn_t30690 = ({
VN_OWN Val vn_t30691 = rt_retain(v_7647);
rt_retain(rt_rec_get(vn_t30691, 211));
});
VN_OWN Val vn_t30692 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30693 = ({
VN_OWN Val vn_t30694 = rt_retain(v_7643);
rt_array_length(vn_t30694);
});
rt_call_top(fn_1313_matchesExact, 4, (Val[]){vn_t30689, vn_t30690, vn_t30692, vn_t30693});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7648 = ({
VN_OWN Val vn_t30695 = rt_retain(v_7646);
VN_OWN Val vn_t30696 = rt_retain(v_7647);
(rt_array_push(vn_t30695, vn_t30696), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7642);
Val vn_ta_1 = rt_retain(v_7643);
Val vn_ta_2 = ({
VN_OWN Val vn_t30697 = rt_retain(v_7644);
VN_OWN Val vn_t30698 = rt_int((int64_t)1LL);
rt_add(vn_t30697, vn_t30698);
});
Val vn_ta_3 = rt_retain(v_7645);
Val vn_ta_4 = rt_retain(v_7646);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7642);
Val vn_ta_1 = rt_retain(v_7643);
Val vn_ta_2 = ({
VN_OWN Val vn_t30699 = rt_retain(v_7644);
VN_OWN Val vn_t30700 = rt_int((int64_t)1LL);
rt_add(vn_t30699, vn_t30700);
});
Val vn_ta_3 = rt_retain(v_7645);
Val vn_ta_4 = rt_retain(v_7646);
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
if (!vn_t30684) rt_match_fail();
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
Val fn_1313_matchesExact(Val *env, Val *args) {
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
VN_OWN Val vn_t30701 = rt_retain(args[0]);
VN_OWN Val vn_t30702 = rt_retain(args[1]);
VN_OWN Val vn_t30703 = rt_retain(args[2]);
VN_OWN Val vn_t30704 = rt_retain(args[3]);
int vn_t30705 = 0;
if (!vn_t30705) {
VN_OWN Val v_7649 = rt_retain(vn_t30701);
VN_OWN Val v_7650 = rt_retain(vn_t30702);
VN_OWN Val v_7651 = rt_retain(vn_t30703);
VN_OWN Val v_7652 = rt_retain(vn_t30704);
vn_t30705 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30706 = rt_retain(v_7651);
VN_OWN Val vn_t30707 = rt_retain(v_7652);
rt_retain(vn_bool(rt_ge(vn_t30706, vn_t30707)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30708 = rt_retain(v_7650);
VN_OWN Val vn_t30709 = ({
VN_OWN Val vn_t30710 = rt_retain(v_7649);
VN_OWN Val vn_t30711 = rt_retain(v_7651);
rt_array_get(vn_t30710, vn_t30711);
});
rt_retain(vn_bool(rt_eq(vn_t30708, vn_t30709)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7649);
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = ({
VN_OWN Val vn_t30712 = rt_retain(v_7651);
VN_OWN Val vn_t30713 = rt_int((int64_t)1LL);
rt_add(vn_t30712, vn_t30713);
});
Val vn_ta_3 = rt_retain(v_7652);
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
if (!vn_t30705) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1314_selectSpecsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30714 = rt_retain(args[0]);
VN_OWN Val vn_t30715 = rt_retain(args[1]);
VN_OWN Val vn_t30716 = rt_retain(args[2]);
VN_OWN Val vn_t30717 = rt_retain(args[3]);
VN_OWN Val vn_t30718 = rt_retain(args[4]);
int vn_t30719 = 0;
if (!vn_t30719) {
VN_OWN Val v_7653 = rt_retain(vn_t30714);
VN_OWN Val v_7654 = rt_retain(vn_t30715);
VN_OWN Val v_7655 = rt_retain(vn_t30716);
VN_OWN Val v_7656 = rt_retain(vn_t30717);
VN_OWN Val v_7657 = rt_retain(vn_t30718);
vn_t30719 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30720 = rt_retain(v_7655);
VN_OWN Val vn_t30721 = rt_retain(v_7656);
rt_retain(vn_bool(rt_ge(vn_t30720, vn_t30721)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7658 = ({
VN_OWN Val vn_t30722 = rt_retain(v_7653);
VN_OWN Val vn_t30723 = rt_retain(v_7655);
rt_array_get(vn_t30722, vn_t30723);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30724 = rt_retain(v_7654);
VN_OWN Val vn_t30725 = ({
VN_OWN Val vn_t30726 = rt_retain(v_7658);
rt_retain(rt_rec_get(vn_t30726, 211));
});
VN_OWN Val vn_t30727 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30728 = ({
VN_OWN Val vn_t30729 = rt_retain(v_7654);
rt_array_length(vn_t30729);
});
rt_call_top(fn_1315_matchesAny, 4, (Val[]){vn_t30724, vn_t30725, vn_t30727, vn_t30728});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7659 = ({
VN_OWN Val vn_t30730 = rt_retain(v_7657);
VN_OWN Val vn_t30731 = rt_retain(v_7658);
(rt_array_push(vn_t30730, vn_t30731), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7653);
Val vn_ta_1 = rt_retain(v_7654);
Val vn_ta_2 = ({
VN_OWN Val vn_t30732 = rt_retain(v_7655);
VN_OWN Val vn_t30733 = rt_int((int64_t)1LL);
rt_add(vn_t30732, vn_t30733);
});
Val vn_ta_3 = rt_retain(v_7656);
Val vn_ta_4 = rt_retain(v_7657);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7653);
Val vn_ta_1 = rt_retain(v_7654);
Val vn_ta_2 = ({
VN_OWN Val vn_t30734 = rt_retain(v_7655);
VN_OWN Val vn_t30735 = rt_int((int64_t)1LL);
rt_add(vn_t30734, vn_t30735);
});
Val vn_ta_3 = rt_retain(v_7656);
Val vn_ta_4 = rt_retain(v_7657);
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
if (!vn_t30719) rt_match_fail();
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
Val fn_1315_matchesAny(Val *env, Val *args) {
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
VN_OWN Val vn_t30736 = rt_retain(args[0]);
VN_OWN Val vn_t30737 = rt_retain(args[1]);
VN_OWN Val vn_t30738 = rt_retain(args[2]);
VN_OWN Val vn_t30739 = rt_retain(args[3]);
int vn_t30740 = 0;
if (!vn_t30740) {
VN_OWN Val v_7660 = rt_retain(vn_t30736);
VN_OWN Val v_7661 = rt_retain(vn_t30737);
VN_OWN Val v_7662 = rt_retain(vn_t30738);
VN_OWN Val v_7663 = rt_retain(vn_t30739);
vn_t30740 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30741 = rt_retain(v_7662);
VN_OWN Val vn_t30742 = rt_retain(v_7663);
rt_retain(vn_bool(rt_ge(vn_t30741, vn_t30742)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30743 = rt_retain(v_7661);
VN_OWN Val vn_t30744 = ({
VN_OWN Val vn_t30745 = rt_retain(v_7660);
VN_OWN Val vn_t30746 = rt_retain(v_7662);
rt_array_get(vn_t30745, vn_t30746);
});
rt_call_top(fn_1288_containsText, 2, (Val[]){vn_t30743, vn_t30744});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7660);
Val vn_ta_1 = rt_retain(v_7661);
Val vn_ta_2 = ({
VN_OWN Val vn_t30747 = rt_retain(v_7662);
VN_OWN Val vn_t30748 = rt_int((int64_t)1LL);
rt_add(vn_t30747, vn_t30748);
});
Val vn_ta_3 = rt_retain(v_7663);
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
if (!vn_t30740) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1316_joinShellArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30749 = rt_retain(args[0]);
int vn_t30750 = 0;
if (!vn_t30750) {
VN_OWN Val v_7664 = rt_retain(vn_t30749);
vn_t30750 = 1;
{
{ VN_OWN Val v_7665 = ({
VN_OWN Val vn_t30751 = rt_retain(g_ctor_0);
rt_array_new(vn_t30751);
});
{ VN_OWN Val v_7666 = ({
VN_OWN Val vn_t30752 = rt_retain(v_7664);
VN_OWN Val vn_t30753 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30754 = ({
VN_OWN Val vn_t30755 = rt_retain(v_7664);
rt_array_length(vn_t30755);
});
VN_OWN Val vn_t30756 = rt_retain(v_7665);
rt_call_top(fn_1317_joinShellArgsGo, 4, (Val[]){vn_t30752, vn_t30753, vn_t30754, vn_t30756});
});
{
VN_OWN Val vn_t30757 = rt_retain(v_7665);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30757});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t30750) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1317_joinShellArgsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30758 = rt_retain(args[0]);
VN_OWN Val vn_t30759 = rt_retain(args[1]);
VN_OWN Val vn_t30760 = rt_retain(args[2]);
VN_OWN Val vn_t30761 = rt_retain(args[3]);
int vn_t30762 = 0;
if (!vn_t30762) {
VN_OWN Val v_7667 = rt_retain(vn_t30758);
VN_OWN Val v_7668 = rt_retain(vn_t30759);
VN_OWN Val v_7669 = rt_retain(vn_t30760);
VN_OWN Val v_7670 = rt_retain(vn_t30761);
vn_t30762 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30763 = rt_retain(v_7668);
VN_OWN Val vn_t30764 = rt_retain(v_7669);
rt_retain(vn_bool(rt_ge(vn_t30763, vn_t30764)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7671 = ({
VN_OWN Val vn_t30765 = rt_retain(v_7670);
VN_OWN Val vn_t30766 = ({
VN_OWN Val vn_t30767 = ({
VN_OWN Val vn_t30768 = rt_retain(v_7667);
VN_OWN Val vn_t30769 = rt_retain(v_7668);
rt_array_get(vn_t30768, vn_t30769);
});
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30767});
});
(rt_array_push(vn_t30765, vn_t30766), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7672 = ({
VN_OWN Val vn_t30770 = rt_retain(v_7670);
VN_OWN Val vn_t30771 = rt_str_new(" ", 1);
(rt_array_push(vn_t30770, vn_t30771), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7667);
Val vn_ta_1 = ({
VN_OWN Val vn_t30772 = rt_retain(v_7668);
VN_OWN Val vn_t30773 = rt_int((int64_t)1LL);
rt_add(vn_t30772, vn_t30773);
});
Val vn_ta_2 = rt_retain(v_7669);
Val vn_ta_3 = rt_retain(v_7670);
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
if (!vn_t30762) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1318_captureRun(Val *env, Val *args) {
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
VN_OWN Val vn_t30774 = rt_retain(args[0]);
VN_OWN Val vn_t30775 = rt_retain(args[1]);
VN_OWN Val vn_t30776 = rt_retain(args[2]);
VN_OWN Val vn_t30777 = rt_retain(args[3]);
VN_OWN Val vn_t30778 = rt_retain(args[4]);
int vn_t30779 = 0;
if (!vn_t30779) {
VN_OWN Val v_7673 = rt_retain(vn_t30774);
VN_OWN Val v_7674 = rt_retain(vn_t30775);
VN_OWN Val v_7675 = rt_retain(vn_t30776);
VN_OWN Val v_7676 = rt_retain(vn_t30777);
VN_OWN Val v_7677 = rt_retain(vn_t30778);
vn_t30779 = 1;
{
{ VN_OWN Val v_7678 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30780 = rt_retain(v_7675);
VN_OWN Val vn_t30781 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t30780, vn_t30781)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30782 = ({
VN_OWN Val vn_t30784 = ({
VN_OWN Val vn_t30786 = rt_str_new("timeout -s TERM -k 2 ", 21);
VN_OWN Val vn_t30787 = ({
VN_OWN Val vn_t30788 = rt_retain(v_7675);
rt_str_from_int(vn_t30788);
});
rt_str_concat(vn_t30786, vn_t30787);
});
VN_OWN Val vn_t30785 = rt_str_new(" ", 1);
rt_str_concat(vn_t30784, vn_t30785);
});
VN_OWN Val vn_t30783 = rt_retain(v_7673);
rt_str_concat(vn_t30782, vn_t30783);
})) : (rt_retain(v_7673));
});
{ VN_OWN Val v_7679 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30789 = rt_retain(v_7674);
VN_OWN Val vn_t30790 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30789, vn_t30790)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7678)) : (({
VN_OWN Val vn_t30791 = ({
VN_OWN Val vn_t30793 = ({
VN_OWN Val vn_t30795 = rt_str_new("cd ", 3);
VN_OWN Val vn_t30796 = ({
VN_OWN Val vn_t30797 = rt_retain(v_7674);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30797});
});
rt_str_concat(vn_t30795, vn_t30796);
});
VN_OWN Val vn_t30794 = rt_str_new(" && ", 4);
rt_str_concat(vn_t30793, vn_t30794);
});
VN_OWN Val vn_t30792 = rt_retain(v_7678);
rt_str_concat(vn_t30791, vn_t30792);
}));
});
{ VN_OWN Val v_7680 = ({
VN_OWN Val vn_t30798 = ({
VN_OWN Val vn_t30800 = ({
VN_OWN Val vn_t30802 = ({
VN_OWN Val vn_t30804 = ({
VN_OWN Val vn_t30806 = rt_str_new("(", 1);
VN_OWN Val vn_t30807 = rt_retain(v_7679);
rt_str_concat(vn_t30806, vn_t30807);
});
VN_OWN Val vn_t30805 = rt_str_new(") > ", 4);
rt_str_concat(vn_t30804, vn_t30805);
});
VN_OWN Val vn_t30803 = ({
VN_OWN Val vn_t30808 = rt_retain(v_7676);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30808});
});
rt_str_concat(vn_t30802, vn_t30803);
});
VN_OWN Val vn_t30801 = rt_str_new(" 2> ", 4);
rt_str_concat(vn_t30800, vn_t30801);
});
VN_OWN Val vn_t30799 = ({
VN_OWN Val vn_t30809 = rt_retain(v_7677);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30809});
});
rt_str_concat(vn_t30798, vn_t30799);
});
{ VN_OWN Val v_7681 = ({
VN_OWN Val vn_t30810 = rt_retain(v_7680);
rt_system(vn_t30810);
});
{ VN_OWN Val v_7682 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30811 = rt_retain(v_7676);
rt_retain(vn_bool(rt_file_exists(vn_t30811)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30812 = rt_retain(v_7676);
rt_read_file(vn_t30812);
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_7683 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30813 = rt_retain(v_7677);
rt_retain(vn_bool(rt_file_exists(vn_t30813)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30814 = rt_retain(v_7677);
rt_read_file(vn_t30814);
})) : (rt_str_new("", 0));
});
vn_result = ({
VN_OWN Val vn_t30815 = rt_retain(v_7681);
VN_OWN Val vn_t30816 = rt_retain(v_7682);
VN_OWN Val vn_t30817 = rt_retain(v_7683);
VN_OWN Val vn_t30818 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30819 = rt_retain(v_7681);
VN_OWN Val vn_t30820 = rt_int((int64_t)124LL);
rt_retain(vn_bool(rt_eq(vn_t30819, vn_t30820)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30821 = rt_retain(v_7681);
VN_OWN Val vn_t30822 = rt_int((int64_t)137LL);
rt_retain(vn_bool(rt_eq(vn_t30821, vn_t30822)));
}));
});
rt_alloc_rec(4, (const uint32_t[]){219, 220, 221, 222}, (const Val[]){vn_t30815, vn_t30816, vn_t30817, vn_t30818});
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
if (!vn_t30779) rt_match_fail();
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
Val fn_1319_effectiveTimeout(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30823 = rt_retain(args[0]);
VN_OWN Val vn_t30824 = rt_retain(args[1]);
int vn_t30825 = 0;
if (!vn_t30825) {
VN_OWN Val v_7684 = rt_retain(vn_t30823);
VN_OWN Val v_7685 = rt_retain(vn_t30824);
vn_t30825 = 1;
{
{ VN_OWN Val v_7686 = ({
VN_OWN Val vn_t30826 = rt_retain(v_7684);
VN_OWN Val vn_t30827 = rt_str_new("timeout", 7);
VN_OWN Val vn_t30828 = rt_int((int64_t)0LL);
rt_call_top(fn_1282_optInt, 3, (Val[]){vn_t30826, vn_t30827, vn_t30828});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30829 = rt_retain(v_7686);
VN_OWN Val vn_t30830 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t30829, vn_t30830)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30831 = rt_retain(v_7685);
rt_retain(rt_rec_get(vn_t30831, 217));
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30832 = ({
VN_OWN Val vn_t30834 = rt_retain(v_7685);
rt_retain(rt_rec_get(vn_t30834, 217));
});
VN_OWN Val vn_t30833 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t30832, vn_t30833)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7686);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30835 = rt_retain(v_7686);
VN_OWN Val vn_t30836 = ({
VN_OWN Val vn_t30837 = rt_retain(v_7685);
rt_retain(rt_rec_get(vn_t30837, 217));
});
rt_retain(vn_bool(rt_lt(vn_t30835, vn_t30836)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7686);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30838 = rt_retain(v_7685);
rt_retain(rt_rec_get(vn_t30838, 217));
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
if (!vn_t30825) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1320_buildCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30839 = rt_retain(args[0]);
VN_OWN Val vn_t30840 = rt_retain(args[1]);
VN_OWN Val vn_t30841 = rt_retain(args[2]);
int vn_t30842 = 0;
if (!vn_t30842) {
VN_OWN Val v_7687 = rt_retain(vn_t30839);
VN_OWN Val v_7688 = rt_retain(vn_t30840);
VN_OWN Val v_7689 = rt_retain(vn_t30841);
vn_t30842 = 1;
{
{ VN_OWN Val v_7690 = ({
VN_OWN Val vn_t30843 = rt_retain(v_7687);
VN_OWN Val vn_t30844 = rt_str_new("compiler", 8);
VN_OWN Val vn_t30845 = rt_str_new("", 0);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30843, vn_t30844, vn_t30845});
});
{ VN_OWN Val v_7691 = ({
VN_OWN Val vn_t30846 = rt_retain(v_7687);
VN_OWN Val vn_t30847 = rt_str_new("prelude", 7);
VN_OWN Val vn_t30848 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30846, vn_t30847, vn_t30848});
});
{ VN_OWN Val v_7692 = ({
VN_OWN Val vn_t30849 = rt_retain(v_7687);
VN_OWN Val vn_t30850 = rt_str_new("runtime", 7);
VN_OWN Val vn_t30851 = rt_str_new("runtime", 7);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30849, vn_t30850, vn_t30851});
});
{ VN_OWN Val v_7693 = ({
VN_OWN Val vn_t30852 = rt_retain(v_7687);
VN_OWN Val vn_t30853 = rt_str_new("cc", 2);
VN_OWN Val vn_t30854 = rt_str_new("cc", 2);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30852, vn_t30853, vn_t30854});
});
{ VN_OWN Val v_7694 = ({
VN_OWN Val vn_t30855 = rt_retain(v_7687);
VN_OWN Val vn_t30856 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t30857 = rt_str_new("", 0);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30855, vn_t30856, vn_t30857});
});
{ VN_OWN Val v_7695 = ({
VN_OWN Val vn_t30858 = rt_retain(v_7687);
VN_OWN Val vn_t30859 = rt_str_new("split", 5);
VN_OWN Val vn_t30860 = rt_str_new("", 0);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30858, vn_t30859, vn_t30860});
});
{ VN_OWN Val v_7696 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30861 = rt_retain(v_7694);
VN_OWN Val vn_t30862 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30861, vn_t30862)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30863 = rt_str_new(" --runtime-obj ", 15);
VN_OWN Val vn_t30864 = ({
VN_OWN Val vn_t30865 = rt_retain(v_7694);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30865});
});
rt_str_concat(vn_t30863, vn_t30864);
}));
});
{ VN_OWN Val v_7697 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30866 = rt_retain(v_7695);
VN_OWN Val vn_t30867 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30866, vn_t30867)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30868 = rt_str_new(" --split ", 9);
VN_OWN Val vn_t30869 = ({
VN_OWN Val vn_t30870 = rt_retain(v_7695);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30870});
});
rt_str_concat(vn_t30868, vn_t30869);
}));
});
{ VN_OWN Val v_7698 = ({
VN_OWN Val vn_t30871 = rt_retain(g_ctor_0);
rt_array_new(vn_t30871);
});
{ VN_OWN Val v_7699 = ({
VN_OWN Val vn_t30872 = rt_retain(v_7698);
VN_OWN Val vn_t30873 = rt_retain(v_7690);
(rt_array_push(vn_t30872, vn_t30873), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7700 = ({
VN_OWN Val vn_t30874 = rt_retain(v_7698);
VN_OWN Val vn_t30875 = rt_str_new(" build ", 7);
(rt_array_push(vn_t30874, vn_t30875), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7701 = ({
VN_OWN Val vn_t30876 = rt_retain(v_7698);
VN_OWN Val vn_t30877 = ({
VN_OWN Val vn_t30878 = ({
VN_OWN Val vn_t30879 = rt_retain(v_7688);
rt_retain(rt_rec_get(vn_t30879, 213));
});
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30878});
});
(rt_array_push(vn_t30876, vn_t30877), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7702 = ({
VN_OWN Val vn_t30880 = rt_retain(v_7698);
VN_OWN Val vn_t30881 = rt_str_new(" -o ", 4);
(rt_array_push(vn_t30880, vn_t30881), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7703 = ({
VN_OWN Val vn_t30882 = rt_retain(v_7698);
VN_OWN Val vn_t30883 = ({
VN_OWN Val vn_t30884 = rt_retain(v_7689);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30884});
});
(rt_array_push(vn_t30882, vn_t30883), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7704 = ({
VN_OWN Val vn_t30885 = rt_retain(v_7698);
VN_OWN Val vn_t30886 = rt_str_new(" --root ", 8);
(rt_array_push(vn_t30885, vn_t30886), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7705 = ({
VN_OWN Val vn_t30887 = rt_retain(v_7698);
VN_OWN Val vn_t30888 = ({
VN_OWN Val vn_t30889 = ({
VN_OWN Val vn_t30890 = rt_retain(v_7688);
rt_retain(rt_rec_get(vn_t30890, 218));
});
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30889});
});
(rt_array_push(vn_t30887, vn_t30888), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7706 = ({
VN_OWN Val vn_t30891 = rt_retain(v_7698);
VN_OWN Val vn_t30892 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t30891, vn_t30892), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7707 = ({
VN_OWN Val vn_t30893 = rt_retain(v_7698);
VN_OWN Val vn_t30894 = ({
VN_OWN Val vn_t30895 = rt_retain(v_7691);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30895});
});
(rt_array_push(vn_t30893, vn_t30894), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7708 = ({
VN_OWN Val vn_t30896 = rt_retain(v_7698);
VN_OWN Val vn_t30897 = rt_str_new(" --runtime ", 11);
(rt_array_push(vn_t30896, vn_t30897), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7709 = ({
VN_OWN Val vn_t30898 = rt_retain(v_7698);
VN_OWN Val vn_t30899 = ({
VN_OWN Val vn_t30900 = rt_retain(v_7692);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30900});
});
(rt_array_push(vn_t30898, vn_t30899), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7710 = ({
VN_OWN Val vn_t30901 = rt_retain(v_7698);
VN_OWN Val vn_t30902 = rt_str_new(" --cc ", 6);
(rt_array_push(vn_t30901, vn_t30902), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7711 = ({
VN_OWN Val vn_t30903 = rt_retain(v_7698);
VN_OWN Val vn_t30904 = ({
VN_OWN Val vn_t30905 = rt_retain(v_7693);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30905});
});
(rt_array_push(vn_t30903, vn_t30904), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7712 = ({
VN_OWN Val vn_t30906 = rt_retain(v_7698);
VN_OWN Val vn_t30907 = rt_retain(v_7696);
(rt_array_push(vn_t30906, vn_t30907), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7713 = ({
VN_OWN Val vn_t30908 = rt_retain(v_7698);
VN_OWN Val vn_t30909 = rt_retain(v_7697);
(rt_array_push(vn_t30908, vn_t30909), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30910 = rt_retain(v_7698);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30910});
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
if (!vn_t30842) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1321_checkCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30911 = rt_retain(args[0]);
VN_OWN Val vn_t30912 = rt_retain(args[1]);
int vn_t30913 = 0;
if (!vn_t30913) {
VN_OWN Val v_7714 = rt_retain(vn_t30911);
VN_OWN Val v_7715 = rt_retain(vn_t30912);
vn_t30913 = 1;
{
{ VN_OWN Val v_7716 = ({
VN_OWN Val vn_t30914 = rt_retain(v_7714);
VN_OWN Val vn_t30915 = rt_str_new("compiler", 8);
VN_OWN Val vn_t30916 = rt_str_new("", 0);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30914, vn_t30915, vn_t30916});
});
{ VN_OWN Val v_7717 = ({
VN_OWN Val vn_t30917 = rt_retain(v_7714);
VN_OWN Val vn_t30918 = rt_str_new("prelude", 7);
VN_OWN Val vn_t30919 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30917, vn_t30918, vn_t30919});
});
{ VN_OWN Val v_7718 = ({
VN_OWN Val vn_t30920 = rt_retain(g_ctor_0);
rt_array_new(vn_t30920);
});
{ VN_OWN Val v_7719 = ({
VN_OWN Val vn_t30921 = rt_retain(v_7718);
VN_OWN Val vn_t30922 = rt_retain(v_7716);
(rt_array_push(vn_t30921, vn_t30922), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7720 = ({
VN_OWN Val vn_t30923 = rt_retain(v_7718);
VN_OWN Val vn_t30924 = rt_str_new(" check ", 7);
(rt_array_push(vn_t30923, vn_t30924), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7721 = ({
VN_OWN Val vn_t30925 = rt_retain(v_7718);
VN_OWN Val vn_t30926 = ({
VN_OWN Val vn_t30927 = ({
VN_OWN Val vn_t30928 = rt_retain(v_7715);
rt_retain(rt_rec_get(vn_t30928, 213));
});
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30927});
});
(rt_array_push(vn_t30925, vn_t30926), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7722 = ({
VN_OWN Val vn_t30929 = rt_retain(v_7718);
VN_OWN Val vn_t30930 = rt_str_new(" --root ", 8);
(rt_array_push(vn_t30929, vn_t30930), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7723 = ({
VN_OWN Val vn_t30931 = rt_retain(v_7718);
VN_OWN Val vn_t30932 = ({
VN_OWN Val vn_t30933 = ({
VN_OWN Val vn_t30934 = rt_retain(v_7715);
rt_retain(rt_rec_get(vn_t30934, 218));
});
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30933});
});
(rt_array_push(vn_t30931, vn_t30932), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7724 = ({
VN_OWN Val vn_t30935 = rt_retain(v_7718);
VN_OWN Val vn_t30936 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t30935, vn_t30936), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7725 = ({
VN_OWN Val vn_t30937 = rt_retain(v_7718);
VN_OWN Val vn_t30938 = ({
VN_OWN Val vn_t30939 = rt_retain(v_7717);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30939});
});
(rt_array_push(vn_t30937, vn_t30938), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30940 = rt_retain(v_7718);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30940});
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
if (!vn_t30913) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1322_emitCCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30941 = rt_retain(args[0]);
VN_OWN Val vn_t30942 = rt_retain(args[1]);
VN_OWN Val vn_t30943 = rt_retain(args[2]);
int vn_t30944 = 0;
if (!vn_t30944) {
VN_OWN Val v_7726 = rt_retain(vn_t30941);
VN_OWN Val v_7727 = rt_retain(vn_t30942);
VN_OWN Val v_7728 = rt_retain(vn_t30943);
vn_t30944 = 1;
{
{ VN_OWN Val v_7729 = ({
VN_OWN Val vn_t30945 = rt_retain(v_7726);
VN_OWN Val vn_t30946 = rt_str_new("compiler", 8);
VN_OWN Val vn_t30947 = rt_str_new("", 0);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30945, vn_t30946, vn_t30947});
});
{ VN_OWN Val v_7730 = ({
VN_OWN Val vn_t30948 = rt_retain(v_7726);
VN_OWN Val vn_t30949 = rt_str_new("prelude", 7);
VN_OWN Val vn_t30950 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30948, vn_t30949, vn_t30950});
});
{ VN_OWN Val v_7731 = ({
VN_OWN Val vn_t30951 = rt_retain(g_ctor_0);
rt_array_new(vn_t30951);
});
{ VN_OWN Val v_7732 = ({
VN_OWN Val vn_t30952 = rt_retain(v_7731);
VN_OWN Val vn_t30953 = rt_retain(v_7729);
(rt_array_push(vn_t30952, vn_t30953), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7733 = ({
VN_OWN Val vn_t30954 = rt_retain(v_7731);
VN_OWN Val vn_t30955 = rt_str_new(" emit-c ", 8);
(rt_array_push(vn_t30954, vn_t30955), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7734 = ({
VN_OWN Val vn_t30956 = rt_retain(v_7731);
VN_OWN Val vn_t30957 = ({
VN_OWN Val vn_t30958 = ({
VN_OWN Val vn_t30959 = rt_retain(v_7727);
rt_retain(rt_rec_get(vn_t30959, 213));
});
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30958});
});
(rt_array_push(vn_t30956, vn_t30957), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7735 = ({
VN_OWN Val vn_t30960 = rt_retain(v_7731);
VN_OWN Val vn_t30961 = rt_str_new(" -o ", 4);
(rt_array_push(vn_t30960, vn_t30961), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7736 = ({
VN_OWN Val vn_t30962 = rt_retain(v_7731);
VN_OWN Val vn_t30963 = ({
VN_OWN Val vn_t30964 = rt_retain(v_7728);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30964});
});
(rt_array_push(vn_t30962, vn_t30963), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7737 = ({
VN_OWN Val vn_t30965 = rt_retain(v_7731);
VN_OWN Val vn_t30966 = rt_str_new(" --split 0 --root ", 18);
(rt_array_push(vn_t30965, vn_t30966), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7738 = ({
VN_OWN Val vn_t30967 = rt_retain(v_7731);
VN_OWN Val vn_t30968 = ({
VN_OWN Val vn_t30969 = ({
VN_OWN Val vn_t30970 = rt_retain(v_7727);
rt_retain(rt_rec_get(vn_t30970, 218));
});
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30969});
});
(rt_array_push(vn_t30967, vn_t30968), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7739 = ({
VN_OWN Val vn_t30971 = rt_retain(v_7731);
VN_OWN Val vn_t30972 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t30971, vn_t30972), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7740 = ({
VN_OWN Val vn_t30973 = rt_retain(v_7731);
VN_OWN Val vn_t30974 = ({
VN_OWN Val vn_t30975 = rt_retain(v_7730);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30975});
});
(rt_array_push(vn_t30973, vn_t30974), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30976 = rt_retain(v_7731);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30976});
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
if (!vn_t30944) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1323_missingExpected(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30977 = rt_retain(args[0]);
int vn_t30978 = 0;
if (!vn_t30978) {
VN_OWN Val v_7741 = rt_retain(vn_t30977);
vn_t30978 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30979 = ({
VN_OWN Val vn_t30981 = rt_retain(v_7741);
rt_retain(rt_rec_get(vn_t30981, 214));
});
VN_OWN Val vn_t30980 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t30979, vn_t30980)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t30982 = ({
VN_OWN Val vn_t30983 = ({
VN_OWN Val vn_t30984 = rt_retain(v_7741);
rt_retain(rt_rec_get(vn_t30984, 214));
});
rt_retain(vn_bool(rt_file_exists(vn_t30983)));
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t30982});
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t30978) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1324_failResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30985 = rt_retain(args[0]);
int vn_t30986 = 0;
if (!vn_t30986) {
VN_OWN Val v_7742 = rt_retain(vn_t30985);
vn_t30986 = 1;
{
vn_result = ({
VN_OWN Val vn_t30987 = rt_retain(g_ctor_1);
VN_OWN Val vn_t30988 = rt_retain(v_7742);
rt_alloc_rec(2, (const uint32_t[]){223, 224}, (const Val[]){vn_t30987, vn_t30988});
});
goto vn_loop_done;

}

}
if (!vn_t30986) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1326_runCheck(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30989 = rt_retain(args[0]);
VN_OWN Val vn_t30990 = rt_retain(args[1]);
VN_OWN Val vn_t30991 = rt_retain(args[2]);
int vn_t30992 = 0;
if (!vn_t30992) {
VN_OWN Val v_7748 = rt_retain(vn_t30989);
VN_OWN Val v_7749 = rt_retain(vn_t30990);
VN_OWN Val v_7750 = rt_retain(vn_t30991);
vn_t30992 = 1;
{
{ VN_OWN Val v_7751 = ({
VN_OWN Val vn_t30993 = rt_retain(v_7750);
VN_OWN Val vn_t30994 = rt_str_new("/check.out", 10);
rt_str_concat(vn_t30993, vn_t30994);
});
{ VN_OWN Val v_7752 = ({
VN_OWN Val vn_t30995 = rt_retain(v_7750);
VN_OWN Val vn_t30996 = rt_str_new("/check.err", 10);
rt_str_concat(vn_t30995, vn_t30996);
});
{ VN_OWN Val v_7753 = ({
VN_OWN Val vn_t30997 = ({
VN_OWN Val vn_t30998 = rt_retain(v_7748);
VN_OWN Val vn_t30999 = rt_retain(v_7749);
rt_call_top(fn_1321_checkCommand, 2, (Val[]){vn_t30998, vn_t30999});
});
VN_OWN Val vn_t31000 = rt_str_new("", 0);
VN_OWN Val vn_t31001 = ({
VN_OWN Val vn_t31002 = rt_retain(v_7748);
VN_OWN Val vn_t31003 = rt_retain(v_7749);
rt_call_top(fn_1319_effectiveTimeout, 2, (Val[]){vn_t31002, vn_t31003});
});
VN_OWN Val vn_t31004 = rt_retain(v_7751);
VN_OWN Val vn_t31005 = rt_retain(v_7752);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t30997, vn_t31000, vn_t31001, vn_t31004, vn_t31005});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31006 = ({
VN_OWN Val vn_t31008 = rt_retain(v_7753);
rt_retain(rt_rec_get(vn_t31008, 219));
});
VN_OWN Val vn_t31007 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31006, vn_t31007)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31009 = ({
VN_OWN Val vn_t31010 = ({
VN_OWN Val vn_t31012 = ({
VN_OWN Val vn_t31014 = rt_str_new("check failed (exit ", 19);
VN_OWN Val vn_t31015 = ({
VN_OWN Val vn_t31016 = ({
VN_OWN Val vn_t31017 = rt_retain(v_7753);
rt_retain(rt_rec_get(vn_t31017, 219));
});
rt_str_from_int(vn_t31016);
});
rt_str_concat(vn_t31014, vn_t31015);
});
VN_OWN Val vn_t31013 = rt_str_new(")\n", 2);
rt_str_concat(vn_t31012, vn_t31013);
});
VN_OWN Val vn_t31011 = ({
VN_OWN Val vn_t31018 = ({
VN_OWN Val vn_t31019 = rt_retain(v_7753);
rt_retain(rt_rec_get(vn_t31019, 221));
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31018});
});
rt_str_concat(vn_t31010, vn_t31011);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31009});
}
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t30992) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1327_runCheckError(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31020 = rt_retain(args[0]);
VN_OWN Val vn_t31021 = rt_retain(args[1]);
VN_OWN Val vn_t31022 = rt_retain(args[2]);
int vn_t31023 = 0;
if (!vn_t31023) {
VN_OWN Val v_7754 = rt_retain(vn_t31020);
VN_OWN Val v_7755 = rt_retain(vn_t31021);
VN_OWN Val v_7756 = rt_retain(vn_t31022);
vn_t31023 = 1;
{
{ VN_OWN Val v_7757 = ({
VN_OWN Val vn_t31024 = rt_retain(v_7756);
VN_OWN Val vn_t31025 = rt_str_new("/check.out", 10);
rt_str_concat(vn_t31024, vn_t31025);
});
{ VN_OWN Val v_7758 = ({
VN_OWN Val vn_t31026 = rt_retain(v_7756);
VN_OWN Val vn_t31027 = rt_str_new("/check.err", 10);
rt_str_concat(vn_t31026, vn_t31027);
});
{ VN_OWN Val v_7759 = ({
VN_OWN Val vn_t31028 = ({
VN_OWN Val vn_t31029 = rt_retain(v_7754);
VN_OWN Val vn_t31030 = rt_retain(v_7755);
rt_call_top(fn_1321_checkCommand, 2, (Val[]){vn_t31029, vn_t31030});
});
VN_OWN Val vn_t31031 = rt_str_new("", 0);
VN_OWN Val vn_t31032 = ({
VN_OWN Val vn_t31033 = rt_retain(v_7754);
VN_OWN Val vn_t31034 = rt_retain(v_7755);
rt_call_top(fn_1319_effectiveTimeout, 2, (Val[]){vn_t31033, vn_t31034});
});
VN_OWN Val vn_t31035 = rt_retain(v_7757);
VN_OWN Val vn_t31036 = rt_retain(v_7758);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t31028, vn_t31031, vn_t31032, vn_t31035, vn_t31036});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31037 = ({
VN_OWN Val vn_t31039 = rt_retain(v_7759);
rt_retain(rt_rec_get(vn_t31039, 219));
});
VN_OWN Val vn_t31038 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31037, vn_t31038)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31040 = rt_str_new("expected check failure, but check succeeded", 43);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31040});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31041 = rt_retain(v_7755);
rt_call_top(fn_1323_missingExpected, 1, (Val[]){vn_t31041});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31042 = ({
VN_OWN Val vn_t31043 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31044 = ({
VN_OWN Val vn_t31045 = rt_retain(v_7755);
rt_retain(rt_rec_get(vn_t31045, 214));
});
rt_str_concat(vn_t31043, vn_t31044);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31042});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7760 = ({
VN_OWN Val vn_t31046 = ({
VN_OWN Val vn_t31047 = ({
VN_OWN Val vn_t31048 = rt_retain(v_7755);
rt_retain(rt_rec_get(vn_t31048, 214));
});
rt_read_file(vn_t31047);
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31046});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31049 = rt_retain(v_7760);
VN_OWN Val vn_t31050 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31049, vn_t31050)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31051 = ({
VN_OWN Val vn_t31052 = rt_retain(v_7759);
rt_retain(rt_rec_get(vn_t31052, 221));
});
VN_OWN Val vn_t31053 = rt_retain(v_7760);
rt_call_top(fn_1288_containsText, 2, (Val[]){vn_t31051, vn_t31053});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31054 = ({
VN_OWN Val vn_t31055 = ({
VN_OWN Val vn_t31057 = ({
VN_OWN Val vn_t31059 = rt_str_new("error text mismatch\nexpected: ", 30);
VN_OWN Val vn_t31060 = rt_retain(v_7760);
rt_str_concat(vn_t31059, vn_t31060);
});
VN_OWN Val vn_t31058 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t31057, vn_t31058);
});
VN_OWN Val vn_t31056 = ({
VN_OWN Val vn_t31061 = rt_retain(v_7759);
rt_retain(rt_rec_get(vn_t31061, 221));
});
rt_str_concat(vn_t31055, vn_t31056);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31054});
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
if (!vn_t31023) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1328_runBuildError(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31062 = rt_retain(args[0]);
VN_OWN Val vn_t31063 = rt_retain(args[1]);
VN_OWN Val vn_t31064 = rt_retain(args[2]);
int vn_t31065 = 0;
if (!vn_t31065) {
VN_OWN Val v_7761 = rt_retain(vn_t31062);
VN_OWN Val v_7762 = rt_retain(vn_t31063);
VN_OWN Val v_7763 = rt_retain(vn_t31064);
vn_t31065 = 1;
{
{ VN_OWN Val v_7764 = ({
VN_OWN Val vn_t31066 = rt_retain(v_7763);
VN_OWN Val vn_t31067 = rt_str_new("/prog", 5);
rt_str_concat(vn_t31066, vn_t31067);
});
{ VN_OWN Val v_7765 = ({
VN_OWN Val vn_t31068 = rt_retain(v_7763);
VN_OWN Val vn_t31069 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t31068, vn_t31069);
});
{ VN_OWN Val v_7766 = ({
VN_OWN Val vn_t31070 = rt_retain(v_7763);
VN_OWN Val vn_t31071 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t31070, vn_t31071);
});
{ VN_OWN Val v_7767 = ({
VN_OWN Val vn_t31072 = ({
VN_OWN Val vn_t31073 = rt_retain(v_7761);
VN_OWN Val vn_t31074 = rt_retain(v_7762);
VN_OWN Val vn_t31075 = rt_retain(v_7764);
rt_call_top(fn_1320_buildCommand, 3, (Val[]){vn_t31073, vn_t31074, vn_t31075});
});
VN_OWN Val vn_t31076 = rt_str_new("", 0);
VN_OWN Val vn_t31077 = ({
VN_OWN Val vn_t31078 = rt_retain(v_7761);
VN_OWN Val vn_t31079 = rt_retain(v_7762);
rt_call_top(fn_1319_effectiveTimeout, 2, (Val[]){vn_t31078, vn_t31079});
});
VN_OWN Val vn_t31080 = rt_retain(v_7765);
VN_OWN Val vn_t31081 = rt_retain(v_7766);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t31072, vn_t31076, vn_t31077, vn_t31080, vn_t31081});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31082 = ({
VN_OWN Val vn_t31084 = rt_retain(v_7767);
rt_retain(rt_rec_get(vn_t31084, 219));
});
VN_OWN Val vn_t31083 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31082, vn_t31083)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31085 = rt_str_new("expected build failure, but build succeeded", 43);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31085});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31086 = rt_retain(v_7762);
rt_call_top(fn_1323_missingExpected, 1, (Val[]){vn_t31086});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31087 = ({
VN_OWN Val vn_t31088 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31089 = ({
VN_OWN Val vn_t31090 = rt_retain(v_7762);
rt_retain(rt_rec_get(vn_t31090, 214));
});
rt_str_concat(vn_t31088, vn_t31089);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31087});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7768 = ({
VN_OWN Val vn_t31091 = ({
VN_OWN Val vn_t31092 = ({
VN_OWN Val vn_t31093 = rt_retain(v_7762);
rt_retain(rt_rec_get(vn_t31093, 214));
});
rt_read_file(vn_t31092);
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31091});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31094 = rt_retain(v_7768);
VN_OWN Val vn_t31095 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31094, vn_t31095)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31096 = ({
VN_OWN Val vn_t31097 = rt_retain(v_7767);
rt_retain(rt_rec_get(vn_t31097, 221));
});
VN_OWN Val vn_t31098 = rt_retain(v_7768);
rt_call_top(fn_1288_containsText, 2, (Val[]){vn_t31096, vn_t31098});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31099 = ({
VN_OWN Val vn_t31100 = ({
VN_OWN Val vn_t31102 = ({
VN_OWN Val vn_t31104 = rt_str_new("build error text mismatch\nexpected: ", 36);
VN_OWN Val vn_t31105 = rt_retain(v_7768);
rt_str_concat(vn_t31104, vn_t31105);
});
VN_OWN Val vn_t31103 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t31102, vn_t31103);
});
VN_OWN Val vn_t31101 = ({
VN_OWN Val vn_t31106 = rt_retain(v_7767);
rt_retain(rt_rec_get(vn_t31106, 221));
});
rt_str_concat(vn_t31100, vn_t31101);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31099});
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
if (!vn_t31065) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1329_runEmitC(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31107 = rt_retain(args[0]);
VN_OWN Val vn_t31108 = rt_retain(args[1]);
VN_OWN Val vn_t31109 = rt_retain(args[2]);
int vn_t31110 = 0;
if (!vn_t31110) {
VN_OWN Val v_7769 = rt_retain(vn_t31107);
VN_OWN Val v_7770 = rt_retain(vn_t31108);
VN_OWN Val v_7771 = rt_retain(vn_t31109);
vn_t31110 = 1;
{
{ VN_OWN Val v_7772 = ({
VN_OWN Val vn_t31111 = rt_retain(v_7771);
VN_OWN Val vn_t31112 = rt_str_new("/out.c", 6);
rt_str_concat(vn_t31111, vn_t31112);
});
{ VN_OWN Val v_7773 = ({
VN_OWN Val vn_t31113 = rt_retain(v_7771);
VN_OWN Val vn_t31114 = rt_str_new("/emit.out", 9);
rt_str_concat(vn_t31113, vn_t31114);
});
{ VN_OWN Val v_7774 = ({
VN_OWN Val vn_t31115 = rt_retain(v_7771);
VN_OWN Val vn_t31116 = rt_str_new("/emit.err", 9);
rt_str_concat(vn_t31115, vn_t31116);
});
{ VN_OWN Val v_7775 = ({
VN_OWN Val vn_t31117 = ({
VN_OWN Val vn_t31118 = rt_retain(v_7769);
VN_OWN Val vn_t31119 = rt_retain(v_7770);
VN_OWN Val vn_t31120 = rt_retain(v_7772);
rt_call_top(fn_1322_emitCCommand, 3, (Val[]){vn_t31118, vn_t31119, vn_t31120});
});
VN_OWN Val vn_t31121 = rt_str_new("", 0);
VN_OWN Val vn_t31122 = ({
VN_OWN Val vn_t31123 = rt_retain(v_7769);
VN_OWN Val vn_t31124 = rt_retain(v_7770);
rt_call_top(fn_1319_effectiveTimeout, 2, (Val[]){vn_t31123, vn_t31124});
});
VN_OWN Val vn_t31125 = rt_retain(v_7773);
VN_OWN Val vn_t31126 = rt_retain(v_7774);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t31117, vn_t31121, vn_t31122, vn_t31125, vn_t31126});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31127 = ({
VN_OWN Val vn_t31129 = rt_retain(v_7775);
rt_retain(rt_rec_get(vn_t31129, 219));
});
VN_OWN Val vn_t31128 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31127, vn_t31128)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31130 = ({
VN_OWN Val vn_t31131 = ({
VN_OWN Val vn_t31133 = ({
VN_OWN Val vn_t31135 = rt_str_new("emit-c failed (exit ", 20);
VN_OWN Val vn_t31136 = ({
VN_OWN Val vn_t31137 = ({
VN_OWN Val vn_t31138 = rt_retain(v_7775);
rt_retain(rt_rec_get(vn_t31138, 219));
});
rt_str_from_int(vn_t31137);
});
rt_str_concat(vn_t31135, vn_t31136);
});
VN_OWN Val vn_t31134 = rt_str_new(")\n", 2);
rt_str_concat(vn_t31133, vn_t31134);
});
VN_OWN Val vn_t31132 = ({
VN_OWN Val vn_t31139 = ({
VN_OWN Val vn_t31140 = rt_retain(v_7775);
rt_retain(rt_rec_get(vn_t31140, 221));
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31139});
});
rt_str_concat(vn_t31131, vn_t31132);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31130});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31141 = ({
VN_OWN Val vn_t31142 = rt_retain(v_7772);
rt_retain(vn_bool(rt_file_exists(vn_t31142)));
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t31141});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31143 = rt_str_new("emit-c produced no output file", 30);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31143});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31144 = rt_retain(v_7770);
rt_call_top(fn_1323_missingExpected, 1, (Val[]){vn_t31144});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31145 = ({
VN_OWN Val vn_t31146 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31147 = ({
VN_OWN Val vn_t31148 = rt_retain(v_7770);
rt_retain(rt_rec_get(vn_t31148, 214));
});
rt_str_concat(vn_t31146, vn_t31147);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31145});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31149 = ({
VN_OWN Val vn_t31151 = rt_retain(v_7770);
rt_retain(rt_rec_get(vn_t31151, 214));
});
VN_OWN Val vn_t31150 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31149, vn_t31150)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{ VN_OWN Val v_7776 = ({
VN_OWN Val vn_t31152 = rt_retain(v_7772);
rt_read_file(vn_t31152);
});
{ VN_OWN Val v_7777 = ({
VN_OWN Val vn_t31153 = ({
VN_OWN Val vn_t31154 = rt_retain(v_7770);
rt_retain(rt_rec_get(vn_t31154, 214));
});
rt_read_file(vn_t31153);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31155 = rt_retain(v_7776);
VN_OWN Val vn_t31156 = rt_retain(v_7777);
rt_retain(vn_bool(rt_eq(vn_t31155, vn_t31156)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31157 = rt_str_new("generated C mismatch", 20);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31157});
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
if (!vn_t31110) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1330_runBuildAndRun(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31158 = rt_retain(args[0]);
VN_OWN Val vn_t31159 = rt_retain(args[1]);
VN_OWN Val vn_t31160 = rt_retain(args[2]);
int vn_t31161 = 0;
if (!vn_t31161) {
VN_OWN Val v_7778 = rt_retain(vn_t31158);
VN_OWN Val v_7779 = rt_retain(vn_t31159);
VN_OWN Val v_7780 = rt_retain(vn_t31160);
vn_t31161 = 1;
{
{ VN_OWN Val v_7781 = ({
VN_OWN Val vn_t31162 = rt_retain(v_7780);
VN_OWN Val vn_t31163 = rt_str_new("/prog", 5);
rt_str_concat(vn_t31162, vn_t31163);
});
{ VN_OWN Val v_7782 = ({
VN_OWN Val vn_t31164 = rt_retain(v_7780);
VN_OWN Val vn_t31165 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t31164, vn_t31165);
});
{ VN_OWN Val v_7783 = ({
VN_OWN Val vn_t31166 = rt_retain(v_7780);
VN_OWN Val vn_t31167 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t31166, vn_t31167);
});
{ VN_OWN Val v_7784 = ({
VN_OWN Val vn_t31168 = rt_retain(v_7778);
VN_OWN Val vn_t31169 = rt_retain(v_7779);
rt_call_top(fn_1319_effectiveTimeout, 2, (Val[]){vn_t31168, vn_t31169});
});
{ VN_OWN Val v_7785 = ({
VN_OWN Val vn_t31170 = ({
VN_OWN Val vn_t31171 = rt_retain(v_7778);
VN_OWN Val vn_t31172 = rt_retain(v_7779);
VN_OWN Val vn_t31173 = rt_retain(v_7781);
rt_call_top(fn_1320_buildCommand, 3, (Val[]){vn_t31171, vn_t31172, vn_t31173});
});
VN_OWN Val vn_t31174 = rt_str_new("", 0);
VN_OWN Val vn_t31175 = rt_retain(v_7784);
VN_OWN Val vn_t31176 = rt_retain(v_7782);
VN_OWN Val vn_t31177 = rt_retain(v_7783);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t31170, vn_t31174, vn_t31175, vn_t31176, vn_t31177});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31178 = rt_retain(v_7785);
rt_retain(rt_rec_get(vn_t31178, 222));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31179 = rt_str_new("build timed out", 15);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31179});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31180 = ({
VN_OWN Val vn_t31182 = rt_retain(v_7785);
rt_retain(rt_rec_get(vn_t31182, 219));
});
VN_OWN Val vn_t31181 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31180, vn_t31181)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31183 = ({
VN_OWN Val vn_t31184 = ({
VN_OWN Val vn_t31186 = ({
VN_OWN Val vn_t31188 = rt_str_new("build failed (exit ", 19);
VN_OWN Val vn_t31189 = ({
VN_OWN Val vn_t31190 = ({
VN_OWN Val vn_t31191 = rt_retain(v_7785);
rt_retain(rt_rec_get(vn_t31191, 219));
});
rt_str_from_int(vn_t31190);
});
rt_str_concat(vn_t31188, vn_t31189);
});
VN_OWN Val vn_t31187 = rt_str_new(")\n", 2);
rt_str_concat(vn_t31186, vn_t31187);
});
VN_OWN Val vn_t31185 = ({
VN_OWN Val vn_t31192 = ({
VN_OWN Val vn_t31193 = rt_retain(v_7785);
rt_retain(rt_rec_get(vn_t31193, 221));
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31192});
});
rt_str_concat(vn_t31184, vn_t31185);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31183});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7786 = ({
VN_OWN Val vn_t31194 = rt_retain(v_7780);
VN_OWN Val vn_t31195 = rt_str_new("/run.out", 8);
rt_str_concat(vn_t31194, vn_t31195);
});
{ VN_OWN Val v_7787 = ({
VN_OWN Val vn_t31196 = rt_retain(v_7780);
VN_OWN Val vn_t31197 = rt_str_new("/run.err", 8);
rt_str_concat(vn_t31196, vn_t31197);
});
{ VN_OWN Val v_7788 = ({
VN_OWN Val vn_t31198 = rt_retain(v_7779);
rt_retain(rt_rec_get(vn_t31198, 215));
});
{ VN_OWN Val v_7789 = ({
VN_OWN Val vn_t31199 = rt_retain(v_7788);
rt_call_top(fn_1316_joinShellArgs, 1, (Val[]){vn_t31199});
});
{ VN_OWN Val v_7790 = ({
VN_OWN Val vn_t31200 = ({
VN_OWN Val vn_t31202 = rt_retain(v_7781);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t31202});
});
VN_OWN Val vn_t31201 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31203 = rt_retain(v_7789);
VN_OWN Val vn_t31204 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31203, vn_t31204)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t31205 = rt_str_new(" ", 1);
VN_OWN Val vn_t31206 = rt_retain(v_7789);
rt_str_concat(vn_t31205, vn_t31206);
}));
});
rt_str_concat(vn_t31200, vn_t31201);
});
{ VN_OWN Val v_7791 = ({
VN_OWN Val vn_t31207 = rt_retain(v_7790);
VN_OWN Val vn_t31208 = rt_retain(v_7780);
VN_OWN Val vn_t31209 = rt_retain(v_7784);
VN_OWN Val vn_t31210 = rt_retain(v_7786);
VN_OWN Val vn_t31211 = rt_retain(v_7787);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t31207, vn_t31208, vn_t31209, vn_t31210, vn_t31211});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31212 = rt_retain(v_7791);
rt_retain(rt_rec_get(vn_t31212, 222));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31213 = rt_str_new("run timed out", 13);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31213});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31214 = ({
VN_OWN Val vn_t31216 = rt_retain(v_7791);
rt_retain(rt_rec_get(vn_t31216, 219));
});
VN_OWN Val vn_t31215 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31214, vn_t31215)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31217 = ({
VN_OWN Val vn_t31218 = ({
VN_OWN Val vn_t31220 = ({
VN_OWN Val vn_t31222 = rt_str_new("run exit ", 9);
VN_OWN Val vn_t31223 = ({
VN_OWN Val vn_t31224 = ({
VN_OWN Val vn_t31225 = rt_retain(v_7791);
rt_retain(rt_rec_get(vn_t31225, 219));
});
rt_str_from_int(vn_t31224);
});
rt_str_concat(vn_t31222, vn_t31223);
});
VN_OWN Val vn_t31221 = rt_str_new("\n", 1);
rt_str_concat(vn_t31220, vn_t31221);
});
VN_OWN Val vn_t31219 = ({
VN_OWN Val vn_t31226 = ({
VN_OWN Val vn_t31227 = rt_retain(v_7791);
rt_retain(rt_rec_get(vn_t31227, 221));
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31226});
});
rt_str_concat(vn_t31218, vn_t31219);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31217});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31228 = rt_retain(v_7779);
rt_call_top(fn_1323_missingExpected, 1, (Val[]){vn_t31228});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31229 = ({
VN_OWN Val vn_t31230 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31231 = ({
VN_OWN Val vn_t31232 = rt_retain(v_7779);
rt_retain(rt_rec_get(vn_t31232, 214));
});
rt_str_concat(vn_t31230, vn_t31231);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31229});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31233 = ({
VN_OWN Val vn_t31235 = rt_retain(v_7779);
rt_retain(rt_rec_get(vn_t31235, 214));
});
VN_OWN Val vn_t31234 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31233, vn_t31234)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{ VN_OWN Val v_7792 = ({
VN_OWN Val vn_t31236 = ({
VN_OWN Val vn_t31237 = rt_retain(v_7779);
rt_retain(rt_rec_get(vn_t31237, 214));
});
rt_read_file(vn_t31236);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31238 = ({
VN_OWN Val vn_t31240 = rt_retain(v_7791);
rt_retain(rt_rec_get(vn_t31240, 220));
});
VN_OWN Val vn_t31239 = rt_retain(v_7792);
rt_retain(vn_bool(rt_eq(vn_t31238, vn_t31239)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31241 = ({
VN_OWN Val vn_t31242 = ({
VN_OWN Val vn_t31244 = ({
VN_OWN Val vn_t31246 = rt_str_new("stdout mismatch\ngot:\n", 21);
VN_OWN Val vn_t31247 = ({
VN_OWN Val vn_t31248 = rt_retain(v_7791);
rt_retain(rt_rec_get(vn_t31248, 220));
});
rt_str_concat(vn_t31246, vn_t31247);
});
VN_OWN Val vn_t31245 = rt_str_new("\nexpected:\n", 11);
rt_str_concat(vn_t31244, vn_t31245);
});
VN_OWN Val vn_t31243 = rt_retain(v_7792);
rt_str_concat(vn_t31242, vn_t31243);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31241});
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
if (!vn_t31161) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1331_runRuntimeError(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31249 = rt_retain(args[0]);
VN_OWN Val vn_t31250 = rt_retain(args[1]);
VN_OWN Val vn_t31251 = rt_retain(args[2]);
int vn_t31252 = 0;
if (!vn_t31252) {
VN_OWN Val v_7793 = rt_retain(vn_t31249);
VN_OWN Val v_7794 = rt_retain(vn_t31250);
VN_OWN Val v_7795 = rt_retain(vn_t31251);
vn_t31252 = 1;
{
{ VN_OWN Val v_7796 = ({
VN_OWN Val vn_t31253 = rt_retain(v_7795);
VN_OWN Val vn_t31254 = rt_str_new("/prog", 5);
rt_str_concat(vn_t31253, vn_t31254);
});
{ VN_OWN Val v_7797 = ({
VN_OWN Val vn_t31255 = rt_retain(v_7795);
VN_OWN Val vn_t31256 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t31255, vn_t31256);
});
{ VN_OWN Val v_7798 = ({
VN_OWN Val vn_t31257 = rt_retain(v_7795);
VN_OWN Val vn_t31258 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t31257, vn_t31258);
});
{ VN_OWN Val v_7799 = ({
VN_OWN Val vn_t31259 = rt_retain(v_7793);
VN_OWN Val vn_t31260 = rt_retain(v_7794);
rt_call_top(fn_1319_effectiveTimeout, 2, (Val[]){vn_t31259, vn_t31260});
});
{ VN_OWN Val v_7800 = ({
VN_OWN Val vn_t31261 = ({
VN_OWN Val vn_t31262 = rt_retain(v_7793);
VN_OWN Val vn_t31263 = rt_retain(v_7794);
VN_OWN Val vn_t31264 = rt_retain(v_7796);
rt_call_top(fn_1320_buildCommand, 3, (Val[]){vn_t31262, vn_t31263, vn_t31264});
});
VN_OWN Val vn_t31265 = rt_str_new("", 0);
VN_OWN Val vn_t31266 = rt_retain(v_7799);
VN_OWN Val vn_t31267 = rt_retain(v_7797);
VN_OWN Val vn_t31268 = rt_retain(v_7798);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t31261, vn_t31265, vn_t31266, vn_t31267, vn_t31268});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31269 = rt_retain(v_7800);
rt_retain(rt_rec_get(vn_t31269, 222));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31270 = rt_str_new("build timed out", 15);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31270});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31271 = ({
VN_OWN Val vn_t31273 = rt_retain(v_7800);
rt_retain(rt_rec_get(vn_t31273, 219));
});
VN_OWN Val vn_t31272 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31271, vn_t31272)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31274 = ({
VN_OWN Val vn_t31275 = ({
VN_OWN Val vn_t31277 = ({
VN_OWN Val vn_t31279 = rt_str_new("build failed (exit ", 19);
VN_OWN Val vn_t31280 = ({
VN_OWN Val vn_t31281 = ({
VN_OWN Val vn_t31282 = rt_retain(v_7800);
rt_retain(rt_rec_get(vn_t31282, 219));
});
rt_str_from_int(vn_t31281);
});
rt_str_concat(vn_t31279, vn_t31280);
});
VN_OWN Val vn_t31278 = rt_str_new(")\n", 2);
rt_str_concat(vn_t31277, vn_t31278);
});
VN_OWN Val vn_t31276 = ({
VN_OWN Val vn_t31283 = ({
VN_OWN Val vn_t31284 = rt_retain(v_7800);
rt_retain(rt_rec_get(vn_t31284, 221));
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31283});
});
rt_str_concat(vn_t31275, vn_t31276);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31274});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7801 = ({
VN_OWN Val vn_t31285 = rt_retain(v_7795);
VN_OWN Val vn_t31286 = rt_str_new("/run.out", 8);
rt_str_concat(vn_t31285, vn_t31286);
});
{ VN_OWN Val v_7802 = ({
VN_OWN Val vn_t31287 = rt_retain(v_7795);
VN_OWN Val vn_t31288 = rt_str_new("/run.err", 8);
rt_str_concat(vn_t31287, vn_t31288);
});
{ VN_OWN Val v_7803 = ({
VN_OWN Val vn_t31289 = ({
VN_OWN Val vn_t31290 = rt_retain(v_7794);
rt_retain(rt_rec_get(vn_t31290, 215));
});
rt_call_top(fn_1316_joinShellArgs, 1, (Val[]){vn_t31289});
});
{ VN_OWN Val v_7804 = ({
VN_OWN Val vn_t31291 = ({
VN_OWN Val vn_t31293 = rt_retain(v_7796);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t31293});
});
VN_OWN Val vn_t31292 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31294 = rt_retain(v_7803);
VN_OWN Val vn_t31295 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31294, vn_t31295)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t31296 = rt_str_new(" ", 1);
VN_OWN Val vn_t31297 = rt_retain(v_7803);
rt_str_concat(vn_t31296, vn_t31297);
}));
});
rt_str_concat(vn_t31291, vn_t31292);
});
{ VN_OWN Val v_7805 = ({
VN_OWN Val vn_t31298 = rt_retain(v_7804);
VN_OWN Val vn_t31299 = rt_retain(v_7795);
VN_OWN Val vn_t31300 = rt_retain(v_7799);
VN_OWN Val vn_t31301 = rt_retain(v_7801);
VN_OWN Val vn_t31302 = rt_retain(v_7802);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t31298, vn_t31299, vn_t31300, vn_t31301, vn_t31302});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31303 = rt_retain(v_7805);
rt_retain(rt_rec_get(vn_t31303, 222));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31304 = rt_str_new("run timed out", 13);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31304});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31305 = ({
VN_OWN Val vn_t31307 = rt_retain(v_7805);
rt_retain(rt_rec_get(vn_t31307, 219));
});
VN_OWN Val vn_t31306 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31305, vn_t31306)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31308 = rt_str_new("expected runtime failure, but program succeeded", 47);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31308});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31309 = rt_retain(v_7794);
rt_call_top(fn_1323_missingExpected, 1, (Val[]){vn_t31309});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31310 = ({
VN_OWN Val vn_t31311 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31312 = ({
VN_OWN Val vn_t31313 = rt_retain(v_7794);
rt_retain(rt_rec_get(vn_t31313, 214));
});
rt_str_concat(vn_t31311, vn_t31312);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31310});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7806 = ({
VN_OWN Val vn_t31314 = ({
VN_OWN Val vn_t31315 = ({
VN_OWN Val vn_t31316 = rt_retain(v_7794);
rt_retain(rt_rec_get(vn_t31316, 214));
});
rt_read_file(vn_t31315);
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31314});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31317 = rt_retain(v_7806);
VN_OWN Val vn_t31318 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31317, vn_t31318)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31319 = ({
VN_OWN Val vn_t31320 = rt_retain(v_7805);
rt_retain(rt_rec_get(vn_t31320, 221));
});
VN_OWN Val vn_t31321 = rt_retain(v_7806);
rt_call_top(fn_1288_containsText, 2, (Val[]){vn_t31319, vn_t31321});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31322 = ({
VN_OWN Val vn_t31323 = ({
VN_OWN Val vn_t31325 = ({
VN_OWN Val vn_t31327 = rt_str_new("runtime error mismatch\nexpected: ", 33);
VN_OWN Val vn_t31328 = rt_retain(v_7806);
rt_str_concat(vn_t31327, vn_t31328);
});
VN_OWN Val vn_t31326 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t31325, vn_t31326);
});
VN_OWN Val vn_t31324 = ({
VN_OWN Val vn_t31329 = rt_retain(v_7805);
rt_retain(rt_rec_get(vn_t31329, 221));
});
rt_str_concat(vn_t31323, vn_t31324);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31322});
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
if (!vn_t31252) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1332_runSpecResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31330 = rt_retain(args[0]);
VN_OWN Val vn_t31331 = rt_retain(args[1]);
VN_OWN Val vn_t31332 = rt_retain(args[2]);
int vn_t31333 = 0;
if (!vn_t31333) {
VN_OWN Val v_7807 = rt_retain(vn_t31330);
VN_OWN Val v_7808 = rt_retain(vn_t31331);
VN_OWN Val v_7809 = rt_retain(vn_t31332);
vn_t31333 = 1;
{
{ VN_OWN Val v_7810 = ({
VN_OWN Val vn_t31334 = rt_retain(v_7808);
rt_retain(rt_rec_get(vn_t31334, 212));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31335 = rt_retain(v_7810);
VN_OWN Val vn_t31336 = rt_retain(g_ctor_193);
rt_retain(vn_bool(rt_eq(vn_t31335, vn_t31336)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31337 = rt_retain(v_7807);
VN_OWN Val vn_t31338 = rt_retain(v_7808);
VN_OWN Val vn_t31339 = rt_retain(v_7809);
vn_result = rt_tail_make(fn_1326_runCheck, 3, (Val[]){vn_t31337, vn_t31338, vn_t31339});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31340 = rt_retain(v_7810);
VN_OWN Val vn_t31341 = rt_retain(g_ctor_194);
rt_retain(vn_bool(rt_eq(vn_t31340, vn_t31341)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31342 = rt_retain(v_7807);
VN_OWN Val vn_t31343 = rt_retain(v_7808);
VN_OWN Val vn_t31344 = rt_retain(v_7809);
vn_result = rt_tail_make(fn_1327_runCheckError, 3, (Val[]){vn_t31342, vn_t31343, vn_t31344});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31345 = rt_retain(v_7810);
VN_OWN Val vn_t31346 = rt_retain(g_ctor_195);
rt_retain(vn_bool(rt_eq(vn_t31345, vn_t31346)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31347 = rt_retain(v_7807);
VN_OWN Val vn_t31348 = rt_retain(v_7808);
VN_OWN Val vn_t31349 = rt_retain(v_7809);
vn_result = rt_tail_make(fn_1328_runBuildError, 3, (Val[]){vn_t31347, vn_t31348, vn_t31349});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31350 = rt_retain(v_7810);
VN_OWN Val vn_t31351 = rt_retain(g_ctor_196);
rt_retain(vn_bool(rt_eq(vn_t31350, vn_t31351)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31352 = rt_retain(v_7807);
VN_OWN Val vn_t31353 = rt_retain(v_7808);
VN_OWN Val vn_t31354 = rt_retain(v_7809);
vn_result = rt_tail_make(fn_1329_runEmitC, 3, (Val[]){vn_t31352, vn_t31353, vn_t31354});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31355 = rt_retain(v_7810);
VN_OWN Val vn_t31356 = rt_retain(g_ctor_197);
rt_retain(vn_bool(rt_eq(vn_t31355, vn_t31356)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31357 = rt_retain(v_7807);
VN_OWN Val vn_t31358 = rt_retain(v_7808);
VN_OWN Val vn_t31359 = rt_retain(v_7809);
vn_result = rt_tail_make(fn_1331_runRuntimeError, 3, (Val[]){vn_t31357, vn_t31358, vn_t31359});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31360 = rt_retain(v_7807);
VN_OWN Val vn_t31361 = rt_retain(v_7808);
VN_OWN Val vn_t31362 = rt_retain(v_7809);
vn_result = rt_tail_make(fn_1330_runBuildAndRun, 3, (Val[]){vn_t31360, vn_t31361, vn_t31362});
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
if (!vn_t31333) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1333_runOne(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31363 = rt_retain(args[0]);
VN_OWN Val vn_t31364 = rt_retain(args[1]);
int vn_t31365 = 0;
if (!vn_t31365) {
VN_OWN Val v_7811 = rt_retain(vn_t31363);
VN_OWN Val v_7812 = rt_retain(vn_t31364);
vn_t31365 = 1;
{
{ VN_OWN Val v_7813 = ({
VN_OWN Val vn_t31366 = rt_retain(g_ctor_0);
rt_now(vn_t31366);
});
{ VN_OWN Val v_7814 = ({
VN_OWN Val vn_t31367 = rt_str_new("case", 4);
rt_call_top(fn_1296_makeTempDir, 1, (Val[]){vn_t31367});
});
{ VN_OWN Val v_7815 = ({
VN_OWN Val vn_t31368 = rt_retain(v_7811);
VN_OWN Val vn_t31369 = rt_retain(v_7812);
VN_OWN Val vn_t31370 = rt_retain(v_7814);
rt_call_top(fn_1332_runSpecResult, 3, (Val[]){vn_t31368, vn_t31369, vn_t31370});
});
{ VN_OWN Val v_7816 = ({
VN_OWN Val vn_t31371 = rt_retain(g_ctor_0);
rt_now(vn_t31371);
});
{ VN_OWN Val v_7817 = ({
VN_OWN Val vn_t31372 = ({
VN_OWN Val vn_t31374 = rt_retain(v_7816);
VN_OWN Val vn_t31375 = rt_retain(v_7813);
rt_sub(vn_t31374, vn_t31375);
});
VN_OWN Val vn_t31373 = rt_int((int64_t)1000000LL);
rt_div(vn_t31372, vn_t31373);
});
{ VN_OWN Val v_7818 = ({
VN_OWN Val vn_t31376 = rt_str_new("VUNA_TEST_KEEP", 14);
rt_get_env(vn_t31376);
});
{ VN_OWN Val v_7819 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31377 = rt_retain(v_7818);
VN_OWN Val vn_t31378 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31377, vn_t31378)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31379 = ({
VN_OWN Val vn_t31380 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t31381 = ({
VN_OWN Val vn_t31382 = rt_retain(v_7814);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t31382});
});
rt_str_concat(vn_t31380, vn_t31381);
});
rt_system(vn_t31379);
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t31383 = ({
VN_OWN Val vn_t31384 = rt_retain(v_7812);
rt_retain(rt_rec_get(vn_t31384, 211));
});
VN_OWN Val vn_t31385 = ({
VN_OWN Val vn_t31386 = rt_retain(v_7815);
rt_retain(rt_rec_get(vn_t31386, 223));
});
VN_OWN Val vn_t31387 = rt_retain(v_7817);
VN_OWN Val vn_t31388 = ({
VN_OWN Val vn_t31389 = rt_retain(v_7815);
rt_retain(rt_rec_get(vn_t31389, 224));
});
rt_alloc_rec(4, (const uint32_t[]){225, 226, 227, 228}, (const Val[]){vn_t31383, vn_t31385, vn_t31387, vn_t31388});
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
if (!vn_t31365) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1334_renderResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31390 = rt_retain(args[0]);
int vn_t31391 = 0;
if (!vn_t31391) {
VN_OWN Val v_7820 = rt_retain(vn_t31390);
vn_t31391 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31392 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31392, 226));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31393 = rt_str_new("ok   ", 5);
VN_OWN Val vn_t31394 = ({
VN_OWN Val vn_t31395 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31395, 225));
});
rt_str_concat(vn_t31393, vn_t31394);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t31396 = ({
VN_OWN Val vn_t31398 = ({
VN_OWN Val vn_t31400 = rt_str_new("FAIL ", 5);
VN_OWN Val vn_t31401 = ({
VN_OWN Val vn_t31402 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31402, 225));
});
rt_str_concat(vn_t31400, vn_t31401);
});
VN_OWN Val vn_t31399 = rt_str_new("\n", 1);
rt_str_concat(vn_t31398, vn_t31399);
});
VN_OWN Val vn_t31397 = ({
VN_OWN Val vn_t31403 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31403, 228));
});
rt_str_concat(vn_t31396, vn_t31397);
});
goto vn_loop_done;

}
}

}

}
if (!vn_t31391) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1335_selfExe(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31404 = rt_retain(args[0]);
int vn_t31405 = 0;
if (!vn_t31405) {
if (rt_is_adt(vn_t31404) && rt_adt_tag(vn_t31404) == 0) {
vn_t31405 = 1;
{
{ VN_OWN Val v_7821 = ({
VN_OWN Val vn_t31406 = ({
VN_OWN Val vn_t31408 = ({
VN_OWN Val vn_t31410 = rt_retain(g_ctor_0);
rt_call_top(fn_1295_testRoot, 1, (Val[]){vn_t31410});
});
VN_OWN Val vn_t31409 = rt_str_new("/self-", 6);
rt_str_concat(vn_t31408, vn_t31409);
});
VN_OWN Val vn_t31407 = ({
VN_OWN Val vn_t31411 = ({
VN_OWN Val vn_t31412 = rt_retain(g_ctor_0);
rt_call_top(fn_1277_nextCounter, 1, (Val[]){vn_t31412});
});
rt_str_from_int(vn_t31411);
});
rt_str_concat(vn_t31406, vn_t31407);
});
{ VN_OWN Val v_7822 = ({
VN_OWN Val vn_t31413 = ({
VN_OWN Val vn_t31414 = rt_str_new("readlink -f /proc/$PPID/exe > ", 30);
VN_OWN Val vn_t31415 = ({
VN_OWN Val vn_t31416 = rt_retain(v_7821);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t31416});
});
rt_str_concat(vn_t31414, vn_t31415);
});
rt_system(vn_t31413);
});
{ VN_OWN Val v_7823 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31417 = rt_retain(v_7821);
rt_retain(vn_bool(rt_file_exists(vn_t31417)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31418 = ({
VN_OWN Val vn_t31419 = rt_retain(v_7821);
rt_read_file(vn_t31419);
});
rt_call_top(fn_1283_firstLine, 1, (Val[]){vn_t31418});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_7824 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31420 = rt_retain(v_7821);
rt_retain(vn_bool(rt_file_exists(vn_t31420)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31421 = rt_retain(v_7821);
rt_remove_file(vn_t31421);
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31422 = rt_retain(v_7822);
VN_OWN Val vn_t31423 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31422, vn_t31423)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31424 = rt_retain(v_7823);
VN_OWN Val vn_t31425 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31424, vn_t31425)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31426 = rt_str_new("test: cannot determine compiler executable; pass --compiler", 59);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31426});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7823);
goto vn_loop_done;

}
}

}

}

}

}

}


}
}
if (!vn_t31405) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1336_runTestCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31427 = rt_retain(args[0]);
VN_OWN Val vn_t31428 = rt_retain(args[1]);
int vn_t31429 = 0;
if (!vn_t31429) {
VN_OWN Val v_7825 = rt_retain(vn_t31427);
VN_OWN Val v_7826 = rt_retain(vn_t31428);
vn_t31429 = 1;
{
{ VN_OWN Val v_7827 = ({
VN_OWN Val vn_t31430 = rt_retain(v_7825);
VN_OWN Val vn_t31431 = rt_str_new("compiler", 8);
VN_OWN Val vn_t31432 = rt_str_new("", 0);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t31430, vn_t31431, vn_t31432});
});
{ VN_OWN Val v_7828 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31433 = rt_retain(v_7827);
VN_OWN Val vn_t31434 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31433, vn_t31434)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31435 = rt_retain(v_7825);
VN_OWN Val vn_t31436 = rt_str_new("compiler", 8);
VN_OWN Val vn_t31437 = ({
VN_OWN Val vn_t31438 = rt_retain(g_ctor_0);
rt_call_top(fn_1335_selfExe, 1, (Val[]){vn_t31438});
});
(rt_map_set(vn_t31435, vn_t31436, vn_t31437), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7829 = ({
VN_OWN Val vn_t31439 = rt_retain(v_7826);
rt_call_top(fn_1308_discoverSpecs, 1, (Val[]){vn_t31439});
});
{ VN_OWN Val v_7830 = ({
VN_OWN Val vn_t31440 = rt_retain(v_7825);
VN_OWN Val vn_t31441 = rt_retain(v_7829);
rt_call_top(fn_1311_selectSpecs, 2, (Val[]){vn_t31440, vn_t31441});
});
{ VN_OWN Val v_7831 = ({
VN_OWN Val vn_t31442 = rt_retain(v_7825);
VN_OWN Val vn_t31443 = rt_str_new("list", 4);
VN_OWN Val vn_t31444 = rt_str_new("", 0);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t31442, vn_t31443, vn_t31444});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31445 = rt_retain(v_7831);
VN_OWN Val vn_t31446 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31445, vn_t31446)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7832 = ({
VN_OWN Val vn_t31447 = rt_retain(v_7830);
VN_OWN Val vn_t31448 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31449 = ({
VN_OWN Val vn_t31450 = rt_retain(v_7830);
rt_array_length(vn_t31450);
});
rt_call_top(fn_1337_printCaseNames, 3, (Val[]){vn_t31447, vn_t31448, vn_t31449});
});
{ VN_OWN Val v_7833 = ({
VN_OWN Val vn_t31451 = rt_retain(g_ctor_0);
rt_call_top(fn_1297_cleanupTestRoot, 1, (Val[]){vn_t31451});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_7834 = ({
VN_OWN Val vn_t31452 = rt_retain(g_ctor_0);
rt_array_new(vn_t31452);
});
{ VN_OWN Val v_7835 = ({
VN_OWN Val vn_t31453 = rt_retain(v_7825);
VN_OWN Val vn_t31454 = rt_retain(v_7830);
VN_OWN Val vn_t31455 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31456 = ({
VN_OWN Val vn_t31457 = rt_retain(v_7830);
rt_array_length(vn_t31457);
});
VN_OWN Val vn_t31458 = rt_retain(v_7834);
rt_call_top(fn_1338_runAll, 5, (Val[]){vn_t31453, vn_t31454, vn_t31455, vn_t31456, vn_t31458});
});
{ VN_OWN Val v_7836 = ({
VN_OWN Val vn_t31459 = rt_retain(v_7834);
VN_OWN Val vn_t31460 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31461 = ({
VN_OWN Val vn_t31462 = rt_retain(v_7834);
rt_array_length(vn_t31462);
});
VN_OWN Val vn_t31463 = rt_int((int64_t)0LL);
rt_call_top(fn_1339_printResults, 4, (Val[]){vn_t31459, vn_t31460, vn_t31461, vn_t31463});
});
{ VN_OWN Val v_7837 = ({
VN_OWN Val vn_t31464 = rt_retain(g_ctor_0);
rt_call_top(fn_1297_cleanupTestRoot, 1, (Val[]){vn_t31464});
});
{ VN_OWN Val v_7838 = ({
VN_OWN Val vn_t31465 = ({
VN_OWN Val vn_t31466 = ({
VN_OWN Val vn_t31468 = ({
VN_OWN Val vn_t31470 = ({
VN_OWN Val vn_t31472 = rt_str_new("\n", 1);
VN_OWN Val vn_t31473 = ({
VN_OWN Val vn_t31474 = ({
VN_OWN Val vn_t31475 = ({
VN_OWN Val vn_t31477 = rt_retain(v_7834);
rt_array_length(vn_t31477);
});
VN_OWN Val vn_t31476 = rt_retain(v_7836);
rt_sub(vn_t31475, vn_t31476);
});
rt_str_from_int(vn_t31474);
});
rt_str_concat(vn_t31472, vn_t31473);
});
VN_OWN Val vn_t31471 = rt_str_new("/", 1);
rt_str_concat(vn_t31470, vn_t31471);
});
VN_OWN Val vn_t31469 = ({
VN_OWN Val vn_t31478 = ({
VN_OWN Val vn_t31479 = rt_retain(v_7834);
rt_array_length(vn_t31479);
});
rt_str_from_int(vn_t31478);
});
rt_str_concat(vn_t31468, vn_t31469);
});
VN_OWN Val vn_t31467 = rt_str_new(" passed", 7);
rt_str_concat(vn_t31466, vn_t31467);
});
(rt_println(vn_t31465), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31480 = rt_retain(v_7836);
VN_OWN Val vn_t31481 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31480, vn_t31481)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31482 = rt_int((int64_t)1LL);
(rt_exit(vn_t31482), rt_retain(g_ctor_0));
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

}

}

}

}

}

}
if (!vn_t31429) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1337_printCaseNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31483 = rt_retain(args[0]);
VN_OWN Val vn_t31484 = rt_retain(args[1]);
VN_OWN Val vn_t31485 = rt_retain(args[2]);
int vn_t31486 = 0;
if (!vn_t31486) {
VN_OWN Val v_7839 = rt_retain(vn_t31483);
VN_OWN Val v_7840 = rt_retain(vn_t31484);
VN_OWN Val v_7841 = rt_retain(vn_t31485);
vn_t31486 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31487 = rt_retain(v_7840);
VN_OWN Val vn_t31488 = rt_retain(v_7841);
rt_retain(vn_bool(rt_ge(vn_t31487, vn_t31488)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7842 = ({
VN_OWN Val vn_t31489 = rt_retain(v_7839);
VN_OWN Val vn_t31490 = rt_retain(v_7840);
rt_array_get(vn_t31489, vn_t31490);
});
{ VN_OWN Val v_7843 = ({
VN_OWN Val vn_t31491 = ({
VN_OWN Val vn_t31492 = rt_retain(v_7842);
rt_retain(rt_rec_get(vn_t31492, 211));
});
(rt_println(vn_t31491), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7839);
Val vn_ta_1 = ({
VN_OWN Val vn_t31493 = rt_retain(v_7840);
VN_OWN Val vn_t31494 = rt_int((int64_t)1LL);
rt_add(vn_t31493, vn_t31494);
});
Val vn_ta_2 = rt_retain(v_7841);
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
if (!vn_t31486) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1338_runAll(Val *env, Val *args) {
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
VN_OWN Val vn_t31495 = rt_retain(args[0]);
VN_OWN Val vn_t31496 = rt_retain(args[1]);
VN_OWN Val vn_t31497 = rt_retain(args[2]);
VN_OWN Val vn_t31498 = rt_retain(args[3]);
VN_OWN Val vn_t31499 = rt_retain(args[4]);
int vn_t31500 = 0;
if (!vn_t31500) {
VN_OWN Val v_7844 = rt_retain(vn_t31495);
VN_OWN Val v_7845 = rt_retain(vn_t31496);
VN_OWN Val v_7846 = rt_retain(vn_t31497);
VN_OWN Val v_7847 = rt_retain(vn_t31498);
VN_OWN Val v_7848 = rt_retain(vn_t31499);
vn_t31500 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31501 = rt_retain(v_7846);
VN_OWN Val vn_t31502 = rt_retain(v_7847);
rt_retain(vn_bool(rt_ge(vn_t31501, vn_t31502)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7849 = ({
VN_OWN Val vn_t31503 = rt_retain(v_7844);
VN_OWN Val vn_t31504 = ({
VN_OWN Val vn_t31505 = rt_retain(v_7845);
VN_OWN Val vn_t31506 = rt_retain(v_7846);
rt_array_get(vn_t31505, vn_t31506);
});
rt_call_top(fn_1333_runOne, 2, (Val[]){vn_t31503, vn_t31504});
});
{ VN_OWN Val v_7850 = ({
VN_OWN Val vn_t31507 = rt_retain(v_7848);
VN_OWN Val vn_t31508 = rt_retain(v_7849);
(rt_array_push(vn_t31507, vn_t31508), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7844);
Val vn_ta_1 = rt_retain(v_7845);
Val vn_ta_2 = ({
VN_OWN Val vn_t31509 = rt_retain(v_7846);
VN_OWN Val vn_t31510 = rt_int((int64_t)1LL);
rt_add(vn_t31509, vn_t31510);
});
Val vn_ta_3 = rt_retain(v_7847);
Val vn_ta_4 = rt_retain(v_7848);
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
if (!vn_t31500) rt_match_fail();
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
Val fn_1339_printResults(Val *env, Val *args) {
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
VN_OWN Val vn_t31511 = rt_retain(args[0]);
VN_OWN Val vn_t31512 = rt_retain(args[1]);
VN_OWN Val vn_t31513 = rt_retain(args[2]);
VN_OWN Val vn_t31514 = rt_retain(args[3]);
int vn_t31515 = 0;
if (!vn_t31515) {
VN_OWN Val v_7851 = rt_retain(vn_t31511);
VN_OWN Val v_7852 = rt_retain(vn_t31512);
VN_OWN Val v_7853 = rt_retain(vn_t31513);
VN_OWN Val v_7854 = rt_retain(vn_t31514);
vn_t31515 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31516 = rt_retain(v_7852);
VN_OWN Val vn_t31517 = rt_retain(v_7853);
rt_retain(vn_bool(rt_ge(vn_t31516, vn_t31517)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7854);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7855 = ({
VN_OWN Val vn_t31518 = rt_retain(v_7851);
VN_OWN Val vn_t31519 = rt_retain(v_7852);
rt_array_get(vn_t31518, vn_t31519);
});
{ VN_OWN Val v_7856 = ({
VN_OWN Val vn_t31520 = ({
VN_OWN Val vn_t31521 = rt_retain(v_7855);
rt_call_top(fn_1334_renderResult, 1, (Val[]){vn_t31521});
});
(rt_println(vn_t31520), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7851);
Val vn_ta_1 = ({
VN_OWN Val vn_t31522 = rt_retain(v_7852);
VN_OWN Val vn_t31523 = rt_int((int64_t)1LL);
rt_add(vn_t31522, vn_t31523);
});
Val vn_ta_2 = rt_retain(v_7853);
Val vn_ta_3 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31524 = rt_retain(v_7855);
rt_retain(rt_rec_get(vn_t31524, 226));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7854)) : (({
VN_OWN Val vn_t31525 = rt_retain(v_7854);
VN_OWN Val vn_t31526 = rt_int((int64_t)1LL);
rt_add(vn_t31525, vn_t31526);
}));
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
if (!vn_t31515) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1340_compileToC(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31527 = rt_retain(args[0]);
VN_OWN Val vn_t31528 = rt_retain(args[1]);
VN_OWN Val vn_t31529 = rt_retain(args[2]);
int vn_t31530 = 0;
if (!vn_t31530) {
VN_OWN Val v_7857 = rt_retain(vn_t31527);
VN_OWN Val v_7858 = rt_retain(vn_t31528);
VN_OWN Val v_7859 = rt_retain(vn_t31529);
vn_t31530 = 1;
{
{ VN_OWN Val v_7860 = ({
VN_OWN Val vn_t31531 = rt_retain(v_7858);
VN_OWN Val vn_t31532 = rt_retain(v_7859);
VN_OWN Val vn_t31533 = rt_retain(v_7857);
rt_call_top(fn_935_loadProject, 3, (Val[]){vn_t31531, vn_t31532, vn_t31533});
});
{ VN_OWN Val v_7861 = ({
VN_OWN Val vn_t31534 = rt_retain(g_ctor_0);
rt_call_top(fn_942_resolveProject, 1, (Val[]){vn_t31534});
});
{ VN_OWN Val v_7862 = ({
VN_OWN Val vn_t31535 = rt_retain(g_ctor_0);
rt_call_top(fn_1140_generateProgramC, 1, (Val[]){vn_t31535});
});
vn_result = rt_retain(v_7862);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t31530) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1341_mkdirDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31536 = rt_retain(args[0]);
int vn_t31537 = 0;
if (!vn_t31537) {
VN_OWN Val v_7863 = rt_retain(vn_t31536);
vn_t31537 = 1;
{
{ VN_OWN Val v_7864 = ({
VN_OWN Val vn_t31538 = ({
VN_OWN Val vn_t31539 = rt_str_new("mkdir -p ", 9);
VN_OWN Val vn_t31540 = rt_retain(v_7863);
rt_str_concat(vn_t31539, vn_t31540);
});
rt_system(vn_t31538);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31541 = rt_retain(v_7864);
VN_OWN Val vn_t31542 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31541, vn_t31542)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31543 = ({
VN_OWN Val vn_t31544 = rt_str_new("cannot create directory: ", 25);
VN_OWN Val vn_t31545 = rt_retain(v_7863);
rt_str_concat(vn_t31544, vn_t31545);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31543});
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
if (!vn_t31537) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1342_writeSplitUnits(Val *env, Val *args) {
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
VN_OWN Val vn_t31546 = rt_retain(args[0]);
VN_OWN Val vn_t31547 = rt_retain(args[1]);
VN_OWN Val vn_t31548 = rt_retain(args[2]);
VN_OWN Val vn_t31549 = rt_retain(args[3]);
int vn_t31550 = 0;
if (!vn_t31550) {
VN_OWN Val v_7865 = rt_retain(vn_t31546);
VN_OWN Val v_7866 = rt_retain(vn_t31547);
VN_OWN Val v_7867 = rt_retain(vn_t31548);
VN_OWN Val v_7868 = rt_retain(vn_t31549);
vn_t31550 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31551 = rt_retain(v_7867);
VN_OWN Val vn_t31552 = rt_retain(v_7868);
rt_retain(vn_bool(rt_ge(vn_t31551, vn_t31552)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7869 = ({
VN_OWN Val vn_t31553 = ({
VN_OWN Val vn_t31555 = ({
VN_OWN Val vn_t31557 = rt_retain(v_7865);
VN_OWN Val vn_t31558 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31557, vn_t31558);
});
VN_OWN Val vn_t31556 = ({
VN_OWN Val vn_t31559 = rt_retain(v_7867);
rt_str_from_int(vn_t31559);
});
rt_str_concat(vn_t31555, vn_t31556);
});
VN_OWN Val vn_t31554 = rt_str_new(".c", 2);
rt_str_concat(vn_t31553, vn_t31554);
});
{ VN_OWN Val v_7870 = ({
VN_OWN Val vn_t31560 = rt_retain(v_7869);
VN_OWN Val vn_t31561 = ({
VN_OWN Val vn_t31562 = rt_retain(v_7866);
VN_OWN Val vn_t31563 = rt_retain(v_7867);
rt_array_get(vn_t31562, vn_t31563);
});
(rt_write_file(vn_t31560, vn_t31561), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7865);
Val vn_ta_1 = rt_retain(v_7866);
Val vn_ta_2 = ({
VN_OWN Val vn_t31564 = rt_retain(v_7867);
VN_OWN Val vn_t31565 = rt_int((int64_t)1LL);
rt_add(vn_t31564, vn_t31565);
});
Val vn_ta_3 = rt_retain(v_7868);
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
if (!vn_t31550) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1343_writeSplitProgram(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31566 = rt_retain(args[0]);
VN_OWN Val vn_t31567 = rt_retain(args[1]);
int vn_t31568 = 0;
if (!vn_t31568) {
VN_OWN Val v_7871 = rt_retain(vn_t31566);
VN_OWN Val v_7872 = rt_retain(vn_t31567);
vn_t31568 = 1;
{
{ VN_OWN Val v_7873 = ({
VN_OWN Val vn_t31569 = rt_retain(v_7871);
rt_call_top(fn_1341_mkdirDir, 1, (Val[]){vn_t31569});
});
{ VN_OWN Val v_7874 = ({
VN_OWN Val vn_t31570 = ({
VN_OWN Val vn_t31571 = rt_retain(v_7871);
VN_OWN Val vn_t31572 = rt_str_new("/vn_split.h", 11);
rt_str_concat(vn_t31571, vn_t31572);
});
VN_OWN Val vn_t31573 = ({
VN_OWN Val vn_t31574 = rt_retain(v_7872);
rt_retain(rt_rec_get(vn_t31574, 191));
});
(rt_write_file(vn_t31570, vn_t31573), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t31575 = rt_retain(v_7871);
VN_OWN Val vn_t31576 = ({
VN_OWN Val vn_t31577 = rt_retain(v_7872);
rt_retain(rt_rec_get(vn_t31577, 192));
});
VN_OWN Val vn_t31578 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31579 = ({
VN_OWN Val vn_t31580 = ({
VN_OWN Val vn_t31581 = rt_retain(v_7872);
rt_retain(rt_rec_get(vn_t31581, 192));
});
rt_array_length(vn_t31580);
});
vn_result = rt_tail_make(fn_1342_writeSplitUnits, 4, (Val[]){vn_t31575, vn_t31576, vn_t31578, vn_t31579});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t31568) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1344_compileToSplitDir(Val *env, Val *args) {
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
VN_OWN Val vn_t31582 = rt_retain(args[0]);
VN_OWN Val vn_t31583 = rt_retain(args[1]);
VN_OWN Val vn_t31584 = rt_retain(args[2]);
VN_OWN Val vn_t31585 = rt_retain(args[3]);
int vn_t31586 = 0;
if (!vn_t31586) {
VN_OWN Val v_7875 = rt_retain(vn_t31582);
VN_OWN Val v_7876 = rt_retain(vn_t31583);
VN_OWN Val v_7877 = rt_retain(vn_t31584);
VN_OWN Val v_7878 = rt_retain(vn_t31585);
vn_t31586 = 1;
{
{ VN_OWN Val v_7879 = ({
VN_OWN Val vn_t31587 = rt_retain(v_7877);
VN_OWN Val vn_t31588 = rt_retain(v_7878);
VN_OWN Val vn_t31589 = rt_retain(v_7876);
rt_call_top(fn_935_loadProject, 3, (Val[]){vn_t31587, vn_t31588, vn_t31589});
});
{ VN_OWN Val v_7880 = ({
VN_OWN Val vn_t31590 = rt_retain(g_ctor_0);
rt_call_top(fn_942_resolveProject, 1, (Val[]){vn_t31590});
});
{ VN_OWN Val v_7881 = ({
VN_OWN Val vn_t31591 = rt_retain(g_ctor_0);
rt_call_top(fn_1140_generateProgramC, 1, (Val[]){vn_t31591});
});
{
VN_OWN Val vn_t31592 = rt_retain(v_7875);
VN_OWN Val vn_t31593 = rt_retain(v_7881);
vn_result = rt_tail_make(fn_1343_writeSplitProgram, 2, (Val[]){vn_t31592, vn_t31593});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t31586) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1345_optGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31594 = rt_retain(args[0]);
VN_OWN Val vn_t31595 = rt_retain(args[1]);
VN_OWN Val vn_t31596 = rt_retain(args[2]);
int vn_t31597 = 0;
if (!vn_t31597) {
VN_OWN Val v_7882 = rt_retain(vn_t31594);
VN_OWN Val v_7883 = rt_retain(vn_t31595);
VN_OWN Val v_7884 = rt_retain(vn_t31596);
vn_t31597 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31598 = rt_retain(v_7882);
VN_OWN Val vn_t31599 = rt_retain(v_7883);
rt_retain(vn_bool(rt_map_has(vn_t31598, vn_t31599)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31600 = rt_retain(v_7882);
VN_OWN Val vn_t31601 = rt_retain(v_7883);
VN_OWN Val vn_t31602 = rt_int((int64_t)0LL);
rt_map_get(vn_t31600, vn_t31601, vn_t31602);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7884);
goto vn_loop_done;

}
}

}

}
if (!vn_t31597) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1347_parseCliArgsUntil(Val *env, Val *args) {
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
VN_OWN Val vn_t31603 = rt_retain(args[0]);
VN_OWN Val vn_t31604 = rt_retain(args[1]);
VN_OWN Val vn_t31605 = rt_retain(args[2]);
VN_OWN Val vn_t31606 = rt_retain(args[3]);
VN_OWN Val vn_t31607 = rt_retain(args[4]);
int vn_t31608 = 0;
if (!vn_t31608) {
VN_OWN Val v_7889 = rt_retain(vn_t31603);
VN_OWN Val v_7890 = rt_retain(vn_t31604);
VN_OWN Val v_7891 = rt_retain(vn_t31605);
VN_OWN Val v_7892 = rt_retain(vn_t31606);
VN_OWN Val v_7893 = rt_retain(vn_t31607);
vn_t31608 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31609 = rt_retain(v_7889);
VN_OWN Val vn_t31610 = rt_retain(v_7890);
rt_retain(vn_bool(rt_ge(vn_t31609, vn_t31610)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7894 = ({
VN_OWN Val vn_t31611 = rt_retain(v_7889);
rt_arg_at(vn_t31611);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31612 = rt_retain(v_7894);
VN_OWN Val vn_t31613 = rt_str_new("-o", 2);
rt_retain(vn_bool(rt_eq(vn_t31612, vn_t31613)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31614 = rt_retain(v_7894);
VN_OWN Val vn_t31615 = rt_str_new("--out", 5);
rt_retain(vn_bool(rt_eq(vn_t31614, vn_t31615)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7895 = ({
VN_OWN Val vn_t31616 = rt_retain(v_7892);
VN_OWN Val vn_t31617 = rt_str_new("out", 3);
VN_OWN Val vn_t31618 = ({
VN_OWN Val vn_t31619 = ({
VN_OWN Val vn_t31620 = rt_retain(v_7889);
VN_OWN Val vn_t31621 = rt_int((int64_t)1LL);
rt_add(vn_t31620, vn_t31621);
});
rt_arg_at(vn_t31619);
});
(rt_map_set(vn_t31616, vn_t31617, vn_t31618), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31622 = rt_retain(v_7889);
VN_OWN Val vn_t31623 = rt_int((int64_t)2LL);
rt_add(vn_t31622, vn_t31623);
});
Val vn_ta_1 = rt_retain(v_7890);
Val vn_ta_2 = rt_retain(v_7891);
Val vn_ta_3 = rt_retain(v_7892);
Val vn_ta_4 = rt_retain(v_7893);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31624 = rt_retain(v_7894);
VN_OWN Val vn_t31625 = rt_str_new("--emit-c", 8);
rt_retain(vn_bool(rt_eq(vn_t31624, vn_t31625)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7896 = ({
VN_OWN Val vn_t31626 = rt_retain(v_7892);
VN_OWN Val vn_t31627 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31628 = ({
VN_OWN Val vn_t31629 = ({
VN_OWN Val vn_t31630 = rt_retain(v_7889);
VN_OWN Val vn_t31631 = rt_int((int64_t)1LL);
rt_add(vn_t31630, vn_t31631);
});
rt_arg_at(vn_t31629);
});
(rt_map_set(vn_t31626, vn_t31627, vn_t31628), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31632 = rt_retain(v_7889);
VN_OWN Val vn_t31633 = rt_int((int64_t)2LL);
rt_add(vn_t31632, vn_t31633);
});
Val vn_ta_1 = rt_retain(v_7890);
Val vn_ta_2 = rt_retain(v_7891);
Val vn_ta_3 = rt_retain(v_7892);
Val vn_ta_4 = rt_retain(v_7893);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31634 = rt_retain(v_7894);
VN_OWN Val vn_t31635 = rt_str_new("--root", 6);
rt_retain(vn_bool(rt_eq(vn_t31634, vn_t31635)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7897 = ({
VN_OWN Val vn_t31636 = rt_retain(v_7892);
VN_OWN Val vn_t31637 = rt_str_new("root", 4);
VN_OWN Val vn_t31638 = ({
VN_OWN Val vn_t31639 = ({
VN_OWN Val vn_t31640 = rt_retain(v_7889);
VN_OWN Val vn_t31641 = rt_int((int64_t)1LL);
rt_add(vn_t31640, vn_t31641);
});
rt_arg_at(vn_t31639);
});
(rt_map_set(vn_t31636, vn_t31637, vn_t31638), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31642 = rt_retain(v_7889);
VN_OWN Val vn_t31643 = rt_int((int64_t)2LL);
rt_add(vn_t31642, vn_t31643);
});
Val vn_ta_1 = rt_retain(v_7890);
Val vn_ta_2 = rt_retain(v_7891);
Val vn_ta_3 = rt_retain(v_7892);
Val vn_ta_4 = rt_retain(v_7893);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31644 = rt_retain(v_7894);
VN_OWN Val vn_t31645 = rt_str_new("--prelude", 9);
rt_retain(vn_bool(rt_eq(vn_t31644, vn_t31645)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7898 = ({
VN_OWN Val vn_t31646 = rt_retain(v_7892);
VN_OWN Val vn_t31647 = rt_str_new("prelude", 7);
VN_OWN Val vn_t31648 = ({
VN_OWN Val vn_t31649 = ({
VN_OWN Val vn_t31650 = rt_retain(v_7889);
VN_OWN Val vn_t31651 = rt_int((int64_t)1LL);
rt_add(vn_t31650, vn_t31651);
});
rt_arg_at(vn_t31649);
});
(rt_map_set(vn_t31646, vn_t31647, vn_t31648), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31652 = rt_retain(v_7889);
VN_OWN Val vn_t31653 = rt_int((int64_t)2LL);
rt_add(vn_t31652, vn_t31653);
});
Val vn_ta_1 = rt_retain(v_7890);
Val vn_ta_2 = rt_retain(v_7891);
Val vn_ta_3 = rt_retain(v_7892);
Val vn_ta_4 = rt_retain(v_7893);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31654 = rt_retain(v_7894);
VN_OWN Val vn_t31655 = rt_str_new("--runtime", 9);
rt_retain(vn_bool(rt_eq(vn_t31654, vn_t31655)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7899 = ({
VN_OWN Val vn_t31656 = rt_retain(v_7892);
VN_OWN Val vn_t31657 = rt_str_new("runtime", 7);
VN_OWN Val vn_t31658 = ({
VN_OWN Val vn_t31659 = ({
VN_OWN Val vn_t31660 = rt_retain(v_7889);
VN_OWN Val vn_t31661 = rt_int((int64_t)1LL);
rt_add(vn_t31660, vn_t31661);
});
rt_arg_at(vn_t31659);
});
(rt_map_set(vn_t31656, vn_t31657, vn_t31658), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31662 = rt_retain(v_7889);
VN_OWN Val vn_t31663 = rt_int((int64_t)2LL);
rt_add(vn_t31662, vn_t31663);
});
Val vn_ta_1 = rt_retain(v_7890);
Val vn_ta_2 = rt_retain(v_7891);
Val vn_ta_3 = rt_retain(v_7892);
Val vn_ta_4 = rt_retain(v_7893);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31664 = rt_retain(v_7894);
VN_OWN Val vn_t31665 = rt_str_new("--runtime-obj", 13);
rt_retain(vn_bool(rt_eq(vn_t31664, vn_t31665)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7900 = ({
VN_OWN Val vn_t31666 = rt_retain(v_7892);
VN_OWN Val vn_t31667 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t31668 = ({
VN_OWN Val vn_t31669 = ({
VN_OWN Val vn_t31670 = rt_retain(v_7889);
VN_OWN Val vn_t31671 = rt_int((int64_t)1LL);
rt_add(vn_t31670, vn_t31671);
});
rt_arg_at(vn_t31669);
});
(rt_map_set(vn_t31666, vn_t31667, vn_t31668), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31672 = rt_retain(v_7889);
VN_OWN Val vn_t31673 = rt_int((int64_t)2LL);
rt_add(vn_t31672, vn_t31673);
});
Val vn_ta_1 = rt_retain(v_7890);
Val vn_ta_2 = rt_retain(v_7891);
Val vn_ta_3 = rt_retain(v_7892);
Val vn_ta_4 = rt_retain(v_7893);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31674 = rt_retain(v_7894);
VN_OWN Val vn_t31675 = rt_str_new("--cc", 4);
rt_retain(vn_bool(rt_eq(vn_t31674, vn_t31675)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7901 = ({
VN_OWN Val vn_t31676 = rt_retain(v_7892);
VN_OWN Val vn_t31677 = rt_str_new("cc", 2);
VN_OWN Val vn_t31678 = ({
VN_OWN Val vn_t31679 = ({
VN_OWN Val vn_t31680 = rt_retain(v_7889);
VN_OWN Val vn_t31681 = rt_int((int64_t)1LL);
rt_add(vn_t31680, vn_t31681);
});
rt_arg_at(vn_t31679);
});
(rt_map_set(vn_t31676, vn_t31677, vn_t31678), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31682 = rt_retain(v_7889);
VN_OWN Val vn_t31683 = rt_int((int64_t)2LL);
rt_add(vn_t31682, vn_t31683);
});
Val vn_ta_1 = rt_retain(v_7890);
Val vn_ta_2 = rt_retain(v_7891);
Val vn_ta_3 = rt_retain(v_7892);
Val vn_ta_4 = rt_retain(v_7893);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31684 = rt_retain(v_7894);
VN_OWN Val vn_t31685 = rt_str_new("--split", 7);
rt_retain(vn_bool(rt_eq(vn_t31684, vn_t31685)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7902 = ({
VN_OWN Val vn_t31686 = rt_retain(v_7892);
VN_OWN Val vn_t31687 = rt_str_new("split", 5);
VN_OWN Val vn_t31688 = ({
VN_OWN Val vn_t31689 = ({
VN_OWN Val vn_t31690 = rt_retain(v_7889);
VN_OWN Val vn_t31691 = rt_int((int64_t)1LL);
rt_add(vn_t31690, vn_t31691);
});
rt_arg_at(vn_t31689);
});
(rt_map_set(vn_t31686, vn_t31687, vn_t31688), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31692 = rt_retain(v_7889);
VN_OWN Val vn_t31693 = rt_int((int64_t)2LL);
rt_add(vn_t31692, vn_t31693);
});
Val vn_ta_1 = rt_retain(v_7890);
Val vn_ta_2 = rt_retain(v_7891);
Val vn_ta_3 = rt_retain(v_7892);
Val vn_ta_4 = rt_retain(v_7893);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31694 = rt_retain(v_7894);
VN_OWN Val vn_t31695 = rt_str_new("--only", 6);
rt_retain(vn_bool(rt_eq(vn_t31694, vn_t31695)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7903 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31696 = rt_retain(v_7892);
VN_OWN Val vn_t31697 = rt_str_new("only", 4);
rt_retain(vn_bool(rt_map_has(vn_t31696, vn_t31697)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31698 = rt_retain(v_7892);
VN_OWN Val vn_t31699 = rt_str_new("only", 4);
VN_OWN Val vn_t31700 = ({
VN_OWN Val vn_t31701 = rt_retain(g_ctor_0);
rt_array_new(vn_t31701);
});
rt_map_get(vn_t31698, vn_t31699, vn_t31700);
})) : (({
VN_OWN Val vn_t31702 = rt_retain(g_ctor_0);
rt_array_new(vn_t31702);
}));
});
{ VN_OWN Val v_7904 = ({
VN_OWN Val vn_t31703 = rt_retain(v_7903);
VN_OWN Val vn_t31704 = ({
VN_OWN Val vn_t31705 = ({
VN_OWN Val vn_t31706 = rt_retain(v_7889);
VN_OWN Val vn_t31707 = rt_int((int64_t)1LL);
rt_add(vn_t31706, vn_t31707);
});
rt_arg_at(vn_t31705);
});
(rt_array_push(vn_t31703, vn_t31704), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7905 = ({
VN_OWN Val vn_t31708 = rt_retain(v_7892);
VN_OWN Val vn_t31709 = rt_str_new("only", 4);
VN_OWN Val vn_t31710 = rt_retain(v_7903);
(rt_map_set(vn_t31708, vn_t31709, vn_t31710), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31711 = rt_retain(v_7889);
VN_OWN Val vn_t31712 = rt_int((int64_t)2LL);
rt_add(vn_t31711, vn_t31712);
});
Val vn_ta_1 = rt_retain(v_7890);
Val vn_ta_2 = rt_retain(v_7891);
Val vn_ta_3 = rt_retain(v_7892);
Val vn_ta_4 = rt_retain(v_7893);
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
VN_OWN Val vn_t31713 = rt_retain(v_7894);
VN_OWN Val vn_t31714 = rt_str_new("--name", 6);
rt_retain(vn_bool(rt_eq(vn_t31713, vn_t31714)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7906 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31715 = rt_retain(v_7892);
VN_OWN Val vn_t31716 = rt_str_new("name", 4);
rt_retain(vn_bool(rt_map_has(vn_t31715, vn_t31716)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31717 = rt_retain(v_7892);
VN_OWN Val vn_t31718 = rt_str_new("name", 4);
VN_OWN Val vn_t31719 = ({
VN_OWN Val vn_t31720 = rt_retain(g_ctor_0);
rt_array_new(vn_t31720);
});
rt_map_get(vn_t31717, vn_t31718, vn_t31719);
})) : (({
VN_OWN Val vn_t31721 = rt_retain(g_ctor_0);
rt_array_new(vn_t31721);
}));
});
{ VN_OWN Val v_7907 = ({
VN_OWN Val vn_t31722 = rt_retain(v_7906);
VN_OWN Val vn_t31723 = ({
VN_OWN Val vn_t31724 = ({
VN_OWN Val vn_t31725 = rt_retain(v_7889);
VN_OWN Val vn_t31726 = rt_int((int64_t)1LL);
rt_add(vn_t31725, vn_t31726);
});
rt_arg_at(vn_t31724);
});
(rt_array_push(vn_t31722, vn_t31723), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7908 = ({
VN_OWN Val vn_t31727 = rt_retain(v_7892);
VN_OWN Val vn_t31728 = rt_str_new("name", 4);
VN_OWN Val vn_t31729 = rt_retain(v_7906);
(rt_map_set(vn_t31727, vn_t31728, vn_t31729), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31730 = rt_retain(v_7889);
VN_OWN Val vn_t31731 = rt_int((int64_t)2LL);
rt_add(vn_t31730, vn_t31731);
});
Val vn_ta_1 = rt_retain(v_7890);
Val vn_ta_2 = rt_retain(v_7891);
Val vn_ta_3 = rt_retain(v_7892);
Val vn_ta_4 = rt_retain(v_7893);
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
VN_OWN Val vn_t31732 = rt_retain(v_7894);
VN_OWN Val vn_t31733 = rt_str_new("--list", 6);
rt_retain(vn_bool(rt_eq(vn_t31732, vn_t31733)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7909 = ({
VN_OWN Val vn_t31734 = rt_retain(v_7892);
VN_OWN Val vn_t31735 = rt_str_new("list", 4);
VN_OWN Val vn_t31736 = rt_str_new("1", 1);
(rt_map_set(vn_t31734, vn_t31735, vn_t31736), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31737 = rt_retain(v_7889);
VN_OWN Val vn_t31738 = rt_int((int64_t)1LL);
rt_add(vn_t31737, vn_t31738);
});
Val vn_ta_1 = rt_retain(v_7890);
Val vn_ta_2 = rt_retain(v_7891);
Val vn_ta_3 = rt_retain(v_7892);
Val vn_ta_4 = rt_retain(v_7893);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31739 = rt_retain(v_7894);
VN_OWN Val vn_t31740 = rt_str_new("--timeout", 9);
rt_retain(vn_bool(rt_eq(vn_t31739, vn_t31740)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7910 = ({
VN_OWN Val vn_t31741 = rt_retain(v_7892);
VN_OWN Val vn_t31742 = rt_str_new("timeout", 7);
VN_OWN Val vn_t31743 = ({
VN_OWN Val vn_t31744 = ({
VN_OWN Val vn_t31745 = rt_retain(v_7889);
VN_OWN Val vn_t31746 = rt_int((int64_t)1LL);
rt_add(vn_t31745, vn_t31746);
});
rt_arg_at(vn_t31744);
});
(rt_map_set(vn_t31741, vn_t31742, vn_t31743), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31747 = rt_retain(v_7889);
VN_OWN Val vn_t31748 = rt_int((int64_t)2LL);
rt_add(vn_t31747, vn_t31748);
});
Val vn_ta_1 = rt_retain(v_7890);
Val vn_ta_2 = rt_retain(v_7891);
Val vn_ta_3 = rt_retain(v_7892);
Val vn_ta_4 = rt_retain(v_7893);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31749 = rt_retain(v_7894);
VN_OWN Val vn_t31750 = rt_str_new("--compiler", 10);
rt_retain(vn_bool(rt_eq(vn_t31749, vn_t31750)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7911 = ({
VN_OWN Val vn_t31751 = rt_retain(v_7892);
VN_OWN Val vn_t31752 = rt_str_new("compiler", 8);
VN_OWN Val vn_t31753 = ({
VN_OWN Val vn_t31754 = ({
VN_OWN Val vn_t31755 = rt_retain(v_7889);
VN_OWN Val vn_t31756 = rt_int((int64_t)1LL);
rt_add(vn_t31755, vn_t31756);
});
rt_arg_at(vn_t31754);
});
(rt_map_set(vn_t31751, vn_t31752, vn_t31753), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31757 = rt_retain(v_7889);
VN_OWN Val vn_t31758 = rt_int((int64_t)2LL);
rt_add(vn_t31757, vn_t31758);
});
Val vn_ta_1 = rt_retain(v_7890);
Val vn_ta_2 = rt_retain(v_7891);
Val vn_ta_3 = rt_retain(v_7892);
Val vn_ta_4 = rt_retain(v_7893);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31759 = ({
VN_OWN Val vn_t31761 = rt_retain(v_7894);
VN_OWN Val vn_t31762 = rt_str_new("--", 2);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t31761, vn_t31762});
});
VN_OWN Val vn_t31760 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t31759, vn_t31760)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31763 = ({
VN_OWN Val vn_t31764 = rt_str_new("unknown option: ", 16);
VN_OWN Val vn_t31765 = rt_retain(v_7894);
rt_str_concat(vn_t31764, vn_t31765);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31763});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7912 = ({
VN_OWN Val vn_t31766 = rt_retain(v_7893);
VN_OWN Val vn_t31767 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31768 = rt_retain(v_7894);
(rt_array_set(vn_t31766, vn_t31767, vn_t31768), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31769 = rt_retain(v_7889);
VN_OWN Val vn_t31770 = rt_int((int64_t)1LL);
rt_add(vn_t31769, vn_t31770);
});
Val vn_ta_1 = rt_retain(v_7890);
Val vn_ta_2 = rt_retain(v_7891);
Val vn_ta_3 = rt_retain(v_7892);
Val vn_ta_4 = rt_retain(v_7893);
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
if (!vn_t31608) rt_match_fail();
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
Val fn_1348_findDoubleDash(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31771 = rt_retain(args[0]);
VN_OWN Val vn_t31772 = rt_retain(args[1]);
int vn_t31773 = 0;
if (!vn_t31773) {
VN_OWN Val v_7913 = rt_retain(vn_t31771);
VN_OWN Val v_7914 = rt_retain(vn_t31772);
vn_t31773 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31774 = rt_retain(v_7913);
VN_OWN Val vn_t31775 = rt_retain(v_7914);
rt_retain(vn_bool(rt_ge(vn_t31774, vn_t31775)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7914);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31776 = ({
VN_OWN Val vn_t31778 = rt_retain(v_7913);
rt_arg_at(vn_t31778);
});
VN_OWN Val vn_t31777 = rt_str_new("--", 2);
rt_retain(vn_bool(rt_eq(vn_t31776, vn_t31777)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7913);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t31779 = rt_retain(v_7913);
VN_OWN Val vn_t31780 = rt_int((int64_t)1LL);
rt_add(vn_t31779, vn_t31780);
});
Val vn_ta_1 = rt_retain(v_7914);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}
}

}
}

}

}
if (!vn_t31773) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1349_splitLaunchJobs(Val *env, Val *args) {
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
VN_OWN Val vn_t31781 = rt_retain(args[0]);
VN_OWN Val vn_t31782 = rt_retain(args[1]);
VN_OWN Val vn_t31783 = rt_retain(args[2]);
VN_OWN Val vn_t31784 = rt_retain(args[3]);
VN_OWN Val vn_t31785 = rt_retain(args[4]);
VN_OWN Val vn_t31786 = rt_retain(args[5]);
int vn_t31787 = 0;
if (!vn_t31787) {
VN_OWN Val v_7915 = rt_retain(vn_t31781);
VN_OWN Val v_7916 = rt_retain(vn_t31782);
VN_OWN Val v_7917 = rt_retain(vn_t31783);
VN_OWN Val v_7918 = rt_retain(vn_t31784);
VN_OWN Val v_7919 = rt_retain(vn_t31785);
VN_OWN Val v_7920 = rt_retain(vn_t31786);
vn_t31787 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31788 = rt_retain(v_7919);
VN_OWN Val vn_t31789 = rt_retain(v_7920);
rt_retain(vn_bool(rt_ge(vn_t31788, vn_t31789)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7921 = ({
VN_OWN Val vn_t31790 = ({
VN_OWN Val vn_t31792 = ({
VN_OWN Val vn_t31794 = rt_retain(v_7916);
VN_OWN Val vn_t31795 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31794, vn_t31795);
});
VN_OWN Val vn_t31793 = ({
VN_OWN Val vn_t31796 = rt_retain(v_7919);
rt_str_from_int(vn_t31796);
});
rt_str_concat(vn_t31792, vn_t31793);
});
VN_OWN Val vn_t31791 = rt_str_new(".c", 2);
rt_str_concat(vn_t31790, vn_t31791);
});
{ VN_OWN Val v_7922 = ({
VN_OWN Val vn_t31797 = ({
VN_OWN Val vn_t31799 = ({
VN_OWN Val vn_t31801 = rt_retain(v_7916);
VN_OWN Val vn_t31802 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31801, vn_t31802);
});
VN_OWN Val vn_t31800 = ({
VN_OWN Val vn_t31803 = rt_retain(v_7919);
rt_str_from_int(vn_t31803);
});
rt_str_concat(vn_t31799, vn_t31800);
});
VN_OWN Val vn_t31798 = rt_str_new(".o", 2);
rt_str_concat(vn_t31797, vn_t31798);
});
{ VN_OWN Val v_7923 = ({
VN_OWN Val vn_t31804 = rt_retain(v_7915);
VN_OWN Val vn_t31805 = ({
VN_OWN Val vn_t31806 = ({
VN_OWN Val vn_t31808 = ({
VN_OWN Val vn_t31810 = ({
VN_OWN Val vn_t31812 = ({
VN_OWN Val vn_t31814 = ({
VN_OWN Val vn_t31816 = ({
VN_OWN Val vn_t31818 = ({
VN_OWN Val vn_t31820 = ({
VN_OWN Val vn_t31822 = ({
VN_OWN Val vn_t31824 = ({
VN_OWN Val vn_t31826 = rt_retain(v_7918);
VN_OWN Val vn_t31827 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t31826, vn_t31827);
});
VN_OWN Val vn_t31825 = rt_retain(v_7917);
rt_str_concat(vn_t31824, vn_t31825);
});
VN_OWN Val vn_t31823 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t31822, vn_t31823);
});
VN_OWN Val vn_t31821 = rt_retain(v_7916);
rt_str_concat(vn_t31820, vn_t31821);
});
VN_OWN Val vn_t31819 = rt_str_new(" -c ", 4);
rt_str_concat(vn_t31818, vn_t31819);
});
VN_OWN Val vn_t31817 = rt_retain(v_7921);
rt_str_concat(vn_t31816, vn_t31817);
});
VN_OWN Val vn_t31815 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t31814, vn_t31815);
});
VN_OWN Val vn_t31813 = rt_retain(v_7922);
rt_str_concat(vn_t31812, vn_t31813);
});
VN_OWN Val vn_t31811 = rt_str_new(" & p", 4);
rt_str_concat(vn_t31810, vn_t31811);
});
VN_OWN Val vn_t31809 = ({
VN_OWN Val vn_t31828 = rt_retain(v_7919);
rt_str_from_int(vn_t31828);
});
rt_str_concat(vn_t31808, vn_t31809);
});
VN_OWN Val vn_t31807 = rt_str_new("=$!; ", 5);
rt_str_concat(vn_t31806, vn_t31807);
});
(rt_array_push(vn_t31804, vn_t31805), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7915);
Val vn_ta_1 = rt_retain(v_7916);
Val vn_ta_2 = rt_retain(v_7917);
Val vn_ta_3 = rt_retain(v_7918);
Val vn_ta_4 = ({
VN_OWN Val vn_t31829 = rt_retain(v_7919);
VN_OWN Val vn_t31830 = rt_int((int64_t)1LL);
rt_add(vn_t31829, vn_t31830);
});
Val vn_ta_5 = rt_retain(v_7920);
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
if (!vn_t31787) rt_match_fail();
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
Val fn_1350_splitWaitJobs(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31831 = rt_retain(args[0]);
VN_OWN Val vn_t31832 = rt_retain(args[1]);
VN_OWN Val vn_t31833 = rt_retain(args[2]);
int vn_t31834 = 0;
if (!vn_t31834) {
VN_OWN Val v_7924 = rt_retain(vn_t31831);
VN_OWN Val v_7925 = rt_retain(vn_t31832);
VN_OWN Val v_7926 = rt_retain(vn_t31833);
vn_t31834 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31835 = rt_retain(v_7925);
VN_OWN Val vn_t31836 = rt_retain(v_7926);
rt_retain(vn_bool(rt_ge(vn_t31835, vn_t31836)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7927 = ({
VN_OWN Val vn_t31837 = rt_retain(v_7924);
VN_OWN Val vn_t31838 = ({
VN_OWN Val vn_t31839 = ({
VN_OWN Val vn_t31841 = rt_str_new("wait $p", 7);
VN_OWN Val vn_t31842 = ({
VN_OWN Val vn_t31843 = rt_retain(v_7925);
rt_str_from_int(vn_t31843);
});
rt_str_concat(vn_t31841, vn_t31842);
});
VN_OWN Val vn_t31840 = rt_str_new(" || exit 1; ", 12);
rt_str_concat(vn_t31839, vn_t31840);
});
(rt_array_push(vn_t31837, vn_t31838), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7924);
Val vn_ta_1 = ({
VN_OWN Val vn_t31844 = rt_retain(v_7925);
VN_OWN Val vn_t31845 = rt_int((int64_t)1LL);
rt_add(vn_t31844, vn_t31845);
});
Val vn_ta_2 = rt_retain(v_7926);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t31834) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1351_splitObjList(Val *env, Val *args) {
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
VN_OWN Val vn_t31846 = rt_retain(args[0]);
VN_OWN Val vn_t31847 = rt_retain(args[1]);
VN_OWN Val vn_t31848 = rt_retain(args[2]);
VN_OWN Val vn_t31849 = rt_retain(args[3]);
int vn_t31850 = 0;
if (!vn_t31850) {
VN_OWN Val v_7928 = rt_retain(vn_t31846);
VN_OWN Val v_7929 = rt_retain(vn_t31847);
VN_OWN Val v_7930 = rt_retain(vn_t31848);
VN_OWN Val v_7931 = rt_retain(vn_t31849);
vn_t31850 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31851 = rt_retain(v_7930);
VN_OWN Val vn_t31852 = rt_retain(v_7931);
rt_retain(vn_bool(rt_ge(vn_t31851, vn_t31852)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7932 = ({
VN_OWN Val vn_t31853 = rt_retain(v_7928);
VN_OWN Val vn_t31854 = ({
VN_OWN Val vn_t31855 = ({
VN_OWN Val vn_t31857 = ({
VN_OWN Val vn_t31859 = rt_retain(v_7929);
VN_OWN Val vn_t31860 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31859, vn_t31860);
});
VN_OWN Val vn_t31858 = ({
VN_OWN Val vn_t31861 = rt_retain(v_7930);
rt_str_from_int(vn_t31861);
});
rt_str_concat(vn_t31857, vn_t31858);
});
VN_OWN Val vn_t31856 = rt_str_new(".o ", 3);
rt_str_concat(vn_t31855, vn_t31856);
});
(rt_array_push(vn_t31853, vn_t31854), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7928);
Val vn_ta_1 = rt_retain(v_7929);
Val vn_ta_2 = ({
VN_OWN Val vn_t31862 = rt_retain(v_7930);
VN_OWN Val vn_t31863 = rt_int((int64_t)1LL);
rt_add(vn_t31862, vn_t31863);
});
Val vn_ta_3 = rt_retain(v_7931);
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
if (!vn_t31850) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1352_splitBuildCommand(Val *env, Val *args) {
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
VN_OWN Val vn_t31864 = rt_retain(args[0]);
VN_OWN Val vn_t31865 = rt_retain(args[1]);
VN_OWN Val vn_t31866 = rt_retain(args[2]);
VN_OWN Val vn_t31867 = rt_retain(args[3]);
VN_OWN Val vn_t31868 = rt_retain(args[4]);
VN_OWN Val vn_t31869 = rt_retain(args[5]);
int vn_t31870 = 0;
if (!vn_t31870) {
VN_OWN Val v_7933 = rt_retain(vn_t31864);
VN_OWN Val v_7934 = rt_retain(vn_t31865);
VN_OWN Val v_7935 = rt_retain(vn_t31866);
VN_OWN Val v_7936 = rt_retain(vn_t31867);
VN_OWN Val v_7937 = rt_retain(vn_t31868);
VN_OWN Val v_7938 = rt_retain(vn_t31869);
vn_t31870 = 1;
{
{ VN_OWN Val v_7939 = ({
VN_OWN Val vn_t31871 = rt_retain(g_ctor_0);
rt_array_new(vn_t31871);
});
{ VN_OWN Val v_7940 = ({
VN_OWN Val vn_t31872 = rt_retain(v_7939);
VN_OWN Val vn_t31873 = ({
VN_OWN Val vn_t31874 = ({
VN_OWN Val vn_t31876 = rt_str_new("rm -f ", 6);
VN_OWN Val vn_t31877 = rt_retain(v_7933);
rt_str_concat(vn_t31876, vn_t31877);
});
VN_OWN Val vn_t31875 = rt_str_new("/vn_*.o; ", 9);
rt_str_concat(vn_t31874, vn_t31875);
});
(rt_array_push(vn_t31872, vn_t31873), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7941 = ({
VN_OWN Val vn_t31878 = rt_retain(v_7939);
VN_OWN Val vn_t31879 = rt_retain(v_7933);
VN_OWN Val vn_t31880 = rt_retain(v_7934);
VN_OWN Val vn_t31881 = rt_retain(v_7935);
VN_OWN Val vn_t31882 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31883 = rt_retain(v_7937);
rt_call_top(fn_1349_splitLaunchJobs, 6, (Val[]){vn_t31878, vn_t31879, vn_t31880, vn_t31881, vn_t31882, vn_t31883});
});
{ VN_OWN Val v_7942 = ({
VN_OWN Val vn_t31884 = rt_retain(v_7939);
VN_OWN Val vn_t31885 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31886 = rt_retain(v_7937);
rt_call_top(fn_1350_splitWaitJobs, 3, (Val[]){vn_t31884, vn_t31885, vn_t31886});
});
{ VN_OWN Val v_7943 = ({
VN_OWN Val vn_t31887 = rt_retain(g_ctor_0);
rt_array_new(vn_t31887);
});
{ VN_OWN Val v_7944 = ({
VN_OWN Val vn_t31888 = rt_retain(v_7943);
VN_OWN Val vn_t31889 = rt_retain(v_7933);
VN_OWN Val vn_t31890 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31891 = rt_retain(v_7937);
rt_call_top(fn_1351_splitObjList, 4, (Val[]){vn_t31888, vn_t31889, vn_t31890, vn_t31891});
});
{ VN_OWN Val v_7945 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31892 = rt_retain(v_7938);
VN_OWN Val vn_t31893 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31892, vn_t31893)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7938)) : (({
VN_OWN Val vn_t31894 = rt_retain(v_7934);
VN_OWN Val vn_t31895 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t31894, vn_t31895);
}));
});
{ VN_OWN Val v_7946 = ({
VN_OWN Val vn_t31896 = rt_retain(v_7939);
VN_OWN Val vn_t31897 = ({
VN_OWN Val vn_t31898 = ({
VN_OWN Val vn_t31900 = ({
VN_OWN Val vn_t31902 = ({
VN_OWN Val vn_t31904 = ({
VN_OWN Val vn_t31906 = ({
VN_OWN Val vn_t31908 = ({
VN_OWN Val vn_t31910 = ({
VN_OWN Val vn_t31912 = ({
VN_OWN Val vn_t31914 = ({
VN_OWN Val vn_t31916 = rt_retain(v_7935);
VN_OWN Val vn_t31917 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t31916, vn_t31917);
});
VN_OWN Val vn_t31915 = rt_retain(v_7934);
rt_str_concat(vn_t31914, vn_t31915);
});
VN_OWN Val vn_t31913 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t31912, vn_t31913);
});
VN_OWN Val vn_t31911 = rt_retain(v_7933);
rt_str_concat(vn_t31910, vn_t31911);
});
VN_OWN Val vn_t31909 = rt_str_new(" ", 1);
rt_str_concat(vn_t31908, vn_t31909);
});
VN_OWN Val vn_t31907 = ({
VN_OWN Val vn_t31918 = rt_retain(v_7943);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t31918});
});
rt_str_concat(vn_t31906, vn_t31907);
});
VN_OWN Val vn_t31905 = rt_retain(v_7945);
rt_str_concat(vn_t31904, vn_t31905);
});
VN_OWN Val vn_t31903 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t31902, vn_t31903);
});
VN_OWN Val vn_t31901 = rt_retain(v_7936);
rt_str_concat(vn_t31900, vn_t31901);
});
VN_OWN Val vn_t31899 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t31898, vn_t31899);
});
(rt_array_push(vn_t31896, vn_t31897), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t31919 = rt_retain(v_7939);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t31919});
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
if (!vn_t31870) rt_match_fail();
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
Val fn_1353_doBuildSplit(Val *env, Val *args) {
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
VN_OWN Val vn_t31920 = rt_retain(args[0]);
VN_OWN Val vn_t31921 = rt_retain(args[1]);
VN_OWN Val vn_t31922 = rt_retain(args[2]);
VN_OWN Val vn_t31923 = rt_retain(args[3]);
VN_OWN Val vn_t31924 = rt_retain(args[4]);
VN_OWN Val vn_t31925 = rt_retain(args[5]);
VN_OWN Val vn_t31926 = rt_retain(args[6]);
VN_OWN Val vn_t31927 = rt_retain(args[7]);
int vn_t31928 = 0;
if (!vn_t31928) {
VN_OWN Val v_7947 = rt_retain(vn_t31920);
VN_OWN Val v_7948 = rt_retain(vn_t31921);
VN_OWN Val v_7949 = rt_retain(vn_t31922);
VN_OWN Val v_7950 = rt_retain(vn_t31923);
VN_OWN Val v_7951 = rt_retain(vn_t31924);
VN_OWN Val v_7952 = rt_retain(vn_t31925);
VN_OWN Val v_7953 = rt_retain(vn_t31926);
VN_OWN Val v_7954 = rt_retain(vn_t31927);
vn_t31928 = 1;
{
{ VN_OWN Val v_7955 = ({
VN_OWN Val vn_t31929 = rt_retain(v_7947);
VN_OWN Val vn_t31930 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31931 = rt_str_new("", 0);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31929, vn_t31930, vn_t31931});
});
{ VN_OWN Val v_7956 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31932 = rt_retain(v_7955);
VN_OWN Val vn_t31933 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31932, vn_t31933)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7955)) : (({
VN_OWN Val vn_t31934 = rt_retain(v_7949);
VN_OWN Val vn_t31935 = rt_str_new(".gen", 4);
rt_str_concat(vn_t31934, vn_t31935);
}));
});
{ VN_OWN Val v_7957 = ({
VN_OWN Val vn_t31936 = rt_retain(v_7956);
VN_OWN Val vn_t31937 = rt_retain(v_7948);
VN_OWN Val vn_t31938 = rt_retain(v_7950);
VN_OWN Val vn_t31939 = rt_retain(v_7951);
rt_call_top(fn_1344_compileToSplitDir, 4, (Val[]){vn_t31936, vn_t31937, vn_t31938, vn_t31939});
});
{ VN_OWN Val v_7958 = ({
VN_OWN Val vn_t31940 = rt_retain(v_7956);
VN_OWN Val vn_t31941 = rt_retain(v_7952);
VN_OWN Val vn_t31942 = rt_retain(v_7953);
VN_OWN Val vn_t31943 = rt_retain(v_7949);
VN_OWN Val vn_t31944 = ({
VN_OWN Val vn_t31945 = rt_retain(g_ctor_0);
rt_call_top(fn_961_splitN, 1, (Val[]){vn_t31945});
});
VN_OWN Val vn_t31946 = rt_retain(v_7954);
rt_call_top(fn_1352_splitBuildCommand, 6, (Val[]){vn_t31940, vn_t31941, vn_t31942, vn_t31943, vn_t31944, vn_t31946});
});
{ VN_OWN Val v_7959 = ({
VN_OWN Val vn_t31947 = rt_retain(v_7958);
rt_system(vn_t31947);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31948 = rt_retain(v_7959);
VN_OWN Val vn_t31949 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31948, vn_t31949)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31950 = ({
VN_OWN Val vn_t31951 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t31952 = ({
VN_OWN Val vn_t31953 = rt_retain(v_7959);
rt_str_from_int(vn_t31953);
});
rt_str_concat(vn_t31951, vn_t31952);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31950});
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
if (!vn_t31928) rt_match_fail();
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
Val fn_1354_doBuild(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31954 = rt_retain(args[0]);
VN_OWN Val vn_t31955 = rt_retain(args[1]);
int vn_t31956 = 0;
if (!vn_t31956) {
VN_OWN Val v_7960 = rt_retain(vn_t31954);
VN_OWN Val v_7961 = rt_retain(vn_t31955);
vn_t31956 = 1;
{
{ VN_OWN Val v_7962 = ({
VN_OWN Val vn_t31957 = rt_retain(v_7960);
VN_OWN Val vn_t31958 = rt_str_new("out", 3);
VN_OWN Val vn_t31959 = rt_str_new("a.out", 5);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31957, vn_t31958, vn_t31959});
});
{ VN_OWN Val v_7963 = ({
VN_OWN Val vn_t31960 = rt_retain(v_7960);
VN_OWN Val vn_t31961 = rt_str_new("root", 4);
VN_OWN Val vn_t31962 = rt_str_new(".", 1);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31960, vn_t31961, vn_t31962});
});
{ VN_OWN Val v_7964 = ({
VN_OWN Val vn_t31963 = rt_retain(v_7960);
VN_OWN Val vn_t31964 = rt_str_new("prelude", 7);
VN_OWN Val vn_t31965 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31963, vn_t31964, vn_t31965});
});
{ VN_OWN Val v_7965 = ({
VN_OWN Val vn_t31966 = rt_retain(v_7960);
VN_OWN Val vn_t31967 = rt_str_new("runtime", 7);
VN_OWN Val vn_t31968 = rt_str_new("runtime", 7);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31966, vn_t31967, vn_t31968});
});
{ VN_OWN Val v_7966 = ({
VN_OWN Val vn_t31969 = rt_retain(v_7960);
VN_OWN Val vn_t31970 = rt_str_new("cc", 2);
VN_OWN Val vn_t31971 = rt_str_new("cc", 2);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31969, vn_t31970, vn_t31971});
});
{ VN_OWN Val v_7967 = ({
VN_OWN Val vn_t31972 = rt_retain(v_7960);
VN_OWN Val vn_t31973 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t31974 = rt_str_new("", 0);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31972, vn_t31973, vn_t31974});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31975 = ({
VN_OWN Val vn_t31977 = rt_retain(g_ctor_0);
rt_call_top(fn_961_splitN, 1, (Val[]){vn_t31977});
});
VN_OWN Val vn_t31976 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31975, vn_t31976)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31978 = rt_retain(v_7960);
VN_OWN Val vn_t31979 = rt_retain(v_7961);
VN_OWN Val vn_t31980 = rt_retain(v_7962);
VN_OWN Val vn_t31981 = rt_retain(v_7963);
VN_OWN Val vn_t31982 = rt_retain(v_7964);
VN_OWN Val vn_t31983 = rt_retain(v_7965);
VN_OWN Val vn_t31984 = rt_retain(v_7966);
VN_OWN Val vn_t31985 = rt_retain(v_7967);
vn_result = rt_tail_make(fn_1353_doBuildSplit, 8, (Val[]){vn_t31978, vn_t31979, vn_t31980, vn_t31981, vn_t31982, vn_t31983, vn_t31984, vn_t31985});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7968 = ({
VN_OWN Val vn_t31986 = rt_retain(v_7961);
VN_OWN Val vn_t31987 = rt_retain(v_7963);
VN_OWN Val vn_t31988 = rt_retain(v_7964);
rt_call_top(fn_1340_compileToC, 3, (Val[]){vn_t31986, vn_t31987, vn_t31988});
});
{ VN_OWN Val v_7969 = ({
VN_OWN Val vn_t31989 = rt_retain(v_7960);
VN_OWN Val vn_t31990 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31991 = rt_str_new("", 0);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31989, vn_t31990, vn_t31991});
});
{ VN_OWN Val v_7970 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31992 = rt_retain(v_7969);
VN_OWN Val vn_t31993 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31992, vn_t31993)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31994 = rt_retain(v_7969);
VN_OWN Val vn_t31995 = rt_retain(v_7968);
(rt_write_file(vn_t31994, vn_t31995), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7971 = ({
VN_OWN Val vn_t31996 = rt_retain(v_7962);
VN_OWN Val vn_t31997 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t31996, vn_t31997);
});
{ VN_OWN Val v_7972 = ({
VN_OWN Val vn_t31998 = rt_retain(v_7971);
VN_OWN Val vn_t31999 = rt_retain(v_7968);
(rt_write_file(vn_t31998, vn_t31999), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7973 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32000 = rt_retain(v_7967);
VN_OWN Val vn_t32001 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t32000, vn_t32001)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7967)) : (({
VN_OWN Val vn_t32002 = rt_retain(v_7965);
VN_OWN Val vn_t32003 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t32002, vn_t32003);
}));
});
{ VN_OWN Val v_7974 = ({
VN_OWN Val vn_t32004 = ({
VN_OWN Val vn_t32006 = ({
VN_OWN Val vn_t32008 = ({
VN_OWN Val vn_t32010 = ({
VN_OWN Val vn_t32012 = ({
VN_OWN Val vn_t32014 = ({
VN_OWN Val vn_t32016 = ({
VN_OWN Val vn_t32018 = ({
VN_OWN Val vn_t32020 = rt_retain(v_7966);
VN_OWN Val vn_t32021 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t32020, vn_t32021);
});
VN_OWN Val vn_t32019 = rt_retain(v_7965);
rt_str_concat(vn_t32018, vn_t32019);
});
VN_OWN Val vn_t32017 = rt_str_new(" ", 1);
rt_str_concat(vn_t32016, vn_t32017);
});
VN_OWN Val vn_t32015 = rt_retain(v_7971);
rt_str_concat(vn_t32014, vn_t32015);
});
VN_OWN Val vn_t32013 = rt_str_new(" ", 1);
rt_str_concat(vn_t32012, vn_t32013);
});
VN_OWN Val vn_t32011 = rt_retain(v_7973);
rt_str_concat(vn_t32010, vn_t32011);
});
VN_OWN Val vn_t32009 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t32008, vn_t32009);
});
VN_OWN Val vn_t32007 = rt_retain(v_7962);
rt_str_concat(vn_t32006, vn_t32007);
});
VN_OWN Val vn_t32005 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t32004, vn_t32005);
});
{ VN_OWN Val v_7975 = ({
VN_OWN Val vn_t32022 = rt_retain(v_7974);
rt_system(vn_t32022);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32023 = rt_retain(v_7975);
VN_OWN Val vn_t32024 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32023, vn_t32024)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32025 = ({
VN_OWN Val vn_t32026 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t32027 = ({
VN_OWN Val vn_t32028 = rt_retain(v_7975);
rt_str_from_int(vn_t32028);
});
rt_str_concat(vn_t32026, vn_t32027);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t32025});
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
if (!vn_t31956) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1355_doEmitC(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32029 = rt_retain(args[0]);
VN_OWN Val vn_t32030 = rt_retain(args[1]);
int vn_t32031 = 0;
if (!vn_t32031) {
VN_OWN Val v_7976 = rt_retain(vn_t32029);
VN_OWN Val v_7977 = rt_retain(vn_t32030);
vn_t32031 = 1;
{
{ VN_OWN Val v_7978 = ({
VN_OWN Val vn_t32032 = rt_retain(v_7976);
VN_OWN Val vn_t32033 = rt_str_new("root", 4);
VN_OWN Val vn_t32034 = rt_str_new(".", 1);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32032, vn_t32033, vn_t32034});
});
{ VN_OWN Val v_7979 = ({
VN_OWN Val vn_t32035 = rt_retain(v_7976);
VN_OWN Val vn_t32036 = rt_str_new("prelude", 7);
VN_OWN Val vn_t32037 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32035, vn_t32036, vn_t32037});
});
{ VN_OWN Val v_7980 = ({
VN_OWN Val vn_t32038 = rt_retain(v_7976);
VN_OWN Val vn_t32039 = rt_str_new("emitC", 5);
VN_OWN Val vn_t32040 = ({
VN_OWN Val vn_t32041 = rt_retain(v_7976);
VN_OWN Val vn_t32042 = rt_str_new("out", 3);
VN_OWN Val vn_t32043 = rt_str_new("", 0);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32041, vn_t32042, vn_t32043});
});
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32038, vn_t32039, vn_t32040});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32044 = rt_retain(v_7980);
VN_OWN Val vn_t32045 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32044, vn_t32045)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7981 = ({
VN_OWN Val vn_t32046 = rt_int((int64_t)0LL);
rt_call_top(fn_962_setSplitN, 1, (Val[]){vn_t32046});
});
{ VN_OWN Val v_7982 = ({
VN_OWN Val vn_t32047 = rt_retain(v_7977);
VN_OWN Val vn_t32048 = rt_retain(v_7978);
VN_OWN Val vn_t32049 = rt_retain(v_7979);
rt_call_top(fn_1340_compileToC, 3, (Val[]){vn_t32047, vn_t32048, vn_t32049});
});
{ VN_OWN Val v_7983 = ({
VN_OWN Val vn_t32050 = rt_retain(v_7982);
(rt_print(vn_t32050), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32051 = ({
VN_OWN Val vn_t32053 = rt_retain(g_ctor_0);
rt_call_top(fn_961_splitN, 1, (Val[]){vn_t32053});
});
VN_OWN Val vn_t32052 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32051, vn_t32052)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7984 = ({
VN_OWN Val vn_t32054 = rt_retain(v_7980);
VN_OWN Val vn_t32055 = rt_retain(v_7977);
VN_OWN Val vn_t32056 = rt_retain(v_7978);
VN_OWN Val vn_t32057 = rt_retain(v_7979);
rt_call_top(fn_1344_compileToSplitDir, 4, (Val[]){vn_t32054, vn_t32055, vn_t32056, vn_t32057});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_7985 = ({
VN_OWN Val vn_t32058 = rt_retain(v_7977);
VN_OWN Val vn_t32059 = rt_retain(v_7978);
VN_OWN Val vn_t32060 = rt_retain(v_7979);
rt_call_top(fn_1340_compileToC, 3, (Val[]){vn_t32058, vn_t32059, vn_t32060});
});
vn_result = ({
VN_OWN Val vn_t32061 = rt_retain(v_7980);
VN_OWN Val vn_t32062 = rt_retain(v_7985);
(rt_write_file(vn_t32061, vn_t32062), rt_retain(g_ctor_0));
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
if (!vn_t32031) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1356_shellQuote(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32063 = rt_retain(args[0]);
int vn_t32064 = 0;
if (!vn_t32064) {
VN_OWN Val v_7986 = rt_retain(vn_t32063);
vn_t32064 = 1;
{
{ VN_OWN Val v_7987 = ({
VN_OWN Val vn_t32065 = rt_retain(g_ctor_0);
rt_array_new(vn_t32065);
});
{ VN_OWN Val v_7988 = ({
VN_OWN Val vn_t32066 = rt_retain(v_7987);
VN_OWN Val vn_t32067 = rt_str_new("'", 1);
(rt_array_push(vn_t32066, vn_t32067), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7989 = ({
VN_OWN Val vn_t32068 = rt_retain(v_7986);
VN_OWN Val vn_t32069 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32070 = ({
VN_OWN Val vn_t32071 = rt_retain(v_7986);
rt_str_length(vn_t32071);
});
VN_OWN Val vn_t32072 = rt_retain(v_7987);
rt_call_top(fn_1357_shellQuoteGo, 4, (Val[]){vn_t32068, vn_t32069, vn_t32070, vn_t32072});
});
{ VN_OWN Val v_7990 = ({
VN_OWN Val vn_t32073 = rt_retain(v_7987);
VN_OWN Val vn_t32074 = rt_str_new("'", 1);
(rt_array_push(vn_t32073, vn_t32074), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t32075 = rt_retain(v_7987);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32075});
}
goto vn_loop_done;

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
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1357_shellQuoteGo(Val *env, Val *args) {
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
VN_OWN Val v_7991 = rt_retain(vn_t32076);
VN_OWN Val v_7992 = rt_retain(vn_t32077);
VN_OWN Val v_7993 = rt_retain(vn_t32078);
VN_OWN Val v_7994 = rt_retain(vn_t32079);
vn_t32080 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32081 = rt_retain(v_7992);
VN_OWN Val vn_t32082 = rt_retain(v_7993);
rt_retain(vn_bool(rt_ge(vn_t32081, vn_t32082)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7995 = ({
VN_OWN Val vn_t32083 = rt_retain(v_7991);
VN_OWN Val vn_t32084 = rt_retain(v_7992);
rt_str_at(vn_t32083, vn_t32084);
});
{ VN_OWN Val v_7996 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32085 = rt_retain(v_7995);
VN_OWN Val vn_t32086 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t32085, vn_t32086)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("'\\''", 4)) : (({
VN_OWN Val vn_t32087 = rt_retain(v_7995);
rt_str_from_code(vn_t32087);
}));
});
{ VN_OWN Val v_7997 = ({
VN_OWN Val vn_t32088 = rt_retain(v_7994);
VN_OWN Val vn_t32089 = rt_retain(v_7996);
(rt_array_push(vn_t32088, vn_t32089), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7991);
Val vn_ta_1 = ({
VN_OWN Val vn_t32090 = rt_retain(v_7992);
VN_OWN Val vn_t32091 = rt_int((int64_t)1LL);
rt_add(vn_t32090, vn_t32091);
});
Val vn_ta_2 = rt_retain(v_7993);
Val vn_ta_3 = rt_retain(v_7994);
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
Val fn_1358_splitOnChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32092 = rt_retain(args[0]);
VN_OWN Val vn_t32093 = rt_retain(args[1]);
int vn_t32094 = 0;
if (!vn_t32094) {
VN_OWN Val v_7998 = rt_retain(vn_t32092);
VN_OWN Val v_7999 = rt_retain(vn_t32093);
vn_t32094 = 1;
{
{ VN_OWN Val v_8000 = ({
VN_OWN Val vn_t32095 = rt_retain(g_ctor_0);
rt_array_new(vn_t32095);
});
{ VN_OWN Val v_8001 = ({
VN_OWN Val vn_t32096 = rt_retain(v_7998);
VN_OWN Val vn_t32097 = rt_retain(v_7999);
VN_OWN Val vn_t32098 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32099 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32100 = ({
VN_OWN Val vn_t32101 = rt_retain(v_7998);
rt_str_length(vn_t32101);
});
VN_OWN Val vn_t32102 = rt_retain(v_8000);
rt_call_top(fn_1359_splitOnCharGo, 6, (Val[]){vn_t32096, vn_t32097, vn_t32098, vn_t32099, vn_t32100, vn_t32102});
});
vn_result = rt_retain(v_8000);
goto vn_loop_done;

}

}

}

}
if (!vn_t32094) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1359_splitOnCharGo(Val *env, Val *args) {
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
VN_OWN Val vn_t32103 = rt_retain(args[0]);
VN_OWN Val vn_t32104 = rt_retain(args[1]);
VN_OWN Val vn_t32105 = rt_retain(args[2]);
VN_OWN Val vn_t32106 = rt_retain(args[3]);
VN_OWN Val vn_t32107 = rt_retain(args[4]);
VN_OWN Val vn_t32108 = rt_retain(args[5]);
int vn_t32109 = 0;
if (!vn_t32109) {
VN_OWN Val v_8002 = rt_retain(vn_t32103);
VN_OWN Val v_8003 = rt_retain(vn_t32104);
VN_OWN Val v_8004 = rt_retain(vn_t32105);
VN_OWN Val v_8005 = rt_retain(vn_t32106);
VN_OWN Val v_8006 = rt_retain(vn_t32107);
VN_OWN Val v_8007 = rt_retain(vn_t32108);
vn_t32109 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32110 = rt_retain(v_8005);
VN_OWN Val vn_t32111 = rt_retain(v_8006);
rt_retain(vn_bool(rt_ge(vn_t32110, vn_t32111)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8008 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32112 = rt_retain(v_8005);
VN_OWN Val vn_t32113 = rt_retain(v_8004);
rt_retain(vn_bool(rt_gt(vn_t32112, vn_t32113)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32114 = rt_retain(v_8007);
VN_OWN Val vn_t32115 = ({
VN_OWN Val vn_t32116 = rt_retain(v_8004);
VN_OWN Val vn_t32117 = ({
VN_OWN Val vn_t32118 = rt_retain(v_8005);
VN_OWN Val vn_t32119 = rt_retain(v_8004);
rt_sub(vn_t32118, vn_t32119);
});
VN_OWN Val vn_t32120 = rt_retain(v_8002);
rt_str_substring(vn_t32116, vn_t32117, vn_t32120);
});
(rt_array_push(vn_t32114, vn_t32115), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32121 = ({
VN_OWN Val vn_t32123 = rt_retain(v_8002);
VN_OWN Val vn_t32124 = rt_retain(v_8005);
rt_str_at(vn_t32123, vn_t32124);
});
VN_OWN Val vn_t32122 = rt_retain(v_8003);
rt_retain(vn_bool(rt_eq(vn_t32121, vn_t32122)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8009 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32125 = rt_retain(v_8005);
VN_OWN Val vn_t32126 = rt_retain(v_8004);
rt_retain(vn_bool(rt_gt(vn_t32125, vn_t32126)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32127 = rt_retain(v_8007);
VN_OWN Val vn_t32128 = ({
VN_OWN Val vn_t32129 = rt_retain(v_8004);
VN_OWN Val vn_t32130 = ({
VN_OWN Val vn_t32131 = rt_retain(v_8005);
VN_OWN Val vn_t32132 = rt_retain(v_8004);
rt_sub(vn_t32131, vn_t32132);
});
VN_OWN Val vn_t32133 = rt_retain(v_8002);
rt_str_substring(vn_t32129, vn_t32130, vn_t32133);
});
(rt_array_push(vn_t32127, vn_t32128), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_8002);
Val vn_ta_1 = rt_retain(v_8003);
Val vn_ta_2 = ({
VN_OWN Val vn_t32134 = rt_retain(v_8005);
VN_OWN Val vn_t32135 = rt_int((int64_t)1LL);
rt_add(vn_t32134, vn_t32135);
});
Val vn_ta_3 = ({
VN_OWN Val vn_t32136 = rt_retain(v_8005);
VN_OWN Val vn_t32137 = rt_int((int64_t)1LL);
rt_add(vn_t32136, vn_t32137);
});
Val vn_ta_4 = rt_retain(v_8006);
Val vn_ta_5 = rt_retain(v_8007);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_8002);
Val vn_ta_1 = rt_retain(v_8003);
Val vn_ta_2 = rt_retain(v_8004);
Val vn_ta_3 = ({
VN_OWN Val vn_t32138 = rt_retain(v_8005);
VN_OWN Val vn_t32139 = rt_int((int64_t)1LL);
rt_add(vn_t32138, vn_t32139);
});
Val vn_ta_4 = rt_retain(v_8006);
Val vn_ta_5 = rt_retain(v_8007);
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
if (!vn_t32109) rt_match_fail();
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
Val fn_1360_absNormPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32140 = rt_retain(args[0]);
int vn_t32141 = 0;
if (!vn_t32141) {
VN_OWN Val v_8010 = rt_retain(vn_t32140);
vn_t32141 = 1;
{
{ VN_OWN Val v_8011 = ({
VN_OWN Val vn_t32142 = rt_str_new("PWD", 3);
rt_get_env(vn_t32142);
});
{ VN_OWN Val v_8012 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32143 = ({
VN_OWN Val vn_t32145 = rt_retain(v_8011);
rt_str_length(vn_t32145);
});
VN_OWN Val vn_t32144 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32143, vn_t32144)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new(".", 1)) : (rt_retain(v_8011));
});
{ VN_OWN Val v_8013 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32146 = ({
VN_OWN Val vn_t32148 = rt_retain(v_8010);
rt_str_length(vn_t32148);
});
VN_OWN Val vn_t32147 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32146, vn_t32147)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t32149 = ({
VN_OWN Val vn_t32151 = rt_retain(v_8010);
VN_OWN Val vn_t32152 = rt_int((int64_t)0LL);
rt_str_at(vn_t32151, vn_t32152);
});
VN_OWN Val vn_t32150 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t32149, vn_t32150)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8010)) : (({
VN_OWN Val vn_t32153 = ({
VN_OWN Val vn_t32155 = rt_retain(v_8012);
VN_OWN Val vn_t32156 = rt_str_new("/", 1);
rt_str_concat(vn_t32155, vn_t32156);
});
VN_OWN Val vn_t32154 = rt_retain(v_8010);
rt_str_concat(vn_t32153, vn_t32154);
}));
});
{ VN_OWN Val v_8014 = ({
VN_OWN Val vn_t32157 = rt_retain(v_8013);
VN_OWN Val vn_t32158 = rt_int((int64_t)47LL);
rt_call_top(fn_1358_splitOnChar, 2, (Val[]){vn_t32157, vn_t32158});
});
{ VN_OWN Val v_8015 = ({
VN_OWN Val vn_t32159 = rt_retain(g_ctor_0);
rt_array_new(vn_t32159);
});
{ VN_OWN Val v_8016 = ({
VN_OWN Val vn_t32160 = rt_retain(v_8014);
VN_OWN Val vn_t32161 = rt_retain(v_8015);
VN_OWN Val vn_t32162 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32163 = ({
VN_OWN Val vn_t32164 = rt_retain(v_8014);
rt_array_length(vn_t32164);
});
VN_OWN Val vn_t32165 = rt_int((int64_t)0LL);
rt_call_top(fn_1361_normAbsSegs, 5, (Val[]){vn_t32160, vn_t32161, vn_t32162, vn_t32163, vn_t32165});
});
{ VN_OWN Val v_8017 = ({
VN_OWN Val vn_t32166 = rt_retain(g_ctor_0);
rt_array_new(vn_t32166);
});
{ VN_OWN Val v_8018 = ({
VN_OWN Val vn_t32167 = rt_retain(v_8017);
VN_OWN Val vn_t32168 = rt_str_new("/", 1);
(rt_array_push(vn_t32167, vn_t32168), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8019 = ({
VN_OWN Val vn_t32169 = rt_retain(v_8015);
VN_OWN Val vn_t32170 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32171 = rt_retain(v_8016);
VN_OWN Val vn_t32172 = rt_retain(v_8017);
rt_call_top(fn_1362_normJoinSegs, 4, (Val[]){vn_t32169, vn_t32170, vn_t32171, vn_t32172});
});
{
VN_OWN Val vn_t32173 = rt_retain(v_8017);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32173});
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
if (!vn_t32141) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1361_normAbsSegs(Val *env, Val *args) {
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
VN_OWN Val vn_t32174 = rt_retain(args[0]);
VN_OWN Val vn_t32175 = rt_retain(args[1]);
VN_OWN Val vn_t32176 = rt_retain(args[2]);
VN_OWN Val vn_t32177 = rt_retain(args[3]);
VN_OWN Val vn_t32178 = rt_retain(args[4]);
int vn_t32179 = 0;
if (!vn_t32179) {
VN_OWN Val v_8020 = rt_retain(vn_t32174);
VN_OWN Val v_8021 = rt_retain(vn_t32175);
VN_OWN Val v_8022 = rt_retain(vn_t32176);
VN_OWN Val v_8023 = rt_retain(vn_t32177);
VN_OWN Val v_8024 = rt_retain(vn_t32178);
vn_t32179 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32180 = rt_retain(v_8022);
VN_OWN Val vn_t32181 = rt_retain(v_8023);
rt_retain(vn_bool(rt_ge(vn_t32180, vn_t32181)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8024);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8025 = ({
VN_OWN Val vn_t32182 = rt_retain(v_8020);
VN_OWN Val vn_t32183 = rt_retain(v_8022);
rt_array_get(vn_t32182, vn_t32183);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32184 = rt_retain(v_8025);
VN_OWN Val vn_t32185 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32184, vn_t32185)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t32186 = rt_retain(v_8025);
VN_OWN Val vn_t32187 = rt_str_new(".", 1);
rt_retain(vn_bool(rt_eq(vn_t32186, vn_t32187)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_8020);
Val vn_ta_1 = rt_retain(v_8021);
Val vn_ta_2 = ({
VN_OWN Val vn_t32188 = rt_retain(v_8022);
VN_OWN Val vn_t32189 = rt_int((int64_t)1LL);
rt_add(vn_t32188, vn_t32189);
});
Val vn_ta_3 = rt_retain(v_8023);
Val vn_ta_4 = rt_retain(v_8024);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32190 = rt_retain(v_8025);
VN_OWN Val vn_t32191 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t32190, vn_t32191)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_8020);
Val vn_ta_1 = rt_retain(v_8021);
Val vn_ta_2 = ({
VN_OWN Val vn_t32192 = rt_retain(v_8022);
VN_OWN Val vn_t32193 = rt_int((int64_t)1LL);
rt_add(vn_t32192, vn_t32193);
});
Val vn_ta_3 = rt_retain(v_8023);
Val vn_ta_4 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32194 = rt_retain(v_8024);
VN_OWN Val vn_t32195 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32194, vn_t32195)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32196 = rt_retain(v_8024);
VN_OWN Val vn_t32197 = rt_int((int64_t)1LL);
rt_sub(vn_t32196, vn_t32197);
})) : (rt_int((int64_t)0LL));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val v_8026 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32198 = rt_retain(v_8024);
VN_OWN Val vn_t32199 = ({
VN_OWN Val vn_t32200 = rt_retain(v_8021);
rt_array_length(vn_t32200);
});
rt_retain(vn_bool(rt_lt(vn_t32198, vn_t32199)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32201 = rt_retain(v_8021);
VN_OWN Val vn_t32202 = rt_retain(v_8024);
VN_OWN Val vn_t32203 = rt_retain(v_8025);
(rt_array_set(vn_t32201, vn_t32202, vn_t32203), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t32204 = rt_retain(v_8021);
VN_OWN Val vn_t32205 = rt_retain(v_8025);
(rt_array_push(vn_t32204, vn_t32205), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_8020);
Val vn_ta_1 = rt_retain(v_8021);
Val vn_ta_2 = ({
VN_OWN Val vn_t32206 = rt_retain(v_8022);
VN_OWN Val vn_t32207 = rt_int((int64_t)1LL);
rt_add(vn_t32206, vn_t32207);
});
Val vn_ta_3 = rt_retain(v_8023);
Val vn_ta_4 = ({
VN_OWN Val vn_t32208 = rt_retain(v_8024);
VN_OWN Val vn_t32209 = rt_int((int64_t)1LL);
rt_add(vn_t32208, vn_t32209);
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
if (!vn_t32179) rt_match_fail();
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
Val fn_1362_normJoinSegs(Val *env, Val *args) {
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
VN_OWN Val vn_t32210 = rt_retain(args[0]);
VN_OWN Val vn_t32211 = rt_retain(args[1]);
VN_OWN Val vn_t32212 = rt_retain(args[2]);
VN_OWN Val vn_t32213 = rt_retain(args[3]);
int vn_t32214 = 0;
if (!vn_t32214) {
VN_OWN Val v_8027 = rt_retain(vn_t32210);
VN_OWN Val v_8028 = rt_retain(vn_t32211);
VN_OWN Val v_8029 = rt_retain(vn_t32212);
VN_OWN Val v_8030 = rt_retain(vn_t32213);
vn_t32214 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32215 = rt_retain(v_8028);
VN_OWN Val vn_t32216 = rt_retain(v_8029);
rt_retain(vn_bool(rt_ge(vn_t32215, vn_t32216)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8031 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32217 = rt_retain(v_8028);
VN_OWN Val vn_t32218 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32217, vn_t32218)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32219 = rt_retain(v_8030);
VN_OWN Val vn_t32220 = rt_str_new("/", 1);
(rt_array_push(vn_t32219, vn_t32220), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8032 = ({
VN_OWN Val vn_t32221 = rt_retain(v_8030);
VN_OWN Val vn_t32222 = ({
VN_OWN Val vn_t32223 = rt_retain(v_8027);
VN_OWN Val vn_t32224 = rt_retain(v_8028);
rt_array_get(vn_t32223, vn_t32224);
});
(rt_array_push(vn_t32221, vn_t32222), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8027);
Val vn_ta_1 = ({
VN_OWN Val vn_t32225 = rt_retain(v_8028);
VN_OWN Val vn_t32226 = rt_int((int64_t)1LL);
rt_add(vn_t32225, vn_t32226);
});
Val vn_ta_2 = rt_retain(v_8029);
Val vn_ta_3 = rt_retain(v_8030);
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
if (!vn_t32214) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1363_relativeTo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32227 = rt_retain(args[0]);
VN_OWN Val vn_t32228 = rt_retain(args[1]);
int vn_t32229 = 0;
if (!vn_t32229) {
VN_OWN Val v_8033 = rt_retain(vn_t32227);
VN_OWN Val v_8034 = rt_retain(vn_t32228);
vn_t32229 = 1;
{
{ VN_OWN Val v_8035 = ({
VN_OWN Val vn_t32230 = rt_retain(v_8033);
rt_call_top(fn_1360_absNormPath, 1, (Val[]){vn_t32230});
});
{ VN_OWN Val v_8036 = ({
VN_OWN Val vn_t32231 = rt_retain(v_8034);
rt_call_top(fn_1360_absNormPath, 1, (Val[]){vn_t32231});
});
{ VN_OWN Val v_8037 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32232 = rt_retain(v_8035);
VN_OWN Val vn_t32233 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t32232, vn_t32233)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/", 1)) : (({
VN_OWN Val vn_t32234 = rt_retain(v_8035);
VN_OWN Val vn_t32235 = rt_str_new("/", 1);
rt_str_concat(vn_t32234, vn_t32235);
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32236 = rt_retain(v_8036);
VN_OWN Val vn_t32237 = rt_retain(v_8035);
rt_retain(vn_bool(rt_eq(vn_t32236, vn_t32237)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32238 = ({
VN_OWN Val vn_t32240 = rt_retain(v_8036);
VN_OWN Val vn_t32241 = rt_retain(v_8037);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32240, vn_t32241});
});
VN_OWN Val vn_t32239 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32238, vn_t32239)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32242 = ({
VN_OWN Val vn_t32243 = rt_retain(v_8037);
rt_str_length(vn_t32243);
});
VN_OWN Val vn_t32244 = ({
VN_OWN Val vn_t32245 = ({
VN_OWN Val vn_t32247 = rt_retain(v_8036);
rt_str_length(vn_t32247);
});
VN_OWN Val vn_t32246 = ({
VN_OWN Val vn_t32248 = rt_retain(v_8037);
rt_str_length(vn_t32248);
});
rt_sub(vn_t32245, vn_t32246);
});
VN_OWN Val vn_t32249 = rt_retain(v_8036);
rt_str_substring(vn_t32242, vn_t32244, vn_t32249);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8036);
goto vn_loop_done;

}
}

}
}

}

}

}

}

}
if (!vn_t32229) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1364_stripVunaExt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32250 = rt_retain(args[0]);
int vn_t32251 = 0;
if (!vn_t32251) {
VN_OWN Val v_8038 = rt_retain(vn_t32250);
vn_t32251 = 1;
{
{ VN_OWN Val v_8039 = ({
VN_OWN Val vn_t32252 = rt_retain(v_8038);
rt_str_length(vn_t32252);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32253 = rt_retain(v_8039);
VN_OWN Val vn_t32254 = rt_int((int64_t)5LL);
rt_retain(vn_bool(rt_ge(vn_t32253, vn_t32254)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32255 = ({
VN_OWN Val vn_t32257 = ({
VN_OWN Val vn_t32258 = rt_retain(v_8039);
VN_OWN Val vn_t32259 = rt_int((int64_t)5LL);
rt_sub(vn_t32258, vn_t32259);
});
VN_OWN Val vn_t32260 = rt_int((int64_t)5LL);
VN_OWN Val vn_t32261 = rt_retain(v_8038);
rt_str_substring(vn_t32257, vn_t32260, vn_t32261);
});
VN_OWN Val vn_t32256 = rt_str_new(".vuna", 5);
rt_retain(vn_bool(rt_eq(vn_t32255, vn_t32256)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32262 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32263 = ({
VN_OWN Val vn_t32264 = rt_retain(v_8039);
VN_OWN Val vn_t32265 = rt_int((int64_t)5LL);
rt_sub(vn_t32264, vn_t32265);
});
VN_OWN Val vn_t32266 = rt_retain(v_8038);
rt_str_substring(vn_t32262, vn_t32263, vn_t32266);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8038);
goto vn_loop_done;

}
}

} else {
vn_result = rt_retain(v_8038);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t32251) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1365_dotsFromRel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32267 = rt_retain(args[0]);
int vn_t32268 = 0;
if (!vn_t32268) {
VN_OWN Val v_8040 = rt_retain(vn_t32267);
vn_t32268 = 1;
{
{ VN_OWN Val v_8041 = ({
VN_OWN Val vn_t32269 = rt_retain(v_8040);
rt_call_top(fn_1364_stripVunaExt, 1, (Val[]){vn_t32269});
});
{ VN_OWN Val v_8042 = ({
VN_OWN Val vn_t32270 = rt_retain(g_ctor_0);
rt_array_new(vn_t32270);
});
{ VN_OWN Val v_8043 = ({
VN_OWN Val vn_t32271 = rt_retain(v_8041);
VN_OWN Val vn_t32272 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32273 = ({
VN_OWN Val vn_t32274 = rt_retain(v_8041);
rt_str_length(vn_t32274);
});
VN_OWN Val vn_t32275 = rt_retain(v_8042);
rt_call_top(fn_1366_dotsFromRelGo, 4, (Val[]){vn_t32271, vn_t32272, vn_t32273, vn_t32275});
});
{
VN_OWN Val vn_t32276 = rt_retain(v_8042);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32276});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t32268) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1366_dotsFromRelGo(Val *env, Val *args) {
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
VN_OWN Val vn_t32277 = rt_retain(args[0]);
VN_OWN Val vn_t32278 = rt_retain(args[1]);
VN_OWN Val vn_t32279 = rt_retain(args[2]);
VN_OWN Val vn_t32280 = rt_retain(args[3]);
int vn_t32281 = 0;
if (!vn_t32281) {
VN_OWN Val v_8044 = rt_retain(vn_t32277);
VN_OWN Val v_8045 = rt_retain(vn_t32278);
VN_OWN Val v_8046 = rt_retain(vn_t32279);
VN_OWN Val v_8047 = rt_retain(vn_t32280);
vn_t32281 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32282 = rt_retain(v_8045);
VN_OWN Val vn_t32283 = rt_retain(v_8046);
rt_retain(vn_bool(rt_ge(vn_t32282, vn_t32283)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8048 = ({
VN_OWN Val vn_t32284 = rt_retain(v_8044);
VN_OWN Val vn_t32285 = rt_retain(v_8045);
rt_str_at(vn_t32284, vn_t32285);
});
{ VN_OWN Val v_8049 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32286 = rt_retain(v_8048);
VN_OWN Val vn_t32287 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t32286, vn_t32287)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new(".", 1)) : (({
VN_OWN Val vn_t32288 = rt_retain(v_8048);
rt_str_from_code(vn_t32288);
}));
});
{ VN_OWN Val v_8050 = ({
VN_OWN Val vn_t32289 = rt_retain(v_8047);
VN_OWN Val vn_t32290 = rt_retain(v_8049);
(rt_array_push(vn_t32289, vn_t32290), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8044);
Val vn_ta_1 = ({
VN_OWN Val vn_t32291 = rt_retain(v_8045);
VN_OWN Val vn_t32292 = rt_int((int64_t)1LL);
rt_add(vn_t32291, vn_t32292);
});
Val vn_ta_2 = rt_retain(v_8046);
Val vn_ta_3 = rt_retain(v_8047);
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
if (!vn_t32281) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1367_moduleNameForTarget(Val *env, Val *args) {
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
VN_OWN Val vn_t32293 = rt_retain(args[0]);
VN_OWN Val vn_t32294 = rt_retain(args[1]);
VN_OWN Val vn_t32295 = rt_retain(args[2]);
VN_OWN Val vn_t32296 = rt_retain(args[3]);
int vn_t32297 = 0;
if (!vn_t32297) {
VN_OWN Val v_8051 = rt_retain(vn_t32293);
VN_OWN Val v_8052 = rt_retain(vn_t32294);
VN_OWN Val v_8053 = rt_retain(vn_t32295);
VN_OWN Val v_8054 = rt_retain(vn_t32296);
vn_t32297 = 1;
{
{ VN_OWN Val v_8055 = ({
VN_OWN Val vn_t32298 = rt_retain(v_8053);
rt_call_top(fn_1360_absNormPath, 1, (Val[]){vn_t32298});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32299 = rt_retain(v_8055);
VN_OWN Val vn_t32300 = rt_retain(v_8052);
rt_retain(vn_bool(rt_eq(vn_t32299, vn_t32300)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("Prelude", 7);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8056 = ({
VN_OWN Val vn_t32301 = rt_retain(v_8051);
VN_OWN Val vn_t32302 = rt_retain(v_8053);
rt_call_top(fn_1363_relativeTo, 2, (Val[]){vn_t32301, vn_t32302});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32303 = ({
VN_OWN Val vn_t32305 = rt_retain(v_8056);
VN_OWN Val vn_t32306 = rt_str_new("lib/", 4);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32305, vn_t32306});
});
VN_OWN Val vn_t32304 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32303, vn_t32304)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32307 = ({
VN_OWN Val vn_t32308 = rt_int((int64_t)4LL);
VN_OWN Val vn_t32309 = ({
VN_OWN Val vn_t32310 = ({
VN_OWN Val vn_t32312 = rt_retain(v_8056);
rt_str_length(vn_t32312);
});
VN_OWN Val vn_t32311 = rt_int((int64_t)4LL);
rt_sub(vn_t32310, vn_t32311);
});
VN_OWN Val vn_t32313 = rt_retain(v_8056);
rt_str_substring(vn_t32308, vn_t32309, vn_t32313);
});
vn_result = rt_tail_make(fn_1365_dotsFromRel, 1, (Val[]){vn_t32307});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32314 = ({
VN_OWN Val vn_t32316 = rt_retain(v_8056);
VN_OWN Val vn_t32317 = rt_str_new("apps/", 5);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32316, vn_t32317});
});
VN_OWN Val vn_t32315 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32314, vn_t32315)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32318 = rt_str_new("Apps.", 5);
VN_OWN Val vn_t32319 = ({
VN_OWN Val vn_t32320 = ({
VN_OWN Val vn_t32321 = rt_int((int64_t)5LL);
VN_OWN Val vn_t32322 = ({
VN_OWN Val vn_t32323 = ({
VN_OWN Val vn_t32325 = rt_retain(v_8056);
rt_str_length(vn_t32325);
});
VN_OWN Val vn_t32324 = rt_int((int64_t)5LL);
rt_sub(vn_t32323, vn_t32324);
});
VN_OWN Val vn_t32326 = rt_retain(v_8056);
rt_str_substring(vn_t32321, vn_t32322, vn_t32326);
});
rt_call_top(fn_1365_dotsFromRel, 1, (Val[]){vn_t32320});
});
rt_str_concat(vn_t32318, vn_t32319);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8054);
goto vn_loop_done;

}
}

}
}

}

}
}

}

}

}
if (!vn_t32297) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1368_findVunaFiles(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32327 = rt_retain(args[0]);
int vn_t32328 = 0;
if (!vn_t32328) {
VN_OWN Val v_8057 = rt_retain(vn_t32327);
vn_t32328 = 1;
{
{ VN_OWN Val v_8058 = ({
VN_OWN Val vn_t32329 = ({
VN_OWN Val vn_t32330 = rt_retain(g_ctor_0);
rt_now(vn_t32330);
});
rt_str_from_int(vn_t32329);
});
{ VN_OWN Val v_8059 = ({
VN_OWN Val vn_t32331 = ({
VN_OWN Val vn_t32333 = rt_str_new("/tmp/vn-check-files-", 20);
VN_OWN Val vn_t32334 = rt_retain(v_8058);
rt_str_concat(vn_t32333, vn_t32334);
});
VN_OWN Val vn_t32332 = rt_str_new(".txt", 4);
rt_str_concat(vn_t32331, vn_t32332);
});
{ VN_OWN Val v_8060 = ({
VN_OWN Val vn_t32335 = ({
VN_OWN Val vn_t32337 = ({
VN_OWN Val vn_t32339 = rt_str_new("find ", 5);
VN_OWN Val vn_t32340 = ({
VN_OWN Val vn_t32341 = rt_retain(v_8057);
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32341});
});
rt_str_concat(vn_t32339, vn_t32340);
});
VN_OWN Val vn_t32338 = rt_str_new(" -type f -name '*.vuna' | LC_ALL=C sort > ", 42);
rt_str_concat(vn_t32337, vn_t32338);
});
VN_OWN Val vn_t32336 = ({
VN_OWN Val vn_t32342 = rt_retain(v_8059);
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32342});
});
rt_str_concat(vn_t32335, vn_t32336);
});
{ VN_OWN Val v_8061 = ({
VN_OWN Val vn_t32343 = rt_retain(v_8060);
rt_system(vn_t32343);
});
{ VN_OWN Val v_8062 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32344 = rt_retain(v_8061);
VN_OWN Val vn_t32345 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32344, vn_t32345)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32346 = ({
VN_OWN Val vn_t32347 = rt_str_new("check: cannot scan directory: ", 30);
VN_OWN Val vn_t32348 = rt_retain(v_8057);
rt_str_concat(vn_t32347, vn_t32348);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32346});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8063 = ({
VN_OWN Val vn_t32349 = rt_retain(v_8059);
rt_read_file(vn_t32349);
});
{ VN_OWN Val v_8064 = ({
VN_OWN Val vn_t32350 = rt_retain(v_8059);
rt_remove_file(vn_t32350);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32351 = ({
VN_OWN Val vn_t32353 = rt_retain(v_8063);
rt_str_length(vn_t32353);
});
VN_OWN Val vn_t32352 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32351, vn_t32352)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32354 = rt_retain(g_ctor_0);
rt_array_new(vn_t32354);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32355 = rt_retain(v_8063);
VN_OWN Val vn_t32356 = rt_int((int64_t)10LL);
vn_result = rt_tail_make(fn_1358_splitOnChar, 2, (Val[]){vn_t32355, vn_t32356});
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
if (!vn_t32328) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1369_loadCheckTarget(Val *env, Val *args) {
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
VN_OWN Val vn_t32357 = rt_retain(args[0]);
VN_OWN Val vn_t32358 = rt_retain(args[1]);
VN_OWN Val vn_t32359 = rt_retain(args[2]);
VN_OWN Val vn_t32360 = rt_retain(args[3]);
int vn_t32361 = 0;
if (!vn_t32361) {
VN_OWN Val v_8065 = rt_retain(vn_t32357);
VN_OWN Val v_8066 = rt_retain(vn_t32358);
VN_OWN Val v_8067 = rt_retain(vn_t32359);
VN_OWN Val v_8068 = rt_retain(vn_t32360);
vn_t32361 = 1;
{
{ VN_OWN Val v_8069 = ({
VN_OWN Val vn_t32362 = rt_retain(v_8065);
VN_OWN Val vn_t32363 = rt_retain(v_8066);
VN_OWN Val vn_t32364 = rt_retain(v_8067);
VN_OWN Val vn_t32365 = rt_retain(v_8068);
rt_call_top(fn_1367_moduleNameForTarget, 4, (Val[]){vn_t32362, vn_t32363, vn_t32364, vn_t32365});
});
{
VN_OWN Val vn_t32366 = rt_retain(v_8069);
VN_OWN Val vn_t32367 = rt_retain(v_8067);
vn_result = rt_tail_make(fn_933_loadModule, 2, (Val[]){vn_t32366, vn_t32367});
}
goto vn_loop_done;

}

}

}
if (!vn_t32361) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1370_loadCheckFiles(Val *env, Val *args) {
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
VN_OWN Val vn_t32368 = rt_retain(args[0]);
VN_OWN Val vn_t32369 = rt_retain(args[1]);
VN_OWN Val vn_t32370 = rt_retain(args[2]);
VN_OWN Val vn_t32371 = rt_retain(args[3]);
VN_OWN Val vn_t32372 = rt_retain(args[4]);
int vn_t32373 = 0;
if (!vn_t32373) {
VN_OWN Val v_8070 = rt_retain(vn_t32368);
VN_OWN Val v_8071 = rt_retain(vn_t32369);
VN_OWN Val v_8072 = rt_retain(vn_t32370);
VN_OWN Val v_8073 = rt_retain(vn_t32371);
VN_OWN Val v_8074 = rt_retain(vn_t32372);
vn_t32373 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32374 = rt_retain(v_8073);
VN_OWN Val vn_t32375 = rt_retain(v_8074);
rt_retain(vn_bool(rt_ge(vn_t32374, vn_t32375)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8075 = ({
VN_OWN Val vn_t32376 = rt_retain(v_8072);
VN_OWN Val vn_t32377 = rt_retain(v_8073);
rt_array_get(vn_t32376, vn_t32377);
});
{ VN_OWN Val v_8076 = ({
VN_OWN Val vn_t32378 = rt_str_new("__Check", 7);
VN_OWN Val vn_t32379 = ({
VN_OWN Val vn_t32380 = rt_retain(v_8073);
rt_str_from_int(vn_t32380);
});
rt_str_concat(vn_t32378, vn_t32379);
});
{ VN_OWN Val v_8077 = ({
VN_OWN Val vn_t32381 = rt_retain(v_8070);
VN_OWN Val vn_t32382 = rt_retain(v_8071);
VN_OWN Val vn_t32383 = rt_retain(v_8075);
VN_OWN Val vn_t32384 = rt_retain(v_8076);
rt_call_top(fn_1369_loadCheckTarget, 4, (Val[]){vn_t32381, vn_t32382, vn_t32383, vn_t32384});
});
Val vn_ta_0 = rt_retain(v_8070);
Val vn_ta_1 = rt_retain(v_8071);
Val vn_ta_2 = rt_retain(v_8072);
Val vn_ta_3 = ({
VN_OWN Val vn_t32385 = rt_retain(v_8073);
VN_OWN Val vn_t32386 = rt_int((int64_t)1LL);
rt_add(vn_t32385, vn_t32386);
});
Val vn_ta_4 = rt_retain(v_8074);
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
if (!vn_t32373) rt_match_fail();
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
Val fn_1371_checkDirectory(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32387 = rt_retain(args[0]);
VN_OWN Val vn_t32388 = rt_retain(args[1]);
VN_OWN Val vn_t32389 = rt_retain(args[2]);
int vn_t32390 = 0;
if (!vn_t32390) {
VN_OWN Val v_8078 = rt_retain(vn_t32387);
VN_OWN Val v_8079 = rt_retain(vn_t32388);
VN_OWN Val v_8080 = rt_retain(vn_t32389);
vn_t32390 = 1;
{
{ VN_OWN Val v_8081 = ({
VN_OWN Val vn_t32391 = rt_retain(v_8080);
rt_call_top(fn_1368_findVunaFiles, 1, (Val[]){vn_t32391});
});
{ VN_OWN Val v_8082 = ({
VN_OWN Val vn_t32392 = rt_retain(v_8081);
rt_array_length(vn_t32392);
});
{ VN_OWN Val v_8083 = ({
VN_OWN Val vn_t32393 = rt_retain(v_8078);
VN_OWN Val vn_t32394 = rt_retain(v_8079);
VN_OWN Val vn_t32395 = rt_retain(v_8081);
VN_OWN Val vn_t32396 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32397 = rt_retain(v_8082);
rt_call_top(fn_1370_loadCheckFiles, 5, (Val[]){vn_t32393, vn_t32394, vn_t32395, vn_t32396, vn_t32397});
});
vn_result = rt_retain(v_8082);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t32390) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1372_doCheck(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32398 = rt_retain(args[0]);
VN_OWN Val vn_t32399 = rt_retain(args[1]);
int vn_t32400 = 0;
if (!vn_t32400) {
VN_OWN Val v_8084 = rt_retain(vn_t32398);
VN_OWN Val v_8085 = rt_retain(vn_t32399);
vn_t32400 = 1;
{
{ VN_OWN Val v_8086 = ({
VN_OWN Val vn_t32401 = rt_retain(v_8084);
VN_OWN Val vn_t32402 = rt_str_new("root", 4);
VN_OWN Val vn_t32403 = rt_str_new(".", 1);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32401, vn_t32402, vn_t32403});
});
{ VN_OWN Val v_8087 = ({
VN_OWN Val vn_t32404 = rt_retain(v_8084);
VN_OWN Val vn_t32405 = rt_str_new("prelude", 7);
VN_OWN Val vn_t32406 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32404, vn_t32405, vn_t32406});
});
{ VN_OWN Val v_8088 = ({
VN_OWN Val vn_t32407 = rt_retain(v_8087);
rt_call_top(fn_1360_absNormPath, 1, (Val[]){vn_t32407});
});
{ VN_OWN Val v_8089 = ({
VN_OWN Val vn_t32408 = rt_retain(v_8086);
VN_OWN Val vn_t32409 = rt_retain(v_8087);
VN_OWN Val vn_t32410 = rt_str_new("__Check", 7);
rt_call_top(fn_931_setProjectPaths, 3, (Val[]){vn_t32408, vn_t32409, vn_t32410});
});
{ VN_OWN Val v_8090 = ({
VN_OWN Val vn_t32411 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t32412 = rt_retain(v_8087);
rt_call_top(fn_933_loadModule, 2, (Val[]){vn_t32411, vn_t32412});
});
{ VN_OWN Val v_8091 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32413 = ({
VN_OWN Val vn_t32415 = ({
VN_OWN Val vn_t32416 = rt_str_new("test -d ", 8);
VN_OWN Val vn_t32417 = ({
VN_OWN Val vn_t32418 = rt_retain(v_8085);
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32418});
});
rt_str_concat(vn_t32416, vn_t32417);
});
rt_system(vn_t32415);
});
VN_OWN Val vn_t32414 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32413, vn_t32414)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32419 = rt_retain(v_8086);
VN_OWN Val vn_t32420 = rt_retain(v_8088);
VN_OWN Val vn_t32421 = ({
VN_OWN Val vn_t32422 = rt_retain(v_8085);
rt_call_top(fn_1360_absNormPath, 1, (Val[]){vn_t32422});
});
rt_call_top(fn_1371_checkDirectory, 3, (Val[]){vn_t32419, vn_t32420, vn_t32421});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32423 = ({
VN_OWN Val vn_t32425 = ({
VN_OWN Val vn_t32426 = rt_str_new("test -f ", 8);
VN_OWN Val vn_t32427 = ({
VN_OWN Val vn_t32428 = rt_retain(v_8085);
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32428});
});
rt_str_concat(vn_t32426, vn_t32427);
});
rt_system(vn_t32425);
});
VN_OWN Val vn_t32424 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32423, vn_t32424)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_8092 = ({
VN_OWN Val vn_t32429 = rt_retain(v_8086);
VN_OWN Val vn_t32430 = rt_retain(v_8088);
VN_OWN Val vn_t32431 = rt_retain(v_8085);
VN_OWN Val vn_t32432 = rt_str_new("__Check0", 8);
rt_call_top(fn_1369_loadCheckTarget, 4, (Val[]){vn_t32429, vn_t32430, vn_t32431, vn_t32432});
});
rt_int((int64_t)1LL);
})) : (({
VN_OWN Val vn_t32433 = ({
VN_OWN Val vn_t32434 = rt_str_new("check: no such file or directory: ", 34);
VN_OWN Val vn_t32435 = rt_retain(v_8085);
rt_str_concat(vn_t32434, vn_t32435);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32433});
}));
}));
});
{ VN_OWN Val v_8093 = ({
VN_OWN Val vn_t32436 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32437 = ({
VN_OWN Val vn_t32438 = get_32_gLoadOrder();
rt_array_length(vn_t32438);
});
rt_call_top(fn_943_resolveAllModules, 2, (Val[]){vn_t32436, vn_t32437});
});
{ VN_OWN Val v_8094 = ({
VN_OWN Val vn_t32439 = ({
VN_OWN Val vn_t32440 = ({
VN_OWN Val vn_t32442 = ({
VN_OWN Val vn_t32444 = ({
VN_OWN Val vn_t32446 = rt_str_new("check ok: ", 10);
VN_OWN Val vn_t32447 = ({
VN_OWN Val vn_t32448 = rt_retain(v_8091);
rt_str_from_int(vn_t32448);
});
rt_str_concat(vn_t32446, vn_t32447);
});
VN_OWN Val vn_t32445 = rt_str_new(" file(s), ", 10);
rt_str_concat(vn_t32444, vn_t32445);
});
VN_OWN Val vn_t32443 = ({
VN_OWN Val vn_t32449 = ({
VN_OWN Val vn_t32450 = get_32_gLoadOrder();
rt_array_length(vn_t32450);
});
rt_str_from_int(vn_t32449);
});
rt_str_concat(vn_t32442, vn_t32443);
});
VN_OWN Val vn_t32441 = rt_str_new(" module(s)", 10);
rt_str_concat(vn_t32440, vn_t32441);
});
(rt_println(vn_t32439), rt_retain(g_ctor_0));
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
if (!vn_t32400) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1373_shellArgsFrom(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32451 = rt_retain(args[0]);
VN_OWN Val vn_t32452 = rt_retain(args[1]);
int vn_t32453 = 0;
if (!vn_t32453) {
VN_OWN Val v_8095 = rt_retain(vn_t32451);
VN_OWN Val v_8096 = rt_retain(vn_t32452);
vn_t32453 = 1;
{
{ VN_OWN Val v_8097 = ({
VN_OWN Val vn_t32454 = rt_retain(g_ctor_0);
rt_array_new(vn_t32454);
});
{ VN_OWN Val v_8098 = ({
VN_OWN Val vn_t32455 = rt_retain(v_8095);
VN_OWN Val vn_t32456 = rt_retain(v_8096);
VN_OWN Val vn_t32457 = rt_retain(v_8097);
rt_call_top(fn_1374_shellArgsFromGo, 3, (Val[]){vn_t32455, vn_t32456, vn_t32457});
});
{
VN_OWN Val vn_t32458 = rt_retain(v_8097);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32458});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t32453) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1374_shellArgsFromGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32459 = rt_retain(args[0]);
VN_OWN Val vn_t32460 = rt_retain(args[1]);
VN_OWN Val vn_t32461 = rt_retain(args[2]);
int vn_t32462 = 0;
if (!vn_t32462) {
VN_OWN Val v_8099 = rt_retain(vn_t32459);
VN_OWN Val v_8100 = rt_retain(vn_t32460);
VN_OWN Val v_8101 = rt_retain(vn_t32461);
vn_t32462 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32463 = rt_retain(v_8099);
VN_OWN Val vn_t32464 = rt_retain(v_8100);
rt_retain(vn_bool(rt_ge(vn_t32463, vn_t32464)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8102 = ({
VN_OWN Val vn_t32465 = rt_retain(v_8101);
VN_OWN Val vn_t32466 = ({
VN_OWN Val vn_t32467 = ({
VN_OWN Val vn_t32468 = rt_retain(v_8099);
rt_arg_at(vn_t32468);
});
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32467});
});
(rt_array_push(vn_t32465, vn_t32466), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8103 = ({
VN_OWN Val vn_t32469 = rt_retain(v_8101);
VN_OWN Val vn_t32470 = rt_str_new(" ", 1);
(rt_array_push(vn_t32469, vn_t32470), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32471 = rt_retain(v_8099);
VN_OWN Val vn_t32472 = rt_int((int64_t)1LL);
rt_add(vn_t32471, vn_t32472);
});
Val vn_ta_1 = rt_retain(v_8100);
Val vn_ta_2 = rt_retain(v_8101);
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
if (!vn_t32462) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1375_doRun(Val *env, Val *args) {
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
VN_OWN Val vn_t32473 = rt_retain(args[0]);
VN_OWN Val vn_t32474 = rt_retain(args[1]);
VN_OWN Val vn_t32475 = rt_retain(args[2]);
VN_OWN Val vn_t32476 = rt_retain(args[3]);
int vn_t32477 = 0;
if (!vn_t32477) {
VN_OWN Val v_8104 = rt_retain(vn_t32473);
VN_OWN Val v_8105 = rt_retain(vn_t32474);
VN_OWN Val v_8106 = rt_retain(vn_t32475);
VN_OWN Val v_8107 = rt_retain(vn_t32476);
vn_t32477 = 1;
{
{ VN_OWN Val v_8108 = ({
VN_OWN Val vn_t32478 = rt_str_new("/tmp/vuna-run-", 14);
VN_OWN Val vn_t32479 = ({
VN_OWN Val vn_t32480 = ({
VN_OWN Val vn_t32481 = rt_retain(g_ctor_0);
rt_now(vn_t32481);
});
rt_str_from_int(vn_t32480);
});
rt_str_concat(vn_t32478, vn_t32479);
});
{ VN_OWN Val v_8109 = ({
VN_OWN Val vn_t32482 = rt_retain(v_8104);
VN_OWN Val vn_t32483 = rt_str_new("emitC", 5);
VN_OWN Val vn_t32484 = rt_str_new("", 0);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32482, vn_t32483, vn_t32484});
});
{ VN_OWN Val v_8110 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32485 = rt_retain(v_8109);
VN_OWN Val vn_t32486 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t32485, vn_t32486)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8109)) : (({
VN_OWN Val vn_t32487 = rt_retain(v_8108);
VN_OWN Val vn_t32488 = rt_str_new(".gen", 4);
rt_str_concat(vn_t32487, vn_t32488);
}));
});
{ VN_OWN Val v_8111 = ({
VN_OWN Val vn_t32489 = rt_retain(v_8104);
VN_OWN Val vn_t32490 = rt_str_new("out", 3);
VN_OWN Val vn_t32491 = rt_retain(v_8108);
(rt_map_set(vn_t32489, vn_t32490, vn_t32491), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8112 = ({
VN_OWN Val vn_t32492 = rt_retain(v_8104);
VN_OWN Val vn_t32493 = rt_retain(v_8105);
rt_call_top(fn_1354_doBuild, 2, (Val[]){vn_t32492, vn_t32493});
});
{ VN_OWN Val v_8113 = ({
VN_OWN Val vn_t32494 = ({
VN_OWN Val vn_t32495 = rt_retain(v_8106);
VN_OWN Val vn_t32496 = rt_int((int64_t)1LL);
rt_add(vn_t32495, vn_t32496);
});
VN_OWN Val vn_t32497 = rt_retain(v_8107);
rt_call_top(fn_1373_shellArgsFrom, 2, (Val[]){vn_t32494, vn_t32497});
});
{ VN_OWN Val v_8114 = ({
VN_OWN Val vn_t32498 = ({
VN_OWN Val vn_t32500 = rt_retain(v_8108);
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32500});
});
VN_OWN Val vn_t32499 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32501 = rt_retain(v_8113);
VN_OWN Val vn_t32502 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32501, vn_t32502)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t32503 = rt_str_new(" ", 1);
VN_OWN Val vn_t32504 = rt_retain(v_8113);
rt_str_concat(vn_t32503, vn_t32504);
}));
});
rt_str_concat(vn_t32498, vn_t32499);
});
{ VN_OWN Val v_8115 = ({
VN_OWN Val vn_t32505 = rt_retain(v_8114);
rt_system(vn_t32505);
});
{ VN_OWN Val v_8116 = ({
VN_OWN Val vn_t32506 = ({
VN_OWN Val vn_t32507 = ({
VN_OWN Val vn_t32509 = ({
VN_OWN Val vn_t32511 = ({
VN_OWN Val vn_t32513 = ({
VN_OWN Val vn_t32515 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t32516 = ({
VN_OWN Val vn_t32517 = rt_retain(v_8110);
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32517});
});
rt_str_concat(vn_t32515, vn_t32516);
});
VN_OWN Val vn_t32514 = rt_str_new(" ", 1);
rt_str_concat(vn_t32513, vn_t32514);
});
VN_OWN Val vn_t32512 = ({
VN_OWN Val vn_t32518 = rt_retain(v_8108);
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32518});
});
rt_str_concat(vn_t32511, vn_t32512);
});
VN_OWN Val vn_t32510 = rt_str_new(" ", 1);
rt_str_concat(vn_t32509, vn_t32510);
});
VN_OWN Val vn_t32508 = ({
VN_OWN Val vn_t32519 = ({
VN_OWN Val vn_t32520 = rt_retain(v_8108);
VN_OWN Val vn_t32521 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t32520, vn_t32521);
});
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32519});
});
rt_str_concat(vn_t32507, vn_t32508);
});
rt_system(vn_t32506);
});
{ VN_OWN Val v_8117 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32522 = rt_retain(v_8115);
VN_OWN Val vn_t32523 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32522, vn_t32523)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32524 = rt_retain(v_8115);
(rt_exit(vn_t32524), rt_retain(g_ctor_0));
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
if (!vn_t32477) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1376_main(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32525 = rt_retain(args[0]);
int vn_t32526 = 0;
if (!vn_t32526) {
if (rt_is_adt(vn_t32525) && rt_adt_tag(vn_t32525) == 0) {
vn_t32526 = 1;
{
{ VN_OWN Val v_8118 = ({
VN_OWN Val vn_t32527 = rt_retain(g_ctor_0);
rt_arg_count(vn_t32527);
});
{ VN_OWN Val v_8119 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32528 = rt_retain(v_8118);
VN_OWN Val vn_t32529 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t32528, vn_t32529)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32530 = rt_str_new("usage: vuna <check|emit-c|build|run|test> <path> [options]", 58);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32530});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8120 = ({
VN_OWN Val vn_t32531 = rt_int((int64_t)0LL);
rt_arg_at(vn_t32531);
});
{ VN_OWN Val v_8121 = ({
VN_OWN Val vn_t32532 = rt_retain(g_ctor_0);
rt_map_new(vn_t32532);
});
{ VN_OWN Val v_8122 = ({
VN_OWN Val vn_t32533 = rt_retain(g_ctor_0);
rt_array_new(vn_t32533);
});
{ VN_OWN Val v_8123 = ({
VN_OWN Val vn_t32534 = rt_retain(v_8122);
VN_OWN Val vn_t32535 = rt_str_new("", 0);
(rt_array_push(vn_t32534, vn_t32535), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8124 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32536 = rt_retain(v_8120);
VN_OWN Val vn_t32537 = rt_str_new("run", 3);
rt_retain(vn_bool(rt_eq(vn_t32536, vn_t32537)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32538 = rt_int((int64_t)1LL);
VN_OWN Val vn_t32539 = rt_retain(v_8118);
rt_call_top(fn_1348_findDoubleDash, 2, (Val[]){vn_t32538, vn_t32539});
})) : (rt_retain(v_8118));
});
{ VN_OWN Val v_8125 = ({
VN_OWN Val vn_t32540 = rt_int((int64_t)1LL);
VN_OWN Val vn_t32541 = rt_retain(v_8124);
VN_OWN Val vn_t32542 = rt_retain(v_8118);
VN_OWN Val vn_t32543 = rt_retain(v_8121);
VN_OWN Val vn_t32544 = rt_retain(v_8122);
rt_call_top(fn_1347_parseCliArgsUntil, 5, (Val[]){vn_t32540, vn_t32541, vn_t32542, vn_t32543, vn_t32544});
});
{ VN_OWN Val v_8126 = ({
VN_OWN Val vn_t32545 = rt_retain(v_8122);
VN_OWN Val vn_t32546 = rt_int((int64_t)0LL);
rt_array_get(vn_t32545, vn_t32546);
});
{ VN_OWN Val v_8127 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32547 = rt_retain(v_8126);
VN_OWN Val vn_t32548 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32547, vn_t32548)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t32549 = rt_retain(v_8120);
VN_OWN Val vn_t32550 = rt_str_new("test", 4);
rt_retain(vn_bool(rt_eq(vn_t32549, vn_t32550)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("tests", 5)) : (rt_retain(v_8126));
});
{ VN_OWN Val v_8128 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32551 = rt_retain(v_8127);
VN_OWN Val vn_t32552 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32551, vn_t32552)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32553 = rt_str_new("missing entry file", 18);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32553});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8129 = ({
VN_OWN Val vn_t32554 = ({
VN_OWN Val vn_t32555 = rt_retain(v_8121);
VN_OWN Val vn_t32556 = rt_str_new("split", 5);
VN_OWN Val vn_t32557 = rt_str_new("8", 1);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32555, vn_t32556, vn_t32557});
});
rt_str_to_int(vn_t32554);
});
{ VN_OWN Val v_8130 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32558 = rt_retain(v_8129);
VN_OWN Val vn_t32559 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t32558, vn_t32559)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32560 = rt_str_new("--split requires a non-negative integer", 39);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32560});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8131 = ({
VN_OWN Val vn_t32561 = rt_retain(v_8129);
rt_call_top(fn_962_setSplitN, 1, (Val[]){vn_t32561});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32562 = rt_retain(v_8120);
VN_OWN Val vn_t32563 = rt_str_new("check", 5);
rt_retain(vn_bool(rt_eq(vn_t32562, vn_t32563)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32564 = rt_retain(v_8121);
VN_OWN Val vn_t32565 = rt_retain(v_8127);
vn_result = rt_tail_make(fn_1372_doCheck, 2, (Val[]){vn_t32564, vn_t32565});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32566 = rt_retain(v_8120);
VN_OWN Val vn_t32567 = rt_str_new("run", 3);
rt_retain(vn_bool(rt_eq(vn_t32566, vn_t32567)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32568 = rt_retain(v_8121);
VN_OWN Val vn_t32569 = rt_retain(v_8127);
VN_OWN Val vn_t32570 = rt_retain(v_8124);
VN_OWN Val vn_t32571 = rt_retain(v_8118);
vn_result = rt_tail_make(fn_1375_doRun, 4, (Val[]){vn_t32568, vn_t32569, vn_t32570, vn_t32571});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32572 = rt_retain(v_8120);
VN_OWN Val vn_t32573 = rt_str_new("build", 5);
rt_retain(vn_bool(rt_eq(vn_t32572, vn_t32573)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32574 = rt_retain(v_8121);
VN_OWN Val vn_t32575 = rt_retain(v_8127);
vn_result = rt_tail_make(fn_1354_doBuild, 2, (Val[]){vn_t32574, vn_t32575});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32576 = rt_retain(v_8120);
VN_OWN Val vn_t32577 = rt_str_new("emit-c", 6);
rt_retain(vn_bool(rt_eq(vn_t32576, vn_t32577)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32578 = rt_retain(v_8121);
VN_OWN Val vn_t32579 = rt_retain(v_8127);
vn_result = rt_tail_make(fn_1355_doEmitC, 2, (Val[]){vn_t32578, vn_t32579});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32580 = rt_retain(v_8120);
VN_OWN Val vn_t32581 = rt_str_new("test", 4);
rt_retain(vn_bool(rt_eq(vn_t32580, vn_t32581)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32582 = rt_retain(v_8121);
VN_OWN Val vn_t32583 = rt_retain(v_8127);
vn_result = rt_tail_make(fn_1336_runTestCommand, 2, (Val[]){vn_t32582, vn_t32583});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32584 = ({
VN_OWN Val vn_t32585 = rt_str_new("unknown command: ", 17);
VN_OWN Val vn_t32586 = rt_retain(v_8120);
rt_str_concat(vn_t32585, vn_t32586);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t32584});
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
if (!vn_t32526) rt_match_fail();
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
VN_OWN Val vn_t32587 = ({
VN_OWN Val vn_t32588 = rt_retain(g_ctor_0);
rt_call_top(fn_141_makeCounters, 1, (Val[]){vn_t32588});
});
rt_call_top(fn_142_boxOf, 1, (Val[]){vn_t32587});
});
  }
  return rt_retain(cell);
}
Val get_2_gRs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32589 = rt_retain(g_ctor_0);
rt_call_top(fn_158_makeRs, 1, (Val[]){vn_t32589});
});
  }
  return rt_retain(cell);
}
Val get_3_gCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32590 = rt_retain(g_ctor_0);
rt_array_new(vn_t32590);
});
  }
  return rt_retain(cell);
}
Val get_4_gOps(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32591 = rt_retain(g_ctor_0);
rt_array_new(vn_t32591);
});
  }
  return rt_retain(cell);
}
Val get_5_gFuncs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32592 = rt_retain(g_ctor_0);
rt_array_new(vn_t32592);
});
  }
  return rt_retain(cell);
}
Val get_6_gVals(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32593 = rt_retain(g_ctor_0);
rt_array_new(vn_t32593);
});
  }
  return rt_retain(cell);
}
Val get_7_gModules(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32594 = rt_retain(g_ctor_0);
rt_array_new(vn_t32594);
});
  }
  return rt_retain(cell);
}
Val get_8_gFields(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32595 = rt_retain(g_ctor_0);
rt_map_new(vn_t32595);
});
  }
  return rt_retain(cell);
}
Val get_9_gModulesInfo(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32596 = rt_retain(g_ctor_0);
rt_map_new(vn_t32596);
});
  }
  return rt_retain(cell);
}
Val get_10_gClasses(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32597 = rt_retain(g_ctor_0);
rt_map_new(vn_t32597);
});
  }
  return rt_retain(cell);
}
Val get_11_gInstances(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32598 = rt_retain(g_ctor_0);
rt_map_new(vn_t32598);
});
  }
  return rt_retain(cell);
}
Val get_12_gTyNodes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32599 = rt_retain(g_ctor_0);
rt_call_top(fn_216_makeTyStore, 1, (Val[]){vn_t32599});
});
  }
  return rt_retain(cell);
}
Val get_13_gTyPrims(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32600 = rt_retain(g_ctor_0);
rt_call_top(fn_217_makePrimSlots, 1, (Val[]){vn_t32600});
});
  }
  return rt_retain(cell);
}
Val get_14_gBuiltinSchemes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32601 = rt_retain(g_ctor_0);
rt_map_new(vn_t32601);
});
  }
  return rt_retain(cell);
}
Val get_15_gTyCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32602 = rt_retain(g_ctor_0);
rt_map_new(vn_t32602);
});
  }
  return rt_retain(cell);
}
Val get_16_gEffStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32603 = rt_retain(g_ctor_0);
rt_array_new(vn_t32603);
});
  }
  return rt_retain(cell);
}
Val get_17_gEffTopBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32604 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32604});
});
  }
  return rt_retain(cell);
}
Val get_18_gTcTermVarMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32605 = rt_retain(g_ctor_0);
rt_map_new(vn_t32605);
});
  }
  return rt_retain(cell);
}
Val get_19_gTcCtxBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32606 = ({
VN_OWN Val vn_t32607 = rt_retain(g_ctor_0);
rt_array_new(vn_t32607);
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32606});
});
  }
  return rt_retain(cell);
}
Val get_20_gTermSccMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32608 = rt_retain(g_ctor_0);
rt_map_new(vn_t32608);
});
  }
  return rt_retain(cell);
}
Val get_21_gInfLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32609 = rt_retain(g_ctor_0);
rt_array_new(vn_t32609);
});
  }
  return rt_retain(cell);
}
Val get_22_gInfLitSetBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32610 = ({
VN_OWN Val vn_t32611 = rt_retain(g_ctor_0);
rt_map_new(vn_t32611);
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32610});
});
  }
  return rt_retain(cell);
}
Val get_23_gSpecLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32612 = rt_retain(g_ctor_0);
rt_map_new(vn_t32612);
});
  }
  return rt_retain(cell);
}
Val get_24_gBuiltins(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32613 = rt_retain(g_ctor_0);
rt_call_top(fn_550_makeBuiltins, 1, (Val[]){vn_t32613});
});
  }
  return rt_retain(cell);
}
Val get_25_gFixities(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32614 = rt_retain(g_ctor_0);
rt_map_new(vn_t32614);
});
  }
  return rt_retain(cell);
}
Val get_26_gLex(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32615 = rt_retain(g_ctor_0);
rt_call_top(fn_668_makeLex, 1, (Val[]){vn_t32615});
});
  }
  return rt_retain(cell);
}
Val get_28_singleSyms(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = rt_str_new("()[]{},:=.|\\+-*/%<>@`", 21);
  }
  return rt_retain(cell);
}
Val get_29_gPs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32616 = rt_retain(g_ctor_0);
rt_call_top(fn_726_makePs, 1, (Val[]){vn_t32616});
});
  }
  return rt_retain(cell);
}
Val get_30_gMatchStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32617 = rt_retain(g_ctor_0);
rt_array_new(vn_t32617);
});
  }
  return rt_retain(cell);
}
Val get_31_gRootBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32618 = ({
VN_OWN Val vn_t32619 = rt_retain(g_ctor_0);
rt_call_top(fn_927_makeRoot, 1, (Val[]){vn_t32619});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32618});
});
  }
  return rt_retain(cell);
}
Val get_32_gLoadOrder(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32620 = rt_retain(g_ctor_0);
rt_array_new(vn_t32620);
});
  }
  return rt_retain(cell);
}
Val get_33_gLoaded(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32621 = rt_retain(g_ctor_0);
rt_map_new(vn_t32621);
});
  }
  return rt_retain(cell);
}
Val get_34_gVisiting(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32622 = rt_retain(g_ctor_0);
rt_map_new(vn_t32622);
});
  }
  return rt_retain(cell);
}
Val get_35_gProgMeta(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32623 = rt_retain(g_ctor_0);
rt_array_new(vn_t32623);
});
  }
  return rt_retain(cell);
}
Val get_36_gCg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32624 = rt_retain(g_ctor_0);
rt_call_top(fn_944_makeCg, 1, (Val[]){vn_t32624});
});
  }
  return rt_retain(cell);
}
Val get_37_gSplitCfg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32625 = rt_retain(g_ctor_0);
rt_call_top(fn_960_makeSplitCfg, 1, (Val[]){vn_t32625});
});
  }
  return rt_retain(cell);
}
Val get_38_gSplitFnGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32626 = rt_retain(g_ctor_0);
rt_array_new(vn_t32626);
});
  }
  return rt_retain(cell);
}
Val get_39_gSplitValGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32627 = rt_retain(g_ctor_0);
rt_array_new(vn_t32627);
});
  }
  return rt_retain(cell);
}
Val get_40_gReach(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32628 = rt_retain(g_ctor_0);
rt_call_top(fn_973_makeReach, 1, (Val[]){vn_t32628});
});
  }
  return rt_retain(cell);
}
Val get_41_gSpecReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32629 = rt_retain(g_ctor_0);
rt_call_top(fn_1061_makeSpecReg, 1, (Val[]){vn_t32629});
});
  }
  return rt_retain(cell);
}
Val get_42_gSpecValReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32630 = rt_retain(g_ctor_0);
rt_map_new(vn_t32630);
});
  }
  return rt_retain(cell);
}
Val get_43_gSpecDoneBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32631 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32631});
});
  }
  return rt_retain(cell);
}
Val get_44_gToml(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32632 = rt_retain(g_ctor_0);
rt_call_top(fn_1188_makeTomlState, 1, (Val[]){vn_t32632});
});
  }
  return rt_retain(cell);
}
Val get_45_gTestCounter(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32633 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32633});
});
  }
  return rt_retain(cell);
}
Val get_46_gTestRootBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32634 = rt_str_new("", 0);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32634});
});
  }
  return rt_retain(cell);
}
Val get_47_okResult(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32635 = rt_retain(g_ctor_2);
VN_OWN Val vn_t32636 = rt_str_new("", 0);
rt_alloc_rec(2, (const uint32_t[]){223, 224}, (const Val[]){vn_t32635, vn_t32636});
});
  }
  return rt_retain(cell);
}
