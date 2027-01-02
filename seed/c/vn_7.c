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
VN_OWN Val vn_t29841 = rt_retain(args[0]);
VN_OWN Val vn_t29842 = rt_retain(args[1]);
VN_OWN Val vn_t29843 = rt_retain(args[2]);
VN_OWN Val vn_t29844 = rt_retain(args[3]);
VN_OWN Val vn_t29845 = rt_retain(args[4]);
int vn_t29846 = 0;
if (!vn_t29846) {
VN_OWN Val v_7432 = rt_retain(vn_t29841);
VN_OWN Val v_7433 = rt_retain(vn_t29842);
VN_OWN Val v_7434 = rt_retain(vn_t29843);
VN_OWN Val v_7435 = rt_retain(vn_t29844);
VN_OWN Val v_7436 = rt_retain(vn_t29845);
vn_t29846 = 1;
{
{ VN_OWN Val v_7437 = ({
VN_OWN Val vn_t29847 = rt_retain(v_7432);
VN_OWN Val vn_t29848 = rt_retain(v_7433);
rt_call_top(fn_1265_rejectFamilyOnly, 2, (Val[]){vn_t29847, vn_t29848});
});
{ VN_OWN Val v_7438 = ({
VN_OWN Val vn_t29849 = rt_retain(v_7432);
VN_OWN Val vn_t29850 = rt_retain(v_7433);
VN_OWN Val vn_t29851 = rt_str_new("family", 6);
VN_OWN Val vn_t29852 = rt_str_new("executor", 8);
rt_call_top(fn_1255_getStrOpt, 4, (Val[]){vn_t29849, vn_t29850, vn_t29851, vn_t29852});
});
{ VN_OWN Val v_7439 = ({
VN_OWN Val vn_t29853 = rt_retain(v_7438);
Val vn_t29854 = 0;
int vn_t29855 = 0;
if (!vn_t29855) {
if (rt_is_adt(vn_t29853) && rt_adt_tag(vn_t29853) == 4) {
Val vn_t29856 = rt_adt_field(vn_t29853, 0);
VN_OWN Val v_7440 = rt_retain(vn_t29856);
vn_t29855 = 1;
vn_t29854 = rt_retain(v_7440);


}
}
if (!vn_t29855) {
if (rt_is_adt(vn_t29853) && rt_adt_tag(vn_t29853) == 3) {
vn_t29855 = 1;
vn_t29854 = ({
VN_OWN Val vn_t29857 = rt_retain(v_7432);
VN_OWN Val vn_t29858 = rt_retain(v_7436);
VN_OWN Val vn_t29859 = rt_str_new("missing [family].executor", 25);
rt_call_top(fn_1248_fileLine, 3, (Val[]){vn_t29857, vn_t29858, vn_t29859});
});


}
}
if (!vn_t29855) rt_match_fail();
vn_t29854;
});
{ VN_OWN Val v_7441 = ({
VN_OWN Val vn_t29860 = rt_retain(v_7439);
rt_call_top(fn_1244_parseExecutor, 1, (Val[]){vn_t29860});
});
{ VN_OWN Val v_7442 = ({
VN_OWN Val vn_t29861 = rt_retain(v_7432);
VN_OWN Val vn_t29862 = rt_retain(v_7433);
VN_OWN Val vn_t29863 = rt_str_new("family", 6);
VN_OWN Val vn_t29864 = rt_str_new("entry", 5);
rt_call_top(fn_1255_getStrOpt, 4, (Val[]){vn_t29861, vn_t29862, vn_t29863, vn_t29864});
});
{ VN_OWN Val v_7443 = ({
VN_OWN Val vn_t29865 = rt_retain(v_7442);
Val vn_t29866 = 0;
int vn_t29867 = 0;
if (!vn_t29867) {
if (rt_is_adt(vn_t29865) && rt_adt_tag(vn_t29865) == 4) {
Val vn_t29868 = rt_adt_field(vn_t29865, 0);
VN_OWN Val v_7444 = rt_retain(vn_t29868);
vn_t29867 = 1;
vn_t29866 = rt_retain(v_7444);


}
}
if (!vn_t29867) {
if (rt_is_adt(vn_t29865) && rt_adt_tag(vn_t29865) == 3) {
vn_t29867 = 1;
vn_t29866 = ({
VN_OWN Val vn_t29869 = rt_retain(v_7432);
VN_OWN Val vn_t29870 = rt_retain(v_7436);
VN_OWN Val vn_t29871 = rt_str_new("missing [family].entry", 22);
rt_call_top(fn_1248_fileLine, 3, (Val[]){vn_t29869, vn_t29870, vn_t29871});
});


}
}
if (!vn_t29867) rt_match_fail();
vn_t29866;
});
{ VN_OWN Val v_7445 = ({
VN_OWN Val vn_t29872 = ({
VN_OWN Val vn_t29873 = rt_retain(v_7432);
VN_OWN Val vn_t29874 = rt_retain(v_7433);
VN_OWN Val vn_t29875 = rt_str_new("family", 6);
VN_OWN Val vn_t29876 = rt_str_new("expected", 8);
rt_call_top(fn_1255_getStrOpt, 4, (Val[]){vn_t29873, vn_t29874, vn_t29875, vn_t29876});
});
Val vn_t29877 = 0;
int vn_t29878 = 0;
if (!vn_t29878) {
if (rt_is_adt(vn_t29872) && rt_adt_tag(vn_t29872) == 4) {
Val vn_t29879 = rt_adt_field(vn_t29872, 0);
VN_OWN Val v_7446 = rt_retain(vn_t29879);
vn_t29878 = 1;
vn_t29877 = rt_retain(v_7446);


}
}
if (!vn_t29878) {
if (rt_is_adt(vn_t29872) && rt_adt_tag(vn_t29872) == 3) {
vn_t29878 = 1;
vn_t29877 = rt_str_new("", 0);


}
}
if (!vn_t29878) rt_match_fail();
vn_t29877;
});
{ VN_OWN Val v_7447 = ({
VN_OWN Val vn_t29880 = ({
VN_OWN Val vn_t29881 = rt_retain(v_7432);
VN_OWN Val vn_t29882 = rt_retain(v_7433);
VN_OWN Val vn_t29883 = rt_str_new("family", 6);
VN_OWN Val vn_t29884 = rt_str_new("args_file", 9);
rt_call_top(fn_1255_getStrOpt, 4, (Val[]){vn_t29881, vn_t29882, vn_t29883, vn_t29884});
});
Val vn_t29885 = 0;
int vn_t29886 = 0;
if (!vn_t29886) {
if (rt_is_adt(vn_t29880) && rt_adt_tag(vn_t29880) == 4) {
Val vn_t29887 = rt_adt_field(vn_t29880, 0);
VN_OWN Val v_7448 = rt_retain(vn_t29887);
vn_t29886 = 1;
vn_t29885 = rt_retain(v_7448);


}
}
if (!vn_t29886) {
if (rt_is_adt(vn_t29880) && rt_adt_tag(vn_t29880) == 3) {
vn_t29886 = 1;
vn_t29885 = rt_str_new("", 0);


}
}
if (!vn_t29886) rt_match_fail();
vn_t29885;
});
{ VN_OWN Val v_7449 = ({
VN_OWN Val vn_t29888 = ({
VN_OWN Val vn_t29889 = rt_retain(v_7432);
VN_OWN Val vn_t29890 = rt_retain(v_7433);
VN_OWN Val vn_t29891 = rt_str_new("family", 6);
VN_OWN Val vn_t29892 = rt_str_new("timeout", 7);
rt_call_top(fn_1256_getIntOpt, 4, (Val[]){vn_t29889, vn_t29890, vn_t29891, vn_t29892});
});
Val vn_t29893 = 0;
int vn_t29894 = 0;
if (!vn_t29894) {
if (rt_is_adt(vn_t29888) && rt_adt_tag(vn_t29888) == 4) {
Val vn_t29895 = rt_adt_field(vn_t29888, 0);
VN_OWN Val v_7450 = rt_retain(vn_t29895);
vn_t29894 = 1;
vn_t29893 = rt_retain(v_7450);


}
}
if (!vn_t29894) {
if (rt_is_adt(vn_t29888) && rt_adt_tag(vn_t29888) == 3) {
vn_t29894 = 1;
vn_t29893 = rt_int((int64_t)60LL);


}
}
if (!vn_t29894) rt_match_fail();
vn_t29893;
});
{ VN_OWN Val v_7451 = ({
VN_OWN Val vn_t29896 = ({
VN_OWN Val vn_t29897 = rt_retain(v_7432);
VN_OWN Val vn_t29898 = rt_retain(v_7433);
VN_OWN Val vn_t29899 = rt_str_new("family", 6);
VN_OWN Val vn_t29900 = rt_str_new("root", 4);
rt_call_top(fn_1255_getStrOpt, 4, (Val[]){vn_t29897, vn_t29898, vn_t29899, vn_t29900});
});
Val vn_t29901 = 0;
int vn_t29902 = 0;
if (!vn_t29902) {
if (rt_is_adt(vn_t29896) && rt_adt_tag(vn_t29896) == 4) {
Val vn_t29903 = rt_adt_field(vn_t29896, 0);
VN_OWN Val v_7452 = rt_retain(vn_t29903);
vn_t29902 = 1;
vn_t29901 = rt_retain(v_7452);


}
}
if (!vn_t29902) {
if (rt_is_adt(vn_t29896) && rt_adt_tag(vn_t29896) == 3) {
vn_t29902 = 1;
vn_t29901 = rt_str_new("", 0);


}
}
if (!vn_t29902) rt_match_fail();
vn_t29901;
});
{ VN_OWN Val v_7453 = ({
VN_OWN Val vn_t29904 = ({
VN_OWN Val vn_t29905 = rt_retain(v_7432);
VN_OWN Val vn_t29906 = rt_retain(v_7433);
VN_OWN Val vn_t29907 = rt_str_new("family", 6);
VN_OWN Val vn_t29908 = rt_str_new("overrides", 9);
rt_call_top(fn_1258_getOverridesOpt, 4, (Val[]){vn_t29905, vn_t29906, vn_t29907, vn_t29908});
});
Val vn_t29909 = 0;
int vn_t29910 = 0;
if (!vn_t29910) {
if (rt_is_adt(vn_t29904) && rt_adt_tag(vn_t29904) == 4) {
Val vn_t29911 = rt_adt_field(vn_t29904, 0);
VN_OWN Val v_7454 = rt_retain(vn_t29911);
vn_t29910 = 1;
vn_t29909 = rt_retain(v_7454);


}
}
if (!vn_t29910) {
if (rt_is_adt(vn_t29904) && rt_adt_tag(vn_t29904) == 3) {
vn_t29910 = 1;
vn_t29909 = ({
VN_OWN Val vn_t29912 = rt_retain(g_ctor_0);
rt_array_new(vn_t29912);
});


}
}
if (!vn_t29910) rt_match_fail();
vn_t29909;
});
vn_result = ({
VN_OWN Val vn_t29913 = rt_retain(v_7434);
VN_OWN Val vn_t29914 = rt_retain(v_7435);
VN_OWN Val vn_t29915 = rt_retain(v_7441);
VN_OWN Val vn_t29916 = rt_retain(v_7443);
VN_OWN Val vn_t29917 = rt_retain(v_7445);
VN_OWN Val vn_t29918 = ({
VN_OWN Val vn_t29919 = rt_retain(g_ctor_0);
rt_array_new(vn_t29919);
});
VN_OWN Val vn_t29920 = rt_retain(v_7447);
VN_OWN Val vn_t29921 = rt_retain(v_7449);
VN_OWN Val vn_t29922 = rt_retain(v_7451);
VN_OWN Val vn_t29923 = rt_retain(v_7453);
VN_OWN Val vn_t29924 = rt_retain(g_ctor_2);
VN_OWN Val vn_t29925 = rt_retain(v_7436);
rt_alloc_rec(12, (const uint32_t[]){199, 200, 198, 201, 202, 203, 204, 205, 206, 197, 207, 208}, (const Val[]){vn_t29913, vn_t29914, vn_t29915, vn_t29916, vn_t29917, vn_t29918, vn_t29920, vn_t29921, vn_t29922, vn_t29923, vn_t29924, vn_t29925});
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
if (!vn_t29846) rt_match_fail();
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
VN_OWN Val vn_t29926 = rt_retain(args[0]);
VN_OWN Val vn_t29927 = rt_retain(args[1]);
int vn_t29928 = 0;
if (!vn_t29928) {
VN_OWN Val v_7455 = rt_retain(vn_t29926);
VN_OWN Val v_7456 = rt_retain(vn_t29927);
vn_t29928 = 1;
{
{ VN_OWN Val v_7457 = ({
VN_OWN Val vn_t29929 = rt_str_new("$", 1);
VN_OWN Val vn_t29930 = rt_str_new("{case_name}", 11);
rt_str_concat(vn_t29929, vn_t29930);
});
{ VN_OWN Val v_7458 = ({
VN_OWN Val vn_t29931 = rt_retain(g_ctor_0);
rt_array_new(vn_t29931);
});
{ VN_OWN Val v_7459 = ({
VN_OWN Val vn_t29932 = rt_retain(v_7455);
VN_OWN Val vn_t29933 = rt_retain(v_7457);
VN_OWN Val vn_t29934 = rt_retain(v_7456);
VN_OWN Val vn_t29935 = rt_int((int64_t)0LL);
VN_OWN Val vn_t29936 = ({
VN_OWN Val vn_t29937 = rt_retain(v_7455);
rt_str_length(vn_t29937);
});
VN_OWN Val vn_t29938 = rt_retain(v_7458);
rt_call_top(fn_1269_replaceCaseNameGo, 6, (Val[]){vn_t29932, vn_t29933, vn_t29934, vn_t29935, vn_t29936, vn_t29938});
});
{
VN_OWN Val vn_t29939 = rt_retain(v_7458);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t29939});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t29928) rt_match_fail();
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
VN_OWN Val vn_t29940 = rt_retain(args[0]);
VN_OWN Val vn_t29941 = rt_retain(args[1]);
VN_OWN Val vn_t29942 = rt_retain(args[2]);
VN_OWN Val vn_t29943 = rt_retain(args[3]);
VN_OWN Val vn_t29944 = rt_retain(args[4]);
VN_OWN Val vn_t29945 = rt_retain(args[5]);
int vn_t29946 = 0;
if (!vn_t29946) {
VN_OWN Val v_7460 = rt_retain(vn_t29940);
VN_OWN Val v_7461 = rt_retain(vn_t29941);
VN_OWN Val v_7462 = rt_retain(vn_t29942);
VN_OWN Val v_7463 = rt_retain(vn_t29943);
VN_OWN Val v_7464 = rt_retain(vn_t29944);
VN_OWN Val v_7465 = rt_retain(vn_t29945);
vn_t29946 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29947 = rt_retain(v_7463);
VN_OWN Val vn_t29948 = rt_retain(v_7464);
rt_retain(vn_bool(rt_ge(vn_t29947, vn_t29948)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29949 = ({
VN_OWN Val vn_t29951 = rt_retain(v_7460);
VN_OWN Val vn_t29952 = rt_retain(v_7463);
VN_OWN Val vn_t29953 = rt_retain(v_7461);
rt_call_top(fn_125_startsWithAt, 3, (Val[]){vn_t29951, vn_t29952, vn_t29953});
});
VN_OWN Val vn_t29950 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t29949, vn_t29950)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7466 = ({
VN_OWN Val vn_t29954 = rt_retain(v_7465);
VN_OWN Val vn_t29955 = rt_retain(v_7462);
(rt_array_push(vn_t29954, vn_t29955), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7460);
Val vn_ta_1 = rt_retain(v_7461);
Val vn_ta_2 = rt_retain(v_7462);
Val vn_ta_3 = ({
VN_OWN Val vn_t29956 = rt_retain(v_7463);
VN_OWN Val vn_t29957 = ({
VN_OWN Val vn_t29958 = rt_retain(v_7461);
rt_str_length(vn_t29958);
});
rt_add(vn_t29956, vn_t29957);
});
Val vn_ta_4 = rt_retain(v_7464);
Val vn_ta_5 = rt_retain(v_7465);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_7467 = ({
VN_OWN Val vn_t29959 = rt_retain(v_7460);
VN_OWN Val vn_t29960 = rt_retain(v_7463);
rt_str_at(vn_t29959, vn_t29960);
});
{ VN_OWN Val v_7468 = ({
VN_OWN Val vn_t29961 = rt_retain(v_7465);
VN_OWN Val vn_t29962 = ({
VN_OWN Val vn_t29963 = rt_retain(v_7467);
rt_str_from_code(vn_t29963);
});
(rt_array_push(vn_t29961, vn_t29962), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7460);
Val vn_ta_1 = rt_retain(v_7461);
Val vn_ta_2 = rt_retain(v_7462);
Val vn_ta_3 = ({
VN_OWN Val vn_t29964 = rt_retain(v_7463);
VN_OWN Val vn_t29965 = rt_int((int64_t)1LL);
rt_add(vn_t29964, vn_t29965);
});
Val vn_ta_4 = rt_retain(v_7464);
Val vn_ta_5 = rt_retain(v_7465);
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
if (!vn_t29946) rt_match_fail();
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
VN_OWN Val vn_t29966 = rt_retain(args[0]);
VN_OWN Val vn_t29967 = rt_retain(args[1]);
int vn_t29968 = 0;
if (!vn_t29968) {
VN_OWN Val v_7469 = rt_retain(vn_t29966);
VN_OWN Val v_7470 = rt_retain(vn_t29967);
vn_t29968 = 1;
{
{ VN_OWN Val v_7471 = ({
VN_OWN Val vn_t29969 = ({
VN_OWN Val vn_t29970 = rt_retain(v_7469);
rt_retain(rt_rec_get(vn_t29970, 201));
});
VN_OWN Val vn_t29971 = rt_retain(v_7470);
rt_call_top(fn_1268_replaceCaseName, 2, (Val[]){vn_t29969, vn_t29971});
});
{ VN_OWN Val v_7472 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t29972 = ({
VN_OWN Val vn_t29974 = rt_retain(v_7469);
rt_retain(rt_rec_get(vn_t29974, 202));
});
VN_OWN Val vn_t29973 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t29972, vn_t29973)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t29975 = ({
VN_OWN Val vn_t29976 = rt_retain(v_7469);
rt_retain(rt_rec_get(vn_t29976, 202));
});
VN_OWN Val vn_t29977 = rt_retain(v_7470);
rt_call_top(fn_1268_replaceCaseName, 2, (Val[]){vn_t29975, vn_t29977});
}));
});
{ VN_OWN Val v_7473 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t29978 = ({
VN_OWN Val vn_t29980 = rt_retain(v_7469);
rt_retain(rt_rec_get(vn_t29980, 204));
});
VN_OWN Val vn_t29979 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t29978, vn_t29979)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t29981 = ({
VN_OWN Val vn_t29982 = rt_retain(v_7469);
rt_retain(rt_rec_get(vn_t29982, 204));
});
VN_OWN Val vn_t29983 = rt_retain(v_7470);
rt_call_top(fn_1268_replaceCaseName, 2, (Val[]){vn_t29981, vn_t29983});
}));
});
{ VN_OWN Val v_7474 = ({
VN_OWN Val vn_t29984 = ({
VN_OWN Val vn_t29986 = ({
VN_OWN Val vn_t29988 = rt_retain(v_7469);
rt_retain(rt_rec_get(vn_t29988, 200));
});
VN_OWN Val vn_t29987 = rt_str_new("/", 1);
rt_str_concat(vn_t29986, vn_t29987);
});
VN_OWN Val vn_t29985 = rt_retain(v_7470);
rt_str_concat(vn_t29984, vn_t29985);
});
{ VN_OWN Val v_7475 = ({
VN_OWN Val vn_t29989 = rt_retain(v_7469);
rt_retain(rt_rec_get(vn_t29989, 208));
});
{ VN_OWN Val v_7476 = ({
VN_OWN Val vn_t29990 = rt_retain(v_7469);
VN_OWN Val vn_t29991 = rt_retain(v_7470);
rt_call_top(fn_1259_overrideExecutor, 2, (Val[]){vn_t29990, vn_t29991});
});
vn_result = ({
VN_OWN Val vn_t29992 = ({
VN_OWN Val vn_t29993 = rt_retain(v_7469);
rt_retain(rt_rec_get(vn_t29993, 199));
});
VN_OWN Val vn_t29994 = rt_retain(v_7474);
VN_OWN Val vn_t29995 = rt_retain(v_7476);
VN_OWN Val vn_t29996 = rt_retain(v_7471);
VN_OWN Val vn_t29997 = rt_retain(v_7472);
VN_OWN Val vn_t29998 = ({
VN_OWN Val vn_t29999 = rt_retain(g_ctor_0);
rt_array_new(vn_t29999);
});
VN_OWN Val vn_t30000 = rt_retain(v_7473);
VN_OWN Val vn_t30001 = ({
VN_OWN Val vn_t30002 = rt_retain(v_7469);
rt_retain(rt_rec_get(vn_t30002, 205));
});
VN_OWN Val vn_t30003 = ({
VN_OWN Val vn_t30004 = rt_retain(v_7469);
rt_retain(rt_rec_get(vn_t30004, 206));
});
VN_OWN Val vn_t30005 = ({
VN_OWN Val vn_t30006 = rt_retain(v_7469);
rt_retain(rt_rec_get(vn_t30006, 197));
});
VN_OWN Val vn_t30007 = rt_retain(g_ctor_1);
VN_OWN Val vn_t30008 = rt_retain(v_7475);
rt_alloc_rec(12, (const uint32_t[]){199, 200, 198, 201, 202, 203, 204, 205, 206, 197, 207, 208}, (const Val[]){vn_t29992, vn_t29994, vn_t29995, vn_t29996, vn_t29997, vn_t29998, vn_t30000, vn_t30001, vn_t30003, vn_t30005, vn_t30007, vn_t30008});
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
if (!vn_t29968) rt_match_fail();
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
VN_OWN Val vn_t30009 = rt_retain(args[0]);
int vn_t30010 = 0;
if (!vn_t30010) {
VN_OWN Val v_7477 = rt_retain(vn_t30009);
vn_t30010 = 1;
{
{ VN_OWN Val v_7478 = ({
VN_OWN Val vn_t30011 = rt_retain(g_ctor_0);
rt_array_new(vn_t30011);
});
{ VN_OWN Val v_7479 = ({
VN_OWN Val vn_t30012 = rt_retain(v_7477);
VN_OWN Val vn_t30013 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30014 = ({
VN_OWN Val vn_t30015 = rt_retain(v_7477);
rt_str_length(vn_t30015);
});
VN_OWN Val vn_t30016 = rt_retain(v_7478);
rt_call_top(fn_1272_splitWhitespaceGo, 4, (Val[]){vn_t30012, vn_t30013, vn_t30014, vn_t30016});
});
vn_result = rt_retain(v_7478);
goto vn_loop_done;

}

}

}

}
if (!vn_t30010) rt_match_fail();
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
VN_OWN Val vn_t30017 = rt_retain(args[0]);
VN_OWN Val vn_t30018 = rt_retain(args[1]);
VN_OWN Val vn_t30019 = rt_retain(args[2]);
VN_OWN Val vn_t30020 = rt_retain(args[3]);
int vn_t30021 = 0;
if (!vn_t30021) {
VN_OWN Val v_7480 = rt_retain(vn_t30017);
VN_OWN Val v_7481 = rt_retain(vn_t30018);
VN_OWN Val v_7482 = rt_retain(vn_t30019);
VN_OWN Val v_7483 = rt_retain(vn_t30020);
vn_t30021 = 1;
{
{ VN_OWN Val v_7484 = ({
VN_OWN Val vn_t30022 = rt_retain(v_7480);
VN_OWN Val vn_t30023 = rt_retain(v_7481);
VN_OWN Val vn_t30024 = rt_retain(v_7482);
rt_call_top(fn_1273_skipSpaceText, 3, (Val[]){vn_t30022, vn_t30023, vn_t30024});
});
{ VN_OWN Val v_7485 = ({
VN_OWN Val vn_t30025 = rt_retain(v_7480);
VN_OWN Val vn_t30026 = rt_retain(v_7481);
VN_OWN Val vn_t30027 = rt_retain(v_7482);
rt_call_top(fn_1274_skipSpaceIndex, 3, (Val[]){vn_t30025, vn_t30026, vn_t30027});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30028 = rt_retain(v_7485);
VN_OWN Val vn_t30029 = rt_retain(v_7482);
rt_retain(vn_bool(rt_ge(vn_t30028, vn_t30029)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7486 = ({
VN_OWN Val vn_t30030 = rt_retain(v_7480);
VN_OWN Val vn_t30031 = rt_retain(v_7485);
VN_OWN Val vn_t30032 = rt_retain(v_7482);
rt_call_top(fn_1275_tokenEnd, 3, (Val[]){vn_t30030, vn_t30031, vn_t30032});
});
{ VN_OWN Val v_7487 = ({
VN_OWN Val vn_t30033 = rt_retain(v_7483);
VN_OWN Val vn_t30034 = ({
VN_OWN Val vn_t30035 = rt_retain(v_7485);
VN_OWN Val vn_t30036 = ({
VN_OWN Val vn_t30037 = rt_retain(v_7486);
VN_OWN Val vn_t30038 = rt_retain(v_7485);
rt_sub(vn_t30037, vn_t30038);
});
VN_OWN Val vn_t30039 = rt_retain(v_7480);
rt_str_substring(vn_t30035, vn_t30036, vn_t30039);
});
(rt_array_push(vn_t30033, vn_t30034), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7480);
Val vn_ta_1 = rt_retain(v_7486);
Val vn_ta_2 = rt_retain(v_7482);
Val vn_ta_3 = rt_retain(v_7483);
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
if (!vn_t30021) rt_match_fail();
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
VN_OWN Val vn_t30040 = rt_retain(args[0]);
VN_OWN Val vn_t30041 = rt_retain(args[1]);
VN_OWN Val vn_t30042 = rt_retain(args[2]);
int vn_t30043 = 0;
if (!vn_t30043) {
VN_OWN Val v_7488 = rt_retain(vn_t30040);
VN_OWN Val v_7489 = rt_retain(vn_t30041);
VN_OWN Val v_7490 = rt_retain(vn_t30042);
vn_t30043 = 1;
{
{
VN_OWN Val vn_t30044 = rt_retain(v_7488);
VN_OWN Val vn_t30045 = rt_retain(v_7489);
VN_OWN Val vn_t30046 = rt_retain(v_7490);
vn_result = rt_tail_make(fn_1274_skipSpaceIndex, 3, (Val[]){vn_t30044, vn_t30045, vn_t30046});
}
goto vn_loop_done;

}

}
if (!vn_t30043) rt_match_fail();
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
VN_OWN Val vn_t30047 = rt_retain(args[0]);
VN_OWN Val vn_t30048 = rt_retain(args[1]);
VN_OWN Val vn_t30049 = rt_retain(args[2]);
int vn_t30050 = 0;
if (!vn_t30050) {
VN_OWN Val v_7491 = rt_retain(vn_t30047);
VN_OWN Val v_7492 = rt_retain(vn_t30048);
VN_OWN Val v_7493 = rt_retain(vn_t30049);
vn_t30050 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30051 = rt_retain(v_7492);
VN_OWN Val vn_t30052 = rt_retain(v_7493);
rt_retain(vn_bool(rt_ge(vn_t30051, vn_t30052)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7492);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7494 = ({
VN_OWN Val vn_t30053 = rt_retain(v_7491);
VN_OWN Val vn_t30054 = rt_retain(v_7492);
rt_str_at(vn_t30053, vn_t30054);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30055 = rt_retain(v_7494);
VN_OWN Val vn_t30056 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t30055, vn_t30056)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30057 = rt_retain(v_7494);
VN_OWN Val vn_t30058 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t30057, vn_t30058)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30059 = rt_retain(v_7494);
VN_OWN Val vn_t30060 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30059, vn_t30060)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30061 = rt_retain(v_7494);
VN_OWN Val vn_t30062 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t30061, vn_t30062)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7491);
Val vn_ta_1 = ({
VN_OWN Val vn_t30063 = rt_retain(v_7492);
VN_OWN Val vn_t30064 = rt_int((int64_t)1LL);
rt_add(vn_t30063, vn_t30064);
});
Val vn_ta_2 = rt_retain(v_7493);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_7492);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t30050) rt_match_fail();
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
VN_OWN Val vn_t30065 = rt_retain(args[0]);
VN_OWN Val vn_t30066 = rt_retain(args[1]);
VN_OWN Val vn_t30067 = rt_retain(args[2]);
int vn_t30068 = 0;
if (!vn_t30068) {
VN_OWN Val v_7495 = rt_retain(vn_t30065);
VN_OWN Val v_7496 = rt_retain(vn_t30066);
VN_OWN Val v_7497 = rt_retain(vn_t30067);
vn_t30068 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30069 = rt_retain(v_7496);
VN_OWN Val vn_t30070 = rt_retain(v_7497);
rt_retain(vn_bool(rt_ge(vn_t30069, vn_t30070)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7496);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7498 = ({
VN_OWN Val vn_t30071 = rt_retain(v_7495);
VN_OWN Val vn_t30072 = rt_retain(v_7496);
rt_str_at(vn_t30071, vn_t30072);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30073 = rt_retain(v_7498);
VN_OWN Val vn_t30074 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t30073, vn_t30074)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30075 = rt_retain(v_7498);
VN_OWN Val vn_t30076 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t30075, vn_t30076)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30077 = rt_retain(v_7498);
VN_OWN Val vn_t30078 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30077, vn_t30078)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30079 = rt_retain(v_7498);
VN_OWN Val vn_t30080 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t30079, vn_t30080)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7496);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7495);
Val vn_ta_1 = ({
VN_OWN Val vn_t30081 = rt_retain(v_7496);
VN_OWN Val vn_t30082 = rt_int((int64_t)1LL);
rt_add(vn_t30081, vn_t30082);
});
Val vn_ta_2 = rt_retain(v_7497);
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
if (!vn_t30068) rt_match_fail();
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
VN_OWN Val vn_t30083 = rt_retain(args[0]);
int vn_t30084 = 0;
if (!vn_t30084) {
VN_OWN Val v_7499 = rt_retain(vn_t30083);
vn_t30084 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30085 = rt_retain(v_7499);
VN_OWN Val vn_t30086 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30085, vn_t30086)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30087 = rt_retain(g_ctor_0);
rt_array_new(vn_t30087);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30088 = rt_retain(v_7499);
rt_retain(vn_bool(rt_file_exists(vn_t30088)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30089 = ({
VN_OWN Val vn_t30090 = rt_retain(v_7499);
rt_read_file(vn_t30090);
});
vn_result = rt_tail_make(fn_1271_splitWhitespace, 1, (Val[]){vn_t30089});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30091 = rt_retain(g_ctor_0);
rt_array_new(vn_t30091);
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t30084) rt_match_fail();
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
VN_OWN Val vn_t30092 = rt_retain(args[0]);
int vn_t30093 = 0;
if (!vn_t30093) {
if (rt_is_adt(vn_t30092) && rt_adt_tag(vn_t30092) == 0) {
vn_t30093 = 1;
{
{ VN_OWN Val v_7500 = get_45_gTestCounter();
{ VN_OWN Val v_7501 = ({
VN_OWN Val vn_t30094 = rt_retain(v_7500);
VN_OWN Val vn_t30095 = rt_int((int64_t)0LL);
rt_array_get(vn_t30094, vn_t30095);
});
{ VN_OWN Val v_7502 = ({
VN_OWN Val vn_t30096 = rt_retain(v_7500);
VN_OWN Val vn_t30097 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30098 = ({
VN_OWN Val vn_t30099 = rt_retain(v_7501);
VN_OWN Val vn_t30100 = rt_int((int64_t)1LL);
rt_add(vn_t30099, vn_t30100);
});
(rt_array_set(vn_t30096, vn_t30097, vn_t30098), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7501);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t30093) rt_match_fail();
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
VN_OWN Val vn_t30101 = rt_retain(args[0]);
int vn_t30102 = 0;
if (!vn_t30102) {
VN_OWN Val v_7503 = rt_retain(vn_t30101);
vn_t30102 = 1;
{
vn_result = ({
VN_OWN Val vn_t30103 = ({
VN_OWN Val vn_t30105 = ({
VN_OWN Val vn_t30107 = ({
VN_OWN Val vn_t30109 = rt_retain(v_7503);
VN_OWN Val vn_t30110 = rt_str_new("-", 1);
rt_str_concat(vn_t30109, vn_t30110);
});
VN_OWN Val vn_t30108 = ({
VN_OWN Val vn_t30111 = ({
VN_OWN Val vn_t30112 = rt_retain(g_ctor_0);
rt_now(vn_t30112);
});
rt_str_from_int(vn_t30111);
});
rt_str_concat(vn_t30107, vn_t30108);
});
VN_OWN Val vn_t30106 = rt_str_new("-", 1);
rt_str_concat(vn_t30105, vn_t30106);
});
VN_OWN Val vn_t30104 = ({
VN_OWN Val vn_t30113 = ({
VN_OWN Val vn_t30114 = rt_retain(g_ctor_0);
rt_call_top(fn_1277_nextCounter, 1, (Val[]){vn_t30114});
});
rt_str_from_int(vn_t30113);
});
rt_str_concat(vn_t30103, vn_t30104);
});
goto vn_loop_done;

}

}
if (!vn_t30102) rt_match_fail();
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
VN_OWN Val vn_t30115 = rt_retain(args[0]);
int vn_t30116 = 0;
if (!vn_t30116) {
VN_OWN Val v_7504 = rt_retain(vn_t30115);
vn_t30116 = 1;
{
{ VN_OWN Val v_7505 = ({
VN_OWN Val vn_t30117 = rt_retain(g_ctor_0);
rt_array_new(vn_t30117);
});
{ VN_OWN Val v_7506 = ({
VN_OWN Val vn_t30118 = rt_retain(v_7505);
VN_OWN Val vn_t30119 = rt_str_new("'", 1);
(rt_array_push(vn_t30118, vn_t30119), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7507 = ({
VN_OWN Val vn_t30120 = rt_retain(v_7504);
VN_OWN Val vn_t30121 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30122 = ({
VN_OWN Val vn_t30123 = rt_retain(v_7504);
rt_str_length(vn_t30123);
});
VN_OWN Val vn_t30124 = rt_retain(v_7505);
rt_call_top(fn_1280_shellQuoteGo, 4, (Val[]){vn_t30120, vn_t30121, vn_t30122, vn_t30124});
});
{ VN_OWN Val v_7508 = ({
VN_OWN Val vn_t30125 = rt_retain(v_7505);
VN_OWN Val vn_t30126 = rt_str_new("'", 1);
(rt_array_push(vn_t30125, vn_t30126), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30127 = rt_retain(v_7505);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30127});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t30116) rt_match_fail();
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
VN_OWN Val vn_t30128 = rt_retain(args[0]);
VN_OWN Val vn_t30129 = rt_retain(args[1]);
VN_OWN Val vn_t30130 = rt_retain(args[2]);
VN_OWN Val vn_t30131 = rt_retain(args[3]);
int vn_t30132 = 0;
if (!vn_t30132) {
VN_OWN Val v_7509 = rt_retain(vn_t30128);
VN_OWN Val v_7510 = rt_retain(vn_t30129);
VN_OWN Val v_7511 = rt_retain(vn_t30130);
VN_OWN Val v_7512 = rt_retain(vn_t30131);
vn_t30132 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30133 = rt_retain(v_7510);
VN_OWN Val vn_t30134 = rt_retain(v_7511);
rt_retain(vn_bool(rt_ge(vn_t30133, vn_t30134)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7513 = ({
VN_OWN Val vn_t30135 = rt_retain(v_7509);
VN_OWN Val vn_t30136 = rt_retain(v_7510);
rt_str_at(vn_t30135, vn_t30136);
});
{ VN_OWN Val v_7514 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30137 = rt_retain(v_7513);
VN_OWN Val vn_t30138 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t30137, vn_t30138)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("'\\''", 4)) : (({
VN_OWN Val vn_t30139 = rt_retain(v_7513);
rt_str_from_code(vn_t30139);
}));
});
{ VN_OWN Val v_7515 = ({
VN_OWN Val vn_t30140 = rt_retain(v_7512);
VN_OWN Val vn_t30141 = rt_retain(v_7514);
(rt_array_push(vn_t30140, vn_t30141), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7509);
Val vn_ta_1 = ({
VN_OWN Val vn_t30142 = rt_retain(v_7510);
VN_OWN Val vn_t30143 = rt_int((int64_t)1LL);
rt_add(vn_t30142, vn_t30143);
});
Val vn_ta_2 = rt_retain(v_7511);
Val vn_ta_3 = rt_retain(v_7512);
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
if (!vn_t30132) rt_match_fail();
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
VN_OWN Val vn_t30144 = rt_retain(args[0]);
VN_OWN Val vn_t30145 = rt_retain(args[1]);
VN_OWN Val vn_t30146 = rt_retain(args[2]);
int vn_t30147 = 0;
if (!vn_t30147) {
VN_OWN Val v_7516 = rt_retain(vn_t30144);
VN_OWN Val v_7517 = rt_retain(vn_t30145);
VN_OWN Val v_7518 = rt_retain(vn_t30146);
vn_t30147 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30148 = rt_retain(v_7516);
VN_OWN Val vn_t30149 = rt_retain(v_7517);
rt_retain(vn_bool(rt_map_has(vn_t30148, vn_t30149)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30150 = rt_retain(v_7516);
VN_OWN Val vn_t30151 = rt_retain(v_7517);
VN_OWN Val vn_t30152 = rt_retain(v_7518);
rt_map_get(vn_t30150, vn_t30151, vn_t30152);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7518);
goto vn_loop_done;

}
}

}

}
if (!vn_t30147) rt_match_fail();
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
VN_OWN Val vn_t30153 = rt_retain(args[0]);
VN_OWN Val vn_t30154 = rt_retain(args[1]);
VN_OWN Val vn_t30155 = rt_retain(args[2]);
int vn_t30156 = 0;
if (!vn_t30156) {
VN_OWN Val v_7519 = rt_retain(vn_t30153);
VN_OWN Val v_7520 = rt_retain(vn_t30154);
VN_OWN Val v_7521 = rt_retain(vn_t30155);
vn_t30156 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30157 = rt_retain(v_7519);
VN_OWN Val vn_t30158 = rt_retain(v_7520);
rt_retain(vn_bool(rt_map_has(vn_t30157, vn_t30158)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7522 = ({
VN_OWN Val vn_t30159 = rt_retain(v_7519);
VN_OWN Val vn_t30160 = rt_retain(v_7520);
VN_OWN Val vn_t30161 = rt_str_new("", 0);
rt_map_get(vn_t30159, vn_t30160, vn_t30161);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30162 = rt_retain(v_7522);
VN_OWN Val vn_t30163 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30162, vn_t30163)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7521);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30164 = rt_retain(v_7522);
rt_str_to_int(vn_t30164);
});
goto vn_loop_done;

}
}

}

} else {
vn_result = rt_retain(v_7521);
goto vn_loop_done;

}
}

}

}
if (!vn_t30156) rt_match_fail();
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
VN_OWN Val vn_t30165 = rt_retain(args[0]);
int vn_t30166 = 0;
if (!vn_t30166) {
VN_OWN Val v_7523 = rt_retain(vn_t30165);
vn_t30166 = 1;
{
{ VN_OWN Val v_7524 = ({
VN_OWN Val vn_t30167 = rt_retain(v_7523);
VN_OWN Val vn_t30168 = rt_int((int64_t)10LL);
VN_OWN Val vn_t30169 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30170 = ({
VN_OWN Val vn_t30171 = rt_retain(v_7523);
rt_str_length(vn_t30171);
});
rt_call_top(fn_1284_findChar, 4, (Val[]){vn_t30167, vn_t30168, vn_t30169, vn_t30170});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30172 = rt_retain(v_7524);
VN_OWN Val vn_t30173 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t30172, vn_t30173)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7523);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30174 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30175 = rt_retain(v_7524);
VN_OWN Val vn_t30176 = rt_retain(v_7523);
rt_str_substring(vn_t30174, vn_t30175, vn_t30176);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t30166) rt_match_fail();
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
VN_OWN Val vn_t30177 = rt_retain(args[0]);
VN_OWN Val vn_t30178 = rt_retain(args[1]);
VN_OWN Val vn_t30179 = rt_retain(args[2]);
VN_OWN Val vn_t30180 = rt_retain(args[3]);
int vn_t30181 = 0;
if (!vn_t30181) {
VN_OWN Val v_7525 = rt_retain(vn_t30177);
VN_OWN Val v_7526 = rt_retain(vn_t30178);
VN_OWN Val v_7527 = rt_retain(vn_t30179);
VN_OWN Val v_7528 = rt_retain(vn_t30180);
vn_t30181 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30182 = rt_retain(v_7527);
VN_OWN Val vn_t30183 = rt_retain(v_7528);
rt_retain(vn_bool(rt_ge(vn_t30182, vn_t30183)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30184 = rt_int((int64_t)1LL);
rt_neg(vn_t30184);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30185 = ({
VN_OWN Val vn_t30187 = rt_retain(v_7525);
VN_OWN Val vn_t30188 = rt_retain(v_7527);
rt_str_at(vn_t30187, vn_t30188);
});
VN_OWN Val vn_t30186 = rt_retain(v_7526);
rt_retain(vn_bool(rt_eq(vn_t30185, vn_t30186)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7527);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7525);
Val vn_ta_1 = rt_retain(v_7526);
Val vn_ta_2 = ({
VN_OWN Val vn_t30189 = rt_retain(v_7527);
VN_OWN Val vn_t30190 = rt_int((int64_t)1LL);
rt_add(vn_t30189, vn_t30190);
});
Val vn_ta_3 = rt_retain(v_7528);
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
if (!vn_t30181) rt_match_fail();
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
VN_OWN Val vn_t30191 = rt_retain(args[0]);
int vn_t30192 = 0;
if (!vn_t30192) {
VN_OWN Val v_7529 = rt_retain(vn_t30191);
vn_t30192 = 1;
{
{ VN_OWN Val v_7530 = ({
VN_OWN Val vn_t30193 = rt_retain(v_7529);
rt_str_length(vn_t30193);
});
{ VN_OWN Val v_7531 = ({
VN_OWN Val vn_t30194 = rt_retain(v_7529);
VN_OWN Val vn_t30195 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30196 = rt_retain(v_7530);
rt_call_top(fn_1286_trimLeft, 3, (Val[]){vn_t30194, vn_t30195, vn_t30196});
});
{ VN_OWN Val v_7532 = ({
VN_OWN Val vn_t30197 = rt_retain(v_7529);
VN_OWN Val vn_t30198 = ({
VN_OWN Val vn_t30199 = rt_retain(v_7530);
VN_OWN Val vn_t30200 = rt_int((int64_t)1LL);
rt_sub(vn_t30199, vn_t30200);
});
rt_call_top(fn_1287_trimRight, 2, (Val[]){vn_t30197, vn_t30198});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30201 = rt_retain(v_7532);
VN_OWN Val vn_t30202 = rt_retain(v_7531);
rt_retain(vn_bool(rt_lt(vn_t30201, vn_t30202)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30203 = rt_retain(v_7531);
VN_OWN Val vn_t30204 = ({
VN_OWN Val vn_t30205 = ({
VN_OWN Val vn_t30207 = rt_retain(v_7532);
VN_OWN Val vn_t30208 = rt_retain(v_7531);
rt_sub(vn_t30207, vn_t30208);
});
VN_OWN Val vn_t30206 = rt_int((int64_t)1LL);
rt_add(vn_t30205, vn_t30206);
});
VN_OWN Val vn_t30209 = rt_retain(v_7529);
rt_str_substring(vn_t30203, vn_t30204, vn_t30209);
});
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t30192) rt_match_fail();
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
VN_OWN Val vn_t30210 = rt_retain(args[0]);
VN_OWN Val vn_t30211 = rt_retain(args[1]);
VN_OWN Val vn_t30212 = rt_retain(args[2]);
int vn_t30213 = 0;
if (!vn_t30213) {
VN_OWN Val v_7533 = rt_retain(vn_t30210);
VN_OWN Val v_7534 = rt_retain(vn_t30211);
VN_OWN Val v_7535 = rt_retain(vn_t30212);
vn_t30213 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30214 = rt_retain(v_7534);
VN_OWN Val vn_t30215 = rt_retain(v_7535);
rt_retain(vn_bool(rt_ge(vn_t30214, vn_t30215)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7534);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7536 = ({
VN_OWN Val vn_t30216 = rt_retain(v_7533);
VN_OWN Val vn_t30217 = rt_retain(v_7534);
rt_str_at(vn_t30216, vn_t30217);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30218 = rt_retain(v_7536);
VN_OWN Val vn_t30219 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t30218, vn_t30219)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30220 = rt_retain(v_7536);
VN_OWN Val vn_t30221 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t30220, vn_t30221)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30222 = rt_retain(v_7536);
VN_OWN Val vn_t30223 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30222, vn_t30223)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30224 = rt_retain(v_7536);
VN_OWN Val vn_t30225 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t30224, vn_t30225)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7533);
Val vn_ta_1 = ({
VN_OWN Val vn_t30226 = rt_retain(v_7534);
VN_OWN Val vn_t30227 = rt_int((int64_t)1LL);
rt_add(vn_t30226, vn_t30227);
});
Val vn_ta_2 = rt_retain(v_7535);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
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
if (!vn_t30213) rt_match_fail();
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
VN_OWN Val vn_t30228 = rt_retain(args[0]);
VN_OWN Val vn_t30229 = rt_retain(args[1]);
int vn_t30230 = 0;
if (!vn_t30230) {
VN_OWN Val v_7537 = rt_retain(vn_t30228);
VN_OWN Val v_7538 = rt_retain(vn_t30229);
vn_t30230 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30231 = rt_retain(v_7538);
VN_OWN Val vn_t30232 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t30231, vn_t30232)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7538);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7539 = ({
VN_OWN Val vn_t30233 = rt_retain(v_7537);
VN_OWN Val vn_t30234 = rt_retain(v_7538);
rt_str_at(vn_t30233, vn_t30234);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30235 = rt_retain(v_7539);
VN_OWN Val vn_t30236 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t30235, vn_t30236)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30237 = rt_retain(v_7539);
VN_OWN Val vn_t30238 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t30237, vn_t30238)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30239 = rt_retain(v_7539);
VN_OWN Val vn_t30240 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30239, vn_t30240)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30241 = rt_retain(v_7539);
VN_OWN Val vn_t30242 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t30241, vn_t30242)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7537);
Val vn_ta_1 = ({
VN_OWN Val vn_t30243 = rt_retain(v_7538);
VN_OWN Val vn_t30244 = rt_int((int64_t)1LL);
rt_sub(vn_t30243, vn_t30244);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_7538);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t30230) rt_match_fail();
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
VN_OWN Val vn_t30245 = rt_retain(args[0]);
VN_OWN Val vn_t30246 = rt_retain(args[1]);
int vn_t30247 = 0;
if (!vn_t30247) {
VN_OWN Val v_7540 = rt_retain(vn_t30245);
VN_OWN Val v_7541 = rt_retain(vn_t30246);
vn_t30247 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30248 = ({
VN_OWN Val vn_t30250 = rt_retain(v_7541);
rt_str_length(vn_t30250);
});
VN_OWN Val vn_t30249 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30248, vn_t30249)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t30251 = rt_retain(v_7540);
VN_OWN Val vn_t30252 = rt_retain(v_7541);
VN_OWN Val vn_t30253 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30254 = ({
VN_OWN Val vn_t30255 = rt_retain(v_7540);
rt_str_length(vn_t30255);
});
VN_OWN Val vn_t30256 = ({
VN_OWN Val vn_t30257 = rt_retain(v_7541);
rt_str_length(vn_t30257);
});
vn_result = rt_tail_make(fn_1289_containsTextFrom, 5, (Val[]){vn_t30251, vn_t30252, vn_t30253, vn_t30254, vn_t30256});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t30247) rt_match_fail();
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
VN_OWN Val vn_t30258 = rt_retain(args[0]);
VN_OWN Val vn_t30259 = rt_retain(args[1]);
VN_OWN Val vn_t30260 = rt_retain(args[2]);
VN_OWN Val vn_t30261 = rt_retain(args[3]);
VN_OWN Val vn_t30262 = rt_retain(args[4]);
int vn_t30263 = 0;
if (!vn_t30263) {
VN_OWN Val v_7542 = rt_retain(vn_t30258);
VN_OWN Val v_7543 = rt_retain(vn_t30259);
VN_OWN Val v_7544 = rt_retain(vn_t30260);
VN_OWN Val v_7545 = rt_retain(vn_t30261);
VN_OWN Val v_7546 = rt_retain(vn_t30262);
vn_t30263 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30264 = ({
VN_OWN Val vn_t30266 = rt_retain(v_7544);
VN_OWN Val vn_t30267 = rt_retain(v_7546);
rt_add(vn_t30266, vn_t30267);
});
VN_OWN Val vn_t30265 = rt_retain(v_7545);
rt_retain(vn_bool(rt_gt(vn_t30264, vn_t30265)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30268 = ({
VN_OWN Val vn_t30270 = rt_retain(v_7542);
VN_OWN Val vn_t30271 = rt_retain(v_7544);
VN_OWN Val vn_t30272 = rt_retain(v_7543);
rt_call_top(fn_125_startsWithAt, 3, (Val[]){vn_t30270, vn_t30271, vn_t30272});
});
VN_OWN Val vn_t30269 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t30268, vn_t30269)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7542);
Val vn_ta_1 = rt_retain(v_7543);
Val vn_ta_2 = ({
VN_OWN Val vn_t30273 = rt_retain(v_7544);
VN_OWN Val vn_t30274 = rt_int((int64_t)1LL);
rt_add(vn_t30273, vn_t30274);
});
Val vn_ta_3 = rt_retain(v_7545);
Val vn_ta_4 = rt_retain(v_7546);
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
if (!vn_t30263) rt_match_fail();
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
VN_OWN Val vn_t30275 = rt_retain(args[0]);
int vn_t30276 = 0;
if (!vn_t30276) {
VN_OWN Val v_7547 = rt_retain(vn_t30275);
vn_t30276 = 1;
{
{ VN_OWN Val v_7548 = ({
VN_OWN Val vn_t30277 = rt_retain(g_ctor_0);
rt_array_new(vn_t30277);
});
{ VN_OWN Val v_7549 = ({
VN_OWN Val vn_t30278 = rt_retain(v_7547);
VN_OWN Val vn_t30279 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30280 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30281 = ({
VN_OWN Val vn_t30282 = rt_retain(v_7547);
rt_str_length(vn_t30282);
});
VN_OWN Val vn_t30283 = rt_retain(v_7548);
rt_call_top(fn_1291_splitLinesGo, 5, (Val[]){vn_t30278, vn_t30279, vn_t30280, vn_t30281, vn_t30283});
});
vn_result = rt_retain(v_7548);
goto vn_loop_done;

}

}

}

}
if (!vn_t30276) rt_match_fail();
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
VN_OWN Val vn_t30284 = rt_retain(args[0]);
VN_OWN Val vn_t30285 = rt_retain(args[1]);
VN_OWN Val vn_t30286 = rt_retain(args[2]);
VN_OWN Val vn_t30287 = rt_retain(args[3]);
VN_OWN Val vn_t30288 = rt_retain(args[4]);
int vn_t30289 = 0;
if (!vn_t30289) {
VN_OWN Val v_7550 = rt_retain(vn_t30284);
VN_OWN Val v_7551 = rt_retain(vn_t30285);
VN_OWN Val v_7552 = rt_retain(vn_t30286);
VN_OWN Val v_7553 = rt_retain(vn_t30287);
VN_OWN Val v_7554 = rt_retain(vn_t30288);
vn_t30289 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30290 = rt_retain(v_7552);
VN_OWN Val vn_t30291 = rt_retain(v_7553);
rt_retain(vn_bool(rt_ge(vn_t30290, vn_t30291)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7555 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30292 = rt_retain(v_7552);
VN_OWN Val vn_t30293 = rt_retain(v_7551);
rt_retain(vn_bool(rt_gt(vn_t30292, vn_t30293)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30294 = rt_retain(v_7554);
VN_OWN Val vn_t30295 = ({
VN_OWN Val vn_t30296 = rt_retain(v_7551);
VN_OWN Val vn_t30297 = ({
VN_OWN Val vn_t30298 = rt_retain(v_7552);
VN_OWN Val vn_t30299 = rt_retain(v_7551);
rt_sub(vn_t30298, vn_t30299);
});
VN_OWN Val vn_t30300 = rt_retain(v_7550);
rt_str_substring(vn_t30296, vn_t30297, vn_t30300);
});
(rt_array_push(vn_t30294, vn_t30295), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30301 = ({
VN_OWN Val vn_t30303 = rt_retain(v_7550);
VN_OWN Val vn_t30304 = rt_retain(v_7552);
rt_str_at(vn_t30303, vn_t30304);
});
VN_OWN Val vn_t30302 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30301, vn_t30302)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7556 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30305 = rt_retain(v_7552);
VN_OWN Val vn_t30306 = rt_retain(v_7551);
rt_retain(vn_bool(rt_gt(vn_t30305, vn_t30306)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30307 = rt_retain(v_7554);
VN_OWN Val vn_t30308 = ({
VN_OWN Val vn_t30309 = rt_retain(v_7551);
VN_OWN Val vn_t30310 = ({
VN_OWN Val vn_t30311 = rt_retain(v_7552);
VN_OWN Val vn_t30312 = rt_retain(v_7551);
rt_sub(vn_t30311, vn_t30312);
});
VN_OWN Val vn_t30313 = rt_retain(v_7550);
rt_str_substring(vn_t30309, vn_t30310, vn_t30313);
});
(rt_array_push(vn_t30307, vn_t30308), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_7550);
Val vn_ta_1 = ({
VN_OWN Val vn_t30314 = rt_retain(v_7552);
VN_OWN Val vn_t30315 = rt_int((int64_t)1LL);
rt_add(vn_t30314, vn_t30315);
});
Val vn_ta_2 = ({
VN_OWN Val vn_t30316 = rt_retain(v_7552);
VN_OWN Val vn_t30317 = rt_int((int64_t)1LL);
rt_add(vn_t30316, vn_t30317);
});
Val vn_ta_3 = rt_retain(v_7553);
Val vn_ta_4 = rt_retain(v_7554);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7550);
Val vn_ta_1 = rt_retain(v_7551);
Val vn_ta_2 = ({
VN_OWN Val vn_t30318 = rt_retain(v_7552);
VN_OWN Val vn_t30319 = rt_int((int64_t)1LL);
rt_add(vn_t30318, vn_t30319);
});
Val vn_ta_3 = rt_retain(v_7553);
Val vn_ta_4 = rt_retain(v_7554);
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
if (!vn_t30289) rt_match_fail();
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
VN_OWN Val vn_t30320 = rt_retain(args[0]);
int vn_t30321 = 0;
if (!vn_t30321) {
VN_OWN Val v_7557 = rt_retain(vn_t30320);
vn_t30321 = 1;
{
vn_result = ({
VN_OWN Val vn_t30322 = ({
VN_OWN Val vn_t30324 = ({
VN_OWN Val vn_t30325 = rt_str_new("test -d ", 8);
VN_OWN Val vn_t30326 = ({
VN_OWN Val vn_t30327 = rt_retain(v_7557);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30327});
});
rt_str_concat(vn_t30325, vn_t30326);
});
rt_system(vn_t30324);
});
VN_OWN Val vn_t30323 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30322, vn_t30323)));
});
goto vn_loop_done;

}

}
if (!vn_t30321) rt_match_fail();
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
VN_OWN Val vn_t30328 = rt_retain(args[0]);
int vn_t30329 = 0;
if (!vn_t30329) {
VN_OWN Val v_7558 = rt_retain(vn_t30328);
vn_t30329 = 1;
{
vn_result = ({
VN_OWN Val vn_t30330 = ({
VN_OWN Val vn_t30332 = ({
VN_OWN Val vn_t30333 = rt_str_new("test -f ", 8);
VN_OWN Val vn_t30334 = ({
VN_OWN Val vn_t30335 = rt_retain(v_7558);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30335});
});
rt_str_concat(vn_t30333, vn_t30334);
});
rt_system(vn_t30332);
});
VN_OWN Val vn_t30331 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30330, vn_t30331)));
});
goto vn_loop_done;

}

}
if (!vn_t30329) rt_match_fail();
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
VN_OWN Val vn_t30336 = rt_retain(args[0]);
VN_OWN Val vn_t30337 = rt_retain(args[1]);
VN_OWN Val vn_t30338 = rt_retain(args[2]);
int vn_t30339 = 0;
if (!vn_t30339) {
VN_OWN Val v_7559 = rt_retain(vn_t30336);
VN_OWN Val v_7560 = rt_retain(vn_t30337);
VN_OWN Val v_7561 = rt_retain(vn_t30338);
vn_t30339 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30340 = rt_retain(v_7561);
VN_OWN Val vn_t30341 = rt_int((int64_t)100LL);
rt_retain(vn_bool(rt_gt(vn_t30340, vn_t30341)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30342 = ({
VN_OWN Val vn_t30343 = rt_str_new("test: cannot create temporary directory under ", 46);
VN_OWN Val vn_t30344 = rt_retain(v_7559);
rt_str_concat(vn_t30343, vn_t30344);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30342});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7562 = ({
VN_OWN Val vn_t30345 = ({
VN_OWN Val vn_t30347 = rt_retain(v_7559);
VN_OWN Val vn_t30348 = rt_str_new("/", 1);
rt_str_concat(vn_t30347, vn_t30348);
});
VN_OWN Val vn_t30346 = ({
VN_OWN Val vn_t30349 = rt_retain(v_7560);
rt_call_top(fn_1278_uniqueTag, 1, (Val[]){vn_t30349});
});
rt_str_concat(vn_t30345, vn_t30346);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30350 = ({
VN_OWN Val vn_t30352 = ({
VN_OWN Val vn_t30353 = rt_str_new("mkdir ", 6);
VN_OWN Val vn_t30354 = ({
VN_OWN Val vn_t30355 = rt_retain(v_7562);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30355});
});
rt_str_concat(vn_t30353, vn_t30354);
});
rt_system(vn_t30352);
});
VN_OWN Val vn_t30351 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30350, vn_t30351)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7562);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7559);
Val vn_ta_1 = rt_retain(v_7560);
Val vn_ta_2 = ({
VN_OWN Val vn_t30356 = rt_retain(v_7561);
VN_OWN Val vn_t30357 = rt_int((int64_t)1LL);
rt_add(vn_t30356, vn_t30357);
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
if (!vn_t30339) rt_match_fail();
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
VN_OWN Val vn_t30358 = rt_retain(args[0]);
int vn_t30359 = 0;
if (!vn_t30359) {
if (rt_is_adt(vn_t30358) && rt_adt_tag(vn_t30358) == 0) {
vn_t30359 = 1;
{
{ VN_OWN Val v_7563 = get_46_gTestRootBox();
{ VN_OWN Val v_7564 = ({
VN_OWN Val vn_t30360 = rt_retain(v_7563);
VN_OWN Val vn_t30361 = rt_int((int64_t)0LL);
rt_array_get(vn_t30360, vn_t30361);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30362 = rt_retain(v_7564);
VN_OWN Val vn_t30363 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t30362, vn_t30363)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7564);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7565 = ({
VN_OWN Val vn_t30364 = rt_str_new("TMPDIR", 6);
rt_get_env(vn_t30364);
});
{ VN_OWN Val v_7566 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30365 = rt_retain(v_7565);
VN_OWN Val vn_t30366 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30365, vn_t30366)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/tmp", 4)) : (rt_retain(v_7565));
});
{ VN_OWN Val v_7567 = ({
VN_OWN Val vn_t30367 = rt_retain(v_7566);
VN_OWN Val vn_t30368 = rt_str_new("vuna-test", 9);
VN_OWN Val vn_t30369 = rt_int((int64_t)0LL);
rt_call_top(fn_1294_makeUniqueDirGo, 3, (Val[]){vn_t30367, vn_t30368, vn_t30369});
});
{ VN_OWN Val v_7568 = ({
VN_OWN Val vn_t30370 = rt_retain(v_7563);
VN_OWN Val vn_t30371 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30372 = rt_retain(v_7567);
(rt_array_set(vn_t30370, vn_t30371, vn_t30372), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7567);
goto vn_loop_done;

}

}

}

}

}
}

}

}

}


}
}
if (!vn_t30359) rt_match_fail();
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
VN_OWN Val vn_t30373 = rt_retain(args[0]);
int vn_t30374 = 0;
if (!vn_t30374) {
VN_OWN Val v_7569 = rt_retain(vn_t30373);
vn_t30374 = 1;
{
{ VN_OWN Val v_7570 = ({
VN_OWN Val vn_t30375 = ({
VN_OWN Val vn_t30377 = ({
VN_OWN Val vn_t30379 = ({
VN_OWN Val vn_t30381 = ({
VN_OWN Val vn_t30383 = rt_retain(g_ctor_0);
rt_call_top(fn_1295_testRoot, 1, (Val[]){vn_t30383});
});
VN_OWN Val vn_t30382 = rt_str_new("/", 1);
rt_str_concat(vn_t30381, vn_t30382);
});
VN_OWN Val vn_t30380 = rt_retain(v_7569);
rt_str_concat(vn_t30379, vn_t30380);
});
VN_OWN Val vn_t30378 = rt_str_new("-", 1);
rt_str_concat(vn_t30377, vn_t30378);
});
VN_OWN Val vn_t30376 = ({
VN_OWN Val vn_t30384 = ({
VN_OWN Val vn_t30385 = rt_retain(g_ctor_0);
rt_call_top(fn_1277_nextCounter, 1, (Val[]){vn_t30385});
});
rt_str_from_int(vn_t30384);
});
rt_str_concat(vn_t30375, vn_t30376);
});
{ VN_OWN Val v_7571 = ({
VN_OWN Val vn_t30386 = ({
VN_OWN Val vn_t30387 = rt_str_new("mkdir -p ", 9);
VN_OWN Val vn_t30388 = ({
VN_OWN Val vn_t30389 = rt_retain(v_7570);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30389});
});
rt_str_concat(vn_t30387, vn_t30388);
});
rt_system(vn_t30386);
});
vn_result = rt_retain(v_7570);
goto vn_loop_done;

}

}

}

}
if (!vn_t30374) rt_match_fail();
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
VN_OWN Val vn_t30390 = rt_retain(args[0]);
int vn_t30391 = 0;
if (!vn_t30391) {
if (rt_is_adt(vn_t30390) && rt_adt_tag(vn_t30390) == 0) {
vn_t30391 = 1;
{
{ VN_OWN Val v_7572 = ({
VN_OWN Val vn_t30392 = get_46_gTestRootBox();
VN_OWN Val vn_t30393 = rt_int((int64_t)0LL);
rt_array_get(vn_t30392, vn_t30393);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30394 = rt_retain(v_7572);
VN_OWN Val vn_t30395 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t30394, vn_t30395)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t30396 = ({
VN_OWN Val vn_t30398 = rt_str_new("VUNA_TEST_KEEP", 14);
rt_get_env(vn_t30398);
});
VN_OWN Val vn_t30397 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30396, vn_t30397)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30399 = ({
VN_OWN Val vn_t30400 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t30401 = ({
VN_OWN Val vn_t30402 = rt_retain(v_7572);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30402});
});
rt_str_concat(vn_t30400, vn_t30401);
});
rt_system(vn_t30399);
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
if (!vn_t30391) rt_match_fail();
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
VN_OWN Val vn_t30403 = rt_retain(args[0]);
VN_OWN Val vn_t30404 = rt_retain(args[1]);
VN_OWN Val vn_t30405 = rt_retain(args[2]);
int vn_t30406 = 0;
if (!vn_t30406) {
VN_OWN Val v_7573 = rt_retain(vn_t30403);
VN_OWN Val v_7574 = rt_retain(vn_t30404);
VN_OWN Val v_7575 = rt_retain(vn_t30405);
vn_t30406 = 1;
{
{ VN_OWN Val v_7576 = ({
VN_OWN Val vn_t30407 = ({
VN_OWN Val vn_t30409 = ({
VN_OWN Val vn_t30411 = ({
VN_OWN Val vn_t30413 = ({
VN_OWN Val vn_t30415 = rt_str_new("find ", 5);
VN_OWN Val vn_t30416 = ({
VN_OWN Val vn_t30417 = rt_retain(v_7574);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30417});
});
rt_str_concat(vn_t30415, vn_t30416);
});
VN_OWN Val vn_t30414 = rt_str_new(" ", 1);
rt_str_concat(vn_t30413, vn_t30414);
});
VN_OWN Val vn_t30412 = rt_retain(v_7573);
rt_str_concat(vn_t30411, vn_t30412);
});
VN_OWN Val vn_t30410 = rt_str_new(" | LC_ALL=C sort > ", 19);
rt_str_concat(vn_t30409, vn_t30410);
});
VN_OWN Val vn_t30408 = ({
VN_OWN Val vn_t30418 = rt_retain(v_7575);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30418});
});
rt_str_concat(vn_t30407, vn_t30408);
});
{ VN_OWN Val v_7577 = ({
VN_OWN Val vn_t30419 = rt_retain(v_7576);
rt_system(vn_t30419);
});
{ VN_OWN Val v_7578 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30420 = rt_retain(v_7577);
VN_OWN Val vn_t30421 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t30420, vn_t30421)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30422 = ({
VN_OWN Val vn_t30423 = rt_str_new("test: cannot scan directory: ", 29);
VN_OWN Val vn_t30424 = rt_retain(v_7574);
rt_str_concat(vn_t30423, vn_t30424);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t30422});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7579 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30425 = rt_retain(v_7575);
rt_retain(vn_bool(rt_file_exists(vn_t30425)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30426 = rt_retain(v_7575);
rt_read_file(vn_t30426);
})) : (rt_str_new("", 0));
});
{
VN_OWN Val vn_t30427 = rt_retain(v_7579);
vn_result = rt_tail_make(fn_1290_splitLines, 1, (Val[]){vn_t30427});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t30406) rt_match_fail();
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
VN_OWN Val vn_t30428 = rt_retain(args[0]);
int vn_t30429 = 0;
if (!vn_t30429) {
VN_OWN Val v_7580 = rt_retain(vn_t30428);
vn_t30429 = 1;
{
{ VN_OWN Val v_7581 = ({
VN_OWN Val vn_t30430 = ({
VN_OWN Val vn_t30432 = ({
VN_OWN Val vn_t30434 = rt_retain(g_ctor_0);
rt_call_top(fn_1295_testRoot, 1, (Val[]){vn_t30434});
});
VN_OWN Val vn_t30433 = rt_str_new("/find-", 6);
rt_str_concat(vn_t30432, vn_t30433);
});
VN_OWN Val vn_t30431 = ({
VN_OWN Val vn_t30435 = ({
VN_OWN Val vn_t30436 = rt_retain(g_ctor_0);
rt_call_top(fn_1277_nextCounter, 1, (Val[]){vn_t30436});
});
rt_str_from_int(vn_t30435);
});
rt_str_concat(vn_t30430, vn_t30431);
});
{ VN_OWN Val v_7582 = ({
VN_OWN Val vn_t30437 = rt_str_new("-type f -name case.toml -not -path '*/.*'", 41);
VN_OWN Val vn_t30438 = rt_retain(v_7580);
VN_OWN Val vn_t30439 = rt_retain(v_7581);
rt_call_top(fn_1298_readLinesFromFind, 3, (Val[]){vn_t30437, vn_t30438, vn_t30439});
});
{ VN_OWN Val v_7583 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30440 = rt_retain(v_7581);
rt_retain(vn_bool(rt_file_exists(vn_t30440)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30441 = rt_retain(v_7581);
rt_remove_file(vn_t30441);
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_7582);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t30429) rt_match_fail();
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
VN_OWN Val vn_t30442 = rt_retain(args[0]);
int vn_t30443 = 0;
if (!vn_t30443) {
VN_OWN Val v_7584 = rt_retain(vn_t30442);
vn_t30443 = 1;
{
{ VN_OWN Val v_7585 = ({
VN_OWN Val vn_t30444 = ({
VN_OWN Val vn_t30446 = ({
VN_OWN Val vn_t30448 = rt_retain(g_ctor_0);
rt_call_top(fn_1295_testRoot, 1, (Val[]){vn_t30448});
});
VN_OWN Val vn_t30447 = rt_str_new("/family-", 8);
rt_str_concat(vn_t30446, vn_t30447);
});
VN_OWN Val vn_t30445 = ({
VN_OWN Val vn_t30449 = ({
VN_OWN Val vn_t30450 = rt_retain(g_ctor_0);
rt_call_top(fn_1277_nextCounter, 1, (Val[]){vn_t30450});
});
rt_str_from_int(vn_t30449);
});
rt_str_concat(vn_t30444, vn_t30445);
});
{ VN_OWN Val v_7586 = ({
VN_OWN Val vn_t30451 = rt_str_new("-maxdepth 1 -type f -name '*.vuna'", 34);
VN_OWN Val vn_t30452 = rt_retain(v_7584);
VN_OWN Val vn_t30453 = rt_retain(v_7585);
rt_call_top(fn_1298_readLinesFromFind, 3, (Val[]){vn_t30451, vn_t30452, vn_t30453});
});
{ VN_OWN Val v_7587 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30454 = rt_retain(v_7585);
rt_retain(vn_bool(rt_file_exists(vn_t30454)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30455 = rt_retain(v_7585);
rt_remove_file(vn_t30455);
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_7586);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t30443) rt_match_fail();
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
VN_OWN Val vn_t30456 = rt_retain(args[0]);
int vn_t30457 = 0;
if (!vn_t30457) {
VN_OWN Val v_7588 = rt_retain(vn_t30456);
vn_t30457 = 1;
{
{ VN_OWN Val v_7589 = ({
VN_OWN Val vn_t30458 = rt_retain(v_7588);
rt_str_length(vn_t30458);
});
{ VN_OWN Val v_7590 = ({
VN_OWN Val vn_t30459 = rt_retain(v_7588);
VN_OWN Val vn_t30460 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30461 = rt_retain(v_7589);
VN_OWN Val vn_t30462 = ({
VN_OWN Val vn_t30463 = rt_int((int64_t)1LL);
rt_neg(vn_t30463);
});
rt_call_top(fn_1302_lastSlashIdx, 4, (Val[]){vn_t30459, vn_t30460, vn_t30461, vn_t30462});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30464 = rt_retain(v_7590);
VN_OWN Val vn_t30465 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t30464, vn_t30465)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7588);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30466 = ({
VN_OWN Val vn_t30467 = rt_retain(v_7590);
VN_OWN Val vn_t30468 = rt_int((int64_t)1LL);
rt_add(vn_t30467, vn_t30468);
});
VN_OWN Val vn_t30469 = ({
VN_OWN Val vn_t30470 = ({
VN_OWN Val vn_t30472 = rt_retain(v_7589);
VN_OWN Val vn_t30473 = rt_retain(v_7590);
rt_sub(vn_t30472, vn_t30473);
});
VN_OWN Val vn_t30471 = rt_int((int64_t)1LL);
rt_sub(vn_t30470, vn_t30471);
});
VN_OWN Val vn_t30474 = rt_retain(v_7588);
rt_str_substring(vn_t30466, vn_t30469, vn_t30474);
});
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t30457) rt_match_fail();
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
VN_OWN Val vn_t30475 = rt_retain(args[0]);
VN_OWN Val vn_t30476 = rt_retain(args[1]);
VN_OWN Val vn_t30477 = rt_retain(args[2]);
VN_OWN Val vn_t30478 = rt_retain(args[3]);
int vn_t30479 = 0;
if (!vn_t30479) {
VN_OWN Val v_7591 = rt_retain(vn_t30475);
VN_OWN Val v_7592 = rt_retain(vn_t30476);
VN_OWN Val v_7593 = rt_retain(vn_t30477);
VN_OWN Val v_7594 = rt_retain(vn_t30478);
vn_t30479 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30480 = rt_retain(v_7592);
VN_OWN Val vn_t30481 = rt_retain(v_7593);
rt_retain(vn_bool(rt_ge(vn_t30480, vn_t30481)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7594);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30482 = ({
VN_OWN Val vn_t30484 = rt_retain(v_7591);
VN_OWN Val vn_t30485 = rt_retain(v_7592);
rt_str_at(vn_t30484, vn_t30485);
});
VN_OWN Val vn_t30483 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t30482, vn_t30483)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7591);
Val vn_ta_1 = ({
VN_OWN Val vn_t30486 = rt_retain(v_7592);
VN_OWN Val vn_t30487 = rt_int((int64_t)1LL);
rt_add(vn_t30486, vn_t30487);
});
Val vn_ta_2 = rt_retain(v_7593);
Val vn_ta_3 = rt_retain(v_7592);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_7591);
Val vn_ta_1 = ({
VN_OWN Val vn_t30488 = rt_retain(v_7592);
VN_OWN Val vn_t30489 = rt_int((int64_t)1LL);
rt_add(vn_t30488, vn_t30489);
});
Val vn_ta_2 = rt_retain(v_7593);
Val vn_ta_3 = rt_retain(v_7594);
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
if (!vn_t30479) rt_match_fail();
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
VN_OWN Val vn_t30490 = rt_retain(args[0]);
int vn_t30491 = 0;
if (!vn_t30491) {
VN_OWN Val v_7595 = rt_retain(vn_t30490);
vn_t30491 = 1;
{
{ VN_OWN Val v_7596 = ({
VN_OWN Val vn_t30492 = rt_retain(v_7595);
rt_str_length(vn_t30492);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30493 = rt_retain(v_7596);
VN_OWN Val vn_t30494 = rt_int((int64_t)5LL);
rt_retain(vn_bool(rt_ge(vn_t30493, vn_t30494)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30495 = ({
VN_OWN Val vn_t30497 = ({
VN_OWN Val vn_t30498 = rt_retain(v_7596);
VN_OWN Val vn_t30499 = rt_int((int64_t)5LL);
rt_sub(vn_t30498, vn_t30499);
});
VN_OWN Val vn_t30500 = rt_int((int64_t)5LL);
VN_OWN Val vn_t30501 = rt_retain(v_7595);
rt_str_substring(vn_t30497, vn_t30500, vn_t30501);
});
VN_OWN Val vn_t30496 = rt_str_new(".vuna", 5);
rt_retain(vn_bool(rt_eq(vn_t30495, vn_t30496)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30502 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30503 = ({
VN_OWN Val vn_t30504 = rt_retain(v_7596);
VN_OWN Val vn_t30505 = rt_int((int64_t)5LL);
rt_sub(vn_t30504, vn_t30505);
});
VN_OWN Val vn_t30506 = rt_retain(v_7595);
rt_str_substring(vn_t30502, vn_t30503, vn_t30506);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7595);
goto vn_loop_done;

}
}

} else {
vn_result = rt_retain(v_7595);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t30491) rt_match_fail();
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
VN_OWN Val vn_t30507 = rt_retain(args[0]);
int vn_t30508 = 0;
if (!vn_t30508) {
VN_OWN Val v_7599 = rt_retain(vn_t30507);
vn_t30508 = 1;
{
{ VN_OWN Val v_7600 = ({
VN_OWN Val vn_t30509 = ({
VN_OWN Val vn_t30510 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30510, 199));
});
VN_OWN Val vn_t30511 = ({
VN_OWN Val vn_t30512 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30512, 201));
});
rt_call_top(fn_1247_joinPath, 2, (Val[]){vn_t30509, vn_t30511});
});
{ VN_OWN Val v_7601 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30513 = ({
VN_OWN Val vn_t30515 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30515, 202));
});
VN_OWN Val vn_t30514 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30513, vn_t30514)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30516 = ({
VN_OWN Val vn_t30517 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30517, 199));
});
VN_OWN Val vn_t30518 = ({
VN_OWN Val vn_t30519 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30519, 202));
});
rt_call_top(fn_1247_joinPath, 2, (Val[]){vn_t30516, vn_t30518});
}));
});
{ VN_OWN Val v_7602 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30520 = ({
VN_OWN Val vn_t30522 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30522, 204));
});
VN_OWN Val vn_t30521 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30520, vn_t30521)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30523 = ({
VN_OWN Val vn_t30524 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30524, 199));
});
VN_OWN Val vn_t30525 = ({
VN_OWN Val vn_t30526 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30526, 204));
});
rt_call_top(fn_1247_joinPath, 2, (Val[]){vn_t30523, vn_t30525});
}));
});
{ VN_OWN Val v_7603 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30527 = ({
VN_OWN Val vn_t30529 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30529, 206));
});
VN_OWN Val vn_t30528 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30527, vn_t30528)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30530 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30530, 199));
})) : (({
VN_OWN Val vn_t30531 = ({
VN_OWN Val vn_t30532 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30532, 199));
});
VN_OWN Val vn_t30533 = ({
VN_OWN Val vn_t30534 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30534, 206));
});
rt_call_top(fn_1247_joinPath, 2, (Val[]){vn_t30531, vn_t30533});
}));
});
{ VN_OWN Val v_7604 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30535 = ({
VN_OWN Val vn_t30537 = ({
VN_OWN Val vn_t30538 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30538, 203));
});
rt_array_length(vn_t30537);
});
VN_OWN Val vn_t30536 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t30535, vn_t30536)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30539 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30539, 203));
})) : (({
VN_OWN Val vn_t30540 = rt_retain(v_7602);
rt_call_top(fn_1276_readArgsFile, 1, (Val[]){vn_t30540});
}));
});
vn_result = ({
VN_OWN Val vn_t30541 = ({
VN_OWN Val vn_t30542 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30542, 200));
});
VN_OWN Val vn_t30543 = ({
VN_OWN Val vn_t30544 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30544, 198));
});
VN_OWN Val vn_t30545 = rt_retain(v_7600);
VN_OWN Val vn_t30546 = rt_retain(v_7601);
VN_OWN Val vn_t30547 = rt_retain(v_7604);
VN_OWN Val vn_t30548 = rt_retain(v_7602);
VN_OWN Val vn_t30549 = ({
VN_OWN Val vn_t30550 = rt_retain(v_7599);
rt_retain(rt_rec_get(vn_t30550, 205));
});
VN_OWN Val vn_t30551 = rt_retain(v_7603);
rt_alloc_rec(8, (const uint32_t[]){209, 210, 211, 212, 213, 214, 215, 216}, (const Val[]){vn_t30541, vn_t30543, vn_t30545, vn_t30546, vn_t30547, vn_t30548, vn_t30549, vn_t30551});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t30508) rt_match_fail();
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
VN_OWN Val vn_t30552 = rt_retain(args[0]);
int vn_t30553 = 0;
if (!vn_t30553) {
VN_OWN Val v_7605 = rt_retain(vn_t30552);
vn_t30553 = 1;
{
{ VN_OWN Val v_7606 = ({
VN_OWN Val vn_t30554 = rt_retain(v_7605);
rt_call_top(fn_1263_parseManifestFile, 1, (Val[]){vn_t30554});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30555 = rt_retain(v_7606);
rt_retain(rt_rec_get(vn_t30555, 207));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7607 = ({
VN_OWN Val vn_t30556 = ({
VN_OWN Val vn_t30557 = rt_retain(v_7606);
rt_retain(rt_rec_get(vn_t30557, 199));
});
rt_call_top(fn_1300_findFamilyEntries, 1, (Val[]){vn_t30556});
});
{ VN_OWN Val v_7608 = ({
VN_OWN Val vn_t30558 = rt_retain(g_ctor_0);
rt_array_new(vn_t30558);
});
{ VN_OWN Val v_7609 = ({
VN_OWN Val vn_t30559 = rt_retain(v_7606);
VN_OWN Val vn_t30560 = rt_retain(v_7607);
VN_OWN Val vn_t30561 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30562 = ({
VN_OWN Val vn_t30563 = rt_retain(v_7607);
rt_array_length(vn_t30563);
});
VN_OWN Val vn_t30564 = rt_retain(v_7608);
rt_call_top(fn_1307_familySpecsGo, 5, (Val[]){vn_t30559, vn_t30560, vn_t30561, vn_t30562, vn_t30564});
});
vn_result = rt_retain(v_7608);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_7610 = ({
VN_OWN Val vn_t30565 = rt_retain(g_ctor_0);
rt_array_new(vn_t30565);
});
{ VN_OWN Val v_7611 = ({
VN_OWN Val vn_t30566 = rt_retain(v_7610);
VN_OWN Val vn_t30567 = ({
VN_OWN Val vn_t30568 = rt_retain(v_7606);
rt_call_top(fn_1305_resolveSpec, 1, (Val[]){vn_t30568});
});
(rt_array_push(vn_t30566, vn_t30567), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7610);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t30553) rt_match_fail();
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
VN_OWN Val vn_t30569 = rt_retain(args[0]);
VN_OWN Val vn_t30570 = rt_retain(args[1]);
VN_OWN Val vn_t30571 = rt_retain(args[2]);
VN_OWN Val vn_t30572 = rt_retain(args[3]);
VN_OWN Val vn_t30573 = rt_retain(args[4]);
int vn_t30574 = 0;
if (!vn_t30574) {
VN_OWN Val v_7612 = rt_retain(vn_t30569);
VN_OWN Val v_7613 = rt_retain(vn_t30570);
VN_OWN Val v_7614 = rt_retain(vn_t30571);
VN_OWN Val v_7615 = rt_retain(vn_t30572);
VN_OWN Val v_7616 = rt_retain(vn_t30573);
vn_t30574 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30575 = rt_retain(v_7614);
VN_OWN Val vn_t30576 = rt_retain(v_7615);
rt_retain(vn_bool(rt_ge(vn_t30575, vn_t30576)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7617 = ({
VN_OWN Val vn_t30577 = ({
VN_OWN Val vn_t30578 = ({
VN_OWN Val vn_t30579 = rt_retain(v_7613);
VN_OWN Val vn_t30580 = rt_retain(v_7614);
rt_array_get(vn_t30579, vn_t30580);
});
rt_call_top(fn_1301_basenameOf, 1, (Val[]){vn_t30578});
});
rt_call_top(fn_1303_stripVunaExt, 1, (Val[]){vn_t30577});
});
{ VN_OWN Val v_7618 = ({
VN_OWN Val vn_t30581 = rt_retain(v_7612);
VN_OWN Val vn_t30582 = rt_retain(v_7617);
rt_call_top(fn_1270_expandMember, 2, (Val[]){vn_t30581, vn_t30582});
});
{ VN_OWN Val v_7619 = ({
VN_OWN Val vn_t30583 = rt_retain(v_7618);
rt_call_top(fn_1305_resolveSpec, 1, (Val[]){vn_t30583});
});
{ VN_OWN Val v_7620 = ({
VN_OWN Val vn_t30584 = rt_retain(v_7616);
VN_OWN Val vn_t30585 = rt_retain(v_7619);
(rt_array_push(vn_t30584, vn_t30585), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7612);
Val vn_ta_1 = rt_retain(v_7613);
Val vn_ta_2 = ({
VN_OWN Val vn_t30586 = rt_retain(v_7614);
VN_OWN Val vn_t30587 = rt_int((int64_t)1LL);
rt_add(vn_t30586, vn_t30587);
});
Val vn_ta_3 = rt_retain(v_7615);
Val vn_ta_4 = rt_retain(v_7616);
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
if (!vn_t30574) rt_match_fail();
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
VN_OWN Val vn_t30588 = rt_retain(args[0]);
int vn_t30589 = 0;
if (!vn_t30589) {
VN_OWN Val v_7621 = rt_retain(vn_t30588);
vn_t30589 = 1;
{
{ VN_OWN Val v_7622 = ({
VN_OWN Val vn_t30590 = rt_retain(g_ctor_0);
rt_array_new(vn_t30590);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30591 = rt_retain(v_7621);
rt_call_top(fn_1292_pathIsDir, 1, (Val[]){vn_t30591});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7623 = ({
VN_OWN Val vn_t30592 = rt_retain(v_7621);
rt_call_top(fn_1299_findCaseManifests, 1, (Val[]){vn_t30592});
});
{ VN_OWN Val v_7624 = ({
VN_OWN Val vn_t30593 = rt_retain(v_7623);
VN_OWN Val vn_t30594 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30595 = ({
VN_OWN Val vn_t30596 = rt_retain(v_7623);
rt_array_length(vn_t30596);
});
VN_OWN Val vn_t30597 = rt_retain(v_7622);
rt_call_top(fn_1309_discoverFromManifests, 4, (Val[]){vn_t30593, vn_t30594, vn_t30595, vn_t30597});
});
vn_result = rt_retain(v_7622);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30598 = rt_retain(v_7621);
rt_call_top(fn_1293_pathIsFile, 1, (Val[]){vn_t30598});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30599 = ({
VN_OWN Val vn_t30601 = rt_retain(v_7621);
rt_call_top(fn_1301_basenameOf, 1, (Val[]){vn_t30601});
});
VN_OWN Val vn_t30600 = rt_str_new("case.toml", 9);
rt_retain(vn_bool(rt_eq(vn_t30599, vn_t30600)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7625 = ({
VN_OWN Val vn_t30602 = rt_retain(v_7621);
rt_call_top(fn_1306_specsForManifest, 1, (Val[]){vn_t30602});
});
{ VN_OWN Val v_7626 = ({
VN_OWN Val vn_t30603 = rt_retain(v_7625);
VN_OWN Val vn_t30604 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30605 = ({
VN_OWN Val vn_t30606 = rt_retain(v_7625);
rt_array_length(vn_t30606);
});
VN_OWN Val vn_t30607 = rt_retain(v_7622);
rt_call_top(fn_1310_appendSpecs, 4, (Val[]){vn_t30603, vn_t30604, vn_t30605, vn_t30607});
});
vn_result = rt_retain(v_7622);
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t30608 = ({
VN_OWN Val vn_t30609 = rt_str_new("test target must be a directory or case.toml: ", 46);
VN_OWN Val vn_t30610 = rt_retain(v_7621);
rt_str_concat(vn_t30609, vn_t30610);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30608});
}
goto vn_loop_done;

}
}

} else {
{
VN_OWN Val vn_t30611 = ({
VN_OWN Val vn_t30612 = rt_str_new("test: no such file or directory: ", 33);
VN_OWN Val vn_t30613 = rt_retain(v_7621);
rt_str_concat(vn_t30612, vn_t30613);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30611});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t30589) rt_match_fail();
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
VN_OWN Val vn_t30614 = rt_retain(args[0]);
VN_OWN Val vn_t30615 = rt_retain(args[1]);
VN_OWN Val vn_t30616 = rt_retain(args[2]);
VN_OWN Val vn_t30617 = rt_retain(args[3]);
int vn_t30618 = 0;
if (!vn_t30618) {
VN_OWN Val v_7627 = rt_retain(vn_t30614);
VN_OWN Val v_7628 = rt_retain(vn_t30615);
VN_OWN Val v_7629 = rt_retain(vn_t30616);
VN_OWN Val v_7630 = rt_retain(vn_t30617);
vn_t30618 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30619 = rt_retain(v_7628);
VN_OWN Val vn_t30620 = rt_retain(v_7629);
rt_retain(vn_bool(rt_ge(vn_t30619, vn_t30620)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7631 = ({
VN_OWN Val vn_t30621 = ({
VN_OWN Val vn_t30622 = rt_retain(v_7627);
VN_OWN Val vn_t30623 = rt_retain(v_7628);
rt_array_get(vn_t30622, vn_t30623);
});
rt_call_top(fn_1306_specsForManifest, 1, (Val[]){vn_t30621});
});
{ VN_OWN Val v_7632 = ({
VN_OWN Val vn_t30624 = rt_retain(v_7631);
VN_OWN Val vn_t30625 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30626 = ({
VN_OWN Val vn_t30627 = rt_retain(v_7631);
rt_array_length(vn_t30627);
});
VN_OWN Val vn_t30628 = rt_retain(v_7630);
rt_call_top(fn_1310_appendSpecs, 4, (Val[]){vn_t30624, vn_t30625, vn_t30626, vn_t30628});
});
Val vn_ta_0 = rt_retain(v_7627);
Val vn_ta_1 = ({
VN_OWN Val vn_t30629 = rt_retain(v_7628);
VN_OWN Val vn_t30630 = rt_int((int64_t)1LL);
rt_add(vn_t30629, vn_t30630);
});
Val vn_ta_2 = rt_retain(v_7629);
Val vn_ta_3 = rt_retain(v_7630);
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
if (!vn_t30618) rt_match_fail();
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
VN_OWN Val vn_t30631 = rt_retain(args[0]);
VN_OWN Val vn_t30632 = rt_retain(args[1]);
VN_OWN Val vn_t30633 = rt_retain(args[2]);
VN_OWN Val vn_t30634 = rt_retain(args[3]);
int vn_t30635 = 0;
if (!vn_t30635) {
VN_OWN Val v_7633 = rt_retain(vn_t30631);
VN_OWN Val v_7634 = rt_retain(vn_t30632);
VN_OWN Val v_7635 = rt_retain(vn_t30633);
VN_OWN Val v_7636 = rt_retain(vn_t30634);
vn_t30635 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30636 = rt_retain(v_7634);
VN_OWN Val vn_t30637 = rt_retain(v_7635);
rt_retain(vn_bool(rt_ge(vn_t30636, vn_t30637)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7637 = ({
VN_OWN Val vn_t30638 = rt_retain(v_7636);
VN_OWN Val vn_t30639 = ({
VN_OWN Val vn_t30640 = rt_retain(v_7633);
VN_OWN Val vn_t30641 = rt_retain(v_7634);
rt_array_get(vn_t30640, vn_t30641);
});
(rt_array_push(vn_t30638, vn_t30639), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7633);
Val vn_ta_1 = ({
VN_OWN Val vn_t30642 = rt_retain(v_7634);
VN_OWN Val vn_t30643 = rt_int((int64_t)1LL);
rt_add(vn_t30642, vn_t30643);
});
Val vn_ta_2 = rt_retain(v_7635);
Val vn_ta_3 = rt_retain(v_7636);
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
if (!vn_t30635) rt_match_fail();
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
VN_OWN Val vn_t30644 = rt_retain(args[0]);
VN_OWN Val vn_t30645 = rt_retain(args[1]);
int vn_t30646 = 0;
if (!vn_t30646) {
VN_OWN Val v_7638 = rt_retain(vn_t30644);
VN_OWN Val v_7639 = rt_retain(vn_t30645);
vn_t30646 = 1;
{
{ VN_OWN Val v_7640 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30647 = rt_retain(v_7638);
VN_OWN Val vn_t30648 = rt_str_new("name", 4);
rt_retain(vn_bool(rt_map_has(vn_t30647, vn_t30648)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30649 = rt_retain(v_7638);
VN_OWN Val vn_t30650 = rt_str_new("name", 4);
VN_OWN Val vn_t30651 = ({
VN_OWN Val vn_t30652 = rt_retain(g_ctor_0);
rt_array_new(vn_t30652);
});
rt_map_get(vn_t30649, vn_t30650, vn_t30651);
})) : (({
VN_OWN Val vn_t30653 = rt_retain(g_ctor_0);
rt_array_new(vn_t30653);
}));
});
{ VN_OWN Val v_7641 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30654 = rt_retain(v_7638);
VN_OWN Val vn_t30655 = rt_str_new("only", 4);
rt_retain(vn_bool(rt_map_has(vn_t30654, vn_t30655)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30656 = rt_retain(v_7638);
VN_OWN Val vn_t30657 = rt_str_new("only", 4);
VN_OWN Val vn_t30658 = ({
VN_OWN Val vn_t30659 = rt_retain(g_ctor_0);
rt_array_new(vn_t30659);
});
rt_map_get(vn_t30656, vn_t30657, vn_t30658);
})) : (({
VN_OWN Val vn_t30660 = rt_retain(g_ctor_0);
rt_array_new(vn_t30660);
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30661 = ({
VN_OWN Val vn_t30663 = rt_retain(v_7640);
rt_array_length(vn_t30663);
});
VN_OWN Val vn_t30662 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t30661, vn_t30662)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7642 = ({
VN_OWN Val vn_t30664 = rt_retain(g_ctor_0);
rt_array_new(vn_t30664);
});
{ VN_OWN Val v_7643 = ({
VN_OWN Val vn_t30665 = rt_retain(v_7639);
VN_OWN Val vn_t30666 = rt_retain(v_7640);
VN_OWN Val vn_t30667 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30668 = ({
VN_OWN Val vn_t30669 = rt_retain(v_7639);
rt_array_length(vn_t30669);
});
VN_OWN Val vn_t30670 = rt_retain(v_7642);
rt_call_top(fn_1312_selectByNames, 5, (Val[]){vn_t30665, vn_t30666, vn_t30667, vn_t30668, vn_t30670});
});
vn_result = rt_retain(v_7642);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30671 = ({
VN_OWN Val vn_t30673 = rt_retain(v_7641);
rt_array_length(vn_t30673);
});
VN_OWN Val vn_t30672 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30671, vn_t30672)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7639);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7644 = ({
VN_OWN Val vn_t30674 = rt_retain(g_ctor_0);
rt_array_new(vn_t30674);
});
{ VN_OWN Val v_7645 = ({
VN_OWN Val vn_t30675 = rt_retain(v_7639);
VN_OWN Val vn_t30676 = rt_retain(v_7641);
VN_OWN Val vn_t30677 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30678 = ({
VN_OWN Val vn_t30679 = rt_retain(v_7639);
rt_array_length(vn_t30679);
});
VN_OWN Val vn_t30680 = rt_retain(v_7644);
rt_call_top(fn_1314_selectSpecsGo, 5, (Val[]){vn_t30675, vn_t30676, vn_t30677, vn_t30678, vn_t30680});
});
vn_result = rt_retain(v_7644);
goto vn_loop_done;

}

}

}
}

}
}

}

}

}

}
if (!vn_t30646) rt_match_fail();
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
VN_OWN Val vn_t30681 = rt_retain(args[0]);
VN_OWN Val vn_t30682 = rt_retain(args[1]);
VN_OWN Val vn_t30683 = rt_retain(args[2]);
VN_OWN Val vn_t30684 = rt_retain(args[3]);
VN_OWN Val vn_t30685 = rt_retain(args[4]);
int vn_t30686 = 0;
if (!vn_t30686) {
VN_OWN Val v_7646 = rt_retain(vn_t30681);
VN_OWN Val v_7647 = rt_retain(vn_t30682);
VN_OWN Val v_7648 = rt_retain(vn_t30683);
VN_OWN Val v_7649 = rt_retain(vn_t30684);
VN_OWN Val v_7650 = rt_retain(vn_t30685);
vn_t30686 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30687 = rt_retain(v_7648);
VN_OWN Val vn_t30688 = rt_retain(v_7649);
rt_retain(vn_bool(rt_ge(vn_t30687, vn_t30688)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7651 = ({
VN_OWN Val vn_t30689 = rt_retain(v_7646);
VN_OWN Val vn_t30690 = rt_retain(v_7648);
rt_array_get(vn_t30689, vn_t30690);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30691 = rt_retain(v_7647);
VN_OWN Val vn_t30692 = ({
VN_OWN Val vn_t30693 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30693, 209));
});
VN_OWN Val vn_t30694 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30695 = ({
VN_OWN Val vn_t30696 = rt_retain(v_7647);
rt_array_length(vn_t30696);
});
rt_call_top(fn_1313_matchesExact, 4, (Val[]){vn_t30691, vn_t30692, vn_t30694, vn_t30695});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7652 = ({
VN_OWN Val vn_t30697 = rt_retain(v_7650);
VN_OWN Val vn_t30698 = rt_retain(v_7651);
(rt_array_push(vn_t30697, vn_t30698), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7646);
Val vn_ta_1 = rt_retain(v_7647);
Val vn_ta_2 = ({
VN_OWN Val vn_t30699 = rt_retain(v_7648);
VN_OWN Val vn_t30700 = rt_int((int64_t)1LL);
rt_add(vn_t30699, vn_t30700);
});
Val vn_ta_3 = rt_retain(v_7649);
Val vn_ta_4 = rt_retain(v_7650);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7646);
Val vn_ta_1 = rt_retain(v_7647);
Val vn_ta_2 = ({
VN_OWN Val vn_t30701 = rt_retain(v_7648);
VN_OWN Val vn_t30702 = rt_int((int64_t)1LL);
rt_add(vn_t30701, vn_t30702);
});
Val vn_ta_3 = rt_retain(v_7649);
Val vn_ta_4 = rt_retain(v_7650);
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
if (!vn_t30686) rt_match_fail();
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
VN_OWN Val vn_t30703 = rt_retain(args[0]);
VN_OWN Val vn_t30704 = rt_retain(args[1]);
VN_OWN Val vn_t30705 = rt_retain(args[2]);
VN_OWN Val vn_t30706 = rt_retain(args[3]);
int vn_t30707 = 0;
if (!vn_t30707) {
VN_OWN Val v_7653 = rt_retain(vn_t30703);
VN_OWN Val v_7654 = rt_retain(vn_t30704);
VN_OWN Val v_7655 = rt_retain(vn_t30705);
VN_OWN Val v_7656 = rt_retain(vn_t30706);
vn_t30707 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30708 = rt_retain(v_7655);
VN_OWN Val vn_t30709 = rt_retain(v_7656);
rt_retain(vn_bool(rt_ge(vn_t30708, vn_t30709)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30710 = rt_retain(v_7654);
VN_OWN Val vn_t30711 = ({
VN_OWN Val vn_t30712 = rt_retain(v_7653);
VN_OWN Val vn_t30713 = rt_retain(v_7655);
rt_array_get(vn_t30712, vn_t30713);
});
rt_retain(vn_bool(rt_eq(vn_t30710, vn_t30711)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7653);
Val vn_ta_1 = rt_retain(v_7654);
Val vn_ta_2 = ({
VN_OWN Val vn_t30714 = rt_retain(v_7655);
VN_OWN Val vn_t30715 = rt_int((int64_t)1LL);
rt_add(vn_t30714, vn_t30715);
});
Val vn_ta_3 = rt_retain(v_7656);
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
if (!vn_t30707) rt_match_fail();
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
VN_OWN Val vn_t30716 = rt_retain(args[0]);
VN_OWN Val vn_t30717 = rt_retain(args[1]);
VN_OWN Val vn_t30718 = rt_retain(args[2]);
VN_OWN Val vn_t30719 = rt_retain(args[3]);
VN_OWN Val vn_t30720 = rt_retain(args[4]);
int vn_t30721 = 0;
if (!vn_t30721) {
VN_OWN Val v_7657 = rt_retain(vn_t30716);
VN_OWN Val v_7658 = rt_retain(vn_t30717);
VN_OWN Val v_7659 = rt_retain(vn_t30718);
VN_OWN Val v_7660 = rt_retain(vn_t30719);
VN_OWN Val v_7661 = rt_retain(vn_t30720);
vn_t30721 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30722 = rt_retain(v_7659);
VN_OWN Val vn_t30723 = rt_retain(v_7660);
rt_retain(vn_bool(rt_ge(vn_t30722, vn_t30723)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7662 = ({
VN_OWN Val vn_t30724 = rt_retain(v_7657);
VN_OWN Val vn_t30725 = rt_retain(v_7659);
rt_array_get(vn_t30724, vn_t30725);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30726 = rt_retain(v_7658);
VN_OWN Val vn_t30727 = ({
VN_OWN Val vn_t30728 = rt_retain(v_7662);
rt_retain(rt_rec_get(vn_t30728, 209));
});
VN_OWN Val vn_t30729 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30730 = ({
VN_OWN Val vn_t30731 = rt_retain(v_7658);
rt_array_length(vn_t30731);
});
rt_call_top(fn_1315_matchesAny, 4, (Val[]){vn_t30726, vn_t30727, vn_t30729, vn_t30730});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7663 = ({
VN_OWN Val vn_t30732 = rt_retain(v_7661);
VN_OWN Val vn_t30733 = rt_retain(v_7662);
(rt_array_push(vn_t30732, vn_t30733), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7657);
Val vn_ta_1 = rt_retain(v_7658);
Val vn_ta_2 = ({
VN_OWN Val vn_t30734 = rt_retain(v_7659);
VN_OWN Val vn_t30735 = rt_int((int64_t)1LL);
rt_add(vn_t30734, vn_t30735);
});
Val vn_ta_3 = rt_retain(v_7660);
Val vn_ta_4 = rt_retain(v_7661);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7657);
Val vn_ta_1 = rt_retain(v_7658);
Val vn_ta_2 = ({
VN_OWN Val vn_t30736 = rt_retain(v_7659);
VN_OWN Val vn_t30737 = rt_int((int64_t)1LL);
rt_add(vn_t30736, vn_t30737);
});
Val vn_ta_3 = rt_retain(v_7660);
Val vn_ta_4 = rt_retain(v_7661);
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
if (!vn_t30721) rt_match_fail();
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
VN_OWN Val vn_t30738 = rt_retain(args[0]);
VN_OWN Val vn_t30739 = rt_retain(args[1]);
VN_OWN Val vn_t30740 = rt_retain(args[2]);
VN_OWN Val vn_t30741 = rt_retain(args[3]);
int vn_t30742 = 0;
if (!vn_t30742) {
VN_OWN Val v_7664 = rt_retain(vn_t30738);
VN_OWN Val v_7665 = rt_retain(vn_t30739);
VN_OWN Val v_7666 = rt_retain(vn_t30740);
VN_OWN Val v_7667 = rt_retain(vn_t30741);
vn_t30742 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30743 = rt_retain(v_7666);
VN_OWN Val vn_t30744 = rt_retain(v_7667);
rt_retain(vn_bool(rt_ge(vn_t30743, vn_t30744)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30745 = rt_retain(v_7665);
VN_OWN Val vn_t30746 = ({
VN_OWN Val vn_t30747 = rt_retain(v_7664);
VN_OWN Val vn_t30748 = rt_retain(v_7666);
rt_array_get(vn_t30747, vn_t30748);
});
rt_call_top(fn_1288_containsText, 2, (Val[]){vn_t30745, vn_t30746});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7664);
Val vn_ta_1 = rt_retain(v_7665);
Val vn_ta_2 = ({
VN_OWN Val vn_t30749 = rt_retain(v_7666);
VN_OWN Val vn_t30750 = rt_int((int64_t)1LL);
rt_add(vn_t30749, vn_t30750);
});
Val vn_ta_3 = rt_retain(v_7667);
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
if (!vn_t30742) rt_match_fail();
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
VN_OWN Val vn_t30751 = rt_retain(args[0]);
int vn_t30752 = 0;
if (!vn_t30752) {
VN_OWN Val v_7668 = rt_retain(vn_t30751);
vn_t30752 = 1;
{
{ VN_OWN Val v_7669 = ({
VN_OWN Val vn_t30753 = rt_retain(g_ctor_0);
rt_array_new(vn_t30753);
});
{ VN_OWN Val v_7670 = ({
VN_OWN Val vn_t30754 = rt_retain(v_7668);
VN_OWN Val vn_t30755 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30756 = ({
VN_OWN Val vn_t30757 = rt_retain(v_7668);
rt_array_length(vn_t30757);
});
VN_OWN Val vn_t30758 = rt_retain(v_7669);
rt_call_top(fn_1317_joinShellArgsGo, 4, (Val[]){vn_t30754, vn_t30755, vn_t30756, vn_t30758});
});
{
VN_OWN Val vn_t30759 = rt_retain(v_7669);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30759});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t30752) rt_match_fail();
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
VN_OWN Val vn_t30760 = rt_retain(args[0]);
VN_OWN Val vn_t30761 = rt_retain(args[1]);
VN_OWN Val vn_t30762 = rt_retain(args[2]);
VN_OWN Val vn_t30763 = rt_retain(args[3]);
int vn_t30764 = 0;
if (!vn_t30764) {
VN_OWN Val v_7671 = rt_retain(vn_t30760);
VN_OWN Val v_7672 = rt_retain(vn_t30761);
VN_OWN Val v_7673 = rt_retain(vn_t30762);
VN_OWN Val v_7674 = rt_retain(vn_t30763);
vn_t30764 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30765 = rt_retain(v_7672);
VN_OWN Val vn_t30766 = rt_retain(v_7673);
rt_retain(vn_bool(rt_ge(vn_t30765, vn_t30766)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7675 = ({
VN_OWN Val vn_t30767 = rt_retain(v_7674);
VN_OWN Val vn_t30768 = ({
VN_OWN Val vn_t30769 = ({
VN_OWN Val vn_t30770 = rt_retain(v_7671);
VN_OWN Val vn_t30771 = rt_retain(v_7672);
rt_array_get(vn_t30770, vn_t30771);
});
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30769});
});
(rt_array_push(vn_t30767, vn_t30768), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7676 = ({
VN_OWN Val vn_t30772 = rt_retain(v_7674);
VN_OWN Val vn_t30773 = rt_str_new(" ", 1);
(rt_array_push(vn_t30772, vn_t30773), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7671);
Val vn_ta_1 = ({
VN_OWN Val vn_t30774 = rt_retain(v_7672);
VN_OWN Val vn_t30775 = rt_int((int64_t)1LL);
rt_add(vn_t30774, vn_t30775);
});
Val vn_ta_2 = rt_retain(v_7673);
Val vn_ta_3 = rt_retain(v_7674);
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
if (!vn_t30764) rt_match_fail();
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
VN_OWN Val vn_t30776 = rt_retain(args[0]);
VN_OWN Val vn_t30777 = rt_retain(args[1]);
VN_OWN Val vn_t30778 = rt_retain(args[2]);
VN_OWN Val vn_t30779 = rt_retain(args[3]);
VN_OWN Val vn_t30780 = rt_retain(args[4]);
int vn_t30781 = 0;
if (!vn_t30781) {
VN_OWN Val v_7677 = rt_retain(vn_t30776);
VN_OWN Val v_7678 = rt_retain(vn_t30777);
VN_OWN Val v_7679 = rt_retain(vn_t30778);
VN_OWN Val v_7680 = rt_retain(vn_t30779);
VN_OWN Val v_7681 = rt_retain(vn_t30780);
vn_t30781 = 1;
{
{ VN_OWN Val v_7682 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30782 = rt_retain(v_7679);
VN_OWN Val vn_t30783 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t30782, vn_t30783)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30784 = ({
VN_OWN Val vn_t30786 = ({
VN_OWN Val vn_t30788 = rt_str_new("timeout -s TERM -k 2 ", 21);
VN_OWN Val vn_t30789 = ({
VN_OWN Val vn_t30790 = rt_retain(v_7679);
rt_str_from_int(vn_t30790);
});
rt_str_concat(vn_t30788, vn_t30789);
});
VN_OWN Val vn_t30787 = rt_str_new(" ", 1);
rt_str_concat(vn_t30786, vn_t30787);
});
VN_OWN Val vn_t30785 = rt_retain(v_7677);
rt_str_concat(vn_t30784, vn_t30785);
})) : (rt_retain(v_7677));
});
{ VN_OWN Val v_7683 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30791 = rt_retain(v_7678);
VN_OWN Val vn_t30792 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30791, vn_t30792)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7682)) : (({
VN_OWN Val vn_t30793 = ({
VN_OWN Val vn_t30795 = ({
VN_OWN Val vn_t30797 = rt_str_new("cd ", 3);
VN_OWN Val vn_t30798 = ({
VN_OWN Val vn_t30799 = rt_retain(v_7678);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30799});
});
rt_str_concat(vn_t30797, vn_t30798);
});
VN_OWN Val vn_t30796 = rt_str_new(" && ", 4);
rt_str_concat(vn_t30795, vn_t30796);
});
VN_OWN Val vn_t30794 = rt_retain(v_7682);
rt_str_concat(vn_t30793, vn_t30794);
}));
});
{ VN_OWN Val v_7684 = ({
VN_OWN Val vn_t30800 = ({
VN_OWN Val vn_t30802 = ({
VN_OWN Val vn_t30804 = ({
VN_OWN Val vn_t30806 = ({
VN_OWN Val vn_t30808 = rt_str_new("(", 1);
VN_OWN Val vn_t30809 = rt_retain(v_7683);
rt_str_concat(vn_t30808, vn_t30809);
});
VN_OWN Val vn_t30807 = rt_str_new(") > ", 4);
rt_str_concat(vn_t30806, vn_t30807);
});
VN_OWN Val vn_t30805 = ({
VN_OWN Val vn_t30810 = rt_retain(v_7680);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30810});
});
rt_str_concat(vn_t30804, vn_t30805);
});
VN_OWN Val vn_t30803 = rt_str_new(" 2> ", 4);
rt_str_concat(vn_t30802, vn_t30803);
});
VN_OWN Val vn_t30801 = ({
VN_OWN Val vn_t30811 = rt_retain(v_7681);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30811});
});
rt_str_concat(vn_t30800, vn_t30801);
});
{ VN_OWN Val v_7685 = ({
VN_OWN Val vn_t30812 = rt_retain(v_7684);
rt_system(vn_t30812);
});
{ VN_OWN Val v_7686 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30813 = rt_retain(v_7680);
rt_retain(vn_bool(rt_file_exists(vn_t30813)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30814 = rt_retain(v_7680);
rt_read_file(vn_t30814);
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_7687 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30815 = rt_retain(v_7681);
rt_retain(vn_bool(rt_file_exists(vn_t30815)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30816 = rt_retain(v_7681);
rt_read_file(vn_t30816);
})) : (rt_str_new("", 0));
});
vn_result = ({
VN_OWN Val vn_t30817 = rt_retain(v_7685);
VN_OWN Val vn_t30818 = rt_retain(v_7686);
VN_OWN Val vn_t30819 = rt_retain(v_7687);
VN_OWN Val vn_t30820 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30821 = rt_retain(v_7685);
VN_OWN Val vn_t30822 = rt_int((int64_t)124LL);
rt_retain(vn_bool(rt_eq(vn_t30821, vn_t30822)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30823 = rt_retain(v_7685);
VN_OWN Val vn_t30824 = rt_int((int64_t)137LL);
rt_retain(vn_bool(rt_eq(vn_t30823, vn_t30824)));
}));
});
rt_alloc_rec(4, (const uint32_t[]){217, 218, 219, 220}, (const Val[]){vn_t30817, vn_t30818, vn_t30819, vn_t30820});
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
Val fn_1319_effectiveTimeout(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30825 = rt_retain(args[0]);
VN_OWN Val vn_t30826 = rt_retain(args[1]);
int vn_t30827 = 0;
if (!vn_t30827) {
VN_OWN Val v_7688 = rt_retain(vn_t30825);
VN_OWN Val v_7689 = rt_retain(vn_t30826);
vn_t30827 = 1;
{
{ VN_OWN Val v_7690 = ({
VN_OWN Val vn_t30828 = rt_retain(v_7688);
VN_OWN Val vn_t30829 = rt_str_new("timeout", 7);
VN_OWN Val vn_t30830 = rt_int((int64_t)0LL);
rt_call_top(fn_1282_optInt, 3, (Val[]){vn_t30828, vn_t30829, vn_t30830});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30831 = rt_retain(v_7690);
VN_OWN Val vn_t30832 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t30831, vn_t30832)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30833 = rt_retain(v_7689);
rt_retain(rt_rec_get(vn_t30833, 215));
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30834 = ({
VN_OWN Val vn_t30836 = rt_retain(v_7689);
rt_retain(rt_rec_get(vn_t30836, 215));
});
VN_OWN Val vn_t30835 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t30834, vn_t30835)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7690);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30837 = rt_retain(v_7690);
VN_OWN Val vn_t30838 = ({
VN_OWN Val vn_t30839 = rt_retain(v_7689);
rt_retain(rt_rec_get(vn_t30839, 215));
});
rt_retain(vn_bool(rt_lt(vn_t30837, vn_t30838)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7690);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30840 = rt_retain(v_7689);
rt_retain(rt_rec_get(vn_t30840, 215));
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
if (!vn_t30827) rt_match_fail();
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
VN_OWN Val vn_t30841 = rt_retain(args[0]);
VN_OWN Val vn_t30842 = rt_retain(args[1]);
VN_OWN Val vn_t30843 = rt_retain(args[2]);
int vn_t30844 = 0;
if (!vn_t30844) {
VN_OWN Val v_7691 = rt_retain(vn_t30841);
VN_OWN Val v_7692 = rt_retain(vn_t30842);
VN_OWN Val v_7693 = rt_retain(vn_t30843);
vn_t30844 = 1;
{
{ VN_OWN Val v_7694 = ({
VN_OWN Val vn_t30845 = rt_retain(v_7691);
VN_OWN Val vn_t30846 = rt_str_new("compiler", 8);
VN_OWN Val vn_t30847 = rt_str_new("", 0);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30845, vn_t30846, vn_t30847});
});
{ VN_OWN Val v_7695 = ({
VN_OWN Val vn_t30848 = rt_retain(v_7691);
VN_OWN Val vn_t30849 = rt_str_new("prelude", 7);
VN_OWN Val vn_t30850 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30848, vn_t30849, vn_t30850});
});
{ VN_OWN Val v_7696 = ({
VN_OWN Val vn_t30851 = rt_retain(v_7691);
VN_OWN Val vn_t30852 = rt_str_new("runtime", 7);
VN_OWN Val vn_t30853 = rt_str_new("runtime", 7);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30851, vn_t30852, vn_t30853});
});
{ VN_OWN Val v_7697 = ({
VN_OWN Val vn_t30854 = rt_retain(v_7691);
VN_OWN Val vn_t30855 = rt_str_new("cc", 2);
VN_OWN Val vn_t30856 = rt_str_new("cc", 2);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30854, vn_t30855, vn_t30856});
});
{ VN_OWN Val v_7698 = ({
VN_OWN Val vn_t30857 = rt_retain(v_7691);
VN_OWN Val vn_t30858 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t30859 = rt_str_new("", 0);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30857, vn_t30858, vn_t30859});
});
{ VN_OWN Val v_7699 = ({
VN_OWN Val vn_t30860 = rt_retain(v_7691);
VN_OWN Val vn_t30861 = rt_str_new("split", 5);
VN_OWN Val vn_t30862 = rt_str_new("", 0);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30860, vn_t30861, vn_t30862});
});
{ VN_OWN Val v_7700 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30863 = rt_retain(v_7698);
VN_OWN Val vn_t30864 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30863, vn_t30864)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30865 = rt_str_new(" --runtime-obj ", 15);
VN_OWN Val vn_t30866 = ({
VN_OWN Val vn_t30867 = rt_retain(v_7698);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30867});
});
rt_str_concat(vn_t30865, vn_t30866);
}));
});
{ VN_OWN Val v_7701 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30868 = rt_retain(v_7699);
VN_OWN Val vn_t30869 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30868, vn_t30869)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30870 = rt_str_new(" --split ", 9);
VN_OWN Val vn_t30871 = ({
VN_OWN Val vn_t30872 = rt_retain(v_7699);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30872});
});
rt_str_concat(vn_t30870, vn_t30871);
}));
});
{ VN_OWN Val v_7702 = ({
VN_OWN Val vn_t30873 = rt_retain(g_ctor_0);
rt_array_new(vn_t30873);
});
{ VN_OWN Val v_7703 = ({
VN_OWN Val vn_t30874 = rt_retain(v_7702);
VN_OWN Val vn_t30875 = rt_retain(v_7694);
(rt_array_push(vn_t30874, vn_t30875), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7704 = ({
VN_OWN Val vn_t30876 = rt_retain(v_7702);
VN_OWN Val vn_t30877 = rt_str_new(" build ", 7);
(rt_array_push(vn_t30876, vn_t30877), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7705 = ({
VN_OWN Val vn_t30878 = rt_retain(v_7702);
VN_OWN Val vn_t30879 = ({
VN_OWN Val vn_t30880 = ({
VN_OWN Val vn_t30881 = rt_retain(v_7692);
rt_retain(rt_rec_get(vn_t30881, 211));
});
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30880});
});
(rt_array_push(vn_t30878, vn_t30879), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7706 = ({
VN_OWN Val vn_t30882 = rt_retain(v_7702);
VN_OWN Val vn_t30883 = rt_str_new(" -o ", 4);
(rt_array_push(vn_t30882, vn_t30883), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7707 = ({
VN_OWN Val vn_t30884 = rt_retain(v_7702);
VN_OWN Val vn_t30885 = ({
VN_OWN Val vn_t30886 = rt_retain(v_7693);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30886});
});
(rt_array_push(vn_t30884, vn_t30885), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7708 = ({
VN_OWN Val vn_t30887 = rt_retain(v_7702);
VN_OWN Val vn_t30888 = rt_str_new(" --root ", 8);
(rt_array_push(vn_t30887, vn_t30888), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7709 = ({
VN_OWN Val vn_t30889 = rt_retain(v_7702);
VN_OWN Val vn_t30890 = ({
VN_OWN Val vn_t30891 = ({
VN_OWN Val vn_t30892 = rt_retain(v_7692);
rt_retain(rt_rec_get(vn_t30892, 216));
});
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30891});
});
(rt_array_push(vn_t30889, vn_t30890), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7710 = ({
VN_OWN Val vn_t30893 = rt_retain(v_7702);
VN_OWN Val vn_t30894 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t30893, vn_t30894), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7711 = ({
VN_OWN Val vn_t30895 = rt_retain(v_7702);
VN_OWN Val vn_t30896 = ({
VN_OWN Val vn_t30897 = rt_retain(v_7695);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30897});
});
(rt_array_push(vn_t30895, vn_t30896), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7712 = ({
VN_OWN Val vn_t30898 = rt_retain(v_7702);
VN_OWN Val vn_t30899 = rt_str_new(" --runtime ", 11);
(rt_array_push(vn_t30898, vn_t30899), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7713 = ({
VN_OWN Val vn_t30900 = rt_retain(v_7702);
VN_OWN Val vn_t30901 = ({
VN_OWN Val vn_t30902 = rt_retain(v_7696);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30902});
});
(rt_array_push(vn_t30900, vn_t30901), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7714 = ({
VN_OWN Val vn_t30903 = rt_retain(v_7702);
VN_OWN Val vn_t30904 = rt_str_new(" --cc ", 6);
(rt_array_push(vn_t30903, vn_t30904), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7715 = ({
VN_OWN Val vn_t30905 = rt_retain(v_7702);
VN_OWN Val vn_t30906 = ({
VN_OWN Val vn_t30907 = rt_retain(v_7697);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30907});
});
(rt_array_push(vn_t30905, vn_t30906), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7716 = ({
VN_OWN Val vn_t30908 = rt_retain(v_7702);
VN_OWN Val vn_t30909 = rt_retain(v_7700);
(rt_array_push(vn_t30908, vn_t30909), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7717 = ({
VN_OWN Val vn_t30910 = rt_retain(v_7702);
VN_OWN Val vn_t30911 = rt_retain(v_7701);
(rt_array_push(vn_t30910, vn_t30911), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30912 = rt_retain(v_7702);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30912});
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
if (!vn_t30844) rt_match_fail();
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
VN_OWN Val vn_t30913 = rt_retain(args[0]);
VN_OWN Val vn_t30914 = rt_retain(args[1]);
int vn_t30915 = 0;
if (!vn_t30915) {
VN_OWN Val v_7718 = rt_retain(vn_t30913);
VN_OWN Val v_7719 = rt_retain(vn_t30914);
vn_t30915 = 1;
{
{ VN_OWN Val v_7720 = ({
VN_OWN Val vn_t30916 = rt_retain(v_7718);
VN_OWN Val vn_t30917 = rt_str_new("compiler", 8);
VN_OWN Val vn_t30918 = rt_str_new("", 0);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30916, vn_t30917, vn_t30918});
});
{ VN_OWN Val v_7721 = ({
VN_OWN Val vn_t30919 = rt_retain(v_7718);
VN_OWN Val vn_t30920 = rt_str_new("prelude", 7);
VN_OWN Val vn_t30921 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30919, vn_t30920, vn_t30921});
});
{ VN_OWN Val v_7722 = ({
VN_OWN Val vn_t30922 = rt_retain(g_ctor_0);
rt_array_new(vn_t30922);
});
{ VN_OWN Val v_7723 = ({
VN_OWN Val vn_t30923 = rt_retain(v_7722);
VN_OWN Val vn_t30924 = rt_retain(v_7720);
(rt_array_push(vn_t30923, vn_t30924), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7724 = ({
VN_OWN Val vn_t30925 = rt_retain(v_7722);
VN_OWN Val vn_t30926 = rt_str_new(" check ", 7);
(rt_array_push(vn_t30925, vn_t30926), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7725 = ({
VN_OWN Val vn_t30927 = rt_retain(v_7722);
VN_OWN Val vn_t30928 = ({
VN_OWN Val vn_t30929 = ({
VN_OWN Val vn_t30930 = rt_retain(v_7719);
rt_retain(rt_rec_get(vn_t30930, 211));
});
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30929});
});
(rt_array_push(vn_t30927, vn_t30928), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7726 = ({
VN_OWN Val vn_t30931 = rt_retain(v_7722);
VN_OWN Val vn_t30932 = rt_str_new(" --root ", 8);
(rt_array_push(vn_t30931, vn_t30932), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7727 = ({
VN_OWN Val vn_t30933 = rt_retain(v_7722);
VN_OWN Val vn_t30934 = ({
VN_OWN Val vn_t30935 = ({
VN_OWN Val vn_t30936 = rt_retain(v_7719);
rt_retain(rt_rec_get(vn_t30936, 216));
});
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30935});
});
(rt_array_push(vn_t30933, vn_t30934), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7728 = ({
VN_OWN Val vn_t30937 = rt_retain(v_7722);
VN_OWN Val vn_t30938 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t30937, vn_t30938), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7729 = ({
VN_OWN Val vn_t30939 = rt_retain(v_7722);
VN_OWN Val vn_t30940 = ({
VN_OWN Val vn_t30941 = rt_retain(v_7721);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30941});
});
(rt_array_push(vn_t30939, vn_t30940), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30942 = rt_retain(v_7722);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30942});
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
if (!vn_t30915) rt_match_fail();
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
VN_OWN Val vn_t30943 = rt_retain(args[0]);
VN_OWN Val vn_t30944 = rt_retain(args[1]);
VN_OWN Val vn_t30945 = rt_retain(args[2]);
int vn_t30946 = 0;
if (!vn_t30946) {
VN_OWN Val v_7730 = rt_retain(vn_t30943);
VN_OWN Val v_7731 = rt_retain(vn_t30944);
VN_OWN Val v_7732 = rt_retain(vn_t30945);
vn_t30946 = 1;
{
{ VN_OWN Val v_7733 = ({
VN_OWN Val vn_t30947 = rt_retain(v_7730);
VN_OWN Val vn_t30948 = rt_str_new("compiler", 8);
VN_OWN Val vn_t30949 = rt_str_new("", 0);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30947, vn_t30948, vn_t30949});
});
{ VN_OWN Val v_7734 = ({
VN_OWN Val vn_t30950 = rt_retain(v_7730);
VN_OWN Val vn_t30951 = rt_str_new("prelude", 7);
VN_OWN Val vn_t30952 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t30950, vn_t30951, vn_t30952});
});
{ VN_OWN Val v_7735 = ({
VN_OWN Val vn_t30953 = rt_retain(g_ctor_0);
rt_array_new(vn_t30953);
});
{ VN_OWN Val v_7736 = ({
VN_OWN Val vn_t30954 = rt_retain(v_7735);
VN_OWN Val vn_t30955 = rt_retain(v_7733);
(rt_array_push(vn_t30954, vn_t30955), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7737 = ({
VN_OWN Val vn_t30956 = rt_retain(v_7735);
VN_OWN Val vn_t30957 = rt_str_new(" emit-c ", 8);
(rt_array_push(vn_t30956, vn_t30957), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7738 = ({
VN_OWN Val vn_t30958 = rt_retain(v_7735);
VN_OWN Val vn_t30959 = ({
VN_OWN Val vn_t30960 = ({
VN_OWN Val vn_t30961 = rt_retain(v_7731);
rt_retain(rt_rec_get(vn_t30961, 211));
});
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30960});
});
(rt_array_push(vn_t30958, vn_t30959), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7739 = ({
VN_OWN Val vn_t30962 = rt_retain(v_7735);
VN_OWN Val vn_t30963 = rt_str_new(" -o ", 4);
(rt_array_push(vn_t30962, vn_t30963), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7740 = ({
VN_OWN Val vn_t30964 = rt_retain(v_7735);
VN_OWN Val vn_t30965 = ({
VN_OWN Val vn_t30966 = rt_retain(v_7732);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30966});
});
(rt_array_push(vn_t30964, vn_t30965), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7741 = ({
VN_OWN Val vn_t30967 = rt_retain(v_7735);
VN_OWN Val vn_t30968 = rt_str_new(" --split 0 --root ", 18);
(rt_array_push(vn_t30967, vn_t30968), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7742 = ({
VN_OWN Val vn_t30969 = rt_retain(v_7735);
VN_OWN Val vn_t30970 = ({
VN_OWN Val vn_t30971 = ({
VN_OWN Val vn_t30972 = rt_retain(v_7731);
rt_retain(rt_rec_get(vn_t30972, 216));
});
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30971});
});
(rt_array_push(vn_t30969, vn_t30970), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7743 = ({
VN_OWN Val vn_t30973 = rt_retain(v_7735);
VN_OWN Val vn_t30974 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t30973, vn_t30974), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7744 = ({
VN_OWN Val vn_t30975 = rt_retain(v_7735);
VN_OWN Val vn_t30976 = ({
VN_OWN Val vn_t30977 = rt_retain(v_7734);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t30977});
});
(rt_array_push(vn_t30975, vn_t30976), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30978 = rt_retain(v_7735);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30978});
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
if (!vn_t30946) rt_match_fail();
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
VN_OWN Val vn_t30979 = rt_retain(args[0]);
int vn_t30980 = 0;
if (!vn_t30980) {
VN_OWN Val v_7745 = rt_retain(vn_t30979);
vn_t30980 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30981 = ({
VN_OWN Val vn_t30983 = rt_retain(v_7745);
rt_retain(rt_rec_get(vn_t30983, 212));
});
VN_OWN Val vn_t30982 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t30981, vn_t30982)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t30984 = ({
VN_OWN Val vn_t30985 = ({
VN_OWN Val vn_t30986 = rt_retain(v_7745);
rt_retain(rt_rec_get(vn_t30986, 212));
});
rt_retain(vn_bool(rt_file_exists(vn_t30985)));
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t30984});
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t30980) rt_match_fail();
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
VN_OWN Val vn_t30987 = rt_retain(args[0]);
int vn_t30988 = 0;
if (!vn_t30988) {
VN_OWN Val v_7746 = rt_retain(vn_t30987);
vn_t30988 = 1;
{
vn_result = ({
VN_OWN Val vn_t30989 = rt_retain(g_ctor_1);
VN_OWN Val vn_t30990 = rt_retain(v_7746);
rt_alloc_rec(2, (const uint32_t[]){221, 222}, (const Val[]){vn_t30989, vn_t30990});
});
goto vn_loop_done;

}

}
if (!vn_t30988) rt_match_fail();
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
VN_OWN Val vn_t30991 = rt_retain(args[0]);
VN_OWN Val vn_t30992 = rt_retain(args[1]);
VN_OWN Val vn_t30993 = rt_retain(args[2]);
int vn_t30994 = 0;
if (!vn_t30994) {
VN_OWN Val v_7752 = rt_retain(vn_t30991);
VN_OWN Val v_7753 = rt_retain(vn_t30992);
VN_OWN Val v_7754 = rt_retain(vn_t30993);
vn_t30994 = 1;
{
{ VN_OWN Val v_7755 = ({
VN_OWN Val vn_t30995 = rt_retain(v_7754);
VN_OWN Val vn_t30996 = rt_str_new("/check.out", 10);
rt_str_concat(vn_t30995, vn_t30996);
});
{ VN_OWN Val v_7756 = ({
VN_OWN Val vn_t30997 = rt_retain(v_7754);
VN_OWN Val vn_t30998 = rt_str_new("/check.err", 10);
rt_str_concat(vn_t30997, vn_t30998);
});
{ VN_OWN Val v_7757 = ({
VN_OWN Val vn_t30999 = ({
VN_OWN Val vn_t31000 = rt_retain(v_7752);
VN_OWN Val vn_t31001 = rt_retain(v_7753);
rt_call_top(fn_1321_checkCommand, 2, (Val[]){vn_t31000, vn_t31001});
});
VN_OWN Val vn_t31002 = rt_str_new("", 0);
VN_OWN Val vn_t31003 = ({
VN_OWN Val vn_t31004 = rt_retain(v_7752);
VN_OWN Val vn_t31005 = rt_retain(v_7753);
rt_call_top(fn_1319_effectiveTimeout, 2, (Val[]){vn_t31004, vn_t31005});
});
VN_OWN Val vn_t31006 = rt_retain(v_7755);
VN_OWN Val vn_t31007 = rt_retain(v_7756);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t30999, vn_t31002, vn_t31003, vn_t31006, vn_t31007});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31008 = ({
VN_OWN Val vn_t31010 = rt_retain(v_7757);
rt_retain(rt_rec_get(vn_t31010, 217));
});
VN_OWN Val vn_t31009 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31008, vn_t31009)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31011 = ({
VN_OWN Val vn_t31012 = ({
VN_OWN Val vn_t31014 = ({
VN_OWN Val vn_t31016 = rt_str_new("check failed (exit ", 19);
VN_OWN Val vn_t31017 = ({
VN_OWN Val vn_t31018 = ({
VN_OWN Val vn_t31019 = rt_retain(v_7757);
rt_retain(rt_rec_get(vn_t31019, 217));
});
rt_str_from_int(vn_t31018);
});
rt_str_concat(vn_t31016, vn_t31017);
});
VN_OWN Val vn_t31015 = rt_str_new(")\n", 2);
rt_str_concat(vn_t31014, vn_t31015);
});
VN_OWN Val vn_t31013 = ({
VN_OWN Val vn_t31020 = ({
VN_OWN Val vn_t31021 = rt_retain(v_7757);
rt_retain(rt_rec_get(vn_t31021, 219));
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31020});
});
rt_str_concat(vn_t31012, vn_t31013);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31011});
}
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t30994) rt_match_fail();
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
VN_OWN Val vn_t31022 = rt_retain(args[0]);
VN_OWN Val vn_t31023 = rt_retain(args[1]);
VN_OWN Val vn_t31024 = rt_retain(args[2]);
int vn_t31025 = 0;
if (!vn_t31025) {
VN_OWN Val v_7758 = rt_retain(vn_t31022);
VN_OWN Val v_7759 = rt_retain(vn_t31023);
VN_OWN Val v_7760 = rt_retain(vn_t31024);
vn_t31025 = 1;
{
{ VN_OWN Val v_7761 = ({
VN_OWN Val vn_t31026 = rt_retain(v_7760);
VN_OWN Val vn_t31027 = rt_str_new("/check.out", 10);
rt_str_concat(vn_t31026, vn_t31027);
});
{ VN_OWN Val v_7762 = ({
VN_OWN Val vn_t31028 = rt_retain(v_7760);
VN_OWN Val vn_t31029 = rt_str_new("/check.err", 10);
rt_str_concat(vn_t31028, vn_t31029);
});
{ VN_OWN Val v_7763 = ({
VN_OWN Val vn_t31030 = ({
VN_OWN Val vn_t31031 = rt_retain(v_7758);
VN_OWN Val vn_t31032 = rt_retain(v_7759);
rt_call_top(fn_1321_checkCommand, 2, (Val[]){vn_t31031, vn_t31032});
});
VN_OWN Val vn_t31033 = rt_str_new("", 0);
VN_OWN Val vn_t31034 = ({
VN_OWN Val vn_t31035 = rt_retain(v_7758);
VN_OWN Val vn_t31036 = rt_retain(v_7759);
rt_call_top(fn_1319_effectiveTimeout, 2, (Val[]){vn_t31035, vn_t31036});
});
VN_OWN Val vn_t31037 = rt_retain(v_7761);
VN_OWN Val vn_t31038 = rt_retain(v_7762);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t31030, vn_t31033, vn_t31034, vn_t31037, vn_t31038});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31039 = ({
VN_OWN Val vn_t31041 = rt_retain(v_7763);
rt_retain(rt_rec_get(vn_t31041, 217));
});
VN_OWN Val vn_t31040 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31039, vn_t31040)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31042 = rt_str_new("expected check failure, but check succeeded", 43);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31042});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31043 = rt_retain(v_7759);
rt_call_top(fn_1323_missingExpected, 1, (Val[]){vn_t31043});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31044 = ({
VN_OWN Val vn_t31045 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31046 = ({
VN_OWN Val vn_t31047 = rt_retain(v_7759);
rt_retain(rt_rec_get(vn_t31047, 212));
});
rt_str_concat(vn_t31045, vn_t31046);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31044});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7764 = ({
VN_OWN Val vn_t31048 = ({
VN_OWN Val vn_t31049 = ({
VN_OWN Val vn_t31050 = rt_retain(v_7759);
rt_retain(rt_rec_get(vn_t31050, 212));
});
rt_read_file(vn_t31049);
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31048});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31051 = rt_retain(v_7764);
VN_OWN Val vn_t31052 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31051, vn_t31052)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31053 = ({
VN_OWN Val vn_t31054 = rt_retain(v_7763);
rt_retain(rt_rec_get(vn_t31054, 219));
});
VN_OWN Val vn_t31055 = rt_retain(v_7764);
rt_call_top(fn_1288_containsText, 2, (Val[]){vn_t31053, vn_t31055});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31056 = ({
VN_OWN Val vn_t31057 = ({
VN_OWN Val vn_t31059 = ({
VN_OWN Val vn_t31061 = rt_str_new("error text mismatch\nexpected: ", 30);
VN_OWN Val vn_t31062 = rt_retain(v_7764);
rt_str_concat(vn_t31061, vn_t31062);
});
VN_OWN Val vn_t31060 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t31059, vn_t31060);
});
VN_OWN Val vn_t31058 = ({
VN_OWN Val vn_t31063 = rt_retain(v_7763);
rt_retain(rt_rec_get(vn_t31063, 219));
});
rt_str_concat(vn_t31057, vn_t31058);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31056});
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
if (!vn_t31025) rt_match_fail();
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
VN_OWN Val vn_t31064 = rt_retain(args[0]);
VN_OWN Val vn_t31065 = rt_retain(args[1]);
VN_OWN Val vn_t31066 = rt_retain(args[2]);
int vn_t31067 = 0;
if (!vn_t31067) {
VN_OWN Val v_7765 = rt_retain(vn_t31064);
VN_OWN Val v_7766 = rt_retain(vn_t31065);
VN_OWN Val v_7767 = rt_retain(vn_t31066);
vn_t31067 = 1;
{
{ VN_OWN Val v_7768 = ({
VN_OWN Val vn_t31068 = rt_retain(v_7767);
VN_OWN Val vn_t31069 = rt_str_new("/prog", 5);
rt_str_concat(vn_t31068, vn_t31069);
});
{ VN_OWN Val v_7769 = ({
VN_OWN Val vn_t31070 = rt_retain(v_7767);
VN_OWN Val vn_t31071 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t31070, vn_t31071);
});
{ VN_OWN Val v_7770 = ({
VN_OWN Val vn_t31072 = rt_retain(v_7767);
VN_OWN Val vn_t31073 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t31072, vn_t31073);
});
{ VN_OWN Val v_7771 = ({
VN_OWN Val vn_t31074 = ({
VN_OWN Val vn_t31075 = rt_retain(v_7765);
VN_OWN Val vn_t31076 = rt_retain(v_7766);
VN_OWN Val vn_t31077 = rt_retain(v_7768);
rt_call_top(fn_1320_buildCommand, 3, (Val[]){vn_t31075, vn_t31076, vn_t31077});
});
VN_OWN Val vn_t31078 = rt_str_new("", 0);
VN_OWN Val vn_t31079 = ({
VN_OWN Val vn_t31080 = rt_retain(v_7765);
VN_OWN Val vn_t31081 = rt_retain(v_7766);
rt_call_top(fn_1319_effectiveTimeout, 2, (Val[]){vn_t31080, vn_t31081});
});
VN_OWN Val vn_t31082 = rt_retain(v_7769);
VN_OWN Val vn_t31083 = rt_retain(v_7770);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t31074, vn_t31078, vn_t31079, vn_t31082, vn_t31083});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31084 = ({
VN_OWN Val vn_t31086 = rt_retain(v_7771);
rt_retain(rt_rec_get(vn_t31086, 217));
});
VN_OWN Val vn_t31085 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31084, vn_t31085)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31087 = rt_str_new("expected build failure, but build succeeded", 43);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31087});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31088 = rt_retain(v_7766);
rt_call_top(fn_1323_missingExpected, 1, (Val[]){vn_t31088});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31089 = ({
VN_OWN Val vn_t31090 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31091 = ({
VN_OWN Val vn_t31092 = rt_retain(v_7766);
rt_retain(rt_rec_get(vn_t31092, 212));
});
rt_str_concat(vn_t31090, vn_t31091);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31089});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7772 = ({
VN_OWN Val vn_t31093 = ({
VN_OWN Val vn_t31094 = ({
VN_OWN Val vn_t31095 = rt_retain(v_7766);
rt_retain(rt_rec_get(vn_t31095, 212));
});
rt_read_file(vn_t31094);
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31093});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31096 = rt_retain(v_7772);
VN_OWN Val vn_t31097 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31096, vn_t31097)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31098 = ({
VN_OWN Val vn_t31099 = rt_retain(v_7771);
rt_retain(rt_rec_get(vn_t31099, 219));
});
VN_OWN Val vn_t31100 = rt_retain(v_7772);
rt_call_top(fn_1288_containsText, 2, (Val[]){vn_t31098, vn_t31100});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31101 = ({
VN_OWN Val vn_t31102 = ({
VN_OWN Val vn_t31104 = ({
VN_OWN Val vn_t31106 = rt_str_new("build error text mismatch\nexpected: ", 36);
VN_OWN Val vn_t31107 = rt_retain(v_7772);
rt_str_concat(vn_t31106, vn_t31107);
});
VN_OWN Val vn_t31105 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t31104, vn_t31105);
});
VN_OWN Val vn_t31103 = ({
VN_OWN Val vn_t31108 = rt_retain(v_7771);
rt_retain(rt_rec_get(vn_t31108, 219));
});
rt_str_concat(vn_t31102, vn_t31103);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31101});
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
if (!vn_t31067) rt_match_fail();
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
VN_OWN Val vn_t31109 = rt_retain(args[0]);
VN_OWN Val vn_t31110 = rt_retain(args[1]);
VN_OWN Val vn_t31111 = rt_retain(args[2]);
int vn_t31112 = 0;
if (!vn_t31112) {
VN_OWN Val v_7773 = rt_retain(vn_t31109);
VN_OWN Val v_7774 = rt_retain(vn_t31110);
VN_OWN Val v_7775 = rt_retain(vn_t31111);
vn_t31112 = 1;
{
{ VN_OWN Val v_7776 = ({
VN_OWN Val vn_t31113 = rt_retain(v_7775);
VN_OWN Val vn_t31114 = rt_str_new("/out.c", 6);
rt_str_concat(vn_t31113, vn_t31114);
});
{ VN_OWN Val v_7777 = ({
VN_OWN Val vn_t31115 = rt_retain(v_7775);
VN_OWN Val vn_t31116 = rt_str_new("/emit.out", 9);
rt_str_concat(vn_t31115, vn_t31116);
});
{ VN_OWN Val v_7778 = ({
VN_OWN Val vn_t31117 = rt_retain(v_7775);
VN_OWN Val vn_t31118 = rt_str_new("/emit.err", 9);
rt_str_concat(vn_t31117, vn_t31118);
});
{ VN_OWN Val v_7779 = ({
VN_OWN Val vn_t31119 = ({
VN_OWN Val vn_t31120 = rt_retain(v_7773);
VN_OWN Val vn_t31121 = rt_retain(v_7774);
VN_OWN Val vn_t31122 = rt_retain(v_7776);
rt_call_top(fn_1322_emitCCommand, 3, (Val[]){vn_t31120, vn_t31121, vn_t31122});
});
VN_OWN Val vn_t31123 = rt_str_new("", 0);
VN_OWN Val vn_t31124 = ({
VN_OWN Val vn_t31125 = rt_retain(v_7773);
VN_OWN Val vn_t31126 = rt_retain(v_7774);
rt_call_top(fn_1319_effectiveTimeout, 2, (Val[]){vn_t31125, vn_t31126});
});
VN_OWN Val vn_t31127 = rt_retain(v_7777);
VN_OWN Val vn_t31128 = rt_retain(v_7778);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t31119, vn_t31123, vn_t31124, vn_t31127, vn_t31128});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31129 = ({
VN_OWN Val vn_t31131 = rt_retain(v_7779);
rt_retain(rt_rec_get(vn_t31131, 217));
});
VN_OWN Val vn_t31130 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31129, vn_t31130)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31132 = ({
VN_OWN Val vn_t31133 = ({
VN_OWN Val vn_t31135 = ({
VN_OWN Val vn_t31137 = rt_str_new("emit-c failed (exit ", 20);
VN_OWN Val vn_t31138 = ({
VN_OWN Val vn_t31139 = ({
VN_OWN Val vn_t31140 = rt_retain(v_7779);
rt_retain(rt_rec_get(vn_t31140, 217));
});
rt_str_from_int(vn_t31139);
});
rt_str_concat(vn_t31137, vn_t31138);
});
VN_OWN Val vn_t31136 = rt_str_new(")\n", 2);
rt_str_concat(vn_t31135, vn_t31136);
});
VN_OWN Val vn_t31134 = ({
VN_OWN Val vn_t31141 = ({
VN_OWN Val vn_t31142 = rt_retain(v_7779);
rt_retain(rt_rec_get(vn_t31142, 219));
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31141});
});
rt_str_concat(vn_t31133, vn_t31134);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31132});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31143 = ({
VN_OWN Val vn_t31144 = rt_retain(v_7776);
rt_retain(vn_bool(rt_file_exists(vn_t31144)));
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t31143});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31145 = rt_str_new("emit-c produced no output file", 30);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31145});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31146 = rt_retain(v_7774);
rt_call_top(fn_1323_missingExpected, 1, (Val[]){vn_t31146});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31147 = ({
VN_OWN Val vn_t31148 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31149 = ({
VN_OWN Val vn_t31150 = rt_retain(v_7774);
rt_retain(rt_rec_get(vn_t31150, 212));
});
rt_str_concat(vn_t31148, vn_t31149);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31147});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31151 = ({
VN_OWN Val vn_t31153 = rt_retain(v_7774);
rt_retain(rt_rec_get(vn_t31153, 212));
});
VN_OWN Val vn_t31152 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31151, vn_t31152)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{ VN_OWN Val v_7780 = ({
VN_OWN Val vn_t31154 = rt_retain(v_7776);
rt_read_file(vn_t31154);
});
{ VN_OWN Val v_7781 = ({
VN_OWN Val vn_t31155 = ({
VN_OWN Val vn_t31156 = rt_retain(v_7774);
rt_retain(rt_rec_get(vn_t31156, 212));
});
rt_read_file(vn_t31155);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31157 = rt_retain(v_7780);
VN_OWN Val vn_t31158 = rt_retain(v_7781);
rt_retain(vn_bool(rt_eq(vn_t31157, vn_t31158)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31159 = rt_str_new("generated C mismatch", 20);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31159});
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
if (!vn_t31112) rt_match_fail();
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
VN_OWN Val vn_t31160 = rt_retain(args[0]);
VN_OWN Val vn_t31161 = rt_retain(args[1]);
VN_OWN Val vn_t31162 = rt_retain(args[2]);
int vn_t31163 = 0;
if (!vn_t31163) {
VN_OWN Val v_7782 = rt_retain(vn_t31160);
VN_OWN Val v_7783 = rt_retain(vn_t31161);
VN_OWN Val v_7784 = rt_retain(vn_t31162);
vn_t31163 = 1;
{
{ VN_OWN Val v_7785 = ({
VN_OWN Val vn_t31164 = rt_retain(v_7784);
VN_OWN Val vn_t31165 = rt_str_new("/prog", 5);
rt_str_concat(vn_t31164, vn_t31165);
});
{ VN_OWN Val v_7786 = ({
VN_OWN Val vn_t31166 = rt_retain(v_7784);
VN_OWN Val vn_t31167 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t31166, vn_t31167);
});
{ VN_OWN Val v_7787 = ({
VN_OWN Val vn_t31168 = rt_retain(v_7784);
VN_OWN Val vn_t31169 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t31168, vn_t31169);
});
{ VN_OWN Val v_7788 = ({
VN_OWN Val vn_t31170 = rt_retain(v_7782);
VN_OWN Val vn_t31171 = rt_retain(v_7783);
rt_call_top(fn_1319_effectiveTimeout, 2, (Val[]){vn_t31170, vn_t31171});
});
{ VN_OWN Val v_7789 = ({
VN_OWN Val vn_t31172 = ({
VN_OWN Val vn_t31173 = rt_retain(v_7782);
VN_OWN Val vn_t31174 = rt_retain(v_7783);
VN_OWN Val vn_t31175 = rt_retain(v_7785);
rt_call_top(fn_1320_buildCommand, 3, (Val[]){vn_t31173, vn_t31174, vn_t31175});
});
VN_OWN Val vn_t31176 = rt_str_new("", 0);
VN_OWN Val vn_t31177 = rt_retain(v_7788);
VN_OWN Val vn_t31178 = rt_retain(v_7786);
VN_OWN Val vn_t31179 = rt_retain(v_7787);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t31172, vn_t31176, vn_t31177, vn_t31178, vn_t31179});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31180 = rt_retain(v_7789);
rt_retain(rt_rec_get(vn_t31180, 220));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31181 = rt_str_new("build timed out", 15);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31181});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31182 = ({
VN_OWN Val vn_t31184 = rt_retain(v_7789);
rt_retain(rt_rec_get(vn_t31184, 217));
});
VN_OWN Val vn_t31183 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31182, vn_t31183)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31185 = ({
VN_OWN Val vn_t31186 = ({
VN_OWN Val vn_t31188 = ({
VN_OWN Val vn_t31190 = rt_str_new("build failed (exit ", 19);
VN_OWN Val vn_t31191 = ({
VN_OWN Val vn_t31192 = ({
VN_OWN Val vn_t31193 = rt_retain(v_7789);
rt_retain(rt_rec_get(vn_t31193, 217));
});
rt_str_from_int(vn_t31192);
});
rt_str_concat(vn_t31190, vn_t31191);
});
VN_OWN Val vn_t31189 = rt_str_new(")\n", 2);
rt_str_concat(vn_t31188, vn_t31189);
});
VN_OWN Val vn_t31187 = ({
VN_OWN Val vn_t31194 = ({
VN_OWN Val vn_t31195 = rt_retain(v_7789);
rt_retain(rt_rec_get(vn_t31195, 219));
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31194});
});
rt_str_concat(vn_t31186, vn_t31187);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31185});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7790 = ({
VN_OWN Val vn_t31196 = rt_retain(v_7784);
VN_OWN Val vn_t31197 = rt_str_new("/run.out", 8);
rt_str_concat(vn_t31196, vn_t31197);
});
{ VN_OWN Val v_7791 = ({
VN_OWN Val vn_t31198 = rt_retain(v_7784);
VN_OWN Val vn_t31199 = rt_str_new("/run.err", 8);
rt_str_concat(vn_t31198, vn_t31199);
});
{ VN_OWN Val v_7792 = ({
VN_OWN Val vn_t31200 = rt_retain(v_7783);
rt_retain(rt_rec_get(vn_t31200, 213));
});
{ VN_OWN Val v_7793 = ({
VN_OWN Val vn_t31201 = rt_retain(v_7792);
rt_call_top(fn_1316_joinShellArgs, 1, (Val[]){vn_t31201});
});
{ VN_OWN Val v_7794 = ({
VN_OWN Val vn_t31202 = ({
VN_OWN Val vn_t31204 = rt_retain(v_7785);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t31204});
});
VN_OWN Val vn_t31203 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31205 = rt_retain(v_7793);
VN_OWN Val vn_t31206 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31205, vn_t31206)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t31207 = rt_str_new(" ", 1);
VN_OWN Val vn_t31208 = rt_retain(v_7793);
rt_str_concat(vn_t31207, vn_t31208);
}));
});
rt_str_concat(vn_t31202, vn_t31203);
});
{ VN_OWN Val v_7795 = ({
VN_OWN Val vn_t31209 = rt_retain(v_7794);
VN_OWN Val vn_t31210 = rt_retain(v_7784);
VN_OWN Val vn_t31211 = rt_retain(v_7788);
VN_OWN Val vn_t31212 = rt_retain(v_7790);
VN_OWN Val vn_t31213 = rt_retain(v_7791);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t31209, vn_t31210, vn_t31211, vn_t31212, vn_t31213});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31214 = rt_retain(v_7795);
rt_retain(rt_rec_get(vn_t31214, 220));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31215 = rt_str_new("run timed out", 13);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31215});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31216 = ({
VN_OWN Val vn_t31218 = rt_retain(v_7795);
rt_retain(rt_rec_get(vn_t31218, 217));
});
VN_OWN Val vn_t31217 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31216, vn_t31217)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31219 = ({
VN_OWN Val vn_t31220 = ({
VN_OWN Val vn_t31222 = ({
VN_OWN Val vn_t31224 = rt_str_new("run exit ", 9);
VN_OWN Val vn_t31225 = ({
VN_OWN Val vn_t31226 = ({
VN_OWN Val vn_t31227 = rt_retain(v_7795);
rt_retain(rt_rec_get(vn_t31227, 217));
});
rt_str_from_int(vn_t31226);
});
rt_str_concat(vn_t31224, vn_t31225);
});
VN_OWN Val vn_t31223 = rt_str_new("\n", 1);
rt_str_concat(vn_t31222, vn_t31223);
});
VN_OWN Val vn_t31221 = ({
VN_OWN Val vn_t31228 = ({
VN_OWN Val vn_t31229 = rt_retain(v_7795);
rt_retain(rt_rec_get(vn_t31229, 219));
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31228});
});
rt_str_concat(vn_t31220, vn_t31221);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31219});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31230 = rt_retain(v_7783);
rt_call_top(fn_1323_missingExpected, 1, (Val[]){vn_t31230});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31231 = ({
VN_OWN Val vn_t31232 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31233 = ({
VN_OWN Val vn_t31234 = rt_retain(v_7783);
rt_retain(rt_rec_get(vn_t31234, 212));
});
rt_str_concat(vn_t31232, vn_t31233);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31231});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31235 = ({
VN_OWN Val vn_t31237 = rt_retain(v_7783);
rt_retain(rt_rec_get(vn_t31237, 212));
});
VN_OWN Val vn_t31236 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31235, vn_t31236)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{ VN_OWN Val v_7796 = ({
VN_OWN Val vn_t31238 = ({
VN_OWN Val vn_t31239 = rt_retain(v_7783);
rt_retain(rt_rec_get(vn_t31239, 212));
});
rt_read_file(vn_t31238);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31240 = ({
VN_OWN Val vn_t31242 = rt_retain(v_7795);
rt_retain(rt_rec_get(vn_t31242, 218));
});
VN_OWN Val vn_t31241 = rt_retain(v_7796);
rt_retain(vn_bool(rt_eq(vn_t31240, vn_t31241)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31243 = ({
VN_OWN Val vn_t31244 = ({
VN_OWN Val vn_t31246 = ({
VN_OWN Val vn_t31248 = rt_str_new("stdout mismatch\ngot:\n", 21);
VN_OWN Val vn_t31249 = ({
VN_OWN Val vn_t31250 = rt_retain(v_7795);
rt_retain(rt_rec_get(vn_t31250, 218));
});
rt_str_concat(vn_t31248, vn_t31249);
});
VN_OWN Val vn_t31247 = rt_str_new("\nexpected:\n", 11);
rt_str_concat(vn_t31246, vn_t31247);
});
VN_OWN Val vn_t31245 = rt_retain(v_7796);
rt_str_concat(vn_t31244, vn_t31245);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31243});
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
if (!vn_t31163) rt_match_fail();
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
VN_OWN Val vn_t31251 = rt_retain(args[0]);
VN_OWN Val vn_t31252 = rt_retain(args[1]);
VN_OWN Val vn_t31253 = rt_retain(args[2]);
int vn_t31254 = 0;
if (!vn_t31254) {
VN_OWN Val v_7797 = rt_retain(vn_t31251);
VN_OWN Val v_7798 = rt_retain(vn_t31252);
VN_OWN Val v_7799 = rt_retain(vn_t31253);
vn_t31254 = 1;
{
{ VN_OWN Val v_7800 = ({
VN_OWN Val vn_t31255 = rt_retain(v_7799);
VN_OWN Val vn_t31256 = rt_str_new("/prog", 5);
rt_str_concat(vn_t31255, vn_t31256);
});
{ VN_OWN Val v_7801 = ({
VN_OWN Val vn_t31257 = rt_retain(v_7799);
VN_OWN Val vn_t31258 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t31257, vn_t31258);
});
{ VN_OWN Val v_7802 = ({
VN_OWN Val vn_t31259 = rt_retain(v_7799);
VN_OWN Val vn_t31260 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t31259, vn_t31260);
});
{ VN_OWN Val v_7803 = ({
VN_OWN Val vn_t31261 = rt_retain(v_7797);
VN_OWN Val vn_t31262 = rt_retain(v_7798);
rt_call_top(fn_1319_effectiveTimeout, 2, (Val[]){vn_t31261, vn_t31262});
});
{ VN_OWN Val v_7804 = ({
VN_OWN Val vn_t31263 = ({
VN_OWN Val vn_t31264 = rt_retain(v_7797);
VN_OWN Val vn_t31265 = rt_retain(v_7798);
VN_OWN Val vn_t31266 = rt_retain(v_7800);
rt_call_top(fn_1320_buildCommand, 3, (Val[]){vn_t31264, vn_t31265, vn_t31266});
});
VN_OWN Val vn_t31267 = rt_str_new("", 0);
VN_OWN Val vn_t31268 = rt_retain(v_7803);
VN_OWN Val vn_t31269 = rt_retain(v_7801);
VN_OWN Val vn_t31270 = rt_retain(v_7802);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t31263, vn_t31267, vn_t31268, vn_t31269, vn_t31270});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31271 = rt_retain(v_7804);
rt_retain(rt_rec_get(vn_t31271, 220));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31272 = rt_str_new("build timed out", 15);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31272});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31273 = ({
VN_OWN Val vn_t31275 = rt_retain(v_7804);
rt_retain(rt_rec_get(vn_t31275, 217));
});
VN_OWN Val vn_t31274 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31273, vn_t31274)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31276 = ({
VN_OWN Val vn_t31277 = ({
VN_OWN Val vn_t31279 = ({
VN_OWN Val vn_t31281 = rt_str_new("build failed (exit ", 19);
VN_OWN Val vn_t31282 = ({
VN_OWN Val vn_t31283 = ({
VN_OWN Val vn_t31284 = rt_retain(v_7804);
rt_retain(rt_rec_get(vn_t31284, 217));
});
rt_str_from_int(vn_t31283);
});
rt_str_concat(vn_t31281, vn_t31282);
});
VN_OWN Val vn_t31280 = rt_str_new(")\n", 2);
rt_str_concat(vn_t31279, vn_t31280);
});
VN_OWN Val vn_t31278 = ({
VN_OWN Val vn_t31285 = ({
VN_OWN Val vn_t31286 = rt_retain(v_7804);
rt_retain(rt_rec_get(vn_t31286, 219));
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31285});
});
rt_str_concat(vn_t31277, vn_t31278);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31276});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7805 = ({
VN_OWN Val vn_t31287 = rt_retain(v_7799);
VN_OWN Val vn_t31288 = rt_str_new("/run.out", 8);
rt_str_concat(vn_t31287, vn_t31288);
});
{ VN_OWN Val v_7806 = ({
VN_OWN Val vn_t31289 = rt_retain(v_7799);
VN_OWN Val vn_t31290 = rt_str_new("/run.err", 8);
rt_str_concat(vn_t31289, vn_t31290);
});
{ VN_OWN Val v_7807 = ({
VN_OWN Val vn_t31291 = ({
VN_OWN Val vn_t31292 = rt_retain(v_7798);
rt_retain(rt_rec_get(vn_t31292, 213));
});
rt_call_top(fn_1316_joinShellArgs, 1, (Val[]){vn_t31291});
});
{ VN_OWN Val v_7808 = ({
VN_OWN Val vn_t31293 = ({
VN_OWN Val vn_t31295 = rt_retain(v_7800);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t31295});
});
VN_OWN Val vn_t31294 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31296 = rt_retain(v_7807);
VN_OWN Val vn_t31297 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31296, vn_t31297)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t31298 = rt_str_new(" ", 1);
VN_OWN Val vn_t31299 = rt_retain(v_7807);
rt_str_concat(vn_t31298, vn_t31299);
}));
});
rt_str_concat(vn_t31293, vn_t31294);
});
{ VN_OWN Val v_7809 = ({
VN_OWN Val vn_t31300 = rt_retain(v_7808);
VN_OWN Val vn_t31301 = rt_retain(v_7799);
VN_OWN Val vn_t31302 = rt_retain(v_7803);
VN_OWN Val vn_t31303 = rt_retain(v_7805);
VN_OWN Val vn_t31304 = rt_retain(v_7806);
rt_call_top(fn_1318_captureRun, 5, (Val[]){vn_t31300, vn_t31301, vn_t31302, vn_t31303, vn_t31304});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31305 = rt_retain(v_7809);
rt_retain(rt_rec_get(vn_t31305, 220));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31306 = rt_str_new("run timed out", 13);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31306});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31307 = ({
VN_OWN Val vn_t31309 = rt_retain(v_7809);
rt_retain(rt_rec_get(vn_t31309, 217));
});
VN_OWN Val vn_t31308 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31307, vn_t31308)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31310 = rt_str_new("expected runtime failure, but program succeeded", 47);
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31310});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31311 = rt_retain(v_7798);
rt_call_top(fn_1323_missingExpected, 1, (Val[]){vn_t31311});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31312 = ({
VN_OWN Val vn_t31313 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31314 = ({
VN_OWN Val vn_t31315 = rt_retain(v_7798);
rt_retain(rt_rec_get(vn_t31315, 212));
});
rt_str_concat(vn_t31313, vn_t31314);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31312});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7810 = ({
VN_OWN Val vn_t31316 = ({
VN_OWN Val vn_t31317 = ({
VN_OWN Val vn_t31318 = rt_retain(v_7798);
rt_retain(rt_rec_get(vn_t31318, 212));
});
rt_read_file(vn_t31317);
});
rt_call_top(fn_1285_trimText, 1, (Val[]){vn_t31316});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31319 = rt_retain(v_7810);
VN_OWN Val vn_t31320 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31319, vn_t31320)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31321 = ({
VN_OWN Val vn_t31322 = rt_retain(v_7809);
rt_retain(rt_rec_get(vn_t31322, 219));
});
VN_OWN Val vn_t31323 = rt_retain(v_7810);
rt_call_top(fn_1288_containsText, 2, (Val[]){vn_t31321, vn_t31323});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31324 = ({
VN_OWN Val vn_t31325 = ({
VN_OWN Val vn_t31327 = ({
VN_OWN Val vn_t31329 = rt_str_new("runtime error mismatch\nexpected: ", 33);
VN_OWN Val vn_t31330 = rt_retain(v_7810);
rt_str_concat(vn_t31329, vn_t31330);
});
VN_OWN Val vn_t31328 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t31327, vn_t31328);
});
VN_OWN Val vn_t31326 = ({
VN_OWN Val vn_t31331 = rt_retain(v_7809);
rt_retain(rt_rec_get(vn_t31331, 219));
});
rt_str_concat(vn_t31325, vn_t31326);
});
vn_result = rt_tail_make(fn_1324_failResult, 1, (Val[]){vn_t31324});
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
if (!vn_t31254) rt_match_fail();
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
VN_OWN Val vn_t31332 = rt_retain(args[0]);
VN_OWN Val vn_t31333 = rt_retain(args[1]);
VN_OWN Val vn_t31334 = rt_retain(args[2]);
int vn_t31335 = 0;
if (!vn_t31335) {
VN_OWN Val v_7811 = rt_retain(vn_t31332);
VN_OWN Val v_7812 = rt_retain(vn_t31333);
VN_OWN Val v_7813 = rt_retain(vn_t31334);
vn_t31335 = 1;
{
{ VN_OWN Val v_7814 = ({
VN_OWN Val vn_t31336 = rt_retain(v_7812);
rt_retain(rt_rec_get(vn_t31336, 210));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31337 = rt_retain(v_7814);
VN_OWN Val vn_t31338 = rt_retain(g_ctor_194);
rt_retain(vn_bool(rt_eq(vn_t31337, vn_t31338)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31339 = rt_retain(v_7811);
VN_OWN Val vn_t31340 = rt_retain(v_7812);
VN_OWN Val vn_t31341 = rt_retain(v_7813);
vn_result = rt_tail_make(fn_1326_runCheck, 3, (Val[]){vn_t31339, vn_t31340, vn_t31341});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31342 = rt_retain(v_7814);
VN_OWN Val vn_t31343 = rt_retain(g_ctor_195);
rt_retain(vn_bool(rt_eq(vn_t31342, vn_t31343)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31344 = rt_retain(v_7811);
VN_OWN Val vn_t31345 = rt_retain(v_7812);
VN_OWN Val vn_t31346 = rt_retain(v_7813);
vn_result = rt_tail_make(fn_1327_runCheckError, 3, (Val[]){vn_t31344, vn_t31345, vn_t31346});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31347 = rt_retain(v_7814);
VN_OWN Val vn_t31348 = rt_retain(g_ctor_196);
rt_retain(vn_bool(rt_eq(vn_t31347, vn_t31348)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31349 = rt_retain(v_7811);
VN_OWN Val vn_t31350 = rt_retain(v_7812);
VN_OWN Val vn_t31351 = rt_retain(v_7813);
vn_result = rt_tail_make(fn_1328_runBuildError, 3, (Val[]){vn_t31349, vn_t31350, vn_t31351});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31352 = rt_retain(v_7814);
VN_OWN Val vn_t31353 = rt_retain(g_ctor_197);
rt_retain(vn_bool(rt_eq(vn_t31352, vn_t31353)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31354 = rt_retain(v_7811);
VN_OWN Val vn_t31355 = rt_retain(v_7812);
VN_OWN Val vn_t31356 = rt_retain(v_7813);
vn_result = rt_tail_make(fn_1329_runEmitC, 3, (Val[]){vn_t31354, vn_t31355, vn_t31356});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31357 = rt_retain(v_7814);
VN_OWN Val vn_t31358 = rt_retain(g_ctor_198);
rt_retain(vn_bool(rt_eq(vn_t31357, vn_t31358)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31359 = rt_retain(v_7811);
VN_OWN Val vn_t31360 = rt_retain(v_7812);
VN_OWN Val vn_t31361 = rt_retain(v_7813);
vn_result = rt_tail_make(fn_1331_runRuntimeError, 3, (Val[]){vn_t31359, vn_t31360, vn_t31361});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31362 = rt_retain(v_7811);
VN_OWN Val vn_t31363 = rt_retain(v_7812);
VN_OWN Val vn_t31364 = rt_retain(v_7813);
vn_result = rt_tail_make(fn_1330_runBuildAndRun, 3, (Val[]){vn_t31362, vn_t31363, vn_t31364});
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
if (!vn_t31335) rt_match_fail();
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
VN_OWN Val vn_t31365 = rt_retain(args[0]);
VN_OWN Val vn_t31366 = rt_retain(args[1]);
int vn_t31367 = 0;
if (!vn_t31367) {
VN_OWN Val v_7815 = rt_retain(vn_t31365);
VN_OWN Val v_7816 = rt_retain(vn_t31366);
vn_t31367 = 1;
{
{ VN_OWN Val v_7817 = ({
VN_OWN Val vn_t31368 = rt_retain(g_ctor_0);
rt_now(vn_t31368);
});
{ VN_OWN Val v_7818 = ({
VN_OWN Val vn_t31369 = rt_str_new("case", 4);
rt_call_top(fn_1296_makeTempDir, 1, (Val[]){vn_t31369});
});
{ VN_OWN Val v_7819 = ({
VN_OWN Val vn_t31370 = rt_retain(v_7815);
VN_OWN Val vn_t31371 = rt_retain(v_7816);
VN_OWN Val vn_t31372 = rt_retain(v_7818);
rt_call_top(fn_1332_runSpecResult, 3, (Val[]){vn_t31370, vn_t31371, vn_t31372});
});
{ VN_OWN Val v_7820 = ({
VN_OWN Val vn_t31373 = rt_retain(g_ctor_0);
rt_now(vn_t31373);
});
{ VN_OWN Val v_7821 = ({
VN_OWN Val vn_t31374 = ({
VN_OWN Val vn_t31376 = rt_retain(v_7820);
VN_OWN Val vn_t31377 = rt_retain(v_7817);
rt_sub(vn_t31376, vn_t31377);
});
VN_OWN Val vn_t31375 = rt_int((int64_t)1000000LL);
rt_div(vn_t31374, vn_t31375);
});
{ VN_OWN Val v_7822 = ({
VN_OWN Val vn_t31378 = rt_str_new("VUNA_TEST_KEEP", 14);
rt_get_env(vn_t31378);
});
{ VN_OWN Val v_7823 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31379 = rt_retain(v_7822);
VN_OWN Val vn_t31380 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31379, vn_t31380)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31381 = ({
VN_OWN Val vn_t31382 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t31383 = ({
VN_OWN Val vn_t31384 = rt_retain(v_7818);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t31384});
});
rt_str_concat(vn_t31382, vn_t31383);
});
rt_system(vn_t31381);
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t31385 = ({
VN_OWN Val vn_t31386 = rt_retain(v_7816);
rt_retain(rt_rec_get(vn_t31386, 209));
});
VN_OWN Val vn_t31387 = ({
VN_OWN Val vn_t31388 = rt_retain(v_7819);
rt_retain(rt_rec_get(vn_t31388, 221));
});
VN_OWN Val vn_t31389 = rt_retain(v_7821);
VN_OWN Val vn_t31390 = ({
VN_OWN Val vn_t31391 = rt_retain(v_7819);
rt_retain(rt_rec_get(vn_t31391, 222));
});
rt_alloc_rec(4, (const uint32_t[]){223, 224, 225, 226}, (const Val[]){vn_t31385, vn_t31387, vn_t31389, vn_t31390});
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
if (!vn_t31367) rt_match_fail();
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
VN_OWN Val vn_t31392 = rt_retain(args[0]);
int vn_t31393 = 0;
if (!vn_t31393) {
VN_OWN Val v_7824 = rt_retain(vn_t31392);
vn_t31393 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31394 = rt_retain(v_7824);
rt_retain(rt_rec_get(vn_t31394, 224));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31395 = rt_str_new("ok   ", 5);
VN_OWN Val vn_t31396 = ({
VN_OWN Val vn_t31397 = rt_retain(v_7824);
rt_retain(rt_rec_get(vn_t31397, 223));
});
rt_str_concat(vn_t31395, vn_t31396);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t31398 = ({
VN_OWN Val vn_t31400 = ({
VN_OWN Val vn_t31402 = rt_str_new("FAIL ", 5);
VN_OWN Val vn_t31403 = ({
VN_OWN Val vn_t31404 = rt_retain(v_7824);
rt_retain(rt_rec_get(vn_t31404, 223));
});
rt_str_concat(vn_t31402, vn_t31403);
});
VN_OWN Val vn_t31401 = rt_str_new("\n", 1);
rt_str_concat(vn_t31400, vn_t31401);
});
VN_OWN Val vn_t31399 = ({
VN_OWN Val vn_t31405 = rt_retain(v_7824);
rt_retain(rt_rec_get(vn_t31405, 226));
});
rt_str_concat(vn_t31398, vn_t31399);
});
goto vn_loop_done;

}
}

}

}
if (!vn_t31393) rt_match_fail();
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
VN_OWN Val vn_t31406 = rt_retain(args[0]);
int vn_t31407 = 0;
if (!vn_t31407) {
if (rt_is_adt(vn_t31406) && rt_adt_tag(vn_t31406) == 0) {
vn_t31407 = 1;
{
{ VN_OWN Val v_7825 = ({
VN_OWN Val vn_t31408 = ({
VN_OWN Val vn_t31410 = ({
VN_OWN Val vn_t31412 = rt_retain(g_ctor_0);
rt_call_top(fn_1295_testRoot, 1, (Val[]){vn_t31412});
});
VN_OWN Val vn_t31411 = rt_str_new("/self-", 6);
rt_str_concat(vn_t31410, vn_t31411);
});
VN_OWN Val vn_t31409 = ({
VN_OWN Val vn_t31413 = ({
VN_OWN Val vn_t31414 = rt_retain(g_ctor_0);
rt_call_top(fn_1277_nextCounter, 1, (Val[]){vn_t31414});
});
rt_str_from_int(vn_t31413);
});
rt_str_concat(vn_t31408, vn_t31409);
});
{ VN_OWN Val v_7826 = ({
VN_OWN Val vn_t31415 = ({
VN_OWN Val vn_t31416 = rt_str_new("readlink -f /proc/$PPID/exe > ", 30);
VN_OWN Val vn_t31417 = ({
VN_OWN Val vn_t31418 = rt_retain(v_7825);
rt_call_top(fn_1279_shellQuote, 1, (Val[]){vn_t31418});
});
rt_str_concat(vn_t31416, vn_t31417);
});
rt_system(vn_t31415);
});
{ VN_OWN Val v_7827 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31419 = rt_retain(v_7825);
rt_retain(vn_bool(rt_file_exists(vn_t31419)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31420 = ({
VN_OWN Val vn_t31421 = rt_retain(v_7825);
rt_read_file(vn_t31421);
});
rt_call_top(fn_1283_firstLine, 1, (Val[]){vn_t31420});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_7828 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31422 = rt_retain(v_7825);
rt_retain(vn_bool(rt_file_exists(vn_t31422)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31423 = rt_retain(v_7825);
rt_remove_file(vn_t31423);
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31424 = rt_retain(v_7826);
VN_OWN Val vn_t31425 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31424, vn_t31425)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31426 = rt_retain(v_7827);
VN_OWN Val vn_t31427 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31426, vn_t31427)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31428 = rt_str_new("test: cannot determine compiler executable; pass --compiler", 59);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31428});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7827);
goto vn_loop_done;

}
}

}

}

}

}

}


}
}
if (!vn_t31407) rt_match_fail();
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
VN_OWN Val vn_t31429 = rt_retain(args[0]);
VN_OWN Val vn_t31430 = rt_retain(args[1]);
int vn_t31431 = 0;
if (!vn_t31431) {
VN_OWN Val v_7829 = rt_retain(vn_t31429);
VN_OWN Val v_7830 = rt_retain(vn_t31430);
vn_t31431 = 1;
{
{ VN_OWN Val v_7831 = ({
VN_OWN Val vn_t31432 = rt_retain(v_7829);
VN_OWN Val vn_t31433 = rt_str_new("compiler", 8);
VN_OWN Val vn_t31434 = rt_str_new("", 0);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t31432, vn_t31433, vn_t31434});
});
{ VN_OWN Val v_7832 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31435 = rt_retain(v_7831);
VN_OWN Val vn_t31436 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31435, vn_t31436)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31437 = rt_retain(v_7829);
VN_OWN Val vn_t31438 = rt_str_new("compiler", 8);
VN_OWN Val vn_t31439 = ({
VN_OWN Val vn_t31440 = rt_retain(g_ctor_0);
rt_call_top(fn_1335_selfExe, 1, (Val[]){vn_t31440});
});
(rt_map_set(vn_t31437, vn_t31438, vn_t31439), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7833 = ({
VN_OWN Val vn_t31441 = rt_retain(v_7830);
rt_call_top(fn_1308_discoverSpecs, 1, (Val[]){vn_t31441});
});
{ VN_OWN Val v_7834 = ({
VN_OWN Val vn_t31442 = rt_retain(v_7829);
VN_OWN Val vn_t31443 = rt_retain(v_7833);
rt_call_top(fn_1311_selectSpecs, 2, (Val[]){vn_t31442, vn_t31443});
});
{ VN_OWN Val v_7835 = ({
VN_OWN Val vn_t31444 = rt_retain(v_7829);
VN_OWN Val vn_t31445 = rt_str_new("list", 4);
VN_OWN Val vn_t31446 = rt_str_new("", 0);
rt_call_top(fn_1281_optStr, 3, (Val[]){vn_t31444, vn_t31445, vn_t31446});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31447 = rt_retain(v_7835);
VN_OWN Val vn_t31448 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31447, vn_t31448)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7836 = ({
VN_OWN Val vn_t31449 = rt_retain(v_7834);
VN_OWN Val vn_t31450 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31451 = ({
VN_OWN Val vn_t31452 = rt_retain(v_7834);
rt_array_length(vn_t31452);
});
rt_call_top(fn_1337_printCaseNames, 3, (Val[]){vn_t31449, vn_t31450, vn_t31451});
});
{ VN_OWN Val v_7837 = ({
VN_OWN Val vn_t31453 = rt_retain(g_ctor_0);
rt_call_top(fn_1297_cleanupTestRoot, 1, (Val[]){vn_t31453});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_7838 = ({
VN_OWN Val vn_t31454 = rt_retain(g_ctor_0);
rt_array_new(vn_t31454);
});
{ VN_OWN Val v_7839 = ({
VN_OWN Val vn_t31455 = rt_retain(v_7829);
VN_OWN Val vn_t31456 = rt_retain(v_7834);
VN_OWN Val vn_t31457 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31458 = ({
VN_OWN Val vn_t31459 = rt_retain(v_7834);
rt_array_length(vn_t31459);
});
VN_OWN Val vn_t31460 = rt_retain(v_7838);
rt_call_top(fn_1338_runAll, 5, (Val[]){vn_t31455, vn_t31456, vn_t31457, vn_t31458, vn_t31460});
});
{ VN_OWN Val v_7840 = ({
VN_OWN Val vn_t31461 = rt_retain(v_7838);
VN_OWN Val vn_t31462 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31463 = ({
VN_OWN Val vn_t31464 = rt_retain(v_7838);
rt_array_length(vn_t31464);
});
VN_OWN Val vn_t31465 = rt_int((int64_t)0LL);
rt_call_top(fn_1339_printResults, 4, (Val[]){vn_t31461, vn_t31462, vn_t31463, vn_t31465});
});
{ VN_OWN Val v_7841 = ({
VN_OWN Val vn_t31466 = rt_retain(g_ctor_0);
rt_call_top(fn_1297_cleanupTestRoot, 1, (Val[]){vn_t31466});
});
{ VN_OWN Val v_7842 = ({
VN_OWN Val vn_t31467 = ({
VN_OWN Val vn_t31468 = ({
VN_OWN Val vn_t31470 = ({
VN_OWN Val vn_t31472 = ({
VN_OWN Val vn_t31474 = rt_str_new("\n", 1);
VN_OWN Val vn_t31475 = ({
VN_OWN Val vn_t31476 = ({
VN_OWN Val vn_t31477 = ({
VN_OWN Val vn_t31479 = rt_retain(v_7838);
rt_array_length(vn_t31479);
});
VN_OWN Val vn_t31478 = rt_retain(v_7840);
rt_sub(vn_t31477, vn_t31478);
});
rt_str_from_int(vn_t31476);
});
rt_str_concat(vn_t31474, vn_t31475);
});
VN_OWN Val vn_t31473 = rt_str_new("/", 1);
rt_str_concat(vn_t31472, vn_t31473);
});
VN_OWN Val vn_t31471 = ({
VN_OWN Val vn_t31480 = ({
VN_OWN Val vn_t31481 = rt_retain(v_7838);
rt_array_length(vn_t31481);
});
rt_str_from_int(vn_t31480);
});
rt_str_concat(vn_t31470, vn_t31471);
});
VN_OWN Val vn_t31469 = rt_str_new(" passed", 7);
rt_str_concat(vn_t31468, vn_t31469);
});
(rt_println(vn_t31467), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31482 = rt_retain(v_7840);
VN_OWN Val vn_t31483 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31482, vn_t31483)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31484 = rt_int((int64_t)1LL);
(rt_exit(vn_t31484), rt_retain(g_ctor_0));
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
if (!vn_t31431) rt_match_fail();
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
VN_OWN Val vn_t31485 = rt_retain(args[0]);
VN_OWN Val vn_t31486 = rt_retain(args[1]);
VN_OWN Val vn_t31487 = rt_retain(args[2]);
int vn_t31488 = 0;
if (!vn_t31488) {
VN_OWN Val v_7843 = rt_retain(vn_t31485);
VN_OWN Val v_7844 = rt_retain(vn_t31486);
VN_OWN Val v_7845 = rt_retain(vn_t31487);
vn_t31488 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31489 = rt_retain(v_7844);
VN_OWN Val vn_t31490 = rt_retain(v_7845);
rt_retain(vn_bool(rt_ge(vn_t31489, vn_t31490)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7846 = ({
VN_OWN Val vn_t31491 = rt_retain(v_7843);
VN_OWN Val vn_t31492 = rt_retain(v_7844);
rt_array_get(vn_t31491, vn_t31492);
});
{ VN_OWN Val v_7847 = ({
VN_OWN Val vn_t31493 = ({
VN_OWN Val vn_t31494 = rt_retain(v_7846);
rt_retain(rt_rec_get(vn_t31494, 209));
});
(rt_println(vn_t31493), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7843);
Val vn_ta_1 = ({
VN_OWN Val vn_t31495 = rt_retain(v_7844);
VN_OWN Val vn_t31496 = rt_int((int64_t)1LL);
rt_add(vn_t31495, vn_t31496);
});
Val vn_ta_2 = rt_retain(v_7845);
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
if (!vn_t31488) rt_match_fail();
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
VN_OWN Val vn_t31497 = rt_retain(args[0]);
VN_OWN Val vn_t31498 = rt_retain(args[1]);
VN_OWN Val vn_t31499 = rt_retain(args[2]);
VN_OWN Val vn_t31500 = rt_retain(args[3]);
VN_OWN Val vn_t31501 = rt_retain(args[4]);
int vn_t31502 = 0;
if (!vn_t31502) {
VN_OWN Val v_7848 = rt_retain(vn_t31497);
VN_OWN Val v_7849 = rt_retain(vn_t31498);
VN_OWN Val v_7850 = rt_retain(vn_t31499);
VN_OWN Val v_7851 = rt_retain(vn_t31500);
VN_OWN Val v_7852 = rt_retain(vn_t31501);
vn_t31502 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31503 = rt_retain(v_7850);
VN_OWN Val vn_t31504 = rt_retain(v_7851);
rt_retain(vn_bool(rt_ge(vn_t31503, vn_t31504)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7853 = ({
VN_OWN Val vn_t31505 = rt_retain(v_7848);
VN_OWN Val vn_t31506 = ({
VN_OWN Val vn_t31507 = rt_retain(v_7849);
VN_OWN Val vn_t31508 = rt_retain(v_7850);
rt_array_get(vn_t31507, vn_t31508);
});
rt_call_top(fn_1333_runOne, 2, (Val[]){vn_t31505, vn_t31506});
});
{ VN_OWN Val v_7854 = ({
VN_OWN Val vn_t31509 = rt_retain(v_7852);
VN_OWN Val vn_t31510 = rt_retain(v_7853);
(rt_array_push(vn_t31509, vn_t31510), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7848);
Val vn_ta_1 = rt_retain(v_7849);
Val vn_ta_2 = ({
VN_OWN Val vn_t31511 = rt_retain(v_7850);
VN_OWN Val vn_t31512 = rt_int((int64_t)1LL);
rt_add(vn_t31511, vn_t31512);
});
Val vn_ta_3 = rt_retain(v_7851);
Val vn_ta_4 = rt_retain(v_7852);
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
if (!vn_t31502) rt_match_fail();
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
VN_OWN Val vn_t31513 = rt_retain(args[0]);
VN_OWN Val vn_t31514 = rt_retain(args[1]);
VN_OWN Val vn_t31515 = rt_retain(args[2]);
VN_OWN Val vn_t31516 = rt_retain(args[3]);
int vn_t31517 = 0;
if (!vn_t31517) {
VN_OWN Val v_7855 = rt_retain(vn_t31513);
VN_OWN Val v_7856 = rt_retain(vn_t31514);
VN_OWN Val v_7857 = rt_retain(vn_t31515);
VN_OWN Val v_7858 = rt_retain(vn_t31516);
vn_t31517 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31518 = rt_retain(v_7856);
VN_OWN Val vn_t31519 = rt_retain(v_7857);
rt_retain(vn_bool(rt_ge(vn_t31518, vn_t31519)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7858);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7859 = ({
VN_OWN Val vn_t31520 = rt_retain(v_7855);
VN_OWN Val vn_t31521 = rt_retain(v_7856);
rt_array_get(vn_t31520, vn_t31521);
});
{ VN_OWN Val v_7860 = ({
VN_OWN Val vn_t31522 = ({
VN_OWN Val vn_t31523 = rt_retain(v_7859);
rt_call_top(fn_1334_renderResult, 1, (Val[]){vn_t31523});
});
(rt_println(vn_t31522), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7855);
Val vn_ta_1 = ({
VN_OWN Val vn_t31524 = rt_retain(v_7856);
VN_OWN Val vn_t31525 = rt_int((int64_t)1LL);
rt_add(vn_t31524, vn_t31525);
});
Val vn_ta_2 = rt_retain(v_7857);
Val vn_ta_3 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31526 = rt_retain(v_7859);
rt_retain(rt_rec_get(vn_t31526, 224));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7858)) : (({
VN_OWN Val vn_t31527 = rt_retain(v_7858);
VN_OWN Val vn_t31528 = rt_int((int64_t)1LL);
rt_add(vn_t31527, vn_t31528);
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
if (!vn_t31517) rt_match_fail();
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
VN_OWN Val vn_t31529 = rt_retain(args[0]);
VN_OWN Val vn_t31530 = rt_retain(args[1]);
VN_OWN Val vn_t31531 = rt_retain(args[2]);
int vn_t31532 = 0;
if (!vn_t31532) {
VN_OWN Val v_7861 = rt_retain(vn_t31529);
VN_OWN Val v_7862 = rt_retain(vn_t31530);
VN_OWN Val v_7863 = rt_retain(vn_t31531);
vn_t31532 = 1;
{
{ VN_OWN Val v_7864 = ({
VN_OWN Val vn_t31533 = rt_retain(v_7862);
VN_OWN Val vn_t31534 = rt_retain(v_7863);
VN_OWN Val vn_t31535 = rt_retain(v_7861);
rt_call_top(fn_935_loadProject, 3, (Val[]){vn_t31533, vn_t31534, vn_t31535});
});
{ VN_OWN Val v_7865 = ({
VN_OWN Val vn_t31536 = rt_retain(g_ctor_0);
rt_call_top(fn_942_resolveProject, 1, (Val[]){vn_t31536});
});
{ VN_OWN Val v_7866 = ({
VN_OWN Val vn_t31537 = rt_retain(g_ctor_0);
rt_call_top(fn_1140_generateProgramC, 1, (Val[]){vn_t31537});
});
vn_result = rt_retain(v_7866);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t31532) rt_match_fail();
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
VN_OWN Val vn_t31538 = rt_retain(args[0]);
int vn_t31539 = 0;
if (!vn_t31539) {
VN_OWN Val v_7867 = rt_retain(vn_t31538);
vn_t31539 = 1;
{
{ VN_OWN Val v_7868 = ({
VN_OWN Val vn_t31540 = ({
VN_OWN Val vn_t31541 = rt_str_new("mkdir -p ", 9);
VN_OWN Val vn_t31542 = rt_retain(v_7867);
rt_str_concat(vn_t31541, vn_t31542);
});
rt_system(vn_t31540);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31543 = rt_retain(v_7868);
VN_OWN Val vn_t31544 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31543, vn_t31544)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31545 = ({
VN_OWN Val vn_t31546 = rt_str_new("cannot create directory: ", 25);
VN_OWN Val vn_t31547 = rt_retain(v_7867);
rt_str_concat(vn_t31546, vn_t31547);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31545});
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
if (!vn_t31539) rt_match_fail();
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
VN_OWN Val vn_t31548 = rt_retain(args[0]);
VN_OWN Val vn_t31549 = rt_retain(args[1]);
VN_OWN Val vn_t31550 = rt_retain(args[2]);
VN_OWN Val vn_t31551 = rt_retain(args[3]);
int vn_t31552 = 0;
if (!vn_t31552) {
VN_OWN Val v_7869 = rt_retain(vn_t31548);
VN_OWN Val v_7870 = rt_retain(vn_t31549);
VN_OWN Val v_7871 = rt_retain(vn_t31550);
VN_OWN Val v_7872 = rt_retain(vn_t31551);
vn_t31552 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31553 = rt_retain(v_7871);
VN_OWN Val vn_t31554 = rt_retain(v_7872);
rt_retain(vn_bool(rt_ge(vn_t31553, vn_t31554)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7873 = ({
VN_OWN Val vn_t31555 = ({
VN_OWN Val vn_t31557 = ({
VN_OWN Val vn_t31559 = rt_retain(v_7869);
VN_OWN Val vn_t31560 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31559, vn_t31560);
});
VN_OWN Val vn_t31558 = ({
VN_OWN Val vn_t31561 = rt_retain(v_7871);
rt_str_from_int(vn_t31561);
});
rt_str_concat(vn_t31557, vn_t31558);
});
VN_OWN Val vn_t31556 = rt_str_new(".c", 2);
rt_str_concat(vn_t31555, vn_t31556);
});
{ VN_OWN Val v_7874 = ({
VN_OWN Val vn_t31562 = rt_retain(v_7873);
VN_OWN Val vn_t31563 = ({
VN_OWN Val vn_t31564 = rt_retain(v_7870);
VN_OWN Val vn_t31565 = rt_retain(v_7871);
rt_array_get(vn_t31564, vn_t31565);
});
(rt_write_file(vn_t31562, vn_t31563), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7869);
Val vn_ta_1 = rt_retain(v_7870);
Val vn_ta_2 = ({
VN_OWN Val vn_t31566 = rt_retain(v_7871);
VN_OWN Val vn_t31567 = rt_int((int64_t)1LL);
rt_add(vn_t31566, vn_t31567);
});
Val vn_ta_3 = rt_retain(v_7872);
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
if (!vn_t31552) rt_match_fail();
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
VN_OWN Val vn_t31568 = rt_retain(args[0]);
VN_OWN Val vn_t31569 = rt_retain(args[1]);
int vn_t31570 = 0;
if (!vn_t31570) {
VN_OWN Val v_7875 = rt_retain(vn_t31568);
VN_OWN Val v_7876 = rt_retain(vn_t31569);
vn_t31570 = 1;
{
{ VN_OWN Val v_7877 = ({
VN_OWN Val vn_t31571 = rt_retain(v_7875);
rt_call_top(fn_1341_mkdirDir, 1, (Val[]){vn_t31571});
});
{ VN_OWN Val v_7878 = ({
VN_OWN Val vn_t31572 = ({
VN_OWN Val vn_t31573 = rt_retain(v_7875);
VN_OWN Val vn_t31574 = rt_str_new("/vn_split.h", 11);
rt_str_concat(vn_t31573, vn_t31574);
});
VN_OWN Val vn_t31575 = ({
VN_OWN Val vn_t31576 = rt_retain(v_7876);
rt_retain(rt_rec_get(vn_t31576, 191));
});
(rt_write_file(vn_t31572, vn_t31575), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t31577 = rt_retain(v_7875);
VN_OWN Val vn_t31578 = ({
VN_OWN Val vn_t31579 = rt_retain(v_7876);
rt_retain(rt_rec_get(vn_t31579, 192));
});
VN_OWN Val vn_t31580 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31581 = ({
VN_OWN Val vn_t31582 = ({
VN_OWN Val vn_t31583 = rt_retain(v_7876);
rt_retain(rt_rec_get(vn_t31583, 192));
});
rt_array_length(vn_t31582);
});
vn_result = rt_tail_make(fn_1342_writeSplitUnits, 4, (Val[]){vn_t31577, vn_t31578, vn_t31580, vn_t31581});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t31570) rt_match_fail();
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
VN_OWN Val vn_t31584 = rt_retain(args[0]);
VN_OWN Val vn_t31585 = rt_retain(args[1]);
VN_OWN Val vn_t31586 = rt_retain(args[2]);
VN_OWN Val vn_t31587 = rt_retain(args[3]);
int vn_t31588 = 0;
if (!vn_t31588) {
VN_OWN Val v_7879 = rt_retain(vn_t31584);
VN_OWN Val v_7880 = rt_retain(vn_t31585);
VN_OWN Val v_7881 = rt_retain(vn_t31586);
VN_OWN Val v_7882 = rt_retain(vn_t31587);
vn_t31588 = 1;
{
{ VN_OWN Val v_7883 = ({
VN_OWN Val vn_t31589 = rt_retain(v_7881);
VN_OWN Val vn_t31590 = rt_retain(v_7882);
VN_OWN Val vn_t31591 = rt_retain(v_7880);
rt_call_top(fn_935_loadProject, 3, (Val[]){vn_t31589, vn_t31590, vn_t31591});
});
{ VN_OWN Val v_7884 = ({
VN_OWN Val vn_t31592 = rt_retain(g_ctor_0);
rt_call_top(fn_942_resolveProject, 1, (Val[]){vn_t31592});
});
{ VN_OWN Val v_7885 = ({
VN_OWN Val vn_t31593 = rt_retain(g_ctor_0);
rt_call_top(fn_1140_generateProgramC, 1, (Val[]){vn_t31593});
});
{
VN_OWN Val vn_t31594 = rt_retain(v_7879);
VN_OWN Val vn_t31595 = rt_retain(v_7885);
vn_result = rt_tail_make(fn_1343_writeSplitProgram, 2, (Val[]){vn_t31594, vn_t31595});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t31588) rt_match_fail();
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
VN_OWN Val vn_t31596 = rt_retain(args[0]);
VN_OWN Val vn_t31597 = rt_retain(args[1]);
VN_OWN Val vn_t31598 = rt_retain(args[2]);
int vn_t31599 = 0;
if (!vn_t31599) {
VN_OWN Val v_7886 = rt_retain(vn_t31596);
VN_OWN Val v_7887 = rt_retain(vn_t31597);
VN_OWN Val v_7888 = rt_retain(vn_t31598);
vn_t31599 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31600 = rt_retain(v_7886);
VN_OWN Val vn_t31601 = rt_retain(v_7887);
rt_retain(vn_bool(rt_map_has(vn_t31600, vn_t31601)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31602 = rt_retain(v_7886);
VN_OWN Val vn_t31603 = rt_retain(v_7887);
VN_OWN Val vn_t31604 = rt_int((int64_t)0LL);
rt_map_get(vn_t31602, vn_t31603, vn_t31604);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7888);
goto vn_loop_done;

}
}

}

}
if (!vn_t31599) rt_match_fail();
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
VN_OWN Val vn_t31605 = rt_retain(args[0]);
VN_OWN Val vn_t31606 = rt_retain(args[1]);
VN_OWN Val vn_t31607 = rt_retain(args[2]);
VN_OWN Val vn_t31608 = rt_retain(args[3]);
VN_OWN Val vn_t31609 = rt_retain(args[4]);
int vn_t31610 = 0;
if (!vn_t31610) {
VN_OWN Val v_7893 = rt_retain(vn_t31605);
VN_OWN Val v_7894 = rt_retain(vn_t31606);
VN_OWN Val v_7895 = rt_retain(vn_t31607);
VN_OWN Val v_7896 = rt_retain(vn_t31608);
VN_OWN Val v_7897 = rt_retain(vn_t31609);
vn_t31610 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31611 = rt_retain(v_7893);
VN_OWN Val vn_t31612 = rt_retain(v_7894);
rt_retain(vn_bool(rt_ge(vn_t31611, vn_t31612)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7898 = ({
VN_OWN Val vn_t31613 = rt_retain(v_7893);
rt_arg_at(vn_t31613);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31614 = rt_retain(v_7898);
VN_OWN Val vn_t31615 = rt_str_new("-o", 2);
rt_retain(vn_bool(rt_eq(vn_t31614, vn_t31615)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31616 = rt_retain(v_7898);
VN_OWN Val vn_t31617 = rt_str_new("--out", 5);
rt_retain(vn_bool(rt_eq(vn_t31616, vn_t31617)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7899 = ({
VN_OWN Val vn_t31618 = rt_retain(v_7896);
VN_OWN Val vn_t31619 = rt_str_new("out", 3);
VN_OWN Val vn_t31620 = ({
VN_OWN Val vn_t31621 = ({
VN_OWN Val vn_t31622 = rt_retain(v_7893);
VN_OWN Val vn_t31623 = rt_int((int64_t)1LL);
rt_add(vn_t31622, vn_t31623);
});
rt_arg_at(vn_t31621);
});
(rt_map_set(vn_t31618, vn_t31619, vn_t31620), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31624 = rt_retain(v_7893);
VN_OWN Val vn_t31625 = rt_int((int64_t)2LL);
rt_add(vn_t31624, vn_t31625);
});
Val vn_ta_1 = rt_retain(v_7894);
Val vn_ta_2 = rt_retain(v_7895);
Val vn_ta_3 = rt_retain(v_7896);
Val vn_ta_4 = rt_retain(v_7897);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31626 = rt_retain(v_7898);
VN_OWN Val vn_t31627 = rt_str_new("--emit-c", 8);
rt_retain(vn_bool(rt_eq(vn_t31626, vn_t31627)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7900 = ({
VN_OWN Val vn_t31628 = rt_retain(v_7896);
VN_OWN Val vn_t31629 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31630 = ({
VN_OWN Val vn_t31631 = ({
VN_OWN Val vn_t31632 = rt_retain(v_7893);
VN_OWN Val vn_t31633 = rt_int((int64_t)1LL);
rt_add(vn_t31632, vn_t31633);
});
rt_arg_at(vn_t31631);
});
(rt_map_set(vn_t31628, vn_t31629, vn_t31630), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31634 = rt_retain(v_7893);
VN_OWN Val vn_t31635 = rt_int((int64_t)2LL);
rt_add(vn_t31634, vn_t31635);
});
Val vn_ta_1 = rt_retain(v_7894);
Val vn_ta_2 = rt_retain(v_7895);
Val vn_ta_3 = rt_retain(v_7896);
Val vn_ta_4 = rt_retain(v_7897);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31636 = rt_retain(v_7898);
VN_OWN Val vn_t31637 = rt_str_new("--root", 6);
rt_retain(vn_bool(rt_eq(vn_t31636, vn_t31637)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7901 = ({
VN_OWN Val vn_t31638 = rt_retain(v_7896);
VN_OWN Val vn_t31639 = rt_str_new("root", 4);
VN_OWN Val vn_t31640 = ({
VN_OWN Val vn_t31641 = ({
VN_OWN Val vn_t31642 = rt_retain(v_7893);
VN_OWN Val vn_t31643 = rt_int((int64_t)1LL);
rt_add(vn_t31642, vn_t31643);
});
rt_arg_at(vn_t31641);
});
(rt_map_set(vn_t31638, vn_t31639, vn_t31640), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31644 = rt_retain(v_7893);
VN_OWN Val vn_t31645 = rt_int((int64_t)2LL);
rt_add(vn_t31644, vn_t31645);
});
Val vn_ta_1 = rt_retain(v_7894);
Val vn_ta_2 = rt_retain(v_7895);
Val vn_ta_3 = rt_retain(v_7896);
Val vn_ta_4 = rt_retain(v_7897);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31646 = rt_retain(v_7898);
VN_OWN Val vn_t31647 = rt_str_new("--prelude", 9);
rt_retain(vn_bool(rt_eq(vn_t31646, vn_t31647)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7902 = ({
VN_OWN Val vn_t31648 = rt_retain(v_7896);
VN_OWN Val vn_t31649 = rt_str_new("prelude", 7);
VN_OWN Val vn_t31650 = ({
VN_OWN Val vn_t31651 = ({
VN_OWN Val vn_t31652 = rt_retain(v_7893);
VN_OWN Val vn_t31653 = rt_int((int64_t)1LL);
rt_add(vn_t31652, vn_t31653);
});
rt_arg_at(vn_t31651);
});
(rt_map_set(vn_t31648, vn_t31649, vn_t31650), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31654 = rt_retain(v_7893);
VN_OWN Val vn_t31655 = rt_int((int64_t)2LL);
rt_add(vn_t31654, vn_t31655);
});
Val vn_ta_1 = rt_retain(v_7894);
Val vn_ta_2 = rt_retain(v_7895);
Val vn_ta_3 = rt_retain(v_7896);
Val vn_ta_4 = rt_retain(v_7897);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31656 = rt_retain(v_7898);
VN_OWN Val vn_t31657 = rt_str_new("--runtime", 9);
rt_retain(vn_bool(rt_eq(vn_t31656, vn_t31657)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7903 = ({
VN_OWN Val vn_t31658 = rt_retain(v_7896);
VN_OWN Val vn_t31659 = rt_str_new("runtime", 7);
VN_OWN Val vn_t31660 = ({
VN_OWN Val vn_t31661 = ({
VN_OWN Val vn_t31662 = rt_retain(v_7893);
VN_OWN Val vn_t31663 = rt_int((int64_t)1LL);
rt_add(vn_t31662, vn_t31663);
});
rt_arg_at(vn_t31661);
});
(rt_map_set(vn_t31658, vn_t31659, vn_t31660), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31664 = rt_retain(v_7893);
VN_OWN Val vn_t31665 = rt_int((int64_t)2LL);
rt_add(vn_t31664, vn_t31665);
});
Val vn_ta_1 = rt_retain(v_7894);
Val vn_ta_2 = rt_retain(v_7895);
Val vn_ta_3 = rt_retain(v_7896);
Val vn_ta_4 = rt_retain(v_7897);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31666 = rt_retain(v_7898);
VN_OWN Val vn_t31667 = rt_str_new("--runtime-obj", 13);
rt_retain(vn_bool(rt_eq(vn_t31666, vn_t31667)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7904 = ({
VN_OWN Val vn_t31668 = rt_retain(v_7896);
VN_OWN Val vn_t31669 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t31670 = ({
VN_OWN Val vn_t31671 = ({
VN_OWN Val vn_t31672 = rt_retain(v_7893);
VN_OWN Val vn_t31673 = rt_int((int64_t)1LL);
rt_add(vn_t31672, vn_t31673);
});
rt_arg_at(vn_t31671);
});
(rt_map_set(vn_t31668, vn_t31669, vn_t31670), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31674 = rt_retain(v_7893);
VN_OWN Val vn_t31675 = rt_int((int64_t)2LL);
rt_add(vn_t31674, vn_t31675);
});
Val vn_ta_1 = rt_retain(v_7894);
Val vn_ta_2 = rt_retain(v_7895);
Val vn_ta_3 = rt_retain(v_7896);
Val vn_ta_4 = rt_retain(v_7897);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31676 = rt_retain(v_7898);
VN_OWN Val vn_t31677 = rt_str_new("--cc", 4);
rt_retain(vn_bool(rt_eq(vn_t31676, vn_t31677)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7905 = ({
VN_OWN Val vn_t31678 = rt_retain(v_7896);
VN_OWN Val vn_t31679 = rt_str_new("cc", 2);
VN_OWN Val vn_t31680 = ({
VN_OWN Val vn_t31681 = ({
VN_OWN Val vn_t31682 = rt_retain(v_7893);
VN_OWN Val vn_t31683 = rt_int((int64_t)1LL);
rt_add(vn_t31682, vn_t31683);
});
rt_arg_at(vn_t31681);
});
(rt_map_set(vn_t31678, vn_t31679, vn_t31680), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31684 = rt_retain(v_7893);
VN_OWN Val vn_t31685 = rt_int((int64_t)2LL);
rt_add(vn_t31684, vn_t31685);
});
Val vn_ta_1 = rt_retain(v_7894);
Val vn_ta_2 = rt_retain(v_7895);
Val vn_ta_3 = rt_retain(v_7896);
Val vn_ta_4 = rt_retain(v_7897);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31686 = rt_retain(v_7898);
VN_OWN Val vn_t31687 = rt_str_new("--split", 7);
rt_retain(vn_bool(rt_eq(vn_t31686, vn_t31687)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7906 = ({
VN_OWN Val vn_t31688 = rt_retain(v_7896);
VN_OWN Val vn_t31689 = rt_str_new("split", 5);
VN_OWN Val vn_t31690 = ({
VN_OWN Val vn_t31691 = ({
VN_OWN Val vn_t31692 = rt_retain(v_7893);
VN_OWN Val vn_t31693 = rt_int((int64_t)1LL);
rt_add(vn_t31692, vn_t31693);
});
rt_arg_at(vn_t31691);
});
(rt_map_set(vn_t31688, vn_t31689, vn_t31690), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31694 = rt_retain(v_7893);
VN_OWN Val vn_t31695 = rt_int((int64_t)2LL);
rt_add(vn_t31694, vn_t31695);
});
Val vn_ta_1 = rt_retain(v_7894);
Val vn_ta_2 = rt_retain(v_7895);
Val vn_ta_3 = rt_retain(v_7896);
Val vn_ta_4 = rt_retain(v_7897);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31696 = rt_retain(v_7898);
VN_OWN Val vn_t31697 = rt_str_new("--only", 6);
rt_retain(vn_bool(rt_eq(vn_t31696, vn_t31697)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7907 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31698 = rt_retain(v_7896);
VN_OWN Val vn_t31699 = rt_str_new("only", 4);
rt_retain(vn_bool(rt_map_has(vn_t31698, vn_t31699)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31700 = rt_retain(v_7896);
VN_OWN Val vn_t31701 = rt_str_new("only", 4);
VN_OWN Val vn_t31702 = ({
VN_OWN Val vn_t31703 = rt_retain(g_ctor_0);
rt_array_new(vn_t31703);
});
rt_map_get(vn_t31700, vn_t31701, vn_t31702);
})) : (({
VN_OWN Val vn_t31704 = rt_retain(g_ctor_0);
rt_array_new(vn_t31704);
}));
});
{ VN_OWN Val v_7908 = ({
VN_OWN Val vn_t31705 = rt_retain(v_7907);
VN_OWN Val vn_t31706 = ({
VN_OWN Val vn_t31707 = ({
VN_OWN Val vn_t31708 = rt_retain(v_7893);
VN_OWN Val vn_t31709 = rt_int((int64_t)1LL);
rt_add(vn_t31708, vn_t31709);
});
rt_arg_at(vn_t31707);
});
(rt_array_push(vn_t31705, vn_t31706), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7909 = ({
VN_OWN Val vn_t31710 = rt_retain(v_7896);
VN_OWN Val vn_t31711 = rt_str_new("only", 4);
VN_OWN Val vn_t31712 = rt_retain(v_7907);
(rt_map_set(vn_t31710, vn_t31711, vn_t31712), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31713 = rt_retain(v_7893);
VN_OWN Val vn_t31714 = rt_int((int64_t)2LL);
rt_add(vn_t31713, vn_t31714);
});
Val vn_ta_1 = rt_retain(v_7894);
Val vn_ta_2 = rt_retain(v_7895);
Val vn_ta_3 = rt_retain(v_7896);
Val vn_ta_4 = rt_retain(v_7897);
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
VN_OWN Val vn_t31715 = rt_retain(v_7898);
VN_OWN Val vn_t31716 = rt_str_new("--name", 6);
rt_retain(vn_bool(rt_eq(vn_t31715, vn_t31716)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7910 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31717 = rt_retain(v_7896);
VN_OWN Val vn_t31718 = rt_str_new("name", 4);
rt_retain(vn_bool(rt_map_has(vn_t31717, vn_t31718)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31719 = rt_retain(v_7896);
VN_OWN Val vn_t31720 = rt_str_new("name", 4);
VN_OWN Val vn_t31721 = ({
VN_OWN Val vn_t31722 = rt_retain(g_ctor_0);
rt_array_new(vn_t31722);
});
rt_map_get(vn_t31719, vn_t31720, vn_t31721);
})) : (({
VN_OWN Val vn_t31723 = rt_retain(g_ctor_0);
rt_array_new(vn_t31723);
}));
});
{ VN_OWN Val v_7911 = ({
VN_OWN Val vn_t31724 = rt_retain(v_7910);
VN_OWN Val vn_t31725 = ({
VN_OWN Val vn_t31726 = ({
VN_OWN Val vn_t31727 = rt_retain(v_7893);
VN_OWN Val vn_t31728 = rt_int((int64_t)1LL);
rt_add(vn_t31727, vn_t31728);
});
rt_arg_at(vn_t31726);
});
(rt_array_push(vn_t31724, vn_t31725), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7912 = ({
VN_OWN Val vn_t31729 = rt_retain(v_7896);
VN_OWN Val vn_t31730 = rt_str_new("name", 4);
VN_OWN Val vn_t31731 = rt_retain(v_7910);
(rt_map_set(vn_t31729, vn_t31730, vn_t31731), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31732 = rt_retain(v_7893);
VN_OWN Val vn_t31733 = rt_int((int64_t)2LL);
rt_add(vn_t31732, vn_t31733);
});
Val vn_ta_1 = rt_retain(v_7894);
Val vn_ta_2 = rt_retain(v_7895);
Val vn_ta_3 = rt_retain(v_7896);
Val vn_ta_4 = rt_retain(v_7897);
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
VN_OWN Val vn_t31734 = rt_retain(v_7898);
VN_OWN Val vn_t31735 = rt_str_new("--list", 6);
rt_retain(vn_bool(rt_eq(vn_t31734, vn_t31735)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7913 = ({
VN_OWN Val vn_t31736 = rt_retain(v_7896);
VN_OWN Val vn_t31737 = rt_str_new("list", 4);
VN_OWN Val vn_t31738 = rt_str_new("1", 1);
(rt_map_set(vn_t31736, vn_t31737, vn_t31738), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31739 = rt_retain(v_7893);
VN_OWN Val vn_t31740 = rt_int((int64_t)1LL);
rt_add(vn_t31739, vn_t31740);
});
Val vn_ta_1 = rt_retain(v_7894);
Val vn_ta_2 = rt_retain(v_7895);
Val vn_ta_3 = rt_retain(v_7896);
Val vn_ta_4 = rt_retain(v_7897);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31741 = rt_retain(v_7898);
VN_OWN Val vn_t31742 = rt_str_new("--timeout", 9);
rt_retain(vn_bool(rt_eq(vn_t31741, vn_t31742)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7914 = ({
VN_OWN Val vn_t31743 = rt_retain(v_7896);
VN_OWN Val vn_t31744 = rt_str_new("timeout", 7);
VN_OWN Val vn_t31745 = ({
VN_OWN Val vn_t31746 = ({
VN_OWN Val vn_t31747 = rt_retain(v_7893);
VN_OWN Val vn_t31748 = rt_int((int64_t)1LL);
rt_add(vn_t31747, vn_t31748);
});
rt_arg_at(vn_t31746);
});
(rt_map_set(vn_t31743, vn_t31744, vn_t31745), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31749 = rt_retain(v_7893);
VN_OWN Val vn_t31750 = rt_int((int64_t)2LL);
rt_add(vn_t31749, vn_t31750);
});
Val vn_ta_1 = rt_retain(v_7894);
Val vn_ta_2 = rt_retain(v_7895);
Val vn_ta_3 = rt_retain(v_7896);
Val vn_ta_4 = rt_retain(v_7897);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31751 = rt_retain(v_7898);
VN_OWN Val vn_t31752 = rt_str_new("--compiler", 10);
rt_retain(vn_bool(rt_eq(vn_t31751, vn_t31752)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7915 = ({
VN_OWN Val vn_t31753 = rt_retain(v_7896);
VN_OWN Val vn_t31754 = rt_str_new("compiler", 8);
VN_OWN Val vn_t31755 = ({
VN_OWN Val vn_t31756 = ({
VN_OWN Val vn_t31757 = rt_retain(v_7893);
VN_OWN Val vn_t31758 = rt_int((int64_t)1LL);
rt_add(vn_t31757, vn_t31758);
});
rt_arg_at(vn_t31756);
});
(rt_map_set(vn_t31753, vn_t31754, vn_t31755), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31759 = rt_retain(v_7893);
VN_OWN Val vn_t31760 = rt_int((int64_t)2LL);
rt_add(vn_t31759, vn_t31760);
});
Val vn_ta_1 = rt_retain(v_7894);
Val vn_ta_2 = rt_retain(v_7895);
Val vn_ta_3 = rt_retain(v_7896);
Val vn_ta_4 = rt_retain(v_7897);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31761 = ({
VN_OWN Val vn_t31763 = rt_retain(v_7898);
VN_OWN Val vn_t31764 = rt_str_new("--", 2);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t31763, vn_t31764});
});
VN_OWN Val vn_t31762 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t31761, vn_t31762)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31765 = ({
VN_OWN Val vn_t31766 = rt_str_new("unknown option: ", 16);
VN_OWN Val vn_t31767 = rt_retain(v_7898);
rt_str_concat(vn_t31766, vn_t31767);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31765});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7916 = ({
VN_OWN Val vn_t31768 = rt_retain(v_7897);
VN_OWN Val vn_t31769 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31770 = rt_retain(v_7898);
(rt_array_set(vn_t31768, vn_t31769, vn_t31770), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31771 = rt_retain(v_7893);
VN_OWN Val vn_t31772 = rt_int((int64_t)1LL);
rt_add(vn_t31771, vn_t31772);
});
Val vn_ta_1 = rt_retain(v_7894);
Val vn_ta_2 = rt_retain(v_7895);
Val vn_ta_3 = rt_retain(v_7896);
Val vn_ta_4 = rt_retain(v_7897);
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
if (!vn_t31610) rt_match_fail();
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
VN_OWN Val vn_t31773 = rt_retain(args[0]);
VN_OWN Val vn_t31774 = rt_retain(args[1]);
int vn_t31775 = 0;
if (!vn_t31775) {
VN_OWN Val v_7917 = rt_retain(vn_t31773);
VN_OWN Val v_7918 = rt_retain(vn_t31774);
vn_t31775 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31776 = rt_retain(v_7917);
VN_OWN Val vn_t31777 = rt_retain(v_7918);
rt_retain(vn_bool(rt_ge(vn_t31776, vn_t31777)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7918);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31778 = ({
VN_OWN Val vn_t31780 = rt_retain(v_7917);
rt_arg_at(vn_t31780);
});
VN_OWN Val vn_t31779 = rt_str_new("--", 2);
rt_retain(vn_bool(rt_eq(vn_t31778, vn_t31779)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7917);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t31781 = rt_retain(v_7917);
VN_OWN Val vn_t31782 = rt_int((int64_t)1LL);
rt_add(vn_t31781, vn_t31782);
});
Val vn_ta_1 = rt_retain(v_7918);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}
}

}
}

}

}
if (!vn_t31775) rt_match_fail();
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
VN_OWN Val vn_t31783 = rt_retain(args[0]);
VN_OWN Val vn_t31784 = rt_retain(args[1]);
VN_OWN Val vn_t31785 = rt_retain(args[2]);
VN_OWN Val vn_t31786 = rt_retain(args[3]);
VN_OWN Val vn_t31787 = rt_retain(args[4]);
VN_OWN Val vn_t31788 = rt_retain(args[5]);
int vn_t31789 = 0;
if (!vn_t31789) {
VN_OWN Val v_7919 = rt_retain(vn_t31783);
VN_OWN Val v_7920 = rt_retain(vn_t31784);
VN_OWN Val v_7921 = rt_retain(vn_t31785);
VN_OWN Val v_7922 = rt_retain(vn_t31786);
VN_OWN Val v_7923 = rt_retain(vn_t31787);
VN_OWN Val v_7924 = rt_retain(vn_t31788);
vn_t31789 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31790 = rt_retain(v_7923);
VN_OWN Val vn_t31791 = rt_retain(v_7924);
rt_retain(vn_bool(rt_ge(vn_t31790, vn_t31791)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7925 = ({
VN_OWN Val vn_t31792 = ({
VN_OWN Val vn_t31794 = ({
VN_OWN Val vn_t31796 = rt_retain(v_7920);
VN_OWN Val vn_t31797 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31796, vn_t31797);
});
VN_OWN Val vn_t31795 = ({
VN_OWN Val vn_t31798 = rt_retain(v_7923);
rt_str_from_int(vn_t31798);
});
rt_str_concat(vn_t31794, vn_t31795);
});
VN_OWN Val vn_t31793 = rt_str_new(".c", 2);
rt_str_concat(vn_t31792, vn_t31793);
});
{ VN_OWN Val v_7926 = ({
VN_OWN Val vn_t31799 = ({
VN_OWN Val vn_t31801 = ({
VN_OWN Val vn_t31803 = rt_retain(v_7920);
VN_OWN Val vn_t31804 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31803, vn_t31804);
});
VN_OWN Val vn_t31802 = ({
VN_OWN Val vn_t31805 = rt_retain(v_7923);
rt_str_from_int(vn_t31805);
});
rt_str_concat(vn_t31801, vn_t31802);
});
VN_OWN Val vn_t31800 = rt_str_new(".o", 2);
rt_str_concat(vn_t31799, vn_t31800);
});
{ VN_OWN Val v_7927 = ({
VN_OWN Val vn_t31806 = rt_retain(v_7919);
VN_OWN Val vn_t31807 = ({
VN_OWN Val vn_t31808 = ({
VN_OWN Val vn_t31810 = ({
VN_OWN Val vn_t31812 = ({
VN_OWN Val vn_t31814 = ({
VN_OWN Val vn_t31816 = ({
VN_OWN Val vn_t31818 = ({
VN_OWN Val vn_t31820 = ({
VN_OWN Val vn_t31822 = ({
VN_OWN Val vn_t31824 = ({
VN_OWN Val vn_t31826 = ({
VN_OWN Val vn_t31828 = rt_retain(v_7922);
VN_OWN Val vn_t31829 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t31828, vn_t31829);
});
VN_OWN Val vn_t31827 = rt_retain(v_7921);
rt_str_concat(vn_t31826, vn_t31827);
});
VN_OWN Val vn_t31825 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t31824, vn_t31825);
});
VN_OWN Val vn_t31823 = rt_retain(v_7920);
rt_str_concat(vn_t31822, vn_t31823);
});
VN_OWN Val vn_t31821 = rt_str_new(" -c ", 4);
rt_str_concat(vn_t31820, vn_t31821);
});
VN_OWN Val vn_t31819 = rt_retain(v_7925);
rt_str_concat(vn_t31818, vn_t31819);
});
VN_OWN Val vn_t31817 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t31816, vn_t31817);
});
VN_OWN Val vn_t31815 = rt_retain(v_7926);
rt_str_concat(vn_t31814, vn_t31815);
});
VN_OWN Val vn_t31813 = rt_str_new(" & p", 4);
rt_str_concat(vn_t31812, vn_t31813);
});
VN_OWN Val vn_t31811 = ({
VN_OWN Val vn_t31830 = rt_retain(v_7923);
rt_str_from_int(vn_t31830);
});
rt_str_concat(vn_t31810, vn_t31811);
});
VN_OWN Val vn_t31809 = rt_str_new("=$!; ", 5);
rt_str_concat(vn_t31808, vn_t31809);
});
(rt_array_push(vn_t31806, vn_t31807), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7919);
Val vn_ta_1 = rt_retain(v_7920);
Val vn_ta_2 = rt_retain(v_7921);
Val vn_ta_3 = rt_retain(v_7922);
Val vn_ta_4 = ({
VN_OWN Val vn_t31831 = rt_retain(v_7923);
VN_OWN Val vn_t31832 = rt_int((int64_t)1LL);
rt_add(vn_t31831, vn_t31832);
});
Val vn_ta_5 = rt_retain(v_7924);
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
if (!vn_t31789) rt_match_fail();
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
VN_OWN Val vn_t31833 = rt_retain(args[0]);
VN_OWN Val vn_t31834 = rt_retain(args[1]);
VN_OWN Val vn_t31835 = rt_retain(args[2]);
int vn_t31836 = 0;
if (!vn_t31836) {
VN_OWN Val v_7928 = rt_retain(vn_t31833);
VN_OWN Val v_7929 = rt_retain(vn_t31834);
VN_OWN Val v_7930 = rt_retain(vn_t31835);
vn_t31836 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31837 = rt_retain(v_7929);
VN_OWN Val vn_t31838 = rt_retain(v_7930);
rt_retain(vn_bool(rt_ge(vn_t31837, vn_t31838)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7931 = ({
VN_OWN Val vn_t31839 = rt_retain(v_7928);
VN_OWN Val vn_t31840 = ({
VN_OWN Val vn_t31841 = ({
VN_OWN Val vn_t31843 = rt_str_new("wait $p", 7);
VN_OWN Val vn_t31844 = ({
VN_OWN Val vn_t31845 = rt_retain(v_7929);
rt_str_from_int(vn_t31845);
});
rt_str_concat(vn_t31843, vn_t31844);
});
VN_OWN Val vn_t31842 = rt_str_new(" || exit 1; ", 12);
rt_str_concat(vn_t31841, vn_t31842);
});
(rt_array_push(vn_t31839, vn_t31840), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7928);
Val vn_ta_1 = ({
VN_OWN Val vn_t31846 = rt_retain(v_7929);
VN_OWN Val vn_t31847 = rt_int((int64_t)1LL);
rt_add(vn_t31846, vn_t31847);
});
Val vn_ta_2 = rt_retain(v_7930);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t31836) rt_match_fail();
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
VN_OWN Val vn_t31848 = rt_retain(args[0]);
VN_OWN Val vn_t31849 = rt_retain(args[1]);
VN_OWN Val vn_t31850 = rt_retain(args[2]);
VN_OWN Val vn_t31851 = rt_retain(args[3]);
int vn_t31852 = 0;
if (!vn_t31852) {
VN_OWN Val v_7932 = rt_retain(vn_t31848);
VN_OWN Val v_7933 = rt_retain(vn_t31849);
VN_OWN Val v_7934 = rt_retain(vn_t31850);
VN_OWN Val v_7935 = rt_retain(vn_t31851);
vn_t31852 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31853 = rt_retain(v_7934);
VN_OWN Val vn_t31854 = rt_retain(v_7935);
rt_retain(vn_bool(rt_ge(vn_t31853, vn_t31854)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7936 = ({
VN_OWN Val vn_t31855 = rt_retain(v_7932);
VN_OWN Val vn_t31856 = ({
VN_OWN Val vn_t31857 = ({
VN_OWN Val vn_t31859 = ({
VN_OWN Val vn_t31861 = rt_retain(v_7933);
VN_OWN Val vn_t31862 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31861, vn_t31862);
});
VN_OWN Val vn_t31860 = ({
VN_OWN Val vn_t31863 = rt_retain(v_7934);
rt_str_from_int(vn_t31863);
});
rt_str_concat(vn_t31859, vn_t31860);
});
VN_OWN Val vn_t31858 = rt_str_new(".o ", 3);
rt_str_concat(vn_t31857, vn_t31858);
});
(rt_array_push(vn_t31855, vn_t31856), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7932);
Val vn_ta_1 = rt_retain(v_7933);
Val vn_ta_2 = ({
VN_OWN Val vn_t31864 = rt_retain(v_7934);
VN_OWN Val vn_t31865 = rt_int((int64_t)1LL);
rt_add(vn_t31864, vn_t31865);
});
Val vn_ta_3 = rt_retain(v_7935);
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
if (!vn_t31852) rt_match_fail();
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
VN_OWN Val vn_t31866 = rt_retain(args[0]);
VN_OWN Val vn_t31867 = rt_retain(args[1]);
VN_OWN Val vn_t31868 = rt_retain(args[2]);
VN_OWN Val vn_t31869 = rt_retain(args[3]);
VN_OWN Val vn_t31870 = rt_retain(args[4]);
VN_OWN Val vn_t31871 = rt_retain(args[5]);
int vn_t31872 = 0;
if (!vn_t31872) {
VN_OWN Val v_7937 = rt_retain(vn_t31866);
VN_OWN Val v_7938 = rt_retain(vn_t31867);
VN_OWN Val v_7939 = rt_retain(vn_t31868);
VN_OWN Val v_7940 = rt_retain(vn_t31869);
VN_OWN Val v_7941 = rt_retain(vn_t31870);
VN_OWN Val v_7942 = rt_retain(vn_t31871);
vn_t31872 = 1;
{
{ VN_OWN Val v_7943 = ({
VN_OWN Val vn_t31873 = rt_retain(g_ctor_0);
rt_array_new(vn_t31873);
});
{ VN_OWN Val v_7944 = ({
VN_OWN Val vn_t31874 = rt_retain(v_7943);
VN_OWN Val vn_t31875 = ({
VN_OWN Val vn_t31876 = ({
VN_OWN Val vn_t31878 = rt_str_new("rm -f ", 6);
VN_OWN Val vn_t31879 = rt_retain(v_7937);
rt_str_concat(vn_t31878, vn_t31879);
});
VN_OWN Val vn_t31877 = rt_str_new("/vn_*.o; ", 9);
rt_str_concat(vn_t31876, vn_t31877);
});
(rt_array_push(vn_t31874, vn_t31875), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7945 = ({
VN_OWN Val vn_t31880 = rt_retain(v_7943);
VN_OWN Val vn_t31881 = rt_retain(v_7937);
VN_OWN Val vn_t31882 = rt_retain(v_7938);
VN_OWN Val vn_t31883 = rt_retain(v_7939);
VN_OWN Val vn_t31884 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31885 = rt_retain(v_7941);
rt_call_top(fn_1349_splitLaunchJobs, 6, (Val[]){vn_t31880, vn_t31881, vn_t31882, vn_t31883, vn_t31884, vn_t31885});
});
{ VN_OWN Val v_7946 = ({
VN_OWN Val vn_t31886 = rt_retain(v_7943);
VN_OWN Val vn_t31887 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31888 = rt_retain(v_7941);
rt_call_top(fn_1350_splitWaitJobs, 3, (Val[]){vn_t31886, vn_t31887, vn_t31888});
});
{ VN_OWN Val v_7947 = ({
VN_OWN Val vn_t31889 = rt_retain(g_ctor_0);
rt_array_new(vn_t31889);
});
{ VN_OWN Val v_7948 = ({
VN_OWN Val vn_t31890 = rt_retain(v_7947);
VN_OWN Val vn_t31891 = rt_retain(v_7937);
VN_OWN Val vn_t31892 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31893 = rt_retain(v_7941);
rt_call_top(fn_1351_splitObjList, 4, (Val[]){vn_t31890, vn_t31891, vn_t31892, vn_t31893});
});
{ VN_OWN Val v_7949 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31894 = rt_retain(v_7942);
VN_OWN Val vn_t31895 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31894, vn_t31895)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7942)) : (({
VN_OWN Val vn_t31896 = rt_retain(v_7938);
VN_OWN Val vn_t31897 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t31896, vn_t31897);
}));
});
{ VN_OWN Val v_7950 = ({
VN_OWN Val vn_t31898 = rt_retain(v_7943);
VN_OWN Val vn_t31899 = ({
VN_OWN Val vn_t31900 = ({
VN_OWN Val vn_t31902 = ({
VN_OWN Val vn_t31904 = ({
VN_OWN Val vn_t31906 = ({
VN_OWN Val vn_t31908 = ({
VN_OWN Val vn_t31910 = ({
VN_OWN Val vn_t31912 = ({
VN_OWN Val vn_t31914 = ({
VN_OWN Val vn_t31916 = ({
VN_OWN Val vn_t31918 = rt_retain(v_7939);
VN_OWN Val vn_t31919 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t31918, vn_t31919);
});
VN_OWN Val vn_t31917 = rt_retain(v_7938);
rt_str_concat(vn_t31916, vn_t31917);
});
VN_OWN Val vn_t31915 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t31914, vn_t31915);
});
VN_OWN Val vn_t31913 = rt_retain(v_7937);
rt_str_concat(vn_t31912, vn_t31913);
});
VN_OWN Val vn_t31911 = rt_str_new(" ", 1);
rt_str_concat(vn_t31910, vn_t31911);
});
VN_OWN Val vn_t31909 = ({
VN_OWN Val vn_t31920 = rt_retain(v_7947);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t31920});
});
rt_str_concat(vn_t31908, vn_t31909);
});
VN_OWN Val vn_t31907 = rt_retain(v_7949);
rt_str_concat(vn_t31906, vn_t31907);
});
VN_OWN Val vn_t31905 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t31904, vn_t31905);
});
VN_OWN Val vn_t31903 = rt_retain(v_7940);
rt_str_concat(vn_t31902, vn_t31903);
});
VN_OWN Val vn_t31901 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t31900, vn_t31901);
});
(rt_array_push(vn_t31898, vn_t31899), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t31921 = rt_retain(v_7943);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t31921});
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
if (!vn_t31872) rt_match_fail();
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
VN_OWN Val vn_t31922 = rt_retain(args[0]);
VN_OWN Val vn_t31923 = rt_retain(args[1]);
VN_OWN Val vn_t31924 = rt_retain(args[2]);
VN_OWN Val vn_t31925 = rt_retain(args[3]);
VN_OWN Val vn_t31926 = rt_retain(args[4]);
VN_OWN Val vn_t31927 = rt_retain(args[5]);
VN_OWN Val vn_t31928 = rt_retain(args[6]);
VN_OWN Val vn_t31929 = rt_retain(args[7]);
int vn_t31930 = 0;
if (!vn_t31930) {
VN_OWN Val v_7951 = rt_retain(vn_t31922);
VN_OWN Val v_7952 = rt_retain(vn_t31923);
VN_OWN Val v_7953 = rt_retain(vn_t31924);
VN_OWN Val v_7954 = rt_retain(vn_t31925);
VN_OWN Val v_7955 = rt_retain(vn_t31926);
VN_OWN Val v_7956 = rt_retain(vn_t31927);
VN_OWN Val v_7957 = rt_retain(vn_t31928);
VN_OWN Val v_7958 = rt_retain(vn_t31929);
vn_t31930 = 1;
{
{ VN_OWN Val v_7959 = ({
VN_OWN Val vn_t31931 = rt_retain(v_7951);
VN_OWN Val vn_t31932 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31933 = rt_str_new("", 0);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31931, vn_t31932, vn_t31933});
});
{ VN_OWN Val v_7960 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31934 = rt_retain(v_7959);
VN_OWN Val vn_t31935 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31934, vn_t31935)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7959)) : (({
VN_OWN Val vn_t31936 = rt_retain(v_7953);
VN_OWN Val vn_t31937 = rt_str_new(".gen", 4);
rt_str_concat(vn_t31936, vn_t31937);
}));
});
{ VN_OWN Val v_7961 = ({
VN_OWN Val vn_t31938 = rt_retain(v_7960);
VN_OWN Val vn_t31939 = rt_retain(v_7952);
VN_OWN Val vn_t31940 = rt_retain(v_7954);
VN_OWN Val vn_t31941 = rt_retain(v_7955);
rt_call_top(fn_1344_compileToSplitDir, 4, (Val[]){vn_t31938, vn_t31939, vn_t31940, vn_t31941});
});
{ VN_OWN Val v_7962 = ({
VN_OWN Val vn_t31942 = rt_retain(v_7960);
VN_OWN Val vn_t31943 = rt_retain(v_7956);
VN_OWN Val vn_t31944 = rt_retain(v_7957);
VN_OWN Val vn_t31945 = rt_retain(v_7953);
VN_OWN Val vn_t31946 = ({
VN_OWN Val vn_t31947 = rt_retain(g_ctor_0);
rt_call_top(fn_961_splitN, 1, (Val[]){vn_t31947});
});
VN_OWN Val vn_t31948 = rt_retain(v_7958);
rt_call_top(fn_1352_splitBuildCommand, 6, (Val[]){vn_t31942, vn_t31943, vn_t31944, vn_t31945, vn_t31946, vn_t31948});
});
{ VN_OWN Val v_7963 = ({
VN_OWN Val vn_t31949 = rt_retain(v_7962);
rt_system(vn_t31949);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31950 = rt_retain(v_7963);
VN_OWN Val vn_t31951 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31950, vn_t31951)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31952 = ({
VN_OWN Val vn_t31953 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t31954 = ({
VN_OWN Val vn_t31955 = rt_retain(v_7963);
rt_str_from_int(vn_t31955);
});
rt_str_concat(vn_t31953, vn_t31954);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31952});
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
if (!vn_t31930) rt_match_fail();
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
VN_OWN Val vn_t31956 = rt_retain(args[0]);
VN_OWN Val vn_t31957 = rt_retain(args[1]);
int vn_t31958 = 0;
if (!vn_t31958) {
VN_OWN Val v_7964 = rt_retain(vn_t31956);
VN_OWN Val v_7965 = rt_retain(vn_t31957);
vn_t31958 = 1;
{
{ VN_OWN Val v_7966 = ({
VN_OWN Val vn_t31959 = rt_retain(v_7964);
VN_OWN Val vn_t31960 = rt_str_new("out", 3);
VN_OWN Val vn_t31961 = rt_str_new("a.out", 5);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31959, vn_t31960, vn_t31961});
});
{ VN_OWN Val v_7967 = ({
VN_OWN Val vn_t31962 = rt_retain(v_7964);
VN_OWN Val vn_t31963 = rt_str_new("root", 4);
VN_OWN Val vn_t31964 = rt_str_new(".", 1);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31962, vn_t31963, vn_t31964});
});
{ VN_OWN Val v_7968 = ({
VN_OWN Val vn_t31965 = rt_retain(v_7964);
VN_OWN Val vn_t31966 = rt_str_new("prelude", 7);
VN_OWN Val vn_t31967 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31965, vn_t31966, vn_t31967});
});
{ VN_OWN Val v_7969 = ({
VN_OWN Val vn_t31968 = rt_retain(v_7964);
VN_OWN Val vn_t31969 = rt_str_new("runtime", 7);
VN_OWN Val vn_t31970 = rt_str_new("runtime", 7);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31968, vn_t31969, vn_t31970});
});
{ VN_OWN Val v_7970 = ({
VN_OWN Val vn_t31971 = rt_retain(v_7964);
VN_OWN Val vn_t31972 = rt_str_new("cc", 2);
VN_OWN Val vn_t31973 = rt_str_new("cc", 2);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31971, vn_t31972, vn_t31973});
});
{ VN_OWN Val v_7971 = ({
VN_OWN Val vn_t31974 = rt_retain(v_7964);
VN_OWN Val vn_t31975 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t31976 = rt_str_new("", 0);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31974, vn_t31975, vn_t31976});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31977 = ({
VN_OWN Val vn_t31979 = rt_retain(g_ctor_0);
rt_call_top(fn_961_splitN, 1, (Val[]){vn_t31979});
});
VN_OWN Val vn_t31978 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31977, vn_t31978)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31980 = rt_retain(v_7964);
VN_OWN Val vn_t31981 = rt_retain(v_7965);
VN_OWN Val vn_t31982 = rt_retain(v_7966);
VN_OWN Val vn_t31983 = rt_retain(v_7967);
VN_OWN Val vn_t31984 = rt_retain(v_7968);
VN_OWN Val vn_t31985 = rt_retain(v_7969);
VN_OWN Val vn_t31986 = rt_retain(v_7970);
VN_OWN Val vn_t31987 = rt_retain(v_7971);
vn_result = rt_tail_make(fn_1353_doBuildSplit, 8, (Val[]){vn_t31980, vn_t31981, vn_t31982, vn_t31983, vn_t31984, vn_t31985, vn_t31986, vn_t31987});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7972 = ({
VN_OWN Val vn_t31988 = rt_retain(v_7965);
VN_OWN Val vn_t31989 = rt_retain(v_7967);
VN_OWN Val vn_t31990 = rt_retain(v_7968);
rt_call_top(fn_1340_compileToC, 3, (Val[]){vn_t31988, vn_t31989, vn_t31990});
});
{ VN_OWN Val v_7973 = ({
VN_OWN Val vn_t31991 = rt_retain(v_7964);
VN_OWN Val vn_t31992 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31993 = rt_str_new("", 0);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t31991, vn_t31992, vn_t31993});
});
{ VN_OWN Val v_7974 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31994 = rt_retain(v_7973);
VN_OWN Val vn_t31995 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31994, vn_t31995)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31996 = rt_retain(v_7973);
VN_OWN Val vn_t31997 = rt_retain(v_7972);
(rt_write_file(vn_t31996, vn_t31997), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7975 = ({
VN_OWN Val vn_t31998 = rt_retain(v_7966);
VN_OWN Val vn_t31999 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t31998, vn_t31999);
});
{ VN_OWN Val v_7976 = ({
VN_OWN Val vn_t32000 = rt_retain(v_7975);
VN_OWN Val vn_t32001 = rt_retain(v_7972);
(rt_write_file(vn_t32000, vn_t32001), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7977 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32002 = rt_retain(v_7971);
VN_OWN Val vn_t32003 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t32002, vn_t32003)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7971)) : (({
VN_OWN Val vn_t32004 = rt_retain(v_7969);
VN_OWN Val vn_t32005 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t32004, vn_t32005);
}));
});
{ VN_OWN Val v_7978 = ({
VN_OWN Val vn_t32006 = ({
VN_OWN Val vn_t32008 = ({
VN_OWN Val vn_t32010 = ({
VN_OWN Val vn_t32012 = ({
VN_OWN Val vn_t32014 = ({
VN_OWN Val vn_t32016 = ({
VN_OWN Val vn_t32018 = ({
VN_OWN Val vn_t32020 = ({
VN_OWN Val vn_t32022 = rt_retain(v_7970);
VN_OWN Val vn_t32023 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t32022, vn_t32023);
});
VN_OWN Val vn_t32021 = rt_retain(v_7969);
rt_str_concat(vn_t32020, vn_t32021);
});
VN_OWN Val vn_t32019 = rt_str_new(" ", 1);
rt_str_concat(vn_t32018, vn_t32019);
});
VN_OWN Val vn_t32017 = rt_retain(v_7975);
rt_str_concat(vn_t32016, vn_t32017);
});
VN_OWN Val vn_t32015 = rt_str_new(" ", 1);
rt_str_concat(vn_t32014, vn_t32015);
});
VN_OWN Val vn_t32013 = rt_retain(v_7977);
rt_str_concat(vn_t32012, vn_t32013);
});
VN_OWN Val vn_t32011 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t32010, vn_t32011);
});
VN_OWN Val vn_t32009 = rt_retain(v_7966);
rt_str_concat(vn_t32008, vn_t32009);
});
VN_OWN Val vn_t32007 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t32006, vn_t32007);
});
{ VN_OWN Val v_7979 = ({
VN_OWN Val vn_t32024 = rt_retain(v_7978);
rt_system(vn_t32024);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32025 = rt_retain(v_7979);
VN_OWN Val vn_t32026 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32025, vn_t32026)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32027 = ({
VN_OWN Val vn_t32028 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t32029 = ({
VN_OWN Val vn_t32030 = rt_retain(v_7979);
rt_str_from_int(vn_t32030);
});
rt_str_concat(vn_t32028, vn_t32029);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t32027});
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
if (!vn_t31958) rt_match_fail();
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
VN_OWN Val vn_t32031 = rt_retain(args[0]);
VN_OWN Val vn_t32032 = rt_retain(args[1]);
int vn_t32033 = 0;
if (!vn_t32033) {
VN_OWN Val v_7980 = rt_retain(vn_t32031);
VN_OWN Val v_7981 = rt_retain(vn_t32032);
vn_t32033 = 1;
{
{ VN_OWN Val v_7982 = ({
VN_OWN Val vn_t32034 = rt_retain(v_7980);
VN_OWN Val vn_t32035 = rt_str_new("root", 4);
VN_OWN Val vn_t32036 = rt_str_new(".", 1);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32034, vn_t32035, vn_t32036});
});
{ VN_OWN Val v_7983 = ({
VN_OWN Val vn_t32037 = rt_retain(v_7980);
VN_OWN Val vn_t32038 = rt_str_new("prelude", 7);
VN_OWN Val vn_t32039 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32037, vn_t32038, vn_t32039});
});
{ VN_OWN Val v_7984 = ({
VN_OWN Val vn_t32040 = rt_retain(v_7980);
VN_OWN Val vn_t32041 = rt_str_new("emitC", 5);
VN_OWN Val vn_t32042 = ({
VN_OWN Val vn_t32043 = rt_retain(v_7980);
VN_OWN Val vn_t32044 = rt_str_new("out", 3);
VN_OWN Val vn_t32045 = rt_str_new("", 0);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32043, vn_t32044, vn_t32045});
});
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32040, vn_t32041, vn_t32042});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32046 = rt_retain(v_7984);
VN_OWN Val vn_t32047 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32046, vn_t32047)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7985 = ({
VN_OWN Val vn_t32048 = rt_int((int64_t)0LL);
rt_call_top(fn_962_setSplitN, 1, (Val[]){vn_t32048});
});
{ VN_OWN Val v_7986 = ({
VN_OWN Val vn_t32049 = rt_retain(v_7981);
VN_OWN Val vn_t32050 = rt_retain(v_7982);
VN_OWN Val vn_t32051 = rt_retain(v_7983);
rt_call_top(fn_1340_compileToC, 3, (Val[]){vn_t32049, vn_t32050, vn_t32051});
});
{ VN_OWN Val v_7987 = ({
VN_OWN Val vn_t32052 = rt_retain(v_7986);
(rt_print(vn_t32052), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32053 = ({
VN_OWN Val vn_t32055 = rt_retain(g_ctor_0);
rt_call_top(fn_961_splitN, 1, (Val[]){vn_t32055});
});
VN_OWN Val vn_t32054 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32053, vn_t32054)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7988 = ({
VN_OWN Val vn_t32056 = rt_retain(v_7984);
VN_OWN Val vn_t32057 = rt_retain(v_7981);
VN_OWN Val vn_t32058 = rt_retain(v_7982);
VN_OWN Val vn_t32059 = rt_retain(v_7983);
rt_call_top(fn_1344_compileToSplitDir, 4, (Val[]){vn_t32056, vn_t32057, vn_t32058, vn_t32059});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_7989 = ({
VN_OWN Val vn_t32060 = rt_retain(v_7981);
VN_OWN Val vn_t32061 = rt_retain(v_7982);
VN_OWN Val vn_t32062 = rt_retain(v_7983);
rt_call_top(fn_1340_compileToC, 3, (Val[]){vn_t32060, vn_t32061, vn_t32062});
});
vn_result = ({
VN_OWN Val vn_t32063 = rt_retain(v_7984);
VN_OWN Val vn_t32064 = rt_retain(v_7989);
(rt_write_file(vn_t32063, vn_t32064), rt_retain(g_ctor_0));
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
if (!vn_t32033) rt_match_fail();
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
VN_OWN Val vn_t32065 = rt_retain(args[0]);
int vn_t32066 = 0;
if (!vn_t32066) {
VN_OWN Val v_7990 = rt_retain(vn_t32065);
vn_t32066 = 1;
{
{ VN_OWN Val v_7991 = ({
VN_OWN Val vn_t32067 = rt_retain(g_ctor_0);
rt_array_new(vn_t32067);
});
{ VN_OWN Val v_7992 = ({
VN_OWN Val vn_t32068 = rt_retain(v_7991);
VN_OWN Val vn_t32069 = rt_str_new("'", 1);
(rt_array_push(vn_t32068, vn_t32069), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7993 = ({
VN_OWN Val vn_t32070 = rt_retain(v_7990);
VN_OWN Val vn_t32071 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32072 = ({
VN_OWN Val vn_t32073 = rt_retain(v_7990);
rt_str_length(vn_t32073);
});
VN_OWN Val vn_t32074 = rt_retain(v_7991);
rt_call_top(fn_1357_shellQuoteGo, 4, (Val[]){vn_t32070, vn_t32071, vn_t32072, vn_t32074});
});
{ VN_OWN Val v_7994 = ({
VN_OWN Val vn_t32075 = rt_retain(v_7991);
VN_OWN Val vn_t32076 = rt_str_new("'", 1);
(rt_array_push(vn_t32075, vn_t32076), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t32077 = rt_retain(v_7991);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32077});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t32066) rt_match_fail();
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
VN_OWN Val vn_t32078 = rt_retain(args[0]);
VN_OWN Val vn_t32079 = rt_retain(args[1]);
VN_OWN Val vn_t32080 = rt_retain(args[2]);
VN_OWN Val vn_t32081 = rt_retain(args[3]);
int vn_t32082 = 0;
if (!vn_t32082) {
VN_OWN Val v_7995 = rt_retain(vn_t32078);
VN_OWN Val v_7996 = rt_retain(vn_t32079);
VN_OWN Val v_7997 = rt_retain(vn_t32080);
VN_OWN Val v_7998 = rt_retain(vn_t32081);
vn_t32082 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32083 = rt_retain(v_7996);
VN_OWN Val vn_t32084 = rt_retain(v_7997);
rt_retain(vn_bool(rt_ge(vn_t32083, vn_t32084)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7999 = ({
VN_OWN Val vn_t32085 = rt_retain(v_7995);
VN_OWN Val vn_t32086 = rt_retain(v_7996);
rt_str_at(vn_t32085, vn_t32086);
});
{ VN_OWN Val v_8000 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32087 = rt_retain(v_7999);
VN_OWN Val vn_t32088 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t32087, vn_t32088)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("'\\''", 4)) : (({
VN_OWN Val vn_t32089 = rt_retain(v_7999);
rt_str_from_code(vn_t32089);
}));
});
{ VN_OWN Val v_8001 = ({
VN_OWN Val vn_t32090 = rt_retain(v_7998);
VN_OWN Val vn_t32091 = rt_retain(v_8000);
(rt_array_push(vn_t32090, vn_t32091), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7995);
Val vn_ta_1 = ({
VN_OWN Val vn_t32092 = rt_retain(v_7996);
VN_OWN Val vn_t32093 = rt_int((int64_t)1LL);
rt_add(vn_t32092, vn_t32093);
});
Val vn_ta_2 = rt_retain(v_7997);
Val vn_ta_3 = rt_retain(v_7998);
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
if (!vn_t32082) rt_match_fail();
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
VN_OWN Val vn_t32094 = rt_retain(args[0]);
VN_OWN Val vn_t32095 = rt_retain(args[1]);
int vn_t32096 = 0;
if (!vn_t32096) {
VN_OWN Val v_8002 = rt_retain(vn_t32094);
VN_OWN Val v_8003 = rt_retain(vn_t32095);
vn_t32096 = 1;
{
{ VN_OWN Val v_8004 = ({
VN_OWN Val vn_t32097 = rt_retain(g_ctor_0);
rt_array_new(vn_t32097);
});
{ VN_OWN Val v_8005 = ({
VN_OWN Val vn_t32098 = rt_retain(v_8002);
VN_OWN Val vn_t32099 = rt_retain(v_8003);
VN_OWN Val vn_t32100 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32101 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32102 = ({
VN_OWN Val vn_t32103 = rt_retain(v_8002);
rt_str_length(vn_t32103);
});
VN_OWN Val vn_t32104 = rt_retain(v_8004);
rt_call_top(fn_1359_splitOnCharGo, 6, (Val[]){vn_t32098, vn_t32099, vn_t32100, vn_t32101, vn_t32102, vn_t32104});
});
vn_result = rt_retain(v_8004);
goto vn_loop_done;

}

}

}

}
if (!vn_t32096) rt_match_fail();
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
VN_OWN Val vn_t32105 = rt_retain(args[0]);
VN_OWN Val vn_t32106 = rt_retain(args[1]);
VN_OWN Val vn_t32107 = rt_retain(args[2]);
VN_OWN Val vn_t32108 = rt_retain(args[3]);
VN_OWN Val vn_t32109 = rt_retain(args[4]);
VN_OWN Val vn_t32110 = rt_retain(args[5]);
int vn_t32111 = 0;
if (!vn_t32111) {
VN_OWN Val v_8006 = rt_retain(vn_t32105);
VN_OWN Val v_8007 = rt_retain(vn_t32106);
VN_OWN Val v_8008 = rt_retain(vn_t32107);
VN_OWN Val v_8009 = rt_retain(vn_t32108);
VN_OWN Val v_8010 = rt_retain(vn_t32109);
VN_OWN Val v_8011 = rt_retain(vn_t32110);
vn_t32111 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32112 = rt_retain(v_8009);
VN_OWN Val vn_t32113 = rt_retain(v_8010);
rt_retain(vn_bool(rt_ge(vn_t32112, vn_t32113)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8012 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32114 = rt_retain(v_8009);
VN_OWN Val vn_t32115 = rt_retain(v_8008);
rt_retain(vn_bool(rt_gt(vn_t32114, vn_t32115)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32116 = rt_retain(v_8011);
VN_OWN Val vn_t32117 = ({
VN_OWN Val vn_t32118 = rt_retain(v_8008);
VN_OWN Val vn_t32119 = ({
VN_OWN Val vn_t32120 = rt_retain(v_8009);
VN_OWN Val vn_t32121 = rt_retain(v_8008);
rt_sub(vn_t32120, vn_t32121);
});
VN_OWN Val vn_t32122 = rt_retain(v_8006);
rt_str_substring(vn_t32118, vn_t32119, vn_t32122);
});
(rt_array_push(vn_t32116, vn_t32117), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32123 = ({
VN_OWN Val vn_t32125 = rt_retain(v_8006);
VN_OWN Val vn_t32126 = rt_retain(v_8009);
rt_str_at(vn_t32125, vn_t32126);
});
VN_OWN Val vn_t32124 = rt_retain(v_8007);
rt_retain(vn_bool(rt_eq(vn_t32123, vn_t32124)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8013 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32127 = rt_retain(v_8009);
VN_OWN Val vn_t32128 = rt_retain(v_8008);
rt_retain(vn_bool(rt_gt(vn_t32127, vn_t32128)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32129 = rt_retain(v_8011);
VN_OWN Val vn_t32130 = ({
VN_OWN Val vn_t32131 = rt_retain(v_8008);
VN_OWN Val vn_t32132 = ({
VN_OWN Val vn_t32133 = rt_retain(v_8009);
VN_OWN Val vn_t32134 = rt_retain(v_8008);
rt_sub(vn_t32133, vn_t32134);
});
VN_OWN Val vn_t32135 = rt_retain(v_8006);
rt_str_substring(vn_t32131, vn_t32132, vn_t32135);
});
(rt_array_push(vn_t32129, vn_t32130), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_8006);
Val vn_ta_1 = rt_retain(v_8007);
Val vn_ta_2 = ({
VN_OWN Val vn_t32136 = rt_retain(v_8009);
VN_OWN Val vn_t32137 = rt_int((int64_t)1LL);
rt_add(vn_t32136, vn_t32137);
});
Val vn_ta_3 = ({
VN_OWN Val vn_t32138 = rt_retain(v_8009);
VN_OWN Val vn_t32139 = rt_int((int64_t)1LL);
rt_add(vn_t32138, vn_t32139);
});
Val vn_ta_4 = rt_retain(v_8010);
Val vn_ta_5 = rt_retain(v_8011);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_8006);
Val vn_ta_1 = rt_retain(v_8007);
Val vn_ta_2 = rt_retain(v_8008);
Val vn_ta_3 = ({
VN_OWN Val vn_t32140 = rt_retain(v_8009);
VN_OWN Val vn_t32141 = rt_int((int64_t)1LL);
rt_add(vn_t32140, vn_t32141);
});
Val vn_ta_4 = rt_retain(v_8010);
Val vn_ta_5 = rt_retain(v_8011);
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
if (!vn_t32111) rt_match_fail();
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
VN_OWN Val vn_t32142 = rt_retain(args[0]);
int vn_t32143 = 0;
if (!vn_t32143) {
VN_OWN Val v_8014 = rt_retain(vn_t32142);
vn_t32143 = 1;
{
{ VN_OWN Val v_8015 = ({
VN_OWN Val vn_t32144 = rt_str_new("PWD", 3);
rt_get_env(vn_t32144);
});
{ VN_OWN Val v_8016 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32145 = ({
VN_OWN Val vn_t32147 = rt_retain(v_8015);
rt_str_length(vn_t32147);
});
VN_OWN Val vn_t32146 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32145, vn_t32146)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new(".", 1)) : (rt_retain(v_8015));
});
{ VN_OWN Val v_8017 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32148 = ({
VN_OWN Val vn_t32150 = rt_retain(v_8014);
rt_str_length(vn_t32150);
});
VN_OWN Val vn_t32149 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32148, vn_t32149)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t32151 = ({
VN_OWN Val vn_t32153 = rt_retain(v_8014);
VN_OWN Val vn_t32154 = rt_int((int64_t)0LL);
rt_str_at(vn_t32153, vn_t32154);
});
VN_OWN Val vn_t32152 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t32151, vn_t32152)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8014)) : (({
VN_OWN Val vn_t32155 = ({
VN_OWN Val vn_t32157 = rt_retain(v_8016);
VN_OWN Val vn_t32158 = rt_str_new("/", 1);
rt_str_concat(vn_t32157, vn_t32158);
});
VN_OWN Val vn_t32156 = rt_retain(v_8014);
rt_str_concat(vn_t32155, vn_t32156);
}));
});
{ VN_OWN Val v_8018 = ({
VN_OWN Val vn_t32159 = rt_retain(v_8017);
VN_OWN Val vn_t32160 = rt_int((int64_t)47LL);
rt_call_top(fn_1358_splitOnChar, 2, (Val[]){vn_t32159, vn_t32160});
});
{ VN_OWN Val v_8019 = ({
VN_OWN Val vn_t32161 = rt_retain(g_ctor_0);
rt_array_new(vn_t32161);
});
{ VN_OWN Val v_8020 = ({
VN_OWN Val vn_t32162 = rt_retain(v_8018);
VN_OWN Val vn_t32163 = rt_retain(v_8019);
VN_OWN Val vn_t32164 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32165 = ({
VN_OWN Val vn_t32166 = rt_retain(v_8018);
rt_array_length(vn_t32166);
});
VN_OWN Val vn_t32167 = rt_int((int64_t)0LL);
rt_call_top(fn_1361_normAbsSegs, 5, (Val[]){vn_t32162, vn_t32163, vn_t32164, vn_t32165, vn_t32167});
});
{ VN_OWN Val v_8021 = ({
VN_OWN Val vn_t32168 = rt_retain(g_ctor_0);
rt_array_new(vn_t32168);
});
{ VN_OWN Val v_8022 = ({
VN_OWN Val vn_t32169 = rt_retain(v_8021);
VN_OWN Val vn_t32170 = rt_str_new("/", 1);
(rt_array_push(vn_t32169, vn_t32170), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8023 = ({
VN_OWN Val vn_t32171 = rt_retain(v_8019);
VN_OWN Val vn_t32172 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32173 = rt_retain(v_8020);
VN_OWN Val vn_t32174 = rt_retain(v_8021);
rt_call_top(fn_1362_normJoinSegs, 4, (Val[]){vn_t32171, vn_t32172, vn_t32173, vn_t32174});
});
{
VN_OWN Val vn_t32175 = rt_retain(v_8021);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32175});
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
if (!vn_t32143) rt_match_fail();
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
VN_OWN Val vn_t32176 = rt_retain(args[0]);
VN_OWN Val vn_t32177 = rt_retain(args[1]);
VN_OWN Val vn_t32178 = rt_retain(args[2]);
VN_OWN Val vn_t32179 = rt_retain(args[3]);
VN_OWN Val vn_t32180 = rt_retain(args[4]);
int vn_t32181 = 0;
if (!vn_t32181) {
VN_OWN Val v_8024 = rt_retain(vn_t32176);
VN_OWN Val v_8025 = rt_retain(vn_t32177);
VN_OWN Val v_8026 = rt_retain(vn_t32178);
VN_OWN Val v_8027 = rt_retain(vn_t32179);
VN_OWN Val v_8028 = rt_retain(vn_t32180);
vn_t32181 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32182 = rt_retain(v_8026);
VN_OWN Val vn_t32183 = rt_retain(v_8027);
rt_retain(vn_bool(rt_ge(vn_t32182, vn_t32183)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8028);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8029 = ({
VN_OWN Val vn_t32184 = rt_retain(v_8024);
VN_OWN Val vn_t32185 = rt_retain(v_8026);
rt_array_get(vn_t32184, vn_t32185);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32186 = rt_retain(v_8029);
VN_OWN Val vn_t32187 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32186, vn_t32187)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t32188 = rt_retain(v_8029);
VN_OWN Val vn_t32189 = rt_str_new(".", 1);
rt_retain(vn_bool(rt_eq(vn_t32188, vn_t32189)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_8024);
Val vn_ta_1 = rt_retain(v_8025);
Val vn_ta_2 = ({
VN_OWN Val vn_t32190 = rt_retain(v_8026);
VN_OWN Val vn_t32191 = rt_int((int64_t)1LL);
rt_add(vn_t32190, vn_t32191);
});
Val vn_ta_3 = rt_retain(v_8027);
Val vn_ta_4 = rt_retain(v_8028);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32192 = rt_retain(v_8029);
VN_OWN Val vn_t32193 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t32192, vn_t32193)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_8024);
Val vn_ta_1 = rt_retain(v_8025);
Val vn_ta_2 = ({
VN_OWN Val vn_t32194 = rt_retain(v_8026);
VN_OWN Val vn_t32195 = rt_int((int64_t)1LL);
rt_add(vn_t32194, vn_t32195);
});
Val vn_ta_3 = rt_retain(v_8027);
Val vn_ta_4 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32196 = rt_retain(v_8028);
VN_OWN Val vn_t32197 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32196, vn_t32197)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32198 = rt_retain(v_8028);
VN_OWN Val vn_t32199 = rt_int((int64_t)1LL);
rt_sub(vn_t32198, vn_t32199);
})) : (rt_int((int64_t)0LL));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val v_8030 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32200 = rt_retain(v_8028);
VN_OWN Val vn_t32201 = ({
VN_OWN Val vn_t32202 = rt_retain(v_8025);
rt_array_length(vn_t32202);
});
rt_retain(vn_bool(rt_lt(vn_t32200, vn_t32201)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32203 = rt_retain(v_8025);
VN_OWN Val vn_t32204 = rt_retain(v_8028);
VN_OWN Val vn_t32205 = rt_retain(v_8029);
(rt_array_set(vn_t32203, vn_t32204, vn_t32205), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t32206 = rt_retain(v_8025);
VN_OWN Val vn_t32207 = rt_retain(v_8029);
(rt_array_push(vn_t32206, vn_t32207), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_8024);
Val vn_ta_1 = rt_retain(v_8025);
Val vn_ta_2 = ({
VN_OWN Val vn_t32208 = rt_retain(v_8026);
VN_OWN Val vn_t32209 = rt_int((int64_t)1LL);
rt_add(vn_t32208, vn_t32209);
});
Val vn_ta_3 = rt_retain(v_8027);
Val vn_ta_4 = ({
VN_OWN Val vn_t32210 = rt_retain(v_8028);
VN_OWN Val vn_t32211 = rt_int((int64_t)1LL);
rt_add(vn_t32210, vn_t32211);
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
if (!vn_t32181) rt_match_fail();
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
VN_OWN Val vn_t32212 = rt_retain(args[0]);
VN_OWN Val vn_t32213 = rt_retain(args[1]);
VN_OWN Val vn_t32214 = rt_retain(args[2]);
VN_OWN Val vn_t32215 = rt_retain(args[3]);
int vn_t32216 = 0;
if (!vn_t32216) {
VN_OWN Val v_8031 = rt_retain(vn_t32212);
VN_OWN Val v_8032 = rt_retain(vn_t32213);
VN_OWN Val v_8033 = rt_retain(vn_t32214);
VN_OWN Val v_8034 = rt_retain(vn_t32215);
vn_t32216 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32217 = rt_retain(v_8032);
VN_OWN Val vn_t32218 = rt_retain(v_8033);
rt_retain(vn_bool(rt_ge(vn_t32217, vn_t32218)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8035 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32219 = rt_retain(v_8032);
VN_OWN Val vn_t32220 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32219, vn_t32220)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32221 = rt_retain(v_8034);
VN_OWN Val vn_t32222 = rt_str_new("/", 1);
(rt_array_push(vn_t32221, vn_t32222), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8036 = ({
VN_OWN Val vn_t32223 = rt_retain(v_8034);
VN_OWN Val vn_t32224 = ({
VN_OWN Val vn_t32225 = rt_retain(v_8031);
VN_OWN Val vn_t32226 = rt_retain(v_8032);
rt_array_get(vn_t32225, vn_t32226);
});
(rt_array_push(vn_t32223, vn_t32224), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8031);
Val vn_ta_1 = ({
VN_OWN Val vn_t32227 = rt_retain(v_8032);
VN_OWN Val vn_t32228 = rt_int((int64_t)1LL);
rt_add(vn_t32227, vn_t32228);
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
if (!vn_t32216) rt_match_fail();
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
VN_OWN Val vn_t32229 = rt_retain(args[0]);
VN_OWN Val vn_t32230 = rt_retain(args[1]);
int vn_t32231 = 0;
if (!vn_t32231) {
VN_OWN Val v_8037 = rt_retain(vn_t32229);
VN_OWN Val v_8038 = rt_retain(vn_t32230);
vn_t32231 = 1;
{
{ VN_OWN Val v_8039 = ({
VN_OWN Val vn_t32232 = rt_retain(v_8037);
rt_call_top(fn_1360_absNormPath, 1, (Val[]){vn_t32232});
});
{ VN_OWN Val v_8040 = ({
VN_OWN Val vn_t32233 = rt_retain(v_8038);
rt_call_top(fn_1360_absNormPath, 1, (Val[]){vn_t32233});
});
{ VN_OWN Val v_8041 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32234 = rt_retain(v_8039);
VN_OWN Val vn_t32235 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t32234, vn_t32235)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/", 1)) : (({
VN_OWN Val vn_t32236 = rt_retain(v_8039);
VN_OWN Val vn_t32237 = rt_str_new("/", 1);
rt_str_concat(vn_t32236, vn_t32237);
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32238 = rt_retain(v_8040);
VN_OWN Val vn_t32239 = rt_retain(v_8039);
rt_retain(vn_bool(rt_eq(vn_t32238, vn_t32239)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32240 = ({
VN_OWN Val vn_t32242 = rt_retain(v_8040);
VN_OWN Val vn_t32243 = rt_retain(v_8041);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32242, vn_t32243});
});
VN_OWN Val vn_t32241 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32240, vn_t32241)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32244 = ({
VN_OWN Val vn_t32245 = rt_retain(v_8041);
rt_str_length(vn_t32245);
});
VN_OWN Val vn_t32246 = ({
VN_OWN Val vn_t32247 = ({
VN_OWN Val vn_t32249 = rt_retain(v_8040);
rt_str_length(vn_t32249);
});
VN_OWN Val vn_t32248 = ({
VN_OWN Val vn_t32250 = rt_retain(v_8041);
rt_str_length(vn_t32250);
});
rt_sub(vn_t32247, vn_t32248);
});
VN_OWN Val vn_t32251 = rt_retain(v_8040);
rt_str_substring(vn_t32244, vn_t32246, vn_t32251);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8040);
goto vn_loop_done;

}
}

}
}

}

}

}

}

}
if (!vn_t32231) rt_match_fail();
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
VN_OWN Val vn_t32252 = rt_retain(args[0]);
int vn_t32253 = 0;
if (!vn_t32253) {
VN_OWN Val v_8042 = rt_retain(vn_t32252);
vn_t32253 = 1;
{
{ VN_OWN Val v_8043 = ({
VN_OWN Val vn_t32254 = rt_retain(v_8042);
rt_str_length(vn_t32254);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32255 = rt_retain(v_8043);
VN_OWN Val vn_t32256 = rt_int((int64_t)5LL);
rt_retain(vn_bool(rt_ge(vn_t32255, vn_t32256)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32257 = ({
VN_OWN Val vn_t32259 = ({
VN_OWN Val vn_t32260 = rt_retain(v_8043);
VN_OWN Val vn_t32261 = rt_int((int64_t)5LL);
rt_sub(vn_t32260, vn_t32261);
});
VN_OWN Val vn_t32262 = rt_int((int64_t)5LL);
VN_OWN Val vn_t32263 = rt_retain(v_8042);
rt_str_substring(vn_t32259, vn_t32262, vn_t32263);
});
VN_OWN Val vn_t32258 = rt_str_new(".vuna", 5);
rt_retain(vn_bool(rt_eq(vn_t32257, vn_t32258)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32264 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32265 = ({
VN_OWN Val vn_t32266 = rt_retain(v_8043);
VN_OWN Val vn_t32267 = rt_int((int64_t)5LL);
rt_sub(vn_t32266, vn_t32267);
});
VN_OWN Val vn_t32268 = rt_retain(v_8042);
rt_str_substring(vn_t32264, vn_t32265, vn_t32268);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8042);
goto vn_loop_done;

}
}

} else {
vn_result = rt_retain(v_8042);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t32253) rt_match_fail();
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
VN_OWN Val vn_t32269 = rt_retain(args[0]);
int vn_t32270 = 0;
if (!vn_t32270) {
VN_OWN Val v_8044 = rt_retain(vn_t32269);
vn_t32270 = 1;
{
{ VN_OWN Val v_8045 = ({
VN_OWN Val vn_t32271 = rt_retain(v_8044);
rt_call_top(fn_1364_stripVunaExt, 1, (Val[]){vn_t32271});
});
{ VN_OWN Val v_8046 = ({
VN_OWN Val vn_t32272 = rt_retain(g_ctor_0);
rt_array_new(vn_t32272);
});
{ VN_OWN Val v_8047 = ({
VN_OWN Val vn_t32273 = rt_retain(v_8045);
VN_OWN Val vn_t32274 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32275 = ({
VN_OWN Val vn_t32276 = rt_retain(v_8045);
rt_str_length(vn_t32276);
});
VN_OWN Val vn_t32277 = rt_retain(v_8046);
rt_call_top(fn_1366_dotsFromRelGo, 4, (Val[]){vn_t32273, vn_t32274, vn_t32275, vn_t32277});
});
{
VN_OWN Val vn_t32278 = rt_retain(v_8046);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32278});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t32270) rt_match_fail();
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
VN_OWN Val vn_t32279 = rt_retain(args[0]);
VN_OWN Val vn_t32280 = rt_retain(args[1]);
VN_OWN Val vn_t32281 = rt_retain(args[2]);
VN_OWN Val vn_t32282 = rt_retain(args[3]);
int vn_t32283 = 0;
if (!vn_t32283) {
VN_OWN Val v_8048 = rt_retain(vn_t32279);
VN_OWN Val v_8049 = rt_retain(vn_t32280);
VN_OWN Val v_8050 = rt_retain(vn_t32281);
VN_OWN Val v_8051 = rt_retain(vn_t32282);
vn_t32283 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32284 = rt_retain(v_8049);
VN_OWN Val vn_t32285 = rt_retain(v_8050);
rt_retain(vn_bool(rt_ge(vn_t32284, vn_t32285)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8052 = ({
VN_OWN Val vn_t32286 = rt_retain(v_8048);
VN_OWN Val vn_t32287 = rt_retain(v_8049);
rt_str_at(vn_t32286, vn_t32287);
});
{ VN_OWN Val v_8053 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32288 = rt_retain(v_8052);
VN_OWN Val vn_t32289 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t32288, vn_t32289)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new(".", 1)) : (({
VN_OWN Val vn_t32290 = rt_retain(v_8052);
rt_str_from_code(vn_t32290);
}));
});
{ VN_OWN Val v_8054 = ({
VN_OWN Val vn_t32291 = rt_retain(v_8051);
VN_OWN Val vn_t32292 = rt_retain(v_8053);
(rt_array_push(vn_t32291, vn_t32292), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8048);
Val vn_ta_1 = ({
VN_OWN Val vn_t32293 = rt_retain(v_8049);
VN_OWN Val vn_t32294 = rt_int((int64_t)1LL);
rt_add(vn_t32293, vn_t32294);
});
Val vn_ta_2 = rt_retain(v_8050);
Val vn_ta_3 = rt_retain(v_8051);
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
if (!vn_t32283) rt_match_fail();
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
VN_OWN Val vn_t32295 = rt_retain(args[0]);
VN_OWN Val vn_t32296 = rt_retain(args[1]);
VN_OWN Val vn_t32297 = rt_retain(args[2]);
VN_OWN Val vn_t32298 = rt_retain(args[3]);
int vn_t32299 = 0;
if (!vn_t32299) {
VN_OWN Val v_8055 = rt_retain(vn_t32295);
VN_OWN Val v_8056 = rt_retain(vn_t32296);
VN_OWN Val v_8057 = rt_retain(vn_t32297);
VN_OWN Val v_8058 = rt_retain(vn_t32298);
vn_t32299 = 1;
{
{ VN_OWN Val v_8059 = ({
VN_OWN Val vn_t32300 = rt_retain(v_8057);
rt_call_top(fn_1360_absNormPath, 1, (Val[]){vn_t32300});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32301 = rt_retain(v_8059);
VN_OWN Val vn_t32302 = rt_retain(v_8056);
rt_retain(vn_bool(rt_eq(vn_t32301, vn_t32302)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("Prelude", 7);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8060 = ({
VN_OWN Val vn_t32303 = rt_retain(v_8055);
VN_OWN Val vn_t32304 = rt_retain(v_8057);
rt_call_top(fn_1363_relativeTo, 2, (Val[]){vn_t32303, vn_t32304});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32305 = ({
VN_OWN Val vn_t32307 = rt_retain(v_8060);
VN_OWN Val vn_t32308 = rt_str_new("lib/", 4);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32307, vn_t32308});
});
VN_OWN Val vn_t32306 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32305, vn_t32306)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32309 = ({
VN_OWN Val vn_t32310 = rt_int((int64_t)4LL);
VN_OWN Val vn_t32311 = ({
VN_OWN Val vn_t32312 = ({
VN_OWN Val vn_t32314 = rt_retain(v_8060);
rt_str_length(vn_t32314);
});
VN_OWN Val vn_t32313 = rt_int((int64_t)4LL);
rt_sub(vn_t32312, vn_t32313);
});
VN_OWN Val vn_t32315 = rt_retain(v_8060);
rt_str_substring(vn_t32310, vn_t32311, vn_t32315);
});
vn_result = rt_tail_make(fn_1365_dotsFromRel, 1, (Val[]){vn_t32309});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32316 = ({
VN_OWN Val vn_t32318 = rt_retain(v_8060);
VN_OWN Val vn_t32319 = rt_str_new("apps/", 5);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32318, vn_t32319});
});
VN_OWN Val vn_t32317 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32316, vn_t32317)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32320 = rt_str_new("Apps.", 5);
VN_OWN Val vn_t32321 = ({
VN_OWN Val vn_t32322 = ({
VN_OWN Val vn_t32323 = rt_int((int64_t)5LL);
VN_OWN Val vn_t32324 = ({
VN_OWN Val vn_t32325 = ({
VN_OWN Val vn_t32327 = rt_retain(v_8060);
rt_str_length(vn_t32327);
});
VN_OWN Val vn_t32326 = rt_int((int64_t)5LL);
rt_sub(vn_t32325, vn_t32326);
});
VN_OWN Val vn_t32328 = rt_retain(v_8060);
rt_str_substring(vn_t32323, vn_t32324, vn_t32328);
});
rt_call_top(fn_1365_dotsFromRel, 1, (Val[]){vn_t32322});
});
rt_str_concat(vn_t32320, vn_t32321);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8058);
goto vn_loop_done;

}
}

}
}

}

}
}

}

}

}
if (!vn_t32299) rt_match_fail();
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
VN_OWN Val vn_t32329 = rt_retain(args[0]);
int vn_t32330 = 0;
if (!vn_t32330) {
VN_OWN Val v_8061 = rt_retain(vn_t32329);
vn_t32330 = 1;
{
{ VN_OWN Val v_8062 = ({
VN_OWN Val vn_t32331 = ({
VN_OWN Val vn_t32332 = rt_retain(g_ctor_0);
rt_now(vn_t32332);
});
rt_str_from_int(vn_t32331);
});
{ VN_OWN Val v_8063 = ({
VN_OWN Val vn_t32333 = ({
VN_OWN Val vn_t32335 = rt_str_new("/tmp/vn-check-files-", 20);
VN_OWN Val vn_t32336 = rt_retain(v_8062);
rt_str_concat(vn_t32335, vn_t32336);
});
VN_OWN Val vn_t32334 = rt_str_new(".txt", 4);
rt_str_concat(vn_t32333, vn_t32334);
});
{ VN_OWN Val v_8064 = ({
VN_OWN Val vn_t32337 = ({
VN_OWN Val vn_t32339 = ({
VN_OWN Val vn_t32341 = rt_str_new("find ", 5);
VN_OWN Val vn_t32342 = ({
VN_OWN Val vn_t32343 = rt_retain(v_8061);
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32343});
});
rt_str_concat(vn_t32341, vn_t32342);
});
VN_OWN Val vn_t32340 = rt_str_new(" -type f -name '*.vuna' | LC_ALL=C sort > ", 42);
rt_str_concat(vn_t32339, vn_t32340);
});
VN_OWN Val vn_t32338 = ({
VN_OWN Val vn_t32344 = rt_retain(v_8063);
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32344});
});
rt_str_concat(vn_t32337, vn_t32338);
});
{ VN_OWN Val v_8065 = ({
VN_OWN Val vn_t32345 = rt_retain(v_8064);
rt_system(vn_t32345);
});
{ VN_OWN Val v_8066 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32346 = rt_retain(v_8065);
VN_OWN Val vn_t32347 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32346, vn_t32347)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32348 = ({
VN_OWN Val vn_t32349 = rt_str_new("check: cannot scan directory: ", 30);
VN_OWN Val vn_t32350 = rt_retain(v_8061);
rt_str_concat(vn_t32349, vn_t32350);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32348});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8067 = ({
VN_OWN Val vn_t32351 = rt_retain(v_8063);
rt_read_file(vn_t32351);
});
{ VN_OWN Val v_8068 = ({
VN_OWN Val vn_t32352 = rt_retain(v_8063);
rt_remove_file(vn_t32352);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32353 = ({
VN_OWN Val vn_t32355 = rt_retain(v_8067);
rt_str_length(vn_t32355);
});
VN_OWN Val vn_t32354 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32353, vn_t32354)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32356 = rt_retain(g_ctor_0);
rt_array_new(vn_t32356);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32357 = rt_retain(v_8067);
VN_OWN Val vn_t32358 = rt_int((int64_t)10LL);
vn_result = rt_tail_make(fn_1358_splitOnChar, 2, (Val[]){vn_t32357, vn_t32358});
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
if (!vn_t32330) rt_match_fail();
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
VN_OWN Val vn_t32359 = rt_retain(args[0]);
VN_OWN Val vn_t32360 = rt_retain(args[1]);
VN_OWN Val vn_t32361 = rt_retain(args[2]);
VN_OWN Val vn_t32362 = rt_retain(args[3]);
int vn_t32363 = 0;
if (!vn_t32363) {
VN_OWN Val v_8069 = rt_retain(vn_t32359);
VN_OWN Val v_8070 = rt_retain(vn_t32360);
VN_OWN Val v_8071 = rt_retain(vn_t32361);
VN_OWN Val v_8072 = rt_retain(vn_t32362);
vn_t32363 = 1;
{
{ VN_OWN Val v_8073 = ({
VN_OWN Val vn_t32364 = rt_retain(v_8069);
VN_OWN Val vn_t32365 = rt_retain(v_8070);
VN_OWN Val vn_t32366 = rt_retain(v_8071);
VN_OWN Val vn_t32367 = rt_retain(v_8072);
rt_call_top(fn_1367_moduleNameForTarget, 4, (Val[]){vn_t32364, vn_t32365, vn_t32366, vn_t32367});
});
{
VN_OWN Val vn_t32368 = rt_retain(v_8073);
VN_OWN Val vn_t32369 = rt_retain(v_8071);
vn_result = rt_tail_make(fn_933_loadModule, 2, (Val[]){vn_t32368, vn_t32369});
}
goto vn_loop_done;

}

}

}
if (!vn_t32363) rt_match_fail();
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
VN_OWN Val vn_t32370 = rt_retain(args[0]);
VN_OWN Val vn_t32371 = rt_retain(args[1]);
VN_OWN Val vn_t32372 = rt_retain(args[2]);
VN_OWN Val vn_t32373 = rt_retain(args[3]);
VN_OWN Val vn_t32374 = rt_retain(args[4]);
int vn_t32375 = 0;
if (!vn_t32375) {
VN_OWN Val v_8074 = rt_retain(vn_t32370);
VN_OWN Val v_8075 = rt_retain(vn_t32371);
VN_OWN Val v_8076 = rt_retain(vn_t32372);
VN_OWN Val v_8077 = rt_retain(vn_t32373);
VN_OWN Val v_8078 = rt_retain(vn_t32374);
vn_t32375 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32376 = rt_retain(v_8077);
VN_OWN Val vn_t32377 = rt_retain(v_8078);
rt_retain(vn_bool(rt_ge(vn_t32376, vn_t32377)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8079 = ({
VN_OWN Val vn_t32378 = rt_retain(v_8076);
VN_OWN Val vn_t32379 = rt_retain(v_8077);
rt_array_get(vn_t32378, vn_t32379);
});
{ VN_OWN Val v_8080 = ({
VN_OWN Val vn_t32380 = rt_str_new("__Check", 7);
VN_OWN Val vn_t32381 = ({
VN_OWN Val vn_t32382 = rt_retain(v_8077);
rt_str_from_int(vn_t32382);
});
rt_str_concat(vn_t32380, vn_t32381);
});
{ VN_OWN Val v_8081 = ({
VN_OWN Val vn_t32383 = rt_retain(v_8074);
VN_OWN Val vn_t32384 = rt_retain(v_8075);
VN_OWN Val vn_t32385 = rt_retain(v_8079);
VN_OWN Val vn_t32386 = rt_retain(v_8080);
rt_call_top(fn_1369_loadCheckTarget, 4, (Val[]){vn_t32383, vn_t32384, vn_t32385, vn_t32386});
});
Val vn_ta_0 = rt_retain(v_8074);
Val vn_ta_1 = rt_retain(v_8075);
Val vn_ta_2 = rt_retain(v_8076);
Val vn_ta_3 = ({
VN_OWN Val vn_t32387 = rt_retain(v_8077);
VN_OWN Val vn_t32388 = rt_int((int64_t)1LL);
rt_add(vn_t32387, vn_t32388);
});
Val vn_ta_4 = rt_retain(v_8078);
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
if (!vn_t32375) rt_match_fail();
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
VN_OWN Val vn_t32389 = rt_retain(args[0]);
VN_OWN Val vn_t32390 = rt_retain(args[1]);
VN_OWN Val vn_t32391 = rt_retain(args[2]);
int vn_t32392 = 0;
if (!vn_t32392) {
VN_OWN Val v_8082 = rt_retain(vn_t32389);
VN_OWN Val v_8083 = rt_retain(vn_t32390);
VN_OWN Val v_8084 = rt_retain(vn_t32391);
vn_t32392 = 1;
{
{ VN_OWN Val v_8085 = ({
VN_OWN Val vn_t32393 = rt_retain(v_8084);
rt_call_top(fn_1368_findVunaFiles, 1, (Val[]){vn_t32393});
});
{ VN_OWN Val v_8086 = ({
VN_OWN Val vn_t32394 = rt_retain(v_8085);
rt_array_length(vn_t32394);
});
{ VN_OWN Val v_8087 = ({
VN_OWN Val vn_t32395 = rt_retain(v_8082);
VN_OWN Val vn_t32396 = rt_retain(v_8083);
VN_OWN Val vn_t32397 = rt_retain(v_8085);
VN_OWN Val vn_t32398 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32399 = rt_retain(v_8086);
rt_call_top(fn_1370_loadCheckFiles, 5, (Val[]){vn_t32395, vn_t32396, vn_t32397, vn_t32398, vn_t32399});
});
vn_result = rt_retain(v_8086);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t32392) rt_match_fail();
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
VN_OWN Val vn_t32400 = rt_retain(args[0]);
VN_OWN Val vn_t32401 = rt_retain(args[1]);
int vn_t32402 = 0;
if (!vn_t32402) {
VN_OWN Val v_8088 = rt_retain(vn_t32400);
VN_OWN Val v_8089 = rt_retain(vn_t32401);
vn_t32402 = 1;
{
{ VN_OWN Val v_8090 = ({
VN_OWN Val vn_t32403 = rt_retain(v_8088);
VN_OWN Val vn_t32404 = rt_str_new("root", 4);
VN_OWN Val vn_t32405 = rt_str_new(".", 1);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32403, vn_t32404, vn_t32405});
});
{ VN_OWN Val v_8091 = ({
VN_OWN Val vn_t32406 = rt_retain(v_8088);
VN_OWN Val vn_t32407 = rt_str_new("prelude", 7);
VN_OWN Val vn_t32408 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32406, vn_t32407, vn_t32408});
});
{ VN_OWN Val v_8092 = ({
VN_OWN Val vn_t32409 = rt_retain(v_8091);
rt_call_top(fn_1360_absNormPath, 1, (Val[]){vn_t32409});
});
{ VN_OWN Val v_8093 = ({
VN_OWN Val vn_t32410 = rt_retain(v_8090);
VN_OWN Val vn_t32411 = rt_retain(v_8091);
VN_OWN Val vn_t32412 = rt_str_new("__Check", 7);
rt_call_top(fn_931_setProjectPaths, 3, (Val[]){vn_t32410, vn_t32411, vn_t32412});
});
{ VN_OWN Val v_8094 = ({
VN_OWN Val vn_t32413 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t32414 = rt_retain(v_8091);
rt_call_top(fn_933_loadModule, 2, (Val[]){vn_t32413, vn_t32414});
});
{ VN_OWN Val v_8095 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32415 = ({
VN_OWN Val vn_t32417 = ({
VN_OWN Val vn_t32418 = rt_str_new("test -d ", 8);
VN_OWN Val vn_t32419 = ({
VN_OWN Val vn_t32420 = rt_retain(v_8089);
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32420});
});
rt_str_concat(vn_t32418, vn_t32419);
});
rt_system(vn_t32417);
});
VN_OWN Val vn_t32416 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32415, vn_t32416)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32421 = rt_retain(v_8090);
VN_OWN Val vn_t32422 = rt_retain(v_8092);
VN_OWN Val vn_t32423 = ({
VN_OWN Val vn_t32424 = rt_retain(v_8089);
rt_call_top(fn_1360_absNormPath, 1, (Val[]){vn_t32424});
});
rt_call_top(fn_1371_checkDirectory, 3, (Val[]){vn_t32421, vn_t32422, vn_t32423});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32425 = ({
VN_OWN Val vn_t32427 = ({
VN_OWN Val vn_t32428 = rt_str_new("test -f ", 8);
VN_OWN Val vn_t32429 = ({
VN_OWN Val vn_t32430 = rt_retain(v_8089);
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32430});
});
rt_str_concat(vn_t32428, vn_t32429);
});
rt_system(vn_t32427);
});
VN_OWN Val vn_t32426 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32425, vn_t32426)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_8096 = ({
VN_OWN Val vn_t32431 = rt_retain(v_8090);
VN_OWN Val vn_t32432 = rt_retain(v_8092);
VN_OWN Val vn_t32433 = rt_retain(v_8089);
VN_OWN Val vn_t32434 = rt_str_new("__Check0", 8);
rt_call_top(fn_1369_loadCheckTarget, 4, (Val[]){vn_t32431, vn_t32432, vn_t32433, vn_t32434});
});
rt_int((int64_t)1LL);
})) : (({
VN_OWN Val vn_t32435 = ({
VN_OWN Val vn_t32436 = rt_str_new("check: no such file or directory: ", 34);
VN_OWN Val vn_t32437 = rt_retain(v_8089);
rt_str_concat(vn_t32436, vn_t32437);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32435});
}));
}));
});
{ VN_OWN Val v_8097 = ({
VN_OWN Val vn_t32438 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32439 = ({
VN_OWN Val vn_t32440 = get_32_gLoadOrder();
rt_array_length(vn_t32440);
});
rt_call_top(fn_943_resolveAllModules, 2, (Val[]){vn_t32438, vn_t32439});
});
{ VN_OWN Val v_8098 = ({
VN_OWN Val vn_t32441 = ({
VN_OWN Val vn_t32442 = ({
VN_OWN Val vn_t32444 = ({
VN_OWN Val vn_t32446 = ({
VN_OWN Val vn_t32448 = rt_str_new("check ok: ", 10);
VN_OWN Val vn_t32449 = ({
VN_OWN Val vn_t32450 = rt_retain(v_8095);
rt_str_from_int(vn_t32450);
});
rt_str_concat(vn_t32448, vn_t32449);
});
VN_OWN Val vn_t32447 = rt_str_new(" file(s), ", 10);
rt_str_concat(vn_t32446, vn_t32447);
});
VN_OWN Val vn_t32445 = ({
VN_OWN Val vn_t32451 = ({
VN_OWN Val vn_t32452 = get_32_gLoadOrder();
rt_array_length(vn_t32452);
});
rt_str_from_int(vn_t32451);
});
rt_str_concat(vn_t32444, vn_t32445);
});
VN_OWN Val vn_t32443 = rt_str_new(" module(s)", 10);
rt_str_concat(vn_t32442, vn_t32443);
});
(rt_println(vn_t32441), rt_retain(g_ctor_0));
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
if (!vn_t32402) rt_match_fail();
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
VN_OWN Val vn_t32453 = rt_retain(args[0]);
VN_OWN Val vn_t32454 = rt_retain(args[1]);
int vn_t32455 = 0;
if (!vn_t32455) {
VN_OWN Val v_8099 = rt_retain(vn_t32453);
VN_OWN Val v_8100 = rt_retain(vn_t32454);
vn_t32455 = 1;
{
{ VN_OWN Val v_8101 = ({
VN_OWN Val vn_t32456 = rt_retain(g_ctor_0);
rt_array_new(vn_t32456);
});
{ VN_OWN Val v_8102 = ({
VN_OWN Val vn_t32457 = rt_retain(v_8099);
VN_OWN Val vn_t32458 = rt_retain(v_8100);
VN_OWN Val vn_t32459 = rt_retain(v_8101);
rt_call_top(fn_1374_shellArgsFromGo, 3, (Val[]){vn_t32457, vn_t32458, vn_t32459});
});
{
VN_OWN Val vn_t32460 = rt_retain(v_8101);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32460});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t32455) rt_match_fail();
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
VN_OWN Val vn_t32461 = rt_retain(args[0]);
VN_OWN Val vn_t32462 = rt_retain(args[1]);
VN_OWN Val vn_t32463 = rt_retain(args[2]);
int vn_t32464 = 0;
if (!vn_t32464) {
VN_OWN Val v_8103 = rt_retain(vn_t32461);
VN_OWN Val v_8104 = rt_retain(vn_t32462);
VN_OWN Val v_8105 = rt_retain(vn_t32463);
vn_t32464 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32465 = rt_retain(v_8103);
VN_OWN Val vn_t32466 = rt_retain(v_8104);
rt_retain(vn_bool(rt_ge(vn_t32465, vn_t32466)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8106 = ({
VN_OWN Val vn_t32467 = rt_retain(v_8105);
VN_OWN Val vn_t32468 = ({
VN_OWN Val vn_t32469 = ({
VN_OWN Val vn_t32470 = rt_retain(v_8103);
rt_arg_at(vn_t32470);
});
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32469});
});
(rt_array_push(vn_t32467, vn_t32468), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8107 = ({
VN_OWN Val vn_t32471 = rt_retain(v_8105);
VN_OWN Val vn_t32472 = rt_str_new(" ", 1);
(rt_array_push(vn_t32471, vn_t32472), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32473 = rt_retain(v_8103);
VN_OWN Val vn_t32474 = rt_int((int64_t)1LL);
rt_add(vn_t32473, vn_t32474);
});
Val vn_ta_1 = rt_retain(v_8104);
Val vn_ta_2 = rt_retain(v_8105);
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
if (!vn_t32464) rt_match_fail();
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
VN_OWN Val vn_t32475 = rt_retain(args[0]);
VN_OWN Val vn_t32476 = rt_retain(args[1]);
VN_OWN Val vn_t32477 = rt_retain(args[2]);
VN_OWN Val vn_t32478 = rt_retain(args[3]);
int vn_t32479 = 0;
if (!vn_t32479) {
VN_OWN Val v_8108 = rt_retain(vn_t32475);
VN_OWN Val v_8109 = rt_retain(vn_t32476);
VN_OWN Val v_8110 = rt_retain(vn_t32477);
VN_OWN Val v_8111 = rt_retain(vn_t32478);
vn_t32479 = 1;
{
{ VN_OWN Val v_8112 = ({
VN_OWN Val vn_t32480 = rt_str_new("/tmp/vuna-run-", 14);
VN_OWN Val vn_t32481 = ({
VN_OWN Val vn_t32482 = ({
VN_OWN Val vn_t32483 = rt_retain(g_ctor_0);
rt_now(vn_t32483);
});
rt_str_from_int(vn_t32482);
});
rt_str_concat(vn_t32480, vn_t32481);
});
{ VN_OWN Val v_8113 = ({
VN_OWN Val vn_t32484 = rt_retain(v_8108);
VN_OWN Val vn_t32485 = rt_str_new("emitC", 5);
VN_OWN Val vn_t32486 = rt_str_new("", 0);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32484, vn_t32485, vn_t32486});
});
{ VN_OWN Val v_8114 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32487 = rt_retain(v_8113);
VN_OWN Val vn_t32488 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t32487, vn_t32488)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8113)) : (({
VN_OWN Val vn_t32489 = rt_retain(v_8112);
VN_OWN Val vn_t32490 = rt_str_new(".gen", 4);
rt_str_concat(vn_t32489, vn_t32490);
}));
});
{ VN_OWN Val v_8115 = ({
VN_OWN Val vn_t32491 = rt_retain(v_8108);
VN_OWN Val vn_t32492 = rt_str_new("out", 3);
VN_OWN Val vn_t32493 = rt_retain(v_8112);
(rt_map_set(vn_t32491, vn_t32492, vn_t32493), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8116 = ({
VN_OWN Val vn_t32494 = rt_retain(v_8108);
VN_OWN Val vn_t32495 = rt_retain(v_8109);
rt_call_top(fn_1354_doBuild, 2, (Val[]){vn_t32494, vn_t32495});
});
{ VN_OWN Val v_8117 = ({
VN_OWN Val vn_t32496 = ({
VN_OWN Val vn_t32497 = rt_retain(v_8110);
VN_OWN Val vn_t32498 = rt_int((int64_t)1LL);
rt_add(vn_t32497, vn_t32498);
});
VN_OWN Val vn_t32499 = rt_retain(v_8111);
rt_call_top(fn_1373_shellArgsFrom, 2, (Val[]){vn_t32496, vn_t32499});
});
{ VN_OWN Val v_8118 = ({
VN_OWN Val vn_t32500 = ({
VN_OWN Val vn_t32502 = rt_retain(v_8112);
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32502});
});
VN_OWN Val vn_t32501 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32503 = rt_retain(v_8117);
VN_OWN Val vn_t32504 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32503, vn_t32504)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t32505 = rt_str_new(" ", 1);
VN_OWN Val vn_t32506 = rt_retain(v_8117);
rt_str_concat(vn_t32505, vn_t32506);
}));
});
rt_str_concat(vn_t32500, vn_t32501);
});
{ VN_OWN Val v_8119 = ({
VN_OWN Val vn_t32507 = rt_retain(v_8118);
rt_system(vn_t32507);
});
{ VN_OWN Val v_8120 = ({
VN_OWN Val vn_t32508 = ({
VN_OWN Val vn_t32509 = ({
VN_OWN Val vn_t32511 = ({
VN_OWN Val vn_t32513 = ({
VN_OWN Val vn_t32515 = ({
VN_OWN Val vn_t32517 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t32518 = ({
VN_OWN Val vn_t32519 = rt_retain(v_8114);
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32519});
});
rt_str_concat(vn_t32517, vn_t32518);
});
VN_OWN Val vn_t32516 = rt_str_new(" ", 1);
rt_str_concat(vn_t32515, vn_t32516);
});
VN_OWN Val vn_t32514 = ({
VN_OWN Val vn_t32520 = rt_retain(v_8112);
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32520});
});
rt_str_concat(vn_t32513, vn_t32514);
});
VN_OWN Val vn_t32512 = rt_str_new(" ", 1);
rt_str_concat(vn_t32511, vn_t32512);
});
VN_OWN Val vn_t32510 = ({
VN_OWN Val vn_t32521 = ({
VN_OWN Val vn_t32522 = rt_retain(v_8112);
VN_OWN Val vn_t32523 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t32522, vn_t32523);
});
rt_call_top(fn_1356_shellQuote, 1, (Val[]){vn_t32521});
});
rt_str_concat(vn_t32509, vn_t32510);
});
rt_system(vn_t32508);
});
{ VN_OWN Val v_8121 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32524 = rt_retain(v_8119);
VN_OWN Val vn_t32525 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32524, vn_t32525)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32526 = rt_retain(v_8119);
(rt_exit(vn_t32526), rt_retain(g_ctor_0));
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
if (!vn_t32479) rt_match_fail();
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
VN_OWN Val vn_t32527 = rt_retain(args[0]);
int vn_t32528 = 0;
if (!vn_t32528) {
if (rt_is_adt(vn_t32527) && rt_adt_tag(vn_t32527) == 0) {
vn_t32528 = 1;
{
{ VN_OWN Val v_8122 = ({
VN_OWN Val vn_t32529 = rt_retain(g_ctor_0);
rt_arg_count(vn_t32529);
});
{ VN_OWN Val v_8123 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32530 = rt_retain(v_8122);
VN_OWN Val vn_t32531 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t32530, vn_t32531)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32532 = rt_str_new("usage: vuna <check|emit-c|build|run|test> <path> [options]", 58);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32532});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8124 = ({
VN_OWN Val vn_t32533 = rt_int((int64_t)0LL);
rt_arg_at(vn_t32533);
});
{ VN_OWN Val v_8125 = ({
VN_OWN Val vn_t32534 = rt_retain(g_ctor_0);
rt_map_new(vn_t32534);
});
{ VN_OWN Val v_8126 = ({
VN_OWN Val vn_t32535 = rt_retain(g_ctor_0);
rt_array_new(vn_t32535);
});
{ VN_OWN Val v_8127 = ({
VN_OWN Val vn_t32536 = rt_retain(v_8126);
VN_OWN Val vn_t32537 = rt_str_new("", 0);
(rt_array_push(vn_t32536, vn_t32537), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8128 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32538 = rt_retain(v_8124);
VN_OWN Val vn_t32539 = rt_str_new("run", 3);
rt_retain(vn_bool(rt_eq(vn_t32538, vn_t32539)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32540 = rt_int((int64_t)1LL);
VN_OWN Val vn_t32541 = rt_retain(v_8122);
rt_call_top(fn_1348_findDoubleDash, 2, (Val[]){vn_t32540, vn_t32541});
})) : (rt_retain(v_8122));
});
{ VN_OWN Val v_8129 = ({
VN_OWN Val vn_t32542 = rt_int((int64_t)1LL);
VN_OWN Val vn_t32543 = rt_retain(v_8128);
VN_OWN Val vn_t32544 = rt_retain(v_8122);
VN_OWN Val vn_t32545 = rt_retain(v_8125);
VN_OWN Val vn_t32546 = rt_retain(v_8126);
rt_call_top(fn_1347_parseCliArgsUntil, 5, (Val[]){vn_t32542, vn_t32543, vn_t32544, vn_t32545, vn_t32546});
});
{ VN_OWN Val v_8130 = ({
VN_OWN Val vn_t32547 = rt_retain(v_8126);
VN_OWN Val vn_t32548 = rt_int((int64_t)0LL);
rt_array_get(vn_t32547, vn_t32548);
});
{ VN_OWN Val v_8131 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32549 = rt_retain(v_8130);
VN_OWN Val vn_t32550 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32549, vn_t32550)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t32551 = rt_retain(v_8124);
VN_OWN Val vn_t32552 = rt_str_new("test", 4);
rt_retain(vn_bool(rt_eq(vn_t32551, vn_t32552)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("tests", 5)) : (rt_retain(v_8130));
});
{ VN_OWN Val v_8132 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32553 = rt_retain(v_8131);
VN_OWN Val vn_t32554 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32553, vn_t32554)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32555 = rt_str_new("missing entry file", 18);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32555});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8133 = ({
VN_OWN Val vn_t32556 = ({
VN_OWN Val vn_t32557 = rt_retain(v_8125);
VN_OWN Val vn_t32558 = rt_str_new("split", 5);
VN_OWN Val vn_t32559 = rt_str_new("8", 1);
rt_call_top(fn_1345_optGet, 3, (Val[]){vn_t32557, vn_t32558, vn_t32559});
});
rt_str_to_int(vn_t32556);
});
{ VN_OWN Val v_8134 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32560 = rt_retain(v_8133);
VN_OWN Val vn_t32561 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t32560, vn_t32561)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32562 = rt_str_new("--split requires a non-negative integer", 39);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32562});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8135 = ({
VN_OWN Val vn_t32563 = rt_retain(v_8133);
rt_call_top(fn_962_setSplitN, 1, (Val[]){vn_t32563});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32564 = rt_retain(v_8124);
VN_OWN Val vn_t32565 = rt_str_new("check", 5);
rt_retain(vn_bool(rt_eq(vn_t32564, vn_t32565)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32566 = rt_retain(v_8125);
VN_OWN Val vn_t32567 = rt_retain(v_8131);
vn_result = rt_tail_make(fn_1372_doCheck, 2, (Val[]){vn_t32566, vn_t32567});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32568 = rt_retain(v_8124);
VN_OWN Val vn_t32569 = rt_str_new("run", 3);
rt_retain(vn_bool(rt_eq(vn_t32568, vn_t32569)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32570 = rt_retain(v_8125);
VN_OWN Val vn_t32571 = rt_retain(v_8131);
VN_OWN Val vn_t32572 = rt_retain(v_8128);
VN_OWN Val vn_t32573 = rt_retain(v_8122);
vn_result = rt_tail_make(fn_1375_doRun, 4, (Val[]){vn_t32570, vn_t32571, vn_t32572, vn_t32573});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32574 = rt_retain(v_8124);
VN_OWN Val vn_t32575 = rt_str_new("build", 5);
rt_retain(vn_bool(rt_eq(vn_t32574, vn_t32575)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32576 = rt_retain(v_8125);
VN_OWN Val vn_t32577 = rt_retain(v_8131);
vn_result = rt_tail_make(fn_1354_doBuild, 2, (Val[]){vn_t32576, vn_t32577});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32578 = rt_retain(v_8124);
VN_OWN Val vn_t32579 = rt_str_new("emit-c", 6);
rt_retain(vn_bool(rt_eq(vn_t32578, vn_t32579)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32580 = rt_retain(v_8125);
VN_OWN Val vn_t32581 = rt_retain(v_8131);
vn_result = rt_tail_make(fn_1355_doEmitC, 2, (Val[]){vn_t32580, vn_t32581});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32582 = rt_retain(v_8124);
VN_OWN Val vn_t32583 = rt_str_new("test", 4);
rt_retain(vn_bool(rt_eq(vn_t32582, vn_t32583)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32584 = rt_retain(v_8125);
VN_OWN Val vn_t32585 = rt_retain(v_8131);
vn_result = rt_tail_make(fn_1336_runTestCommand, 2, (Val[]){vn_t32584, vn_t32585});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32586 = ({
VN_OWN Val vn_t32587 = rt_str_new("unknown command: ", 17);
VN_OWN Val vn_t32588 = rt_retain(v_8124);
rt_str_concat(vn_t32587, vn_t32588);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t32586});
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
if (!vn_t32528) rt_match_fail();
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
VN_OWN Val vn_t32589 = ({
VN_OWN Val vn_t32590 = rt_retain(g_ctor_0);
rt_call_top(fn_141_makeCounters, 1, (Val[]){vn_t32590});
});
rt_call_top(fn_142_boxOf, 1, (Val[]){vn_t32589});
});
  }
  return rt_retain(cell);
}
Val get_2_gRs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32591 = rt_retain(g_ctor_0);
rt_call_top(fn_158_makeRs, 1, (Val[]){vn_t32591});
});
  }
  return rt_retain(cell);
}
Val get_3_gCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32592 = rt_retain(g_ctor_0);
rt_array_new(vn_t32592);
});
  }
  return rt_retain(cell);
}
Val get_4_gOps(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32593 = rt_retain(g_ctor_0);
rt_array_new(vn_t32593);
});
  }
  return rt_retain(cell);
}
Val get_5_gFuncs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32594 = rt_retain(g_ctor_0);
rt_array_new(vn_t32594);
});
  }
  return rt_retain(cell);
}
Val get_6_gVals(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32595 = rt_retain(g_ctor_0);
rt_array_new(vn_t32595);
});
  }
  return rt_retain(cell);
}
Val get_7_gModules(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32596 = rt_retain(g_ctor_0);
rt_array_new(vn_t32596);
});
  }
  return rt_retain(cell);
}
Val get_8_gFields(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32597 = rt_retain(g_ctor_0);
rt_map_new(vn_t32597);
});
  }
  return rt_retain(cell);
}
Val get_9_gModulesInfo(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32598 = rt_retain(g_ctor_0);
rt_map_new(vn_t32598);
});
  }
  return rt_retain(cell);
}
Val get_10_gClasses(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32599 = rt_retain(g_ctor_0);
rt_map_new(vn_t32599);
});
  }
  return rt_retain(cell);
}
Val get_11_gInstances(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32600 = rt_retain(g_ctor_0);
rt_map_new(vn_t32600);
});
  }
  return rt_retain(cell);
}
Val get_12_gTyNodes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32601 = rt_retain(g_ctor_0);
rt_call_top(fn_216_makeTyStore, 1, (Val[]){vn_t32601});
});
  }
  return rt_retain(cell);
}
Val get_13_gTyPrims(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32602 = rt_retain(g_ctor_0);
rt_call_top(fn_217_makePrimSlots, 1, (Val[]){vn_t32602});
});
  }
  return rt_retain(cell);
}
Val get_14_gBuiltinSchemes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32603 = rt_retain(g_ctor_0);
rt_map_new(vn_t32603);
});
  }
  return rt_retain(cell);
}
Val get_15_gTyCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32604 = rt_retain(g_ctor_0);
rt_map_new(vn_t32604);
});
  }
  return rt_retain(cell);
}
Val get_16_gEffStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32605 = rt_retain(g_ctor_0);
rt_array_new(vn_t32605);
});
  }
  return rt_retain(cell);
}
Val get_17_gEffTopBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32606 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32606});
});
  }
  return rt_retain(cell);
}
Val get_18_gTcTermVarMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32607 = rt_retain(g_ctor_0);
rt_map_new(vn_t32607);
});
  }
  return rt_retain(cell);
}
Val get_19_gTcCtxBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32608 = ({
VN_OWN Val vn_t32609 = rt_retain(g_ctor_0);
rt_array_new(vn_t32609);
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32608});
});
  }
  return rt_retain(cell);
}
Val get_20_gTermSccMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32610 = rt_retain(g_ctor_0);
rt_map_new(vn_t32610);
});
  }
  return rt_retain(cell);
}
Val get_21_gInfLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32611 = rt_retain(g_ctor_0);
rt_array_new(vn_t32611);
});
  }
  return rt_retain(cell);
}
Val get_22_gInfLitSetBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32612 = ({
VN_OWN Val vn_t32613 = rt_retain(g_ctor_0);
rt_map_new(vn_t32613);
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32612});
});
  }
  return rt_retain(cell);
}
Val get_23_gSpecLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32614 = rt_retain(g_ctor_0);
rt_map_new(vn_t32614);
});
  }
  return rt_retain(cell);
}
Val get_24_gBuiltins(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32615 = rt_retain(g_ctor_0);
rt_call_top(fn_550_makeBuiltins, 1, (Val[]){vn_t32615});
});
  }
  return rt_retain(cell);
}
Val get_25_gFixities(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32616 = rt_retain(g_ctor_0);
rt_map_new(vn_t32616);
});
  }
  return rt_retain(cell);
}
Val get_26_gLex(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32617 = rt_retain(g_ctor_0);
rt_call_top(fn_668_makeLex, 1, (Val[]){vn_t32617});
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
VN_OWN Val vn_t32618 = rt_retain(g_ctor_0);
rt_call_top(fn_726_makePs, 1, (Val[]){vn_t32618});
});
  }
  return rt_retain(cell);
}
Val get_30_gMatchStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32619 = rt_retain(g_ctor_0);
rt_array_new(vn_t32619);
});
  }
  return rt_retain(cell);
}
Val get_31_gRootBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32620 = ({
VN_OWN Val vn_t32621 = rt_retain(g_ctor_0);
rt_call_top(fn_927_makeRoot, 1, (Val[]){vn_t32621});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32620});
});
  }
  return rt_retain(cell);
}
Val get_32_gLoadOrder(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32622 = rt_retain(g_ctor_0);
rt_array_new(vn_t32622);
});
  }
  return rt_retain(cell);
}
Val get_33_gLoaded(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32623 = rt_retain(g_ctor_0);
rt_map_new(vn_t32623);
});
  }
  return rt_retain(cell);
}
Val get_34_gVisiting(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32624 = rt_retain(g_ctor_0);
rt_map_new(vn_t32624);
});
  }
  return rt_retain(cell);
}
Val get_35_gProgMeta(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32625 = rt_retain(g_ctor_0);
rt_array_new(vn_t32625);
});
  }
  return rt_retain(cell);
}
Val get_36_gCg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32626 = rt_retain(g_ctor_0);
rt_call_top(fn_944_makeCg, 1, (Val[]){vn_t32626});
});
  }
  return rt_retain(cell);
}
Val get_37_gSplitCfg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32627 = rt_retain(g_ctor_0);
rt_call_top(fn_960_makeSplitCfg, 1, (Val[]){vn_t32627});
});
  }
  return rt_retain(cell);
}
Val get_38_gSplitFnGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32628 = rt_retain(g_ctor_0);
rt_array_new(vn_t32628);
});
  }
  return rt_retain(cell);
}
Val get_39_gSplitValGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32629 = rt_retain(g_ctor_0);
rt_array_new(vn_t32629);
});
  }
  return rt_retain(cell);
}
Val get_40_gReach(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32630 = rt_retain(g_ctor_0);
rt_call_top(fn_973_makeReach, 1, (Val[]){vn_t32630});
});
  }
  return rt_retain(cell);
}
Val get_41_gSpecReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32631 = rt_retain(g_ctor_0);
rt_call_top(fn_1061_makeSpecReg, 1, (Val[]){vn_t32631});
});
  }
  return rt_retain(cell);
}
Val get_42_gSpecValReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32632 = rt_retain(g_ctor_0);
rt_map_new(vn_t32632);
});
  }
  return rt_retain(cell);
}
Val get_43_gSpecDoneBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32633 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32633});
});
  }
  return rt_retain(cell);
}
Val get_44_gToml(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32634 = rt_retain(g_ctor_0);
rt_call_top(fn_1188_makeTomlState, 1, (Val[]){vn_t32634});
});
  }
  return rt_retain(cell);
}
Val get_45_gTestCounter(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32635 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32635});
});
  }
  return rt_retain(cell);
}
Val get_46_gTestRootBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32636 = rt_str_new("", 0);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32636});
});
  }
  return rt_retain(cell);
}
Val get_47_okResult(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32637 = rt_retain(g_ctor_2);
VN_OWN Val vn_t32638 = rt_str_new("", 0);
rt_alloc_rec(2, (const uint32_t[]){221, 222}, (const Val[]){vn_t32637, vn_t32638});
});
  }
  return rt_retain(cell);
}
