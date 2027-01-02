#include "vn_split.h"

Val fn_443_finishRecordParams(Val *env, Val *args) {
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
VN_OWN Val vn_t6812 = rt_retain(args[0]);
VN_OWN Val vn_t6813 = rt_retain(args[1]);
VN_OWN Val vn_t6814 = rt_retain(args[2]);
VN_OWN Val vn_t6815 = rt_retain(args[3]);
VN_OWN Val vn_t6816 = rt_retain(args[4]);
int vn_t6817 = 0;
if (!vn_t6817) {
VN_OWN Val v_1943 = rt_retain(vn_t6812);
VN_OWN Val v_1944 = rt_retain(vn_t6813);
VN_OWN Val v_1945 = rt_retain(vn_t6814);
VN_OWN Val v_1946 = rt_retain(vn_t6815);
VN_OWN Val v_1947 = rt_retain(vn_t6816);
vn_t6817 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6818 = rt_retain(v_1944);
VN_OWN Val vn_t6819 = rt_retain(v_1945);
rt_retain(vn_bool(rt_ge(vn_t6818, vn_t6819)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1948 = ({
VN_OWN Val vn_t6820 = rt_retain(v_1943);
VN_OWN Val vn_t6821 = rt_retain(v_1944);
rt_array_get(vn_t6820, vn_t6821);
});
{ VN_OWN Val v_1949 = ({
VN_OWN Val vn_t6822 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t6822});
});
{ VN_OWN Val v_1950 = ({
VN_OWN Val vn_t6823 = rt_retain(v_1946);
VN_OWN Val vn_t6824 = rt_retain(v_1948);
VN_OWN Val vn_t6825 = rt_retain(v_1949);
(rt_map_set(vn_t6823, vn_t6824, vn_t6825), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1951 = ({
VN_OWN Val vn_t6826 = rt_retain(v_1947);
VN_OWN Val vn_t6827 = rt_retain(v_1949);
(rt_array_push(vn_t6826, vn_t6827), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1943);
Val vn_ta_1 = ({
VN_OWN Val vn_t6828 = rt_retain(v_1944);
VN_OWN Val vn_t6829 = rt_int((int64_t)1LL);
rt_add(vn_t6828, vn_t6829);
});
Val vn_ta_2 = rt_retain(v_1945);
Val vn_ta_3 = rt_retain(v_1946);
Val vn_ta_4 = rt_retain(v_1947);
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
if (!vn_t6817) rt_match_fail();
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
Val fn_444_finishRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t6830 = rt_retain(args[0]);
VN_OWN Val vn_t6831 = rt_retain(args[1]);
VN_OWN Val vn_t6832 = rt_retain(args[2]);
VN_OWN Val vn_t6833 = rt_retain(args[3]);
VN_OWN Val vn_t6834 = rt_retain(args[4]);
int vn_t6835 = 0;
if (!vn_t6835) {
VN_OWN Val v_1952 = rt_retain(vn_t6830);
VN_OWN Val v_1953 = rt_retain(vn_t6831);
VN_OWN Val v_1954 = rt_retain(vn_t6832);
VN_OWN Val v_1955 = rt_retain(vn_t6833);
VN_OWN Val v_1956 = rt_retain(vn_t6834);
vn_t6835 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6836 = rt_retain(v_1953);
VN_OWN Val vn_t6837 = rt_retain(v_1954);
rt_retain(vn_bool(rt_ge(vn_t6836, vn_t6837)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6838 = ({
VN_OWN Val vn_t6840 = rt_retain(v_1952);
VN_OWN Val vn_t6841 = rt_retain(v_1953);
rt_array_get(vn_t6840, vn_t6841);
});
int vn_t6839 = 0;
if (!vn_t6839) {
if (rt_is_adt(vn_t6838) && rt_adt_tag(vn_t6838) == 114) {
Val vn_t6849 = rt_adt_field(vn_t6838, 0);
Val vn_t6850 = rt_adt_field(vn_t6838, 1);
Val vn_t6851 = rt_adt_field(vn_t6838, 2);
VN_OWN Val v_1957 = rt_retain(vn_t6849);
VN_OWN Val v_1958 = rt_retain(vn_t6850);
vn_t6839 = 1;
{
{ VN_OWN Val v_1959 = ({
VN_OWN Val vn_t6842 = rt_retain(v_1956);
VN_OWN Val vn_t6843 = rt_retain(v_1957);
VN_OWN Val vn_t6844 = ({
VN_OWN Val vn_t6845 = rt_retain(v_1958);
VN_OWN Val vn_t6846 = rt_retain(v_1955);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6845, vn_t6846});
});
(rt_map_set(vn_t6842, vn_t6843, vn_t6844), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1952);
Val vn_ta_1 = ({
VN_OWN Val vn_t6847 = rt_retain(v_1953);
VN_OWN Val vn_t6848 = rt_int((int64_t)1LL);
rt_add(vn_t6847, vn_t6848);
});
Val vn_ta_2 = rt_retain(v_1954);
Val vn_ta_3 = rt_retain(v_1955);
Val vn_ta_4 = rt_retain(v_1956);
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
if (!vn_t6839) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t6835) rt_match_fail();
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
Val fn_445_finishLocalTypeDecls(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6852 = rt_retain(args[0]);
VN_OWN Val vn_t6853 = rt_retain(args[1]);
int vn_t6854 = 0;
if (!vn_t6854) {
VN_OWN Val v_1960 = rt_retain(vn_t6852);
VN_OWN Val v_1961 = rt_retain(vn_t6853);
vn_t6854 = 1;
{
{ VN_OWN Val v_1962 = ({
VN_OWN Val vn_t6855 = rt_retain(v_1960);
VN_OWN Val vn_t6856 = rt_retain(v_1961);
VN_OWN Val vn_t6857 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6858 = ({
VN_OWN Val vn_t6859 = rt_retain(v_1961);
rt_array_length(vn_t6859);
});
rt_call_top(fn_446_finishLocalTypeDeclsGo, 4, (Val[]){vn_t6855, vn_t6856, vn_t6857, vn_t6858});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t6854) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_446_finishLocalTypeDeclsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t6860 = rt_retain(args[0]);
VN_OWN Val vn_t6861 = rt_retain(args[1]);
VN_OWN Val vn_t6862 = rt_retain(args[2]);
VN_OWN Val vn_t6863 = rt_retain(args[3]);
int vn_t6864 = 0;
if (!vn_t6864) {
VN_OWN Val v_1963 = rt_retain(vn_t6860);
VN_OWN Val v_1964 = rt_retain(vn_t6861);
VN_OWN Val v_1965 = rt_retain(vn_t6862);
VN_OWN Val v_1966 = rt_retain(vn_t6863);
vn_t6864 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6865 = rt_retain(v_1965);
VN_OWN Val vn_t6866 = rt_retain(v_1966);
rt_retain(vn_bool(rt_ge(vn_t6865, vn_t6866)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1967 = ({
VN_OWN Val vn_t6867 = rt_retain(v_1964);
VN_OWN Val vn_t6868 = rt_retain(v_1965);
rt_array_get(vn_t6867, vn_t6868);
});
{ VN_OWN Val v_1968 = ({
VN_OWN Val vn_t6869 = rt_retain(v_1967);
Val vn_t6870 = 0;
int vn_t6871 = 0;
if (!vn_t6871) {
if (rt_is_adt(vn_t6869) && rt_adt_tag(vn_t6869) == 119) {
Val vn_t6874 = rt_adt_field(vn_t6869, 0);
Val vn_t6875 = rt_adt_field(vn_t6869, 1);
Val vn_t6876 = rt_adt_field(vn_t6869, 2);
Val vn_t6877 = rt_adt_field(vn_t6869, 3);
Val vn_t6878 = rt_adt_field(vn_t6869, 4);
Val vn_t6879 = rt_adt_field(vn_t6869, 5);
Val vn_t6880 = rt_adt_field(vn_t6869, 6);
Val vn_t6881 = rt_adt_field(vn_t6869, 7);
Val vn_t6882 = rt_adt_field(vn_t6869, 8);
vn_t6871 = 1;
vn_t6870 = ({
VN_OWN Val vn_t6872 = rt_retain(v_1963);
VN_OWN Val vn_t6873 = rt_retain(v_1967);
rt_call_top(fn_439_finishDataDecl, 2, (Val[]){vn_t6872, vn_t6873});
});


}
}
if (!vn_t6871) {
if (rt_is_adt(vn_t6869) && rt_adt_tag(vn_t6869) == 120) {
Val vn_t6885 = rt_adt_field(vn_t6869, 0);
Val vn_t6886 = rt_adt_field(vn_t6869, 1);
Val vn_t6887 = rt_adt_field(vn_t6869, 2);
Val vn_t6888 = rt_adt_field(vn_t6869, 3);
Val vn_t6889 = rt_adt_field(vn_t6869, 4);
vn_t6871 = 1;
vn_t6870 = ({
VN_OWN Val vn_t6883 = rt_retain(v_1963);
VN_OWN Val vn_t6884 = rt_retain(v_1967);
rt_call_top(fn_442_finishRecordDecl, 2, (Val[]){vn_t6883, vn_t6884});
});


}
}
if (!vn_t6871) {
if (rt_is_adt(vn_t6869) && rt_adt_tag(vn_t6869) == 123) {
Val vn_t6892 = rt_adt_field(vn_t6869, 0);
Val vn_t6893 = rt_adt_field(vn_t6869, 1);
Val vn_t6894 = rt_adt_field(vn_t6869, 2);
Val vn_t6895 = rt_adt_field(vn_t6869, 3);
Val vn_t6896 = rt_adt_field(vn_t6869, 4);
Val vn_t6897 = rt_adt_field(vn_t6869, 5);
vn_t6871 = 1;
vn_t6870 = ({
VN_OWN Val vn_t6890 = rt_retain(v_1963);
VN_OWN Val vn_t6891 = rt_retain(v_1967);
rt_call_top(fn_447_finishEffectDecl, 2, (Val[]){vn_t6890, vn_t6891});
});


}
}
if (!vn_t6871) {
vn_t6871 = 1;
vn_t6870 = rt_int((int64_t)0LL);

}
if (!vn_t6871) rt_match_fail();
vn_t6870;
});
Val vn_ta_0 = rt_retain(v_1963);
Val vn_ta_1 = rt_retain(v_1964);
Val vn_ta_2 = ({
VN_OWN Val vn_t6898 = rt_retain(v_1965);
VN_OWN Val vn_t6899 = rt_int((int64_t)1LL);
rt_add(vn_t6898, vn_t6899);
});
Val vn_ta_3 = rt_retain(v_1966);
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
if (!vn_t6864) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_447_finishEffectDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6900 = rt_retain(args[0]);
VN_OWN Val vn_t6901 = rt_retain(args[1]);
int vn_t6902 = 0;
if (!vn_t6902) {
VN_OWN Val v_1969 = rt_retain(vn_t6900);
VN_OWN Val v_1970 = rt_retain(vn_t6901);
vn_t6902 = 1;
{
{
VN_OWN Val vn_t6903 = rt_retain(v_1970);
int vn_t6904 = 0;
if (!vn_t6904) {
if (rt_is_adt(vn_t6903) && rt_adt_tag(vn_t6903) == 123) {
Val vn_t6923 = rt_adt_field(vn_t6903, 0);
Val vn_t6924 = rt_adt_field(vn_t6903, 1);
Val vn_t6925 = rt_adt_field(vn_t6903, 2);
Val vn_t6926 = rt_adt_field(vn_t6903, 3);
Val vn_t6927 = rt_adt_field(vn_t6903, 4);
Val vn_t6928 = rt_adt_field(vn_t6903, 5);
VN_OWN Val v_1971 = rt_retain(vn_t6923);
VN_OWN Val v_1972 = rt_retain(vn_t6925);
vn_t6904 = 1;
{
{ VN_OWN Val v_1973 = ({
VN_OWN Val vn_t6905 = ({
VN_OWN Val vn_t6906 = rt_retain(v_1969);
rt_retain(rt_rec_get(vn_t6906, 67));
});
VN_OWN Val vn_t6907 = rt_retain(v_1971);
VN_OWN Val vn_t6908 = rt_int((int64_t)0LL);
rt_map_get(vn_t6905, vn_t6907, vn_t6908);
});
{ VN_OWN Val v_1974 = ({
VN_OWN Val vn_t6909 = rt_retain(g_ctor_0);
rt_map_new(vn_t6909);
});
{ VN_OWN Val v_1975 = ({
VN_OWN Val vn_t6910 = ({
VN_OWN Val vn_t6911 = rt_retain(v_1973);
rt_retain(rt_rec_get(vn_t6911, 68));
});
VN_OWN Val vn_t6912 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6913 = ({
VN_OWN Val vn_t6914 = ({
VN_OWN Val vn_t6915 = rt_retain(v_1973);
rt_retain(rt_rec_get(vn_t6915, 68));
});
rt_array_length(vn_t6914);
});
VN_OWN Val vn_t6916 = rt_retain(v_1974);
rt_call_top(fn_448_bindEffectParamTypes, 4, (Val[]){vn_t6910, vn_t6912, vn_t6913, vn_t6916});
});
{ VN_OWN Val v_1976 = ({
VN_OWN Val vn_t6917 = rt_retain(v_1969);
VN_OWN Val vn_t6918 = rt_retain(v_1972);
VN_OWN Val vn_t6919 = rt_retain(v_1974);
VN_OWN Val vn_t6920 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6921 = ({
VN_OWN Val vn_t6922 = rt_retain(v_1972);
rt_array_length(vn_t6922);
});
rt_call_top(fn_449_finishEffectOps, 5, (Val[]){vn_t6917, vn_t6918, vn_t6919, vn_t6920, vn_t6921});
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
if (!vn_t6904) {
vn_t6904 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t6904) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6902) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_448_bindEffectParamTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t6929 = rt_retain(args[0]);
VN_OWN Val vn_t6930 = rt_retain(args[1]);
VN_OWN Val vn_t6931 = rt_retain(args[2]);
VN_OWN Val vn_t6932 = rt_retain(args[3]);
int vn_t6933 = 0;
if (!vn_t6933) {
VN_OWN Val v_1977 = rt_retain(vn_t6929);
VN_OWN Val v_1978 = rt_retain(vn_t6930);
VN_OWN Val v_1979 = rt_retain(vn_t6931);
VN_OWN Val v_1980 = rt_retain(vn_t6932);
vn_t6933 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6934 = rt_retain(v_1978);
VN_OWN Val vn_t6935 = rt_retain(v_1979);
rt_retain(vn_bool(rt_ge(vn_t6934, vn_t6935)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1981 = ({
VN_OWN Val vn_t6936 = rt_retain(v_1977);
VN_OWN Val vn_t6937 = rt_retain(v_1978);
rt_array_get(vn_t6936, vn_t6937);
});
{ VN_OWN Val v_1982 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6938 = rt_retain(v_1980);
VN_OWN Val vn_t6939 = rt_retain(v_1981);
rt_retain(vn_bool(rt_map_has(vn_t6938, vn_t6939)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t6940 = rt_retain(v_1980);
VN_OWN Val vn_t6941 = rt_retain(v_1981);
VN_OWN Val vn_t6942 = ({
VN_OWN Val vn_t6943 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t6943});
});
(rt_map_set(vn_t6940, vn_t6941, vn_t6942), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_1977);
Val vn_ta_1 = ({
VN_OWN Val vn_t6944 = rt_retain(v_1978);
VN_OWN Val vn_t6945 = rt_int((int64_t)1LL);
rt_add(vn_t6944, vn_t6945);
});
Val vn_ta_2 = rt_retain(v_1979);
Val vn_ta_3 = rt_retain(v_1980);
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
if (!vn_t6933) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_449_finishEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t6946 = rt_retain(args[0]);
VN_OWN Val vn_t6947 = rt_retain(args[1]);
VN_OWN Val vn_t6948 = rt_retain(args[2]);
VN_OWN Val vn_t6949 = rt_retain(args[3]);
VN_OWN Val vn_t6950 = rt_retain(args[4]);
int vn_t6951 = 0;
if (!vn_t6951) {
VN_OWN Val v_1983 = rt_retain(vn_t6946);
VN_OWN Val v_1984 = rt_retain(vn_t6947);
VN_OWN Val v_1985 = rt_retain(vn_t6948);
VN_OWN Val v_1986 = rt_retain(vn_t6949);
VN_OWN Val v_1987 = rt_retain(vn_t6950);
vn_t6951 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6952 = rt_retain(v_1986);
VN_OWN Val vn_t6953 = rt_retain(v_1987);
rt_retain(vn_bool(rt_ge(vn_t6952, vn_t6953)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6954 = ({
VN_OWN Val vn_t6956 = rt_retain(v_1984);
VN_OWN Val vn_t6957 = rt_retain(v_1986);
rt_array_get(vn_t6956, vn_t6957);
});
int vn_t6955 = 0;
if (!vn_t6955) {
if (rt_is_adt(vn_t6954) && rt_adt_tag(vn_t6954) == 115) {
Val vn_t6970 = rt_adt_field(vn_t6954, 0);
Val vn_t6971 = rt_adt_field(vn_t6954, 1);
Val vn_t6972 = rt_adt_field(vn_t6954, 2);
Val vn_t6973 = rt_adt_field(vn_t6954, 3);
Val vn_t6974 = rt_adt_field(vn_t6954, 4);
VN_OWN Val v_1988 = rt_retain(vn_t6970);
VN_OWN Val v_1989 = rt_retain(vn_t6972);
vn_t6955 = 1;
{
{ VN_OWN Val v_1990 = ({
VN_OWN Val vn_t6958 = ({
VN_OWN Val vn_t6959 = rt_retain(v_1983);
rt_retain(rt_rec_get(vn_t6959, 69));
});
VN_OWN Val vn_t6960 = rt_retain(v_1988);
VN_OWN Val vn_t6961 = rt_int((int64_t)0LL);
rt_map_get(vn_t6958, vn_t6960, vn_t6961);
});
{ VN_OWN Val v_1991 = ({
VN_OWN Val vn_t6962 = rt_retain(v_1989);
VN_OWN Val vn_t6963 = rt_retain(v_1985);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6962, vn_t6963});
});
{ VN_OWN Val v_1992 = ({
VN_OWN Val vn_t6964 = rt_retain(v_1991);
rt_call_top(fn_352_tyGeneralize, 1, (Val[]){vn_t6964});
});
{ VN_OWN Val v_1993 = ({
VN_OWN Val vn_t6965 = ({
VN_OWN Val vn_t6966 = rt_retain(v_1990);
rt_retain(rt_rec_get(vn_t6966, 70));
});
VN_OWN Val vn_t6967 = rt_retain(v_1992);
rt_call_top(fn_368_schemeBoxSet, 2, (Val[]){vn_t6965, vn_t6967});
});
Val vn_ta_0 = rt_retain(v_1983);
Val vn_ta_1 = rt_retain(v_1984);
Val vn_ta_2 = rt_retain(v_1985);
Val vn_ta_3 = ({
VN_OWN Val vn_t6968 = rt_retain(v_1986);
VN_OWN Val vn_t6969 = rt_int((int64_t)1LL);
rt_add(vn_t6968, vn_t6969);
});
Val vn_ta_4 = rt_retain(v_1987);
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
if (!vn_t6955) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t6951) rt_match_fail();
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
Val fn_450_envGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6975 = rt_retain(args[0]);
VN_OWN Val vn_t6976 = rt_retain(args[1]);
int vn_t6977 = 0;
if (!vn_t6977) {
VN_OWN Val v_1994 = rt_retain(vn_t6975);
VN_OWN Val v_1995 = rt_retain(vn_t6976);
vn_t6977 = 1;
{
{ VN_OWN Val v_1996 = ({
VN_OWN Val vn_t6978 = rt_retain(v_1995);
rt_str_from_int(vn_t6978);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6979 = rt_retain(v_1994);
VN_OWN Val vn_t6980 = rt_retain(v_1996);
rt_retain(vn_bool(rt_map_has(vn_t6979, vn_t6980)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t6981 = rt_retain(v_1994);
VN_OWN Val vn_t6982 = rt_retain(v_1996);
VN_OWN Val vn_t6983 = rt_int((int64_t)0LL);
rt_map_get(vn_t6981, vn_t6982, vn_t6983);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6984 = ({
VN_OWN Val vn_t6985 = rt_str_new("internal: unbound typed variable ", 33);
VN_OWN Val vn_t6986 = rt_retain(v_1996);
rt_str_concat(vn_t6985, vn_t6986);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t6984});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t6977) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_451_tyRequireStringable(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6987 = rt_retain(args[0]);
int vn_t6988 = 0;
if (!vn_t6988) {
VN_OWN Val v_1997 = rt_retain(vn_t6987);
vn_t6988 = 1;
{
{ VN_OWN Val v_1998 = ({
VN_OWN Val vn_t6989 = rt_retain(v_1997);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t6989});
});
{ VN_OWN Val v_1999 = ({
VN_OWN Val vn_t6990 = rt_retain(v_1998);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t6990});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6991 = rt_retain(v_1999);
VN_OWN Val vn_t6992 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t6991, vn_t6992)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6993 = rt_retain(v_1999);
VN_OWN Val vn_t6994 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t6993, vn_t6994)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6995 = rt_retain(v_1998);
VN_OWN Val vn_t6996 = ({
VN_OWN Val vn_t6997 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t6997});
});
vn_result = rt_tail_make(fn_307_tyUnify, 2, (Val[]){vn_t6995, vn_t6996});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6998 = rt_retain(v_1999);
VN_OWN Val vn_t6999 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t6998, vn_t6999)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2000 = ({
VN_OWN Val vn_t7000 = ({
VN_OWN Val vn_t7001 = ({
VN_OWN Val vn_t7002 = rt_retain(v_1998);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t7002});
});
VN_OWN Val vn_t7003 = rt_int((int64_t)1LL);
rt_array_get(vn_t7001, vn_t7003);
});
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t7000});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t7004 = rt_retain(v_2000);
VN_OWN Val vn_t7005 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t7004, vn_t7005)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t7006 = rt_retain(v_2000);
VN_OWN Val vn_t7007 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t7006, vn_t7007)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t7008 = rt_retain(v_2000);
VN_OWN Val vn_t7009 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t7008, vn_t7009)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t7010 = rt_retain(v_2000);
VN_OWN Val vn_t7011 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t7010, vn_t7011)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7012 = ({
VN_OWN Val vn_t7013 = rt_str_new("type error: string interpolation expects String, Int, Float or Char, got ", 73);
VN_OWN Val vn_t7014 = ({
VN_OWN Val vn_t7015 = rt_retain(v_1998);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t7015});
});
rt_str_concat(vn_t7013, vn_t7014);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t7012});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t7016 = ({
VN_OWN Val vn_t7017 = rt_str_new("type error: string interpolation expects String or Int, got ", 60);
VN_OWN Val vn_t7018 = ({
VN_OWN Val vn_t7019 = rt_retain(v_1998);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t7019});
});
rt_str_concat(vn_t7017, vn_t7018);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t7016});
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
if (!vn_t6988) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_452_tyRequireOrdered(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7020 = rt_retain(args[0]);
int vn_t7021 = 0;
if (!vn_t7021) {
VN_OWN Val v_2001 = rt_retain(vn_t7020);
vn_t7021 = 1;
{
{ VN_OWN Val v_2002 = ({
VN_OWN Val vn_t7022 = rt_retain(v_2001);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t7022});
});
{ VN_OWN Val v_2003 = ({
VN_OWN Val vn_t7023 = rt_retain(v_2002);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t7023});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7024 = rt_retain(v_2003);
VN_OWN Val vn_t7025 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t7024, vn_t7025)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7026 = rt_retain(v_2003);
VN_OWN Val vn_t7027 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t7026, vn_t7027)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7028 = rt_retain(v_2002);
VN_OWN Val vn_t7029 = ({
VN_OWN Val vn_t7030 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t7030});
});
vn_result = rt_tail_make(fn_307_tyUnify, 2, (Val[]){vn_t7028, vn_t7029});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7031 = rt_retain(v_2003);
VN_OWN Val vn_t7032 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t7031, vn_t7032)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2004 = ({
VN_OWN Val vn_t7033 = ({
VN_OWN Val vn_t7034 = ({
VN_OWN Val vn_t7035 = rt_retain(v_2002);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t7035});
});
VN_OWN Val vn_t7036 = rt_int((int64_t)1LL);
rt_array_get(vn_t7034, vn_t7036);
});
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t7033});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t7037 = rt_retain(v_2004);
VN_OWN Val vn_t7038 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t7037, vn_t7038)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t7039 = rt_retain(v_2004);
VN_OWN Val vn_t7040 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t7039, vn_t7040)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t7041 = rt_retain(v_2004);
VN_OWN Val vn_t7042 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t7041, vn_t7042)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t7043 = rt_retain(v_2004);
VN_OWN Val vn_t7044 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t7043, vn_t7044)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7045 = ({
VN_OWN Val vn_t7046 = rt_str_new("type error: ordered comparison expects Int, String, Float or Char, got ", 71);
VN_OWN Val vn_t7047 = ({
VN_OWN Val vn_t7048 = rt_retain(v_2002);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t7048});
});
rt_str_concat(vn_t7046, vn_t7047);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t7045});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t7049 = ({
VN_OWN Val vn_t7050 = rt_str_new("type error: ordered comparison expects Int or String, got ", 58);
VN_OWN Val vn_t7051 = ({
VN_OWN Val vn_t7052 = rt_retain(v_2002);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t7052});
});
rt_str_concat(vn_t7050, vn_t7051);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t7049});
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
if (!vn_t7021) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_453_tyProjField(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7053 = rt_retain(args[0]);
VN_OWN Val vn_t7054 = rt_retain(args[1]);
int vn_t7055 = 0;
if (!vn_t7055) {
VN_OWN Val v_2005 = rt_retain(vn_t7053);
VN_OWN Val v_2006 = rt_retain(vn_t7054);
vn_t7055 = 1;
{
{ VN_OWN Val v_2007 = ({
VN_OWN Val vn_t7056 = rt_retain(v_2005);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t7056});
});
{ VN_OWN Val v_2008 = ({
VN_OWN Val vn_t7057 = rt_retain(v_2007);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t7057});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7058 = rt_retain(v_2008);
VN_OWN Val vn_t7059 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t7058, vn_t7059)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7060 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_261_primAny, 1, (Val[]){vn_t7060});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7061 = rt_retain(v_2008);
VN_OWN Val vn_t7062 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t7061, vn_t7062)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2009 = ({
VN_OWN Val vn_t7063 = rt_retain(g_ctor_0);
rt_map_new(vn_t7063);
});
{ VN_OWN Val v_2010 = ({
VN_OWN Val vn_t7064 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t7064});
});
{ VN_OWN Val v_2011 = ({
VN_OWN Val vn_t7065 = rt_retain(v_2009);
VN_OWN Val vn_t7066 = rt_retain(v_2006);
VN_OWN Val vn_t7067 = rt_retain(v_2010);
(rt_map_set(vn_t7065, vn_t7066, vn_t7067), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2012 = ({
VN_OWN Val vn_t7068 = rt_retain(v_2009);
VN_OWN Val vn_t7069 = rt_int((int64_t)1LL);
rt_call_top(fn_257_tyRecordId, 2, (Val[]){vn_t7068, vn_t7069});
});
{ VN_OWN Val v_2013 = ({
VN_OWN Val vn_t7070 = rt_retain(v_2007);
VN_OWN Val vn_t7071 = rt_retain(v_2012);
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t7070, vn_t7071});
});
vn_result = rt_retain(v_2010);
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7072 = rt_retain(v_2008);
VN_OWN Val vn_t7073 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t7072, vn_t7073)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2014 = ({
VN_OWN Val vn_t7074 = rt_retain(v_2007);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t7074});
});
{ VN_OWN Val v_2015 = ({
VN_OWN Val vn_t7075 = rt_retain(v_2014);
VN_OWN Val vn_t7076 = rt_int((int64_t)1LL);
rt_array_get(vn_t7075, vn_t7076);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7077 = rt_retain(v_2015);
VN_OWN Val vn_t7078 = rt_retain(v_2006);
rt_retain(vn_bool(rt_map_has(vn_t7077, vn_t7078)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t7079 = rt_retain(v_2015);
VN_OWN Val vn_t7080 = rt_retain(v_2006);
VN_OWN Val vn_t7081 = rt_int((int64_t)0LL);
rt_map_get(vn_t7079, vn_t7080, vn_t7081);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7082 = ({
VN_OWN Val vn_t7084 = rt_retain(v_2014);
VN_OWN Val vn_t7085 = rt_int((int64_t)2LL);
rt_array_get(vn_t7084, vn_t7085);
});
VN_OWN Val vn_t7083 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7082, vn_t7083)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2016 = ({
VN_OWN Val vn_t7086 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t7086});
});
{ VN_OWN Val v_2017 = ({
VN_OWN Val vn_t7087 = rt_retain(v_2015);
VN_OWN Val vn_t7088 = rt_retain(v_2006);
VN_OWN Val vn_t7089 = rt_retain(v_2016);
(rt_map_set(vn_t7087, vn_t7088, vn_t7089), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_2016);
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t7090 = ({
VN_OWN Val vn_t7091 = ({
VN_OWN Val vn_t7093 = ({
VN_OWN Val vn_t7095 = rt_str_new("type error: record has no field '", 33);
VN_OWN Val vn_t7096 = rt_retain(v_2006);
rt_str_concat(vn_t7095, vn_t7096);
});
VN_OWN Val vn_t7094 = rt_str_new("' in ", 5);
rt_str_concat(vn_t7093, vn_t7094);
});
VN_OWN Val vn_t7092 = ({
VN_OWN Val vn_t7097 = rt_retain(v_2007);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t7097});
});
rt_str_concat(vn_t7091, vn_t7092);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t7090});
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
VN_OWN Val vn_t7098 = ({
VN_OWN Val vn_t7099 = ({
VN_OWN Val vn_t7101 = ({
VN_OWN Val vn_t7103 = rt_str_new("type error: field projection '", 30);
VN_OWN Val vn_t7104 = rt_retain(v_2006);
rt_str_concat(vn_t7103, vn_t7104);
});
VN_OWN Val vn_t7102 = rt_str_new("' requires a record, got ", 25);
rt_str_concat(vn_t7101, vn_t7102);
});
VN_OWN Val vn_t7100 = ({
VN_OWN Val vn_t7105 = rt_retain(v_2007);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t7105});
});
rt_str_concat(vn_t7099, vn_t7100);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t7098});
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
if (!vn_t7055) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_454_inferPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7106 = rt_retain(args[0]);
VN_OWN Val vn_t7107 = rt_retain(args[1]);
VN_OWN Val vn_t7108 = rt_retain(args[2]);
int vn_t7109 = 0;
if (!vn_t7109) {
VN_OWN Val v_2018 = rt_retain(vn_t7106);
VN_OWN Val v_2019 = rt_retain(vn_t7107);
VN_OWN Val v_2020 = rt_retain(vn_t7108);
vn_t7109 = 1;
{
{
VN_OWN Val vn_t7110 = rt_retain(v_2018);
int vn_t7111 = 0;
if (!vn_t7111) {
if (rt_is_adt(vn_t7110) && rt_adt_tag(vn_t7110) == 129) {
vn_t7111 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}


}
}
if (!vn_t7111) {
if (rt_is_adt(vn_t7110) && rt_adt_tag(vn_t7110) == 130) {
Val vn_t7116 = rt_adt_field(vn_t7110, 0);
Val vn_t7117 = rt_adt_field(vn_t7110, 1);
VN_OWN Val v_2021 = rt_retain(vn_t7116);
vn_t7111 = 1;
{
{ VN_OWN Val v_2022 = ({
VN_OWN Val vn_t7112 = rt_retain(v_2020);
VN_OWN Val vn_t7113 = ({
VN_OWN Val vn_t7114 = rt_retain(v_2021);
rt_str_from_int(vn_t7114);
});
VN_OWN Val vn_t7115 = rt_retain(v_2019);
(rt_map_set(vn_t7112, vn_t7113, vn_t7115), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}


}
}
if (!vn_t7111) {
if (rt_is_adt(vn_t7110) && rt_adt_tag(vn_t7110) == 131) {
Val vn_t7125 = rt_adt_field(vn_t7110, 0);
VN_OWN Val v_2023 = rt_retain(vn_t7125);
vn_t7111 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t7118 = rt_retain(v_2023);
VN_OWN Val vn_t7119 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t7118, vn_t7119)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t7120 = rt_retain(v_2019);
VN_OWN Val vn_t7121 = rt_str_new("Nat", 3);
rt_call_top(fn_319_tyIsConNamed, 2, (Val[]){vn_t7120, vn_t7121});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7122 = rt_retain(v_2019);
VN_OWN Val vn_t7123 = ({
VN_OWN Val vn_t7124 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t7124});
});
vn_result = rt_tail_make(fn_307_tyUnify, 2, (Val[]){vn_t7122, vn_t7123});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t7111) {
if (rt_is_adt(vn_t7110) && rt_adt_tag(vn_t7110) == 132) {
Val vn_t7129 = rt_adt_field(vn_t7110, 0);
vn_t7111 = 1;
{
{
VN_OWN Val vn_t7126 = rt_retain(v_2019);
VN_OWN Val vn_t7127 = ({
VN_OWN Val vn_t7128 = rt_retain(g_ctor_0);
rt_call_top(fn_270_primChar, 1, (Val[]){vn_t7128});
});
vn_result = rt_tail_make(fn_307_tyUnify, 2, (Val[]){vn_t7126, vn_t7127});
}
goto vn_loop_done;

}


}
}
if (!vn_t7111) {
if (rt_is_adt(vn_t7110) && rt_adt_tag(vn_t7110) == 133) {
Val vn_t7133 = rt_adt_field(vn_t7110, 0);
vn_t7111 = 1;
{
{
VN_OWN Val vn_t7130 = rt_retain(v_2019);
VN_OWN Val vn_t7131 = ({
VN_OWN Val vn_t7132 = rt_retain(g_ctor_0);
rt_call_top(fn_269_primFloat, 1, (Val[]){vn_t7132});
});
vn_result = rt_tail_make(fn_307_tyUnify, 2, (Val[]){vn_t7130, vn_t7131});
}
goto vn_loop_done;

}


}
}
if (!vn_t7111) {
if (rt_is_adt(vn_t7110) && rt_adt_tag(vn_t7110) == 134) {
Val vn_t7137 = rt_adt_field(vn_t7110, 0);
vn_t7111 = 1;
{
{
VN_OWN Val vn_t7134 = rt_retain(v_2019);
VN_OWN Val vn_t7135 = ({
VN_OWN Val vn_t7136 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t7136});
});
vn_result = rt_tail_make(fn_307_tyUnify, 2, (Val[]){vn_t7134, vn_t7135});
}
goto vn_loop_done;

}


}
}
if (!vn_t7111) {
if (rt_is_adt(vn_t7110) && rt_adt_tag(vn_t7110) == 138) {
Val vn_t7144 = rt_adt_field(vn_t7110, 0);
Val vn_t7145 = rt_adt_field(vn_t7110, 1);
Val vn_t7146 = rt_adt_field(vn_t7110, 2);
VN_OWN Val v_2024 = rt_retain(vn_t7144);
VN_OWN Val v_2025 = rt_retain(vn_t7146);
vn_t7111 = 1;
{
{ VN_OWN Val v_2026 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7138 = rt_retain(v_2024);
VN_OWN Val vn_t7139 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t7138, vn_t7139)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7140 = rt_retain(v_2020);
VN_OWN Val vn_t7141 = ({
VN_OWN Val vn_t7142 = rt_retain(v_2024);
rt_str_from_int(vn_t7142);
});
VN_OWN Val vn_t7143 = rt_retain(v_2019);
(rt_map_set(vn_t7140, vn_t7141, vn_t7143), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2025);
Val vn_ta_1 = rt_retain(v_2019);
Val vn_ta_2 = rt_retain(v_2020);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}


}
}
if (!vn_t7111) {
if (rt_is_adt(vn_t7110) && rt_adt_tag(vn_t7110) == 136) {
Val vn_t7150 = rt_adt_field(vn_t7110, 0);
VN_OWN Val v_2027 = rt_retain(vn_t7150);
vn_t7111 = 1;
{
{
VN_OWN Val vn_t7147 = rt_retain(v_2027);
VN_OWN Val vn_t7148 = rt_retain(v_2019);
VN_OWN Val vn_t7149 = rt_retain(v_2020);
vn_result = rt_tail_make(fn_455_inferPatTuple, 3, (Val[]){vn_t7147, vn_t7148, vn_t7149});
}
goto vn_loop_done;

}


}
}
if (!vn_t7111) {
if (rt_is_adt(vn_t7110) && rt_adt_tag(vn_t7110) == 137) {
Val vn_t7155 = rt_adt_field(vn_t7110, 0);
Val vn_t7156 = rt_adt_field(vn_t7110, 1);
VN_OWN Val v_2028 = rt_retain(vn_t7155);
VN_OWN Val v_2029 = rt_retain(vn_t7156);
vn_t7111 = 1;
{
{
VN_OWN Val vn_t7151 = rt_retain(v_2028);
VN_OWN Val vn_t7152 = rt_retain(v_2029);
VN_OWN Val vn_t7153 = rt_retain(v_2019);
VN_OWN Val vn_t7154 = rt_retain(v_2020);
vn_result = rt_tail_make(fn_459_inferPatRecord, 4, (Val[]){vn_t7151, vn_t7152, vn_t7153, vn_t7154});
}
goto vn_loop_done;

}


}
}
if (!vn_t7111) {
if (rt_is_adt(vn_t7110) && rt_adt_tag(vn_t7110) == 135) {
Val vn_t7161 = rt_adt_field(vn_t7110, 0);
Val vn_t7162 = rt_adt_field(vn_t7110, 1);
Val vn_t7163 = rt_adt_field(vn_t7110, 2);
VN_OWN Val v_2030 = rt_retain(vn_t7161);
VN_OWN Val v_2031 = rt_retain(vn_t7163);
vn_t7111 = 1;
{
{
VN_OWN Val vn_t7157 = rt_retain(v_2030);
VN_OWN Val vn_t7158 = rt_retain(v_2031);
VN_OWN Val vn_t7159 = rt_retain(v_2019);
VN_OWN Val vn_t7160 = rt_retain(v_2020);
vn_result = rt_tail_make(fn_463_inferPatCon, 4, (Val[]){vn_t7157, vn_t7158, vn_t7159, vn_t7160});
}
goto vn_loop_done;

}


}
}
if (!vn_t7111) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t7109) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_455_inferPatTuple(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7164 = rt_retain(args[0]);
VN_OWN Val vn_t7165 = rt_retain(args[1]);
VN_OWN Val vn_t7166 = rt_retain(args[2]);
int vn_t7167 = 0;
if (!vn_t7167) {
VN_OWN Val v_2032 = rt_retain(vn_t7164);
VN_OWN Val v_2033 = rt_retain(vn_t7165);
VN_OWN Val v_2034 = rt_retain(vn_t7166);
vn_t7167 = 1;
{
{ VN_OWN Val v_2035 = ({
VN_OWN Val vn_t7168 = rt_retain(v_2032);
rt_array_length(vn_t7168);
});
{ VN_OWN Val v_2036 = ({
VN_OWN Val vn_t7169 = rt_retain(v_2033);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t7169});
});
{ VN_OWN Val v_2037 = ({
VN_OWN Val vn_t7170 = rt_retain(v_2036);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t7170});
});
{ VN_OWN Val v_2038 = ({
VN_OWN Val vn_t7171 = rt_retain(g_ctor_0);
rt_array_new(vn_t7171);
});
{ VN_OWN Val v_2039 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7172 = rt_retain(v_2037);
VN_OWN Val vn_t7173 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t7172, vn_t7173)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7174 = rt_retain(v_2038);
VN_OWN Val vn_t7175 = ({
VN_OWN Val vn_t7176 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t7176});
});
VN_OWN Val vn_t7177 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7178 = rt_retain(v_2035);
rt_call_top(fn_456_fillTyArray, 4, (Val[]){vn_t7174, vn_t7175, vn_t7177, vn_t7178});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7179 = rt_retain(v_2037);
VN_OWN Val vn_t7180 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t7179, vn_t7180)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2040 = ({
VN_OWN Val vn_t7181 = rt_retain(v_2038);
VN_OWN Val vn_t7182 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7183 = rt_retain(v_2035);
rt_call_top(fn_457_fillFreshTyArray, 3, (Val[]){vn_t7181, vn_t7182, vn_t7183});
});
({
VN_OWN Val vn_t7184 = rt_retain(v_2036);
VN_OWN Val vn_t7185 = ({
VN_OWN Val vn_t7186 = rt_retain(v_2038);
rt_call_top(fn_256_tyTupleId, 1, (Val[]){vn_t7186});
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t7184, vn_t7185});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7187 = rt_retain(v_2037);
VN_OWN Val vn_t7188 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t7187, vn_t7188)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2041 = ({
VN_OWN Val vn_t7189 = ({
VN_OWN Val vn_t7190 = rt_retain(v_2036);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t7190});
});
VN_OWN Val vn_t7191 = rt_int((int64_t)1LL);
rt_array_get(vn_t7189, vn_t7191);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7192 = ({
VN_OWN Val vn_t7194 = rt_retain(v_2041);
rt_array_length(vn_t7194);
});
VN_OWN Val vn_t7193 = rt_retain(v_2035);
rt_retain(vn_bool(rt_ne(vn_t7192, vn_t7193)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7195 = ({
VN_OWN Val vn_t7196 = ({
VN_OWN Val vn_t7198 = ({
VN_OWN Val vn_t7200 = rt_str_new("type error: tuple pattern has ", 30);
VN_OWN Val vn_t7201 = ({
VN_OWN Val vn_t7202 = rt_retain(v_2035);
rt_str_from_int(vn_t7202);
});
rt_str_concat(vn_t7200, vn_t7201);
});
VN_OWN Val vn_t7199 = rt_str_new(" fields, expected ", 18);
rt_str_concat(vn_t7198, vn_t7199);
});
VN_OWN Val vn_t7197 = ({
VN_OWN Val vn_t7203 = ({
VN_OWN Val vn_t7204 = rt_retain(v_2041);
rt_array_length(vn_t7204);
});
rt_str_from_int(vn_t7203);
});
rt_str_concat(vn_t7196, vn_t7197);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t7195});
})) : (({
VN_OWN Val vn_t7205 = rt_retain(v_2038);
VN_OWN Val vn_t7206 = rt_retain(v_2041);
VN_OWN Val vn_t7207 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7208 = rt_retain(v_2035);
rt_call_top(fn_458_fillTyArrayFrom, 4, (Val[]){vn_t7205, vn_t7206, vn_t7207, vn_t7208});
}));
});
})) : (({
VN_OWN Val vn_t7209 = ({
VN_OWN Val vn_t7210 = rt_str_new("type error: tuple pattern does not match type ", 46);
VN_OWN Val vn_t7211 = ({
VN_OWN Val vn_t7212 = rt_retain(v_2036);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t7212});
});
rt_str_concat(vn_t7210, vn_t7211);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t7209});
}));
}));
}));
});
{
VN_OWN Val vn_t7213 = rt_retain(v_2032);
VN_OWN Val vn_t7214 = rt_retain(v_2038);
VN_OWN Val vn_t7215 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7216 = rt_retain(v_2035);
VN_OWN Val vn_t7217 = rt_retain(v_2034);
vn_result = rt_tail_make(fn_464_inferPatList, 5, (Val[]){vn_t7213, vn_t7214, vn_t7215, vn_t7216, vn_t7217});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t7167) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_456_fillTyArray(Val *env, Val *args) {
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
VN_OWN Val vn_t7218 = rt_retain(args[0]);
VN_OWN Val vn_t7219 = rt_retain(args[1]);
VN_OWN Val vn_t7220 = rt_retain(args[2]);
VN_OWN Val vn_t7221 = rt_retain(args[3]);
int vn_t7222 = 0;
if (!vn_t7222) {
VN_OWN Val v_2042 = rt_retain(vn_t7218);
VN_OWN Val v_2043 = rt_retain(vn_t7219);
VN_OWN Val v_2044 = rt_retain(vn_t7220);
VN_OWN Val v_2045 = rt_retain(vn_t7221);
vn_t7222 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7223 = rt_retain(v_2044);
VN_OWN Val vn_t7224 = rt_retain(v_2045);
rt_retain(vn_bool(rt_ge(vn_t7223, vn_t7224)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2046 = ({
VN_OWN Val vn_t7225 = rt_retain(v_2042);
VN_OWN Val vn_t7226 = rt_retain(v_2043);
(rt_array_push(vn_t7225, vn_t7226), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2042);
Val vn_ta_1 = rt_retain(v_2043);
Val vn_ta_2 = ({
VN_OWN Val vn_t7227 = rt_retain(v_2044);
VN_OWN Val vn_t7228 = rt_int((int64_t)1LL);
rt_add(vn_t7227, vn_t7228);
});
Val vn_ta_3 = rt_retain(v_2045);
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
if (!vn_t7222) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_457_fillFreshTyArray(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7229 = rt_retain(args[0]);
VN_OWN Val vn_t7230 = rt_retain(args[1]);
VN_OWN Val vn_t7231 = rt_retain(args[2]);
int vn_t7232 = 0;
if (!vn_t7232) {
VN_OWN Val v_2047 = rt_retain(vn_t7229);
VN_OWN Val v_2048 = rt_retain(vn_t7230);
VN_OWN Val v_2049 = rt_retain(vn_t7231);
vn_t7232 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7233 = rt_retain(v_2048);
VN_OWN Val vn_t7234 = rt_retain(v_2049);
rt_retain(vn_bool(rt_ge(vn_t7233, vn_t7234)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2050 = ({
VN_OWN Val vn_t7235 = rt_retain(v_2047);
VN_OWN Val vn_t7236 = ({
VN_OWN Val vn_t7237 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t7237});
});
(rt_array_push(vn_t7235, vn_t7236), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2047);
Val vn_ta_1 = ({
VN_OWN Val vn_t7238 = rt_retain(v_2048);
VN_OWN Val vn_t7239 = rt_int((int64_t)1LL);
rt_add(vn_t7238, vn_t7239);
});
Val vn_ta_2 = rt_retain(v_2049);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t7232) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_458_fillTyArrayFrom(Val *env, Val *args) {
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
VN_OWN Val vn_t7240 = rt_retain(args[0]);
VN_OWN Val vn_t7241 = rt_retain(args[1]);
VN_OWN Val vn_t7242 = rt_retain(args[2]);
VN_OWN Val vn_t7243 = rt_retain(args[3]);
int vn_t7244 = 0;
if (!vn_t7244) {
VN_OWN Val v_2051 = rt_retain(vn_t7240);
VN_OWN Val v_2052 = rt_retain(vn_t7241);
VN_OWN Val v_2053 = rt_retain(vn_t7242);
VN_OWN Val v_2054 = rt_retain(vn_t7243);
vn_t7244 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7245 = rt_retain(v_2053);
VN_OWN Val vn_t7246 = rt_retain(v_2054);
rt_retain(vn_bool(rt_ge(vn_t7245, vn_t7246)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2055 = ({
VN_OWN Val vn_t7247 = rt_retain(v_2051);
VN_OWN Val vn_t7248 = ({
VN_OWN Val vn_t7249 = rt_retain(v_2052);
VN_OWN Val vn_t7250 = rt_retain(v_2053);
rt_array_get(vn_t7249, vn_t7250);
});
(rt_array_push(vn_t7247, vn_t7248), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2051);
Val vn_ta_1 = rt_retain(v_2052);
Val vn_ta_2 = ({
VN_OWN Val vn_t7251 = rt_retain(v_2053);
VN_OWN Val vn_t7252 = rt_int((int64_t)1LL);
rt_add(vn_t7251, vn_t7252);
});
Val vn_ta_3 = rt_retain(v_2054);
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
if (!vn_t7244) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_459_inferPatRecord(Val *env, Val *args) {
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
VN_OWN Val vn_t7253 = rt_retain(args[0]);
VN_OWN Val vn_t7254 = rt_retain(args[1]);
VN_OWN Val vn_t7255 = rt_retain(args[2]);
VN_OWN Val vn_t7256 = rt_retain(args[3]);
int vn_t7257 = 0;
if (!vn_t7257) {
VN_OWN Val v_2056 = rt_retain(vn_t7253);
VN_OWN Val v_2057 = rt_retain(vn_t7254);
VN_OWN Val v_2058 = rt_retain(vn_t7255);
VN_OWN Val v_2059 = rt_retain(vn_t7256);
vn_t7257 = 1;
{
{ VN_OWN Val v_2060 = ({
VN_OWN Val vn_t7258 = rt_retain(v_2056);
rt_array_length(vn_t7258);
});
{ VN_OWN Val v_2061 = ({
VN_OWN Val vn_t7259 = rt_retain(v_2058);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t7259});
});
{ VN_OWN Val v_2062 = ({
VN_OWN Val vn_t7260 = rt_retain(v_2061);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t7260});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7261 = rt_retain(v_2062);
VN_OWN Val vn_t7262 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t7261, vn_t7262)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2063 = ({
VN_OWN Val vn_t7263 = rt_retain(v_2056);
VN_OWN Val vn_t7264 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7265 = rt_retain(v_2060);
VN_OWN Val vn_t7266 = rt_retain(v_2059);
rt_call_top(fn_460_inferPatRecordAny, 4, (Val[]){vn_t7263, vn_t7264, vn_t7265, vn_t7266});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_2064 = ({
VN_OWN Val vn_t7267 = rt_retain(g_ctor_0);
rt_map_new(vn_t7267);
});
{ VN_OWN Val v_2065 = ({
VN_OWN Val vn_t7268 = rt_retain(v_2056);
VN_OWN Val vn_t7269 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7270 = rt_retain(v_2060);
VN_OWN Val vn_t7271 = rt_retain(v_2064);
rt_call_top(fn_461_inferPatRecordFresh, 4, (Val[]){vn_t7268, vn_t7269, vn_t7270, vn_t7271});
});
{ VN_OWN Val v_2066 = ({
VN_OWN Val vn_t7272 = rt_retain(v_2064);
VN_OWN Val vn_t7273 = ({
VN_OWN Val vn_c = rt_retain(v_2057);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
rt_call_top(fn_257_tyRecordId, 2, (Val[]){vn_t7272, vn_t7273});
});
{ VN_OWN Val v_2067 = ({
VN_OWN Val vn_t7274 = rt_retain(v_2058);
VN_OWN Val vn_t7275 = rt_retain(v_2066);
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t7274, vn_t7275});
});
{
VN_OWN Val vn_t7276 = rt_retain(v_2056);
VN_OWN Val vn_t7277 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7278 = rt_retain(v_2060);
VN_OWN Val vn_t7279 = rt_retain(v_2064);
VN_OWN Val vn_t7280 = rt_retain(v_2059);
vn_result = rt_tail_make(fn_462_inferPatRecordTyped, 5, (Val[]){vn_t7276, vn_t7277, vn_t7278, vn_t7279, vn_t7280});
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
if (!vn_t7257) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_460_inferPatRecordAny(Val *env, Val *args) {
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
VN_OWN Val vn_t7281 = rt_retain(args[0]);
VN_OWN Val vn_t7282 = rt_retain(args[1]);
VN_OWN Val vn_t7283 = rt_retain(args[2]);
VN_OWN Val vn_t7284 = rt_retain(args[3]);
int vn_t7285 = 0;
if (!vn_t7285) {
VN_OWN Val v_2068 = rt_retain(vn_t7281);
VN_OWN Val v_2069 = rt_retain(vn_t7282);
VN_OWN Val v_2070 = rt_retain(vn_t7283);
VN_OWN Val v_2071 = rt_retain(vn_t7284);
vn_t7285 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7286 = rt_retain(v_2069);
VN_OWN Val vn_t7287 = rt_retain(v_2070);
rt_retain(vn_bool(rt_ge(vn_t7286, vn_t7287)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7288 = ({
VN_OWN Val vn_t7290 = rt_retain(v_2068);
VN_OWN Val vn_t7291 = rt_retain(v_2069);
rt_array_get(vn_t7290, vn_t7291);
});
int vn_t7289 = 0;
if (!vn_t7289) {
if (rt_is_adt(vn_t7288) && rt_adt_tag(vn_t7288) == 128) {
Val vn_t7298 = rt_adt_field(vn_t7288, 0);
Val vn_t7299 = rt_adt_field(vn_t7288, 1);
Val vn_t7300 = rt_adt_field(vn_t7288, 2);
VN_OWN Val v_2072 = rt_retain(vn_t7300);
vn_t7289 = 1;
{
{ VN_OWN Val v_2073 = ({
VN_OWN Val vn_t7292 = rt_retain(v_2072);
VN_OWN Val vn_t7293 = ({
VN_OWN Val vn_t7294 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t7294});
});
VN_OWN Val vn_t7295 = rt_retain(v_2071);
rt_call_top(fn_454_inferPat, 3, (Val[]){vn_t7292, vn_t7293, vn_t7295});
});
Val vn_ta_0 = rt_retain(v_2068);
Val vn_ta_1 = ({
VN_OWN Val vn_t7296 = rt_retain(v_2069);
VN_OWN Val vn_t7297 = rt_int((int64_t)1LL);
rt_add(vn_t7296, vn_t7297);
});
Val vn_ta_2 = rt_retain(v_2070);
Val vn_ta_3 = rt_retain(v_2071);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}


}
}
if (!vn_t7289) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t7285) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_461_inferPatRecordFresh(Val *env, Val *args) {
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
VN_OWN Val vn_t7301 = rt_retain(args[0]);
VN_OWN Val vn_t7302 = rt_retain(args[1]);
VN_OWN Val vn_t7303 = rt_retain(args[2]);
VN_OWN Val vn_t7304 = rt_retain(args[3]);
int vn_t7305 = 0;
if (!vn_t7305) {
VN_OWN Val v_2074 = rt_retain(vn_t7301);
VN_OWN Val v_2075 = rt_retain(vn_t7302);
VN_OWN Val v_2076 = rt_retain(vn_t7303);
VN_OWN Val v_2077 = rt_retain(vn_t7304);
vn_t7305 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7306 = rt_retain(v_2075);
VN_OWN Val vn_t7307 = rt_retain(v_2076);
rt_retain(vn_bool(rt_ge(vn_t7306, vn_t7307)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7308 = ({
VN_OWN Val vn_t7310 = rt_retain(v_2074);
VN_OWN Val vn_t7311 = rt_retain(v_2075);
rt_array_get(vn_t7310, vn_t7311);
});
int vn_t7309 = 0;
if (!vn_t7309) {
if (rt_is_adt(vn_t7308) && rt_adt_tag(vn_t7308) == 128) {
Val vn_t7318 = rt_adt_field(vn_t7308, 0);
Val vn_t7319 = rt_adt_field(vn_t7308, 1);
Val vn_t7320 = rt_adt_field(vn_t7308, 2);
VN_OWN Val v_2078 = rt_retain(vn_t7319);
vn_t7309 = 1;
{
{ VN_OWN Val v_2079 = ({
VN_OWN Val vn_t7312 = rt_retain(v_2077);
VN_OWN Val vn_t7313 = rt_retain(v_2078);
VN_OWN Val vn_t7314 = ({
VN_OWN Val vn_t7315 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t7315});
});
(rt_map_set(vn_t7312, vn_t7313, vn_t7314), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2074);
Val vn_ta_1 = ({
VN_OWN Val vn_t7316 = rt_retain(v_2075);
VN_OWN Val vn_t7317 = rt_int((int64_t)1LL);
rt_add(vn_t7316, vn_t7317);
});
Val vn_ta_2 = rt_retain(v_2076);
Val vn_ta_3 = rt_retain(v_2077);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}


}
}
if (!vn_t7309) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t7305) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_462_inferPatRecordTyped(Val *env, Val *args) {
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
VN_OWN Val vn_t7321 = rt_retain(args[0]);
VN_OWN Val vn_t7322 = rt_retain(args[1]);
VN_OWN Val vn_t7323 = rt_retain(args[2]);
VN_OWN Val vn_t7324 = rt_retain(args[3]);
VN_OWN Val vn_t7325 = rt_retain(args[4]);
int vn_t7326 = 0;
if (!vn_t7326) {
VN_OWN Val v_2080 = rt_retain(vn_t7321);
VN_OWN Val v_2081 = rt_retain(vn_t7322);
VN_OWN Val v_2082 = rt_retain(vn_t7323);
VN_OWN Val v_2083 = rt_retain(vn_t7324);
VN_OWN Val v_2084 = rt_retain(vn_t7325);
vn_t7326 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7327 = rt_retain(v_2081);
VN_OWN Val vn_t7328 = rt_retain(v_2082);
rt_retain(vn_bool(rt_ge(vn_t7327, vn_t7328)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7329 = ({
VN_OWN Val vn_t7331 = rt_retain(v_2080);
VN_OWN Val vn_t7332 = rt_retain(v_2081);
rt_array_get(vn_t7331, vn_t7332);
});
int vn_t7330 = 0;
if (!vn_t7330) {
if (rt_is_adt(vn_t7329) && rt_adt_tag(vn_t7329) == 128) {
Val vn_t7341 = rt_adt_field(vn_t7329, 0);
Val vn_t7342 = rt_adt_field(vn_t7329, 1);
Val vn_t7343 = rt_adt_field(vn_t7329, 2);
VN_OWN Val v_2085 = rt_retain(vn_t7342);
VN_OWN Val v_2086 = rt_retain(vn_t7343);
vn_t7330 = 1;
{
{ VN_OWN Val v_2087 = ({
VN_OWN Val vn_t7333 = rt_retain(v_2086);
VN_OWN Val vn_t7334 = ({
VN_OWN Val vn_t7335 = rt_retain(v_2083);
VN_OWN Val vn_t7336 = rt_retain(v_2085);
VN_OWN Val vn_t7337 = rt_int((int64_t)0LL);
rt_map_get(vn_t7335, vn_t7336, vn_t7337);
});
VN_OWN Val vn_t7338 = rt_retain(v_2084);
rt_call_top(fn_454_inferPat, 3, (Val[]){vn_t7333, vn_t7334, vn_t7338});
});
Val vn_ta_0 = rt_retain(v_2080);
Val vn_ta_1 = ({
VN_OWN Val vn_t7339 = rt_retain(v_2081);
VN_OWN Val vn_t7340 = rt_int((int64_t)1LL);
rt_add(vn_t7339, vn_t7340);
});
Val vn_ta_2 = rt_retain(v_2082);
Val vn_ta_3 = rt_retain(v_2083);
Val vn_ta_4 = rt_retain(v_2084);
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
if (!vn_t7330) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t7326) rt_match_fail();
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
Val fn_463_inferPatCon(Val *env, Val *args) {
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
VN_OWN Val vn_t7344 = rt_retain(args[0]);
VN_OWN Val vn_t7345 = rt_retain(args[1]);
VN_OWN Val vn_t7346 = rt_retain(args[2]);
VN_OWN Val vn_t7347 = rt_retain(args[3]);
int vn_t7348 = 0;
if (!vn_t7348) {
VN_OWN Val v_2088 = rt_retain(vn_t7344);
VN_OWN Val v_2089 = rt_retain(vn_t7345);
VN_OWN Val v_2090 = rt_retain(vn_t7346);
VN_OWN Val v_2091 = rt_retain(vn_t7347);
vn_t7348 = 1;
{
{ VN_OWN Val v_2092 = ({
VN_OWN Val vn_t7349 = get_3_gCtors();
VN_OWN Val vn_t7350 = rt_retain(v_2088);
rt_array_get(vn_t7349, vn_t7350);
});
{ VN_OWN Val v_2093 = ({
VN_OWN Val vn_t7351 = ({
VN_OWN Val vn_t7352 = ({
VN_OWN Val vn_t7353 = rt_retain(v_2092);
rt_retain(rt_rec_get(vn_t7353, 51));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t7352});
});
VN_OWN Val vn_t7354 = rt_int((int64_t)0LL);
rt_call_top(fn_366_tyInstantiate, 2, (Val[]){vn_t7351, vn_t7354});
});
{ VN_OWN Val v_2094 = ({
VN_OWN Val vn_t7355 = rt_retain(v_2089);
rt_array_length(vn_t7355);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7356 = rt_retain(v_2094);
VN_OWN Val vn_t7357 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t7356, vn_t7357)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7358 = rt_retain(v_2093);
VN_OWN Val vn_t7359 = rt_retain(v_2090);
vn_result = rt_tail_make(fn_307_tyUnify, 2, (Val[]){vn_t7358, vn_t7359});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_2095 = ({
VN_OWN Val vn_t7360 = rt_retain(g_ctor_0);
rt_array_new(vn_t7360);
});
{ VN_OWN Val v_2096 = ({
VN_OWN Val vn_t7361 = rt_retain(v_2095);
VN_OWN Val vn_t7362 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7363 = rt_retain(v_2094);
rt_call_top(fn_457_fillFreshTyArray, 3, (Val[]){vn_t7361, vn_t7362, vn_t7363});
});
{ VN_OWN Val v_2097 = ({
VN_OWN Val vn_t7364 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t7364});
});
{ VN_OWN Val v_2098 = ({
VN_OWN Val vn_t7365 = rt_retain(v_2095);
VN_OWN Val vn_t7366 = rt_retain(v_2097);
VN_OWN Val vn_t7367 = rt_int((int64_t)0LL);
rt_call_top(fn_405_tyArrowChain, 3, (Val[]){vn_t7365, vn_t7366, vn_t7367});
});
{ VN_OWN Val v_2099 = ({
VN_OWN Val vn_t7368 = rt_retain(v_2093);
VN_OWN Val vn_t7369 = rt_retain(v_2098);
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t7368, vn_t7369});
});
{ VN_OWN Val v_2100 = ({
VN_OWN Val vn_t7370 = rt_retain(v_2097);
VN_OWN Val vn_t7371 = rt_retain(v_2090);
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t7370, vn_t7371});
});
{
VN_OWN Val vn_t7372 = rt_retain(v_2089);
VN_OWN Val vn_t7373 = rt_retain(v_2095);
VN_OWN Val vn_t7374 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7375 = rt_retain(v_2094);
VN_OWN Val vn_t7376 = rt_retain(v_2091);
vn_result = rt_tail_make(fn_464_inferPatList, 5, (Val[]){vn_t7372, vn_t7373, vn_t7374, vn_t7375, vn_t7376});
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
if (!vn_t7348) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_464_inferPatList(Val *env, Val *args) {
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
VN_OWN Val vn_t7377 = rt_retain(args[0]);
VN_OWN Val vn_t7378 = rt_retain(args[1]);
VN_OWN Val vn_t7379 = rt_retain(args[2]);
VN_OWN Val vn_t7380 = rt_retain(args[3]);
VN_OWN Val vn_t7381 = rt_retain(args[4]);
int vn_t7382 = 0;
if (!vn_t7382) {
VN_OWN Val v_2101 = rt_retain(vn_t7377);
VN_OWN Val v_2102 = rt_retain(vn_t7378);
VN_OWN Val v_2103 = rt_retain(vn_t7379);
VN_OWN Val v_2104 = rt_retain(vn_t7380);
VN_OWN Val v_2105 = rt_retain(vn_t7381);
vn_t7382 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7383 = rt_retain(v_2103);
VN_OWN Val vn_t7384 = rt_retain(v_2104);
rt_retain(vn_bool(rt_ge(vn_t7383, vn_t7384)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2106 = ({
VN_OWN Val vn_t7385 = ({
VN_OWN Val vn_t7386 = rt_retain(v_2101);
VN_OWN Val vn_t7387 = rt_retain(v_2103);
rt_array_get(vn_t7386, vn_t7387);
});
VN_OWN Val vn_t7388 = ({
VN_OWN Val vn_t7389 = rt_retain(v_2102);
VN_OWN Val vn_t7390 = rt_retain(v_2103);
rt_array_get(vn_t7389, vn_t7390);
});
VN_OWN Val vn_t7391 = rt_retain(v_2105);
rt_call_top(fn_454_inferPat, 3, (Val[]){vn_t7385, vn_t7388, vn_t7391});
});
Val vn_ta_0 = rt_retain(v_2101);
Val vn_ta_1 = rt_retain(v_2102);
Val vn_ta_2 = ({
VN_OWN Val vn_t7392 = rt_retain(v_2103);
VN_OWN Val vn_t7393 = rt_int((int64_t)1LL);
rt_add(vn_t7392, vn_t7393);
});
Val vn_ta_3 = rt_retain(v_2104);
Val vn_ta_4 = rt_retain(v_2105);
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
if (!vn_t7382) rt_match_fail();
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
Val fn_465_inferExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7394 = rt_retain(args[0]);
VN_OWN Val vn_t7395 = rt_retain(args[1]);
int vn_t7396 = 0;
if (!vn_t7396) {
VN_OWN Val v_2107 = rt_retain(vn_t7394);
VN_OWN Val v_2108 = rt_retain(vn_t7395);
vn_t7396 = 1;
{
{ VN_OWN Val v_2109 = ({
VN_OWN Val vn_t7397 = rt_retain(v_2107);
rt_retain(rt_rec_get(vn_t7397, 41));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7398 = rt_retain(v_2109);
VN_OWN Val vn_t7399 = rt_retain(g_ctor_154);
rt_retain(vn_bool(rt_eq(vn_t7398, vn_t7399)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7400 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_237_newInferLit, 1, (Val[]){vn_t7400});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7401 = rt_retain(v_2109);
VN_OWN Val vn_t7402 = rt_retain(g_ctor_179);
rt_retain(vn_bool(rt_eq(vn_t7401, vn_t7402)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7403 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_270_primChar, 1, (Val[]){vn_t7403});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7404 = rt_retain(v_2109);
VN_OWN Val vn_t7405 = rt_retain(g_ctor_180);
rt_retain(vn_bool(rt_eq(vn_t7404, vn_t7405)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7406 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_269_primFloat, 1, (Val[]){vn_t7406});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7407 = rt_retain(v_2109);
VN_OWN Val vn_t7408 = rt_retain(g_ctor_155);
rt_retain(vn_bool(rt_eq(vn_t7407, vn_t7408)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7409 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_264_primString, 1, (Val[]){vn_t7409});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7410 = rt_retain(v_2109);
VN_OWN Val vn_t7411 = rt_retain(g_ctor_156);
rt_retain(vn_bool(rt_eq(vn_t7410, vn_t7411)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7412 = ({
VN_OWN Val vn_t7413 = rt_retain(v_2107);
rt_retain(rt_rec_get(vn_t7413, 71));
});
VN_OWN Val vn_t7414 = rt_retain(v_2108);
vn_result = rt_tail_make(fn_466_inferInterp, 2, (Val[]){vn_t7412, vn_t7414});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7415 = rt_retain(v_2109);
VN_OWN Val vn_t7416 = rt_retain(g_ctor_157);
rt_retain(vn_bool(rt_eq(vn_t7415, vn_t7416)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7417 = rt_retain(v_2108);
VN_OWN Val vn_t7418 = ({
VN_OWN Val vn_t7419 = rt_retain(v_2107);
rt_retain(rt_rec_get(vn_t7419, 26));
});
vn_result = rt_tail_make(fn_450_envGet, 2, (Val[]){vn_t7417, vn_t7418});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7420 = rt_retain(v_2109);
VN_OWN Val vn_t7421 = rt_retain(g_ctor_158);
rt_retain(vn_bool(rt_eq(vn_t7420, vn_t7421)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7422 = ({
VN_OWN Val vn_t7423 = ({
VN_OWN Val vn_t7425 = ({
VN_OWN Val vn_t7424 = rt_retain(v_2107);
rt_retain(rt_rec_get(vn_t7424, 72));
});
rt_retain(rt_rec_get(vn_t7425, 73));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t7423});
});
VN_OWN Val vn_t7426 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_366_tyInstantiate, 2, (Val[]){vn_t7422, vn_t7426});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7427 = rt_retain(v_2109);
VN_OWN Val vn_t7428 = rt_retain(g_ctor_159);
rt_retain(vn_bool(rt_eq(vn_t7427, vn_t7428)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7429 = ({
VN_OWN Val vn_t7430 = ({
VN_OWN Val vn_t7432 = ({
VN_OWN Val vn_t7431 = rt_retain(v_2107);
rt_retain(rt_rec_get(vn_t7431, 74));
});
rt_retain(rt_rec_get(vn_t7432, 75));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t7430});
});
VN_OWN Val vn_t7433 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_366_tyInstantiate, 2, (Val[]){vn_t7429, vn_t7433});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7434 = rt_retain(v_2109);
VN_OWN Val vn_t7435 = rt_retain(g_ctor_160);
rt_retain(vn_bool(rt_eq(vn_t7434, vn_t7435)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7436 = ({
VN_OWN Val vn_t7437 = ({
VN_OWN Val vn_t7439 = ({
VN_OWN Val vn_t7438 = rt_retain(v_2107);
rt_retain(rt_rec_get(vn_t7438, 76));
});
rt_retain(rt_rec_get(vn_t7439, 51));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t7437});
});
VN_OWN Val vn_t7440 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_366_tyInstantiate, 2, (Val[]){vn_t7436, vn_t7440});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7441 = rt_retain(v_2109);
VN_OWN Val vn_t7442 = rt_retain(g_ctor_161);
rt_retain(vn_bool(rt_eq(vn_t7441, vn_t7442)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7443 = ({
VN_OWN Val vn_t7444 = ({
VN_OWN Val vn_t7445 = rt_retain(v_2107);
rt_retain(rt_rec_get(vn_t7445, 77));
});
rt_call_top(fn_409_builtinScheme, 1, (Val[]){vn_t7444});
});
VN_OWN Val vn_t7446 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_366_tyInstantiate, 2, (Val[]){vn_t7443, vn_t7446});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7447 = rt_retain(v_2109);
VN_OWN Val vn_t7448 = rt_retain(g_ctor_176);
rt_retain(vn_bool(rt_eq(vn_t7447, vn_t7448)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7449 = ({
VN_OWN Val vn_t7450 = ({
VN_OWN Val vn_t7452 = rt_str_new("class method '", 14);
VN_OWN Val vn_t7453 = ({
VN_OWN Val vn_t7455 = ({
VN_OWN Val vn_t7454 = rt_retain(v_2107);
rt_retain(rt_rec_get(vn_t7454, 78));
});
rt_retain(rt_rec_get(vn_t7455, 40));
});
rt_str_concat(vn_t7452, vn_t7453);
});
VN_OWN Val vn_t7451 = rt_str_new("' must be applied to arguments", 30);
rt_str_concat(vn_t7450, vn_t7451);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t7449});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7456 = rt_retain(v_2109);
VN_OWN Val vn_t7457 = rt_retain(g_ctor_174);
rt_retain(vn_bool(rt_eq(vn_t7456, vn_t7457)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7458 = ({
VN_OWN Val vn_t7459 = ({
VN_OWN Val vn_t7461 = rt_str_new("effect operation '", 18);
VN_OWN Val vn_t7462 = ({
VN_OWN Val vn_t7464 = ({
VN_OWN Val vn_t7463 = rt_retain(v_2107);
rt_retain(rt_rec_get(vn_t7463, 79));
});
rt_retain(rt_rec_get(vn_t7464, 80));
});
rt_str_concat(vn_t7461, vn_t7462);
});
VN_OWN Val vn_t7460 = rt_str_new("' must be applied directly", 26);
rt_str_concat(vn_t7459, vn_t7460);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t7458});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7465 = rt_retain(v_2109);
VN_OWN Val vn_t7466 = rt_retain(g_ctor_175);
rt_retain(vn_bool(rt_eq(vn_t7465, vn_t7466)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7467 = rt_retain(v_2107);
VN_OWN Val vn_t7468 = rt_retain(v_2108);
vn_result = rt_tail_make(fn_483_inferHandle, 2, (Val[]){vn_t7467, vn_t7468});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7469 = rt_retain(v_2109);
VN_OWN Val vn_t7470 = rt_retain(g_ctor_162);
rt_retain(vn_bool(rt_eq(vn_t7469, vn_t7470)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7471 = rt_retain(v_2107);
VN_OWN Val vn_t7472 = rt_retain(v_2108);
vn_result = rt_tail_make(fn_468_inferApp, 2, (Val[]){vn_t7471, vn_t7472});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7473 = rt_retain(v_2109);
VN_OWN Val vn_t7474 = rt_retain(g_ctor_163);
rt_retain(vn_bool(rt_eq(vn_t7473, vn_t7474)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7475 = ({
VN_OWN Val vn_t7477 = rt_retain(v_2107);
rt_retain(rt_rec_get(vn_t7477, 81));
});
VN_OWN Val vn_t7476 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7475, vn_t7476)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7478 = rt_retain(v_2107);
VN_OWN Val vn_t7479 = rt_retain(v_2108);
vn_result = rt_tail_make(fn_477_inferHandlerLam, 2, (Val[]){vn_t7478, vn_t7479});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7480 = rt_retain(v_2107);
VN_OWN Val vn_t7481 = rt_retain(v_2108);
vn_result = rt_tail_make(fn_479_inferLam, 2, (Val[]){vn_t7480, vn_t7481});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7482 = rt_retain(v_2109);
VN_OWN Val vn_t7483 = rt_retain(g_ctor_164);
rt_retain(vn_bool(rt_eq(vn_t7482, vn_t7483)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7484 = rt_retain(v_2107);
VN_OWN Val vn_t7485 = rt_retain(v_2108);
vn_result = rt_tail_make(fn_481_inferLet, 2, (Val[]){vn_t7484, vn_t7485});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7486 = rt_retain(v_2109);
VN_OWN Val vn_t7487 = rt_retain(g_ctor_165);
rt_retain(vn_bool(rt_eq(vn_t7486, vn_t7487)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7488 = rt_retain(v_2107);
VN_OWN Val vn_t7489 = rt_retain(v_2108);
vn_result = rt_tail_make(fn_482_inferIf, 2, (Val[]){vn_t7488, vn_t7489});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7490 = rt_retain(v_2109);
VN_OWN Val vn_t7491 = rt_retain(g_ctor_166);
rt_retain(vn_bool(rt_eq(vn_t7490, vn_t7491)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7492 = rt_retain(v_2107);
VN_OWN Val vn_t7493 = rt_retain(v_2108);
vn_result = rt_tail_make(fn_494_inferCase, 2, (Val[]){vn_t7492, vn_t7493});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7494 = rt_retain(v_2109);
VN_OWN Val vn_t7495 = rt_retain(g_ctor_167);
rt_retain(vn_bool(rt_eq(vn_t7494, vn_t7495)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7496 = rt_retain(v_2107);
VN_OWN Val vn_t7497 = rt_retain(v_2108);
vn_result = rt_tail_make(fn_498_inferRecord, 2, (Val[]){vn_t7496, vn_t7497});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7498 = rt_retain(v_2109);
VN_OWN Val vn_t7499 = rt_retain(g_ctor_168);
rt_retain(vn_bool(rt_eq(vn_t7498, vn_t7499)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7500 = rt_retain(v_2107);
VN_OWN Val vn_t7501 = rt_retain(v_2108);
vn_result = rt_tail_make(fn_500_inferRecordUpdate, 2, (Val[]){vn_t7500, vn_t7501});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7502 = rt_retain(v_2109);
VN_OWN Val vn_t7503 = rt_retain(g_ctor_169);
rt_retain(vn_bool(rt_eq(vn_t7502, vn_t7503)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7504 = ({
VN_OWN Val vn_t7505 = ({
VN_OWN Val vn_t7506 = rt_retain(v_2107);
rt_retain(rt_rec_get(vn_t7506, 82));
});
VN_OWN Val vn_t7507 = rt_retain(v_2108);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7505, vn_t7507});
});
VN_OWN Val vn_t7508 = ({
VN_OWN Val vn_t7509 = rt_retain(v_2107);
rt_retain(rt_rec_get(vn_t7509, 83));
});
vn_result = rt_tail_make(fn_453_tyProjField, 2, (Val[]){vn_t7504, vn_t7508});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7510 = rt_retain(v_2109);
VN_OWN Val vn_t7511 = rt_retain(g_ctor_170);
rt_retain(vn_bool(rt_eq(vn_t7510, vn_t7511)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7512 = rt_retain(v_2107);
VN_OWN Val vn_t7513 = rt_retain(v_2108);
vn_result = rt_tail_make(fn_503_inferTuple, 2, (Val[]){vn_t7512, vn_t7513});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7514 = rt_retain(v_2109);
VN_OWN Val vn_t7515 = rt_retain(g_ctor_171);
rt_retain(vn_bool(rt_eq(vn_t7514, vn_t7515)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7516 = rt_retain(v_2107);
VN_OWN Val vn_t7517 = rt_retain(v_2108);
vn_result = rt_tail_make(fn_505_inferBinOp, 2, (Val[]){vn_t7516, vn_t7517});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7518 = rt_retain(v_2109);
VN_OWN Val vn_t7519 = rt_retain(g_ctor_172);
rt_retain(vn_bool(rt_eq(vn_t7518, vn_t7519)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7520 = rt_retain(v_2107);
VN_OWN Val vn_t7521 = rt_retain(v_2108);
vn_result = rt_tail_make(fn_507_inferUnOp, 2, (Val[]){vn_t7520, vn_t7521});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7522 = rt_retain(v_2109);
VN_OWN Val vn_t7523 = rt_retain(g_ctor_173);
rt_retain(vn_bool(rt_eq(vn_t7522, vn_t7523)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7524 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_261_primAny, 1, (Val[]){vn_t7524});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7525 = rt_retain(v_2109);
VN_OWN Val vn_t7526 = rt_retain(g_ctor_177);
rt_retain(vn_bool(rt_eq(vn_t7525, vn_t7526)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2110 = ({
VN_OWN Val vn_t7527 = ({
VN_OWN Val vn_t7528 = rt_retain(v_2107);
rt_retain(rt_rec_get(vn_t7528, 84));
});
VN_OWN Val vn_t7529 = rt_retain(v_2108);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7527, vn_t7529});
});
{ VN_OWN Val v_2111 = ({
VN_OWN Val vn_t7530 = ({
VN_OWN Val vn_t7531 = rt_retain(v_2107);
rt_retain(rt_rec_get(vn_t7531, 85));
});
VN_OWN Val vn_t7532 = ({
VN_OWN Val vn_t7533 = rt_retain(g_ctor_0);
rt_map_new(vn_t7533);
});
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t7530, vn_t7532});
});
{ VN_OWN Val v_2112 = ({
VN_OWN Val vn_t7534 = rt_retain(v_2110);
VN_OWN Val vn_t7535 = rt_retain(v_2111);
rt_call_top(fn_306_tySubsume, 2, (Val[]){vn_t7534, vn_t7535});
});
vn_result = rt_retain(v_2111);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7536 = rt_retain(v_2109);
VN_OWN Val vn_t7537 = rt_retain(g_ctor_178);
rt_retain(vn_bool(rt_eq(vn_t7536, vn_t7537)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7538 = rt_str_new("impossible expression used in a reachable branch", 48);
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t7538});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7539 = ({
VN_OWN Val vn_t7540 = rt_str_new("internal: unsupported resolved expression in type checker ", 58);
VN_OWN Val vn_t7541 = ({
VN_OWN Val vn_t7542 = rt_retain(v_2109);
rt_str_from_int(vn_t7542);
});
rt_str_concat(vn_t7540, vn_t7541);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t7539});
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
if (!vn_t7396) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_466_inferInterp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7543 = rt_retain(args[0]);
VN_OWN Val vn_t7544 = rt_retain(args[1]);
int vn_t7545 = 0;
if (!vn_t7545) {
VN_OWN Val v_2113 = rt_retain(vn_t7543);
VN_OWN Val v_2114 = rt_retain(vn_t7544);
vn_t7545 = 1;
{
{ VN_OWN Val v_2115 = ({
VN_OWN Val vn_t7546 = rt_retain(v_2113);
VN_OWN Val vn_t7547 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7548 = ({
VN_OWN Val vn_t7549 = rt_retain(v_2113);
rt_array_length(vn_t7549);
});
VN_OWN Val vn_t7550 = rt_retain(v_2114);
rt_call_top(fn_467_inferInterpGo, 4, (Val[]){vn_t7546, vn_t7547, vn_t7548, vn_t7550});
});
{
VN_OWN Val vn_t7551 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_264_primString, 1, (Val[]){vn_t7551});
}
goto vn_loop_done;

}

}

}
if (!vn_t7545) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_467_inferInterpGo(Val *env, Val *args) {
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
VN_OWN Val vn_t7552 = rt_retain(args[0]);
VN_OWN Val vn_t7553 = rt_retain(args[1]);
VN_OWN Val vn_t7554 = rt_retain(args[2]);
VN_OWN Val vn_t7555 = rt_retain(args[3]);
int vn_t7556 = 0;
if (!vn_t7556) {
VN_OWN Val v_2116 = rt_retain(vn_t7552);
VN_OWN Val v_2117 = rt_retain(vn_t7553);
VN_OWN Val v_2118 = rt_retain(vn_t7554);
VN_OWN Val v_2119 = rt_retain(vn_t7555);
vn_t7556 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7557 = rt_retain(v_2117);
VN_OWN Val vn_t7558 = rt_retain(v_2118);
rt_retain(vn_bool(rt_ge(vn_t7557, vn_t7558)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2120 = ({
VN_OWN Val vn_t7559 = rt_retain(v_2116);
VN_OWN Val vn_t7560 = rt_retain(v_2117);
rt_array_get(vn_t7559, vn_t7560);
});
{ VN_OWN Val v_2121 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7561 = ({
VN_OWN Val vn_t7563 = rt_retain(v_2120);
rt_retain(rt_rec_get(vn_t7563, 86));
});
VN_OWN Val vn_t7562 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7561, vn_t7562)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2122 = ({
VN_OWN Val vn_t7564 = ({
VN_OWN Val vn_t7565 = rt_retain(v_2120);
rt_retain(rt_rec_get(vn_t7565, 87));
});
VN_OWN Val vn_t7566 = rt_retain(v_2119);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7564, vn_t7566});
});
({
VN_OWN Val vn_t7567 = rt_retain(v_2122);
rt_call_top(fn_451_tyRequireStringable, 1, (Val[]){vn_t7567});
});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2116);
Val vn_ta_1 = ({
VN_OWN Val vn_t7568 = rt_retain(v_2117);
VN_OWN Val vn_t7569 = rt_int((int64_t)1LL);
rt_add(vn_t7568, vn_t7569);
});
Val vn_ta_2 = rt_retain(v_2118);
Val vn_ta_3 = rt_retain(v_2119);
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
if (!vn_t7556) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_468_inferApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7570 = rt_retain(args[0]);
VN_OWN Val vn_t7571 = rt_retain(args[1]);
int vn_t7572 = 0;
if (!vn_t7572) {
VN_OWN Val v_2123 = rt_retain(vn_t7570);
VN_OWN Val v_2124 = rt_retain(vn_t7571);
vn_t7572 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7573 = ({
VN_OWN Val vn_t7576 = ({
VN_OWN Val vn_t7575 = rt_retain(v_2123);
rt_retain(rt_rec_get(vn_t7575, 72));
});
rt_retain(rt_rec_get(vn_t7576, 41));
});
VN_OWN Val vn_t7574 = rt_retain(g_ctor_174);
rt_retain(vn_bool(rt_eq(vn_t7573, vn_t7574)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7577 = rt_retain(v_2123);
VN_OWN Val vn_t7578 = rt_retain(v_2124);
vn_result = rt_tail_make(fn_475_inferOpApp, 2, (Val[]){vn_t7577, vn_t7578});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7579 = ({
VN_OWN Val vn_t7582 = ({
VN_OWN Val vn_t7581 = rt_retain(v_2123);
rt_retain(rt_rec_get(vn_t7581, 72));
});
rt_retain(rt_rec_get(vn_t7582, 41));
});
VN_OWN Val vn_t7580 = rt_retain(g_ctor_176);
rt_retain(vn_bool(rt_eq(vn_t7579, vn_t7580)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7583 = rt_retain(v_2123);
VN_OWN Val vn_t7584 = rt_retain(v_2124);
vn_result = rt_tail_make(fn_471_inferMethodApp, 2, (Val[]){vn_t7583, vn_t7584});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t7585 = ({
VN_OWN Val vn_t7588 = ({
VN_OWN Val vn_t7587 = rt_retain(v_2123);
rt_retain(rt_rec_get(vn_t7587, 72));
});
rt_retain(rt_rec_get(vn_t7588, 41));
});
VN_OWN Val vn_t7586 = rt_retain(g_ctor_161);
rt_retain(vn_bool(rt_eq(vn_t7585, vn_t7586)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t7589 = ({
VN_OWN Val vn_t7593 = ({
VN_OWN Val vn_t7592 = ({
VN_OWN Val vn_t7591 = rt_retain(v_2123);
rt_retain(rt_rec_get(vn_t7591, 72));
});
rt_retain(rt_rec_get(vn_t7592, 77));
});
rt_retain(rt_rec_get(vn_t7593, 54));
});
VN_OWN Val vn_t7590 = rt_str_new("refl", 4);
rt_retain(vn_bool(rt_eq(vn_t7589, vn_t7590)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7594 = rt_retain(v_2123);
VN_OWN Val vn_t7595 = rt_retain(v_2124);
vn_result = rt_tail_make(fn_469_inferReflApp, 2, (Val[]){vn_t7594, vn_t7595});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_2125 = ({
VN_OWN Val vn_t7596 = ({
VN_OWN Val vn_t7597 = rt_retain(v_2123);
rt_retain(rt_rec_get(vn_t7597, 72));
});
VN_OWN Val vn_t7598 = rt_retain(v_2124);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7596, vn_t7598});
});
{
VN_OWN Val vn_t7599 = rt_retain(v_2125);
VN_OWN Val vn_t7600 = ({
VN_OWN Val vn_t7601 = rt_retain(v_2123);
rt_retain(rt_rec_get(vn_t7601, 42));
});
VN_OWN Val vn_t7602 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7603 = ({
VN_OWN Val vn_t7604 = ({
VN_OWN Val vn_t7605 = rt_retain(v_2123);
rt_retain(rt_rec_get(vn_t7605, 42));
});
rt_array_length(vn_t7604);
});
VN_OWN Val vn_t7606 = rt_retain(v_2124);
vn_result = rt_tail_make(fn_474_inferApplyArgs, 5, (Val[]){vn_t7599, vn_t7600, vn_t7602, vn_t7603, vn_t7606});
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
if (!vn_t7572) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_469_inferReflApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7607 = rt_retain(args[0]);
VN_OWN Val vn_t7608 = rt_retain(args[1]);
int vn_t7609 = 0;
if (!vn_t7609) {
VN_OWN Val v_2126 = rt_retain(vn_t7607);
VN_OWN Val v_2127 = rt_retain(vn_t7608);
vn_t7609 = 1;
{
{ VN_OWN Val v_2128 = ({
VN_OWN Val vn_t7610 = rt_retain(v_2126);
rt_retain(rt_rec_get(vn_t7610, 42));
});
{ VN_OWN Val v_2129 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7611 = ({
VN_OWN Val vn_t7613 = rt_retain(v_2128);
rt_array_length(vn_t7613);
});
VN_OWN Val vn_t7612 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t7611, vn_t7612)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7614 = rt_str_new("refl expects one Unit argument", 30);
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t7614});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2130 = ({
VN_OWN Val vn_t7615 = ({
VN_OWN Val vn_t7616 = rt_retain(v_2128);
VN_OWN Val vn_t7617 = rt_int((int64_t)0LL);
rt_array_get(vn_t7616, vn_t7617);
});
VN_OWN Val vn_t7618 = rt_retain(v_2127);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7615, vn_t7618});
});
{ VN_OWN Val v_2131 = ({
VN_OWN Val vn_t7619 = rt_retain(v_2130);
VN_OWN Val vn_t7620 = ({
VN_OWN Val vn_t7621 = rt_retain(g_ctor_0);
rt_call_top(fn_266_primUnit, 1, (Val[]){vn_t7621});
});
rt_call_top(fn_306_tySubsume, 2, (Val[]){vn_t7619, vn_t7620});
});
{ VN_OWN Val v_2132 = ({
VN_OWN Val vn_t7622 = rt_int((int64_t)1LL);
rt_call_top(fn_248_tyFreshVarFlag, 1, (Val[]){vn_t7622});
});
{
VN_OWN Val vn_t7623 = rt_str_new("Eq", 2);
VN_OWN Val vn_t7624 = ({
VN_OWN Val vn_t7625 = rt_retain(v_2132);
VN_OWN Val vn_t7626 = rt_retain(v_2132);
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t7625, vn_t7626});
});
vn_result = rt_tail_make(fn_254_tyTermConId, 2, (Val[]){vn_t7623, vn_t7624});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t7609) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_471_inferMethodApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7627 = rt_retain(args[0]);
VN_OWN Val vn_t7628 = rt_retain(args[1]);
int vn_t7629 = 0;
if (!vn_t7629) {
VN_OWN Val v_2136 = rt_retain(vn_t7627);
VN_OWN Val v_2137 = rt_retain(vn_t7628);
vn_t7629 = 1;
{
{ VN_OWN Val v_2138 = ({
VN_OWN Val vn_t7631 = ({
VN_OWN Val vn_t7630 = rt_retain(v_2136);
rt_retain(rt_rec_get(vn_t7630, 72));
});
rt_retain(rt_rec_get(vn_t7631, 78));
});
{ VN_OWN Val v_2139 = ({
VN_OWN Val vn_t7632 = rt_retain(v_2136);
rt_retain(rt_rec_get(vn_t7632, 42));
});
{ VN_OWN Val v_2140 = ({
VN_OWN Val vn_t7633 = rt_retain(v_2139);
rt_array_length(vn_t7633);
});
{ VN_OWN Val v_2141 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7634 = rt_retain(v_2140);
VN_OWN Val vn_t7635 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t7634, vn_t7635)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7636 = ({
VN_OWN Val vn_t7637 = ({
VN_OWN Val vn_t7639 = rt_str_new("class method '", 14);
VN_OWN Val vn_t7640 = ({
VN_OWN Val vn_t7641 = rt_retain(v_2138);
rt_retain(rt_rec_get(vn_t7641, 40));
});
rt_str_concat(vn_t7639, vn_t7640);
});
VN_OWN Val vn_t7638 = rt_str_new("' needs at least one argument", 29);
rt_str_concat(vn_t7637, vn_t7638);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t7636});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2142 = ({
VN_OWN Val vn_t7642 = rt_retain(g_ctor_0);
rt_array_new(vn_t7642);
});
{ VN_OWN Val v_2143 = ({
VN_OWN Val vn_t7643 = rt_retain(v_2139);
VN_OWN Val vn_t7644 = rt_retain(v_2142);
VN_OWN Val vn_t7645 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7646 = rt_retain(v_2140);
VN_OWN Val vn_t7647 = rt_retain(v_2137);
rt_call_top(fn_472_inferMethodArgTys, 5, (Val[]){vn_t7643, vn_t7644, vn_t7645, vn_t7646, vn_t7647});
});
{ VN_OWN Val v_2144 = ({
VN_OWN Val vn_t7648 = rt_retain(v_2142);
VN_OWN Val vn_t7649 = rt_int((int64_t)0LL);
rt_array_get(vn_t7648, vn_t7649);
});
{ VN_OWN Val v_2145 = ({
VN_OWN Val vn_t7650 = rt_retain(v_2144);
rt_call_top(fn_334_typeKeyOf, 1, (Val[]){vn_t7650});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7651 = ({
VN_OWN Val vn_t7653 = rt_retain(v_2145);
VN_OWN Val vn_t7654 = rt_int((int64_t)63LL);
rt_call_top(fn_123_charInString, 2, (Val[]){vn_t7653, vn_t7654});
});
VN_OWN Val vn_t7652 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7651, vn_t7652)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2146 = ({
VN_OWN Val vn_t7655 = ({
VN_OWN Val vn_t7656 = ({
VN_OWN Val vn_t7657 = rt_retain(v_2138);
rt_retain(rt_rec_get(vn_t7657, 88));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t7656});
});
VN_OWN Val vn_t7658 = rt_int((int64_t)0LL);
rt_call_top(fn_366_tyInstantiate, 2, (Val[]){vn_t7655, vn_t7658});
});
{
VN_OWN Val vn_t7659 = rt_retain(v_2146);
VN_OWN Val vn_t7660 = rt_retain(v_2142);
VN_OWN Val vn_t7661 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7662 = rt_retain(v_2140);
vn_result = rt_tail_make(fn_473_applyMethodTypes, 4, (Val[]){vn_t7659, vn_t7660, vn_t7661, vn_t7662});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_2147 = ({
VN_OWN Val vn_t7663 = ({
VN_OWN Val vn_t7665 = ({
VN_OWN Val vn_t7668 = ({
VN_OWN Val vn_t7667 = rt_retain(v_2138);
rt_retain(rt_rec_get(vn_t7667, 89));
});
rt_retain(rt_rec_get(vn_t7668, 35));
});
VN_OWN Val vn_t7666 = rt_str_new("|", 1);
rt_str_concat(vn_t7665, vn_t7666);
});
VN_OWN Val vn_t7664 = rt_retain(v_2145);
rt_str_concat(vn_t7663, vn_t7664);
});
{ VN_OWN Val v_2148 = ({
VN_OWN Val vn_t7669 = ({
VN_OWN Val vn_t7670 = ({
VN_OWN Val vn_t7671 = rt_retain(v_2138);
rt_retain(rt_rec_get(vn_t7671, 88));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t7670});
});
VN_OWN Val vn_t7672 = rt_int((int64_t)0LL);
rt_call_top(fn_366_tyInstantiate, 2, (Val[]){vn_t7669, vn_t7672});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7673 = get_11_gInstances();
VN_OWN Val vn_t7674 = rt_retain(v_2147);
rt_retain(vn_bool(rt_map_has(vn_t7673, vn_t7674)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2149 = ({
VN_OWN Val vn_t7675 = get_11_gInstances();
VN_OWN Val vn_t7676 = rt_retain(v_2147);
VN_OWN Val vn_t7677 = rt_int((int64_t)0LL);
rt_map_get(vn_t7675, vn_t7676, vn_t7677);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7678 = ({
VN_OWN Val vn_t7679 = rt_retain(v_2149);
rt_retain(rt_rec_get(vn_t7679, 90));
});
VN_OWN Val vn_t7680 = ({
VN_OWN Val vn_t7681 = rt_retain(v_2138);
rt_retain(rt_rec_get(vn_t7681, 40));
});
rt_retain(vn_bool(rt_map_has(vn_t7678, vn_t7680)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2150 = ({
VN_OWN Val vn_t7682 = ({
VN_OWN Val vn_t7683 = rt_retain(v_2149);
rt_retain(rt_rec_get(vn_t7683, 90));
});
VN_OWN Val vn_t7684 = ({
VN_OWN Val vn_t7685 = rt_retain(v_2138);
rt_retain(rt_rec_get(vn_t7685, 40));
});
VN_OWN Val vn_t7686 = rt_int((int64_t)0LL);
rt_map_get(vn_t7682, vn_t7684, vn_t7686);
});
{ VN_OWN Val v_2151 = ({
VN_OWN Val vn_t7687 = ({
VN_OWN Val vn_t7689 = ({
VN_OWN Val vn_t7688 = rt_retain(v_2136);
rt_retain(rt_rec_get(vn_t7688, 72));
});
rt_retain(rt_rec_get(vn_t7689, 91));
});
VN_OWN Val vn_t7690 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7691 = rt_retain(v_2150);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t7687, vn_t7690, vn_t7691});
});
{
VN_OWN Val vn_t7692 = rt_retain(v_2148);
VN_OWN Val vn_t7693 = rt_retain(v_2142);
VN_OWN Val vn_t7694 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7695 = rt_retain(v_2140);
vn_result = rt_tail_make(fn_473_applyMethodTypes, 4, (Val[]){vn_t7692, vn_t7693, vn_t7694, vn_t7695});
}
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t7696 = rt_retain(v_2148);
VN_OWN Val vn_t7697 = rt_retain(v_2142);
VN_OWN Val vn_t7698 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7699 = rt_retain(v_2140);
vn_result = rt_tail_make(fn_473_applyMethodTypes, 4, (Val[]){vn_t7696, vn_t7697, vn_t7698, vn_t7699});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t7700 = rt_retain(v_2148);
VN_OWN Val vn_t7701 = rt_retain(v_2142);
VN_OWN Val vn_t7702 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7703 = rt_retain(v_2140);
vn_result = rt_tail_make(fn_473_applyMethodTypes, 4, (Val[]){vn_t7700, vn_t7701, vn_t7702, vn_t7703});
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
if (!vn_t7629) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_472_inferMethodArgTys(Val *env, Val *args) {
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
VN_OWN Val vn_t7704 = rt_retain(args[0]);
VN_OWN Val vn_t7705 = rt_retain(args[1]);
VN_OWN Val vn_t7706 = rt_retain(args[2]);
VN_OWN Val vn_t7707 = rt_retain(args[3]);
VN_OWN Val vn_t7708 = rt_retain(args[4]);
int vn_t7709 = 0;
if (!vn_t7709) {
VN_OWN Val v_2152 = rt_retain(vn_t7704);
VN_OWN Val v_2153 = rt_retain(vn_t7705);
VN_OWN Val v_2154 = rt_retain(vn_t7706);
VN_OWN Val v_2155 = rt_retain(vn_t7707);
VN_OWN Val v_2156 = rt_retain(vn_t7708);
vn_t7709 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7710 = rt_retain(v_2154);
VN_OWN Val vn_t7711 = rt_retain(v_2155);
rt_retain(vn_bool(rt_ge(vn_t7710, vn_t7711)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2157 = ({
VN_OWN Val vn_t7712 = ({
VN_OWN Val vn_t7713 = rt_retain(v_2152);
VN_OWN Val vn_t7714 = rt_retain(v_2154);
rt_array_get(vn_t7713, vn_t7714);
});
VN_OWN Val vn_t7715 = rt_retain(v_2156);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7712, vn_t7715});
});
{ VN_OWN Val v_2158 = ({
VN_OWN Val vn_t7716 = rt_retain(v_2153);
VN_OWN Val vn_t7717 = rt_retain(v_2157);
(rt_array_push(vn_t7716, vn_t7717), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2152);
Val vn_ta_1 = rt_retain(v_2153);
Val vn_ta_2 = ({
VN_OWN Val vn_t7718 = rt_retain(v_2154);
VN_OWN Val vn_t7719 = rt_int((int64_t)1LL);
rt_add(vn_t7718, vn_t7719);
});
Val vn_ta_3 = rt_retain(v_2155);
Val vn_ta_4 = rt_retain(v_2156);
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
if (!vn_t7709) rt_match_fail();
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
Val fn_473_applyMethodTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t7720 = rt_retain(args[0]);
VN_OWN Val vn_t7721 = rt_retain(args[1]);
VN_OWN Val vn_t7722 = rt_retain(args[2]);
VN_OWN Val vn_t7723 = rt_retain(args[3]);
int vn_t7724 = 0;
if (!vn_t7724) {
VN_OWN Val v_2159 = rt_retain(vn_t7720);
VN_OWN Val v_2160 = rt_retain(vn_t7721);
VN_OWN Val v_2161 = rt_retain(vn_t7722);
VN_OWN Val v_2162 = rt_retain(vn_t7723);
vn_t7724 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7725 = rt_retain(v_2161);
VN_OWN Val vn_t7726 = rt_retain(v_2162);
rt_retain(vn_bool(rt_ge(vn_t7725, vn_t7726)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2159);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2163 = ({
VN_OWN Val vn_t7727 = rt_retain(v_2159);
VN_OWN Val vn_t7728 = ({
VN_OWN Val vn_t7729 = rt_retain(v_2160);
VN_OWN Val vn_t7730 = rt_retain(v_2161);
rt_array_get(vn_t7729, vn_t7730);
});
rt_call_top(fn_317_tyApplyTypeInfo, 2, (Val[]){vn_t7727, vn_t7728});
});
{ VN_OWN Val v_2164 = ({
VN_OWN Val vn_t7731 = ({
VN_OWN Val vn_t7732 = rt_retain(v_2163);
rt_retain(rt_rec_get(vn_t7732, 34));
});
rt_call_top(fn_344_effAddRow, 1, (Val[]){vn_t7731});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t7733 = rt_retain(v_2163);
rt_retain(rt_rec_get(vn_t7733, 33));
});
Val vn_ta_1 = rt_retain(v_2160);
Val vn_ta_2 = ({
VN_OWN Val vn_t7734 = rt_retain(v_2161);
VN_OWN Val vn_t7735 = rt_int((int64_t)1LL);
rt_add(vn_t7734, vn_t7735);
});
Val vn_ta_3 = rt_retain(v_2162);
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
if (!vn_t7724) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_474_inferApplyArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t7736 = rt_retain(args[0]);
VN_OWN Val vn_t7737 = rt_retain(args[1]);
VN_OWN Val vn_t7738 = rt_retain(args[2]);
VN_OWN Val vn_t7739 = rt_retain(args[3]);
VN_OWN Val vn_t7740 = rt_retain(args[4]);
int vn_t7741 = 0;
if (!vn_t7741) {
VN_OWN Val v_2165 = rt_retain(vn_t7736);
VN_OWN Val v_2166 = rt_retain(vn_t7737);
VN_OWN Val v_2167 = rt_retain(vn_t7738);
VN_OWN Val v_2168 = rt_retain(vn_t7739);
VN_OWN Val v_2169 = rt_retain(vn_t7740);
vn_t7741 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7742 = rt_retain(v_2167);
VN_OWN Val vn_t7743 = rt_retain(v_2168);
rt_retain(vn_bool(rt_ge(vn_t7742, vn_t7743)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2165);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2170 = ({
VN_OWN Val vn_t7744 = ({
VN_OWN Val vn_t7745 = rt_retain(v_2166);
VN_OWN Val vn_t7746 = rt_retain(v_2167);
rt_array_get(vn_t7745, vn_t7746);
});
VN_OWN Val vn_t7747 = rt_retain(v_2169);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7744, vn_t7747});
});
{ VN_OWN Val v_2171 = ({
VN_OWN Val vn_t7748 = rt_retain(v_2165);
VN_OWN Val vn_t7749 = rt_retain(v_2170);
rt_call_top(fn_317_tyApplyTypeInfo, 2, (Val[]){vn_t7748, vn_t7749});
});
{ VN_OWN Val v_2172 = ({
VN_OWN Val vn_t7750 = ({
VN_OWN Val vn_t7751 = rt_retain(v_2171);
rt_retain(rt_rec_get(vn_t7751, 34));
});
rt_call_top(fn_344_effAddRow, 1, (Val[]){vn_t7750});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t7752 = rt_retain(v_2171);
rt_retain(rt_rec_get(vn_t7752, 33));
});
Val vn_ta_1 = rt_retain(v_2166);
Val vn_ta_2 = ({
VN_OWN Val vn_t7753 = rt_retain(v_2167);
VN_OWN Val vn_t7754 = rt_int((int64_t)1LL);
rt_add(vn_t7753, vn_t7754);
});
Val vn_ta_3 = rt_retain(v_2168);
Val vn_ta_4 = rt_retain(v_2169);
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
if (!vn_t7741) rt_match_fail();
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
Val fn_475_inferOpApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7755 = rt_retain(args[0]);
VN_OWN Val vn_t7756 = rt_retain(args[1]);
int vn_t7757 = 0;
if (!vn_t7757) {
VN_OWN Val v_2173 = rt_retain(vn_t7755);
VN_OWN Val v_2174 = rt_retain(vn_t7756);
vn_t7757 = 1;
{
{ VN_OWN Val v_2175 = ({
VN_OWN Val vn_t7759 = ({
VN_OWN Val vn_t7758 = rt_retain(v_2173);
rt_retain(rt_rec_get(vn_t7758, 72));
});
rt_retain(rt_rec_get(vn_t7759, 79));
});
{ VN_OWN Val v_2176 = ({
VN_OWN Val vn_t7760 = ({
VN_OWN Val vn_t7761 = ({
VN_OWN Val vn_t7762 = rt_retain(v_2175);
rt_retain(rt_rec_get(vn_t7762, 70));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t7761});
});
VN_OWN Val vn_t7763 = rt_int((int64_t)0LL);
rt_call_top(fn_366_tyInstantiate, 2, (Val[]){vn_t7760, vn_t7763});
});
{ VN_OWN Val v_2177 = ({
VN_OWN Val vn_t7764 = rt_retain(v_2176);
rt_call_top(fn_331_tySplitArrows, 1, (Val[]){vn_t7764});
});
{ VN_OWN Val v_2178 = ({
VN_OWN Val vn_t7765 = rt_retain(v_2177);
rt_retain(rt_rec_get(vn_t7765, 42));
});
{ VN_OWN Val v_2179 = ({
VN_OWN Val vn_t7766 = rt_retain(v_2178);
rt_array_length(vn_t7766);
});
{ VN_OWN Val v_2180 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7767 = ({
VN_OWN Val vn_t7769 = ({
VN_OWN Val vn_t7770 = rt_retain(v_2173);
rt_retain(rt_rec_get(vn_t7770, 42));
});
rt_array_length(vn_t7769);
});
VN_OWN Val vn_t7768 = rt_retain(v_2179);
rt_retain(vn_bool(rt_ne(vn_t7767, vn_t7768)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7771 = ({
VN_OWN Val vn_t7772 = ({
VN_OWN Val vn_t7774 = ({
VN_OWN Val vn_t7776 = ({
VN_OWN Val vn_t7778 = ({
VN_OWN Val vn_t7780 = rt_str_new("effect operation '", 18);
VN_OWN Val vn_t7781 = ({
VN_OWN Val vn_t7782 = rt_retain(v_2175);
rt_retain(rt_rec_get(vn_t7782, 80));
});
rt_str_concat(vn_t7780, vn_t7781);
});
VN_OWN Val vn_t7779 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t7778, vn_t7779);
});
VN_OWN Val vn_t7777 = ({
VN_OWN Val vn_t7783 = rt_retain(v_2179);
rt_str_from_int(vn_t7783);
});
rt_str_concat(vn_t7776, vn_t7777);
});
VN_OWN Val vn_t7775 = rt_str_new(" args, got ", 11);
rt_str_concat(vn_t7774, vn_t7775);
});
VN_OWN Val vn_t7773 = ({
VN_OWN Val vn_t7784 = ({
VN_OWN Val vn_t7785 = ({
VN_OWN Val vn_t7786 = rt_retain(v_2173);
rt_retain(rt_rec_get(vn_t7786, 42));
});
rt_array_length(vn_t7785);
});
rt_str_from_int(vn_t7784);
});
rt_str_concat(vn_t7772, vn_t7773);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t7771});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2181 = ({
VN_OWN Val vn_t7787 = ({
VN_OWN Val vn_t7788 = rt_retain(v_2173);
rt_retain(rt_rec_get(vn_t7788, 42));
});
VN_OWN Val vn_t7789 = rt_retain(v_2178);
VN_OWN Val vn_t7790 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7791 = rt_retain(v_2179);
VN_OWN Val vn_t7792 = rt_retain(v_2174);
rt_call_top(fn_476_inferOpArgs, 5, (Val[]){vn_t7787, vn_t7789, vn_t7790, vn_t7791, vn_t7792});
});
{ VN_OWN Val v_2182 = ({
VN_OWN Val vn_t7793 = ({
VN_OWN Val vn_t7794 = rt_retain(v_2175);
rt_retain(rt_rec_get(vn_t7794, 92));
});
rt_call_top(fn_345_effAddLabel, 1, (Val[]){vn_t7793});
});
vn_result = ({
VN_OWN Val vn_t7795 = rt_retain(v_2177);
rt_retain(rt_rec_get(vn_t7795, 33));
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
if (!vn_t7757) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_476_inferOpArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t7796 = rt_retain(args[0]);
VN_OWN Val vn_t7797 = rt_retain(args[1]);
VN_OWN Val vn_t7798 = rt_retain(args[2]);
VN_OWN Val vn_t7799 = rt_retain(args[3]);
VN_OWN Val vn_t7800 = rt_retain(args[4]);
int vn_t7801 = 0;
if (!vn_t7801) {
VN_OWN Val v_2183 = rt_retain(vn_t7796);
VN_OWN Val v_2184 = rt_retain(vn_t7797);
VN_OWN Val v_2185 = rt_retain(vn_t7798);
VN_OWN Val v_2186 = rt_retain(vn_t7799);
VN_OWN Val v_2187 = rt_retain(vn_t7800);
vn_t7801 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7802 = rt_retain(v_2185);
VN_OWN Val vn_t7803 = rt_retain(v_2186);
rt_retain(vn_bool(rt_ge(vn_t7802, vn_t7803)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2188 = ({
VN_OWN Val vn_t7804 = ({
VN_OWN Val vn_t7805 = rt_retain(v_2183);
VN_OWN Val vn_t7806 = rt_retain(v_2185);
rt_array_get(vn_t7805, vn_t7806);
});
VN_OWN Val vn_t7807 = rt_retain(v_2187);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7804, vn_t7807});
});
{ VN_OWN Val v_2189 = ({
VN_OWN Val vn_t7808 = rt_retain(v_2188);
VN_OWN Val vn_t7809 = ({
VN_OWN Val vn_t7810 = rt_retain(v_2184);
VN_OWN Val vn_t7811 = rt_retain(v_2185);
rt_array_get(vn_t7810, vn_t7811);
});
rt_call_top(fn_306_tySubsume, 2, (Val[]){vn_t7808, vn_t7809});
});
Val vn_ta_0 = rt_retain(v_2183);
Val vn_ta_1 = rt_retain(v_2184);
Val vn_ta_2 = ({
VN_OWN Val vn_t7812 = rt_retain(v_2185);
VN_OWN Val vn_t7813 = rt_int((int64_t)1LL);
rt_add(vn_t7812, vn_t7813);
});
Val vn_ta_3 = rt_retain(v_2186);
Val vn_ta_4 = rt_retain(v_2187);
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
if (!vn_t7801) rt_match_fail();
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
Val fn_477_inferHandlerLam(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7814 = rt_retain(args[0]);
VN_OWN Val vn_t7815 = rt_retain(args[1]);
int vn_t7816 = 0;
if (!vn_t7816) {
VN_OWN Val v_2190 = rt_retain(vn_t7814);
VN_OWN Val v_2191 = rt_retain(vn_t7815);
vn_t7816 = 1;
{
{ VN_OWN Val v_2192 = ({
VN_OWN Val vn_t7817 = ({
VN_OWN Val vn_t7818 = rt_retain(v_2190);
rt_retain(rt_rec_get(vn_t7818, 93));
});
VN_OWN Val vn_t7819 = rt_int((int64_t)0LL);
rt_array_get(vn_t7817, vn_t7819);
});
{ VN_OWN Val v_2193 = ({
VN_OWN Val vn_t7820 = rt_retain(v_2191);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t7820});
});
{ VN_OWN Val v_2194 = ({
VN_OWN Val vn_t7821 = rt_retain(g_ctor_0);
rt_map_new(vn_t7821);
});
{ VN_OWN Val v_2195 = ({
VN_OWN Val vn_t7822 = ({
VN_OWN Val vn_t7824 = ({
VN_OWN Val vn_t7823 = rt_retain(v_2190);
rt_retain(rt_rec_get(vn_t7823, 94));
});
rt_retain(rt_rec_get(vn_t7824, 95));
});
VN_OWN Val vn_t7825 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7826 = ({
VN_OWN Val vn_t7827 = ({
VN_OWN Val vn_t7829 = ({
VN_OWN Val vn_t7828 = rt_retain(v_2190);
rt_retain(rt_rec_get(vn_t7828, 94));
});
rt_retain(rt_rec_get(vn_t7829, 95));
});
rt_array_length(vn_t7827);
});
VN_OWN Val vn_t7830 = rt_retain(v_2194);
rt_call_top(fn_478_collectHandlerLabels, 4, (Val[]){vn_t7822, vn_t7825, vn_t7826, vn_t7830});
});
{ VN_OWN Val v_2196 = ({
VN_OWN Val vn_t7831 = rt_retain(v_2194);
VN_OWN Val vn_t7832 = ({
VN_OWN Val vn_t7833 = ({
VN_OWN Val vn_t7834 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t7834});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t7833});
});
rt_call_top(fn_258_tyRowId, 2, (Val[]){vn_t7831, vn_t7832});
});
{ VN_OWN Val v_2197 = ({
VN_OWN Val vn_t7835 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t7835});
});
{ VN_OWN Val v_2198 = ({
VN_OWN Val vn_t7836 = ({
VN_OWN Val vn_t7837 = rt_retain(g_ctor_0);
rt_call_top(fn_266_primUnit, 1, (Val[]){vn_t7837});
});
VN_OWN Val vn_t7838 = rt_retain(v_2196);
VN_OWN Val vn_t7839 = rt_retain(v_2197);
rt_call_top(fn_252_tyMakeFunEff, 3, (Val[]){vn_t7836, vn_t7838, vn_t7839});
});
{ VN_OWN Val v_2199 = ({
VN_OWN Val vn_t7840 = rt_retain(v_2193);
VN_OWN Val vn_t7841 = ({
VN_OWN Val vn_t7842 = rt_retain(v_2192);
rt_str_from_int(vn_t7842);
});
VN_OWN Val vn_t7843 = rt_retain(v_2198);
(rt_map_set(vn_t7840, vn_t7841, vn_t7843), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2200 = ({
VN_OWN Val vn_t7844 = rt_retain(g_ctor_0);
rt_call_top(fn_337_effPush, 1, (Val[]){vn_t7844});
});
{ VN_OWN Val v_2201 = ({
VN_OWN Val vn_t7845 = ({
VN_OWN Val vn_t7846 = rt_retain(v_2190);
rt_retain(rt_rec_get(vn_t7846, 94));
});
VN_OWN Val vn_t7847 = rt_retain(v_2193);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7845, vn_t7847});
});
{ VN_OWN Val v_2202 = ({
VN_OWN Val vn_t7848 = rt_retain(g_ctor_0);
rt_call_top(fn_338_effPop, 1, (Val[]){vn_t7848});
});
{ VN_OWN Val v_2203 = ({
VN_OWN Val vn_t7849 = rt_retain(v_2200);
rt_call_top(fn_346_effFrameToRow, 1, (Val[]){vn_t7849});
});
{
VN_OWN Val vn_t7850 = ({
VN_OWN Val vn_t7851 = rt_retain(v_2198);
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t7851});
});
VN_OWN Val vn_t7852 = rt_retain(v_2201);
VN_OWN Val vn_t7853 = rt_retain(v_2203);
VN_OWN Val vn_t7854 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_406_tyArrowChainEff, 4, (Val[]){vn_t7850, vn_t7852, vn_t7853, vn_t7854});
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
if (!vn_t7816) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_478_collectHandlerLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t7855 = rt_retain(args[0]);
VN_OWN Val vn_t7856 = rt_retain(args[1]);
VN_OWN Val vn_t7857 = rt_retain(args[2]);
VN_OWN Val vn_t7858 = rt_retain(args[3]);
int vn_t7859 = 0;
if (!vn_t7859) {
VN_OWN Val v_2204 = rt_retain(vn_t7855);
VN_OWN Val v_2205 = rt_retain(vn_t7856);
VN_OWN Val v_2206 = rt_retain(vn_t7857);
VN_OWN Val v_2207 = rt_retain(vn_t7858);
vn_t7859 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7860 = rt_retain(v_2205);
VN_OWN Val vn_t7861 = rt_retain(v_2206);
rt_retain(vn_bool(rt_ge(vn_t7860, vn_t7861)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2208 = ({
VN_OWN Val vn_t7862 = rt_retain(v_2204);
VN_OWN Val vn_t7863 = rt_retain(v_2205);
rt_array_get(vn_t7862, vn_t7863);
});
{ VN_OWN Val v_2209 = ({
VN_OWN Val vn_t7864 = rt_retain(v_2207);
VN_OWN Val vn_t7865 = ({
VN_OWN Val vn_t7868 = ({
VN_OWN Val vn_t7867 = ({
VN_OWN Val vn_t7866 = rt_retain(v_2208);
rt_retain(rt_rec_get(vn_t7866, 96));
});
rt_retain(rt_rec_get(vn_t7867, 97));
});
rt_retain(rt_rec_get(vn_t7868, 98));
});
VN_OWN Val vn_t7869 = rt_int((int64_t)1LL);
(rt_map_set(vn_t7864, vn_t7865, vn_t7869), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2204);
Val vn_ta_1 = ({
VN_OWN Val vn_t7870 = rt_retain(v_2205);
VN_OWN Val vn_t7871 = rt_int((int64_t)1LL);
rt_add(vn_t7870, vn_t7871);
});
Val vn_ta_2 = rt_retain(v_2206);
Val vn_ta_3 = rt_retain(v_2207);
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
if (!vn_t7859) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_479_inferLam(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7872 = rt_retain(args[0]);
VN_OWN Val vn_t7873 = rt_retain(args[1]);
int vn_t7874 = 0;
if (!vn_t7874) {
VN_OWN Val v_2210 = rt_retain(vn_t7872);
VN_OWN Val v_2211 = rt_retain(vn_t7873);
vn_t7874 = 1;
{
{ VN_OWN Val v_2212 = ({
VN_OWN Val vn_t7875 = rt_retain(v_2211);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t7875});
});
{ VN_OWN Val v_2213 = ({
VN_OWN Val vn_t7876 = rt_retain(v_2210);
rt_retain(rt_rec_get(vn_t7876, 93));
});
{ VN_OWN Val v_2214 = ({
VN_OWN Val vn_t7877 = rt_retain(v_2213);
rt_array_length(vn_t7877);
});
{ VN_OWN Val v_2215 = ({
VN_OWN Val vn_t7878 = rt_retain(g_ctor_0);
rt_array_new(vn_t7878);
});
{ VN_OWN Val v_2216 = ({
VN_OWN Val vn_t7879 = rt_retain(v_2213);
VN_OWN Val vn_t7880 = rt_retain(v_2215);
VN_OWN Val vn_t7881 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7882 = rt_retain(v_2214);
VN_OWN Val vn_t7883 = rt_retain(v_2212);
rt_call_top(fn_480_inferLamParams, 5, (Val[]){vn_t7879, vn_t7880, vn_t7881, vn_t7882, vn_t7883});
});
{ VN_OWN Val v_2217 = ({
VN_OWN Val vn_t7884 = rt_retain(g_ctor_0);
rt_call_top(fn_337_effPush, 1, (Val[]){vn_t7884});
});
{ VN_OWN Val v_2218 = ({
VN_OWN Val vn_t7885 = ({
VN_OWN Val vn_t7886 = rt_retain(v_2210);
rt_retain(rt_rec_get(vn_t7886, 94));
});
VN_OWN Val vn_t7887 = rt_retain(v_2212);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7885, vn_t7887});
});
{ VN_OWN Val v_2219 = ({
VN_OWN Val vn_t7888 = rt_retain(g_ctor_0);
rt_call_top(fn_338_effPop, 1, (Val[]){vn_t7888});
});
{ VN_OWN Val v_2220 = ({
VN_OWN Val vn_t7889 = rt_retain(v_2217);
rt_call_top(fn_346_effFrameToRow, 1, (Val[]){vn_t7889});
});
{
VN_OWN Val vn_t7890 = rt_retain(v_2215);
VN_OWN Val vn_t7891 = rt_retain(v_2218);
VN_OWN Val vn_t7892 = rt_retain(v_2220);
VN_OWN Val vn_t7893 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_406_tyArrowChainEff, 4, (Val[]){vn_t7890, vn_t7891, vn_t7892, vn_t7893});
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
if (!vn_t7874) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_480_inferLamParams(Val *env, Val *args) {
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
VN_OWN Val vn_t7894 = rt_retain(args[0]);
VN_OWN Val vn_t7895 = rt_retain(args[1]);
VN_OWN Val vn_t7896 = rt_retain(args[2]);
VN_OWN Val vn_t7897 = rt_retain(args[3]);
VN_OWN Val vn_t7898 = rt_retain(args[4]);
int vn_t7899 = 0;
if (!vn_t7899) {
VN_OWN Val v_2221 = rt_retain(vn_t7894);
VN_OWN Val v_2222 = rt_retain(vn_t7895);
VN_OWN Val v_2223 = rt_retain(vn_t7896);
VN_OWN Val v_2224 = rt_retain(vn_t7897);
VN_OWN Val v_2225 = rt_retain(vn_t7898);
vn_t7899 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7900 = rt_retain(v_2223);
VN_OWN Val vn_t7901 = rt_retain(v_2224);
rt_retain(vn_bool(rt_ge(vn_t7900, vn_t7901)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2226 = ({
VN_OWN Val vn_t7902 = rt_retain(v_2221);
VN_OWN Val vn_t7903 = rt_retain(v_2223);
rt_array_get(vn_t7902, vn_t7903);
});
{ VN_OWN Val v_2227 = ({
VN_OWN Val vn_t7904 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t7904});
});
{ VN_OWN Val v_2228 = ({
VN_OWN Val vn_t7905 = rt_retain(v_2222);
VN_OWN Val vn_t7906 = rt_retain(v_2227);
(rt_array_push(vn_t7905, vn_t7906), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2229 = ({
VN_OWN Val vn_t7907 = rt_retain(v_2225);
VN_OWN Val vn_t7908 = ({
VN_OWN Val vn_t7909 = rt_retain(v_2226);
rt_str_from_int(vn_t7909);
});
VN_OWN Val vn_t7910 = rt_retain(v_2227);
(rt_map_set(vn_t7907, vn_t7908, vn_t7910), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2221);
Val vn_ta_1 = rt_retain(v_2222);
Val vn_ta_2 = ({
VN_OWN Val vn_t7911 = rt_retain(v_2223);
VN_OWN Val vn_t7912 = rt_int((int64_t)1LL);
rt_add(vn_t7911, vn_t7912);
});
Val vn_ta_3 = rt_retain(v_2224);
Val vn_ta_4 = rt_retain(v_2225);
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
if (!vn_t7899) rt_match_fail();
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
Val fn_481_inferLet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7913 = rt_retain(args[0]);
VN_OWN Val vn_t7914 = rt_retain(args[1]);
int vn_t7915 = 0;
if (!vn_t7915) {
VN_OWN Val v_2230 = rt_retain(vn_t7913);
VN_OWN Val v_2231 = rt_retain(vn_t7914);
vn_t7915 = 1;
{
{ VN_OWN Val v_2232 = ({
VN_OWN Val vn_t7916 = ({
VN_OWN Val vn_t7917 = rt_retain(v_2230);
rt_retain(rt_rec_get(vn_t7917, 99));
});
VN_OWN Val vn_t7918 = rt_retain(v_2231);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7916, vn_t7918});
});
{ VN_OWN Val v_2233 = ({
VN_OWN Val vn_t7919 = rt_retain(v_2231);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t7919});
});
{ VN_OWN Val v_2234 = ({
VN_OWN Val vn_t7920 = rt_retain(v_2233);
VN_OWN Val vn_t7921 = ({
VN_OWN Val vn_t7922 = ({
VN_OWN Val vn_t7923 = rt_retain(v_2230);
rt_retain(rt_rec_get(vn_t7923, 26));
});
rt_str_from_int(vn_t7922);
});
VN_OWN Val vn_t7924 = rt_retain(v_2232);
(rt_map_set(vn_t7920, vn_t7921, vn_t7924), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t7925 = ({
VN_OWN Val vn_t7926 = rt_retain(v_2230);
rt_retain(rt_rec_get(vn_t7926, 94));
});
VN_OWN Val vn_t7927 = rt_retain(v_2233);
vn_result = rt_tail_make(fn_465_inferExpr, 2, (Val[]){vn_t7925, vn_t7927});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t7915) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_482_inferIf(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7928 = rt_retain(args[0]);
VN_OWN Val vn_t7929 = rt_retain(args[1]);
int vn_t7930 = 0;
if (!vn_t7930) {
VN_OWN Val v_2235 = rt_retain(vn_t7928);
VN_OWN Val v_2236 = rt_retain(vn_t7929);
vn_t7930 = 1;
{
{ VN_OWN Val v_2237 = ({
VN_OWN Val vn_t7931 = ({
VN_OWN Val vn_t7932 = rt_retain(v_2235);
rt_retain(rt_rec_get(vn_t7932, 100));
});
VN_OWN Val vn_t7933 = rt_retain(v_2236);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7931, vn_t7933});
});
{ VN_OWN Val v_2238 = ({
VN_OWN Val vn_t7934 = rt_retain(v_2237);
VN_OWN Val vn_t7935 = ({
VN_OWN Val vn_t7936 = rt_retain(g_ctor_0);
rt_call_top(fn_265_primBool, 1, (Val[]){vn_t7936});
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t7934, vn_t7935});
});
{ VN_OWN Val v_2239 = ({
VN_OWN Val vn_t7937 = rt_retain(g_ctor_0);
rt_call_top(fn_339_effCurrent, 1, (Val[]){vn_t7937});
});
{ VN_OWN Val v_2240 = ({
VN_OWN Val vn_t7938 = rt_retain(g_ctor_0);
rt_call_top(fn_337_effPush, 1, (Val[]){vn_t7938});
});
{ VN_OWN Val v_2241 = ({
VN_OWN Val vn_t7939 = ({
VN_OWN Val vn_t7940 = rt_retain(v_2235);
rt_retain(rt_rec_get(vn_t7940, 101));
});
VN_OWN Val vn_t7941 = rt_retain(v_2236);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7939, vn_t7941});
});
{ VN_OWN Val v_2242 = ({
VN_OWN Val vn_t7942 = rt_retain(g_ctor_0);
rt_call_top(fn_338_effPop, 1, (Val[]){vn_t7942});
});
{ VN_OWN Val v_2243 = ({
VN_OWN Val vn_t7943 = rt_retain(v_2239);
VN_OWN Val vn_t7944 = rt_retain(v_2240);
rt_call_top(fn_340_effMergeInto, 2, (Val[]){vn_t7943, vn_t7944});
});
{ VN_OWN Val v_2244 = ({
VN_OWN Val vn_t7945 = rt_retain(g_ctor_0);
rt_call_top(fn_337_effPush, 1, (Val[]){vn_t7945});
});
{ VN_OWN Val v_2245 = ({
VN_OWN Val vn_t7946 = ({
VN_OWN Val vn_t7947 = rt_retain(v_2235);
rt_retain(rt_rec_get(vn_t7947, 102));
});
VN_OWN Val vn_t7948 = rt_retain(v_2236);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7946, vn_t7948});
});
{ VN_OWN Val v_2246 = ({
VN_OWN Val vn_t7949 = rt_retain(g_ctor_0);
rt_call_top(fn_338_effPop, 1, (Val[]){vn_t7949});
});
{ VN_OWN Val v_2247 = ({
VN_OWN Val vn_t7950 = rt_retain(v_2239);
VN_OWN Val vn_t7951 = rt_retain(v_2244);
rt_call_top(fn_340_effMergeInto, 2, (Val[]){vn_t7950, vn_t7951});
});
{ VN_OWN Val v_2248 = ({
VN_OWN Val vn_t7952 = rt_retain(v_2241);
VN_OWN Val vn_t7953 = rt_retain(v_2245);
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t7952, vn_t7953});
});
vn_result = rt_retain(v_2241);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t7930) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_483_inferHandle(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7954 = rt_retain(args[0]);
VN_OWN Val vn_t7955 = rt_retain(args[1]);
int vn_t7956 = 0;
if (!vn_t7956) {
VN_OWN Val v_2249 = rt_retain(vn_t7954);
VN_OWN Val v_2250 = rt_retain(vn_t7955);
vn_t7956 = 1;
{
{ VN_OWN Val v_2251 = ({
VN_OWN Val vn_t7957 = rt_retain(g_ctor_0);
rt_call_top(fn_337_effPush, 1, (Val[]){vn_t7957});
});
{ VN_OWN Val v_2252 = ({
VN_OWN Val vn_t7958 = ({
VN_OWN Val vn_t7960 = ({
VN_OWN Val vn_t7959 = rt_retain(v_2249);
rt_retain(rt_rec_get(vn_t7959, 103));
});
rt_retain(rt_rec_get(vn_t7960, 94));
});
VN_OWN Val vn_t7961 = rt_retain(v_2250);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7958, vn_t7961});
});
{ VN_OWN Val v_2253 = ({
VN_OWN Val vn_t7962 = rt_retain(g_ctor_0);
rt_call_top(fn_338_effPop, 1, (Val[]){vn_t7962});
});
{ VN_OWN Val v_2254 = ({
VN_OWN Val vn_t7963 = rt_retain(v_2251);
rt_call_top(fn_346_effFrameToRow, 1, (Val[]){vn_t7963});
});
{ VN_OWN Val v_2255 = ({
VN_OWN Val vn_t7964 = rt_retain(g_ctor_0);
rt_call_top(fn_339_effCurrent, 1, (Val[]){vn_t7964});
});
{ VN_OWN Val v_2256 = ({
VN_OWN Val vn_t7965 = rt_retain(v_2249);
rt_retain(rt_rec_get(vn_t7965, 104));
});
{ VN_OWN Val v_2257 = ({
VN_OWN Val vn_t7966 = ({
VN_OWN Val vn_t7967 = rt_retain(v_2256);
rt_retain(rt_rec_get(vn_t7967, 93));
});
VN_OWN Val vn_t7968 = rt_int((int64_t)0LL);
rt_array_get(vn_t7966, vn_t7968);
});
{ VN_OWN Val v_2258 = ({
VN_OWN Val vn_t7969 = rt_retain(v_2250);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t7969});
});
{ VN_OWN Val v_2259 = ({
VN_OWN Val vn_t7970 = rt_retain(v_2258);
VN_OWN Val vn_t7971 = ({
VN_OWN Val vn_t7972 = rt_retain(v_2257);
rt_str_from_int(vn_t7972);
});
VN_OWN Val vn_t7973 = rt_retain(v_2252);
(rt_map_set(vn_t7970, vn_t7971, vn_t7973), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2260 = ({
VN_OWN Val vn_t7974 = rt_retain(g_ctor_0);
rt_call_top(fn_337_effPush, 1, (Val[]){vn_t7974});
});
{ VN_OWN Val v_2261 = ({
VN_OWN Val vn_t7975 = ({
VN_OWN Val vn_t7976 = rt_retain(v_2256);
rt_retain(rt_rec_get(vn_t7976, 94));
});
VN_OWN Val vn_t7977 = rt_retain(v_2258);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t7975, vn_t7977});
});
{ VN_OWN Val v_2262 = ({
VN_OWN Val vn_t7978 = rt_retain(g_ctor_0);
rt_call_top(fn_338_effPop, 1, (Val[]){vn_t7978});
});
{ VN_OWN Val v_2263 = ({
VN_OWN Val vn_t7979 = rt_retain(v_2255);
VN_OWN Val vn_t7980 = rt_retain(v_2260);
rt_call_top(fn_340_effMergeInto, 2, (Val[]){vn_t7979, vn_t7980});
});
{ VN_OWN Val v_2264 = ({
VN_OWN Val vn_t7981 = rt_retain(g_ctor_0);
rt_map_new(vn_t7981);
});
{ VN_OWN Val v_2265 = ({
VN_OWN Val vn_t7982 = rt_retain(g_ctor_0);
rt_array_new(vn_t7982);
});
{ VN_OWN Val v_2266 = ({
VN_OWN Val vn_t7983 = rt_retain(v_2249);
rt_retain(rt_rec_get(vn_t7983, 95));
});
{ VN_OWN Val v_2267 = ({
VN_OWN Val vn_t7984 = rt_retain(v_2266);
VN_OWN Val vn_t7985 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7986 = ({
VN_OWN Val vn_t7987 = rt_retain(v_2266);
rt_array_length(vn_t7987);
});
VN_OWN Val vn_t7988 = rt_retain(v_2250);
VN_OWN Val vn_t7989 = rt_retain(v_2261);
VN_OWN Val vn_t7990 = rt_retain(v_2264);
VN_OWN Val vn_t7991 = rt_retain(v_2265);
VN_OWN Val vn_t7992 = rt_retain(v_2255);
rt_call_top(fn_484_inferHandleClauses, 8, (Val[]){vn_t7984, vn_t7985, vn_t7986, vn_t7988, vn_t7989, vn_t7990, vn_t7991, vn_t7992});
});
{ VN_OWN Val v_2268 = ({
VN_OWN Val vn_t7993 = rt_retain(v_2265);
VN_OWN Val vn_t7994 = rt_retain(v_2264);
VN_OWN Val vn_t7995 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7996 = ({
VN_OWN Val vn_t7997 = rt_retain(v_2265);
rt_array_length(vn_t7997);
});
rt_call_top(fn_489_checkHandledEffectsComplete, 4, (Val[]){vn_t7993, vn_t7994, vn_t7995, vn_t7996});
});
{ VN_OWN Val v_2269 = ({
VN_OWN Val vn_t7998 = rt_retain(g_ctor_0);
rt_map_new(vn_t7998);
});
{ VN_OWN Val v_2270 = ({
VN_OWN Val vn_t7999 = rt_retain(v_2265);
VN_OWN Val vn_t8000 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8001 = ({
VN_OWN Val vn_t8002 = rt_retain(v_2265);
rt_array_length(vn_t8002);
});
VN_OWN Val vn_t8003 = rt_retain(v_2269);
rt_call_top(fn_491_markHandledEffects, 4, (Val[]){vn_t7999, vn_t8000, vn_t8001, vn_t8003});
});
{ VN_OWN Val v_2271 = ({
VN_OWN Val vn_t8004 = rt_retain(v_2254);
VN_OWN Val vn_t8005 = rt_retain(v_2269);
rt_call_top(fn_492_rowRemoveLabels, 2, (Val[]){vn_t8004, vn_t8005});
});
{ VN_OWN Val v_2272 = ({
VN_OWN Val vn_t8006 = rt_retain(v_2271);
rt_call_top(fn_344_effAddRow, 1, (Val[]){vn_t8006});
});
vn_result = rt_retain(v_2261);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t7956) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_484_inferHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t8007 = rt_retain(args[0]);
VN_OWN Val vn_t8008 = rt_retain(args[1]);
VN_OWN Val vn_t8009 = rt_retain(args[2]);
VN_OWN Val vn_t8010 = rt_retain(args[3]);
VN_OWN Val vn_t8011 = rt_retain(args[4]);
VN_OWN Val vn_t8012 = rt_retain(args[5]);
VN_OWN Val vn_t8013 = rt_retain(args[6]);
VN_OWN Val vn_t8014 = rt_retain(args[7]);
int vn_t8015 = 0;
if (!vn_t8015) {
VN_OWN Val v_2273 = rt_retain(vn_t8007);
VN_OWN Val v_2274 = rt_retain(vn_t8008);
VN_OWN Val v_2275 = rt_retain(vn_t8009);
VN_OWN Val v_2276 = rt_retain(vn_t8010);
VN_OWN Val v_2277 = rt_retain(vn_t8011);
VN_OWN Val v_2278 = rt_retain(vn_t8012);
VN_OWN Val v_2279 = rt_retain(vn_t8013);
VN_OWN Val v_2280 = rt_retain(vn_t8014);
vn_t8015 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8016 = rt_retain(v_2274);
VN_OWN Val vn_t8017 = rt_retain(v_2275);
rt_retain(vn_bool(rt_ge(vn_t8016, vn_t8017)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2281 = ({
VN_OWN Val vn_t8018 = rt_retain(v_2273);
VN_OWN Val vn_t8019 = rt_retain(v_2274);
rt_array_get(vn_t8018, vn_t8019);
});
{ VN_OWN Val v_2282 = ({
VN_OWN Val vn_t8020 = rt_retain(v_2281);
rt_retain(rt_rec_get(vn_t8020, 96));
});
{ VN_OWN Val v_2283 = ({
VN_OWN Val vn_t8021 = ({
VN_OWN Val vn_t8022 = ({
VN_OWN Val vn_t8023 = rt_retain(v_2282);
rt_retain(rt_rec_get(vn_t8023, 70));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t8022});
});
VN_OWN Val vn_t8024 = rt_int((int64_t)0LL);
rt_call_top(fn_366_tyInstantiate, 2, (Val[]){vn_t8021, vn_t8024});
});
{ VN_OWN Val v_2284 = ({
VN_OWN Val vn_t8025 = rt_retain(v_2283);
rt_call_top(fn_331_tySplitArrows, 1, (Val[]){vn_t8025});
});
{ VN_OWN Val v_2285 = ({
VN_OWN Val vn_t8026 = rt_retain(v_2284);
rt_retain(rt_rec_get(vn_t8026, 42));
});
{ VN_OWN Val v_2286 = ({
VN_OWN Val vn_t8027 = rt_retain(v_2285);
rt_array_length(vn_t8027);
});
{ VN_OWN Val v_2287 = ({
VN_OWN Val vn_t8028 = rt_retain(v_2281);
rt_retain(rt_rec_get(vn_t8028, 105));
});
{ VN_OWN Val v_2288 = ({
VN_OWN Val vn_t8029 = rt_retain(v_2287);
rt_retain(rt_rec_get(vn_t8029, 93));
});
{ VN_OWN Val v_2289 = ({
VN_OWN Val vn_t8030 = rt_retain(v_2276);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t8030});
});
{ VN_OWN Val v_2290 = ({
VN_OWN Val vn_t8031 = rt_retain(v_2288);
VN_OWN Val vn_t8032 = rt_retain(v_2285);
VN_OWN Val vn_t8033 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8034 = rt_retain(v_2286);
VN_OWN Val vn_t8035 = rt_retain(v_2289);
rt_call_top(fn_485_bindHandleArgs, 5, (Val[]){vn_t8031, vn_t8032, vn_t8033, vn_t8034, vn_t8035});
});
{ VN_OWN Val v_2291 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8036 = ({
VN_OWN Val vn_t8038 = rt_retain(v_2281);
rt_retain(rt_rec_get(vn_t8038, 106));
});
VN_OWN Val vn_t8037 = rt_retain(g_ctor_36);
rt_retain(vn_bool(rt_eq(vn_t8036, vn_t8037)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8039 = rt_retain(v_2284);
rt_retain(rt_rec_get(vn_t8039, 33));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8040 = ({
VN_OWN Val vn_t8042 = rt_retain(v_2281);
rt_retain(rt_rec_get(vn_t8042, 106));
});
VN_OWN Val vn_t8041 = rt_retain(g_ctor_37);
rt_retain(vn_bool(rt_eq(vn_t8040, vn_t8041)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8043 = ({
VN_OWN Val vn_t8045 = rt_retain(v_2281);
rt_retain(rt_rec_get(vn_t8045, 106));
});
VN_OWN Val vn_t8044 = rt_retain(g_ctor_38);
rt_retain(vn_bool(rt_eq(vn_t8043, vn_t8044)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2292 = ({
VN_OWN Val vn_t8046 = rt_retain(v_2288);
VN_OWN Val vn_t8047 = rt_retain(v_2286);
rt_array_get(vn_t8046, vn_t8047);
});
({
VN_OWN Val v_2293 = ({
VN_OWN Val vn_t8048 = ({
VN_OWN Val vn_t8049 = rt_retain(v_2284);
rt_retain(rt_rec_get(vn_t8049, 33));
});
VN_OWN Val vn_t8050 = ({
VN_OWN Val vn_t8051 = rt_retain(g_ctor_0);
rt_call_top(fn_259_tyEmptyRowId, 1, (Val[]){vn_t8051});
});
VN_OWN Val vn_t8052 = rt_retain(v_2277);
rt_call_top(fn_252_tyMakeFunEff, 3, (Val[]){vn_t8048, vn_t8050, vn_t8052});
});
({
VN_OWN Val v_2294 = ({
VN_OWN Val vn_t8053 = rt_retain(v_2289);
VN_OWN Val vn_t8054 = ({
VN_OWN Val vn_t8055 = rt_retain(v_2292);
rt_str_from_int(vn_t8055);
});
VN_OWN Val vn_t8056 = rt_retain(v_2293);
(rt_map_set(vn_t8053, vn_t8054, vn_t8056), rt_retain(g_ctor_0));
});
rt_retain(v_2277);
});
});
})) : (rt_retain(v_2277));
}));
});
{ VN_OWN Val v_2295 = ({
VN_OWN Val vn_t8057 = rt_retain(g_ctor_0);
rt_call_top(fn_337_effPush, 1, (Val[]){vn_t8057});
});
{ VN_OWN Val v_2296 = ({
VN_OWN Val vn_t8058 = ({
VN_OWN Val vn_t8059 = rt_retain(v_2287);
rt_retain(rt_rec_get(vn_t8059, 94));
});
VN_OWN Val vn_t8060 = rt_retain(v_2289);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t8058, vn_t8060});
});
{ VN_OWN Val v_2297 = ({
VN_OWN Val vn_t8061 = rt_retain(g_ctor_0);
rt_call_top(fn_338_effPop, 1, (Val[]){vn_t8061});
});
{ VN_OWN Val v_2298 = ({
VN_OWN Val vn_t8062 = rt_retain(v_2280);
VN_OWN Val vn_t8063 = rt_retain(v_2295);
rt_call_top(fn_340_effMergeInto, 2, (Val[]){vn_t8062, vn_t8063});
});
{ VN_OWN Val v_2299 = ({
VN_OWN Val vn_t8064 = rt_retain(v_2296);
VN_OWN Val vn_t8065 = rt_retain(v_2291);
rt_call_top(fn_306_tySubsume, 2, (Val[]){vn_t8064, vn_t8065});
});
{ VN_OWN Val v_2300 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8066 = ({
VN_OWN Val vn_t8068 = rt_retain(v_2281);
rt_retain(rt_rec_get(vn_t8068, 106));
});
VN_OWN Val vn_t8067 = rt_retain(g_ctor_38);
rt_retain(vn_bool(rt_eq(vn_t8066, vn_t8067)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2301 = ({
VN_OWN Val vn_t8069 = rt_retain(v_2288);
VN_OWN Val vn_t8070 = rt_retain(v_2286);
rt_array_get(vn_t8069, vn_t8070);
});
({
VN_OWN Val v_2302 = ({
VN_OWN Val vn_t8071 = rt_retain(v_2301);
VN_OWN Val vn_t8072 = ({
VN_OWN Val vn_t8073 = rt_retain(v_2287);
rt_retain(rt_rec_get(vn_t8073, 94));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8071, vn_t8072});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8074 = rt_retain(v_2302);
VN_OWN Val vn_t8075 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8074, vn_t8075)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t8076 = ({
VN_OWN Val vn_t8077 = ({
VN_OWN Val vn_t8079 = rt_str_new("type error: linear continuation used ", 37);
VN_OWN Val vn_t8080 = ({
VN_OWN Val vn_t8081 = rt_retain(v_2302);
rt_str_from_int(vn_t8081);
});
rt_str_concat(vn_t8079, vn_t8080);
});
VN_OWN Val vn_t8078 = rt_str_new(" times (expected exactly once)", 30);
rt_str_concat(vn_t8077, vn_t8078);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t8076});
}));
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2303 = ({
VN_OWN Val vn_t8082 = rt_retain(v_2278);
VN_OWN Val vn_t8083 = ({
VN_OWN Val vn_t8084 = rt_retain(v_2282);
rt_retain(rt_rec_get(vn_t8084, 80));
});
VN_OWN Val vn_t8085 = rt_int((int64_t)1LL);
(rt_map_set(vn_t8082, vn_t8083, vn_t8085), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2304 = ({
VN_OWN Val vn_t8086 = rt_retain(v_2279);
VN_OWN Val vn_t8087 = ({
VN_OWN Val vn_t8088 = rt_retain(v_2282);
rt_retain(rt_rec_get(vn_t8088, 97));
});
rt_call_top(fn_486_addEffectInfo, 2, (Val[]){vn_t8086, vn_t8087});
});
Val vn_ta_0 = rt_retain(v_2273);
Val vn_ta_1 = ({
VN_OWN Val vn_t8089 = rt_retain(v_2274);
VN_OWN Val vn_t8090 = rt_int((int64_t)1LL);
rt_add(vn_t8089, vn_t8090);
});
Val vn_ta_2 = rt_retain(v_2275);
Val vn_ta_3 = rt_retain(v_2276);
Val vn_ta_4 = rt_retain(v_2277);
Val vn_ta_5 = rt_retain(v_2278);
Val vn_ta_6 = rt_retain(v_2279);
Val vn_ta_7 = rt_retain(v_2280);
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
if (!vn_t8015) rt_match_fail();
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
Val fn_485_bindHandleArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t8091 = rt_retain(args[0]);
VN_OWN Val vn_t8092 = rt_retain(args[1]);
VN_OWN Val vn_t8093 = rt_retain(args[2]);
VN_OWN Val vn_t8094 = rt_retain(args[3]);
VN_OWN Val vn_t8095 = rt_retain(args[4]);
int vn_t8096 = 0;
if (!vn_t8096) {
VN_OWN Val v_2305 = rt_retain(vn_t8091);
VN_OWN Val v_2306 = rt_retain(vn_t8092);
VN_OWN Val v_2307 = rt_retain(vn_t8093);
VN_OWN Val v_2308 = rt_retain(vn_t8094);
VN_OWN Val v_2309 = rt_retain(vn_t8095);
vn_t8096 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8097 = rt_retain(v_2307);
VN_OWN Val vn_t8098 = rt_retain(v_2308);
rt_retain(vn_bool(rt_ge(vn_t8097, vn_t8098)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2310 = ({
VN_OWN Val vn_t8099 = rt_retain(v_2305);
VN_OWN Val vn_t8100 = rt_retain(v_2307);
rt_array_get(vn_t8099, vn_t8100);
});
{ VN_OWN Val v_2311 = ({
VN_OWN Val vn_t8101 = rt_retain(v_2309);
VN_OWN Val vn_t8102 = ({
VN_OWN Val vn_t8103 = rt_retain(v_2310);
rt_str_from_int(vn_t8103);
});
VN_OWN Val vn_t8104 = ({
VN_OWN Val vn_t8105 = rt_retain(v_2306);
VN_OWN Val vn_t8106 = rt_retain(v_2307);
rt_array_get(vn_t8105, vn_t8106);
});
(rt_map_set(vn_t8101, vn_t8102, vn_t8104), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2305);
Val vn_ta_1 = rt_retain(v_2306);
Val vn_ta_2 = ({
VN_OWN Val vn_t8107 = rt_retain(v_2307);
VN_OWN Val vn_t8108 = rt_int((int64_t)1LL);
rt_add(vn_t8107, vn_t8108);
});
Val vn_ta_3 = rt_retain(v_2308);
Val vn_ta_4 = rt_retain(v_2309);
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
if (!vn_t8096) rt_match_fail();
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
Val fn_486_addEffectInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8109 = rt_retain(args[0]);
VN_OWN Val vn_t8110 = rt_retain(args[1]);
int vn_t8111 = 0;
if (!vn_t8111) {
VN_OWN Val v_2312 = rt_retain(vn_t8109);
VN_OWN Val v_2313 = rt_retain(vn_t8110);
vn_t8111 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8112 = ({
VN_OWN Val vn_t8114 = rt_retain(v_2312);
VN_OWN Val vn_t8115 = rt_retain(v_2313);
rt_call_top(fn_487_effectInfoIn, 2, (Val[]){vn_t8114, vn_t8115});
});
VN_OWN Val vn_t8113 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8112, vn_t8113)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t8116 = rt_retain(v_2312);
VN_OWN Val vn_t8117 = rt_retain(v_2313);
(rt_array_push(vn_t8116, vn_t8117), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}
if (!vn_t8111) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_487_effectInfoIn(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8118 = rt_retain(args[0]);
VN_OWN Val vn_t8119 = rt_retain(args[1]);
int vn_t8120 = 0;
if (!vn_t8120) {
VN_OWN Val v_2314 = rt_retain(vn_t8118);
VN_OWN Val v_2315 = rt_retain(vn_t8119);
vn_t8120 = 1;
{
{
VN_OWN Val vn_t8121 = rt_retain(v_2314);
VN_OWN Val vn_t8122 = rt_retain(v_2315);
VN_OWN Val vn_t8123 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8124 = ({
VN_OWN Val vn_t8125 = rt_retain(v_2314);
rt_array_length(vn_t8125);
});
vn_result = rt_tail_make(fn_488_effectInfoInGo, 4, (Val[]){vn_t8121, vn_t8122, vn_t8123, vn_t8124});
}
goto vn_loop_done;

}

}
if (!vn_t8120) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_488_effectInfoInGo(Val *env, Val *args) {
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
VN_OWN Val vn_t8126 = rt_retain(args[0]);
VN_OWN Val vn_t8127 = rt_retain(args[1]);
VN_OWN Val vn_t8128 = rt_retain(args[2]);
VN_OWN Val vn_t8129 = rt_retain(args[3]);
int vn_t8130 = 0;
if (!vn_t8130) {
VN_OWN Val v_2316 = rt_retain(vn_t8126);
VN_OWN Val v_2317 = rt_retain(vn_t8127);
VN_OWN Val v_2318 = rt_retain(vn_t8128);
VN_OWN Val v_2319 = rt_retain(vn_t8129);
vn_t8130 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8131 = rt_retain(v_2318);
VN_OWN Val vn_t8132 = rt_retain(v_2319);
rt_retain(vn_bool(rt_ge(vn_t8131, vn_t8132)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8133 = ({
VN_OWN Val vn_t8137 = ({
VN_OWN Val vn_t8135 = rt_retain(v_2316);
VN_OWN Val vn_t8136 = rt_retain(v_2318);
rt_array_get(vn_t8135, vn_t8136);
});
rt_retain(rt_rec_get(vn_t8137, 107));
});
VN_OWN Val vn_t8134 = ({
VN_OWN Val vn_t8138 = rt_retain(v_2317);
rt_retain(rt_rec_get(vn_t8138, 107));
});
rt_retain(vn_bool(rt_eq(vn_t8133, vn_t8134)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2316);
Val vn_ta_1 = rt_retain(v_2317);
Val vn_ta_2 = ({
VN_OWN Val vn_t8139 = rt_retain(v_2318);
VN_OWN Val vn_t8140 = rt_int((int64_t)1LL);
rt_add(vn_t8139, vn_t8140);
});
Val vn_ta_3 = rt_retain(v_2319);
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
if (!vn_t8130) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_489_checkHandledEffectsComplete(Val *env, Val *args) {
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
VN_OWN Val vn_t8141 = rt_retain(args[0]);
VN_OWN Val vn_t8142 = rt_retain(args[1]);
VN_OWN Val vn_t8143 = rt_retain(args[2]);
VN_OWN Val vn_t8144 = rt_retain(args[3]);
int vn_t8145 = 0;
if (!vn_t8145) {
VN_OWN Val v_2320 = rt_retain(vn_t8141);
VN_OWN Val v_2321 = rt_retain(vn_t8142);
VN_OWN Val v_2322 = rt_retain(vn_t8143);
VN_OWN Val v_2323 = rt_retain(vn_t8144);
vn_t8145 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8146 = rt_retain(v_2322);
VN_OWN Val vn_t8147 = rt_retain(v_2323);
rt_retain(vn_bool(rt_ge(vn_t8146, vn_t8147)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2324 = ({
VN_OWN Val vn_t8148 = rt_retain(v_2320);
VN_OWN Val vn_t8149 = rt_retain(v_2322);
rt_array_get(vn_t8148, vn_t8149);
});
{ VN_OWN Val v_2325 = ({
VN_OWN Val vn_t8150 = rt_retain(v_2324);
rt_retain(rt_rec_get(vn_t8150, 108));
});
{ VN_OWN Val v_2326 = ({
VN_OWN Val vn_t8151 = rt_retain(v_2324);
VN_OWN Val vn_t8152 = rt_retain(v_2321);
VN_OWN Val vn_t8153 = rt_retain(v_2325);
VN_OWN Val vn_t8154 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8155 = ({
VN_OWN Val vn_t8156 = rt_retain(v_2325);
rt_array_length(vn_t8156);
});
rt_call_top(fn_490_checkHandledEffectOps, 5, (Val[]){vn_t8151, vn_t8152, vn_t8153, vn_t8154, vn_t8155});
});
Val vn_ta_0 = rt_retain(v_2320);
Val vn_ta_1 = rt_retain(v_2321);
Val vn_ta_2 = ({
VN_OWN Val vn_t8157 = rt_retain(v_2322);
VN_OWN Val vn_t8158 = rt_int((int64_t)1LL);
rt_add(vn_t8157, vn_t8158);
});
Val vn_ta_3 = rt_retain(v_2323);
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
if (!vn_t8145) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_490_checkHandledEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t8159 = rt_retain(args[0]);
VN_OWN Val vn_t8160 = rt_retain(args[1]);
VN_OWN Val vn_t8161 = rt_retain(args[2]);
VN_OWN Val vn_t8162 = rt_retain(args[3]);
VN_OWN Val vn_t8163 = rt_retain(args[4]);
int vn_t8164 = 0;
if (!vn_t8164) {
VN_OWN Val v_2327 = rt_retain(vn_t8159);
VN_OWN Val v_2328 = rt_retain(vn_t8160);
VN_OWN Val v_2329 = rt_retain(vn_t8161);
VN_OWN Val v_2330 = rt_retain(vn_t8162);
VN_OWN Val v_2331 = rt_retain(vn_t8163);
vn_t8164 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8165 = rt_retain(v_2330);
VN_OWN Val vn_t8166 = rt_retain(v_2331);
rt_retain(vn_bool(rt_ge(vn_t8165, vn_t8166)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2332 = ({
VN_OWN Val vn_t8167 = rt_retain(v_2329);
VN_OWN Val vn_t8168 = rt_retain(v_2330);
rt_array_get(vn_t8167, vn_t8168);
});
{ VN_OWN Val v_2333 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8169 = rt_retain(v_2328);
VN_OWN Val vn_t8170 = ({
VN_OWN Val vn_t8171 = rt_retain(v_2332);
rt_retain(rt_rec_get(vn_t8171, 80));
});
rt_retain(vn_bool(rt_map_has(vn_t8169, vn_t8170)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t8172 = ({
VN_OWN Val vn_t8173 = ({
VN_OWN Val vn_t8175 = ({
VN_OWN Val vn_t8177 = ({
VN_OWN Val vn_t8179 = rt_str_new("handler for effect '", 20);
VN_OWN Val vn_t8180 = ({
VN_OWN Val vn_t8181 = rt_retain(v_2327);
rt_retain(rt_rec_get(vn_t8181, 107));
});
rt_str_concat(vn_t8179, vn_t8180);
});
VN_OWN Val vn_t8178 = rt_str_new("' is missing operation '", 24);
rt_str_concat(vn_t8177, vn_t8178);
});
VN_OWN Val vn_t8176 = ({
VN_OWN Val vn_t8182 = rt_retain(v_2332);
rt_retain(rt_rec_get(vn_t8182, 80));
});
rt_str_concat(vn_t8175, vn_t8176);
});
VN_OWN Val vn_t8174 = rt_str_new("'", 1);
rt_str_concat(vn_t8173, vn_t8174);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t8172});
}));
});
Val vn_ta_0 = rt_retain(v_2327);
Val vn_ta_1 = rt_retain(v_2328);
Val vn_ta_2 = rt_retain(v_2329);
Val vn_ta_3 = ({
VN_OWN Val vn_t8183 = rt_retain(v_2330);
VN_OWN Val vn_t8184 = rt_int((int64_t)1LL);
rt_add(vn_t8183, vn_t8184);
});
Val vn_ta_4 = rt_retain(v_2331);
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
if (!vn_t8164) rt_match_fail();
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
Val fn_491_markHandledEffects(Val *env, Val *args) {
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
VN_OWN Val vn_t8185 = rt_retain(args[0]);
VN_OWN Val vn_t8186 = rt_retain(args[1]);
VN_OWN Val vn_t8187 = rt_retain(args[2]);
VN_OWN Val vn_t8188 = rt_retain(args[3]);
int vn_t8189 = 0;
if (!vn_t8189) {
VN_OWN Val v_2334 = rt_retain(vn_t8185);
VN_OWN Val v_2335 = rt_retain(vn_t8186);
VN_OWN Val v_2336 = rt_retain(vn_t8187);
VN_OWN Val v_2337 = rt_retain(vn_t8188);
vn_t8189 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8190 = rt_retain(v_2335);
VN_OWN Val vn_t8191 = rt_retain(v_2336);
rt_retain(vn_bool(rt_ge(vn_t8190, vn_t8191)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2338 = ({
VN_OWN Val vn_t8192 = rt_retain(v_2337);
VN_OWN Val vn_t8193 = ({
VN_OWN Val vn_t8196 = ({
VN_OWN Val vn_t8194 = rt_retain(v_2334);
VN_OWN Val vn_t8195 = rt_retain(v_2335);
rt_array_get(vn_t8194, vn_t8195);
});
rt_retain(rt_rec_get(vn_t8196, 98));
});
VN_OWN Val vn_t8197 = rt_int((int64_t)1LL);
(rt_map_set(vn_t8192, vn_t8193, vn_t8197), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2334);
Val vn_ta_1 = ({
VN_OWN Val vn_t8198 = rt_retain(v_2335);
VN_OWN Val vn_t8199 = rt_int((int64_t)1LL);
rt_add(vn_t8198, vn_t8199);
});
Val vn_ta_2 = rt_retain(v_2336);
Val vn_ta_3 = rt_retain(v_2337);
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
if (!vn_t8189) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_492_rowRemoveLabels(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8200 = rt_retain(args[0]);
VN_OWN Val vn_t8201 = rt_retain(args[1]);
int vn_t8202 = 0;
if (!vn_t8202) {
VN_OWN Val v_2339 = rt_retain(vn_t8200);
VN_OWN Val v_2340 = rt_retain(vn_t8201);
vn_t8202 = 1;
{
{ VN_OWN Val v_2341 = ({
VN_OWN Val vn_t8203 = rt_retain(v_2339);
rt_call_top(fn_290_rowFlatten, 1, (Val[]){vn_t8203});
});
{ VN_OWN Val v_2342 = ({
VN_OWN Val vn_t8204 = ({
VN_OWN Val vn_t8205 = rt_retain(v_2341);
rt_retain(rt_rec_get(vn_t8205, 31));
});
rt_map_keys(vn_t8204);
});
{ VN_OWN Val v_2343 = ({
VN_OWN Val vn_t8206 = rt_retain(g_ctor_0);
rt_map_new(vn_t8206);
});
{ VN_OWN Val v_2344 = ({
VN_OWN Val vn_t8207 = rt_retain(v_2342);
VN_OWN Val vn_t8208 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8209 = ({
VN_OWN Val vn_t8210 = rt_retain(v_2342);
rt_array_length(vn_t8210);
});
VN_OWN Val vn_t8211 = ({
VN_OWN Val vn_t8212 = rt_retain(v_2341);
rt_retain(rt_rec_get(vn_t8212, 31));
});
VN_OWN Val vn_t8213 = rt_retain(v_2340);
VN_OWN Val vn_t8214 = rt_retain(v_2343);
rt_call_top(fn_493_rowCopyLabelsExcept, 6, (Val[]){vn_t8207, vn_t8208, vn_t8209, vn_t8211, vn_t8213, vn_t8214});
});
{
VN_OWN Val vn_t8215 = rt_retain(v_2343);
VN_OWN Val vn_t8216 = ({
VN_OWN Val vn_t8217 = ({
VN_OWN Val vn_t8218 = rt_retain(v_2341);
rt_retain(rt_rec_get(vn_t8218, 32));
});
rt_call_top(fn_112_arrayCopy, 1, (Val[]){vn_t8217});
});
vn_result = rt_tail_make(fn_258_tyRowId, 2, (Val[]){vn_t8215, vn_t8216});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t8202) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_493_rowCopyLabelsExcept(Val *env, Val *args) {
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
VN_OWN Val vn_t8219 = rt_retain(args[0]);
VN_OWN Val vn_t8220 = rt_retain(args[1]);
VN_OWN Val vn_t8221 = rt_retain(args[2]);
VN_OWN Val vn_t8222 = rt_retain(args[3]);
VN_OWN Val vn_t8223 = rt_retain(args[4]);
VN_OWN Val vn_t8224 = rt_retain(args[5]);
int vn_t8225 = 0;
if (!vn_t8225) {
VN_OWN Val v_2345 = rt_retain(vn_t8219);
VN_OWN Val v_2346 = rt_retain(vn_t8220);
VN_OWN Val v_2347 = rt_retain(vn_t8221);
VN_OWN Val v_2348 = rt_retain(vn_t8222);
VN_OWN Val v_2349 = rt_retain(vn_t8223);
VN_OWN Val v_2350 = rt_retain(vn_t8224);
vn_t8225 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8226 = rt_retain(v_2346);
VN_OWN Val vn_t8227 = rt_retain(v_2347);
rt_retain(vn_bool(rt_ge(vn_t8226, vn_t8227)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2351 = ({
VN_OWN Val vn_t8228 = rt_retain(v_2345);
VN_OWN Val vn_t8229 = rt_retain(v_2346);
rt_array_get(vn_t8228, vn_t8229);
});
{ VN_OWN Val v_2352 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8230 = rt_retain(v_2349);
VN_OWN Val vn_t8231 = rt_retain(v_2351);
rt_retain(vn_bool(rt_map_has(vn_t8230, vn_t8231)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t8232 = rt_retain(v_2350);
VN_OWN Val vn_t8233 = rt_retain(v_2351);
VN_OWN Val vn_t8234 = rt_int((int64_t)1LL);
(rt_map_set(vn_t8232, vn_t8233, vn_t8234), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_2345);
Val vn_ta_1 = ({
VN_OWN Val vn_t8235 = rt_retain(v_2346);
VN_OWN Val vn_t8236 = rt_int((int64_t)1LL);
rt_add(vn_t8235, vn_t8236);
});
Val vn_ta_2 = rt_retain(v_2347);
Val vn_ta_3 = rt_retain(v_2348);
Val vn_ta_4 = rt_retain(v_2349);
Val vn_ta_5 = rt_retain(v_2350);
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
if (!vn_t8225) rt_match_fail();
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
Val fn_494_inferCase(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8237 = rt_retain(args[0]);
VN_OWN Val vn_t8238 = rt_retain(args[1]);
int vn_t8239 = 0;
if (!vn_t8239) {
VN_OWN Val v_2353 = rt_retain(vn_t8237);
VN_OWN Val v_2354 = rt_retain(vn_t8238);
vn_t8239 = 1;
{
{ VN_OWN Val v_2355 = ({
VN_OWN Val vn_t8240 = ({
VN_OWN Val vn_t8241 = rt_retain(v_2353);
rt_retain(rt_rec_get(vn_t8241, 109));
});
VN_OWN Val vn_t8242 = rt_retain(v_2354);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t8240, vn_t8242});
});
{ VN_OWN Val v_2356 = ({
VN_OWN Val vn_t8243 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t8243});
});
{ VN_OWN Val v_2357 = ({
VN_OWN Val vn_t8244 = rt_retain(v_2353);
rt_retain(rt_rec_get(vn_t8244, 110));
});
{ VN_OWN Val v_2358 = ({
VN_OWN Val vn_t8245 = rt_retain(v_2357);
rt_array_length(vn_t8245);
});
{ VN_OWN Val v_2359 = ({
VN_OWN Val vn_t8246 = rt_retain(g_ctor_0);
rt_call_top(fn_339_effCurrent, 1, (Val[]){vn_t8246});
});
{ VN_OWN Val v_2360 = ({
VN_OWN Val vn_t8247 = rt_retain(v_2357);
VN_OWN Val vn_t8248 = rt_retain(v_2355);
VN_OWN Val vn_t8249 = rt_retain(v_2356);
VN_OWN Val vn_t8250 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8251 = rt_retain(v_2358);
VN_OWN Val vn_t8252 = rt_retain(v_2354);
VN_OWN Val vn_t8253 = rt_retain(v_2359);
rt_call_top(fn_495_inferCaseAlts, 7, (Val[]){vn_t8247, vn_t8248, vn_t8249, vn_t8250, vn_t8251, vn_t8252, vn_t8253});
});
{ VN_OWN Val v_2361 = ({
VN_OWN Val vn_t8254 = rt_retain(v_2357);
VN_OWN Val vn_t8255 = rt_retain(v_2355);
rt_call_top(fn_399_checkCaseExhaustive, 2, (Val[]){vn_t8254, vn_t8255});
});
vn_result = rt_retain(v_2356);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}
if (!vn_t8239) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_495_inferCaseAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t8256 = rt_retain(args[0]);
VN_OWN Val vn_t8257 = rt_retain(args[1]);
VN_OWN Val vn_t8258 = rt_retain(args[2]);
VN_OWN Val vn_t8259 = rt_retain(args[3]);
VN_OWN Val vn_t8260 = rt_retain(args[4]);
VN_OWN Val vn_t8261 = rt_retain(args[5]);
VN_OWN Val vn_t8262 = rt_retain(args[6]);
int vn_t8263 = 0;
if (!vn_t8263) {
VN_OWN Val v_2362 = rt_retain(vn_t8256);
VN_OWN Val v_2363 = rt_retain(vn_t8257);
VN_OWN Val v_2364 = rt_retain(vn_t8258);
VN_OWN Val v_2365 = rt_retain(vn_t8259);
VN_OWN Val v_2366 = rt_retain(vn_t8260);
VN_OWN Val v_2367 = rt_retain(vn_t8261);
VN_OWN Val v_2368 = rt_retain(vn_t8262);
vn_t8263 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8264 = rt_retain(v_2365);
VN_OWN Val vn_t8265 = rt_retain(v_2366);
rt_retain(vn_bool(rt_ge(vn_t8264, vn_t8265)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2369 = ({
VN_OWN Val vn_t8266 = rt_retain(v_2362);
VN_OWN Val vn_t8267 = rt_retain(v_2365);
rt_array_get(vn_t8266, vn_t8267);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8268 = ({
VN_OWN Val vn_t8271 = ({
VN_OWN Val vn_t8270 = rt_retain(v_2369);
rt_retain(rt_rec_get(vn_t8270, 111));
});
rt_retain(rt_rec_get(vn_t8271, 41));
});
VN_OWN Val vn_t8269 = rt_retain(g_ctor_178);
rt_retain(vn_bool(rt_eq(vn_t8268, vn_t8269)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2370 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8272 = ({
VN_OWN Val vn_t8274 = ({
VN_OWN Val vn_t8275 = rt_retain(v_2369);
rt_retain(rt_rec_get(vn_t8275, 52));
});
VN_OWN Val vn_t8276 = rt_retain(v_2363);
rt_call_top(fn_496_patCouldMatch, 2, (Val[]){vn_t8274, vn_t8276});
});
VN_OWN Val vn_t8273 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8272, vn_t8273)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8277 = rt_str_new("impossible case branch is reachable", 35);
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t8277});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2362);
Val vn_ta_1 = rt_retain(v_2363);
Val vn_ta_2 = rt_retain(v_2364);
Val vn_ta_3 = ({
VN_OWN Val vn_t8278 = rt_retain(v_2365);
VN_OWN Val vn_t8279 = rt_int((int64_t)1LL);
rt_add(vn_t8278, vn_t8279);
});
Val vn_ta_4 = rt_retain(v_2366);
Val vn_ta_5 = rt_retain(v_2367);
Val vn_ta_6 = rt_retain(v_2368);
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
{ VN_OWN Val v_2371 = ({
VN_OWN Val vn_t8280 = rt_retain(v_2367);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t8280});
});
{ VN_OWN Val v_2372 = ({
VN_OWN Val vn_t8281 = rt_retain(v_2363);
rt_call_top(fn_361_tyCloneFresh, 1, (Val[]){vn_t8281});
});
{ VN_OWN Val v_2373 = ({
VN_OWN Val vn_t8282 = ({
VN_OWN Val vn_t8283 = rt_retain(v_2369);
rt_retain(rt_rec_get(vn_t8283, 52));
});
VN_OWN Val vn_t8284 = rt_retain(v_2372);
VN_OWN Val vn_t8285 = rt_retain(v_2371);
rt_call_top(fn_454_inferPat, 3, (Val[]){vn_t8282, vn_t8284, vn_t8285});
});
{ VN_OWN Val v_2374 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8286 = ({
VN_OWN Val vn_t8288 = ({
VN_OWN Val vn_t8289 = rt_retain(v_2363);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t8289});
});
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t8288});
});
VN_OWN Val vn_t8287 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t8286, vn_t8287)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8290 = rt_retain(v_2363);
VN_OWN Val vn_t8291 = rt_retain(v_2372);
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t8290, vn_t8291});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2375 = ({
VN_OWN Val vn_t8292 = rt_retain(g_ctor_0);
rt_call_top(fn_337_effPush, 1, (Val[]){vn_t8292});
});
{ VN_OWN Val v_2376 = ({
VN_OWN Val vn_t8293 = ({
VN_OWN Val vn_t8294 = rt_retain(v_2369);
rt_retain(rt_rec_get(vn_t8294, 111));
});
VN_OWN Val vn_t8295 = rt_retain(v_2371);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t8293, vn_t8295});
});
{ VN_OWN Val v_2377 = ({
VN_OWN Val vn_t8296 = rt_retain(g_ctor_0);
rt_call_top(fn_338_effPop, 1, (Val[]){vn_t8296});
});
{ VN_OWN Val v_2378 = ({
VN_OWN Val vn_t8297 = rt_retain(v_2368);
VN_OWN Val vn_t8298 = rt_retain(v_2375);
rt_call_top(fn_340_effMergeInto, 2, (Val[]){vn_t8297, vn_t8298});
});
{ VN_OWN Val v_2379 = ({
VN_OWN Val vn_t8299 = rt_retain(v_2364);
VN_OWN Val vn_t8300 = rt_retain(v_2376);
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t8299, vn_t8300});
});
Val vn_ta_0 = rt_retain(v_2362);
Val vn_ta_1 = rt_retain(v_2363);
Val vn_ta_2 = rt_retain(v_2364);
Val vn_ta_3 = ({
VN_OWN Val vn_t8301 = rt_retain(v_2365);
VN_OWN Val vn_t8302 = rt_int((int64_t)1LL);
rt_add(vn_t8301, vn_t8302);
});
Val vn_ta_4 = rt_retain(v_2366);
Val vn_ta_5 = rt_retain(v_2367);
Val vn_ta_6 = rt_retain(v_2368);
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

}

}
if (!vn_t8263) rt_match_fail();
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
Val fn_496_patCouldMatch(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8303 = rt_retain(args[0]);
VN_OWN Val vn_t8304 = rt_retain(args[1]);
int vn_t8305 = 0;
if (!vn_t8305) {
VN_OWN Val v_2380 = rt_retain(vn_t8303);
VN_OWN Val v_2381 = rt_retain(vn_t8304);
vn_t8305 = 1;
{
{
VN_OWN Val vn_t8306 = rt_retain(v_2380);
int vn_t8307 = 0;
if (!vn_t8307) {
if (rt_is_adt(vn_t8306) && rt_adt_tag(vn_t8306) == 138) {
Val vn_t8308 = rt_adt_field(vn_t8306, 0);
Val vn_t8309 = rt_adt_field(vn_t8306, 1);
Val vn_t8310 = rt_adt_field(vn_t8306, 2);
VN_OWN Val v_2382 = rt_retain(vn_t8310);
vn_t8307 = 1;
{
Val vn_ta_0 = rt_retain(v_2382);
Val vn_ta_1 = rt_retain(v_2381);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}


}
}
if (!vn_t8307) {
if (rt_is_adt(vn_t8306) && rt_adt_tag(vn_t8306) == 135) {
Val vn_t8322 = rt_adt_field(vn_t8306, 0);
Val vn_t8323 = rt_adt_field(vn_t8306, 1);
Val vn_t8324 = rt_adt_field(vn_t8306, 2);
VN_OWN Val v_2383 = rt_retain(vn_t8322);
vn_t8307 = 1;
{
{ VN_OWN Val v_2384 = ({
VN_OWN Val vn_t8311 = get_3_gCtors();
VN_OWN Val vn_t8312 = rt_retain(v_2383);
rt_array_get(vn_t8311, vn_t8312);
});
{ VN_OWN Val v_2385 = ({
VN_OWN Val vn_t8313 = ({
VN_OWN Val vn_t8314 = ({
VN_OWN Val vn_t8315 = rt_retain(v_2384);
rt_retain(rt_rec_get(vn_t8315, 51));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t8314});
});
VN_OWN Val vn_t8316 = rt_int((int64_t)0LL);
rt_call_top(fn_366_tyInstantiate, 2, (Val[]){vn_t8313, vn_t8316});
});
{ VN_OWN Val v_2386 = ({
VN_OWN Val vn_t8317 = rt_retain(v_2385);
rt_call_top(fn_331_tySplitArrows, 1, (Val[]){vn_t8317});
});
{
VN_OWN Val vn_t8318 = ({
VN_OWN Val vn_t8319 = rt_retain(v_2386);
rt_retain(rt_rec_get(vn_t8319, 33));
});
VN_OWN Val vn_t8320 = ({
VN_OWN Val vn_t8321 = rt_retain(v_2381);
rt_call_top(fn_361_tyCloneFresh, 1, (Val[]){vn_t8321});
});
vn_result = rt_tail_make(fn_393_tyCompatible, 2, (Val[]){vn_t8318, vn_t8320});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t8307) {
vn_t8307 = 1;
{
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

}

}
if (!vn_t8307) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t8305) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_497_clauseHasImpossiblePattern(Val *env, Val *args) {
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
VN_OWN Val vn_t8325 = rt_retain(args[0]);
VN_OWN Val vn_t8326 = rt_retain(args[1]);
VN_OWN Val vn_t8327 = rt_retain(args[2]);
VN_OWN Val vn_t8328 = rt_retain(args[3]);
VN_OWN Val vn_t8329 = rt_retain(args[4]);
int vn_t8330 = 0;
if (!vn_t8330) {
VN_OWN Val v_2387 = rt_retain(vn_t8325);
VN_OWN Val v_2388 = rt_retain(vn_t8326);
VN_OWN Val v_2389 = rt_retain(vn_t8327);
VN_OWN Val v_2390 = rt_retain(vn_t8328);
VN_OWN Val v_2391 = rt_retain(vn_t8329);
vn_t8330 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8331 = rt_retain(v_2390);
VN_OWN Val vn_t8332 = rt_retain(v_2391);
rt_retain(vn_bool(rt_ge(vn_t8331, vn_t8332)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2392 = ({
VN_OWN Val vn_t8333 = rt_retain(v_2388);
VN_OWN Val vn_t8334 = rt_retain(v_2389);
rt_call_top(fn_437_tyArrowArgs, 2, (Val[]){vn_t8333, vn_t8334});
});
{ VN_OWN Val v_2393 = ({
VN_OWN Val vn_t8335 = rt_retain(v_2387);
VN_OWN Val vn_t8336 = rt_retain(v_2390);
rt_array_get(vn_t8335, vn_t8336);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8337 = ({
VN_OWN Val vn_t8339 = rt_retain(v_2393);
VN_OWN Val vn_t8340 = ({
VN_OWN Val vn_t8341 = rt_retain(v_2392);
VN_OWN Val vn_t8342 = rt_retain(v_2390);
rt_array_get(vn_t8341, vn_t8342);
});
rt_call_top(fn_496_patCouldMatch, 2, (Val[]){vn_t8339, vn_t8340});
});
VN_OWN Val vn_t8338 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t8337, vn_t8338)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2387);
Val vn_ta_1 = rt_retain(v_2388);
Val vn_ta_2 = rt_retain(v_2389);
Val vn_ta_3 = ({
VN_OWN Val vn_t8343 = rt_retain(v_2390);
VN_OWN Val vn_t8344 = rt_int((int64_t)1LL);
rt_add(vn_t8343, vn_t8344);
});
Val vn_ta_4 = rt_retain(v_2391);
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
if (!vn_t8330) rt_match_fail();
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
Val fn_498_inferRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8345 = rt_retain(args[0]);
VN_OWN Val vn_t8346 = rt_retain(args[1]);
int vn_t8347 = 0;
if (!vn_t8347) {
VN_OWN Val v_2394 = rt_retain(vn_t8345);
VN_OWN Val v_2395 = rt_retain(vn_t8346);
vn_t8347 = 1;
{
{ VN_OWN Val v_2396 = ({
VN_OWN Val vn_t8348 = rt_retain(v_2394);
rt_retain(rt_rec_get(vn_t8348, 112));
});
{ VN_OWN Val v_2397 = ({
VN_OWN Val vn_t8349 = rt_retain(g_ctor_0);
rt_map_new(vn_t8349);
});
{ VN_OWN Val v_2398 = ({
VN_OWN Val vn_t8350 = rt_retain(v_2396);
VN_OWN Val vn_t8351 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8352 = ({
VN_OWN Val vn_t8353 = rt_retain(v_2396);
rt_array_length(vn_t8353);
});
VN_OWN Val vn_t8354 = rt_retain(v_2395);
VN_OWN Val vn_t8355 = rt_retain(v_2397);
rt_call_top(fn_499_inferRecordFields, 5, (Val[]){vn_t8350, vn_t8351, vn_t8352, vn_t8354, vn_t8355});
});
{
VN_OWN Val vn_t8356 = rt_retain(v_2397);
VN_OWN Val vn_t8357 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_257_tyRecordId, 2, (Val[]){vn_t8356, vn_t8357});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t8347) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_499_inferRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t8358 = rt_retain(args[0]);
VN_OWN Val vn_t8359 = rt_retain(args[1]);
VN_OWN Val vn_t8360 = rt_retain(args[2]);
VN_OWN Val vn_t8361 = rt_retain(args[3]);
VN_OWN Val vn_t8362 = rt_retain(args[4]);
int vn_t8363 = 0;
if (!vn_t8363) {
VN_OWN Val v_2399 = rt_retain(vn_t8358);
VN_OWN Val v_2400 = rt_retain(vn_t8359);
VN_OWN Val v_2401 = rt_retain(vn_t8360);
VN_OWN Val v_2402 = rt_retain(vn_t8361);
VN_OWN Val v_2403 = rt_retain(vn_t8362);
vn_t8363 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8364 = rt_retain(v_2400);
VN_OWN Val vn_t8365 = rt_retain(v_2401);
rt_retain(vn_bool(rt_ge(vn_t8364, vn_t8365)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2404 = ({
VN_OWN Val vn_t8366 = rt_retain(v_2399);
VN_OWN Val vn_t8367 = rt_retain(v_2400);
rt_array_get(vn_t8366, vn_t8367);
});
{ VN_OWN Val v_2405 = ({
VN_OWN Val vn_t8368 = ({
VN_OWN Val vn_t8369 = rt_retain(v_2404);
rt_retain(rt_rec_get(vn_t8369, 74));
});
VN_OWN Val vn_t8370 = rt_retain(v_2402);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t8368, vn_t8370});
});
{ VN_OWN Val v_2406 = ({
VN_OWN Val vn_t8371 = rt_retain(v_2403);
VN_OWN Val vn_t8372 = ({
VN_OWN Val vn_t8373 = rt_retain(v_2404);
rt_retain(rt_rec_get(vn_t8373, 83));
});
VN_OWN Val vn_t8374 = rt_retain(v_2405);
(rt_map_set(vn_t8371, vn_t8372, vn_t8374), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2399);
Val vn_ta_1 = ({
VN_OWN Val vn_t8375 = rt_retain(v_2400);
VN_OWN Val vn_t8376 = rt_int((int64_t)1LL);
rt_add(vn_t8375, vn_t8376);
});
Val vn_ta_2 = rt_retain(v_2401);
Val vn_ta_3 = rt_retain(v_2402);
Val vn_ta_4 = rt_retain(v_2403);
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
if (!vn_t8363) rt_match_fail();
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
Val fn_500_inferRecordUpdate(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8377 = rt_retain(args[0]);
VN_OWN Val vn_t8378 = rt_retain(args[1]);
int vn_t8379 = 0;
if (!vn_t8379) {
VN_OWN Val v_2407 = rt_retain(vn_t8377);
VN_OWN Val v_2408 = rt_retain(vn_t8378);
vn_t8379 = 1;
{
{ VN_OWN Val v_2409 = ({
VN_OWN Val vn_t8380 = ({
VN_OWN Val vn_t8381 = rt_retain(v_2407);
rt_retain(rt_rec_get(vn_t8381, 82));
});
VN_OWN Val vn_t8382 = rt_retain(v_2408);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t8380, vn_t8382});
});
{ VN_OWN Val v_2410 = ({
VN_OWN Val vn_t8383 = rt_retain(v_2407);
rt_retain(rt_rec_get(vn_t8383, 112));
});
{ VN_OWN Val v_2411 = ({
VN_OWN Val vn_t8384 = rt_retain(v_2410);
VN_OWN Val vn_t8385 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8386 = ({
VN_OWN Val vn_t8387 = rt_retain(v_2410);
rt_array_length(vn_t8387);
});
VN_OWN Val vn_t8388 = rt_retain(v_2408);
VN_OWN Val vn_t8389 = rt_retain(v_2409);
rt_call_top(fn_501_inferUpdateFields, 5, (Val[]){vn_t8384, vn_t8385, vn_t8386, vn_t8388, vn_t8389});
});
vn_result = rt_retain(v_2409);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t8379) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_501_inferUpdateFields(Val *env, Val *args) {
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
VN_OWN Val vn_t8390 = rt_retain(args[0]);
VN_OWN Val vn_t8391 = rt_retain(args[1]);
VN_OWN Val vn_t8392 = rt_retain(args[2]);
VN_OWN Val vn_t8393 = rt_retain(args[3]);
VN_OWN Val vn_t8394 = rt_retain(args[4]);
int vn_t8395 = 0;
if (!vn_t8395) {
VN_OWN Val v_2412 = rt_retain(vn_t8390);
VN_OWN Val v_2413 = rt_retain(vn_t8391);
VN_OWN Val v_2414 = rt_retain(vn_t8392);
VN_OWN Val v_2415 = rt_retain(vn_t8393);
VN_OWN Val v_2416 = rt_retain(vn_t8394);
vn_t8395 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8396 = rt_retain(v_2413);
VN_OWN Val vn_t8397 = rt_retain(v_2414);
rt_retain(vn_bool(rt_ge(vn_t8396, vn_t8397)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2417 = ({
VN_OWN Val vn_t8398 = rt_retain(v_2412);
VN_OWN Val vn_t8399 = rt_retain(v_2413);
rt_array_get(vn_t8398, vn_t8399);
});
{ VN_OWN Val v_2418 = ({
VN_OWN Val vn_t8400 = ({
VN_OWN Val vn_t8401 = rt_retain(v_2417);
rt_retain(rt_rec_get(vn_t8401, 74));
});
VN_OWN Val vn_t8402 = rt_retain(v_2415);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t8400, vn_t8402});
});
{ VN_OWN Val v_2419 = ({
VN_OWN Val vn_t8403 = rt_retain(v_2416);
VN_OWN Val vn_t8404 = ({
VN_OWN Val vn_t8405 = rt_retain(v_2417);
rt_retain(rt_rec_get(vn_t8405, 83));
});
VN_OWN Val vn_t8406 = rt_retain(v_2418);
rt_call_top(fn_502_constrainUpdateField, 3, (Val[]){vn_t8403, vn_t8404, vn_t8406});
});
Val vn_ta_0 = rt_retain(v_2412);
Val vn_ta_1 = ({
VN_OWN Val vn_t8407 = rt_retain(v_2413);
VN_OWN Val vn_t8408 = rt_int((int64_t)1LL);
rt_add(vn_t8407, vn_t8408);
});
Val vn_ta_2 = rt_retain(v_2414);
Val vn_ta_3 = rt_retain(v_2415);
Val vn_ta_4 = rt_retain(v_2416);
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
if (!vn_t8395) rt_match_fail();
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
Val fn_502_constrainUpdateField(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8409 = rt_retain(args[0]);
VN_OWN Val vn_t8410 = rt_retain(args[1]);
VN_OWN Val vn_t8411 = rt_retain(args[2]);
int vn_t8412 = 0;
if (!vn_t8412) {
VN_OWN Val v_2420 = rt_retain(vn_t8409);
VN_OWN Val v_2421 = rt_retain(vn_t8410);
VN_OWN Val v_2422 = rt_retain(vn_t8411);
vn_t8412 = 1;
{
{ VN_OWN Val v_2423 = ({
VN_OWN Val vn_t8413 = rt_retain(v_2420);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t8413});
});
{ VN_OWN Val v_2424 = ({
VN_OWN Val vn_t8414 = rt_retain(v_2423);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t8414});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8415 = rt_retain(v_2424);
VN_OWN Val vn_t8416 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t8415, vn_t8416)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8417 = rt_retain(v_2424);
VN_OWN Val vn_t8418 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t8417, vn_t8418)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2425 = ({
VN_OWN Val vn_t8419 = rt_retain(g_ctor_0);
rt_map_new(vn_t8419);
});
{ VN_OWN Val v_2426 = ({
VN_OWN Val vn_t8420 = rt_retain(v_2425);
VN_OWN Val vn_t8421 = rt_retain(v_2421);
VN_OWN Val vn_t8422 = rt_retain(v_2422);
(rt_map_set(vn_t8420, vn_t8421, vn_t8422), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t8423 = rt_retain(v_2423);
VN_OWN Val vn_t8424 = ({
VN_OWN Val vn_t8425 = rt_retain(v_2425);
VN_OWN Val vn_t8426 = rt_int((int64_t)1LL);
rt_call_top(fn_257_tyRecordId, 2, (Val[]){vn_t8425, vn_t8426});
});
vn_result = rt_tail_make(fn_307_tyUnify, 2, (Val[]){vn_t8423, vn_t8424});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8427 = rt_retain(v_2424);
VN_OWN Val vn_t8428 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t8427, vn_t8428)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2427 = ({
VN_OWN Val vn_t8429 = rt_retain(v_2423);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t8429});
});
{ VN_OWN Val v_2428 = ({
VN_OWN Val vn_t8430 = rt_retain(v_2427);
VN_OWN Val vn_t8431 = rt_int((int64_t)1LL);
rt_array_get(vn_t8430, vn_t8431);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8432 = rt_retain(v_2428);
VN_OWN Val vn_t8433 = rt_retain(v_2421);
rt_retain(vn_bool(rt_map_has(vn_t8432, vn_t8433)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8434 = ({
VN_OWN Val vn_t8435 = rt_retain(v_2428);
VN_OWN Val vn_t8436 = rt_retain(v_2421);
VN_OWN Val vn_t8437 = rt_int((int64_t)0LL);
rt_map_get(vn_t8435, vn_t8436, vn_t8437);
});
VN_OWN Val vn_t8438 = rt_retain(v_2422);
vn_result = rt_tail_make(fn_307_tyUnify, 2, (Val[]){vn_t8434, vn_t8438});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8439 = ({
VN_OWN Val vn_t8441 = rt_retain(v_2427);
VN_OWN Val vn_t8442 = rt_int((int64_t)2LL);
rt_array_get(vn_t8441, vn_t8442);
});
VN_OWN Val vn_t8440 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8439, vn_t8440)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2429 = ({
VN_OWN Val vn_t8443 = rt_retain(v_2428);
VN_OWN Val vn_t8444 = rt_retain(v_2421);
VN_OWN Val vn_t8445 = rt_retain(v_2422);
(rt_map_set(vn_t8443, vn_t8444, vn_t8445), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{
VN_OWN Val vn_t8446 = ({
VN_OWN Val vn_t8447 = ({
VN_OWN Val vn_t8449 = rt_str_new("type error: unknown record field '", 34);
VN_OWN Val vn_t8450 = rt_retain(v_2421);
rt_str_concat(vn_t8449, vn_t8450);
});
VN_OWN Val vn_t8448 = rt_str_new("' in update", 11);
rt_str_concat(vn_t8447, vn_t8448);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t8446});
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
VN_OWN Val vn_t8451 = ({
VN_OWN Val vn_t8452 = rt_str_new("type error: record update requires a record, got ", 49);
VN_OWN Val vn_t8453 = ({
VN_OWN Val vn_t8454 = rt_retain(v_2423);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t8454});
});
rt_str_concat(vn_t8452, vn_t8453);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t8451});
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
if (!vn_t8412) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_503_inferTuple(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8455 = rt_retain(args[0]);
VN_OWN Val vn_t8456 = rt_retain(args[1]);
int vn_t8457 = 0;
if (!vn_t8457) {
VN_OWN Val v_2430 = rt_retain(vn_t8455);
VN_OWN Val v_2431 = rt_retain(vn_t8456);
vn_t8457 = 1;
{
{ VN_OWN Val v_2432 = ({
VN_OWN Val vn_t8458 = rt_retain(v_2430);
rt_retain(rt_rec_get(vn_t8458, 113));
});
{ VN_OWN Val v_2433 = ({
VN_OWN Val vn_t8459 = rt_retain(g_ctor_0);
rt_array_new(vn_t8459);
});
{ VN_OWN Val v_2434 = ({
VN_OWN Val vn_t8460 = rt_retain(v_2432);
VN_OWN Val vn_t8461 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8462 = ({
VN_OWN Val vn_t8463 = rt_retain(v_2432);
rt_array_length(vn_t8463);
});
VN_OWN Val vn_t8464 = rt_retain(v_2431);
VN_OWN Val vn_t8465 = rt_retain(v_2433);
rt_call_top(fn_504_inferTupleItems, 5, (Val[]){vn_t8460, vn_t8461, vn_t8462, vn_t8464, vn_t8465});
});
{
VN_OWN Val vn_t8466 = rt_retain(v_2433);
vn_result = rt_tail_make(fn_256_tyTupleId, 1, (Val[]){vn_t8466});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t8457) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_504_inferTupleItems(Val *env, Val *args) {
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
VN_OWN Val vn_t8467 = rt_retain(args[0]);
VN_OWN Val vn_t8468 = rt_retain(args[1]);
VN_OWN Val vn_t8469 = rt_retain(args[2]);
VN_OWN Val vn_t8470 = rt_retain(args[3]);
VN_OWN Val vn_t8471 = rt_retain(args[4]);
int vn_t8472 = 0;
if (!vn_t8472) {
VN_OWN Val v_2435 = rt_retain(vn_t8467);
VN_OWN Val v_2436 = rt_retain(vn_t8468);
VN_OWN Val v_2437 = rt_retain(vn_t8469);
VN_OWN Val v_2438 = rt_retain(vn_t8470);
VN_OWN Val v_2439 = rt_retain(vn_t8471);
vn_t8472 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8473 = rt_retain(v_2436);
VN_OWN Val vn_t8474 = rt_retain(v_2437);
rt_retain(vn_bool(rt_ge(vn_t8473, vn_t8474)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2440 = ({
VN_OWN Val vn_t8475 = rt_retain(v_2439);
VN_OWN Val vn_t8476 = ({
VN_OWN Val vn_t8477 = ({
VN_OWN Val vn_t8478 = rt_retain(v_2435);
VN_OWN Val vn_t8479 = rt_retain(v_2436);
rt_array_get(vn_t8478, vn_t8479);
});
VN_OWN Val vn_t8480 = rt_retain(v_2438);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t8477, vn_t8480});
});
(rt_array_push(vn_t8475, vn_t8476), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2435);
Val vn_ta_1 = ({
VN_OWN Val vn_t8481 = rt_retain(v_2436);
VN_OWN Val vn_t8482 = rt_int((int64_t)1LL);
rt_add(vn_t8481, vn_t8482);
});
Val vn_ta_2 = rt_retain(v_2437);
Val vn_ta_3 = rt_retain(v_2438);
Val vn_ta_4 = rt_retain(v_2439);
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
if (!vn_t8472) rt_match_fail();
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
Val fn_505_inferBinOp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8483 = rt_retain(args[0]);
VN_OWN Val vn_t8484 = rt_retain(args[1]);
int vn_t8485 = 0;
if (!vn_t8485) {
VN_OWN Val v_2441 = rt_retain(vn_t8483);
VN_OWN Val v_2442 = rt_retain(vn_t8484);
vn_t8485 = 1;
{
{ VN_OWN Val v_2443 = ({
VN_OWN Val vn_t8486 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t8486, 79));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8487 = rt_retain(v_2443);
VN_OWN Val vn_t8488 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t8487, vn_t8488)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2444 = ({
VN_OWN Val vn_t8489 = ({
VN_OWN Val vn_t8490 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t8490, 114));
});
VN_OWN Val vn_t8491 = rt_retain(v_2442);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t8489, vn_t8491});
});
{ VN_OWN Val v_2445 = ({
VN_OWN Val vn_t8492 = ({
VN_OWN Val vn_t8493 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t8493, 99));
});
VN_OWN Val vn_t8494 = rt_retain(v_2442);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t8492, vn_t8494});
});
{ VN_OWN Val v_2446 = ({
VN_OWN Val vn_t8495 = rt_str_new("Monad", 5);
VN_OWN Val vn_t8496 = rt_str_new(">>=", 3);
rt_call_top(fn_326_findClassMethodByName, 2, (Val[]){vn_t8495, vn_t8496});
});
{ VN_OWN Val v_2447 = ({
VN_OWN Val vn_t8497 = ({
VN_OWN Val vn_t8498 = ({
VN_OWN Val vn_t8499 = rt_retain(v_2446);
rt_retain(rt_rec_get(vn_t8499, 88));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t8498});
});
VN_OWN Val vn_t8500 = rt_int((int64_t)0LL);
rt_call_top(fn_366_tyInstantiate, 2, (Val[]){vn_t8497, vn_t8500});
});
{
VN_OWN Val vn_t8501 = rt_retain(v_2447);
VN_OWN Val vn_t8502 = ({
VN_OWN Val vn_t8503 = rt_retain(v_2444);
VN_OWN Val vn_t8504 = rt_retain(v_2445);
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t8503, vn_t8504});
});
VN_OWN Val vn_t8505 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8506 = rt_int((int64_t)2LL);
vn_result = rt_tail_make(fn_473_applyMethodTypes, 4, (Val[]){vn_t8501, vn_t8502, vn_t8505, vn_t8506});
}
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_2448 = ({
VN_OWN Val vn_t8507 = ({
VN_OWN Val vn_t8508 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t8508, 114));
});
VN_OWN Val vn_t8509 = rt_retain(v_2442);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t8507, vn_t8509});
});
{ VN_OWN Val v_2449 = ({
VN_OWN Val vn_t8510 = ({
VN_OWN Val vn_t8511 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t8511, 99));
});
VN_OWN Val vn_t8512 = rt_retain(v_2442);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t8510, vn_t8512});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8513 = rt_retain(v_2443);
VN_OWN Val vn_t8514 = rt_str_new("%", 1);
rt_retain(vn_bool(rt_eq(vn_t8513, vn_t8514)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2450 = ({
VN_OWN Val vn_t8515 = rt_retain(v_2448);
VN_OWN Val vn_t8516 = ({
VN_OWN Val vn_t8517 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t8517});
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t8515, vn_t8516});
});
{ VN_OWN Val v_2451 = ({
VN_OWN Val vn_t8518 = rt_retain(v_2449);
VN_OWN Val vn_t8519 = ({
VN_OWN Val vn_t8520 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t8520});
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t8518, vn_t8519});
});
{
VN_OWN Val vn_t8521 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_263_primInt, 1, (Val[]){vn_t8521});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8522 = rt_retain(v_2443);
VN_OWN Val vn_t8523 = rt_str_new("+", 1);
rt_retain(vn_bool(rt_eq(vn_t8522, vn_t8523)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8524 = rt_retain(v_2443);
VN_OWN Val vn_t8525 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t8524, vn_t8525)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8526 = rt_retain(v_2443);
VN_OWN Val vn_t8527 = rt_str_new("*", 1);
rt_retain(vn_bool(rt_eq(vn_t8526, vn_t8527)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8528 = rt_retain(v_2443);
VN_OWN Val vn_t8529 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t8528, vn_t8529)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8530 = rt_retain(v_2441);
VN_OWN Val vn_t8531 = rt_retain(v_2443);
VN_OWN Val vn_t8532 = rt_retain(v_2448);
VN_OWN Val vn_t8533 = rt_retain(v_2449);
vn_result = rt_tail_make(fn_506_inferNumericBinOp, 4, (Val[]){vn_t8530, vn_t8531, vn_t8532, vn_t8533});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8534 = rt_retain(v_2443);
VN_OWN Val vn_t8535 = rt_str_new("++", 2);
rt_retain(vn_bool(rt_eq(vn_t8534, vn_t8535)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2452 = ({
VN_OWN Val vn_t8536 = rt_retain(v_2448);
VN_OWN Val vn_t8537 = ({
VN_OWN Val vn_t8538 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t8538});
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t8536, vn_t8537});
});
{ VN_OWN Val v_2453 = ({
VN_OWN Val vn_t8539 = rt_retain(v_2449);
VN_OWN Val vn_t8540 = ({
VN_OWN Val vn_t8541 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t8541});
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t8539, vn_t8540});
});
{
VN_OWN Val vn_t8542 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_264_primString, 1, (Val[]){vn_t8542});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8543 = rt_retain(v_2443);
VN_OWN Val vn_t8544 = rt_str_new("&&", 2);
rt_retain(vn_bool(rt_eq(vn_t8543, vn_t8544)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8545 = rt_retain(v_2443);
VN_OWN Val vn_t8546 = rt_str_new("||", 2);
rt_retain(vn_bool(rt_eq(vn_t8545, vn_t8546)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2454 = ({
VN_OWN Val vn_t8547 = rt_retain(v_2448);
VN_OWN Val vn_t8548 = ({
VN_OWN Val vn_t8549 = rt_retain(g_ctor_0);
rt_call_top(fn_265_primBool, 1, (Val[]){vn_t8549});
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t8547, vn_t8548});
});
{ VN_OWN Val v_2455 = ({
VN_OWN Val vn_t8550 = rt_retain(v_2449);
VN_OWN Val vn_t8551 = ({
VN_OWN Val vn_t8552 = rt_retain(g_ctor_0);
rt_call_top(fn_265_primBool, 1, (Val[]){vn_t8552});
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t8550, vn_t8551});
});
{
VN_OWN Val vn_t8553 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_265_primBool, 1, (Val[]){vn_t8553});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8554 = rt_retain(v_2443);
VN_OWN Val vn_t8555 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t8554, vn_t8555)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8556 = rt_retain(v_2443);
VN_OWN Val vn_t8557 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t8556, vn_t8557)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2456 = ({
VN_OWN Val vn_t8558 = rt_retain(v_2448);
VN_OWN Val vn_t8559 = rt_retain(v_2449);
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t8558, vn_t8559});
});
{
VN_OWN Val vn_t8560 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_265_primBool, 1, (Val[]){vn_t8560});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8561 = rt_retain(v_2443);
VN_OWN Val vn_t8562 = rt_str_new("<", 1);
rt_retain(vn_bool(rt_eq(vn_t8561, vn_t8562)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8563 = rt_retain(v_2443);
VN_OWN Val vn_t8564 = rt_str_new("<=", 2);
rt_retain(vn_bool(rt_eq(vn_t8563, vn_t8564)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8565 = rt_retain(v_2443);
VN_OWN Val vn_t8566 = rt_str_new(">", 1);
rt_retain(vn_bool(rt_eq(vn_t8565, vn_t8566)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8567 = rt_retain(v_2443);
VN_OWN Val vn_t8568 = rt_str_new(">=", 2);
rt_retain(vn_bool(rt_eq(vn_t8567, vn_t8568)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2457 = ({
VN_OWN Val vn_t8569 = rt_retain(v_2448);
VN_OWN Val vn_t8570 = rt_retain(v_2449);
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t8569, vn_t8570});
});
{ VN_OWN Val v_2458 = ({
VN_OWN Val vn_t8571 = rt_retain(v_2448);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t8571});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8572 = ({
VN_OWN Val vn_t8574 = rt_retain(v_2458);
VN_OWN Val vn_t8575 = rt_str_new("Ord", 3);
rt_call_top(fn_324_tySatisfiesConstraintClass, 2, (Val[]){vn_t8574, vn_t8575});
});
VN_OWN Val vn_t8573 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8572, vn_t8573)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8576 = ({
VN_OWN Val vn_t8578 = rt_str_new("Ord", 3);
VN_OWN Val vn_t8579 = rt_retain(v_2458);
rt_call_top(fn_329_tyHasInstanceByKey, 2, (Val[]){vn_t8578, vn_t8579});
});
VN_OWN Val vn_t8577 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8576, vn_t8577)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8580 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_265_primBool, 1, (Val[]){vn_t8580});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_2459 = ({
VN_OWN Val vn_t8581 = rt_retain(v_2458);
rt_call_top(fn_452_tyRequireOrdered, 1, (Val[]){vn_t8581});
});
{
VN_OWN Val vn_t8582 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_265_primBool, 1, (Val[]){vn_t8582});
}
goto vn_loop_done;

}

}
}

}

}

} else {
{
VN_OWN Val vn_t8583 = ({
VN_OWN Val vn_t8584 = ({
VN_OWN Val vn_t8586 = rt_str_new("unsupported operator '", 22);
VN_OWN Val vn_t8587 = rt_retain(v_2443);
rt_str_concat(vn_t8586, vn_t8587);
});
VN_OWN Val vn_t8585 = rt_str_new("'", 1);
rt_str_concat(vn_t8584, vn_t8585);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t8583});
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
if (!vn_t8485) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_506_inferNumericBinOp(Val *env, Val *args) {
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
VN_OWN Val vn_t8588 = rt_retain(args[0]);
VN_OWN Val vn_t8589 = rt_retain(args[1]);
VN_OWN Val vn_t8590 = rt_retain(args[2]);
VN_OWN Val vn_t8591 = rt_retain(args[3]);
int vn_t8592 = 0;
if (!vn_t8592) {
VN_OWN Val v_2460 = rt_retain(vn_t8588);
VN_OWN Val v_2461 = rt_retain(vn_t8589);
VN_OWN Val v_2462 = rt_retain(vn_t8590);
VN_OWN Val v_2463 = rt_retain(vn_t8591);
vn_t8592 = 1;
{
{ VN_OWN Val v_2464 = ({
VN_OWN Val vn_t8593 = rt_retain(v_2462);
VN_OWN Val vn_t8594 = rt_retain(v_2463);
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t8593, vn_t8594});
});
{ VN_OWN Val v_2465 = ({
VN_OWN Val vn_t8595 = rt_retain(v_2462);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t8595});
});
{ VN_OWN Val v_2466 = ({
VN_OWN Val vn_t8596 = rt_retain(v_2465);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t8596});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8597 = ({
VN_OWN Val vn_t8599 = rt_retain(v_2465);
VN_OWN Val vn_t8600 = rt_str_new("Num", 3);
rt_call_top(fn_324_tySatisfiesConstraintClass, 2, (Val[]){vn_t8599, vn_t8600});
});
VN_OWN Val vn_t8598 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8597, vn_t8598)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2465);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8601 = ({
VN_OWN Val vn_t8603 = rt_str_new("Num", 3);
VN_OWN Val vn_t8604 = rt_retain(v_2465);
rt_call_top(fn_329_tyHasInstanceByKey, 2, (Val[]){vn_t8603, vn_t8604});
});
VN_OWN Val vn_t8602 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8601, vn_t8602)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2465);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8605 = rt_retain(v_2466);
VN_OWN Val vn_t8606 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t8605, vn_t8606)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8607 = rt_retain(v_2466);
VN_OWN Val vn_t8608 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t8607, vn_t8608)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2465);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8609 = rt_retain(v_2465);
rt_call_top(fn_318_tyIsFloat, 1, (Val[]){vn_t8609});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2465);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8610 = ({
VN_OWN Val vn_t8612 = rt_retain(v_2465);
rt_call_top(fn_330_tyConShortName, 1, (Val[]){vn_t8612});
});
VN_OWN Val vn_t8611 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t8610, vn_t8611)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2465);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8613 = ({
VN_OWN Val vn_t8615 = rt_retain(v_2465);
rt_call_top(fn_330_tyConShortName, 1, (Val[]){vn_t8615});
});
VN_OWN Val vn_t8614 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t8613, vn_t8614)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2465);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2467 = ({
VN_OWN Val vn_t8616 = rt_retain(v_2465);
VN_OWN Val vn_t8617 = ({
VN_OWN Val vn_t8618 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t8618});
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t8616, vn_t8617});
});
{
VN_OWN Val vn_t8619 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_263_primInt, 1, (Val[]){vn_t8619});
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
if (!vn_t8592) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_507_inferUnOp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8620 = rt_retain(args[0]);
VN_OWN Val vn_t8621 = rt_retain(args[1]);
int vn_t8622 = 0;
if (!vn_t8622) {
VN_OWN Val v_2468 = rt_retain(vn_t8620);
VN_OWN Val v_2469 = rt_retain(vn_t8621);
vn_t8622 = 1;
{
{ VN_OWN Val v_2470 = ({
VN_OWN Val vn_t8623 = ({
VN_OWN Val vn_t8624 = rt_retain(v_2468);
rt_retain(rt_rec_get(vn_t8624, 115));
});
VN_OWN Val vn_t8625 = rt_retain(v_2469);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t8623, vn_t8625});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8626 = rt_retain(v_2470);
rt_call_top(fn_318_tyIsFloat, 1, (Val[]){vn_t8626});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2471 = ({
VN_OWN Val vn_t8627 = rt_retain(v_2470);
VN_OWN Val vn_t8628 = ({
VN_OWN Val vn_t8629 = rt_retain(g_ctor_0);
rt_call_top(fn_269_primFloat, 1, (Val[]){vn_t8629});
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t8627, vn_t8628});
});
{
VN_OWN Val vn_t8630 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_269_primFloat, 1, (Val[]){vn_t8630});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_2472 = ({
VN_OWN Val vn_t8631 = rt_retain(v_2470);
VN_OWN Val vn_t8632 = ({
VN_OWN Val vn_t8633 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t8633});
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t8631, vn_t8632});
});
{
VN_OWN Val vn_t8634 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_263_primInt, 1, (Val[]){vn_t8634});
}
goto vn_loop_done;

}

}
}

}

}

}
if (!vn_t8622) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_508_countIdUsesExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8635 = rt_retain(args[0]);
VN_OWN Val vn_t8636 = rt_retain(args[1]);
int vn_t8637 = 0;
if (!vn_t8637) {
VN_OWN Val v_2473 = rt_retain(vn_t8635);
VN_OWN Val v_2474 = rt_retain(vn_t8636);
vn_t8637 = 1;
{
{ VN_OWN Val v_2475 = ({
VN_OWN Val vn_t8638 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8638, 41));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8639 = rt_retain(v_2475);
VN_OWN Val vn_t8640 = rt_retain(g_ctor_157);
rt_retain(vn_bool(rt_eq(vn_t8639, vn_t8640)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8641 = ({
VN_OWN Val vn_t8643 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8643, 26));
});
VN_OWN Val vn_t8642 = rt_retain(v_2473);
rt_retain(vn_bool(rt_eq(vn_t8641, vn_t8642)));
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
VN_OWN Val vn_t8644 = rt_retain(v_2475);
VN_OWN Val vn_t8645 = rt_retain(g_ctor_156);
rt_retain(vn_bool(rt_eq(vn_t8644, vn_t8645)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8646 = rt_retain(v_2473);
VN_OWN Val vn_t8647 = ({
VN_OWN Val vn_t8648 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8648, 71));
});
VN_OWN Val vn_t8649 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8650 = ({
VN_OWN Val vn_t8651 = ({
VN_OWN Val vn_t8652 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8652, 71));
});
rt_array_length(vn_t8651);
});
vn_result = rt_tail_make(fn_509_countIdUsesInterp, 4, (Val[]){vn_t8646, vn_t8647, vn_t8649, vn_t8650});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8653 = rt_retain(v_2475);
VN_OWN Val vn_t8654 = rt_retain(g_ctor_162);
rt_retain(vn_bool(rt_eq(vn_t8653, vn_t8654)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2476 = ({
VN_OWN Val vn_t8655 = rt_retain(v_2473);
VN_OWN Val vn_t8656 = ({
VN_OWN Val vn_t8657 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8657, 72));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8655, vn_t8656});
});
vn_result = ({
VN_OWN Val vn_t8658 = rt_retain(v_2476);
VN_OWN Val vn_t8659 = ({
VN_OWN Val vn_t8660 = rt_retain(v_2473);
VN_OWN Val vn_t8661 = ({
VN_OWN Val vn_t8662 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8662, 42));
});
VN_OWN Val vn_t8663 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8664 = ({
VN_OWN Val vn_t8665 = ({
VN_OWN Val vn_t8666 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8666, 42));
});
rt_array_length(vn_t8665);
});
rt_call_top(fn_510_countIdUsesArray, 4, (Val[]){vn_t8660, vn_t8661, vn_t8663, vn_t8664});
});
rt_add(vn_t8658, vn_t8659);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8667 = rt_retain(v_2475);
VN_OWN Val vn_t8668 = rt_retain(g_ctor_164);
rt_retain(vn_bool(rt_eq(vn_t8667, vn_t8668)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2477 = ({
VN_OWN Val vn_t8669 = rt_retain(v_2473);
VN_OWN Val vn_t8670 = ({
VN_OWN Val vn_t8671 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8671, 99));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8669, vn_t8670});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8672 = ({
VN_OWN Val vn_t8674 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8674, 26));
});
VN_OWN Val vn_t8673 = rt_retain(v_2473);
rt_retain(vn_bool(rt_eq(vn_t8672, vn_t8673)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2477);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t8675 = rt_retain(v_2477);
VN_OWN Val vn_t8676 = ({
VN_OWN Val vn_t8677 = rt_retain(v_2473);
VN_OWN Val vn_t8678 = ({
VN_OWN Val vn_t8679 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8679, 94));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8677, vn_t8678});
});
rt_add(vn_t8675, vn_t8676);
});
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8680 = rt_retain(v_2475);
VN_OWN Val vn_t8681 = rt_retain(g_ctor_165);
rt_retain(vn_bool(rt_eq(vn_t8680, vn_t8681)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2478 = ({
VN_OWN Val vn_t8682 = rt_retain(v_2473);
VN_OWN Val vn_t8683 = ({
VN_OWN Val vn_t8684 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8684, 100));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8682, vn_t8683});
});
{ VN_OWN Val v_2479 = ({
VN_OWN Val vn_t8685 = rt_retain(v_2473);
VN_OWN Val vn_t8686 = ({
VN_OWN Val vn_t8687 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8687, 101));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8685, vn_t8686});
});
vn_result = ({
VN_OWN Val vn_t8688 = ({
VN_OWN Val vn_t8690 = rt_retain(v_2478);
VN_OWN Val vn_t8691 = rt_retain(v_2479);
rt_add(vn_t8690, vn_t8691);
});
VN_OWN Val vn_t8689 = ({
VN_OWN Val vn_t8692 = rt_retain(v_2473);
VN_OWN Val vn_t8693 = ({
VN_OWN Val vn_t8694 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8694, 102));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8692, vn_t8693});
});
rt_add(vn_t8688, vn_t8689);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8695 = rt_retain(v_2475);
VN_OWN Val vn_t8696 = rt_retain(g_ctor_166);
rt_retain(vn_bool(rt_eq(vn_t8695, vn_t8696)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2480 = ({
VN_OWN Val vn_t8697 = rt_retain(v_2473);
VN_OWN Val vn_t8698 = ({
VN_OWN Val vn_t8699 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8699, 109));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8697, vn_t8698});
});
vn_result = ({
VN_OWN Val vn_t8700 = rt_retain(v_2480);
VN_OWN Val vn_t8701 = ({
VN_OWN Val vn_t8702 = rt_retain(v_2473);
VN_OWN Val vn_t8703 = ({
VN_OWN Val vn_t8704 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8704, 110));
});
VN_OWN Val vn_t8705 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8706 = ({
VN_OWN Val vn_t8707 = ({
VN_OWN Val vn_t8708 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8708, 110));
});
rt_array_length(vn_t8707);
});
rt_call_top(fn_511_countIdUsesAlts, 4, (Val[]){vn_t8702, vn_t8703, vn_t8705, vn_t8706});
});
rt_add(vn_t8700, vn_t8701);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8709 = rt_retain(v_2475);
VN_OWN Val vn_t8710 = rt_retain(g_ctor_163);
rt_retain(vn_bool(rt_eq(vn_t8709, vn_t8710)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_2473);
Val vn_ta_1 = ({
VN_OWN Val vn_t8711 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8711, 94));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8712 = rt_retain(v_2475);
VN_OWN Val vn_t8713 = rt_retain(g_ctor_167);
rt_retain(vn_bool(rt_eq(vn_t8712, vn_t8713)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8714 = rt_retain(v_2473);
VN_OWN Val vn_t8715 = ({
VN_OWN Val vn_t8716 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8716, 112));
});
VN_OWN Val vn_t8717 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8718 = ({
VN_OWN Val vn_t8719 = ({
VN_OWN Val vn_t8720 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8720, 112));
});
rt_array_length(vn_t8719);
});
vn_result = rt_tail_make(fn_512_countIdUsesFields, 4, (Val[]){vn_t8714, vn_t8715, vn_t8717, vn_t8718});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8721 = rt_retain(v_2475);
VN_OWN Val vn_t8722 = rt_retain(g_ctor_168);
rt_retain(vn_bool(rt_eq(vn_t8721, vn_t8722)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2481 = ({
VN_OWN Val vn_t8723 = rt_retain(v_2473);
VN_OWN Val vn_t8724 = ({
VN_OWN Val vn_t8725 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8725, 82));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8723, vn_t8724});
});
vn_result = ({
VN_OWN Val vn_t8726 = rt_retain(v_2481);
VN_OWN Val vn_t8727 = ({
VN_OWN Val vn_t8728 = rt_retain(v_2473);
VN_OWN Val vn_t8729 = ({
VN_OWN Val vn_t8730 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8730, 112));
});
VN_OWN Val vn_t8731 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8732 = ({
VN_OWN Val vn_t8733 = ({
VN_OWN Val vn_t8734 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8734, 112));
});
rt_array_length(vn_t8733);
});
rt_call_top(fn_512_countIdUsesFields, 4, (Val[]){vn_t8728, vn_t8729, vn_t8731, vn_t8732});
});
rt_add(vn_t8726, vn_t8727);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8735 = rt_retain(v_2475);
VN_OWN Val vn_t8736 = rt_retain(g_ctor_169);
rt_retain(vn_bool(rt_eq(vn_t8735, vn_t8736)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_2473);
Val vn_ta_1 = ({
VN_OWN Val vn_t8737 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8737, 82));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8738 = rt_retain(v_2475);
VN_OWN Val vn_t8739 = rt_retain(g_ctor_170);
rt_retain(vn_bool(rt_eq(vn_t8738, vn_t8739)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8740 = rt_retain(v_2473);
VN_OWN Val vn_t8741 = ({
VN_OWN Val vn_t8742 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8742, 113));
});
VN_OWN Val vn_t8743 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8744 = ({
VN_OWN Val vn_t8745 = ({
VN_OWN Val vn_t8746 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8746, 113));
});
rt_array_length(vn_t8745);
});
vn_result = rt_tail_make(fn_510_countIdUsesArray, 4, (Val[]){vn_t8740, vn_t8741, vn_t8743, vn_t8744});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8747 = rt_retain(v_2475);
VN_OWN Val vn_t8748 = rt_retain(g_ctor_171);
rt_retain(vn_bool(rt_eq(vn_t8747, vn_t8748)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2482 = ({
VN_OWN Val vn_t8749 = rt_retain(v_2473);
VN_OWN Val vn_t8750 = ({
VN_OWN Val vn_t8751 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8751, 114));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8749, vn_t8750});
});
vn_result = ({
VN_OWN Val vn_t8752 = rt_retain(v_2482);
VN_OWN Val vn_t8753 = ({
VN_OWN Val vn_t8754 = rt_retain(v_2473);
VN_OWN Val vn_t8755 = ({
VN_OWN Val vn_t8756 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8756, 99));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8754, vn_t8755});
});
rt_add(vn_t8752, vn_t8753);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8757 = rt_retain(v_2475);
VN_OWN Val vn_t8758 = rt_retain(g_ctor_172);
rt_retain(vn_bool(rt_eq(vn_t8757, vn_t8758)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_2473);
Val vn_ta_1 = ({
VN_OWN Val vn_t8759 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8759, 115));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8760 = rt_retain(v_2475);
VN_OWN Val vn_t8761 = rt_retain(g_ctor_177);
rt_retain(vn_bool(rt_eq(vn_t8760, vn_t8761)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_2473);
Val vn_ta_1 = ({
VN_OWN Val vn_t8762 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8762, 84));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8763 = rt_retain(v_2475);
VN_OWN Val vn_t8764 = rt_retain(g_ctor_178);
rt_retain(vn_bool(rt_eq(vn_t8763, vn_t8764)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8765 = rt_retain(v_2475);
VN_OWN Val vn_t8766 = rt_retain(g_ctor_175);
rt_retain(vn_bool(rt_eq(vn_t8765, vn_t8766)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2483 = ({
VN_OWN Val vn_t8767 = rt_retain(v_2473);
VN_OWN Val vn_t8768 = ({
VN_OWN Val vn_t8769 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8769, 103));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8767, vn_t8768});
});
{ VN_OWN Val v_2484 = ({
VN_OWN Val vn_t8770 = rt_retain(v_2473);
VN_OWN Val vn_t8771 = ({
VN_OWN Val vn_t8772 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8772, 104));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8770, vn_t8771});
});
vn_result = ({
VN_OWN Val vn_t8773 = ({
VN_OWN Val vn_t8775 = rt_retain(v_2483);
VN_OWN Val vn_t8776 = rt_retain(v_2484);
rt_add(vn_t8775, vn_t8776);
});
VN_OWN Val vn_t8774 = ({
VN_OWN Val vn_t8777 = rt_retain(v_2473);
VN_OWN Val vn_t8778 = ({
VN_OWN Val vn_t8779 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8779, 95));
});
VN_OWN Val vn_t8780 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8781 = ({
VN_OWN Val vn_t8782 = ({
VN_OWN Val vn_t8783 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t8783, 95));
});
rt_array_length(vn_t8782);
});
rt_call_top(fn_513_countIdUsesHandleClauses, 4, (Val[]){vn_t8777, vn_t8778, vn_t8780, vn_t8781});
});
rt_add(vn_t8773, vn_t8774);
});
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

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}
if (!vn_t8637) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_509_countIdUsesInterp(Val *env, Val *args) {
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
VN_OWN Val vn_t8784 = rt_retain(args[0]);
VN_OWN Val vn_t8785 = rt_retain(args[1]);
VN_OWN Val vn_t8786 = rt_retain(args[2]);
VN_OWN Val vn_t8787 = rt_retain(args[3]);
int vn_t8788 = 0;
if (!vn_t8788) {
VN_OWN Val v_2485 = rt_retain(vn_t8784);
VN_OWN Val v_2486 = rt_retain(vn_t8785);
VN_OWN Val v_2487 = rt_retain(vn_t8786);
VN_OWN Val v_2488 = rt_retain(vn_t8787);
vn_t8788 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8789 = rt_retain(v_2487);
VN_OWN Val vn_t8790 = rt_retain(v_2488);
rt_retain(vn_bool(rt_ge(vn_t8789, vn_t8790)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2489 = ({
VN_OWN Val vn_t8791 = rt_retain(v_2486);
VN_OWN Val vn_t8792 = rt_retain(v_2487);
rt_array_get(vn_t8791, vn_t8792);
});
{ VN_OWN Val v_2490 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8793 = ({
VN_OWN Val vn_t8795 = rt_retain(v_2489);
rt_retain(rt_rec_get(vn_t8795, 86));
});
VN_OWN Val vn_t8794 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8793, vn_t8794)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8796 = rt_retain(v_2485);
VN_OWN Val vn_t8797 = ({
VN_OWN Val vn_t8798 = rt_retain(v_2489);
rt_retain(rt_rec_get(vn_t8798, 87));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8796, vn_t8797});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t8799 = rt_retain(v_2490);
VN_OWN Val vn_t8800 = ({
VN_OWN Val vn_t8801 = rt_retain(v_2485);
VN_OWN Val vn_t8802 = rt_retain(v_2486);
VN_OWN Val vn_t8803 = ({
VN_OWN Val vn_t8804 = rt_retain(v_2487);
VN_OWN Val vn_t8805 = rt_int((int64_t)1LL);
rt_add(vn_t8804, vn_t8805);
});
VN_OWN Val vn_t8806 = rt_retain(v_2488);
rt_call_top(fn_509_countIdUsesInterp, 4, (Val[]){vn_t8801, vn_t8802, vn_t8803, vn_t8806});
});
rt_add(vn_t8799, vn_t8800);
});
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t8788) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_510_countIdUsesArray(Val *env, Val *args) {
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
VN_OWN Val vn_t8807 = rt_retain(args[0]);
VN_OWN Val vn_t8808 = rt_retain(args[1]);
VN_OWN Val vn_t8809 = rt_retain(args[2]);
VN_OWN Val vn_t8810 = rt_retain(args[3]);
int vn_t8811 = 0;
if (!vn_t8811) {
VN_OWN Val v_2491 = rt_retain(vn_t8807);
VN_OWN Val v_2492 = rt_retain(vn_t8808);
VN_OWN Val v_2493 = rt_retain(vn_t8809);
VN_OWN Val v_2494 = rt_retain(vn_t8810);
vn_t8811 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8812 = rt_retain(v_2493);
VN_OWN Val vn_t8813 = rt_retain(v_2494);
rt_retain(vn_bool(rt_ge(vn_t8812, vn_t8813)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2495 = ({
VN_OWN Val vn_t8814 = rt_retain(v_2491);
VN_OWN Val vn_t8815 = ({
VN_OWN Val vn_t8816 = rt_retain(v_2492);
VN_OWN Val vn_t8817 = rt_retain(v_2493);
rt_array_get(vn_t8816, vn_t8817);
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8814, vn_t8815});
});
vn_result = ({
VN_OWN Val vn_t8818 = rt_retain(v_2495);
VN_OWN Val vn_t8819 = ({
VN_OWN Val vn_t8820 = rt_retain(v_2491);
VN_OWN Val vn_t8821 = rt_retain(v_2492);
VN_OWN Val vn_t8822 = ({
VN_OWN Val vn_t8823 = rt_retain(v_2493);
VN_OWN Val vn_t8824 = rt_int((int64_t)1LL);
rt_add(vn_t8823, vn_t8824);
});
VN_OWN Val vn_t8825 = rt_retain(v_2494);
rt_call_top(fn_510_countIdUsesArray, 4, (Val[]){vn_t8820, vn_t8821, vn_t8822, vn_t8825});
});
rt_add(vn_t8818, vn_t8819);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t8811) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_511_countIdUsesAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t8826 = rt_retain(args[0]);
VN_OWN Val vn_t8827 = rt_retain(args[1]);
VN_OWN Val vn_t8828 = rt_retain(args[2]);
VN_OWN Val vn_t8829 = rt_retain(args[3]);
int vn_t8830 = 0;
if (!vn_t8830) {
VN_OWN Val v_2496 = rt_retain(vn_t8826);
VN_OWN Val v_2497 = rt_retain(vn_t8827);
VN_OWN Val v_2498 = rt_retain(vn_t8828);
VN_OWN Val v_2499 = rt_retain(vn_t8829);
vn_t8830 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8831 = rt_retain(v_2498);
VN_OWN Val vn_t8832 = rt_retain(v_2499);
rt_retain(vn_bool(rt_ge(vn_t8831, vn_t8832)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2500 = ({
VN_OWN Val vn_t8833 = rt_retain(v_2496);
VN_OWN Val vn_t8834 = ({
VN_OWN Val vn_t8837 = ({
VN_OWN Val vn_t8835 = rt_retain(v_2497);
VN_OWN Val vn_t8836 = rt_retain(v_2498);
rt_array_get(vn_t8835, vn_t8836);
});
rt_retain(rt_rec_get(vn_t8837, 111));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8833, vn_t8834});
});
vn_result = ({
VN_OWN Val vn_t8838 = rt_retain(v_2500);
VN_OWN Val vn_t8839 = ({
VN_OWN Val vn_t8840 = rt_retain(v_2496);
VN_OWN Val vn_t8841 = rt_retain(v_2497);
VN_OWN Val vn_t8842 = ({
VN_OWN Val vn_t8843 = rt_retain(v_2498);
VN_OWN Val vn_t8844 = rt_int((int64_t)1LL);
rt_add(vn_t8843, vn_t8844);
});
VN_OWN Val vn_t8845 = rt_retain(v_2499);
rt_call_top(fn_511_countIdUsesAlts, 4, (Val[]){vn_t8840, vn_t8841, vn_t8842, vn_t8845});
});
rt_add(vn_t8838, vn_t8839);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t8830) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_512_countIdUsesFields(Val *env, Val *args) {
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
VN_OWN Val vn_t8846 = rt_retain(args[0]);
VN_OWN Val vn_t8847 = rt_retain(args[1]);
VN_OWN Val vn_t8848 = rt_retain(args[2]);
VN_OWN Val vn_t8849 = rt_retain(args[3]);
int vn_t8850 = 0;
if (!vn_t8850) {
VN_OWN Val v_2501 = rt_retain(vn_t8846);
VN_OWN Val v_2502 = rt_retain(vn_t8847);
VN_OWN Val v_2503 = rt_retain(vn_t8848);
VN_OWN Val v_2504 = rt_retain(vn_t8849);
vn_t8850 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8851 = rt_retain(v_2503);
VN_OWN Val vn_t8852 = rt_retain(v_2504);
rt_retain(vn_bool(rt_ge(vn_t8851, vn_t8852)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2505 = ({
VN_OWN Val vn_t8853 = rt_retain(v_2501);
VN_OWN Val vn_t8854 = ({
VN_OWN Val vn_t8857 = ({
VN_OWN Val vn_t8855 = rt_retain(v_2502);
VN_OWN Val vn_t8856 = rt_retain(v_2503);
rt_array_get(vn_t8855, vn_t8856);
});
rt_retain(rt_rec_get(vn_t8857, 74));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8853, vn_t8854});
});
vn_result = ({
VN_OWN Val vn_t8858 = rt_retain(v_2505);
VN_OWN Val vn_t8859 = ({
VN_OWN Val vn_t8860 = rt_retain(v_2501);
VN_OWN Val vn_t8861 = rt_retain(v_2502);
VN_OWN Val vn_t8862 = ({
VN_OWN Val vn_t8863 = rt_retain(v_2503);
VN_OWN Val vn_t8864 = rt_int((int64_t)1LL);
rt_add(vn_t8863, vn_t8864);
});
VN_OWN Val vn_t8865 = rt_retain(v_2504);
rt_call_top(fn_512_countIdUsesFields, 4, (Val[]){vn_t8860, vn_t8861, vn_t8862, vn_t8865});
});
rt_add(vn_t8858, vn_t8859);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t8850) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_513_countIdUsesHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t8866 = rt_retain(args[0]);
VN_OWN Val vn_t8867 = rt_retain(args[1]);
VN_OWN Val vn_t8868 = rt_retain(args[2]);
VN_OWN Val vn_t8869 = rt_retain(args[3]);
int vn_t8870 = 0;
if (!vn_t8870) {
VN_OWN Val v_2506 = rt_retain(vn_t8866);
VN_OWN Val v_2507 = rt_retain(vn_t8867);
VN_OWN Val v_2508 = rt_retain(vn_t8868);
VN_OWN Val v_2509 = rt_retain(vn_t8869);
vn_t8870 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8871 = rt_retain(v_2508);
VN_OWN Val vn_t8872 = rt_retain(v_2509);
rt_retain(vn_bool(rt_ge(vn_t8871, vn_t8872)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2510 = ({
VN_OWN Val vn_t8873 = rt_retain(v_2506);
VN_OWN Val vn_t8874 = ({
VN_OWN Val vn_t8877 = ({
VN_OWN Val vn_t8875 = rt_retain(v_2507);
VN_OWN Val vn_t8876 = rt_retain(v_2508);
rt_array_get(vn_t8875, vn_t8876);
});
rt_retain(rt_rec_get(vn_t8877, 105));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t8873, vn_t8874});
});
vn_result = ({
VN_OWN Val vn_t8878 = rt_retain(v_2510);
VN_OWN Val vn_t8879 = ({
VN_OWN Val vn_t8880 = rt_retain(v_2506);
VN_OWN Val vn_t8881 = rt_retain(v_2507);
VN_OWN Val vn_t8882 = ({
VN_OWN Val vn_t8883 = rt_retain(v_2508);
VN_OWN Val vn_t8884 = rt_int((int64_t)1LL);
rt_add(vn_t8883, vn_t8884);
});
VN_OWN Val vn_t8885 = rt_retain(v_2509);
rt_call_top(fn_513_countIdUsesHandleClauses, 4, (Val[]){vn_t8880, vn_t8881, vn_t8882, vn_t8885});
});
rt_add(vn_t8878, vn_t8879);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t8870) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_514_markIds(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8886 = rt_retain(args[0]);
VN_OWN Val vn_t8887 = rt_retain(args[1]);
VN_OWN Val vn_t8888 = rt_retain(args[2]);
int vn_t8889 = 0;
if (!vn_t8889) {
VN_OWN Val v_2511 = rt_retain(vn_t8886);
VN_OWN Val v_2512 = rt_retain(vn_t8887);
VN_OWN Val v_2513 = rt_retain(vn_t8888);
vn_t8889 = 1;
{
{ VN_OWN Val v_2514 = ({
VN_OWN Val vn_t8890 = rt_retain(v_2511);
VN_OWN Val vn_t8891 = rt_retain(v_2512);
VN_OWN Val vn_t8892 = rt_retain(v_2513);
VN_OWN Val vn_t8893 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8894 = ({
VN_OWN Val vn_t8895 = rt_retain(v_2511);
rt_array_length(vn_t8895);
});
rt_call_top(fn_515_markIdsGo, 5, (Val[]){vn_t8890, vn_t8891, vn_t8892, vn_t8893, vn_t8894});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t8889) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_515_markIdsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t8896 = rt_retain(args[0]);
VN_OWN Val vn_t8897 = rt_retain(args[1]);
VN_OWN Val vn_t8898 = rt_retain(args[2]);
VN_OWN Val vn_t8899 = rt_retain(args[3]);
VN_OWN Val vn_t8900 = rt_retain(args[4]);
int vn_t8901 = 0;
if (!vn_t8901) {
VN_OWN Val v_2515 = rt_retain(vn_t8896);
VN_OWN Val v_2516 = rt_retain(vn_t8897);
VN_OWN Val v_2517 = rt_retain(vn_t8898);
VN_OWN Val v_2518 = rt_retain(vn_t8899);
VN_OWN Val v_2519 = rt_retain(vn_t8900);
vn_t8901 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8902 = rt_retain(v_2518);
VN_OWN Val vn_t8903 = rt_retain(v_2519);
rt_retain(vn_bool(rt_ge(vn_t8902, vn_t8903)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2520 = ({
VN_OWN Val vn_t8904 = ({
VN_OWN Val vn_t8905 = rt_retain(v_2515);
VN_OWN Val vn_t8906 = rt_retain(v_2518);
rt_array_get(vn_t8905, vn_t8906);
});
rt_str_from_int(vn_t8904);
});
{ VN_OWN Val v_2521 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8907 = rt_retain(v_2517);
VN_OWN Val vn_t8908 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t8907, vn_t8908)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8909 = rt_retain(v_2516);
VN_OWN Val vn_t8910 = rt_retain(v_2520);
(rt_map_remove(vn_t8909, vn_t8910), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t8911 = rt_retain(v_2516);
VN_OWN Val vn_t8912 = rt_retain(v_2520);
VN_OWN Val vn_t8913 = rt_int((int64_t)1LL);
(rt_map_set(vn_t8911, vn_t8912, vn_t8913), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_2515);
Val vn_ta_1 = rt_retain(v_2516);
Val vn_ta_2 = rt_retain(v_2517);
Val vn_ta_3 = ({
VN_OWN Val vn_t8914 = rt_retain(v_2518);
VN_OWN Val vn_t8915 = rt_int((int64_t)1LL);
rt_add(vn_t8914, vn_t8915);
});
Val vn_ta_4 = rt_retain(v_2519);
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
if (!vn_t8901) rt_match_fail();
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
Val fn_516_patBoundIds(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8916 = rt_retain(args[0]);
int vn_t8917 = 0;
if (!vn_t8917) {
VN_OWN Val v_2522 = rt_retain(vn_t8916);
vn_t8917 = 1;
{
{ VN_OWN Val v_2523 = ({
VN_OWN Val vn_t8918 = rt_retain(g_ctor_0);
rt_array_new(vn_t8918);
});
{ VN_OWN Val v_2524 = ({
VN_OWN Val vn_t8919 = rt_retain(v_2522);
VN_OWN Val vn_t8920 = rt_retain(v_2523);
rt_call_top(fn_517_patBoundIdsGo, 2, (Val[]){vn_t8919, vn_t8920});
});
vn_result = rt_retain(v_2523);
goto vn_loop_done;

}

}

}

}
if (!vn_t8917) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_517_patBoundIdsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8921 = rt_retain(args[0]);
VN_OWN Val vn_t8922 = rt_retain(args[1]);
int vn_t8923 = 0;
if (!vn_t8923) {
VN_OWN Val v_2525 = rt_retain(vn_t8921);
VN_OWN Val v_2526 = rt_retain(vn_t8922);
vn_t8923 = 1;
{
{
VN_OWN Val vn_t8924 = rt_retain(v_2525);
int vn_t8925 = 0;
if (!vn_t8925) {
if (rt_is_adt(vn_t8924) && rt_adt_tag(vn_t8924) == 130) {
Val vn_t8928 = rt_adt_field(vn_t8924, 0);
Val vn_t8929 = rt_adt_field(vn_t8924, 1);
VN_OWN Val v_2527 = rt_retain(vn_t8928);
vn_t8925 = 1;
{
vn_result = ({
VN_OWN Val vn_t8926 = rt_retain(v_2526);
VN_OWN Val vn_t8927 = rt_retain(v_2527);
(rt_array_push(vn_t8926, vn_t8927), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}


}
}
if (!vn_t8925) {
if (rt_is_adt(vn_t8924) && rt_adt_tag(vn_t8924) == 138) {
Val vn_t8934 = rt_adt_field(vn_t8924, 0);
Val vn_t8935 = rt_adt_field(vn_t8924, 1);
Val vn_t8936 = rt_adt_field(vn_t8924, 2);
VN_OWN Val v_2528 = rt_retain(vn_t8934);
VN_OWN Val v_2529 = rt_retain(vn_t8936);
vn_t8925 = 1;
{
{ VN_OWN Val v_2530 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8930 = rt_retain(v_2528);
VN_OWN Val vn_t8931 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t8930, vn_t8931)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8932 = rt_retain(v_2526);
VN_OWN Val vn_t8933 = rt_retain(v_2528);
(rt_array_push(vn_t8932, vn_t8933), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2529);
Val vn_ta_1 = rt_retain(v_2526);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}


}
}
if (!vn_t8925) {
if (rt_is_adt(vn_t8924) && rt_adt_tag(vn_t8924) == 135) {
Val vn_t8942 = rt_adt_field(vn_t8924, 0);
Val vn_t8943 = rt_adt_field(vn_t8924, 1);
Val vn_t8944 = rt_adt_field(vn_t8924, 2);
VN_OWN Val v_2531 = rt_retain(vn_t8944);
vn_t8925 = 1;
{
{
VN_OWN Val vn_t8937 = rt_retain(v_2531);
VN_OWN Val vn_t8938 = rt_retain(v_2526);
VN_OWN Val vn_t8939 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8940 = ({
VN_OWN Val vn_t8941 = rt_retain(v_2531);
rt_array_length(vn_t8941);
});
vn_result = rt_tail_make(fn_518_patBoundIdsList, 4, (Val[]){vn_t8937, vn_t8938, vn_t8939, vn_t8940});
}
goto vn_loop_done;

}


}
}
if (!vn_t8925) {
if (rt_is_adt(vn_t8924) && rt_adt_tag(vn_t8924) == 136) {
Val vn_t8950 = rt_adt_field(vn_t8924, 0);
VN_OWN Val v_2532 = rt_retain(vn_t8950);
vn_t8925 = 1;
{
{
VN_OWN Val vn_t8945 = rt_retain(v_2532);
VN_OWN Val vn_t8946 = rt_retain(v_2526);
VN_OWN Val vn_t8947 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8948 = ({
VN_OWN Val vn_t8949 = rt_retain(v_2532);
rt_array_length(vn_t8949);
});
vn_result = rt_tail_make(fn_518_patBoundIdsList, 4, (Val[]){vn_t8945, vn_t8946, vn_t8947, vn_t8948});
}
goto vn_loop_done;

}


}
}
if (!vn_t8925) {
if (rt_is_adt(vn_t8924) && rt_adt_tag(vn_t8924) == 137) {
Val vn_t8956 = rt_adt_field(vn_t8924, 0);
Val vn_t8957 = rt_adt_field(vn_t8924, 1);
VN_OWN Val v_2533 = rt_retain(vn_t8956);
vn_t8925 = 1;
{
{
VN_OWN Val vn_t8951 = rt_retain(v_2533);
VN_OWN Val vn_t8952 = rt_retain(v_2526);
VN_OWN Val vn_t8953 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8954 = ({
VN_OWN Val vn_t8955 = rt_retain(v_2533);
rt_array_length(vn_t8955);
});
vn_result = rt_tail_make(fn_519_patBoundIdsRecord, 4, (Val[]){vn_t8951, vn_t8952, vn_t8953, vn_t8954});
}
goto vn_loop_done;

}


}
}
if (!vn_t8925) {
vn_t8925 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t8925) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t8923) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_518_patBoundIdsList(Val *env, Val *args) {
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
VN_OWN Val vn_t8958 = rt_retain(args[0]);
VN_OWN Val vn_t8959 = rt_retain(args[1]);
VN_OWN Val vn_t8960 = rt_retain(args[2]);
VN_OWN Val vn_t8961 = rt_retain(args[3]);
int vn_t8962 = 0;
if (!vn_t8962) {
VN_OWN Val v_2534 = rt_retain(vn_t8958);
VN_OWN Val v_2535 = rt_retain(vn_t8959);
VN_OWN Val v_2536 = rt_retain(vn_t8960);
VN_OWN Val v_2537 = rt_retain(vn_t8961);
vn_t8962 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8963 = rt_retain(v_2536);
VN_OWN Val vn_t8964 = rt_retain(v_2537);
rt_retain(vn_bool(rt_ge(vn_t8963, vn_t8964)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2538 = ({
VN_OWN Val vn_t8965 = ({
VN_OWN Val vn_t8966 = rt_retain(v_2534);
VN_OWN Val vn_t8967 = rt_retain(v_2536);
rt_array_get(vn_t8966, vn_t8967);
});
VN_OWN Val vn_t8968 = rt_retain(v_2535);
rt_call_top(fn_517_patBoundIdsGo, 2, (Val[]){vn_t8965, vn_t8968});
});
Val vn_ta_0 = rt_retain(v_2534);
Val vn_ta_1 = rt_retain(v_2535);
Val vn_ta_2 = ({
VN_OWN Val vn_t8969 = rt_retain(v_2536);
VN_OWN Val vn_t8970 = rt_int((int64_t)1LL);
rt_add(vn_t8969, vn_t8970);
});
Val vn_ta_3 = rt_retain(v_2537);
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
if (!vn_t8962) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_519_patBoundIdsRecord(Val *env, Val *args) {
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
VN_OWN Val vn_t8971 = rt_retain(args[0]);
VN_OWN Val vn_t8972 = rt_retain(args[1]);
VN_OWN Val vn_t8973 = rt_retain(args[2]);
VN_OWN Val vn_t8974 = rt_retain(args[3]);
int vn_t8975 = 0;
if (!vn_t8975) {
VN_OWN Val v_2539 = rt_retain(vn_t8971);
VN_OWN Val v_2540 = rt_retain(vn_t8972);
VN_OWN Val v_2541 = rt_retain(vn_t8973);
VN_OWN Val v_2542 = rt_retain(vn_t8974);
vn_t8975 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8976 = rt_retain(v_2541);
VN_OWN Val vn_t8977 = rt_retain(v_2542);
rt_retain(vn_bool(rt_ge(vn_t8976, vn_t8977)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t8978 = ({
VN_OWN Val vn_t8980 = rt_retain(v_2539);
VN_OWN Val vn_t8981 = rt_retain(v_2541);
rt_array_get(vn_t8980, vn_t8981);
});
int vn_t8979 = 0;
if (!vn_t8979) {
if (rt_is_adt(vn_t8978) && rt_adt_tag(vn_t8978) == 128) {
Val vn_t8986 = rt_adt_field(vn_t8978, 0);
Val vn_t8987 = rt_adt_field(vn_t8978, 1);
Val vn_t8988 = rt_adt_field(vn_t8978, 2);
VN_OWN Val v_2543 = rt_retain(vn_t8988);
vn_t8979 = 1;
{
{ VN_OWN Val v_2544 = ({
VN_OWN Val vn_t8982 = rt_retain(v_2543);
VN_OWN Val vn_t8983 = rt_retain(v_2540);
rt_call_top(fn_517_patBoundIdsGo, 2, (Val[]){vn_t8982, vn_t8983});
});
Val vn_ta_0 = rt_retain(v_2539);
Val vn_ta_1 = rt_retain(v_2540);
Val vn_ta_2 = ({
VN_OWN Val vn_t8984 = rt_retain(v_2541);
VN_OWN Val vn_t8985 = rt_int((int64_t)1LL);
rt_add(vn_t8984, vn_t8985);
});
Val vn_ta_3 = rt_retain(v_2542);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}


}
}
if (!vn_t8979) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t8975) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_520_collectModuleSigs(Val *env, Val *args) {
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
VN_OWN Val vn_t8989 = rt_retain(args[0]);
VN_OWN Val vn_t8990 = rt_retain(args[1]);
VN_OWN Val vn_t8991 = rt_retain(args[2]);
VN_OWN Val vn_t8992 = rt_retain(args[3]);
int vn_t8993 = 0;
if (!vn_t8993) {
VN_OWN Val v_2545 = rt_retain(vn_t8989);
VN_OWN Val v_2546 = rt_retain(vn_t8990);
VN_OWN Val v_2547 = rt_retain(vn_t8991);
VN_OWN Val v_2548 = rt_retain(vn_t8992);
vn_t8993 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8994 = rt_retain(v_2546);
VN_OWN Val vn_t8995 = rt_retain(v_2547);
rt_retain(vn_bool(rt_ge(vn_t8994, vn_t8995)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2549 = ({
VN_OWN Val vn_t8996 = rt_retain(v_2545);
VN_OWN Val vn_t8997 = rt_retain(v_2546);
rt_array_get(vn_t8996, vn_t8997);
});
{ VN_OWN Val v_2550 = ({
VN_OWN Val vn_t8998 = rt_retain(v_2549);
Val vn_t8999 = 0;
int vn_t9000 = 0;
if (!vn_t9000) {
if (rt_is_adt(vn_t8998) && rt_adt_tag(vn_t8998) == 121) {
Val vn_t9011 = rt_adt_field(vn_t8998, 0);
Val vn_t9012 = rt_adt_field(vn_t8998, 1);
Val vn_t9013 = rt_adt_field(vn_t8998, 2);
Val vn_t9014 = rt_adt_field(vn_t8998, 3);
Val vn_t9015 = rt_adt_field(vn_t8998, 4);
VN_OWN Val v_2551 = rt_retain(vn_t9011);
VN_OWN Val v_2552 = rt_retain(vn_t9012);
VN_OWN Val v_2553 = rt_retain(vn_t9013);
vn_t9000 = 1;
vn_t8999 = ({
VN_OWN Val vn_c = rt_retain(v_2553);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9001 = rt_retain(v_2548);
VN_OWN Val vn_t9002 = rt_retain(v_2551);
rt_retain(vn_bool(rt_map_has(vn_t9001, vn_t9002)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9003 = ({
VN_OWN Val vn_t9004 = ({
VN_OWN Val vn_t9006 = rt_str_new("duplicate type signature for '", 30);
VN_OWN Val vn_t9007 = rt_retain(v_2551);
rt_str_concat(vn_t9006, vn_t9007);
});
VN_OWN Val vn_t9005 = rt_str_new("'", 1);
rt_str_concat(vn_t9004, vn_t9005);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t9003});
})) : (({
VN_OWN Val vn_t9008 = rt_retain(v_2548);
VN_OWN Val vn_t9009 = rt_retain(v_2551);
VN_OWN Val vn_t9010 = rt_retain(v_2552);
(rt_map_set(vn_t9008, vn_t9009, vn_t9010), rt_retain(g_ctor_0));
}));
}));
});


}
}
if (!vn_t9000) {
vn_t9000 = 1;
vn_t8999 = rt_int((int64_t)0LL);

}
if (!vn_t9000) rt_match_fail();
vn_t8999;
});
Val vn_ta_0 = rt_retain(v_2545);
Val vn_ta_1 = ({
VN_OWN Val vn_t9016 = rt_retain(v_2546);
VN_OWN Val vn_t9017 = rt_int((int64_t)1LL);
rt_add(vn_t9016, vn_t9017);
});
Val vn_ta_2 = rt_retain(v_2547);
Val vn_ta_3 = rt_retain(v_2548);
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
if (!vn_t8993) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_521_setWrapperScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9018 = rt_retain(args[0]);
VN_OWN Val vn_t9019 = rt_retain(args[1]);
int vn_t9020 = 0;
if (!vn_t9020) {
VN_OWN Val v_2554 = rt_retain(vn_t9018);
VN_OWN Val v_2555 = rt_retain(vn_t9019);
vn_t9020 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9021 = ({
VN_OWN Val vn_t9023 = rt_retain(v_2554);
rt_retain(rt_rec_get(vn_t9023, 11));
});
VN_OWN Val vn_t9022 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9021, vn_t9022)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9024 = ({
VN_OWN Val vn_t9026 = ({
VN_OWN Val vn_t9025 = rt_retain(v_2554);
rt_retain(rt_rec_get(vn_t9025, 12));
});
rt_retain(rt_rec_get(vn_t9026, 73));
});
VN_OWN Val vn_t9027 = rt_retain(v_2555);
vn_result = rt_tail_make(fn_368_schemeBoxSet, 2, (Val[]){vn_t9024, vn_t9027});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t9028 = ({
VN_OWN Val vn_t9030 = ({
VN_OWN Val vn_t9029 = rt_retain(v_2554);
rt_retain(rt_rec_get(vn_t9029, 12));
});
rt_retain(rt_rec_get(vn_t9030, 75));
});
VN_OWN Val vn_t9031 = rt_retain(v_2555);
vn_result = rt_tail_make(fn_368_schemeBoxSet, 2, (Val[]){vn_t9028, vn_t9031});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t9020) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_522_attachModuleSchemes(Val *env, Val *args) {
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
VN_OWN Val vn_t9032 = rt_retain(args[0]);
VN_OWN Val vn_t9033 = rt_retain(args[1]);
VN_OWN Val vn_t9034 = rt_retain(args[2]);
VN_OWN Val vn_t9035 = rt_retain(args[3]);
VN_OWN Val vn_t9036 = rt_retain(args[4]);
int vn_t9037 = 0;
if (!vn_t9037) {
VN_OWN Val v_2556 = rt_retain(vn_t9032);
VN_OWN Val v_2557 = rt_retain(vn_t9033);
VN_OWN Val v_2558 = rt_retain(vn_t9034);
VN_OWN Val v_2559 = rt_retain(vn_t9035);
VN_OWN Val v_2560 = rt_retain(vn_t9036);
vn_t9037 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9038 = rt_retain(v_2559);
VN_OWN Val vn_t9039 = rt_retain(v_2560);
rt_retain(vn_bool(rt_ge(vn_t9038, vn_t9039)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2561 = ({
VN_OWN Val vn_t9040 = rt_retain(v_2557);
VN_OWN Val vn_t9041 = rt_retain(v_2559);
rt_array_get(vn_t9040, vn_t9041);
});
{ VN_OWN Val v_2562 = ({
VN_OWN Val vn_t9042 = ({
VN_OWN Val vn_t9043 = rt_retain(v_2556);
rt_retain(rt_rec_get(vn_t9043, 116));
});
VN_OWN Val vn_t9044 = rt_retain(v_2561);
VN_OWN Val vn_t9045 = rt_int((int64_t)0LL);
rt_map_get(vn_t9042, vn_t9044, vn_t9045);
});
{ VN_OWN Val v_2563 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9046 = rt_retain(v_2558);
VN_OWN Val vn_t9047 = rt_retain(v_2561);
rt_retain(vn_bool(rt_map_has(vn_t9046, vn_t9047)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2564 = ({
VN_OWN Val vn_t9048 = ({
VN_OWN Val vn_t9049 = rt_retain(v_2558);
VN_OWN Val vn_t9050 = rt_retain(v_2561);
VN_OWN Val vn_t9051 = rt_int((int64_t)0LL);
rt_map_get(vn_t9049, vn_t9050, vn_t9051);
});
rt_call_top(fn_427_resolveTyScheme, 1, (Val[]){vn_t9048});
});
({
VN_OWN Val vn_t9052 = rt_retain(v_2562);
VN_OWN Val vn_t9053 = rt_retain(v_2564);
rt_call_top(fn_521_setWrapperScheme, 2, (Val[]){vn_t9052, vn_t9053});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t9054 = ({
VN_OWN Val vn_t9056 = rt_retain(v_2562);
rt_retain(rt_rec_get(vn_t9056, 11));
});
VN_OWN Val vn_t9055 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9054, vn_t9055)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t9057 = ({
VN_OWN Val vn_t9060 = ({
VN_OWN Val vn_t9059 = rt_retain(v_2562);
rt_retain(rt_rec_get(vn_t9059, 12));
});
rt_retain(rt_rec_get(vn_t9060, 117));
});
VN_OWN Val vn_t9058 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9057, vn_t9058)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t9061 = rt_retain(v_2562);
VN_OWN Val vn_t9062 = ({
VN_OWN Val vn_t9063 = rt_retain(g_ctor_0);
rt_call_top(fn_371_anyScheme, 1, (Val[]){vn_t9063});
});
rt_call_top(fn_521_setWrapperScheme, 2, (Val[]){vn_t9061, vn_t9062});
}));
}));
});
Val vn_ta_0 = rt_retain(v_2556);
Val vn_ta_1 = rt_retain(v_2557);
Val vn_ta_2 = rt_retain(v_2558);
Val vn_ta_3 = ({
VN_OWN Val vn_t9064 = rt_retain(v_2559);
VN_OWN Val vn_t9065 = rt_int((int64_t)1LL);
rt_add(vn_t9064, vn_t9065);
});
Val vn_ta_4 = rt_retain(v_2560);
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
if (!vn_t9037) rt_match_fail();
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
Val fn_523_checkModuleBodies(Val *env, Val *args) {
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
VN_OWN Val vn_t9066 = rt_retain(args[0]);
VN_OWN Val vn_t9067 = rt_retain(args[1]);
VN_OWN Val vn_t9068 = rt_retain(args[2]);
VN_OWN Val vn_t9069 = rt_retain(args[3]);
VN_OWN Val vn_t9070 = rt_retain(args[4]);
int vn_t9071 = 0;
if (!vn_t9071) {
VN_OWN Val v_2565 = rt_retain(vn_t9066);
VN_OWN Val v_2566 = rt_retain(vn_t9067);
VN_OWN Val v_2567 = rt_retain(vn_t9068);
VN_OWN Val v_2568 = rt_retain(vn_t9069);
VN_OWN Val v_2569 = rt_retain(vn_t9070);
vn_t9071 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9072 = rt_retain(v_2568);
VN_OWN Val vn_t9073 = rt_retain(v_2569);
rt_retain(vn_bool(rt_ge(vn_t9072, vn_t9073)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2570 = ({
VN_OWN Val vn_t9074 = rt_retain(v_2566);
VN_OWN Val vn_t9075 = rt_retain(v_2568);
rt_array_get(vn_t9074, vn_t9075);
});
{ VN_OWN Val v_2571 = ({
VN_OWN Val vn_t9076 = ({
VN_OWN Val vn_t9077 = rt_retain(v_2565);
rt_retain(rt_rec_get(vn_t9077, 116));
});
VN_OWN Val vn_t9078 = rt_retain(v_2570);
VN_OWN Val vn_t9079 = rt_int((int64_t)0LL);
rt_map_get(vn_t9076, vn_t9078, vn_t9079);
});
{ VN_OWN Val v_2572 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9080 = rt_retain(v_2567);
VN_OWN Val vn_t9081 = rt_retain(v_2570);
rt_retain(vn_bool(rt_map_has(vn_t9080, vn_t9081)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9082 = ({
VN_OWN Val vn_t9084 = rt_retain(v_2571);
rt_retain(rt_rec_get(vn_t9084, 11));
});
VN_OWN Val vn_t9083 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9082, vn_t9083)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9085 = rt_retain(v_2570);
VN_OWN Val vn_t9086 = ({
VN_OWN Val vn_t9087 = rt_retain(v_2571);
rt_retain(rt_rec_get(vn_t9087, 12));
});
rt_call_top(fn_560_checkFuncDef, 2, (Val[]){vn_t9085, vn_t9086});
})) : (({
VN_OWN Val vn_t9088 = rt_retain(v_2570);
VN_OWN Val vn_t9089 = ({
VN_OWN Val vn_t9090 = rt_retain(v_2571);
rt_retain(rt_rec_get(vn_t9090, 12));
});
rt_call_top(fn_524_checkValDef, 2, (Val[]){vn_t9088, vn_t9089});
}));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t9091 = ({
VN_OWN Val vn_t9093 = rt_retain(v_2571);
rt_retain(rt_rec_get(vn_t9093, 11));
});
VN_OWN Val vn_t9092 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9091, vn_t9092)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t9094 = ({
VN_OWN Val vn_t9097 = ({
VN_OWN Val vn_t9096 = rt_retain(v_2571);
rt_retain(rt_rec_get(vn_t9096, 12));
});
rt_retain(rt_rec_get(vn_t9097, 117));
});
VN_OWN Val vn_t9095 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9094, vn_t9095)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9098 = rt_retain(v_2570);
VN_OWN Val vn_t9099 = ({
VN_OWN Val vn_t9100 = rt_retain(v_2571);
rt_retain(rt_rec_get(vn_t9100, 12));
});
rt_call_top(fn_560_checkFuncDef, 2, (Val[]){vn_t9098, vn_t9099});
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_2565);
Val vn_ta_1 = rt_retain(v_2566);
Val vn_ta_2 = rt_retain(v_2567);
Val vn_ta_3 = ({
VN_OWN Val vn_t9101 = rt_retain(v_2568);
VN_OWN Val vn_t9102 = rt_int((int64_t)1LL);
rt_add(vn_t9101, vn_t9102);
});
Val vn_ta_4 = rt_retain(v_2569);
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
if (!vn_t9071) rt_match_fail();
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
Val fn_524_checkValDef(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9103 = rt_retain(args[0]);
VN_OWN Val vn_t9104 = rt_retain(args[1]);
int vn_t9105 = 0;
if (!vn_t9105) {
VN_OWN Val v_2573 = rt_retain(vn_t9103);
VN_OWN Val v_2574 = rt_retain(vn_t9104);
vn_t9105 = 1;
{
{ VN_OWN Val v_2575 = ({
VN_OWN Val vn_t9106 = ({
VN_OWN Val vn_t9107 = ({
VN_OWN Val vn_t9108 = rt_retain(v_2574);
rt_retain(rt_rec_get(vn_t9108, 75));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t9107});
});
VN_OWN Val vn_t9109 = rt_int((int64_t)1LL);
rt_call_top(fn_355_tyInstantiateScheme, 2, (Val[]){vn_t9106, vn_t9109});
});
{ VN_OWN Val v_2576 = ({
VN_OWN Val vn_t9110 = rt_retain(v_2575);
rt_retain(rt_rec_get(vn_t9110, 48));
});
{ VN_OWN Val v_2577 = ({
VN_OWN Val vn_t9111 = rt_retain(g_ctor_0);
rt_call_top(fn_242_tcCtxGet, 1, (Val[]){vn_t9111});
});
{ VN_OWN Val v_2578 = ({
VN_OWN Val vn_t9112 = ({
VN_OWN Val vn_t9113 = rt_retain(v_2575);
rt_retain(rt_rec_get(vn_t9113, 50));
});
rt_call_top(fn_243_tcCtxSet, 1, (Val[]){vn_t9112});
});
{ VN_OWN Val v_2579 = ({
VN_OWN Val vn_t9114 = rt_retain(g_ctor_0);
rt_call_top(fn_337_effPush, 1, (Val[]){vn_t9114});
});
{ VN_OWN Val v_2580 = ({
VN_OWN Val vn_t9115 = ({
VN_OWN Val vn_t9116 = ({
VN_OWN Val vn_t9117 = rt_retain(v_2574);
rt_retain(rt_rec_get(vn_t9117, 118));
});
VN_OWN Val vn_t9118 = rt_int((int64_t)0LL);
rt_array_get(vn_t9116, vn_t9118);
});
VN_OWN Val vn_t9119 = ({
VN_OWN Val vn_t9120 = rt_retain(g_ctor_0);
rt_map_new(vn_t9120);
});
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t9115, vn_t9119});
});
{ VN_OWN Val v_2581 = ({
VN_OWN Val vn_t9121 = rt_retain(g_ctor_0);
rt_call_top(fn_338_effPop, 1, (Val[]){vn_t9121});
});
{ VN_OWN Val v_2582 = ({
VN_OWN Val vn_t9122 = rt_retain(v_2579);
rt_call_top(fn_346_effFrameToRow, 1, (Val[]){vn_t9122});
});
{ VN_OWN Val v_2583 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9123 = ({
VN_OWN Val vn_t9125 = rt_retain(v_2576);
rt_call_top(fn_526_tyIsMainFn, 1, (Val[]){vn_t9125});
});
VN_OWN Val vn_t9124 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9123, vn_t9124)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2584 = ({
VN_OWN Val vn_t9126 = rt_retain(v_2576);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t9126});
});
({
VN_OWN Val v_2585 = ({
VN_OWN Val vn_t9127 = rt_retain(v_2584);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t9127});
});
({
VN_OWN Val v_2586 = ({
VN_OWN Val vn_t9128 = rt_retain(v_2585);
VN_OWN Val vn_t9129 = rt_int((int64_t)2LL);
rt_array_get(vn_t9128, vn_t9129);
});
({
VN_OWN Val v_2587 = ({
VN_OWN Val vn_t9130 = rt_retain(v_2585);
VN_OWN Val vn_t9131 = rt_int((int64_t)3LL);
rt_array_get(vn_t9130, vn_t9131);
});
({
VN_OWN Val v_2588 = ({
VN_OWN Val vn_t9132 = rt_retain(v_2580);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t9132});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9133 = ({
VN_OWN Val vn_t9135 = rt_retain(v_2588);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t9135});
});
VN_OWN Val vn_t9134 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t9133, vn_t9134)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9136 = rt_retain(v_2580);
VN_OWN Val vn_t9137 = rt_retain(v_2576);
rt_call_top(fn_306_tySubsume, 2, (Val[]){vn_t9136, vn_t9137});
})) : (({
VN_OWN Val v_2589 = ({
VN_OWN Val vn_t9138 = rt_retain(v_2580);
VN_OWN Val vn_t9139 = rt_retain(v_2586);
rt_call_top(fn_306_tySubsume, 2, (Val[]){vn_t9138, vn_t9139});
});
({
VN_OWN Val v_2590 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9140 = ({
VN_OWN Val vn_t9142 = rt_retain(v_2582);
VN_OWN Val vn_t9143 = rt_retain(v_2587);
rt_call_top(fn_296_rowSubsume, 2, (Val[]){vn_t9142, vn_t9143});
});
VN_OWN Val vn_t9141 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9140, vn_t9141)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t9144 = ({
VN_OWN Val vn_t9145 = ({
VN_OWN Val vn_t9147 = ({
VN_OWN Val vn_t9149 = ({
VN_OWN Val vn_t9151 = rt_str_new("type error: effect mismatch: actual {", 37);
VN_OWN Val vn_t9152 = ({
VN_OWN Val vn_t9153 = rt_retain(v_2582);
rt_call_top(fn_277_tyRowToString, 1, (Val[]){vn_t9153});
});
rt_str_concat(vn_t9151, vn_t9152);
});
VN_OWN Val vn_t9150 = rt_str_new("}, expected {", 13);
rt_str_concat(vn_t9149, vn_t9150);
});
VN_OWN Val vn_t9148 = ({
VN_OWN Val vn_t9154 = rt_retain(v_2587);
rt_call_top(fn_277_tyRowToString, 1, (Val[]){vn_t9154});
});
rt_str_concat(vn_t9147, vn_t9148);
});
VN_OWN Val vn_t9146 = rt_str_new("}", 1);
rt_str_concat(vn_t9145, vn_t9146);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t9144});
}));
});
({
VN_OWN Val vn_t9155 = rt_retain(v_2574);
rt_call_top(fn_525_wrapValueLambda, 1, (Val[]){vn_t9155});
});
});
}));
});
});
});
});
});
})) : (({
VN_OWN Val v_2591 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9156 = ({
VN_OWN Val vn_t9158 = rt_retain(v_2582);
VN_OWN Val vn_t9159 = ({
VN_OWN Val vn_t9160 = rt_retain(g_ctor_0);
rt_call_top(fn_259_tyEmptyRowId, 1, (Val[]){vn_t9160});
});
rt_call_top(fn_296_rowSubsume, 2, (Val[]){vn_t9158, vn_t9159});
});
VN_OWN Val vn_t9157 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9156, vn_t9157)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t9161 = ({
VN_OWN Val vn_t9162 = ({
VN_OWN Val vn_t9164 = rt_str_new("type error: top-level value '", 29);
VN_OWN Val vn_t9165 = rt_retain(v_2573);
rt_str_concat(vn_t9164, vn_t9165);
});
VN_OWN Val vn_t9163 = rt_str_new("' has effects", 13);
rt_str_concat(vn_t9162, vn_t9163);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t9161});
}));
});
({
VN_OWN Val vn_t9166 = rt_retain(v_2580);
VN_OWN Val vn_t9167 = rt_retain(v_2576);
rt_call_top(fn_306_tySubsume, 2, (Val[]){vn_t9166, vn_t9167});
});
}));
});
{ VN_OWN Val v_2592 = ({
VN_OWN Val vn_t9168 = rt_retain(v_2577);
rt_call_top(fn_243_tcCtxSet, 1, (Val[]){vn_t9168});
});
{
VN_OWN Val vn_t9169 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_240_defaultInferredLits, 1, (Val[]){vn_t9169});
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
if (!vn_t9105) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_525_wrapValueLambda(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9170 = rt_retain(args[0]);
int vn_t9171 = 0;
if (!vn_t9171) {
VN_OWN Val v_2593 = rt_retain(vn_t9170);
vn_t9171 = 1;
{
{ VN_OWN Val v_2594 = ({
VN_OWN Val vn_t9172 = ({
VN_OWN Val vn_t9173 = rt_retain(v_2593);
rt_retain(rt_rec_get(vn_t9173, 118));
});
VN_OWN Val vn_t9174 = rt_int((int64_t)0LL);
rt_array_get(vn_t9172, vn_t9174);
});
{ VN_OWN Val v_2595 = ({
VN_OWN Val vn_t9175 = rt_retain(g_ctor_0);
rt_call_top(fn_164_freshVarId, 1, (Val[]){vn_t9175});
});
{ VN_OWN Val v_2596 = ({
VN_OWN Val vn_t9176 = rt_retain(g_ctor_163);
VN_OWN Val vn_t9177 = ({
VN_OWN Val vn_t9178 = rt_retain(v_2595);
rt_call_top(fn_152_arrayOf, 1, (Val[]){vn_t9178});
});
VN_OWN Val vn_t9179 = rt_retain(v_2594);
VN_OWN Val vn_t9180 = ({
VN_OWN Val vn_t9181 = rt_retain(g_ctor_0);
rt_call_top(fn_165_freshLamId, 1, (Val[]){vn_t9181});
});
VN_OWN Val vn_t9182 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 93, 94, 119, 81}, (const Val[]){vn_t9176, vn_t9177, vn_t9179, vn_t9180, vn_t9182});
});
vn_result = ({
VN_OWN Val vn_t9183 = ({
VN_OWN Val vn_t9184 = rt_retain(v_2593);
rt_retain(rt_rec_get(vn_t9184, 118));
});
VN_OWN Val vn_t9185 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9186 = rt_retain(v_2596);
(rt_array_set(vn_t9183, vn_t9185, vn_t9186), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t9171) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_526_tyIsMainFn(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9187 = rt_retain(args[0]);
int vn_t9188 = 0;
if (!vn_t9188) {
VN_OWN Val v_2597 = rt_retain(vn_t9187);
vn_t9188 = 1;
{
{ VN_OWN Val v_2598 = ({
VN_OWN Val vn_t9189 = rt_retain(v_2597);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t9189});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9190 = ({
VN_OWN Val vn_t9192 = rt_retain(v_2598);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t9192});
});
VN_OWN Val vn_t9191 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_ne(vn_t9190, vn_t9191)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2599 = ({
VN_OWN Val vn_t9193 = rt_retain(v_2598);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t9193});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9194 = ({
VN_OWN Val vn_t9195 = rt_retain(v_2599);
VN_OWN Val vn_t9196 = rt_int((int64_t)1LL);
rt_array_get(vn_t9195, vn_t9196);
});
VN_OWN Val vn_t9197 = rt_str_new("Unit", 4);
rt_call_top(fn_319_tyIsConNamed, 2, (Val[]){vn_t9194, vn_t9197});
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
if (!vn_t9188) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_527_tcTermVar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9198 = rt_retain(args[0]);
int vn_t9199 = 0;
if (!vn_t9199) {
VN_OWN Val v_2600 = rt_retain(vn_t9198);
vn_t9199 = 1;
{
{ VN_OWN Val v_2601 = ({
VN_OWN Val vn_t9200 = rt_retain(v_2600);
rt_str_from_int(vn_t9200);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9201 = get_18_gTcTermVarMap();
VN_OWN Val vn_t9202 = rt_retain(v_2601);
rt_retain(vn_bool(rt_map_has(vn_t9201, vn_t9202)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9203 = get_18_gTcTermVarMap();
VN_OWN Val vn_t9204 = rt_retain(v_2601);
VN_OWN Val vn_t9205 = rt_int((int64_t)0LL);
rt_map_get(vn_t9203, vn_t9204, vn_t9205);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_2602 = ({
VN_OWN Val vn_t9206 = rt_int((int64_t)1LL);
rt_call_top(fn_248_tyFreshVarFlag, 1, (Val[]){vn_t9206});
});
{ VN_OWN Val v_2603 = ({
VN_OWN Val vn_t9207 = get_18_gTcTermVarMap();
VN_OWN Val vn_t9208 = rt_retain(v_2601);
VN_OWN Val vn_t9209 = rt_retain(v_2602);
(rt_map_set(vn_t9207, vn_t9208, vn_t9209), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_2602);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t9199) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_528_patTerm(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9210 = rt_retain(args[0]);
int vn_t9211 = 0;
if (!vn_t9211) {
VN_OWN Val v_2604 = rt_retain(vn_t9210);
vn_t9211 = 1;
{
{
VN_OWN Val vn_t9212 = rt_retain(v_2604);
int vn_t9213 = 0;
if (!vn_t9213) {
if (rt_is_adt(vn_t9212) && rt_adt_tag(vn_t9212) == 130) {
Val vn_t9215 = rt_adt_field(vn_t9212, 0);
Val vn_t9216 = rt_adt_field(vn_t9212, 1);
VN_OWN Val v_2605 = rt_retain(vn_t9215);
vn_t9213 = 1;
{
{
VN_OWN Val vn_t9214 = rt_retain(v_2605);
vn_result = rt_tail_make(fn_527_tcTermVar, 1, (Val[]){vn_t9214});
}
goto vn_loop_done;

}


}
}
if (!vn_t9213) {
if (rt_is_adt(vn_t9212) && rt_adt_tag(vn_t9212) == 129) {
vn_t9213 = 1;
{
{
VN_OWN Val vn_t9217 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_248_tyFreshVarFlag, 1, (Val[]){vn_t9217});
}
goto vn_loop_done;

}


}
}
if (!vn_t9213) {
if (rt_is_adt(vn_t9212) && rt_adt_tag(vn_t9212) == 138) {
Val vn_t9218 = rt_adt_field(vn_t9212, 0);
Val vn_t9219 = rt_adt_field(vn_t9212, 1);
Val vn_t9220 = rt_adt_field(vn_t9212, 2);
VN_OWN Val v_2606 = rt_retain(vn_t9220);
vn_t9213 = 1;
{
Val vn_ta_0 = rt_retain(v_2606);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}


}
}
if (!vn_t9213) {
if (rt_is_adt(vn_t9212) && rt_adt_tag(vn_t9212) == 131) {
Val vn_t9227 = rt_adt_field(vn_t9212, 0);
vn_t9213 = 1;
{
{
VN_OWN Val vn_t9221 = rt_str_new("Int", 3);
VN_OWN Val vn_t9222 = ({
VN_OWN Val vn_t9223 = ({
VN_OWN Val vn_t9224 = rt_str_new("Lit", 3);
VN_OWN Val vn_t9225 = ({
VN_OWN Val vn_t9226 = rt_retain(g_ctor_0);
rt_array_new(vn_t9226);
});
rt_call_top(fn_254_tyTermConId, 2, (Val[]){vn_t9224, vn_t9225});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t9223});
});
vn_result = rt_tail_make(fn_254_tyTermConId, 2, (Val[]){vn_t9221, vn_t9222});
}
goto vn_loop_done;

}


}
}
if (!vn_t9213) {
if (rt_is_adt(vn_t9212) && rt_adt_tag(vn_t9212) == 132) {
Val vn_t9234 = rt_adt_field(vn_t9212, 0);
vn_t9213 = 1;
{
{
VN_OWN Val vn_t9228 = rt_str_new("Char", 4);
VN_OWN Val vn_t9229 = ({
VN_OWN Val vn_t9230 = ({
VN_OWN Val vn_t9231 = rt_str_new("Lit", 3);
VN_OWN Val vn_t9232 = ({
VN_OWN Val vn_t9233 = rt_retain(g_ctor_0);
rt_array_new(vn_t9233);
});
rt_call_top(fn_254_tyTermConId, 2, (Val[]){vn_t9231, vn_t9232});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t9230});
});
vn_result = rt_tail_make(fn_254_tyTermConId, 2, (Val[]){vn_t9228, vn_t9229});
}
goto vn_loop_done;

}


}
}
if (!vn_t9213) {
if (rt_is_adt(vn_t9212) && rt_adt_tag(vn_t9212) == 133) {
Val vn_t9241 = rt_adt_field(vn_t9212, 0);
vn_t9213 = 1;
{
{
VN_OWN Val vn_t9235 = rt_str_new("Float", 5);
VN_OWN Val vn_t9236 = ({
VN_OWN Val vn_t9237 = ({
VN_OWN Val vn_t9238 = rt_str_new("Lit", 3);
VN_OWN Val vn_t9239 = ({
VN_OWN Val vn_t9240 = rt_retain(g_ctor_0);
rt_array_new(vn_t9240);
});
rt_call_top(fn_254_tyTermConId, 2, (Val[]){vn_t9238, vn_t9239});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t9237});
});
vn_result = rt_tail_make(fn_254_tyTermConId, 2, (Val[]){vn_t9235, vn_t9236});
}
goto vn_loop_done;

}


}
}
if (!vn_t9213) {
if (rt_is_adt(vn_t9212) && rt_adt_tag(vn_t9212) == 134) {
Val vn_t9245 = rt_adt_field(vn_t9212, 0);
vn_t9213 = 1;
{
{
VN_OWN Val vn_t9242 = rt_str_new("String", 6);
VN_OWN Val vn_t9243 = ({
VN_OWN Val vn_t9244 = rt_retain(g_ctor_0);
rt_array_new(vn_t9244);
});
vn_result = rt_tail_make(fn_254_tyTermConId, 2, (Val[]){vn_t9242, vn_t9243});
}
goto vn_loop_done;

}


}
}
if (!vn_t9213) {
if (rt_is_adt(vn_t9212) && rt_adt_tag(vn_t9212) == 135) {
Val vn_t9257 = rt_adt_field(vn_t9212, 0);
Val vn_t9258 = rt_adt_field(vn_t9212, 1);
Val vn_t9259 = rt_adt_field(vn_t9212, 2);
VN_OWN Val v_2607 = rt_retain(vn_t9257);
VN_OWN Val v_2608 = rt_retain(vn_t9259);
vn_t9213 = 1;
{
{ VN_OWN Val v_2609 = ({
VN_OWN Val vn_t9246 = get_3_gCtors();
VN_OWN Val vn_t9247 = rt_retain(v_2607);
rt_array_get(vn_t9246, vn_t9247);
});
{ VN_OWN Val v_2610 = ({
VN_OWN Val vn_t9248 = rt_retain(g_ctor_0);
rt_array_new(vn_t9248);
});
{ VN_OWN Val v_2611 = ({
VN_OWN Val vn_t9249 = rt_retain(v_2608);
VN_OWN Val vn_t9250 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9251 = ({
VN_OWN Val vn_t9252 = rt_retain(v_2608);
rt_array_length(vn_t9252);
});
VN_OWN Val vn_t9253 = rt_retain(v_2610);
rt_call_top(fn_529_patTermList, 4, (Val[]){vn_t9249, vn_t9250, vn_t9251, vn_t9253});
});
{
VN_OWN Val vn_t9254 = ({
VN_OWN Val vn_t9255 = rt_retain(v_2609);
rt_call_top(fn_416_ctorCanonical, 1, (Val[]){vn_t9255});
});
VN_OWN Val vn_t9256 = rt_retain(v_2610);
vn_result = rt_tail_make(fn_254_tyTermConId, 2, (Val[]){vn_t9254, vn_t9256});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t9213) {
if (rt_is_adt(vn_t9212) && rt_adt_tag(vn_t9212) == 136) {
Val vn_t9268 = rt_adt_field(vn_t9212, 0);
VN_OWN Val v_2612 = rt_retain(vn_t9268);
vn_t9213 = 1;
{
{ VN_OWN Val v_2613 = ({
VN_OWN Val vn_t9260 = rt_retain(g_ctor_0);
rt_array_new(vn_t9260);
});
{ VN_OWN Val v_2614 = ({
VN_OWN Val vn_t9261 = rt_retain(v_2612);
VN_OWN Val vn_t9262 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9263 = ({
VN_OWN Val vn_t9264 = rt_retain(v_2612);
rt_array_length(vn_t9264);
});
VN_OWN Val vn_t9265 = rt_retain(v_2613);
rt_call_top(fn_529_patTermList, 4, (Val[]){vn_t9261, vn_t9262, vn_t9263, vn_t9265});
});
{
VN_OWN Val vn_t9266 = rt_str_new("Tuple", 5);
VN_OWN Val vn_t9267 = rt_retain(v_2613);
vn_result = rt_tail_make(fn_254_tyTermConId, 2, (Val[]){vn_t9266, vn_t9267});
}
goto vn_loop_done;

}

}

}


}
}
if (!vn_t9213) {
vn_t9213 = 1;
{
{
VN_OWN Val vn_t9269 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_248_tyFreshVarFlag, 1, (Val[]){vn_t9269});
}
goto vn_loop_done;

}

}
if (!vn_t9213) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t9211) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_529_patTermList(Val *env, Val *args) {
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
VN_OWN Val vn_t9270 = rt_retain(args[0]);
VN_OWN Val vn_t9271 = rt_retain(args[1]);
VN_OWN Val vn_t9272 = rt_retain(args[2]);
VN_OWN Val vn_t9273 = rt_retain(args[3]);
int vn_t9274 = 0;
if (!vn_t9274) {
VN_OWN Val v_2615 = rt_retain(vn_t9270);
VN_OWN Val v_2616 = rt_retain(vn_t9271);
VN_OWN Val v_2617 = rt_retain(vn_t9272);
VN_OWN Val v_2618 = rt_retain(vn_t9273);
vn_t9274 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9275 = rt_retain(v_2616);
VN_OWN Val vn_t9276 = rt_retain(v_2617);
rt_retain(vn_bool(rt_ge(vn_t9275, vn_t9276)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2619 = ({
VN_OWN Val vn_t9277 = rt_retain(v_2618);
VN_OWN Val vn_t9278 = ({
VN_OWN Val vn_t9279 = ({
VN_OWN Val vn_t9280 = rt_retain(v_2615);
VN_OWN Val vn_t9281 = rt_retain(v_2616);
rt_array_get(vn_t9280, vn_t9281);
});
rt_call_top(fn_528_patTerm, 1, (Val[]){vn_t9279});
});
(rt_array_push(vn_t9277, vn_t9278), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2615);
Val vn_ta_1 = ({
VN_OWN Val vn_t9282 = rt_retain(v_2616);
VN_OWN Val vn_t9283 = rt_int((int64_t)1LL);
rt_add(vn_t9282, vn_t9283);
});
Val vn_ta_2 = rt_retain(v_2617);
Val vn_ta_3 = rt_retain(v_2618);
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
if (!vn_t9274) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_530_collectStrictPatVars(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9284 = rt_retain(args[0]);
VN_OWN Val vn_t9285 = rt_retain(args[1]);
int vn_t9286 = 0;
if (!vn_t9286) {
VN_OWN Val v_2620 = rt_retain(vn_t9284);
VN_OWN Val v_2621 = rt_retain(vn_t9285);
vn_t9286 = 1;
{
{
VN_OWN Val vn_t9287 = rt_retain(v_2620);
int vn_t9288 = 0;
if (!vn_t9288) {
if (rt_is_adt(vn_t9287) && rt_adt_tag(vn_t9287) == 138) {
Val vn_t9293 = rt_adt_field(vn_t9287, 0);
Val vn_t9294 = rt_adt_field(vn_t9287, 1);
Val vn_t9295 = rt_adt_field(vn_t9287, 2);
VN_OWN Val v_2622 = rt_retain(vn_t9293);
VN_OWN Val v_2623 = rt_retain(vn_t9295);
vn_t9288 = 1;
{
{ VN_OWN Val v_2624 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9289 = rt_retain(v_2622);
VN_OWN Val vn_t9290 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t9289, vn_t9290)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9291 = rt_retain(v_2621);
VN_OWN Val vn_t9292 = rt_retain(v_2622);
(rt_array_push(vn_t9291, vn_t9292), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2623);
Val vn_ta_1 = rt_retain(v_2621);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}


}
}
if (!vn_t9288) {
if (rt_is_adt(vn_t9287) && rt_adt_tag(vn_t9287) == 135) {
Val vn_t9301 = rt_adt_field(vn_t9287, 0);
Val vn_t9302 = rt_adt_field(vn_t9287, 1);
Val vn_t9303 = rt_adt_field(vn_t9287, 2);
VN_OWN Val v_2625 = rt_retain(vn_t9303);
vn_t9288 = 1;
{
{ VN_OWN Val v_2626 = ({
VN_OWN Val vn_t9296 = rt_retain(v_2625);
VN_OWN Val vn_t9297 = rt_retain(v_2621);
VN_OWN Val vn_t9298 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9299 = ({
VN_OWN Val vn_t9300 = rt_retain(v_2625);
rt_array_length(vn_t9300);
});
rt_call_top(fn_518_patBoundIdsList, 4, (Val[]){vn_t9296, vn_t9297, vn_t9298, vn_t9299});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}


}
}
if (!vn_t9288) {
if (rt_is_adt(vn_t9287) && rt_adt_tag(vn_t9287) == 136) {
Val vn_t9309 = rt_adt_field(vn_t9287, 0);
VN_OWN Val v_2627 = rt_retain(vn_t9309);
vn_t9288 = 1;
{
{ VN_OWN Val v_2628 = ({
VN_OWN Val vn_t9304 = rt_retain(v_2627);
VN_OWN Val vn_t9305 = rt_retain(v_2621);
VN_OWN Val vn_t9306 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9307 = ({
VN_OWN Val vn_t9308 = rt_retain(v_2627);
rt_array_length(vn_t9308);
});
rt_call_top(fn_518_patBoundIdsList, 4, (Val[]){vn_t9304, vn_t9305, vn_t9306, vn_t9307});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}


}
}
if (!vn_t9288) {
if (rt_is_adt(vn_t9287) && rt_adt_tag(vn_t9287) == 137) {
Val vn_t9315 = rt_adt_field(vn_t9287, 0);
Val vn_t9316 = rt_adt_field(vn_t9287, 1);
VN_OWN Val v_2629 = rt_retain(vn_t9315);
vn_t9288 = 1;
{
{ VN_OWN Val v_2630 = ({
VN_OWN Val vn_t9310 = rt_retain(v_2629);
VN_OWN Val vn_t9311 = rt_retain(v_2621);
VN_OWN Val vn_t9312 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9313 = ({
VN_OWN Val vn_t9314 = rt_retain(v_2629);
rt_array_length(vn_t9314);
});
rt_call_top(fn_519_patBoundIdsRecord, 4, (Val[]){vn_t9310, vn_t9311, vn_t9312, vn_t9313});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}


}
}
if (!vn_t9288) {
vn_t9288 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t9288) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t9286) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_531_collectTopCalls(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9317 = rt_retain(args[0]);
VN_OWN Val vn_t9318 = rt_retain(args[1]);
int vn_t9319 = 0;
if (!vn_t9319) {
VN_OWN Val v_2631 = rt_retain(vn_t9317);
VN_OWN Val v_2632 = rt_retain(vn_t9318);
vn_t9319 = 1;
{
{ VN_OWN Val v_2633 = ({
VN_OWN Val vn_t9320 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9320, 41));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9321 = rt_retain(v_2633);
VN_OWN Val vn_t9322 = rt_retain(g_ctor_162);
rt_retain(vn_bool(rt_eq(vn_t9321, vn_t9322)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2634 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9323 = ({
VN_OWN Val vn_t9326 = ({
VN_OWN Val vn_t9325 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9325, 72));
});
rt_retain(rt_rec_get(vn_t9326, 41));
});
VN_OWN Val vn_t9324 = rt_retain(g_ctor_158);
rt_retain(vn_bool(rt_eq(vn_t9323, vn_t9324)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9327 = rt_retain(v_2632);
VN_OWN Val vn_t9328 = ({
VN_OWN Val vn_t9329 = ({
VN_OWN Val vn_t9332 = ({
VN_OWN Val vn_t9331 = ({
VN_OWN Val vn_t9330 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9330, 72));
});
rt_retain(rt_rec_get(vn_t9331, 72));
});
rt_retain(rt_rec_get(vn_t9332, 121));
});
VN_OWN Val vn_t9333 = ({
VN_OWN Val vn_t9334 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9334, 42));
});
rt_alloc_rec(2, (const uint32_t[]){120, 42}, (const Val[]){vn_t9329, vn_t9333});
});
(rt_array_push(vn_t9327, vn_t9328), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2635 = ({
VN_OWN Val vn_t9335 = ({
VN_OWN Val vn_t9336 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9336, 72));
});
VN_OWN Val vn_t9337 = rt_retain(v_2632);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9335, vn_t9337});
});
{
VN_OWN Val vn_t9338 = ({
VN_OWN Val vn_t9339 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9339, 42));
});
VN_OWN Val vn_t9340 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9341 = ({
VN_OWN Val vn_t9342 = ({
VN_OWN Val vn_t9343 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9343, 42));
});
rt_array_length(vn_t9342);
});
VN_OWN Val vn_t9344 = rt_retain(v_2632);
vn_result = rt_tail_make(fn_533_collectTopCallsArray, 4, (Val[]){vn_t9338, vn_t9340, vn_t9341, vn_t9344});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9345 = rt_retain(v_2633);
VN_OWN Val vn_t9346 = rt_retain(g_ctor_156);
rt_retain(vn_bool(rt_eq(vn_t9345, vn_t9346)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2636 = ({
VN_OWN Val vn_t9347 = ({
VN_OWN Val vn_t9348 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9348, 71));
});
VN_OWN Val vn_t9349 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9350 = ({
VN_OWN Val vn_t9351 = ({
VN_OWN Val vn_t9352 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9352, 71));
});
rt_array_length(vn_t9351);
});
VN_OWN Val vn_t9353 = rt_retain(v_2632);
rt_call_top(fn_532_collectTopCallsInterp, 4, (Val[]){vn_t9347, vn_t9349, vn_t9350, vn_t9353});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9354 = rt_retain(v_2633);
VN_OWN Val vn_t9355 = rt_retain(g_ctor_164);
rt_retain(vn_bool(rt_eq(vn_t9354, vn_t9355)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2637 = ({
VN_OWN Val vn_t9356 = ({
VN_OWN Val vn_t9357 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9357, 99));
});
VN_OWN Val vn_t9358 = rt_retain(v_2632);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9356, vn_t9358});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9359 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9359, 94));
});
Val vn_ta_1 = rt_retain(v_2632);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9360 = rt_retain(v_2633);
VN_OWN Val vn_t9361 = rt_retain(g_ctor_165);
rt_retain(vn_bool(rt_eq(vn_t9360, vn_t9361)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2638 = ({
VN_OWN Val vn_t9362 = ({
VN_OWN Val vn_t9363 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9363, 100));
});
VN_OWN Val vn_t9364 = rt_retain(v_2632);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9362, vn_t9364});
});
{ VN_OWN Val v_2639 = ({
VN_OWN Val vn_t9365 = ({
VN_OWN Val vn_t9366 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9366, 101));
});
VN_OWN Val vn_t9367 = rt_retain(v_2632);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9365, vn_t9367});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9368 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9368, 102));
});
Val vn_ta_1 = rt_retain(v_2632);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9369 = rt_retain(v_2633);
VN_OWN Val vn_t9370 = rt_retain(g_ctor_166);
rt_retain(vn_bool(rt_eq(vn_t9369, vn_t9370)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2640 = ({
VN_OWN Val vn_t9371 = ({
VN_OWN Val vn_t9372 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9372, 109));
});
VN_OWN Val vn_t9373 = rt_retain(v_2632);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9371, vn_t9373});
});
{
VN_OWN Val vn_t9374 = ({
VN_OWN Val vn_t9375 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9375, 110));
});
VN_OWN Val vn_t9376 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9377 = ({
VN_OWN Val vn_t9378 = ({
VN_OWN Val vn_t9379 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9379, 110));
});
rt_array_length(vn_t9378);
});
VN_OWN Val vn_t9380 = rt_retain(v_2632);
vn_result = rt_tail_make(fn_534_collectTopCallsAlts, 4, (Val[]){vn_t9374, vn_t9376, vn_t9377, vn_t9380});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9381 = rt_retain(v_2633);
VN_OWN Val vn_t9382 = rt_retain(g_ctor_163);
rt_retain(vn_bool(rt_eq(vn_t9381, vn_t9382)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9383 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9383, 94));
});
Val vn_ta_1 = rt_retain(v_2632);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9384 = rt_retain(v_2633);
VN_OWN Val vn_t9385 = rt_retain(g_ctor_167);
rt_retain(vn_bool(rt_eq(vn_t9384, vn_t9385)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9386 = ({
VN_OWN Val vn_t9387 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9387, 112));
});
VN_OWN Val vn_t9388 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9389 = ({
VN_OWN Val vn_t9390 = ({
VN_OWN Val vn_t9391 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9391, 112));
});
rt_array_length(vn_t9390);
});
VN_OWN Val vn_t9392 = rt_retain(v_2632);
vn_result = rt_tail_make(fn_535_collectTopCallsFields, 4, (Val[]){vn_t9386, vn_t9388, vn_t9389, vn_t9392});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9393 = rt_retain(v_2633);
VN_OWN Val vn_t9394 = rt_retain(g_ctor_168);
rt_retain(vn_bool(rt_eq(vn_t9393, vn_t9394)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2641 = ({
VN_OWN Val vn_t9395 = ({
VN_OWN Val vn_t9396 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9396, 82));
});
VN_OWN Val vn_t9397 = rt_retain(v_2632);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9395, vn_t9397});
});
{
VN_OWN Val vn_t9398 = ({
VN_OWN Val vn_t9399 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9399, 112));
});
VN_OWN Val vn_t9400 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9401 = ({
VN_OWN Val vn_t9402 = ({
VN_OWN Val vn_t9403 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9403, 112));
});
rt_array_length(vn_t9402);
});
VN_OWN Val vn_t9404 = rt_retain(v_2632);
vn_result = rt_tail_make(fn_535_collectTopCallsFields, 4, (Val[]){vn_t9398, vn_t9400, vn_t9401, vn_t9404});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9405 = rt_retain(v_2633);
VN_OWN Val vn_t9406 = rt_retain(g_ctor_169);
rt_retain(vn_bool(rt_eq(vn_t9405, vn_t9406)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9407 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9407, 82));
});
Val vn_ta_1 = rt_retain(v_2632);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9408 = rt_retain(v_2633);
VN_OWN Val vn_t9409 = rt_retain(g_ctor_170);
rt_retain(vn_bool(rt_eq(vn_t9408, vn_t9409)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9410 = ({
VN_OWN Val vn_t9411 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9411, 113));
});
VN_OWN Val vn_t9412 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9413 = ({
VN_OWN Val vn_t9414 = ({
VN_OWN Val vn_t9415 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9415, 113));
});
rt_array_length(vn_t9414);
});
VN_OWN Val vn_t9416 = rt_retain(v_2632);
vn_result = rt_tail_make(fn_533_collectTopCallsArray, 4, (Val[]){vn_t9410, vn_t9412, vn_t9413, vn_t9416});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9417 = rt_retain(v_2633);
VN_OWN Val vn_t9418 = rt_retain(g_ctor_171);
rt_retain(vn_bool(rt_eq(vn_t9417, vn_t9418)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2642 = ({
VN_OWN Val vn_t9419 = ({
VN_OWN Val vn_t9420 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9420, 114));
});
VN_OWN Val vn_t9421 = rt_retain(v_2632);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9419, vn_t9421});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9422 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9422, 99));
});
Val vn_ta_1 = rt_retain(v_2632);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9423 = rt_retain(v_2633);
VN_OWN Val vn_t9424 = rt_retain(g_ctor_172);
rt_retain(vn_bool(rt_eq(vn_t9423, vn_t9424)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9425 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9425, 115));
});
Val vn_ta_1 = rt_retain(v_2632);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9426 = rt_retain(v_2633);
VN_OWN Val vn_t9427 = rt_retain(g_ctor_177);
rt_retain(vn_bool(rt_eq(vn_t9426, vn_t9427)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9428 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9428, 84));
});
Val vn_ta_1 = rt_retain(v_2632);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9429 = rt_retain(v_2633);
VN_OWN Val vn_t9430 = rt_retain(g_ctor_178);
rt_retain(vn_bool(rt_eq(vn_t9429, vn_t9430)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9431 = rt_retain(v_2633);
VN_OWN Val vn_t9432 = rt_retain(g_ctor_175);
rt_retain(vn_bool(rt_eq(vn_t9431, vn_t9432)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2643 = ({
VN_OWN Val vn_t9433 = ({
VN_OWN Val vn_t9434 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9434, 103));
});
VN_OWN Val vn_t9435 = rt_retain(v_2632);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9433, vn_t9435});
});
{ VN_OWN Val v_2644 = ({
VN_OWN Val vn_t9436 = ({
VN_OWN Val vn_t9437 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9437, 104));
});
VN_OWN Val vn_t9438 = rt_retain(v_2632);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9436, vn_t9438});
});
{
VN_OWN Val vn_t9439 = ({
VN_OWN Val vn_t9440 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9440, 95));
});
VN_OWN Val vn_t9441 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9442 = ({
VN_OWN Val vn_t9443 = ({
VN_OWN Val vn_t9444 = rt_retain(v_2631);
rt_retain(rt_rec_get(vn_t9444, 95));
});
rt_array_length(vn_t9443);
});
VN_OWN Val vn_t9445 = rt_retain(v_2632);
vn_result = rt_tail_make(fn_536_collectTopCallsHandle, 4, (Val[]){vn_t9439, vn_t9441, vn_t9442, vn_t9445});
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

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}
if (!vn_t9319) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_532_collectTopCallsInterp(Val *env, Val *args) {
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
VN_OWN Val vn_t9446 = rt_retain(args[0]);
VN_OWN Val vn_t9447 = rt_retain(args[1]);
VN_OWN Val vn_t9448 = rt_retain(args[2]);
VN_OWN Val vn_t9449 = rt_retain(args[3]);
int vn_t9450 = 0;
if (!vn_t9450) {
VN_OWN Val v_2645 = rt_retain(vn_t9446);
VN_OWN Val v_2646 = rt_retain(vn_t9447);
VN_OWN Val v_2647 = rt_retain(vn_t9448);
VN_OWN Val v_2648 = rt_retain(vn_t9449);
vn_t9450 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9451 = rt_retain(v_2646);
VN_OWN Val vn_t9452 = rt_retain(v_2647);
rt_retain(vn_bool(rt_ge(vn_t9451, vn_t9452)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2649 = ({
VN_OWN Val vn_t9453 = rt_retain(v_2645);
VN_OWN Val vn_t9454 = rt_retain(v_2646);
rt_array_get(vn_t9453, vn_t9454);
});
{ VN_OWN Val v_2650 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9455 = ({
VN_OWN Val vn_t9457 = rt_retain(v_2649);
rt_retain(rt_rec_get(vn_t9457, 86));
});
VN_OWN Val vn_t9456 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9455, vn_t9456)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9458 = ({
VN_OWN Val vn_t9459 = rt_retain(v_2649);
rt_retain(rt_rec_get(vn_t9459, 87));
});
VN_OWN Val vn_t9460 = rt_retain(v_2648);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9458, vn_t9460});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2645);
Val vn_ta_1 = ({
VN_OWN Val vn_t9461 = rt_retain(v_2646);
VN_OWN Val vn_t9462 = rt_int((int64_t)1LL);
rt_add(vn_t9461, vn_t9462);
});
Val vn_ta_2 = rt_retain(v_2647);
Val vn_ta_3 = rt_retain(v_2648);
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
if (!vn_t9450) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_533_collectTopCallsArray(Val *env, Val *args) {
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
VN_OWN Val vn_t9463 = rt_retain(args[0]);
VN_OWN Val vn_t9464 = rt_retain(args[1]);
VN_OWN Val vn_t9465 = rt_retain(args[2]);
VN_OWN Val vn_t9466 = rt_retain(args[3]);
int vn_t9467 = 0;
if (!vn_t9467) {
VN_OWN Val v_2651 = rt_retain(vn_t9463);
VN_OWN Val v_2652 = rt_retain(vn_t9464);
VN_OWN Val v_2653 = rt_retain(vn_t9465);
VN_OWN Val v_2654 = rt_retain(vn_t9466);
vn_t9467 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9468 = rt_retain(v_2652);
VN_OWN Val vn_t9469 = rt_retain(v_2653);
rt_retain(vn_bool(rt_ge(vn_t9468, vn_t9469)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2655 = ({
VN_OWN Val vn_t9470 = ({
VN_OWN Val vn_t9471 = rt_retain(v_2651);
VN_OWN Val vn_t9472 = rt_retain(v_2652);
rt_array_get(vn_t9471, vn_t9472);
});
VN_OWN Val vn_t9473 = rt_retain(v_2654);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9470, vn_t9473});
});
Val vn_ta_0 = rt_retain(v_2651);
Val vn_ta_1 = ({
VN_OWN Val vn_t9474 = rt_retain(v_2652);
VN_OWN Val vn_t9475 = rt_int((int64_t)1LL);
rt_add(vn_t9474, vn_t9475);
});
Val vn_ta_2 = rt_retain(v_2653);
Val vn_ta_3 = rt_retain(v_2654);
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
if (!vn_t9467) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_534_collectTopCallsAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t9476 = rt_retain(args[0]);
VN_OWN Val vn_t9477 = rt_retain(args[1]);
VN_OWN Val vn_t9478 = rt_retain(args[2]);
VN_OWN Val vn_t9479 = rt_retain(args[3]);
int vn_t9480 = 0;
if (!vn_t9480) {
VN_OWN Val v_2656 = rt_retain(vn_t9476);
VN_OWN Val v_2657 = rt_retain(vn_t9477);
VN_OWN Val v_2658 = rt_retain(vn_t9478);
VN_OWN Val v_2659 = rt_retain(vn_t9479);
vn_t9480 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9481 = rt_retain(v_2657);
VN_OWN Val vn_t9482 = rt_retain(v_2658);
rt_retain(vn_bool(rt_ge(vn_t9481, vn_t9482)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2660 = ({
VN_OWN Val vn_t9483 = ({
VN_OWN Val vn_t9486 = ({
VN_OWN Val vn_t9484 = rt_retain(v_2656);
VN_OWN Val vn_t9485 = rt_retain(v_2657);
rt_array_get(vn_t9484, vn_t9485);
});
rt_retain(rt_rec_get(vn_t9486, 111));
});
VN_OWN Val vn_t9487 = rt_retain(v_2659);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9483, vn_t9487});
});
Val vn_ta_0 = rt_retain(v_2656);
Val vn_ta_1 = ({
VN_OWN Val vn_t9488 = rt_retain(v_2657);
VN_OWN Val vn_t9489 = rt_int((int64_t)1LL);
rt_add(vn_t9488, vn_t9489);
});
Val vn_ta_2 = rt_retain(v_2658);
Val vn_ta_3 = rt_retain(v_2659);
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
if (!vn_t9480) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_535_collectTopCallsFields(Val *env, Val *args) {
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
VN_OWN Val vn_t9490 = rt_retain(args[0]);
VN_OWN Val vn_t9491 = rt_retain(args[1]);
VN_OWN Val vn_t9492 = rt_retain(args[2]);
VN_OWN Val vn_t9493 = rt_retain(args[3]);
int vn_t9494 = 0;
if (!vn_t9494) {
VN_OWN Val v_2661 = rt_retain(vn_t9490);
VN_OWN Val v_2662 = rt_retain(vn_t9491);
VN_OWN Val v_2663 = rt_retain(vn_t9492);
VN_OWN Val v_2664 = rt_retain(vn_t9493);
vn_t9494 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9495 = rt_retain(v_2662);
VN_OWN Val vn_t9496 = rt_retain(v_2663);
rt_retain(vn_bool(rt_ge(vn_t9495, vn_t9496)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2665 = ({
VN_OWN Val vn_t9497 = ({
VN_OWN Val vn_t9500 = ({
VN_OWN Val vn_t9498 = rt_retain(v_2661);
VN_OWN Val vn_t9499 = rt_retain(v_2662);
rt_array_get(vn_t9498, vn_t9499);
});
rt_retain(rt_rec_get(vn_t9500, 74));
});
VN_OWN Val vn_t9501 = rt_retain(v_2664);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9497, vn_t9501});
});
Val vn_ta_0 = rt_retain(v_2661);
Val vn_ta_1 = ({
VN_OWN Val vn_t9502 = rt_retain(v_2662);
VN_OWN Val vn_t9503 = rt_int((int64_t)1LL);
rt_add(vn_t9502, vn_t9503);
});
Val vn_ta_2 = rt_retain(v_2663);
Val vn_ta_3 = rt_retain(v_2664);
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
if (!vn_t9494) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_536_collectTopCallsHandle(Val *env, Val *args) {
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
VN_OWN Val vn_t9504 = rt_retain(args[0]);
VN_OWN Val vn_t9505 = rt_retain(args[1]);
VN_OWN Val vn_t9506 = rt_retain(args[2]);
VN_OWN Val vn_t9507 = rt_retain(args[3]);
int vn_t9508 = 0;
if (!vn_t9508) {
VN_OWN Val v_2666 = rt_retain(vn_t9504);
VN_OWN Val v_2667 = rt_retain(vn_t9505);
VN_OWN Val v_2668 = rt_retain(vn_t9506);
VN_OWN Val v_2669 = rt_retain(vn_t9507);
vn_t9508 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9509 = rt_retain(v_2667);
VN_OWN Val vn_t9510 = rt_retain(v_2668);
rt_retain(vn_bool(rt_ge(vn_t9509, vn_t9510)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2670 = ({
VN_OWN Val vn_t9511 = ({
VN_OWN Val vn_t9514 = ({
VN_OWN Val vn_t9512 = rt_retain(v_2666);
VN_OWN Val vn_t9513 = rt_retain(v_2667);
rt_array_get(vn_t9512, vn_t9513);
});
rt_retain(rt_rec_get(vn_t9514, 105));
});
VN_OWN Val vn_t9515 = rt_retain(v_2669);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9511, vn_t9515});
});
Val vn_ta_0 = rt_retain(v_2666);
Val vn_ta_1 = ({
VN_OWN Val vn_t9516 = rt_retain(v_2667);
VN_OWN Val vn_t9517 = rt_int((int64_t)1LL);
rt_add(vn_t9516, vn_t9517);
});
Val vn_ta_2 = rt_retain(v_2668);
Val vn_ta_3 = rt_retain(v_2669);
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
if (!vn_t9508) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_537_collectFuncTopCalls(Val *env, Val *args) {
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
VN_OWN Val vn_t9518 = rt_retain(args[0]);
VN_OWN Val vn_t9519 = rt_retain(args[1]);
VN_OWN Val vn_t9520 = rt_retain(args[2]);
VN_OWN Val vn_t9521 = rt_retain(args[3]);
int vn_t9522 = 0;
if (!vn_t9522) {
VN_OWN Val v_2671 = rt_retain(vn_t9518);
VN_OWN Val v_2672 = rt_retain(vn_t9519);
VN_OWN Val v_2673 = rt_retain(vn_t9520);
VN_OWN Val v_2674 = rt_retain(vn_t9521);
vn_t9522 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9523 = rt_retain(v_2672);
VN_OWN Val vn_t9524 = rt_retain(v_2673);
rt_retain(vn_bool(rt_ge(vn_t9523, vn_t9524)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2675 = ({
VN_OWN Val vn_t9525 = ({
VN_OWN Val vn_t9528 = ({
VN_OWN Val vn_t9526 = rt_retain(v_2671);
VN_OWN Val vn_t9527 = rt_retain(v_2672);
rt_array_get(vn_t9526, vn_t9527);
});
rt_retain(rt_rec_get(vn_t9528, 122));
});
VN_OWN Val vn_t9529 = rt_retain(v_2674);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9525, vn_t9529});
});
Val vn_ta_0 = rt_retain(v_2671);
Val vn_ta_1 = ({
VN_OWN Val vn_t9530 = rt_retain(v_2672);
VN_OWN Val vn_t9531 = rt_int((int64_t)1LL);
rt_add(vn_t9530, vn_t9531);
});
Val vn_ta_2 = rt_retain(v_2673);
Val vn_ta_3 = rt_retain(v_2674);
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
if (!vn_t9522) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_538_computeTermSccs(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9532 = rt_retain(args[0]);
VN_OWN Val vn_t9533 = rt_retain(args[1]);
VN_OWN Val vn_t9534 = rt_retain(args[2]);
int vn_t9535 = 0;
if (!vn_t9535) {
VN_OWN Val v_2676 = rt_retain(vn_t9532);
VN_OWN Val v_2677 = rt_retain(vn_t9533);
VN_OWN Val v_2678 = rt_retain(vn_t9534);
vn_t9535 = 1;
{
{ VN_OWN Val v_2679 = ({
VN_OWN Val vn_t9536 = rt_retain(g_ctor_0);
rt_map_new(vn_t9536);
});
{ VN_OWN Val v_2680 = ({
VN_OWN Val vn_t9537 = rt_retain(g_ctor_0);
rt_map_new(vn_t9537);
});
{ VN_OWN Val v_2681 = ({
VN_OWN Val vn_t9538 = rt_retain(v_2676);
VN_OWN Val vn_t9539 = rt_retain(v_2677);
VN_OWN Val vn_t9540 = rt_retain(v_2678);
VN_OWN Val vn_t9541 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9542 = ({
VN_OWN Val vn_t9543 = rt_retain(v_2677);
rt_array_length(vn_t9543);
});
VN_OWN Val vn_t9544 = rt_retain(v_2679);
VN_OWN Val vn_t9545 = rt_retain(v_2680);
rt_call_top(fn_539_buildCallGraph, 7, (Val[]){vn_t9538, vn_t9539, vn_t9540, vn_t9541, vn_t9542, vn_t9544, vn_t9545});
});
{ VN_OWN Val v_2682 = ({
VN_OWN Val vn_t9546 = rt_retain(v_2679);
rt_map_keys(vn_t9546);
});
{ VN_OWN Val v_2683 = ({
VN_OWN Val vn_t9547 = rt_retain(g_ctor_0);
rt_map_new(vn_t9547);
});
{ VN_OWN Val v_2684 = ({
VN_OWN Val vn_t9548 = rt_retain(v_2682);
VN_OWN Val vn_t9549 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9550 = ({
VN_OWN Val vn_t9551 = rt_retain(v_2682);
rt_array_length(vn_t9551);
});
VN_OWN Val vn_t9552 = rt_retain(v_2680);
VN_OWN Val vn_t9553 = rt_retain(v_2679);
VN_OWN Val vn_t9554 = rt_retain(v_2683);
rt_call_top(fn_541_computeReachAll, 6, (Val[]){vn_t9548, vn_t9549, vn_t9550, vn_t9552, vn_t9553, vn_t9554});
});
{ VN_OWN Val v_2685 = ({
VN_OWN Val vn_t9555 = rt_retain(v_2682);
VN_OWN Val vn_t9556 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9557 = ({
VN_OWN Val vn_t9558 = rt_retain(v_2682);
rt_array_length(vn_t9558);
});
VN_OWN Val vn_t9559 = rt_retain(v_2683);
rt_call_top(fn_544_buildSccMap, 4, (Val[]){vn_t9555, vn_t9556, vn_t9557, vn_t9559});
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
if (!vn_t9535) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_539_buildCallGraph(Val *env, Val *args) {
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
VN_OWN Val vn_t9560 = rt_retain(args[0]);
VN_OWN Val vn_t9561 = rt_retain(args[1]);
VN_OWN Val vn_t9562 = rt_retain(args[2]);
VN_OWN Val vn_t9563 = rt_retain(args[3]);
VN_OWN Val vn_t9564 = rt_retain(args[4]);
VN_OWN Val vn_t9565 = rt_retain(args[5]);
VN_OWN Val vn_t9566 = rt_retain(args[6]);
int vn_t9567 = 0;
if (!vn_t9567) {
VN_OWN Val v_2686 = rt_retain(vn_t9560);
VN_OWN Val v_2687 = rt_retain(vn_t9561);
VN_OWN Val v_2688 = rt_retain(vn_t9562);
VN_OWN Val v_2689 = rt_retain(vn_t9563);
VN_OWN Val v_2690 = rt_retain(vn_t9564);
VN_OWN Val v_2691 = rt_retain(vn_t9565);
VN_OWN Val v_2692 = rt_retain(vn_t9566);
vn_t9567 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9568 = rt_retain(v_2689);
VN_OWN Val vn_t9569 = rt_retain(v_2690);
rt_retain(vn_bool(rt_ge(vn_t9568, vn_t9569)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2693 = ({
VN_OWN Val vn_t9570 = rt_retain(v_2687);
VN_OWN Val vn_t9571 = rt_retain(v_2689);
rt_array_get(vn_t9570, vn_t9571);
});
{ VN_OWN Val v_2694 = ({
VN_OWN Val vn_t9572 = ({
VN_OWN Val vn_t9573 = rt_retain(v_2686);
rt_retain(rt_rec_get(vn_t9573, 116));
});
VN_OWN Val vn_t9574 = rt_retain(v_2693);
VN_OWN Val vn_t9575 = rt_int((int64_t)0LL);
rt_map_get(vn_t9572, vn_t9574, vn_t9575);
});
{ VN_OWN Val v_2695 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t9576 = ({
VN_OWN Val vn_t9578 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t9578, 11));
});
VN_OWN Val vn_t9577 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9576, vn_t9577)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t9579 = rt_retain(v_2688);
VN_OWN Val vn_t9580 = rt_retain(v_2693);
rt_retain(vn_bool(rt_map_has(vn_t9579, vn_t9580)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t9581 = ({
VN_OWN Val vn_t9584 = ({
VN_OWN Val vn_t9583 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t9583, 12));
});
rt_retain(rt_rec_get(vn_t9584, 117));
});
VN_OWN Val vn_t9582 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9581, vn_t9582)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2696 = ({
VN_OWN Val vn_t9585 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t9585, 12));
});
({
VN_OWN Val v_2697 = ({
VN_OWN Val vn_t9586 = ({
VN_OWN Val vn_t9587 = rt_retain(v_2696);
rt_retain(rt_rec_get(vn_t9587, 121));
});
rt_str_from_int(vn_t9586);
});
({
VN_OWN Val v_2698 = ({
VN_OWN Val vn_t9588 = rt_retain(v_2691);
VN_OWN Val vn_t9589 = rt_retain(v_2697);
VN_OWN Val vn_t9590 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9588, vn_t9589, vn_t9590), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_2699 = ({
VN_OWN Val vn_t9591 = rt_retain(g_ctor_0);
rt_array_new(vn_t9591);
});
({
VN_OWN Val v_2700 = ({
VN_OWN Val vn_t9592 = ({
VN_OWN Val vn_t9593 = rt_retain(v_2696);
rt_retain(rt_rec_get(vn_t9593, 123));
});
VN_OWN Val vn_t9594 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9595 = ({
VN_OWN Val vn_t9596 = ({
VN_OWN Val vn_t9597 = rt_retain(v_2696);
rt_retain(rt_rec_get(vn_t9597, 123));
});
rt_array_length(vn_t9596);
});
VN_OWN Val vn_t9598 = rt_retain(v_2699);
rt_call_top(fn_537_collectFuncTopCalls, 4, (Val[]){vn_t9592, vn_t9594, vn_t9595, vn_t9598});
});
({
VN_OWN Val v_2701 = ({
VN_OWN Val vn_t9599 = rt_retain(g_ctor_0);
rt_array_new(vn_t9599);
});
({
VN_OWN Val v_2702 = ({
VN_OWN Val vn_t9600 = rt_retain(v_2699);
VN_OWN Val vn_t9601 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9602 = ({
VN_OWN Val vn_t9603 = rt_retain(v_2699);
rt_array_length(vn_t9603);
});
VN_OWN Val vn_t9604 = rt_retain(v_2701);
rt_call_top(fn_540_callListToTargets, 4, (Val[]){vn_t9600, vn_t9601, vn_t9602, vn_t9604});
});
({
VN_OWN Val vn_t9605 = rt_retain(v_2692);
VN_OWN Val vn_t9606 = rt_retain(v_2697);
VN_OWN Val vn_t9607 = rt_retain(v_2701);
(rt_map_set(vn_t9605, vn_t9606, vn_t9607), rt_retain(g_ctor_0));
});
});
});
});
});
});
});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2686);
Val vn_ta_1 = rt_retain(v_2687);
Val vn_ta_2 = rt_retain(v_2688);
Val vn_ta_3 = ({
VN_OWN Val vn_t9608 = rt_retain(v_2689);
VN_OWN Val vn_t9609 = rt_int((int64_t)1LL);
rt_add(vn_t9608, vn_t9609);
});
Val vn_ta_4 = rt_retain(v_2690);
Val vn_ta_5 = rt_retain(v_2691);
Val vn_ta_6 = rt_retain(v_2692);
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
if (!vn_t9567) rt_match_fail();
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
Val fn_540_callListToTargets(Val *env, Val *args) {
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
VN_OWN Val vn_t9610 = rt_retain(args[0]);
VN_OWN Val vn_t9611 = rt_retain(args[1]);
VN_OWN Val vn_t9612 = rt_retain(args[2]);
VN_OWN Val vn_t9613 = rt_retain(args[3]);
int vn_t9614 = 0;
if (!vn_t9614) {
VN_OWN Val v_2703 = rt_retain(vn_t9610);
VN_OWN Val v_2704 = rt_retain(vn_t9611);
VN_OWN Val v_2705 = rt_retain(vn_t9612);
VN_OWN Val v_2706 = rt_retain(vn_t9613);
vn_t9614 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9615 = rt_retain(v_2704);
VN_OWN Val vn_t9616 = rt_retain(v_2705);
rt_retain(vn_bool(rt_ge(vn_t9615, vn_t9616)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2707 = ({
VN_OWN Val vn_t9617 = rt_retain(v_2706);
VN_OWN Val vn_t9618 = ({
VN_OWN Val vn_t9621 = ({
VN_OWN Val vn_t9619 = rt_retain(v_2703);
VN_OWN Val vn_t9620 = rt_retain(v_2704);
rt_array_get(vn_t9619, vn_t9620);
});
rt_retain(rt_rec_get(vn_t9621, 120));
});
(rt_array_push(vn_t9617, vn_t9618), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2703);
Val vn_ta_1 = ({
VN_OWN Val vn_t9622 = rt_retain(v_2704);
VN_OWN Val vn_t9623 = rt_int((int64_t)1LL);
rt_add(vn_t9622, vn_t9623);
});
Val vn_ta_2 = rt_retain(v_2705);
Val vn_ta_3 = rt_retain(v_2706);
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
if (!vn_t9614) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_541_computeReachAll(Val *env, Val *args) {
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
VN_OWN Val vn_t9624 = rt_retain(args[0]);
VN_OWN Val vn_t9625 = rt_retain(args[1]);
VN_OWN Val vn_t9626 = rt_retain(args[2]);
VN_OWN Val vn_t9627 = rt_retain(args[3]);
VN_OWN Val vn_t9628 = rt_retain(args[4]);
VN_OWN Val vn_t9629 = rt_retain(args[5]);
int vn_t9630 = 0;
if (!vn_t9630) {
VN_OWN Val v_2708 = rt_retain(vn_t9624);
VN_OWN Val v_2709 = rt_retain(vn_t9625);
VN_OWN Val v_2710 = rt_retain(vn_t9626);
VN_OWN Val v_2711 = rt_retain(vn_t9627);
VN_OWN Val v_2712 = rt_retain(vn_t9628);
VN_OWN Val v_2713 = rt_retain(vn_t9629);
vn_t9630 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9631 = rt_retain(v_2709);
VN_OWN Val vn_t9632 = rt_retain(v_2710);
rt_retain(vn_bool(rt_ge(vn_t9631, vn_t9632)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2714 = ({
VN_OWN Val vn_t9633 = rt_retain(v_2708);
VN_OWN Val vn_t9634 = rt_retain(v_2709);
rt_array_get(vn_t9633, vn_t9634);
});
{ VN_OWN Val v_2715 = ({
VN_OWN Val vn_t9635 = rt_retain(g_ctor_0);
rt_map_new(vn_t9635);
});
{ VN_OWN Val v_2716 = ({
VN_OWN Val vn_t9636 = rt_retain(v_2714);
VN_OWN Val vn_t9637 = rt_retain(v_2711);
VN_OWN Val vn_t9638 = rt_retain(v_2712);
VN_OWN Val vn_t9639 = rt_retain(v_2715);
rt_call_top(fn_542_dfsReach, 4, (Val[]){vn_t9636, vn_t9637, vn_t9638, vn_t9639});
});
{ VN_OWN Val v_2717 = ({
VN_OWN Val vn_t9640 = rt_retain(v_2713);
VN_OWN Val vn_t9641 = rt_retain(v_2714);
VN_OWN Val vn_t9642 = rt_retain(v_2715);
(rt_map_set(vn_t9640, vn_t9641, vn_t9642), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2708);
Val vn_ta_1 = ({
VN_OWN Val vn_t9643 = rt_retain(v_2709);
VN_OWN Val vn_t9644 = rt_int((int64_t)1LL);
rt_add(vn_t9643, vn_t9644);
});
Val vn_ta_2 = rt_retain(v_2710);
Val vn_ta_3 = rt_retain(v_2711);
Val vn_ta_4 = rt_retain(v_2712);
Val vn_ta_5 = rt_retain(v_2713);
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
if (!vn_t9630) rt_match_fail();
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
Val fn_542_dfsReach(Val *env, Val *args) {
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
VN_OWN Val vn_t9645 = rt_retain(args[0]);
VN_OWN Val vn_t9646 = rt_retain(args[1]);
VN_OWN Val vn_t9647 = rt_retain(args[2]);
VN_OWN Val vn_t9648 = rt_retain(args[3]);
int vn_t9649 = 0;
if (!vn_t9649) {
VN_OWN Val v_2718 = rt_retain(vn_t9645);
VN_OWN Val v_2719 = rt_retain(vn_t9646);
VN_OWN Val v_2720 = rt_retain(vn_t9647);
VN_OWN Val v_2721 = rt_retain(vn_t9648);
vn_t9649 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9650 = rt_retain(v_2721);
VN_OWN Val vn_t9651 = rt_retain(v_2718);
rt_retain(vn_bool(rt_map_has(vn_t9650, vn_t9651)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2722 = ({
VN_OWN Val vn_t9652 = rt_retain(v_2721);
VN_OWN Val vn_t9653 = rt_retain(v_2718);
VN_OWN Val vn_t9654 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9652, vn_t9653, vn_t9654), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2723 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9655 = rt_retain(v_2719);
VN_OWN Val vn_t9656 = rt_retain(v_2718);
rt_retain(vn_bool(rt_map_has(vn_t9655, vn_t9656)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9657 = rt_retain(v_2719);
VN_OWN Val vn_t9658 = rt_retain(v_2718);
VN_OWN Val vn_t9659 = rt_int((int64_t)0LL);
rt_map_get(vn_t9657, vn_t9658, vn_t9659);
})) : (({
VN_OWN Val vn_t9660 = rt_retain(g_ctor_0);
rt_array_new(vn_t9660);
}));
});
{
VN_OWN Val vn_t9661 = rt_retain(v_2723);
VN_OWN Val vn_t9662 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9663 = ({
VN_OWN Val vn_t9664 = rt_retain(v_2723);
rt_array_length(vn_t9664);
});
VN_OWN Val vn_t9665 = rt_retain(v_2719);
VN_OWN Val vn_t9666 = rt_retain(v_2720);
VN_OWN Val vn_t9667 = rt_retain(v_2721);
vn_result = rt_tail_make(fn_543_dfsReachList, 6, (Val[]){vn_t9661, vn_t9662, vn_t9663, vn_t9665, vn_t9666, vn_t9667});
}
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t9649) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_543_dfsReachList(Val *env, Val *args) {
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
VN_OWN Val vn_t9668 = rt_retain(args[0]);
VN_OWN Val vn_t9669 = rt_retain(args[1]);
VN_OWN Val vn_t9670 = rt_retain(args[2]);
VN_OWN Val vn_t9671 = rt_retain(args[3]);
VN_OWN Val vn_t9672 = rt_retain(args[4]);
VN_OWN Val vn_t9673 = rt_retain(args[5]);
int vn_t9674 = 0;
if (!vn_t9674) {
VN_OWN Val v_2724 = rt_retain(vn_t9668);
VN_OWN Val v_2725 = rt_retain(vn_t9669);
VN_OWN Val v_2726 = rt_retain(vn_t9670);
VN_OWN Val v_2727 = rt_retain(vn_t9671);
VN_OWN Val v_2728 = rt_retain(vn_t9672);
VN_OWN Val v_2729 = rt_retain(vn_t9673);
vn_t9674 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9675 = rt_retain(v_2725);
VN_OWN Val vn_t9676 = rt_retain(v_2726);
rt_retain(vn_bool(rt_ge(vn_t9675, vn_t9676)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2730 = ({
VN_OWN Val vn_t9677 = ({
VN_OWN Val vn_t9678 = rt_retain(v_2724);
VN_OWN Val vn_t9679 = rt_retain(v_2725);
rt_array_get(vn_t9678, vn_t9679);
});
rt_str_from_int(vn_t9677);
});
{ VN_OWN Val v_2731 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9680 = rt_retain(v_2728);
VN_OWN Val vn_t9681 = rt_retain(v_2730);
rt_retain(vn_bool(rt_map_has(vn_t9680, vn_t9681)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9682 = rt_retain(v_2730);
VN_OWN Val vn_t9683 = rt_retain(v_2727);
VN_OWN Val vn_t9684 = rt_retain(v_2728);
VN_OWN Val vn_t9685 = rt_retain(v_2729);
rt_call_top(fn_542_dfsReach, 4, (Val[]){vn_t9682, vn_t9683, vn_t9684, vn_t9685});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2724);
Val vn_ta_1 = ({
VN_OWN Val vn_t9686 = rt_retain(v_2725);
VN_OWN Val vn_t9687 = rt_int((int64_t)1LL);
rt_add(vn_t9686, vn_t9687);
});
Val vn_ta_2 = rt_retain(v_2726);
Val vn_ta_3 = rt_retain(v_2727);
Val vn_ta_4 = rt_retain(v_2728);
Val vn_ta_5 = rt_retain(v_2729);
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
if (!vn_t9674) rt_match_fail();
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
Val fn_544_buildSccMap(Val *env, Val *args) {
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
VN_OWN Val vn_t9688 = rt_retain(args[0]);
VN_OWN Val vn_t9689 = rt_retain(args[1]);
VN_OWN Val vn_t9690 = rt_retain(args[2]);
VN_OWN Val vn_t9691 = rt_retain(args[3]);
int vn_t9692 = 0;
if (!vn_t9692) {
VN_OWN Val v_2732 = rt_retain(vn_t9688);
VN_OWN Val v_2733 = rt_retain(vn_t9689);
VN_OWN Val v_2734 = rt_retain(vn_t9690);
VN_OWN Val v_2735 = rt_retain(vn_t9691);
vn_t9692 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9693 = rt_retain(v_2733);
VN_OWN Val vn_t9694 = rt_retain(v_2734);
rt_retain(vn_bool(rt_ge(vn_t9693, vn_t9694)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2736 = ({
VN_OWN Val vn_t9695 = rt_retain(v_2732);
VN_OWN Val vn_t9696 = rt_retain(v_2733);
rt_array_get(vn_t9695, vn_t9696);
});
{ VN_OWN Val v_2737 = ({
VN_OWN Val vn_t9697 = rt_retain(v_2735);
VN_OWN Val vn_t9698 = rt_retain(v_2736);
VN_OWN Val vn_t9699 = rt_int((int64_t)0LL);
rt_map_get(vn_t9697, vn_t9698, vn_t9699);
});
{ VN_OWN Val v_2738 = ({
VN_OWN Val vn_t9700 = rt_retain(g_ctor_0);
rt_map_new(vn_t9700);
});
{ VN_OWN Val v_2739 = ({
VN_OWN Val vn_t9701 = rt_retain(v_2736);
VN_OWN Val vn_t9702 = rt_retain(v_2732);
VN_OWN Val vn_t9703 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9704 = ({
VN_OWN Val vn_t9705 = rt_retain(v_2732);
rt_array_length(vn_t9705);
});
VN_OWN Val vn_t9706 = rt_retain(v_2737);
VN_OWN Val vn_t9707 = rt_retain(v_2735);
VN_OWN Val vn_t9708 = rt_retain(v_2738);
rt_call_top(fn_545_collectSccMembers, 7, (Val[]){vn_t9701, vn_t9702, vn_t9703, vn_t9704, vn_t9706, vn_t9707, vn_t9708});
});
{ VN_OWN Val v_2740 = ({
VN_OWN Val vn_t9709 = get_20_gTermSccMap();
VN_OWN Val vn_t9710 = rt_retain(v_2736);
VN_OWN Val vn_t9711 = rt_retain(v_2738);
(rt_map_set(vn_t9709, vn_t9710, vn_t9711), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2732);
Val vn_ta_1 = ({
VN_OWN Val vn_t9712 = rt_retain(v_2733);
VN_OWN Val vn_t9713 = rt_int((int64_t)1LL);
rt_add(vn_t9712, vn_t9713);
});
Val vn_ta_2 = rt_retain(v_2734);
Val vn_ta_3 = rt_retain(v_2735);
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
if (!vn_t9692) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_545_collectSccMembers(Val *env, Val *args) {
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
VN_OWN Val vn_t9714 = rt_retain(args[0]);
VN_OWN Val vn_t9715 = rt_retain(args[1]);
VN_OWN Val vn_t9716 = rt_retain(args[2]);
VN_OWN Val vn_t9717 = rt_retain(args[3]);
VN_OWN Val vn_t9718 = rt_retain(args[4]);
VN_OWN Val vn_t9719 = rt_retain(args[5]);
VN_OWN Val vn_t9720 = rt_retain(args[6]);
int vn_t9721 = 0;
if (!vn_t9721) {
VN_OWN Val v_2741 = rt_retain(vn_t9714);
VN_OWN Val v_2742 = rt_retain(vn_t9715);
VN_OWN Val v_2743 = rt_retain(vn_t9716);
VN_OWN Val v_2744 = rt_retain(vn_t9717);
VN_OWN Val v_2745 = rt_retain(vn_t9718);
VN_OWN Val v_2746 = rt_retain(vn_t9719);
VN_OWN Val v_2747 = rt_retain(vn_t9720);
vn_t9721 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9722 = rt_retain(v_2743);
VN_OWN Val vn_t9723 = rt_retain(v_2744);
rt_retain(vn_bool(rt_ge(vn_t9722, vn_t9723)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2748 = ({
VN_OWN Val vn_t9724 = rt_retain(v_2742);
VN_OWN Val vn_t9725 = rt_retain(v_2743);
rt_array_get(vn_t9724, vn_t9725);
});
{ VN_OWN Val v_2749 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9726 = rt_retain(v_2745);
VN_OWN Val vn_t9727 = rt_retain(v_2748);
rt_retain(vn_bool(rt_map_has(vn_t9726, vn_t9727)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9728 = ({
VN_OWN Val vn_t9729 = rt_retain(v_2746);
VN_OWN Val vn_t9730 = rt_retain(v_2748);
VN_OWN Val vn_t9731 = rt_int((int64_t)0LL);
rt_map_get(vn_t9729, vn_t9730, vn_t9731);
});
VN_OWN Val vn_t9732 = rt_retain(v_2741);
rt_retain(vn_bool(rt_map_has(vn_t9728, vn_t9732)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9733 = rt_retain(v_2747);
VN_OWN Val vn_t9734 = rt_retain(v_2748);
VN_OWN Val vn_t9735 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9733, vn_t9734, vn_t9735), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2741);
Val vn_ta_1 = rt_retain(v_2742);
Val vn_ta_2 = ({
VN_OWN Val vn_t9736 = rt_retain(v_2743);
VN_OWN Val vn_t9737 = rt_int((int64_t)1LL);
rt_add(vn_t9736, vn_t9737);
});
Val vn_ta_3 = rt_retain(v_2744);
Val vn_ta_4 = rt_retain(v_2745);
Val vn_ta_5 = rt_retain(v_2746);
Val vn_ta_6 = rt_retain(v_2747);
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
if (!vn_t9721) rt_match_fail();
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
Val fn_546_termSccMembers(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9738 = rt_retain(args[0]);
int vn_t9739 = 0;
if (!vn_t9739) {
VN_OWN Val v_2750 = rt_retain(vn_t9738);
vn_t9739 = 1;
{
{ VN_OWN Val v_2751 = ({
VN_OWN Val vn_t9740 = rt_retain(v_2750);
rt_str_from_int(vn_t9740);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9741 = get_20_gTermSccMap();
VN_OWN Val vn_t9742 = rt_retain(v_2751);
rt_retain(vn_bool(rt_map_has(vn_t9741, vn_t9742)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9743 = get_20_gTermSccMap();
VN_OWN Val vn_t9744 = rt_retain(v_2751);
VN_OWN Val vn_t9745 = rt_int((int64_t)0LL);
rt_map_get(vn_t9743, vn_t9744, vn_t9745);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_2752 = ({
VN_OWN Val vn_t9746 = rt_retain(g_ctor_0);
rt_map_new(vn_t9746);
});
{ VN_OWN Val v_2753 = ({
VN_OWN Val vn_t9747 = rt_retain(v_2752);
VN_OWN Val vn_t9748 = rt_retain(v_2751);
VN_OWN Val vn_t9749 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9747, vn_t9748, vn_t9749), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_2752);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t9739) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_547_checkTerminationClause(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9750 = rt_retain(args[0]);
VN_OWN Val vn_t9751 = rt_retain(args[1]);
int vn_t9752 = 0;
if (!vn_t9752) {
VN_OWN Val v_2754 = rt_retain(vn_t9750);
VN_OWN Val v_2755 = rt_retain(vn_t9751);
vn_t9752 = 1;
{
{ VN_OWN Val v_2756 = ({
VN_OWN Val vn_t9753 = rt_retain(v_2755);
rt_retain(rt_rec_get(vn_t9753, 53));
});
{ VN_OWN Val v_2757 = ({
VN_OWN Val vn_t9754 = rt_retain(v_2756);
rt_array_length(vn_t9754);
});
{ VN_OWN Val v_2758 = ({
VN_OWN Val vn_t9755 = rt_retain(g_ctor_0);
rt_array_new(vn_t9755);
});
{ VN_OWN Val v_2759 = ({
VN_OWN Val vn_t9756 = rt_retain(v_2756);
VN_OWN Val vn_t9757 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9758 = rt_retain(v_2757);
VN_OWN Val vn_t9759 = rt_retain(v_2758);
rt_call_top(fn_555_buildSmallerMaps, 4, (Val[]){vn_t9756, vn_t9757, vn_t9758, vn_t9759});
});
{ VN_OWN Val v_2760 = ({
VN_OWN Val vn_t9760 = rt_retain(g_ctor_0);
rt_array_new(vn_t9760);
});
{ VN_OWN Val v_2761 = ({
VN_OWN Val vn_t9761 = rt_retain(v_2756);
VN_OWN Val vn_t9762 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9763 = rt_retain(v_2757);
VN_OWN Val vn_t9764 = rt_retain(v_2760);
rt_call_top(fn_554_buildParamMaps, 4, (Val[]){vn_t9761, vn_t9762, vn_t9763, vn_t9764});
});
{ VN_OWN Val v_2762 = ({
VN_OWN Val vn_t9765 = rt_retain(g_ctor_0);
rt_array_new(vn_t9765);
});
{ VN_OWN Val v_2763 = ({
VN_OWN Val vn_t9766 = ({
VN_OWN Val vn_t9767 = rt_retain(v_2755);
rt_retain(rt_rec_get(vn_t9767, 122));
});
VN_OWN Val vn_t9768 = rt_retain(v_2762);
rt_call_top(fn_550_collectCaseStrictVars, 2, (Val[]){vn_t9766, vn_t9768});
});
{ VN_OWN Val v_2764 = ({
VN_OWN Val vn_t9769 = rt_retain(g_ctor_0);
rt_map_new(vn_t9769);
});
{ VN_OWN Val v_2765 = ({
VN_OWN Val vn_t9770 = rt_retain(v_2762);
VN_OWN Val vn_t9771 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9772 = ({
VN_OWN Val vn_t9773 = rt_retain(v_2762);
rt_array_length(vn_t9773);
});
VN_OWN Val vn_t9774 = rt_retain(v_2764);
rt_call_top(fn_556_markSmallerVars, 4, (Val[]){vn_t9770, vn_t9771, vn_t9772, vn_t9774});
});
{ VN_OWN Val v_2766 = ({
VN_OWN Val vn_t9775 = rt_retain(v_2758);
VN_OWN Val vn_t9776 = rt_retain(v_2764);
VN_OWN Val vn_t9777 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9778 = rt_retain(v_2757);
rt_call_top(fn_548_mergeExtraStrict, 4, (Val[]){vn_t9775, vn_t9776, vn_t9777, vn_t9778});
});
{ VN_OWN Val v_2767 = ({
VN_OWN Val vn_t9779 = rt_retain(g_ctor_0);
rt_array_new(vn_t9779);
});
{ VN_OWN Val v_2768 = ({
VN_OWN Val vn_t9780 = ({
VN_OWN Val vn_t9781 = rt_retain(v_2755);
rt_retain(rt_rec_get(vn_t9781, 122));
});
VN_OWN Val vn_t9782 = rt_retain(v_2767);
rt_call_top(fn_531_collectTopCalls, 2, (Val[]){vn_t9780, vn_t9782});
});
{ VN_OWN Val v_2769 = ({
VN_OWN Val vn_t9783 = ({
VN_OWN Val vn_t9784 = rt_retain(v_2754);
rt_retain(rt_rec_get(vn_t9784, 121));
});
rt_call_top(fn_546_termSccMembers, 1, (Val[]){vn_t9783});
});
{
VN_OWN Val vn_t9785 = ({
VN_OWN Val vn_t9786 = rt_retain(v_2754);
rt_retain(rt_rec_get(vn_t9786, 124));
});
VN_OWN Val vn_t9787 = rt_retain(v_2767);
VN_OWN Val vn_t9788 = rt_retain(v_2769);
VN_OWN Val vn_t9789 = rt_retain(v_2758);
VN_OWN Val vn_t9790 = rt_retain(v_2760);
VN_OWN Val vn_t9791 = ({
VN_OWN Val vn_t9792 = rt_retain(v_2754);
rt_retain(rt_rec_get(vn_t9792, 125));
});
VN_OWN Val vn_t9793 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9794 = ({
VN_OWN Val vn_t9795 = rt_retain(v_2767);
rt_array_length(vn_t9795);
});
vn_result = rt_tail_make(fn_557_checkRecursiveCalls, 8, (Val[]){vn_t9785, vn_t9787, vn_t9788, vn_t9789, vn_t9790, vn_t9791, vn_t9793, vn_t9794});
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
if (!vn_t9752) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_548_mergeExtraStrict(Val *env, Val *args) {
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
VN_OWN Val vn_t9796 = rt_retain(args[0]);
VN_OWN Val vn_t9797 = rt_retain(args[1]);
VN_OWN Val vn_t9798 = rt_retain(args[2]);
VN_OWN Val vn_t9799 = rt_retain(args[3]);
int vn_t9800 = 0;
if (!vn_t9800) {
VN_OWN Val v_2770 = rt_retain(vn_t9796);
VN_OWN Val v_2771 = rt_retain(vn_t9797);
VN_OWN Val v_2772 = rt_retain(vn_t9798);
VN_OWN Val v_2773 = rt_retain(vn_t9799);
vn_t9800 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9801 = rt_retain(v_2772);
VN_OWN Val vn_t9802 = rt_retain(v_2773);
rt_retain(vn_bool(rt_ge(vn_t9801, vn_t9802)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2774 = ({
VN_OWN Val vn_t9803 = rt_retain(v_2770);
VN_OWN Val vn_t9804 = rt_retain(v_2772);
rt_array_get(vn_t9803, vn_t9804);
});
{ VN_OWN Val v_2775 = ({
VN_OWN Val vn_t9805 = rt_retain(v_2771);
rt_map_keys(vn_t9805);
});
{ VN_OWN Val v_2776 = ({
VN_OWN Val vn_t9806 = rt_retain(v_2775);
VN_OWN Val vn_t9807 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9808 = ({
VN_OWN Val vn_t9809 = rt_retain(v_2775);
rt_array_length(vn_t9809);
});
VN_OWN Val vn_t9810 = rt_retain(v_2774);
rt_call_top(fn_549_markKeyStrings, 4, (Val[]){vn_t9806, vn_t9807, vn_t9808, vn_t9810});
});
Val vn_ta_0 = rt_retain(v_2770);
Val vn_ta_1 = rt_retain(v_2771);
Val vn_ta_2 = ({
VN_OWN Val vn_t9811 = rt_retain(v_2772);
VN_OWN Val vn_t9812 = rt_int((int64_t)1LL);
rt_add(vn_t9811, vn_t9812);
});
Val vn_ta_3 = rt_retain(v_2773);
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
if (!vn_t9800) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_549_markKeyStrings(Val *env, Val *args) {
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
VN_OWN Val vn_t9813 = rt_retain(args[0]);
VN_OWN Val vn_t9814 = rt_retain(args[1]);
VN_OWN Val vn_t9815 = rt_retain(args[2]);
VN_OWN Val vn_t9816 = rt_retain(args[3]);
int vn_t9817 = 0;
if (!vn_t9817) {
VN_OWN Val v_2777 = rt_retain(vn_t9813);
VN_OWN Val v_2778 = rt_retain(vn_t9814);
VN_OWN Val v_2779 = rt_retain(vn_t9815);
VN_OWN Val v_2780 = rt_retain(vn_t9816);
vn_t9817 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9818 = rt_retain(v_2778);
VN_OWN Val vn_t9819 = rt_retain(v_2779);
rt_retain(vn_bool(rt_ge(vn_t9818, vn_t9819)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2781 = ({
VN_OWN Val vn_t9820 = rt_retain(v_2780);
VN_OWN Val vn_t9821 = ({
VN_OWN Val vn_t9822 = rt_retain(v_2777);
VN_OWN Val vn_t9823 = rt_retain(v_2778);
rt_array_get(vn_t9822, vn_t9823);
});
VN_OWN Val vn_t9824 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9820, vn_t9821, vn_t9824), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2777);
Val vn_ta_1 = ({
VN_OWN Val vn_t9825 = rt_retain(v_2778);
VN_OWN Val vn_t9826 = rt_int((int64_t)1LL);
rt_add(vn_t9825, vn_t9826);
});
Val vn_ta_2 = rt_retain(v_2779);
Val vn_ta_3 = rt_retain(v_2780);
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
if (!vn_t9817) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_550_collectCaseStrictVars(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9827 = rt_retain(args[0]);
VN_OWN Val vn_t9828 = rt_retain(args[1]);
int vn_t9829 = 0;
if (!vn_t9829) {
VN_OWN Val v_2782 = rt_retain(vn_t9827);
VN_OWN Val v_2783 = rt_retain(vn_t9828);
vn_t9829 = 1;
{
{ VN_OWN Val v_2784 = ({
VN_OWN Val vn_t9830 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9830, 41));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9831 = rt_retain(v_2784);
VN_OWN Val vn_t9832 = rt_retain(g_ctor_166);
rt_retain(vn_bool(rt_eq(vn_t9831, vn_t9832)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2785 = ({
VN_OWN Val vn_t9833 = ({
VN_OWN Val vn_t9834 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9834, 110));
});
VN_OWN Val vn_t9835 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9836 = ({
VN_OWN Val vn_t9837 = ({
VN_OWN Val vn_t9838 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9838, 110));
});
rt_array_length(vn_t9837);
});
VN_OWN Val vn_t9839 = rt_retain(v_2783);
rt_call_top(fn_551_collectCaseAltVars, 4, (Val[]){vn_t9833, vn_t9835, vn_t9836, vn_t9839});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9840 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9840, 109));
});
Val vn_ta_1 = rt_retain(v_2783);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9841 = rt_retain(v_2784);
VN_OWN Val vn_t9842 = rt_retain(g_ctor_164);
rt_retain(vn_bool(rt_eq(vn_t9841, vn_t9842)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2786 = ({
VN_OWN Val vn_t9843 = ({
VN_OWN Val vn_t9844 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9844, 99));
});
VN_OWN Val vn_t9845 = rt_retain(v_2783);
rt_call_top(fn_550_collectCaseStrictVars, 2, (Val[]){vn_t9843, vn_t9845});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9846 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9846, 94));
});
Val vn_ta_1 = rt_retain(v_2783);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9847 = rt_retain(v_2784);
VN_OWN Val vn_t9848 = rt_retain(g_ctor_165);
rt_retain(vn_bool(rt_eq(vn_t9847, vn_t9848)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2787 = ({
VN_OWN Val vn_t9849 = ({
VN_OWN Val vn_t9850 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9850, 100));
});
VN_OWN Val vn_t9851 = rt_retain(v_2783);
rt_call_top(fn_550_collectCaseStrictVars, 2, (Val[]){vn_t9849, vn_t9851});
});
{ VN_OWN Val v_2788 = ({
VN_OWN Val vn_t9852 = ({
VN_OWN Val vn_t9853 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9853, 101));
});
VN_OWN Val vn_t9854 = rt_retain(v_2783);
rt_call_top(fn_550_collectCaseStrictVars, 2, (Val[]){vn_t9852, vn_t9854});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9855 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9855, 102));
});
Val vn_ta_1 = rt_retain(v_2783);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9856 = rt_retain(v_2784);
VN_OWN Val vn_t9857 = rt_retain(g_ctor_162);
rt_retain(vn_bool(rt_eq(vn_t9856, vn_t9857)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2789 = ({
VN_OWN Val vn_t9858 = ({
VN_OWN Val vn_t9859 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9859, 72));
});
VN_OWN Val vn_t9860 = rt_retain(v_2783);
rt_call_top(fn_550_collectCaseStrictVars, 2, (Val[]){vn_t9858, vn_t9860});
});
{
VN_OWN Val vn_t9861 = ({
VN_OWN Val vn_t9862 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9862, 42));
});
VN_OWN Val vn_t9863 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9864 = ({
VN_OWN Val vn_t9865 = ({
VN_OWN Val vn_t9866 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9866, 42));
});
rt_array_length(vn_t9865);
});
VN_OWN Val vn_t9867 = rt_retain(v_2783);
vn_result = rt_tail_make(fn_552_collectCaseStrictVarsList, 4, (Val[]){vn_t9861, vn_t9863, vn_t9864, vn_t9867});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9868 = rt_retain(v_2784);
VN_OWN Val vn_t9869 = rt_retain(g_ctor_163);
rt_retain(vn_bool(rt_eq(vn_t9868, vn_t9869)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9870 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9870, 94));
});
Val vn_ta_1 = rt_retain(v_2783);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9871 = rt_retain(v_2784);
VN_OWN Val vn_t9872 = rt_retain(g_ctor_167);
rt_retain(vn_bool(rt_eq(vn_t9871, vn_t9872)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9873 = ({
VN_OWN Val vn_t9874 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9874, 112));
});
VN_OWN Val vn_t9875 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9876 = ({
VN_OWN Val vn_t9877 = ({
VN_OWN Val vn_t9878 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9878, 112));
});
rt_array_length(vn_t9877);
});
VN_OWN Val vn_t9879 = rt_retain(v_2783);
vn_result = rt_tail_make(fn_553_collectCaseStrictVarsFields, 4, (Val[]){vn_t9873, vn_t9875, vn_t9876, vn_t9879});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9880 = rt_retain(v_2784);
VN_OWN Val vn_t9881 = rt_retain(g_ctor_168);
rt_retain(vn_bool(rt_eq(vn_t9880, vn_t9881)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2790 = ({
VN_OWN Val vn_t9882 = ({
VN_OWN Val vn_t9883 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9883, 82));
});
VN_OWN Val vn_t9884 = rt_retain(v_2783);
rt_call_top(fn_550_collectCaseStrictVars, 2, (Val[]){vn_t9882, vn_t9884});
});
{
VN_OWN Val vn_t9885 = ({
VN_OWN Val vn_t9886 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9886, 112));
});
VN_OWN Val vn_t9887 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9888 = ({
VN_OWN Val vn_t9889 = ({
VN_OWN Val vn_t9890 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9890, 112));
});
rt_array_length(vn_t9889);
});
VN_OWN Val vn_t9891 = rt_retain(v_2783);
vn_result = rt_tail_make(fn_553_collectCaseStrictVarsFields, 4, (Val[]){vn_t9885, vn_t9887, vn_t9888, vn_t9891});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9892 = rt_retain(v_2784);
VN_OWN Val vn_t9893 = rt_retain(g_ctor_169);
rt_retain(vn_bool(rt_eq(vn_t9892, vn_t9893)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9894 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9894, 82));
});
Val vn_ta_1 = rt_retain(v_2783);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9895 = rt_retain(v_2784);
VN_OWN Val vn_t9896 = rt_retain(g_ctor_170);
rt_retain(vn_bool(rt_eq(vn_t9895, vn_t9896)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9897 = ({
VN_OWN Val vn_t9898 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9898, 113));
});
VN_OWN Val vn_t9899 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9900 = ({
VN_OWN Val vn_t9901 = ({
VN_OWN Val vn_t9902 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9902, 113));
});
rt_array_length(vn_t9901);
});
VN_OWN Val vn_t9903 = rt_retain(v_2783);
vn_result = rt_tail_make(fn_552_collectCaseStrictVarsList, 4, (Val[]){vn_t9897, vn_t9899, vn_t9900, vn_t9903});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9904 = rt_retain(v_2784);
VN_OWN Val vn_t9905 = rt_retain(g_ctor_171);
rt_retain(vn_bool(rt_eq(vn_t9904, vn_t9905)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2791 = ({
VN_OWN Val vn_t9906 = ({
VN_OWN Val vn_t9907 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9907, 114));
});
VN_OWN Val vn_t9908 = rt_retain(v_2783);
rt_call_top(fn_550_collectCaseStrictVars, 2, (Val[]){vn_t9906, vn_t9908});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9909 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9909, 99));
});
Val vn_ta_1 = rt_retain(v_2783);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9910 = rt_retain(v_2784);
VN_OWN Val vn_t9911 = rt_retain(g_ctor_172);
rt_retain(vn_bool(rt_eq(vn_t9910, vn_t9911)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9912 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9912, 115));
});
Val vn_ta_1 = rt_retain(v_2783);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9913 = rt_retain(v_2784);
VN_OWN Val vn_t9914 = rt_retain(g_ctor_177);
rt_retain(vn_bool(rt_eq(vn_t9913, vn_t9914)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9915 = rt_retain(v_2782);
rt_retain(rt_rec_get(vn_t9915, 84));
});
Val vn_ta_1 = rt_retain(v_2783);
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
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}
if (!vn_t9829) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_551_collectCaseAltVars(Val *env, Val *args) {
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
VN_OWN Val vn_t9916 = rt_retain(args[0]);
VN_OWN Val vn_t9917 = rt_retain(args[1]);
VN_OWN Val vn_t9918 = rt_retain(args[2]);
VN_OWN Val vn_t9919 = rt_retain(args[3]);
int vn_t9920 = 0;
if (!vn_t9920) {
VN_OWN Val v_2792 = rt_retain(vn_t9916);
VN_OWN Val v_2793 = rt_retain(vn_t9917);
VN_OWN Val v_2794 = rt_retain(vn_t9918);
VN_OWN Val v_2795 = rt_retain(vn_t9919);
vn_t9920 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9921 = rt_retain(v_2793);
VN_OWN Val vn_t9922 = rt_retain(v_2794);
rt_retain(vn_bool(rt_ge(vn_t9921, vn_t9922)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2796 = ({
VN_OWN Val vn_t9923 = rt_retain(v_2792);
VN_OWN Val vn_t9924 = rt_retain(v_2793);
rt_array_get(vn_t9923, vn_t9924);
});
{ VN_OWN Val v_2797 = ({
VN_OWN Val vn_t9925 = ({
VN_OWN Val vn_t9926 = rt_retain(v_2796);
rt_retain(rt_rec_get(vn_t9926, 52));
});
VN_OWN Val vn_t9927 = rt_retain(v_2795);
rt_call_top(fn_530_collectStrictPatVars, 2, (Val[]){vn_t9925, vn_t9927});
});
{ VN_OWN Val v_2798 = ({
VN_OWN Val vn_t9928 = ({
VN_OWN Val vn_t9929 = rt_retain(v_2796);
rt_retain(rt_rec_get(vn_t9929, 111));
});
VN_OWN Val vn_t9930 = rt_retain(v_2795);
rt_call_top(fn_550_collectCaseStrictVars, 2, (Val[]){vn_t9928, vn_t9930});
});
Val vn_ta_0 = rt_retain(v_2792);
Val vn_ta_1 = ({
VN_OWN Val vn_t9931 = rt_retain(v_2793);
VN_OWN Val vn_t9932 = rt_int((int64_t)1LL);
rt_add(vn_t9931, vn_t9932);
});
Val vn_ta_2 = rt_retain(v_2794);
Val vn_ta_3 = rt_retain(v_2795);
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
if (!vn_t9920) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_552_collectCaseStrictVarsList(Val *env, Val *args) {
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
VN_OWN Val vn_t9933 = rt_retain(args[0]);
VN_OWN Val vn_t9934 = rt_retain(args[1]);
VN_OWN Val vn_t9935 = rt_retain(args[2]);
VN_OWN Val vn_t9936 = rt_retain(args[3]);
int vn_t9937 = 0;
if (!vn_t9937) {
VN_OWN Val v_2799 = rt_retain(vn_t9933);
VN_OWN Val v_2800 = rt_retain(vn_t9934);
VN_OWN Val v_2801 = rt_retain(vn_t9935);
VN_OWN Val v_2802 = rt_retain(vn_t9936);
vn_t9937 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9938 = rt_retain(v_2800);
VN_OWN Val vn_t9939 = rt_retain(v_2801);
rt_retain(vn_bool(rt_ge(vn_t9938, vn_t9939)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2803 = ({
VN_OWN Val vn_t9940 = ({
VN_OWN Val vn_t9941 = rt_retain(v_2799);
VN_OWN Val vn_t9942 = rt_retain(v_2800);
rt_array_get(vn_t9941, vn_t9942);
});
VN_OWN Val vn_t9943 = rt_retain(v_2802);
rt_call_top(fn_550_collectCaseStrictVars, 2, (Val[]){vn_t9940, vn_t9943});
});
Val vn_ta_0 = rt_retain(v_2799);
Val vn_ta_1 = ({
VN_OWN Val vn_t9944 = rt_retain(v_2800);
VN_OWN Val vn_t9945 = rt_int((int64_t)1LL);
rt_add(vn_t9944, vn_t9945);
});
Val vn_ta_2 = rt_retain(v_2801);
Val vn_ta_3 = rt_retain(v_2802);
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
if (!vn_t9937) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_553_collectCaseStrictVarsFields(Val *env, Val *args) {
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
VN_OWN Val vn_t9946 = rt_retain(args[0]);
VN_OWN Val vn_t9947 = rt_retain(args[1]);
VN_OWN Val vn_t9948 = rt_retain(args[2]);
VN_OWN Val vn_t9949 = rt_retain(args[3]);
int vn_t9950 = 0;
if (!vn_t9950) {
VN_OWN Val v_2804 = rt_retain(vn_t9946);
VN_OWN Val v_2805 = rt_retain(vn_t9947);
VN_OWN Val v_2806 = rt_retain(vn_t9948);
VN_OWN Val v_2807 = rt_retain(vn_t9949);
vn_t9950 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9951 = rt_retain(v_2805);
VN_OWN Val vn_t9952 = rt_retain(v_2806);
rt_retain(vn_bool(rt_ge(vn_t9951, vn_t9952)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2808 = ({
VN_OWN Val vn_t9953 = ({
VN_OWN Val vn_t9956 = ({
VN_OWN Val vn_t9954 = rt_retain(v_2804);
VN_OWN Val vn_t9955 = rt_retain(v_2805);
rt_array_get(vn_t9954, vn_t9955);
});
rt_retain(rt_rec_get(vn_t9956, 74));
});
VN_OWN Val vn_t9957 = rt_retain(v_2807);
rt_call_top(fn_550_collectCaseStrictVars, 2, (Val[]){vn_t9953, vn_t9957});
});
Val vn_ta_0 = rt_retain(v_2804);
Val vn_ta_1 = ({
VN_OWN Val vn_t9958 = rt_retain(v_2805);
VN_OWN Val vn_t9959 = rt_int((int64_t)1LL);
rt_add(vn_t9958, vn_t9959);
});
Val vn_ta_2 = rt_retain(v_2806);
Val vn_ta_3 = rt_retain(v_2807);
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
if (!vn_t9950) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_554_buildParamMaps(Val *env, Val *args) {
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
VN_OWN Val vn_t9960 = rt_retain(args[0]);
VN_OWN Val vn_t9961 = rt_retain(args[1]);
VN_OWN Val vn_t9962 = rt_retain(args[2]);
VN_OWN Val vn_t9963 = rt_retain(args[3]);
int vn_t9964 = 0;
if (!vn_t9964) {
VN_OWN Val v_2809 = rt_retain(vn_t9960);
VN_OWN Val v_2810 = rt_retain(vn_t9961);
VN_OWN Val v_2811 = rt_retain(vn_t9962);
VN_OWN Val v_2812 = rt_retain(vn_t9963);
vn_t9964 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9965 = rt_retain(v_2810);
VN_OWN Val vn_t9966 = rt_retain(v_2811);
rt_retain(vn_bool(rt_ge(vn_t9965, vn_t9966)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2813 = ({
VN_OWN Val vn_t9967 = rt_retain(g_ctor_0);
rt_map_new(vn_t9967);
});
{ VN_OWN Val v_2814 = ({
VN_OWN Val vn_t9968 = ({
VN_OWN Val vn_t9969 = rt_retain(v_2809);
VN_OWN Val vn_t9970 = rt_retain(v_2810);
rt_array_get(vn_t9969, vn_t9970);
});
rt_call_top(fn_516_patBoundIds, 1, (Val[]){vn_t9968});
});
{ VN_OWN Val v_2815 = ({
VN_OWN Val vn_t9971 = rt_retain(v_2814);
VN_OWN Val vn_t9972 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9973 = ({
VN_OWN Val vn_t9974 = rt_retain(v_2814);
rt_array_length(vn_t9974);
});
VN_OWN Val vn_t9975 = rt_retain(v_2813);
rt_call_top(fn_556_markSmallerVars, 4, (Val[]){vn_t9971, vn_t9972, vn_t9973, vn_t9975});
});
{ VN_OWN Val v_2816 = ({
VN_OWN Val vn_t9976 = rt_retain(v_2812);
VN_OWN Val vn_t9977 = rt_retain(v_2813);
(rt_array_push(vn_t9976, vn_t9977), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2809);
Val vn_ta_1 = ({
VN_OWN Val vn_t9978 = rt_retain(v_2810);
VN_OWN Val vn_t9979 = rt_int((int64_t)1LL);
rt_add(vn_t9978, vn_t9979);
});
Val vn_ta_2 = rt_retain(v_2811);
Val vn_ta_3 = rt_retain(v_2812);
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
if (!vn_t9964) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_555_buildSmallerMaps(Val *env, Val *args) {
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
VN_OWN Val vn_t9980 = rt_retain(args[0]);
VN_OWN Val vn_t9981 = rt_retain(args[1]);
VN_OWN Val vn_t9982 = rt_retain(args[2]);
VN_OWN Val vn_t9983 = rt_retain(args[3]);
int vn_t9984 = 0;
if (!vn_t9984) {
VN_OWN Val v_2817 = rt_retain(vn_t9980);
VN_OWN Val v_2818 = rt_retain(vn_t9981);
VN_OWN Val v_2819 = rt_retain(vn_t9982);
VN_OWN Val v_2820 = rt_retain(vn_t9983);
vn_t9984 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9985 = rt_retain(v_2818);
VN_OWN Val vn_t9986 = rt_retain(v_2819);
rt_retain(vn_bool(rt_ge(vn_t9985, vn_t9986)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2821 = ({
VN_OWN Val vn_t9987 = rt_retain(g_ctor_0);
rt_map_new(vn_t9987);
});
{ VN_OWN Val v_2822 = ({
VN_OWN Val vn_t9988 = rt_retain(g_ctor_0);
rt_array_new(vn_t9988);
});
{ VN_OWN Val v_2823 = ({
VN_OWN Val vn_t9989 = ({
VN_OWN Val vn_t9990 = rt_retain(v_2817);
VN_OWN Val vn_t9991 = rt_retain(v_2818);
rt_array_get(vn_t9990, vn_t9991);
});
VN_OWN Val vn_t9992 = rt_retain(v_2822);
rt_call_top(fn_530_collectStrictPatVars, 2, (Val[]){vn_t9989, vn_t9992});
});
{ VN_OWN Val v_2824 = ({
VN_OWN Val vn_t9993 = rt_retain(v_2822);
VN_OWN Val vn_t9994 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9995 = ({
VN_OWN Val vn_t9996 = rt_retain(v_2822);
rt_array_length(vn_t9996);
});
VN_OWN Val vn_t9997 = rt_retain(v_2821);
rt_call_top(fn_556_markSmallerVars, 4, (Val[]){vn_t9993, vn_t9994, vn_t9995, vn_t9997});
});
{ VN_OWN Val v_2825 = ({
VN_OWN Val vn_t9998 = rt_retain(v_2820);
VN_OWN Val vn_t9999 = rt_retain(v_2821);
(rt_array_push(vn_t9998, vn_t9999), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2817);
Val vn_ta_1 = ({
VN_OWN Val vn_t10000 = rt_retain(v_2818);
VN_OWN Val vn_t10001 = rt_int((int64_t)1LL);
rt_add(vn_t10000, vn_t10001);
});
Val vn_ta_2 = rt_retain(v_2819);
Val vn_ta_3 = rt_retain(v_2820);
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
if (!vn_t9984) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_556_markSmallerVars(Val *env, Val *args) {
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
VN_OWN Val vn_t10002 = rt_retain(args[0]);
VN_OWN Val vn_t10003 = rt_retain(args[1]);
VN_OWN Val vn_t10004 = rt_retain(args[2]);
VN_OWN Val vn_t10005 = rt_retain(args[3]);
int vn_t10006 = 0;
if (!vn_t10006) {
VN_OWN Val v_2826 = rt_retain(vn_t10002);
VN_OWN Val v_2827 = rt_retain(vn_t10003);
VN_OWN Val v_2828 = rt_retain(vn_t10004);
VN_OWN Val v_2829 = rt_retain(vn_t10005);
vn_t10006 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10007 = rt_retain(v_2827);
VN_OWN Val vn_t10008 = rt_retain(v_2828);
rt_retain(vn_bool(rt_ge(vn_t10007, vn_t10008)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2830 = ({
VN_OWN Val vn_t10009 = rt_retain(v_2829);
VN_OWN Val vn_t10010 = ({
VN_OWN Val vn_t10011 = ({
VN_OWN Val vn_t10012 = rt_retain(v_2826);
VN_OWN Val vn_t10013 = rt_retain(v_2827);
rt_array_get(vn_t10012, vn_t10013);
});
rt_str_from_int(vn_t10011);
});
VN_OWN Val vn_t10014 = rt_int((int64_t)1LL);
(rt_map_set(vn_t10009, vn_t10010, vn_t10014), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2826);
Val vn_ta_1 = ({
VN_OWN Val vn_t10015 = rt_retain(v_2827);
VN_OWN Val vn_t10016 = rt_int((int64_t)1LL);
rt_add(vn_t10015, vn_t10016);
});
Val vn_ta_2 = rt_retain(v_2828);
Val vn_ta_3 = rt_retain(v_2829);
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
if (!vn_t10006) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_557_checkRecursiveCalls(Val *env, Val *args) {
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
VN_OWN Val vn_t10017 = rt_retain(args[0]);
VN_OWN Val vn_t10018 = rt_retain(args[1]);
VN_OWN Val vn_t10019 = rt_retain(args[2]);
VN_OWN Val vn_t10020 = rt_retain(args[3]);
VN_OWN Val vn_t10021 = rt_retain(args[4]);
VN_OWN Val vn_t10022 = rt_retain(args[5]);
VN_OWN Val vn_t10023 = rt_retain(args[6]);
VN_OWN Val vn_t10024 = rt_retain(args[7]);
int vn_t10025 = 0;
if (!vn_t10025) {
VN_OWN Val v_2831 = rt_retain(vn_t10017);
VN_OWN Val v_2832 = rt_retain(vn_t10018);
VN_OWN Val v_2833 = rt_retain(vn_t10019);
VN_OWN Val v_2834 = rt_retain(vn_t10020);
VN_OWN Val v_2835 = rt_retain(vn_t10021);
VN_OWN Val v_2836 = rt_retain(vn_t10022);
VN_OWN Val v_2837 = rt_retain(vn_t10023);
VN_OWN Val v_2838 = rt_retain(vn_t10024);
vn_t10025 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10026 = rt_retain(v_2837);
VN_OWN Val vn_t10027 = rt_retain(v_2838);
rt_retain(vn_bool(rt_ge(vn_t10026, vn_t10027)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2839 = ({
VN_OWN Val vn_t10028 = rt_retain(v_2832);
VN_OWN Val vn_t10029 = rt_retain(v_2837);
rt_array_get(vn_t10028, vn_t10029);
});
{ VN_OWN Val v_2840 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10030 = rt_retain(v_2833);
VN_OWN Val vn_t10031 = ({
VN_OWN Val vn_t10032 = ({
VN_OWN Val vn_t10033 = rt_retain(v_2839);
rt_retain(rt_rec_get(vn_t10033, 120));
});
rt_str_from_int(vn_t10032);
});
rt_retain(vn_bool(rt_map_has(vn_t10030, vn_t10031)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10034 = ({
VN_OWN Val vn_t10036 = ({
VN_OWN Val vn_t10037 = rt_retain(v_2839);
rt_retain(rt_rec_get(vn_t10037, 42));
});
VN_OWN Val vn_t10038 = rt_retain(v_2834);
VN_OWN Val vn_t10039 = rt_retain(v_2835);
VN_OWN Val vn_t10040 = rt_retain(v_2836);
rt_call_top(fn_558_callDecreases, 4, (Val[]){vn_t10036, vn_t10038, vn_t10039, vn_t10040});
});
VN_OWN Val vn_t10035 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10034, vn_t10035)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10041 = rt_retain(v_2831);
VN_OWN Val vn_t10042 = rt_retain(v_2832);
VN_OWN Val vn_t10043 = rt_retain(v_2833);
VN_OWN Val vn_t10044 = rt_retain(v_2834);
VN_OWN Val vn_t10045 = rt_retain(v_2835);
VN_OWN Val vn_t10046 = rt_retain(v_2836);
VN_OWN Val vn_t10047 = ({
VN_OWN Val vn_t10048 = rt_retain(v_2837);
VN_OWN Val vn_t10049 = rt_int((int64_t)1LL);
rt_add(vn_t10048, vn_t10049);
});
VN_OWN Val vn_t10050 = rt_retain(v_2838);
rt_call_top(fn_557_checkRecursiveCalls, 8, (Val[]){vn_t10041, vn_t10042, vn_t10043, vn_t10044, vn_t10045, vn_t10046, vn_t10047, vn_t10050});
})) : (({
VN_OWN Val vn_t10051 = ({
VN_OWN Val vn_t10052 = ({
VN_OWN Val vn_t10054 = rt_str_new("termination check failed: recursive call to '", 45);
VN_OWN Val vn_t10055 = rt_retain(v_2831);
rt_str_concat(vn_t10054, vn_t10055);
});
VN_OWN Val vn_t10053 = rt_str_new("' does not structurally decrease", 32);
rt_str_concat(vn_t10052, vn_t10053);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t10051});
}));
})) : (({
VN_OWN Val vn_t10056 = rt_retain(v_2831);
VN_OWN Val vn_t10057 = rt_retain(v_2832);
VN_OWN Val vn_t10058 = rt_retain(v_2833);
VN_OWN Val vn_t10059 = rt_retain(v_2834);
VN_OWN Val vn_t10060 = rt_retain(v_2835);
VN_OWN Val vn_t10061 = rt_retain(v_2836);
VN_OWN Val vn_t10062 = ({
VN_OWN Val vn_t10063 = rt_retain(v_2837);
VN_OWN Val vn_t10064 = rt_int((int64_t)1LL);
rt_add(vn_t10063, vn_t10064);
});
VN_OWN Val vn_t10065 = rt_retain(v_2838);
rt_call_top(fn_557_checkRecursiveCalls, 8, (Val[]){vn_t10056, vn_t10057, vn_t10058, vn_t10059, vn_t10060, vn_t10061, vn_t10062, vn_t10065});
}));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t10025) rt_match_fail();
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
Val fn_558_callDecreases(Val *env, Val *args) {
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
VN_OWN Val vn_t10066 = rt_retain(args[0]);
VN_OWN Val vn_t10067 = rt_retain(args[1]);
VN_OWN Val vn_t10068 = rt_retain(args[2]);
VN_OWN Val vn_t10069 = rt_retain(args[3]);
int vn_t10070 = 0;
if (!vn_t10070) {
VN_OWN Val v_2841 = rt_retain(vn_t10066);
VN_OWN Val v_2842 = rt_retain(vn_t10067);
VN_OWN Val v_2843 = rt_retain(vn_t10068);
VN_OWN Val v_2844 = rt_retain(vn_t10069);
vn_t10070 = 1;
{
{ VN_OWN Val v_2845 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10071 = ({
VN_OWN Val vn_t10073 = rt_retain(v_2841);
rt_array_length(vn_t10073);
});
VN_OWN Val vn_t10072 = rt_retain(v_2844);
rt_retain(vn_bool(rt_lt(vn_t10071, vn_t10072)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10074 = rt_retain(v_2841);
rt_array_length(vn_t10074);
})) : (rt_retain(v_2844));
});
{
VN_OWN Val vn_t10075 = rt_retain(v_2841);
VN_OWN Val vn_t10076 = rt_retain(v_2842);
VN_OWN Val vn_t10077 = rt_retain(v_2843);
VN_OWN Val vn_t10078 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10079 = rt_retain(v_2845);
vn_result = rt_tail_make(fn_559_callDecreasesGo, 5, (Val[]){vn_t10075, vn_t10076, vn_t10077, vn_t10078, vn_t10079});
}
goto vn_loop_done;

}

}

}
if (!vn_t10070) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_559_callDecreasesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t10080 = rt_retain(args[0]);
VN_OWN Val vn_t10081 = rt_retain(args[1]);
VN_OWN Val vn_t10082 = rt_retain(args[2]);
VN_OWN Val vn_t10083 = rt_retain(args[3]);
VN_OWN Val vn_t10084 = rt_retain(args[4]);
int vn_t10085 = 0;
if (!vn_t10085) {
VN_OWN Val v_2846 = rt_retain(vn_t10080);
VN_OWN Val v_2847 = rt_retain(vn_t10081);
VN_OWN Val v_2848 = rt_retain(vn_t10082);
VN_OWN Val v_2849 = rt_retain(vn_t10083);
VN_OWN Val v_2850 = rt_retain(vn_t10084);
vn_t10085 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10086 = rt_retain(v_2849);
VN_OWN Val vn_t10087 = rt_retain(v_2850);
rt_retain(vn_bool(rt_ge(vn_t10086, vn_t10087)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2851 = ({
VN_OWN Val vn_t10088 = rt_retain(v_2846);
VN_OWN Val vn_t10089 = rt_retain(v_2849);
rt_array_get(vn_t10088, vn_t10089);
});
{ VN_OWN Val v_2852 = ({
VN_OWN Val vn_t10090 = rt_retain(v_2847);
VN_OWN Val vn_t10091 = rt_retain(v_2849);
rt_array_get(vn_t10090, vn_t10091);
});
{ VN_OWN Val v_2853 = ({
VN_OWN Val vn_t10092 = rt_retain(v_2848);
VN_OWN Val vn_t10093 = rt_retain(v_2849);
rt_array_get(vn_t10092, vn_t10093);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t10094 = ({
VN_OWN Val vn_t10096 = rt_retain(v_2851);
rt_retain(rt_rec_get(vn_t10096, 41));
});
VN_OWN Val vn_t10095 = rt_retain(g_ctor_157);
rt_retain(vn_bool(rt_eq(vn_t10094, vn_t10095)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t10097 = rt_retain(v_2852);
VN_OWN Val vn_t10098 = ({
VN_OWN Val vn_t10099 = ({
VN_OWN Val vn_t10100 = rt_retain(v_2851);
rt_retain(rt_rec_get(vn_t10100, 26));
});
rt_str_from_int(vn_t10099);
});
rt_retain(vn_bool(rt_map_has(vn_t10097, vn_t10098)));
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
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t10101 = ({
VN_OWN Val vn_t10103 = rt_retain(v_2851);
rt_retain(rt_rec_get(vn_t10103, 41));
});
VN_OWN Val vn_t10102 = rt_retain(g_ctor_171);
rt_retain(vn_bool(rt_eq(vn_t10101, vn_t10102)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t10104 = ({
VN_OWN Val vn_t10106 = rt_retain(v_2851);
rt_retain(rt_rec_get(vn_t10106, 79));
});
VN_OWN Val vn_t10105 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t10104, vn_t10105)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t10107 = ({
VN_OWN Val vn_t10110 = ({
VN_OWN Val vn_t10109 = rt_retain(v_2851);
rt_retain(rt_rec_get(vn_t10109, 114));
});
rt_retain(rt_rec_get(vn_t10110, 41));
});
VN_OWN Val vn_t10108 = rt_retain(g_ctor_157);
rt_retain(vn_bool(rt_eq(vn_t10107, vn_t10108)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t10111 = rt_retain(v_2853);
VN_OWN Val vn_t10112 = ({
VN_OWN Val vn_t10113 = ({
VN_OWN Val vn_t10115 = ({
VN_OWN Val vn_t10114 = rt_retain(v_2851);
rt_retain(rt_rec_get(vn_t10114, 114));
});
rt_retain(rt_rec_get(vn_t10115, 26));
});
rt_str_from_int(vn_t10113);
});
rt_retain(vn_bool(rt_map_has(vn_t10111, vn_t10112)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t10116 = ({
VN_OWN Val vn_t10119 = ({
VN_OWN Val vn_t10118 = rt_retain(v_2851);
rt_retain(rt_rec_get(vn_t10118, 99));
});
rt_retain(rt_rec_get(vn_t10119, 41));
});
VN_OWN Val vn_t10117 = rt_retain(g_ctor_154);
rt_retain(vn_bool(rt_eq(vn_t10116, vn_t10117)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t10120 = ({
VN_OWN Val vn_t10123 = ({
VN_OWN Val vn_t10122 = rt_retain(v_2851);
rt_retain(rt_rec_get(vn_t10122, 99));
});
rt_retain(rt_rec_get(vn_t10123, 126));
});
VN_OWN Val vn_t10121 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t10120, vn_t10121)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2846);
Val vn_ta_1 = rt_retain(v_2847);
Val vn_ta_2 = rt_retain(v_2848);
Val vn_ta_3 = ({
VN_OWN Val vn_t10124 = rt_retain(v_2849);
VN_OWN Val vn_t10125 = rt_int((int64_t)1LL);
rt_add(vn_t10124, vn_t10125);
});
Val vn_ta_4 = rt_retain(v_2850);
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
if (!vn_t10085) rt_match_fail();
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
Val fn_560_checkFuncDef(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10126 = rt_retain(args[0]);
VN_OWN Val vn_t10127 = rt_retain(args[1]);
int vn_t10128 = 0;
if (!vn_t10128) {
VN_OWN Val v_2854 = rt_retain(vn_t10126);
VN_OWN Val v_2855 = rt_retain(vn_t10127);
vn_t10128 = 1;
{
{ VN_OWN Val v_2856 = ({
VN_OWN Val vn_t10129 = ({
VN_OWN Val vn_t10130 = rt_retain(v_2855);
rt_retain(rt_rec_get(vn_t10130, 73));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t10129});
});
{ VN_OWN Val v_2857 = ({
VN_OWN Val vn_t10131 = rt_retain(v_2855);
rt_retain(rt_rec_get(vn_t10131, 123));
});
{ VN_OWN Val v_2858 = ({
VN_OWN Val vn_t10132 = rt_retain(v_2857);
rt_array_length(vn_t10132);
});
{ VN_OWN Val v_2859 = ({
VN_OWN Val vn_t10133 = rt_retain(v_2854);
VN_OWN Val vn_t10134 = rt_retain(v_2855);
VN_OWN Val vn_t10135 = rt_retain(v_2856);
VN_OWN Val vn_t10136 = rt_retain(v_2857);
VN_OWN Val vn_t10137 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10138 = rt_retain(v_2858);
rt_call_top(fn_561_checkFuncClausesDep, 6, (Val[]){vn_t10133, vn_t10134, vn_t10135, vn_t10136, vn_t10137, vn_t10138});
});
{ VN_OWN Val v_2860 = ({
VN_OWN Val vn_t10139 = rt_retain(v_2856);
VN_OWN Val vn_t10140 = rt_int((int64_t)1LL);
rt_call_top(fn_366_tyInstantiate, 2, (Val[]){vn_t10139, vn_t10140});
});
{ VN_OWN Val v_2861 = ({
VN_OWN Val vn_t10141 = rt_retain(v_2860);
VN_OWN Val vn_t10142 = ({
VN_OWN Val vn_t10143 = rt_retain(v_2855);
rt_retain(rt_rec_get(vn_t10143, 125));
});
rt_call_top(fn_437_tyArrowArgs, 2, (Val[]){vn_t10141, vn_t10142});
});
{
VN_OWN Val vn_t10144 = rt_retain(v_2854);
VN_OWN Val vn_t10145 = rt_retain(v_2857);
VN_OWN Val vn_t10146 = rt_retain(v_2861);
vn_result = rt_tail_make(fn_401_checkFunctionExhaustive, 3, (Val[]){vn_t10144, vn_t10145, vn_t10146});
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
if (!vn_t10128) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_561_checkFuncClausesDep(Val *env, Val *args) {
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
VN_OWN Val vn_t10147 = rt_retain(args[0]);
VN_OWN Val vn_t10148 = rt_retain(args[1]);
VN_OWN Val vn_t10149 = rt_retain(args[2]);
VN_OWN Val vn_t10150 = rt_retain(args[3]);
VN_OWN Val vn_t10151 = rt_retain(args[4]);
VN_OWN Val vn_t10152 = rt_retain(args[5]);
int vn_t10153 = 0;
if (!vn_t10153) {
VN_OWN Val v_2862 = rt_retain(vn_t10147);
VN_OWN Val v_2863 = rt_retain(vn_t10148);
VN_OWN Val v_2864 = rt_retain(vn_t10149);
VN_OWN Val v_2865 = rt_retain(vn_t10150);
VN_OWN Val v_2866 = rt_retain(vn_t10151);
VN_OWN Val v_2867 = rt_retain(vn_t10152);
vn_t10153 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10154 = rt_retain(v_2866);
VN_OWN Val vn_t10155 = rt_retain(v_2867);
rt_retain(vn_bool(rt_ge(vn_t10154, vn_t10155)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2868 = ({
VN_OWN Val vn_t10156 = rt_retain(v_2864);
VN_OWN Val vn_t10157 = rt_int((int64_t)1LL);
rt_call_top(fn_355_tyInstantiateScheme, 2, (Val[]){vn_t10156, vn_t10157});
});
{ VN_OWN Val v_2869 = ({
VN_OWN Val vn_t10158 = rt_retain(g_ctor_0);
rt_call_top(fn_242_tcCtxGet, 1, (Val[]){vn_t10158});
});
{ VN_OWN Val v_2870 = ({
VN_OWN Val vn_t10159 = ({
VN_OWN Val vn_t10160 = rt_retain(v_2868);
rt_retain(rt_rec_get(vn_t10160, 50));
});
rt_call_top(fn_243_tcCtxSet, 1, (Val[]){vn_t10159});
});
{ VN_OWN Val v_2871 = ({
VN_OWN Val vn_t10161 = rt_retain(v_2865);
VN_OWN Val vn_t10162 = rt_retain(v_2866);
rt_array_get(vn_t10161, vn_t10162);
});
{ VN_OWN Val v_2872 = ({
VN_OWN Val vn_t10163 = rt_retain(v_2862);
VN_OWN Val vn_t10164 = rt_retain(v_2863);
VN_OWN Val vn_t10165 = rt_retain(v_2871);
VN_OWN Val vn_t10166 = ({
VN_OWN Val vn_t10167 = rt_retain(v_2868);
rt_retain(rt_rec_get(vn_t10167, 48));
});
VN_OWN Val vn_t10168 = ({
VN_OWN Val vn_t10169 = rt_retain(v_2863);
rt_retain(rt_rec_get(vn_t10169, 125));
});
rt_call_top(fn_562_checkFuncClauseDep, 5, (Val[]){vn_t10163, vn_t10164, vn_t10165, vn_t10166, vn_t10168});
});
{ VN_OWN Val v_2873 = ({
VN_OWN Val vn_t10170 = rt_retain(v_2869);
rt_call_top(fn_243_tcCtxSet, 1, (Val[]){vn_t10170});
});
Val vn_ta_0 = rt_retain(v_2862);
Val vn_ta_1 = rt_retain(v_2863);
Val vn_ta_2 = rt_retain(v_2864);
Val vn_ta_3 = rt_retain(v_2865);
Val vn_ta_4 = ({
VN_OWN Val vn_t10171 = rt_retain(v_2866);
VN_OWN Val vn_t10172 = rt_int((int64_t)1LL);
rt_add(vn_t10171, vn_t10172);
});
Val vn_ta_5 = rt_retain(v_2867);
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
if (!vn_t10153) rt_match_fail();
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
Val fn_562_checkFuncClauseDep(Val *env, Val *args) {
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
VN_OWN Val vn_t10173 = rt_retain(args[0]);
VN_OWN Val vn_t10174 = rt_retain(args[1]);
VN_OWN Val vn_t10175 = rt_retain(args[2]);
VN_OWN Val vn_t10176 = rt_retain(args[3]);
VN_OWN Val vn_t10177 = rt_retain(args[4]);
int vn_t10178 = 0;
if (!vn_t10178) {
VN_OWN Val v_2874 = rt_retain(vn_t10173);
VN_OWN Val v_2875 = rt_retain(vn_t10174);
VN_OWN Val v_2876 = rt_retain(vn_t10175);
VN_OWN Val v_2877 = rt_retain(vn_t10176);
VN_OWN Val v_2878 = rt_retain(vn_t10177);
vn_t10178 = 1;
{
{ VN_OWN Val v_2879 = ({
VN_OWN Val vn_t10179 = rt_retain(v_2876);
rt_retain(rt_rec_get(vn_t10179, 53));
});
{ VN_OWN Val v_2880 = ({
VN_OWN Val vn_t10180 = rt_retain(v_2879);
rt_array_length(vn_t10180);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10181 = ({
VN_OWN Val vn_t10184 = ({
VN_OWN Val vn_t10183 = rt_retain(v_2876);
rt_retain(rt_rec_get(vn_t10183, 122));
});
rt_retain(rt_rec_get(vn_t10184, 41));
});
VN_OWN Val vn_t10182 = rt_retain(g_ctor_178);
rt_retain(vn_bool(rt_eq(vn_t10181, vn_t10182)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10185 = ({
VN_OWN Val vn_t10187 = rt_retain(v_2879);
VN_OWN Val vn_t10188 = rt_retain(v_2877);
VN_OWN Val vn_t10189 = rt_retain(v_2878);
VN_OWN Val vn_t10190 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10191 = rt_retain(v_2880);
rt_call_top(fn_497_clauseHasImpossiblePattern, 5, (Val[]){vn_t10187, vn_t10188, vn_t10189, vn_t10190, vn_t10191});
});
VN_OWN Val vn_t10186 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10185, vn_t10186)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t10192 = rt_str_new("impossible function branch is reachable", 39);
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t10192});
}
goto vn_loop_done;

}
}

} else {
{
VN_OWN Val vn_t10193 = rt_retain(v_2874);
VN_OWN Val vn_t10194 = rt_retain(v_2875);
VN_OWN Val vn_t10195 = rt_retain(v_2876);
VN_OWN Val vn_t10196 = rt_retain(v_2877);
VN_OWN Val vn_t10197 = rt_retain(v_2878);
VN_OWN Val vn_t10198 = rt_retain(v_2879);
VN_OWN Val vn_t10199 = rt_retain(v_2880);
vn_result = rt_tail_make(fn_563_checkFuncClauseDepBody, 7, (Val[]){vn_t10193, vn_t10194, vn_t10195, vn_t10196, vn_t10197, vn_t10198, vn_t10199});
}
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t10178) rt_match_fail();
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
Val fn_563_checkFuncClauseDepBody(Val *env, Val *args) {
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
VN_OWN Val vn_t10200 = rt_retain(args[0]);
VN_OWN Val vn_t10201 = rt_retain(args[1]);
VN_OWN Val vn_t10202 = rt_retain(args[2]);
VN_OWN Val vn_t10203 = rt_retain(args[3]);
VN_OWN Val vn_t10204 = rt_retain(args[4]);
VN_OWN Val vn_t10205 = rt_retain(args[5]);
VN_OWN Val vn_t10206 = rt_retain(args[6]);
int vn_t10207 = 0;
if (!vn_t10207) {
VN_OWN Val v_2881 = rt_retain(vn_t10200);
VN_OWN Val v_2882 = rt_retain(vn_t10201);
VN_OWN Val v_2883 = rt_retain(vn_t10202);
VN_OWN Val v_2884 = rt_retain(vn_t10203);
VN_OWN Val v_2885 = rt_retain(vn_t10204);
VN_OWN Val v_2886 = rt_retain(vn_t10205);
VN_OWN Val v_2887 = rt_retain(vn_t10206);
vn_t10207 = 1;
{
{ VN_OWN Val v_2888 = ({
VN_OWN Val vn_t10208 = rt_retain(g_ctor_0);
rt_map_new(vn_t10208);
});
{ VN_OWN Val v_2889 = ({
VN_OWN Val vn_t10209 = rt_retain(g_ctor_0);
rt_array_new(vn_t10209);
});
{ VN_OWN Val v_2890 = ({
VN_OWN Val vn_t10210 = rt_retain(v_2889);
VN_OWN Val vn_t10211 = rt_retain(v_2884);
(rt_array_push(vn_t10210, vn_t10211), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2891 = ({
VN_OWN Val vn_t10212 = rt_retain(g_ctor_0);
rt_array_new(vn_t10212);
});
{ VN_OWN Val v_2892 = ({
VN_OWN Val vn_t10213 = rt_retain(v_2891);
VN_OWN Val vn_t10214 = ({
VN_OWN Val vn_t10215 = rt_retain(g_ctor_0);
rt_call_top(fn_259_tyEmptyRowId, 1, (Val[]){vn_t10215});
});
(rt_array_push(vn_t10213, vn_t10214), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2893 = ({
VN_OWN Val vn_t10216 = rt_retain(g_ctor_0);
rt_array_new(vn_t10216);
});
{ VN_OWN Val v_2894 = ({
VN_OWN Val vn_t10217 = rt_retain(v_2881);
VN_OWN Val vn_t10218 = rt_retain(v_2886);
VN_OWN Val vn_t10219 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10220 = rt_retain(v_2887);
VN_OWN Val vn_t10221 = rt_retain(v_2889);
VN_OWN Val vn_t10222 = rt_retain(v_2888);
VN_OWN Val vn_t10223 = rt_retain(v_2893);
VN_OWN Val vn_t10224 = rt_retain(v_2891);
rt_call_top(fn_564_peelClauseParams, 8, (Val[]){vn_t10217, vn_t10218, vn_t10219, vn_t10220, vn_t10221, vn_t10222, vn_t10223, vn_t10224});
});
{ VN_OWN Val v_2895 = ({
VN_OWN Val vn_t10225 = ({
VN_OWN Val vn_t10226 = rt_retain(v_2889);
VN_OWN Val vn_t10227 = rt_int((int64_t)0LL);
rt_array_get(vn_t10226, vn_t10227);
});
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t10225});
});
{ VN_OWN Val v_2896 = ({
VN_OWN Val vn_t10228 = rt_retain(v_2891);
VN_OWN Val vn_t10229 = rt_int((int64_t)0LL);
rt_array_get(vn_t10228, vn_t10229);
});
{ VN_OWN Val v_2897 = ({
VN_OWN Val vn_t10230 = rt_retain(g_ctor_0);
rt_call_top(fn_337_effPush, 1, (Val[]){vn_t10230});
});
{ VN_OWN Val v_2898 = ({
VN_OWN Val vn_t10231 = ({
VN_OWN Val vn_t10232 = rt_retain(v_2883);
rt_retain(rt_rec_get(vn_t10232, 122));
});
VN_OWN Val vn_t10233 = rt_retain(v_2888);
rt_call_top(fn_465_inferExpr, 2, (Val[]){vn_t10231, vn_t10233});
});
{ VN_OWN Val v_2899 = ({
VN_OWN Val vn_t10234 = rt_retain(g_ctor_0);
rt_call_top(fn_338_effPop, 1, (Val[]){vn_t10234});
});
{ VN_OWN Val v_2900 = ({
VN_OWN Val vn_t10235 = rt_retain(v_2897);
rt_call_top(fn_346_effFrameToRow, 1, (Val[]){vn_t10235});
});
{ VN_OWN Val v_2901 = ({
VN_OWN Val vn_t10236 = rt_retain(v_2898);
VN_OWN Val vn_t10237 = rt_retain(v_2895);
rt_call_top(fn_306_tySubsume, 2, (Val[]){vn_t10236, vn_t10237});
});
{ VN_OWN Val v_2902 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10238 = ({
VN_OWN Val vn_t10240 = rt_retain(v_2900);
VN_OWN Val vn_t10241 = rt_retain(v_2896);
rt_call_top(fn_296_rowSubsume, 2, (Val[]){vn_t10240, vn_t10241});
});
VN_OWN Val vn_t10239 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10238, vn_t10239)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t10242 = ({
VN_OWN Val vn_t10243 = ({
VN_OWN Val vn_t10245 = ({
VN_OWN Val vn_t10247 = ({
VN_OWN Val vn_t10249 = rt_str_new("type error: effect mismatch: actual {", 37);
VN_OWN Val vn_t10250 = ({
VN_OWN Val vn_t10251 = rt_retain(v_2900);
rt_call_top(fn_277_tyRowToString, 1, (Val[]){vn_t10251});
});
rt_str_concat(vn_t10249, vn_t10250);
});
VN_OWN Val vn_t10248 = rt_str_new("}, expected {", 13);
rt_str_concat(vn_t10247, vn_t10248);
});
VN_OWN Val vn_t10246 = ({
VN_OWN Val vn_t10252 = rt_retain(v_2896);
rt_call_top(fn_277_tyRowToString, 1, (Val[]){vn_t10252});
});
rt_str_concat(vn_t10245, vn_t10246);
});
VN_OWN Val vn_t10244 = rt_str_new("}", 1);
rt_str_concat(vn_t10243, vn_t10244);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t10242});
}));
});
{ VN_OWN Val v_2903 = ({
VN_OWN Val vn_t10253 = rt_retain(v_2883);
VN_OWN Val vn_t10254 = rt_retain(v_2886);
VN_OWN Val vn_t10255 = rt_retain(v_2893);
VN_OWN Val vn_t10256 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10257 = rt_retain(v_2887);
rt_call_top(fn_565_checkClauseMultiplicities, 5, (Val[]){vn_t10253, vn_t10254, vn_t10255, vn_t10256, vn_t10257});
});
{ VN_OWN Val v_2904 = ({
VN_OWN Val vn_t10258 = rt_retain(v_2882);
VN_OWN Val vn_t10259 = rt_retain(v_2883);
rt_call_top(fn_547_checkTerminationClause, 2, (Val[]){vn_t10258, vn_t10259});
});
{
VN_OWN Val vn_t10260 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_240_defaultInferredLits, 1, (Val[]){vn_t10260});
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
if (!vn_t10207) rt_match_fail();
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
Val fn_564_peelClauseParams(Val *env, Val *args) {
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
VN_OWN Val vn_t10261 = rt_retain(args[0]);
VN_OWN Val vn_t10262 = rt_retain(args[1]);
VN_OWN Val vn_t10263 = rt_retain(args[2]);
VN_OWN Val vn_t10264 = rt_retain(args[3]);
VN_OWN Val vn_t10265 = rt_retain(args[4]);
VN_OWN Val vn_t10266 = rt_retain(args[5]);
VN_OWN Val vn_t10267 = rt_retain(args[6]);
VN_OWN Val vn_t10268 = rt_retain(args[7]);
int vn_t10269 = 0;
if (!vn_t10269) {
VN_OWN Val v_2905 = rt_retain(vn_t10261);
VN_OWN Val v_2906 = rt_retain(vn_t10262);
VN_OWN Val v_2907 = rt_retain(vn_t10263);
VN_OWN Val v_2908 = rt_retain(vn_t10264);
VN_OWN Val v_2909 = rt_retain(vn_t10265);
VN_OWN Val v_2910 = rt_retain(vn_t10266);
VN_OWN Val v_2911 = rt_retain(vn_t10267);
VN_OWN Val v_2912 = rt_retain(vn_t10268);
vn_t10269 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10270 = rt_retain(v_2907);
VN_OWN Val vn_t10271 = rt_retain(v_2908);
rt_retain(vn_bool(rt_ge(vn_t10270, vn_t10271)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2913 = ({
VN_OWN Val vn_t10272 = ({
VN_OWN Val vn_t10273 = rt_retain(v_2909);
VN_OWN Val vn_t10274 = rt_int((int64_t)0LL);
rt_array_get(vn_t10273, vn_t10274);
});
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t10272});
});
{ VN_OWN Val v_2914 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10275 = ({
VN_OWN Val vn_t10277 = rt_retain(v_2913);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t10277});
});
VN_OWN Val vn_t10276 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_ne(vn_t10275, vn_t10276)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10278 = ({
VN_OWN Val vn_t10279 = ({
VN_OWN Val vn_t10281 = rt_str_new("function '", 10);
VN_OWN Val vn_t10282 = rt_retain(v_2905);
rt_str_concat(vn_t10281, vn_t10282);
});
VN_OWN Val vn_t10280 = rt_str_new("' has too many patterns in a clause", 35);
rt_str_concat(vn_t10279, vn_t10280);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t10278});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2915 = ({
VN_OWN Val vn_t10283 = rt_retain(v_2913);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t10283});
});
{ VN_OWN Val v_2916 = ({
VN_OWN Val vn_t10284 = rt_retain(v_2915);
VN_OWN Val vn_t10285 = rt_int((int64_t)1LL);
rt_array_get(vn_t10284, vn_t10285);
});
{ VN_OWN Val v_2917 = ({
VN_OWN Val vn_t10286 = rt_retain(v_2915);
VN_OWN Val vn_t10287 = rt_int((int64_t)2LL);
rt_array_get(vn_t10286, vn_t10287);
});
{ VN_OWN Val v_2918 = ({
VN_OWN Val vn_t10288 = rt_retain(v_2915);
VN_OWN Val vn_t10289 = rt_int((int64_t)3LL);
rt_array_get(vn_t10288, vn_t10289);
});
{ VN_OWN Val v_2919 = ({
VN_OWN Val vn_t10290 = rt_retain(v_2915);
VN_OWN Val vn_t10291 = rt_int((int64_t)4LL);
rt_array_get(vn_t10290, vn_t10291);
});
{ VN_OWN Val v_2920 = ({
VN_OWN Val vn_t10292 = rt_retain(v_2915);
VN_OWN Val vn_t10293 = rt_int((int64_t)5LL);
rt_array_get(vn_t10292, vn_t10293);
});
{ VN_OWN Val v_2921 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10294 = rt_retain(v_2907);
VN_OWN Val vn_t10295 = ({
VN_OWN Val vn_t10296 = rt_retain(v_2908);
VN_OWN Val vn_t10297 = rt_int((int64_t)1LL);
rt_sub(vn_t10296, vn_t10297);
});
rt_retain(vn_bool(rt_eq(vn_t10294, vn_t10295)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10298 = rt_retain(v_2912);
VN_OWN Val vn_t10299 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10300 = rt_retain(v_2918);
(rt_array_set(vn_t10298, vn_t10299, vn_t10300), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2922 = ({
VN_OWN Val vn_t10301 = rt_retain(v_2906);
VN_OWN Val vn_t10302 = rt_retain(v_2907);
rt_array_get(vn_t10301, vn_t10302);
});
{ VN_OWN Val v_2923 = ({
VN_OWN Val vn_t10303 = rt_retain(v_2922);
VN_OWN Val vn_t10304 = rt_retain(v_2916);
VN_OWN Val vn_t10305 = rt_retain(v_2910);
rt_call_top(fn_454_inferPat, 3, (Val[]){vn_t10303, vn_t10304, vn_t10305});
});
{ VN_OWN Val v_2924 = ({
VN_OWN Val vn_t10306 = rt_retain(v_2911);
VN_OWN Val vn_t10307 = rt_retain(v_2919);
(rt_array_push(vn_t10306, vn_t10307), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2925 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10308 = rt_retain(v_2920);
VN_OWN Val vn_t10309 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t10308, vn_t10309)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2926 = ({
VN_OWN Val vn_t10310 = rt_retain(v_2920);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t10310});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t10311 = ({
VN_OWN Val vn_t10313 = rt_retain(v_2926);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t10313});
});
VN_OWN Val vn_t10312 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t10311, vn_t10312)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t10314 = ({
VN_OWN Val vn_t10316 = rt_retain(v_2926);
rt_call_top(fn_360_tyVarFlag, 1, (Val[]){vn_t10316});
});
VN_OWN Val vn_t10315 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10314, vn_t10315)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2927 = ({
VN_OWN Val vn_t10317 = rt_retain(v_2922);
rt_call_top(fn_528_patTerm, 1, (Val[]){vn_t10317});
});
({
VN_OWN Val vn_t10318 = rt_retain(v_2920);
VN_OWN Val vn_t10319 = rt_retain(v_2927);
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t10318, vn_t10319});
});
})) : (rt_int((int64_t)0LL));
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2928 = ({
VN_OWN Val vn_t10320 = rt_retain(v_2909);
VN_OWN Val vn_t10321 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10322 = rt_retain(v_2917);
(rt_array_set(vn_t10320, vn_t10321, vn_t10322), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2905);
Val vn_ta_1 = rt_retain(v_2906);
Val vn_ta_2 = ({
VN_OWN Val vn_t10323 = rt_retain(v_2907);
VN_OWN Val vn_t10324 = rt_int((int64_t)1LL);
rt_add(vn_t10323, vn_t10324);
});
Val vn_ta_3 = rt_retain(v_2908);
Val vn_ta_4 = rt_retain(v_2909);
Val vn_ta_5 = rt_retain(v_2910);
Val vn_ta_6 = rt_retain(v_2911);
Val vn_ta_7 = rt_retain(v_2912);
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
if (!vn_t10269) rt_match_fail();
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
Val fn_565_checkClauseMultiplicities(Val *env, Val *args) {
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
VN_OWN Val vn_t10325 = rt_retain(args[0]);
VN_OWN Val vn_t10326 = rt_retain(args[1]);
VN_OWN Val vn_t10327 = rt_retain(args[2]);
VN_OWN Val vn_t10328 = rt_retain(args[3]);
VN_OWN Val vn_t10329 = rt_retain(args[4]);
int vn_t10330 = 0;
if (!vn_t10330) {
VN_OWN Val v_2929 = rt_retain(vn_t10325);
VN_OWN Val v_2930 = rt_retain(vn_t10326);
VN_OWN Val v_2931 = rt_retain(vn_t10327);
VN_OWN Val v_2932 = rt_retain(vn_t10328);
VN_OWN Val v_2933 = rt_retain(vn_t10329);
vn_t10330 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10331 = rt_retain(v_2932);
VN_OWN Val vn_t10332 = rt_retain(v_2933);
rt_retain(vn_bool(rt_ge(vn_t10331, vn_t10332)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2934 = ({
VN_OWN Val vn_t10333 = rt_retain(v_2931);
VN_OWN Val vn_t10334 = rt_retain(v_2932);
rt_array_get(vn_t10333, vn_t10334);
});
{ VN_OWN Val v_2935 = ({
VN_OWN Val vn_t10335 = rt_retain(v_2930);
VN_OWN Val vn_t10336 = rt_retain(v_2932);
rt_array_get(vn_t10335, vn_t10336);
});
{ VN_OWN Val v_2936 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10337 = rt_retain(v_2934);
VN_OWN Val vn_t10338 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t10337, vn_t10338)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2937 = ({
VN_OWN Val vn_t10339 = rt_retain(g_ctor_0);
rt_array_new(vn_t10339);
});
({
VN_OWN Val v_2938 = ({
VN_OWN Val vn_t10340 = rt_retain(v_2935);
VN_OWN Val vn_t10341 = rt_retain(v_2937);
rt_call_top(fn_517_patBoundIdsGo, 2, (Val[]){vn_t10340, vn_t10341});
});
({
VN_OWN Val vn_t10342 = rt_retain(v_2937);
VN_OWN Val vn_t10343 = ({
VN_OWN Val vn_t10344 = rt_retain(v_2929);
rt_retain(rt_rec_get(vn_t10344, 122));
});
VN_OWN Val vn_t10345 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10346 = ({
VN_OWN Val vn_t10347 = rt_retain(v_2937);
rt_array_length(vn_t10347);
});
rt_call_top(fn_566_checkErasedVars, 4, (Val[]){vn_t10342, vn_t10343, vn_t10345, vn_t10346});
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10348 = rt_retain(v_2934);
VN_OWN Val vn_t10349 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10348, vn_t10349)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10350 = rt_retain(v_2935);
Val vn_t10351 = 0;
int vn_t10352 = 0;
if (!vn_t10352) {
if (rt_is_adt(vn_t10350) && rt_adt_tag(vn_t10350) == 130) {
Val vn_t10368 = rt_adt_field(vn_t10350, 0);
Val vn_t10369 = rt_adt_field(vn_t10350, 1);
VN_OWN Val v_2939 = rt_retain(vn_t10368);
VN_OWN Val v_2940 = rt_retain(vn_t10369);
vn_t10352 = 1;
vn_t10351 = ({
VN_OWN Val v_2941 = ({
VN_OWN Val vn_t10353 = rt_retain(v_2939);
VN_OWN Val vn_t10354 = ({
VN_OWN Val vn_t10355 = rt_retain(v_2929);
rt_retain(rt_rec_get(vn_t10355, 122));
});
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t10353, vn_t10354});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10356 = rt_retain(v_2941);
VN_OWN Val vn_t10357 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10356, vn_t10357)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t10358 = ({
VN_OWN Val vn_t10359 = ({
VN_OWN Val vn_t10361 = ({
VN_OWN Val vn_t10363 = ({
VN_OWN Val vn_t10365 = rt_str_new("type error: linear variable '", 29);
VN_OWN Val vn_t10366 = rt_retain(v_2940);
rt_str_concat(vn_t10365, vn_t10366);
});
VN_OWN Val vn_t10364 = rt_str_new("' used ", 7);
rt_str_concat(vn_t10363, vn_t10364);
});
VN_OWN Val vn_t10362 = ({
VN_OWN Val vn_t10367 = rt_retain(v_2941);
rt_str_from_int(vn_t10367);
});
rt_str_concat(vn_t10361, vn_t10362);
});
VN_OWN Val vn_t10360 = rt_str_new(" times (expected exactly once)", 30);
rt_str_concat(vn_t10359, vn_t10360);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t10358});
}));
});
});


}
}
if (!vn_t10352) {
vn_t10352 = 1;
vn_t10351 = ({
VN_OWN Val vn_t10370 = rt_str_new("linear parameter pattern must be a variable", 43);
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t10370});
});

}
if (!vn_t10352) rt_match_fail();
vn_t10351;
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_2929);
Val vn_ta_1 = rt_retain(v_2930);
Val vn_ta_2 = rt_retain(v_2931);
Val vn_ta_3 = ({
VN_OWN Val vn_t10371 = rt_retain(v_2932);
VN_OWN Val vn_t10372 = rt_int((int64_t)1LL);
rt_add(vn_t10371, vn_t10372);
});
Val vn_ta_4 = rt_retain(v_2933);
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
if (!vn_t10330) rt_match_fail();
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
Val fn_566_checkErasedVars(Val *env, Val *args) {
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
VN_OWN Val vn_t10373 = rt_retain(args[0]);
VN_OWN Val vn_t10374 = rt_retain(args[1]);
VN_OWN Val vn_t10375 = rt_retain(args[2]);
VN_OWN Val vn_t10376 = rt_retain(args[3]);
int vn_t10377 = 0;
if (!vn_t10377) {
VN_OWN Val v_2942 = rt_retain(vn_t10373);
VN_OWN Val v_2943 = rt_retain(vn_t10374);
VN_OWN Val v_2944 = rt_retain(vn_t10375);
VN_OWN Val v_2945 = rt_retain(vn_t10376);
vn_t10377 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10378 = rt_retain(v_2944);
VN_OWN Val vn_t10379 = rt_retain(v_2945);
rt_retain(vn_bool(rt_ge(vn_t10378, vn_t10379)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2946 = ({
VN_OWN Val vn_t10380 = rt_retain(v_2942);
VN_OWN Val vn_t10381 = rt_retain(v_2944);
rt_array_get(vn_t10380, vn_t10381);
});
{ VN_OWN Val v_2947 = ({
VN_OWN Val vn_t10382 = rt_retain(v_2946);
VN_OWN Val vn_t10383 = rt_retain(v_2943);
rt_call_top(fn_508_countIdUsesExpr, 2, (Val[]){vn_t10382, vn_t10383});
});
{ VN_OWN Val v_2948 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10384 = rt_retain(v_2947);
VN_OWN Val vn_t10385 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t10384, vn_t10385)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t10386 = rt_str_new("type error: erased (0) variable used in runtime expression", 58);
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t10386});
}));
});
Val vn_ta_0 = rt_retain(v_2942);
Val vn_ta_1 = rt_retain(v_2943);
Val vn_ta_2 = ({
VN_OWN Val vn_t10387 = rt_retain(v_2944);
VN_OWN Val vn_t10388 = rt_int((int64_t)1LL);
rt_add(vn_t10387, vn_t10388);
});
Val vn_ta_3 = rt_retain(v_2945);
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
if (!vn_t10377) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_567_typeCheckModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10389 = rt_retain(args[0]);
VN_OWN Val vn_t10390 = rt_retain(args[1]);
int vn_t10391 = 0;
if (!vn_t10391) {
VN_OWN Val v_2949 = rt_retain(vn_t10389);
VN_OWN Val v_2950 = rt_retain(vn_t10390);
vn_t10391 = 1;
{
{ VN_OWN Val v_2951 = ({
VN_OWN Val vn_t10392 = rt_retain(g_ctor_0);
rt_map_new(vn_t10392);
});
{ VN_OWN Val v_2952 = ({
VN_OWN Val vn_t10393 = rt_retain(v_2949);
rt_retain(rt_rec_get(vn_t10393, 10));
});
{ VN_OWN Val v_2953 = ({
VN_OWN Val vn_t10394 = rt_retain(v_2952);
VN_OWN Val vn_t10395 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10396 = ({
VN_OWN Val vn_t10397 = rt_retain(v_2952);
rt_array_length(vn_t10397);
});
VN_OWN Val vn_t10398 = rt_retain(v_2951);
rt_call_top(fn_520_collectModuleSigs, 4, (Val[]){vn_t10394, vn_t10395, vn_t10396, vn_t10398});
});
{ VN_OWN Val v_2954 = ({
VN_OWN Val vn_t10399 = ({
VN_OWN Val vn_t10400 = rt_retain(v_2950);
rt_retain(rt_rec_get(vn_t10400, 116));
});
rt_map_keys(vn_t10399);
});
{ VN_OWN Val v_2955 = ({
VN_OWN Val vn_t10401 = rt_retain(v_2950);
VN_OWN Val vn_t10402 = rt_retain(v_2954);
VN_OWN Val vn_t10403 = rt_retain(v_2951);
VN_OWN Val vn_t10404 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10405 = ({
VN_OWN Val vn_t10406 = rt_retain(v_2954);
rt_array_length(vn_t10406);
});
rt_call_top(fn_522_attachModuleSchemes, 5, (Val[]){vn_t10401, vn_t10402, vn_t10403, vn_t10404, vn_t10405});
});
{ VN_OWN Val v_2956 = ({
VN_OWN Val vn_t10407 = rt_retain(v_2950);
VN_OWN Val vn_t10408 = rt_retain(v_2954);
VN_OWN Val vn_t10409 = rt_retain(v_2951);
rt_call_top(fn_538_computeTermSccs, 3, (Val[]){vn_t10407, vn_t10408, vn_t10409});
});
{
VN_OWN Val vn_t10410 = rt_retain(v_2950);
VN_OWN Val vn_t10411 = rt_retain(v_2954);
VN_OWN Val vn_t10412 = rt_retain(v_2951);
VN_OWN Val vn_t10413 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10414 = ({
VN_OWN Val vn_t10415 = rt_retain(v_2954);
rt_array_length(vn_t10415);
});
vn_result = rt_tail_make(fn_523_checkModuleBodies, 5, (Val[]){vn_t10410, vn_t10411, vn_t10412, vn_t10413, vn_t10414});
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
if (!vn_t10391) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_568_makeBuiltins(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10416 = rt_retain(args[0]);
int vn_t10417 = 0;
if (!vn_t10417) {
if (rt_is_adt(vn_t10416) && rt_adt_tag(vn_t10416) == 0) {
vn_t10417 = 1;
{
{ VN_OWN Val v_2957 = ({
VN_OWN Val vn_t10418 = rt_retain(g_ctor_0);
rt_map_new(vn_t10418);
});
{ VN_OWN Val v_2958 = ({
VN_OWN Val vn_t10419 = rt_retain(v_2957);
VN_OWN Val vn_t10420 = rt_str_new("strLength", 9);
VN_OWN Val vn_t10421 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10422 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10423 = rt_str_new("rt_str_length", 13);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10419, vn_t10420, vn_t10421, vn_t10422, vn_t10423});
});
{ VN_OWN Val v_2959 = ({
VN_OWN Val vn_t10424 = rt_retain(v_2957);
VN_OWN Val vn_t10425 = rt_str_new("strAt", 5);
VN_OWN Val vn_t10426 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10427 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10428 = rt_str_new("rt_str_at", 9);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10424, vn_t10425, vn_t10426, vn_t10427, vn_t10428});
});
{ VN_OWN Val v_2960 = ({
VN_OWN Val vn_t10429 = rt_retain(v_2957);
VN_OWN Val vn_t10430 = rt_str_new("strSubstring", 12);
VN_OWN Val vn_t10431 = rt_int((int64_t)3LL);
VN_OWN Val vn_t10432 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10433 = rt_str_new("rt_str_substring", 16);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10429, vn_t10430, vn_t10431, vn_t10432, vn_t10433});
});
{ VN_OWN Val v_2961 = ({
VN_OWN Val vn_t10434 = rt_retain(v_2957);
VN_OWN Val vn_t10435 = rt_str_new("strFromInt", 10);
VN_OWN Val vn_t10436 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10437 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10438 = rt_str_new("rt_str_from_int", 15);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10434, vn_t10435, vn_t10436, vn_t10437, vn_t10438});
});
{ VN_OWN Val v_2962 = ({
VN_OWN Val vn_t10439 = rt_retain(v_2957);
VN_OWN Val vn_t10440 = rt_str_new("strToInt", 8);
VN_OWN Val vn_t10441 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10442 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10443 = rt_str_new("rt_str_to_int", 13);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10439, vn_t10440, vn_t10441, vn_t10442, vn_t10443});
});
{ VN_OWN Val v_2963 = ({
VN_OWN Val vn_t10444 = rt_retain(v_2957);
VN_OWN Val vn_t10445 = rt_str_new("strFromCode", 11);
VN_OWN Val vn_t10446 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10447 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10448 = rt_str_new("rt_str_from_code", 16);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10444, vn_t10445, vn_t10446, vn_t10447, vn_t10448});
});
{ VN_OWN Val v_2964 = ({
VN_OWN Val vn_t10449 = rt_retain(v_2957);
VN_OWN Val vn_t10450 = rt_str_new("strConcat", 9);
VN_OWN Val vn_t10451 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10452 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10453 = rt_str_new("rt_str_concat", 13);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10449, vn_t10450, vn_t10451, vn_t10452, vn_t10453});
});
{ VN_OWN Val v_2965 = ({
VN_OWN Val vn_t10454 = rt_retain(v_2957);
VN_OWN Val vn_t10455 = rt_str_new("strConcatArray", 14);
VN_OWN Val vn_t10456 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10457 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10458 = rt_str_new("rt_str_concat_arr", 17);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10454, vn_t10455, vn_t10456, vn_t10457, vn_t10458});
});
{ VN_OWN Val v_2966 = ({
VN_OWN Val vn_t10459 = rt_retain(v_2957);
VN_OWN Val vn_t10460 = rt_str_new("strEq", 5);
VN_OWN Val vn_t10461 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10462 = rt_retain(g_ctor_151);
VN_OWN Val vn_t10463 = rt_str_new("rt_str_eq", 9);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10459, vn_t10460, vn_t10461, vn_t10462, vn_t10463});
});
{ VN_OWN Val v_2967 = ({
VN_OWN Val vn_t10464 = rt_retain(v_2957);
VN_OWN Val vn_t10465 = rt_str_new("showValue", 9);
VN_OWN Val vn_t10466 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10467 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10468 = rt_str_new("rt_show_val", 11);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10464, vn_t10465, vn_t10466, vn_t10467, vn_t10468});
});
{ VN_OWN Val v_2968 = ({
VN_OWN Val vn_t10469 = rt_retain(v_2957);
VN_OWN Val vn_t10470 = rt_str_new("__vn_panic", 10);
VN_OWN Val vn_t10471 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10472 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10473 = rt_str_new("rt_panic_val", 12);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10469, vn_t10470, vn_t10471, vn_t10472, vn_t10473});
});
{ VN_OWN Val v_2969 = ({
VN_OWN Val vn_t10474 = rt_retain(v_2957);
VN_OWN Val vn_t10475 = rt_str_new("charToInt", 9);
VN_OWN Val vn_t10476 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10477 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10478 = rt_str_new("rt_char_to_int", 14);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10474, vn_t10475, vn_t10476, vn_t10477, vn_t10478});
});
{ VN_OWN Val v_2970 = ({
VN_OWN Val vn_t10479 = rt_retain(v_2957);
VN_OWN Val vn_t10480 = rt_str_new("intToChar", 9);
VN_OWN Val vn_t10481 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10482 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10483 = rt_str_new("rt_int_to_char", 14);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10479, vn_t10480, vn_t10481, vn_t10482, vn_t10483});
});
{ VN_OWN Val v_2971 = ({
VN_OWN Val vn_t10484 = rt_retain(v_2957);
VN_OWN Val vn_t10485 = rt_str_new("charToString", 12);
VN_OWN Val vn_t10486 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10487 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10488 = rt_str_new("rt_char_to_string", 17);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10484, vn_t10485, vn_t10486, vn_t10487, vn_t10488});
});
{ VN_OWN Val v_2972 = ({
VN_OWN Val vn_t10489 = rt_retain(v_2957);
VN_OWN Val vn_t10490 = rt_str_new("intToFloat", 10);
VN_OWN Val vn_t10491 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10492 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10493 = rt_str_new("rt_int_to_float", 15);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10489, vn_t10490, vn_t10491, vn_t10492, vn_t10493});
});
{ VN_OWN Val v_2973 = ({
VN_OWN Val vn_t10494 = rt_retain(v_2957);
VN_OWN Val vn_t10495 = rt_str_new("floatToInt", 10);
VN_OWN Val vn_t10496 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10497 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10498 = rt_str_new("rt_float_to_int", 15);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10494, vn_t10495, vn_t10496, vn_t10497, vn_t10498});
});
{ VN_OWN Val v_2974 = ({
VN_OWN Val vn_t10499 = rt_retain(v_2957);
VN_OWN Val vn_t10500 = rt_str_new("strFromFloat", 12);
VN_OWN Val vn_t10501 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10502 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10503 = rt_str_new("rt_str_from_float", 17);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10499, vn_t10500, vn_t10501, vn_t10502, vn_t10503});
});
{ VN_OWN Val v_2975 = ({
VN_OWN Val vn_t10504 = rt_retain(v_2957);
VN_OWN Val vn_t10505 = rt_str_new("strToFloat", 10);
VN_OWN Val vn_t10506 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10507 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10508 = rt_str_new("rt_str_to_float", 15);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10504, vn_t10505, vn_t10506, vn_t10507, vn_t10508});
});
{ VN_OWN Val v_2976 = ({
VN_OWN Val vn_t10509 = rt_retain(v_2957);
VN_OWN Val vn_t10510 = rt_str_new("refl", 4);
VN_OWN Val vn_t10511 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10512 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10513 = rt_str_new("rt_refl", 7);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10509, vn_t10510, vn_t10511, vn_t10512, vn_t10513});
});
{ VN_OWN Val v_2977 = ({
VN_OWN Val vn_t10514 = rt_retain(v_2957);
VN_OWN Val vn_t10515 = rt_str_new("print", 5);
VN_OWN Val vn_t10516 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10517 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10518 = rt_str_new("rt_print", 8);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10514, vn_t10515, vn_t10516, vn_t10517, vn_t10518});
});
{ VN_OWN Val v_2978 = ({
VN_OWN Val vn_t10519 = rt_retain(v_2957);
VN_OWN Val vn_t10520 = rt_str_new("println", 7);
VN_OWN Val vn_t10521 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10522 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10523 = rt_str_new("rt_println", 10);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10519, vn_t10520, vn_t10521, vn_t10522, vn_t10523});
});
{ VN_OWN Val v_2979 = ({
VN_OWN Val vn_t10524 = rt_retain(v_2957);
VN_OWN Val vn_t10525 = rt_str_new("eprint", 6);
VN_OWN Val vn_t10526 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10527 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10528 = rt_str_new("rt_eprint", 9);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10524, vn_t10525, vn_t10526, vn_t10527, vn_t10528});
});
{ VN_OWN Val v_2980 = ({
VN_OWN Val vn_t10529 = rt_retain(v_2957);
VN_OWN Val vn_t10530 = rt_str_new("eprintln", 8);
VN_OWN Val vn_t10531 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10532 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10533 = rt_str_new("rt_eprintln", 11);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10529, vn_t10530, vn_t10531, vn_t10532, vn_t10533});
});
{ VN_OWN Val v_2981 = ({
VN_OWN Val vn_t10534 = rt_retain(v_2957);
VN_OWN Val vn_t10535 = rt_str_new("readFile", 8);
VN_OWN Val vn_t10536 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10537 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10538 = rt_str_new("rt_read_file", 12);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10534, vn_t10535, vn_t10536, vn_t10537, vn_t10538});
});
{ VN_OWN Val v_2982 = ({
VN_OWN Val vn_t10539 = rt_retain(v_2957);
VN_OWN Val vn_t10540 = rt_str_new("writeFile", 9);
VN_OWN Val vn_t10541 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10542 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10543 = rt_str_new("rt_write_file", 13);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10539, vn_t10540, vn_t10541, vn_t10542, vn_t10543});
});
{ VN_OWN Val v_2983 = ({
VN_OWN Val vn_t10544 = rt_retain(v_2957);
VN_OWN Val vn_t10545 = rt_str_new("fileExists", 10);
VN_OWN Val vn_t10546 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10547 = rt_retain(g_ctor_151);
VN_OWN Val vn_t10548 = rt_str_new("rt_file_exists", 14);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10544, vn_t10545, vn_t10546, vn_t10547, vn_t10548});
});
{ VN_OWN Val v_2984 = ({
VN_OWN Val vn_t10549 = rt_retain(v_2957);
VN_OWN Val vn_t10550 = rt_str_new("system", 6);
VN_OWN Val vn_t10551 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10552 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10553 = rt_str_new("rt_system", 9);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10549, vn_t10550, vn_t10551, vn_t10552, vn_t10553});
});
{ VN_OWN Val v_2985 = ({
VN_OWN Val vn_t10554 = rt_retain(v_2957);
VN_OWN Val vn_t10555 = rt_str_new("exit", 4);
VN_OWN Val vn_t10556 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10557 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10558 = rt_str_new("rt_exit", 7);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10554, vn_t10555, vn_t10556, vn_t10557, vn_t10558});
});
{ VN_OWN Val v_2986 = ({
VN_OWN Val vn_t10559 = rt_retain(v_2957);
VN_OWN Val vn_t10560 = rt_str_new("argCount", 8);
VN_OWN Val vn_t10561 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10562 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10563 = rt_str_new("rt_arg_count", 12);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10559, vn_t10560, vn_t10561, vn_t10562, vn_t10563});
});
{ VN_OWN Val v_2987 = ({
VN_OWN Val vn_t10564 = rt_retain(v_2957);
VN_OWN Val vn_t10565 = rt_str_new("argAt", 5);
VN_OWN Val vn_t10566 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10567 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10568 = rt_str_new("rt_arg_at", 9);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10564, vn_t10565, vn_t10566, vn_t10567, vn_t10568});
});
{ VN_OWN Val v_2988 = ({
VN_OWN Val vn_t10569 = rt_retain(v_2957);
VN_OWN Val vn_t10570 = rt_str_new("arrayNew", 8);
VN_OWN Val vn_t10571 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10572 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10573 = rt_str_new("rt_array_new", 12);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10569, vn_t10570, vn_t10571, vn_t10572, vn_t10573});
});
{ VN_OWN Val v_2989 = ({
VN_OWN Val vn_t10574 = rt_retain(v_2957);
VN_OWN Val vn_t10575 = rt_str_new("arrayPush", 9);
VN_OWN Val vn_t10576 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10577 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10578 = rt_str_new("rt_array_push", 13);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10574, vn_t10575, vn_t10576, vn_t10577, vn_t10578});
});
{ VN_OWN Val v_2990 = ({
VN_OWN Val vn_t10579 = rt_retain(v_2957);
VN_OWN Val vn_t10580 = rt_str_new("arrayGet", 8);
VN_OWN Val vn_t10581 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10582 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10583 = rt_str_new("rt_array_get", 12);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10579, vn_t10580, vn_t10581, vn_t10582, vn_t10583});
});
{ VN_OWN Val v_2991 = ({
VN_OWN Val vn_t10584 = rt_retain(v_2957);
VN_OWN Val vn_t10585 = rt_str_new("arraySet", 8);
VN_OWN Val vn_t10586 = rt_int((int64_t)3LL);
VN_OWN Val vn_t10587 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10588 = rt_str_new("rt_array_set", 12);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10584, vn_t10585, vn_t10586, vn_t10587, vn_t10588});
});
{ VN_OWN Val v_2992 = ({
VN_OWN Val vn_t10589 = rt_retain(v_2957);
VN_OWN Val vn_t10590 = rt_str_new("arraySetRaw", 11);
VN_OWN Val vn_t10591 = rt_int((int64_t)3LL);
VN_OWN Val vn_t10592 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10593 = rt_str_new("rt_array_set", 12);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10589, vn_t10590, vn_t10591, vn_t10592, vn_t10593});
});
{ VN_OWN Val v_2993 = ({
VN_OWN Val vn_t10594 = rt_retain(v_2957);
VN_OWN Val vn_t10595 = rt_str_new("arrayClear", 10);
VN_OWN Val vn_t10596 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10597 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10598 = rt_str_new("rt_array_clear", 14);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10594, vn_t10595, vn_t10596, vn_t10597, vn_t10598});
});
{ VN_OWN Val v_2994 = ({
VN_OWN Val vn_t10599 = rt_retain(v_2957);
VN_OWN Val vn_t10600 = rt_str_new("arrayLength", 11);
VN_OWN Val vn_t10601 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10602 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10603 = rt_str_new("rt_array_length", 15);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10599, vn_t10600, vn_t10601, vn_t10602, vn_t10603});
});
{ VN_OWN Val v_2995 = ({
VN_OWN Val vn_t10604 = rt_retain(v_2957);
VN_OWN Val vn_t10605 = rt_str_new("mapNew", 6);
VN_OWN Val vn_t10606 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10607 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10608 = rt_str_new("rt_map_new", 10);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10604, vn_t10605, vn_t10606, vn_t10607, vn_t10608});
});
{ VN_OWN Val v_2996 = ({
VN_OWN Val vn_t10609 = rt_retain(v_2957);
VN_OWN Val vn_t10610 = rt_str_new("mapSet", 6);
VN_OWN Val vn_t10611 = rt_int((int64_t)3LL);
VN_OWN Val vn_t10612 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10613 = rt_str_new("rt_map_set", 10);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10609, vn_t10610, vn_t10611, vn_t10612, vn_t10613});
});
{ VN_OWN Val v_2997 = ({
VN_OWN Val vn_t10614 = rt_retain(v_2957);
VN_OWN Val vn_t10615 = rt_str_new("mapGet", 6);
VN_OWN Val vn_t10616 = rt_int((int64_t)3LL);
VN_OWN Val vn_t10617 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10618 = rt_str_new("rt_map_get", 10);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10614, vn_t10615, vn_t10616, vn_t10617, vn_t10618});
});
{ VN_OWN Val v_2998 = ({
VN_OWN Val vn_t10619 = rt_retain(v_2957);
VN_OWN Val vn_t10620 = rt_str_new("mapHas", 6);
VN_OWN Val vn_t10621 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10622 = rt_retain(g_ctor_151);
VN_OWN Val vn_t10623 = rt_str_new("rt_map_has", 10);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10619, vn_t10620, vn_t10621, vn_t10622, vn_t10623});
});
{ VN_OWN Val v_2999 = ({
VN_OWN Val vn_t10624 = rt_retain(v_2957);
VN_OWN Val vn_t10625 = rt_str_new("mapRemove", 9);
VN_OWN Val vn_t10626 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10627 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10628 = rt_str_new("rt_map_remove", 13);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10624, vn_t10625, vn_t10626, vn_t10627, vn_t10628});
});
{ VN_OWN Val v_3000 = ({
VN_OWN Val vn_t10629 = rt_retain(v_2957);
VN_OWN Val vn_t10630 = rt_str_new("mapKeys", 7);
VN_OWN Val vn_t10631 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10632 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10633 = rt_str_new("rt_map_keys", 11);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10629, vn_t10630, vn_t10631, vn_t10632, vn_t10633});
});
{ VN_OWN Val v_3001 = ({
VN_OWN Val vn_t10634 = rt_retain(v_2957);
VN_OWN Val vn_t10635 = rt_str_new("firstOf", 7);
VN_OWN Val vn_t10636 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10637 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10638 = rt_str_new("rt_first", 8);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10634, vn_t10635, vn_t10636, vn_t10637, vn_t10638});
});
{ VN_OWN Val v_3002 = ({
VN_OWN Val vn_t10639 = rt_retain(v_2957);
VN_OWN Val vn_t10640 = rt_str_new("secondOf", 8);
VN_OWN Val vn_t10641 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10642 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10643 = rt_str_new("rt_second", 9);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10639, vn_t10640, vn_t10641, vn_t10642, vn_t10643});
});
{ VN_OWN Val v_3003 = ({
VN_OWN Val vn_t10644 = rt_retain(v_2957);
VN_OWN Val vn_t10645 = rt_str_new("natFromInt", 10);
VN_OWN Val vn_t10646 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10647 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10648 = rt_str_new("rt_nat_from_int", 15);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10644, vn_t10645, vn_t10646, vn_t10647, vn_t10648});
});
{ VN_OWN Val v_3004 = ({
VN_OWN Val vn_t10649 = rt_retain(v_2957);
VN_OWN Val vn_t10650 = rt_str_new("now", 3);
VN_OWN Val vn_t10651 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10652 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10653 = rt_str_new("rt_now", 6);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10649, vn_t10650, vn_t10651, vn_t10652, vn_t10653});
});
{ VN_OWN Val v_3005 = ({
VN_OWN Val vn_t10654 = rt_retain(v_2957);
VN_OWN Val vn_t10655 = rt_str_new("getEnv", 6);
VN_OWN Val vn_t10656 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10657 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10658 = rt_str_new("rt_get_env", 10);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10654, vn_t10655, vn_t10656, vn_t10657, vn_t10658});
});
{ VN_OWN Val v_3006 = ({
VN_OWN Val vn_t10659 = rt_retain(v_2957);
VN_OWN Val vn_t10660 = rt_str_new("removeFile", 10);
VN_OWN Val vn_t10661 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10662 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10663 = rt_str_new("rt_remove_file", 14);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10659, vn_t10660, vn_t10661, vn_t10662, vn_t10663});
});
{ VN_OWN Val v_3007 = ({
VN_OWN Val vn_t10664 = rt_retain(v_2957);
VN_OWN Val vn_t10665 = rt_str_new("bitAnd", 6);
VN_OWN Val vn_t10666 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10667 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10668 = rt_str_new("rt_bit_and", 10);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10664, vn_t10665, vn_t10666, vn_t10667, vn_t10668});
});
{ VN_OWN Val v_3008 = ({
VN_OWN Val vn_t10669 = rt_retain(v_2957);
VN_OWN Val vn_t10670 = rt_str_new("bitOr", 5);
VN_OWN Val vn_t10671 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10672 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10673 = rt_str_new("rt_bit_or", 9);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10669, vn_t10670, vn_t10671, vn_t10672, vn_t10673});
});
{ VN_OWN Val v_3009 = ({
VN_OWN Val vn_t10674 = rt_retain(v_2957);
VN_OWN Val vn_t10675 = rt_str_new("bitXor", 6);
VN_OWN Val vn_t10676 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10677 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10678 = rt_str_new("rt_bit_xor", 10);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10674, vn_t10675, vn_t10676, vn_t10677, vn_t10678});
});
{ VN_OWN Val v_3010 = ({
VN_OWN Val vn_t10679 = rt_retain(v_2957);
VN_OWN Val vn_t10680 = rt_str_new("bitNot", 6);
VN_OWN Val vn_t10681 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10682 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10683 = rt_str_new("rt_bit_not", 10);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10679, vn_t10680, vn_t10681, vn_t10682, vn_t10683});
});
{ VN_OWN Val v_3011 = ({
VN_OWN Val vn_t10684 = rt_retain(v_2957);
VN_OWN Val vn_t10685 = rt_str_new("bitShl", 6);
VN_OWN Val vn_t10686 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10687 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10688 = rt_str_new("rt_bit_shl", 10);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10684, vn_t10685, vn_t10686, vn_t10687, vn_t10688});
});
{ VN_OWN Val v_3012 = ({
VN_OWN Val vn_t10689 = rt_retain(v_2957);
VN_OWN Val vn_t10690 = rt_str_new("bitShr", 6);
VN_OWN Val vn_t10691 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10692 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10693 = rt_str_new("rt_bit_shr", 10);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10689, vn_t10690, vn_t10691, vn_t10692, vn_t10693});
});
{ VN_OWN Val v_3013 = ({
VN_OWN Val vn_t10694 = rt_retain(v_2957);
VN_OWN Val vn_t10695 = rt_str_new("natToInt", 8);
VN_OWN Val vn_t10696 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10697 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10698 = rt_str_new("rt_nat_to_int", 13);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10694, vn_t10695, vn_t10696, vn_t10697, vn_t10698});
});
{ VN_OWN Val v_3014 = ({
VN_OWN Val vn_t10699 = rt_retain(v_2957);
VN_OWN Val vn_t10700 = rt_str_new("natAdd", 6);
VN_OWN Val vn_t10701 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10702 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10703 = rt_str_new("rt_nat_add", 10);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10699, vn_t10700, vn_t10701, vn_t10702, vn_t10703});
});
{ VN_OWN Val v_3015 = ({
VN_OWN Val vn_t10704 = rt_retain(v_2957);
VN_OWN Val vn_t10705 = rt_str_new("natSub", 6);
VN_OWN Val vn_t10706 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10707 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10708 = rt_str_new("rt_nat_sub", 10);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10704, vn_t10705, vn_t10706, vn_t10707, vn_t10708});
});
{ VN_OWN Val v_3016 = ({
VN_OWN Val vn_t10709 = rt_retain(v_2957);
VN_OWN Val vn_t10710 = rt_str_new("natMul", 6);
VN_OWN Val vn_t10711 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10712 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10713 = rt_str_new("rt_nat_mul", 10);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10709, vn_t10710, vn_t10711, vn_t10712, vn_t10713});
});
{ VN_OWN Val v_3017 = ({
VN_OWN Val vn_t10714 = rt_retain(v_2957);
VN_OWN Val vn_t10715 = rt_str_new("sqrt", 4);
VN_OWN Val vn_t10716 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10717 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10718 = rt_str_new("rt_sqrt", 7);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10714, vn_t10715, vn_t10716, vn_t10717, vn_t10718});
});
{ VN_OWN Val v_3018 = ({
VN_OWN Val vn_t10719 = rt_retain(v_2957);
VN_OWN Val vn_t10720 = rt_str_new("abs", 3);
VN_OWN Val vn_t10721 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10722 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10723 = rt_str_new("rt_abs", 6);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10719, vn_t10720, vn_t10721, vn_t10722, vn_t10723});
});
{ VN_OWN Val v_3019 = ({
VN_OWN Val vn_t10724 = rt_retain(v_2957);
VN_OWN Val vn_t10725 = rt_str_new("floatToIntTrunc", 15);
VN_OWN Val vn_t10726 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10727 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10728 = rt_str_new("rt_float_to_int", 15);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10724, vn_t10725, vn_t10726, vn_t10727, vn_t10728});
});
{ VN_OWN Val v_3020 = ({
VN_OWN Val vn_t10729 = rt_retain(v_2957);
VN_OWN Val vn_t10730 = rt_str_new("recReplaceValue", 15);
VN_OWN Val vn_t10731 = rt_int((int64_t)3LL);
VN_OWN Val vn_t10732 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10733 = rt_str_new("rt_rec_replace_value", 20);
rt_call_top(fn_569_addBuiltin, 5, (Val[]){vn_t10729, vn_t10730, vn_t10731, vn_t10732, vn_t10733});
});
vn_result = rt_retain(v_2957);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t10417) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_569_addBuiltin(Val *env, Val *args) {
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
VN_OWN Val vn_t10734 = rt_retain(args[0]);
VN_OWN Val vn_t10735 = rt_retain(args[1]);
VN_OWN Val vn_t10736 = rt_retain(args[2]);
VN_OWN Val vn_t10737 = rt_retain(args[3]);
VN_OWN Val vn_t10738 = rt_retain(args[4]);
int vn_t10739 = 0;
if (!vn_t10739) {
VN_OWN Val v_3021 = rt_retain(vn_t10734);
VN_OWN Val v_3022 = rt_retain(vn_t10735);
VN_OWN Val v_3023 = rt_retain(vn_t10736);
VN_OWN Val v_3024 = rt_retain(vn_t10737);
VN_OWN Val v_3025 = rt_retain(vn_t10738);
vn_t10739 = 1;
{
vn_result = ({
VN_OWN Val vn_t10740 = rt_retain(v_3021);
VN_OWN Val vn_t10741 = rt_retain(v_3022);
VN_OWN Val vn_t10742 = ({
VN_OWN Val vn_t10743 = rt_retain(v_3022);
VN_OWN Val vn_t10744 = rt_retain(v_3023);
VN_OWN Val vn_t10745 = rt_retain(v_3024);
VN_OWN Val vn_t10746 = rt_retain(v_3025);
rt_alloc_rec(4, (const uint32_t[]){54, 55, 127, 128}, (const Val[]){vn_t10743, vn_t10744, vn_t10745, vn_t10746});
});
(rt_map_set(vn_t10740, vn_t10741, vn_t10742), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t10739) rt_match_fail();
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
Val fn_570_resolvePat(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10747 = rt_retain(args[0]);
VN_OWN Val vn_t10748 = rt_retain(args[1]);
VN_OWN Val vn_t10749 = rt_retain(args[2]);
int vn_t10750 = 0;
if (!vn_t10750) {
VN_OWN Val v_3026 = rt_retain(vn_t10747);
VN_OWN Val v_3027 = rt_retain(vn_t10748);
VN_OWN Val v_3028 = rt_retain(vn_t10749);
vn_t10750 = 1;
{
{
VN_OWN Val vn_t10751 = rt_retain(v_3026);
int vn_t10752 = 0;
if (!vn_t10752) {
if (rt_is_adt(vn_t10751) && rt_adt_tag(vn_t10751) == 58) {
vn_t10752 = 1;
{
vn_result = rt_retain(g_ctor_129);
goto vn_loop_done;

}


}
}
if (!vn_t10752) {
if (rt_is_adt(vn_t10751) && rt_adt_tag(vn_t10751) == 59) {
Val vn_t10769 = rt_adt_field(vn_t10751, 0);
VN_OWN Val v_3029 = rt_retain(vn_t10769);
vn_t10752 = 1;
{
{ VN_OWN Val v_3030 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10753 = rt_retain(v_3028);
VN_OWN Val vn_t10754 = rt_retain(v_3029);
rt_retain(vn_bool(rt_map_has(vn_t10753, vn_t10754)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10755 = ({
VN_OWN Val vn_t10756 = ({
VN_OWN Val vn_t10758 = rt_str_new("duplicate pattern variable '", 28);
VN_OWN Val vn_t10759 = rt_retain(v_3029);
rt_str_concat(vn_t10758, vn_t10759);
});
VN_OWN Val vn_t10757 = rt_str_new("'", 1);
rt_str_concat(vn_t10756, vn_t10757);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t10755});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3031 = ({
VN_OWN Val vn_t10760 = rt_retain(g_ctor_0);
rt_call_top(fn_164_freshVarId, 1, (Val[]){vn_t10760});
});
{ VN_OWN Val v_3032 = ({
VN_OWN Val vn_t10761 = rt_retain(v_3028);
VN_OWN Val vn_t10762 = rt_retain(v_3029);
VN_OWN Val vn_t10763 = rt_int((int64_t)1LL);
(rt_map_set(vn_t10761, vn_t10762, vn_t10763), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3033 = ({
VN_OWN Val vn_t10764 = rt_retain(v_3027);
VN_OWN Val vn_t10765 = rt_retain(v_3029);
VN_OWN Val vn_t10766 = rt_retain(v_3031);
(rt_map_set(vn_t10764, vn_t10765, vn_t10766), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t10767 = rt_retain(v_3031);
VN_OWN Val vn_t10768 = rt_retain(v_3029);
rt_alloc_adt(130, 2, (Val[]){vn_t10767, vn_t10768});
});
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t10752) {
if (rt_is_adt(vn_t10751) && rt_adt_tag(vn_t10751) == 60) {
Val vn_t10771 = rt_adt_field(vn_t10751, 0);
VN_OWN Val v_3034 = rt_retain(vn_t10771);
vn_t10752 = 1;
{
vn_result = ({
VN_OWN Val vn_t10770 = rt_retain(v_3034);
rt_alloc_adt(131, 1, (Val[]){vn_t10770});
});
goto vn_loop_done;

}


}
}
if (!vn_t10752) {
if (rt_is_adt(vn_t10751) && rt_adt_tag(vn_t10751) == 61) {
Val vn_t10773 = rt_adt_field(vn_t10751, 0);
VN_OWN Val v_3035 = rt_retain(vn_t10773);
vn_t10752 = 1;
{
vn_result = ({
VN_OWN Val vn_t10772 = rt_retain(v_3035);
rt_alloc_adt(132, 1, (Val[]){vn_t10772});
});
goto vn_loop_done;

}


}
}
if (!vn_t10752) {
if (rt_is_adt(vn_t10751) && rt_adt_tag(vn_t10751) == 62) {
Val vn_t10775 = rt_adt_field(vn_t10751, 0);
VN_OWN Val v_3036 = rt_retain(vn_t10775);
vn_t10752 = 1;
{
vn_result = ({
VN_OWN Val vn_t10774 = rt_retain(v_3036);
rt_alloc_adt(133, 1, (Val[]){vn_t10774});
});
goto vn_loop_done;

}


}
}
if (!vn_t10752) {
if (rt_is_adt(vn_t10751) && rt_adt_tag(vn_t10751) == 63) {
Val vn_t10777 = rt_adt_field(vn_t10751, 0);
VN_OWN Val v_3037 = rt_retain(vn_t10777);
vn_t10752 = 1;
{
vn_result = ({
VN_OWN Val vn_t10776 = rt_retain(v_3037);
rt_alloc_adt(134, 1, (Val[]){vn_t10776});
});
goto vn_loop_done;

}


}
}
if (!vn_t10752) {
if (rt_is_adt(vn_t10751) && rt_adt_tag(vn_t10751) == 70) {
vn_t10752 = 1;
{
{ VN_OWN Val v_3038 = ({
VN_OWN Val vn_t10778 = rt_retain(g_ctor_0);
rt_call_top(fn_231_lookupUnitCtor, 1, (Val[]){vn_t10778});
});
vn_result = ({
VN_OWN Val vn_t10779 = ({
VN_OWN Val vn_t10780 = rt_retain(v_3038);
rt_retain(rt_rec_get(vn_t10780, 28));
});
VN_OWN Val vn_t10781 = rt_str_new("Unit", 4);
VN_OWN Val vn_t10782 = ({
VN_OWN Val vn_t10783 = rt_retain(g_ctor_0);
rt_array_new(vn_t10783);
});
rt_alloc_adt(135, 3, (Val[]){vn_t10779, vn_t10781, vn_t10782});
});
goto vn_loop_done;

}

}


}
}
if (!vn_t10752) {
if (rt_is_adt(vn_t10751) && rt_adt_tag(vn_t10751) == 64) {
Val vn_t10813 = rt_adt_field(vn_t10751, 0);
Val vn_t10814 = rt_adt_field(vn_t10751, 1);
VN_OWN Val v_3039 = rt_retain(vn_t10813);
VN_OWN Val v_3040 = rt_retain(vn_t10814);
vn_t10752 = 1;
{
{ VN_OWN Val v_3041 = ({
VN_OWN Val vn_t10784 = rt_retain(v_3039);
rt_call_top(fn_220_resolveCtorName, 1, (Val[]){vn_t10784});
});
{ VN_OWN Val v_3042 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10785 = ({
VN_OWN Val vn_t10787 = rt_retain(v_3041);
rt_retain(rt_rec_get(vn_t10787, 56));
});
VN_OWN Val vn_t10786 = ({
VN_OWN Val vn_t10788 = rt_retain(v_3040);
rt_array_length(vn_t10788);
});
rt_retain(vn_bool(rt_ne(vn_t10785, vn_t10786)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10789 = ({
VN_OWN Val vn_t10790 = ({
VN_OWN Val vn_t10792 = ({
VN_OWN Val vn_t10794 = ({
VN_OWN Val vn_t10796 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t10797 = rt_retain(v_3039);
rt_str_concat(vn_t10796, vn_t10797);
});
VN_OWN Val vn_t10795 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t10794, vn_t10795);
});
VN_OWN Val vn_t10793 = ({
VN_OWN Val vn_t10798 = ({
VN_OWN Val vn_t10799 = rt_retain(v_3041);
rt_retain(rt_rec_get(vn_t10799, 56));
});
rt_str_from_int(vn_t10798);
});
rt_str_concat(vn_t10792, vn_t10793);
});
VN_OWN Val vn_t10791 = rt_str_new(" args", 5);
rt_str_concat(vn_t10790, vn_t10791);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t10789});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3043 = ({
VN_OWN Val vn_t10800 = rt_retain(g_ctor_0);
rt_array_new(vn_t10800);
});
{ VN_OWN Val v_3044 = ({
VN_OWN Val vn_t10801 = rt_retain(v_3040);
VN_OWN Val vn_t10802 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10803 = ({
VN_OWN Val vn_t10804 = rt_retain(v_3040);
rt_array_length(vn_t10804);
});
VN_OWN Val vn_t10805 = rt_retain(v_3027);
VN_OWN Val vn_t10806 = rt_retain(v_3028);
VN_OWN Val vn_t10807 = rt_retain(v_3043);
rt_call_top(fn_577_resolvePatList, 6, (Val[]){vn_t10801, vn_t10802, vn_t10803, vn_t10805, vn_t10806, vn_t10807});
});
vn_result = ({
VN_OWN Val vn_t10808 = ({
VN_OWN Val vn_t10809 = rt_retain(v_3041);
rt_retain(rt_rec_get(vn_t10809, 28));
});
VN_OWN Val vn_t10810 = ({
VN_OWN Val vn_t10811 = rt_retain(v_3041);
rt_retain(rt_rec_get(vn_t10811, 27));
});
VN_OWN Val vn_t10812 = rt_retain(v_3043);
rt_alloc_adt(135, 3, (Val[]){vn_t10808, vn_t10810, vn_t10812});
});
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t10752) {
if (rt_is_adt(vn_t10751) && rt_adt_tag(vn_t10751) == 66) {
Val vn_t10847 = rt_adt_field(vn_t10751, 0);
VN_OWN Val v_3045 = rt_retain(vn_t10847);
vn_t10752 = 1;
{
{ VN_OWN Val v_3046 = ({
VN_OWN Val vn_t10815 = rt_retain(g_ctor_0);
rt_call_top(fn_230_lookupNilCtor, 1, (Val[]){vn_t10815});
});
{ VN_OWN Val v_3047 = ({
VN_OWN Val vn_t10816 = rt_retain(g_ctor_0);
rt_call_top(fn_229_lookupConsCtor, 1, (Val[]){vn_t10816});
});
{ VN_OWN Val v_3048 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10817 = ({
VN_OWN Val vn_t10819 = rt_retain(v_3047);
rt_retain(rt_rec_get(vn_t10819, 56));
});
VN_OWN Val vn_t10818 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ne(vn_t10817, vn_t10818)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10820 = rt_str_new("list cons constructor must have arity 2", 39);
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t10820});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3049 = ({
VN_OWN Val vn_t10821 = rt_retain(g_ctor_0);
rt_array_new(vn_t10821);
});
{ VN_OWN Val v_3050 = ({
VN_OWN Val vn_t10822 = rt_retain(v_3045);
VN_OWN Val vn_t10823 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10824 = ({
VN_OWN Val vn_t10825 = rt_retain(v_3045);
rt_array_length(vn_t10825);
});
VN_OWN Val vn_t10826 = rt_retain(v_3027);
VN_OWN Val vn_t10827 = rt_retain(v_3028);
VN_OWN Val vn_t10828 = rt_retain(v_3049);
rt_call_top(fn_577_resolvePatList, 6, (Val[]){vn_t10822, vn_t10823, vn_t10824, vn_t10826, vn_t10827, vn_t10828});
});
{ VN_OWN Val v_3051 = ({
VN_OWN Val vn_t10829 = rt_retain(g_ctor_0);
rt_array_new(vn_t10829);
});
{ VN_OWN Val v_3052 = ({
VN_OWN Val vn_t10830 = rt_retain(v_3051);
VN_OWN Val vn_t10831 = ({
VN_OWN Val vn_t10832 = ({
VN_OWN Val vn_t10833 = rt_retain(v_3046);
rt_retain(rt_rec_get(vn_t10833, 28));
});
VN_OWN Val vn_t10834 = ({
VN_OWN Val vn_t10835 = rt_retain(v_3046);
rt_retain(rt_rec_get(vn_t10835, 27));
});
VN_OWN Val vn_t10836 = ({
VN_OWN Val vn_t10837 = rt_retain(g_ctor_0);
rt_array_new(vn_t10837);
});
rt_alloc_adt(135, 3, (Val[]){vn_t10832, vn_t10834, vn_t10836});
});
(rt_array_push(vn_t10830, vn_t10831), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3053 = ({
VN_OWN Val vn_t10838 = rt_retain(v_3049);
VN_OWN Val vn_t10839 = ({
VN_OWN Val vn_t10840 = ({
VN_OWN Val vn_t10842 = rt_retain(v_3049);
rt_array_length(vn_t10842);
});
VN_OWN Val vn_t10841 = rt_int((int64_t)1LL);
rt_sub(vn_t10840, vn_t10841);
});
VN_OWN Val vn_t10843 = rt_retain(v_3047);
VN_OWN Val vn_t10844 = rt_retain(v_3051);
rt_call_top(fn_578_buildPatList, 4, (Val[]){vn_t10838, vn_t10839, vn_t10843, vn_t10844});
});
vn_result = ({
VN_OWN Val vn_t10845 = rt_retain(v_3051);
VN_OWN Val vn_t10846 = rt_int((int64_t)0LL);
rt_array_get(vn_t10845, vn_t10846);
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
if (!vn_t10752) {
if (rt_is_adt(vn_t10751) && rt_adt_tag(vn_t10751) == 67) {
Val vn_t10869 = rt_adt_field(vn_t10751, 0);
Val vn_t10870 = rt_adt_field(vn_t10751, 1);
VN_OWN Val v_3054 = rt_retain(vn_t10869);
VN_OWN Val v_3055 = rt_retain(vn_t10870);
vn_t10752 = 1;
{
{ VN_OWN Val v_3056 = ({
VN_OWN Val vn_t10848 = rt_retain(g_ctor_0);
rt_call_top(fn_229_lookupConsCtor, 1, (Val[]){vn_t10848});
});
{ VN_OWN Val v_3057 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10849 = ({
VN_OWN Val vn_t10851 = rt_retain(v_3056);
rt_retain(rt_rec_get(vn_t10851, 56));
});
VN_OWN Val vn_t10850 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ne(vn_t10849, vn_t10850)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10852 = rt_str_new("list cons constructor must have arity 2", 39);
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t10852});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3058 = ({
VN_OWN Val vn_t10853 = rt_retain(v_3054);
VN_OWN Val vn_t10854 = rt_retain(v_3027);
VN_OWN Val vn_t10855 = rt_retain(v_3028);
rt_call_top(fn_570_resolvePat, 3, (Val[]){vn_t10853, vn_t10854, vn_t10855});
});
{ VN_OWN Val v_3059 = ({
VN_OWN Val vn_t10856 = rt_retain(v_3055);
VN_OWN Val vn_t10857 = rt_retain(v_3027);
VN_OWN Val vn_t10858 = rt_retain(v_3028);
rt_call_top(fn_570_resolvePat, 3, (Val[]){vn_t10856, vn_t10857, vn_t10858});
});
{ VN_OWN Val v_3060 = ({
VN_OWN Val vn_t10859 = rt_retain(g_ctor_0);
rt_array_new(vn_t10859);
});
{ VN_OWN Val v_3061 = ({
VN_OWN Val vn_t10860 = rt_retain(v_3060);
VN_OWN Val vn_t10861 = rt_retain(v_3058);
(rt_array_push(vn_t10860, vn_t10861), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3062 = ({
VN_OWN Val vn_t10862 = rt_retain(v_3060);
VN_OWN Val vn_t10863 = rt_retain(v_3059);
(rt_array_push(vn_t10862, vn_t10863), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t10864 = ({
VN_OWN Val vn_t10865 = rt_retain(v_3056);
rt_retain(rt_rec_get(vn_t10865, 28));
});
VN_OWN Val vn_t10866 = ({
VN_OWN Val vn_t10867 = rt_retain(v_3056);
rt_retain(rt_rec_get(vn_t10867, 27));
});
VN_OWN Val vn_t10868 = rt_retain(v_3060);
rt_alloc_adt(135, 3, (Val[]){vn_t10864, vn_t10866, vn_t10868});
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
if (!vn_t10752) {
if (rt_is_adt(vn_t10751) && rt_adt_tag(vn_t10751) == 65) {
Val vn_t10880 = rt_adt_field(vn_t10751, 0);
VN_OWN Val v_3063 = rt_retain(vn_t10880);
vn_t10752 = 1;
{
{ VN_OWN Val v_3064 = ({
VN_OWN Val vn_t10871 = rt_retain(g_ctor_0);
rt_array_new(vn_t10871);
});
{ VN_OWN Val v_3065 = ({
VN_OWN Val vn_t10872 = rt_retain(v_3063);
VN_OWN Val vn_t10873 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10874 = ({
VN_OWN Val vn_t10875 = rt_retain(v_3063);
rt_array_length(vn_t10875);
});
VN_OWN Val vn_t10876 = rt_retain(v_3027);
VN_OWN Val vn_t10877 = rt_retain(v_3028);
VN_OWN Val vn_t10878 = rt_retain(v_3064);
rt_call_top(fn_577_resolvePatList, 6, (Val[]){vn_t10872, vn_t10873, vn_t10874, vn_t10876, vn_t10877, vn_t10878});
});
vn_result = ({
VN_OWN Val vn_t10879 = rt_retain(v_3064);
rt_alloc_adt(136, 1, (Val[]){vn_t10879});
});
goto vn_loop_done;

}

}

}


}
}
if (!vn_t10752) {
if (rt_is_adt(vn_t10751) && rt_adt_tag(vn_t10751) == 68) {
Val vn_t10891 = rt_adt_field(vn_t10751, 0);
Val vn_t10892 = rt_adt_field(vn_t10751, 1);
VN_OWN Val v_3066 = rt_retain(vn_t10891);
VN_OWN Val v_3067 = rt_retain(vn_t10892);
vn_t10752 = 1;
{
{ VN_OWN Val v_3068 = ({
VN_OWN Val vn_t10881 = rt_retain(g_ctor_0);
rt_array_new(vn_t10881);
});
{ VN_OWN Val v_3069 = ({
VN_OWN Val vn_t10882 = rt_retain(v_3066);
VN_OWN Val vn_t10883 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10884 = ({
VN_OWN Val vn_t10885 = rt_retain(v_3066);
rt_array_length(vn_t10885);
});
VN_OWN Val vn_t10886 = rt_retain(v_3027);
VN_OWN Val vn_t10887 = rt_retain(v_3028);
VN_OWN Val vn_t10888 = rt_retain(v_3068);
rt_call_top(fn_579_resolveRecordPatFields, 6, (Val[]){vn_t10882, vn_t10883, vn_t10884, vn_t10886, vn_t10887, vn_t10888});
});
vn_result = ({
VN_OWN Val vn_t10889 = rt_retain(v_3068);
VN_OWN Val vn_t10890 = rt_retain(v_3067);
rt_alloc_adt(137, 2, (Val[]){vn_t10889, vn_t10890});
});
goto vn_loop_done;

}

}

}


}
}
if (!vn_t10752) {
if (rt_is_adt(vn_t10751) && rt_adt_tag(vn_t10751) == 69) {
Val vn_t10923 = rt_adt_field(vn_t10751, 0);
Val vn_t10924 = rt_adt_field(vn_t10751, 1);
VN_OWN Val v_3070 = rt_retain(vn_t10923);
VN_OWN Val v_3071 = rt_retain(vn_t10924);
vn_t10752 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10893 = rt_retain(v_3070);
VN_OWN Val vn_t10894 = rt_str_new("_", 1);
rt_retain(vn_bool(rt_eq(vn_t10893, vn_t10894)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3072 = ({
VN_OWN Val vn_t10895 = rt_retain(v_3071);
VN_OWN Val vn_t10896 = rt_retain(v_3027);
VN_OWN Val vn_t10897 = rt_retain(v_3028);
rt_call_top(fn_570_resolvePat, 3, (Val[]){vn_t10895, vn_t10896, vn_t10897});
});
vn_result = ({
VN_OWN Val vn_t10898 = ({
VN_OWN Val vn_t10899 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10900 = rt_int((int64_t)1LL);
rt_sub(vn_t10899, vn_t10900);
});
VN_OWN Val vn_t10901 = rt_str_new("_", 1);
VN_OWN Val vn_t10902 = rt_retain(v_3072);
rt_alloc_adt(138, 3, (Val[]){vn_t10898, vn_t10901, vn_t10902});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_3073 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10903 = rt_retain(v_3028);
VN_OWN Val vn_t10904 = rt_retain(v_3070);
rt_retain(vn_bool(rt_map_has(vn_t10903, vn_t10904)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10905 = ({
VN_OWN Val vn_t10906 = ({
VN_OWN Val vn_t10908 = rt_str_new("duplicate pattern variable '", 28);
VN_OWN Val vn_t10909 = rt_retain(v_3070);
rt_str_concat(vn_t10908, vn_t10909);
});
VN_OWN Val vn_t10907 = rt_str_new("'", 1);
rt_str_concat(vn_t10906, vn_t10907);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t10905});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3074 = ({
VN_OWN Val vn_t10910 = rt_retain(g_ctor_0);
rt_call_top(fn_164_freshVarId, 1, (Val[]){vn_t10910});
});
{ VN_OWN Val v_3075 = ({
VN_OWN Val vn_t10911 = rt_retain(v_3028);
VN_OWN Val vn_t10912 = rt_retain(v_3070);
VN_OWN Val vn_t10913 = rt_int((int64_t)1LL);
(rt_map_set(vn_t10911, vn_t10912, vn_t10913), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3076 = ({
VN_OWN Val vn_t10914 = rt_retain(v_3027);
VN_OWN Val vn_t10915 = rt_retain(v_3070);
VN_OWN Val vn_t10916 = rt_retain(v_3074);
(rt_map_set(vn_t10914, vn_t10915, vn_t10916), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3077 = ({
VN_OWN Val vn_t10917 = rt_retain(v_3071);
VN_OWN Val vn_t10918 = rt_retain(v_3027);
VN_OWN Val vn_t10919 = rt_retain(v_3028);
rt_call_top(fn_570_resolvePat, 3, (Val[]){vn_t10917, vn_t10918, vn_t10919});
});
vn_result = ({
VN_OWN Val vn_t10920 = rt_retain(v_3074);
VN_OWN Val vn_t10921 = rt_retain(v_3070);
VN_OWN Val vn_t10922 = rt_retain(v_3077);
rt_alloc_adt(138, 3, (Val[]){vn_t10920, vn_t10921, vn_t10922});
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
if (!vn_t10752) {
if (rt_is_adt(vn_t10751) && rt_adt_tag(vn_t10751) == 71) {
Val vn_t10930 = rt_adt_field(vn_t10751, 0);
Val vn_t10931 = rt_adt_field(vn_t10751, 1);
Val vn_t10932 = rt_adt_field(vn_t10751, 2);
VN_OWN Val v_3078 = rt_retain(vn_t10930);
VN_OWN Val v_3079 = rt_retain(vn_t10931);
VN_OWN Val v_3080 = rt_retain(vn_t10932);
vn_t10752 = 1;
{
{
VN_OWN Val vn_t10925 = rt_retain(v_3078);
VN_OWN Val vn_t10926 = rt_retain(v_3079);
VN_OWN Val vn_t10927 = rt_retain(v_3080);
VN_OWN Val vn_t10928 = rt_retain(v_3027);
VN_OWN Val vn_t10929 = rt_retain(v_3028);
vn_result = rt_tail_make(fn_574_resolveNamedCtorPat, 5, (Val[]){vn_t10925, vn_t10926, vn_t10927, vn_t10928, vn_t10929});
}
goto vn_loop_done;

}


}
}
if (!vn_t10752) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t10750) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_571_checkNamedFieldUnique(Val *env, Val *args) {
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
VN_OWN Val vn_t10933 = rt_retain(args[0]);
VN_OWN Val vn_t10934 = rt_retain(args[1]);
VN_OWN Val vn_t10935 = rt_retain(args[2]);
VN_OWN Val vn_t10936 = rt_retain(args[3]);
int vn_t10937 = 0;
if (!vn_t10937) {
VN_OWN Val v_3081 = rt_retain(vn_t10933);
VN_OWN Val v_3082 = rt_retain(vn_t10934);
VN_OWN Val v_3083 = rt_retain(vn_t10935);
VN_OWN Val v_3084 = rt_retain(vn_t10936);
vn_t10937 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10938 = rt_retain(v_3083);
VN_OWN Val vn_t10939 = rt_retain(v_3084);
rt_retain(vn_bool(rt_ge(vn_t10938, vn_t10939)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t10940 = ({
VN_OWN Val vn_t10942 = rt_retain(v_3081);
VN_OWN Val vn_t10943 = rt_retain(v_3083);
rt_array_get(vn_t10942, vn_t10943);
});
int vn_t10941 = 0;
if (!vn_t10941) {
if (rt_is_adt(vn_t10940) && rt_adt_tag(vn_t10940) == 57) {
Val vn_t10956 = rt_adt_field(vn_t10940, 0);
Val vn_t10957 = rt_adt_field(vn_t10940, 1);
VN_OWN Val v_3085 = rt_retain(vn_t10956);
vn_t10941 = 1;
{
{ VN_OWN Val v_3086 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10944 = rt_retain(v_3082);
VN_OWN Val vn_t10945 = rt_retain(v_3085);
rt_retain(vn_bool(rt_map_has(vn_t10944, vn_t10945)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10946 = ({
VN_OWN Val vn_t10947 = ({
VN_OWN Val vn_t10949 = rt_str_new("duplicate named field '", 23);
VN_OWN Val vn_t10950 = rt_retain(v_3085);
rt_str_concat(vn_t10949, vn_t10950);
});
VN_OWN Val vn_t10948 = rt_str_new("'", 1);
rt_str_concat(vn_t10947, vn_t10948);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t10946});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3087 = ({
VN_OWN Val vn_t10951 = rt_retain(v_3082);
VN_OWN Val vn_t10952 = rt_retain(v_3085);
VN_OWN Val vn_t10953 = rt_int((int64_t)1LL);
(rt_map_set(vn_t10951, vn_t10952, vn_t10953), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3081);
Val vn_ta_1 = rt_retain(v_3082);
Val vn_ta_2 = ({
VN_OWN Val vn_t10954 = rt_retain(v_3083);
VN_OWN Val vn_t10955 = rt_int((int64_t)1LL);
rt_add(vn_t10954, vn_t10955);
});
Val vn_ta_3 = rt_retain(v_3084);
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
if (!vn_t10941) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t10937) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_572_findNamedFieldIndex(Val *env, Val *args) {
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
VN_OWN Val vn_t10958 = rt_retain(args[0]);
VN_OWN Val vn_t10959 = rt_retain(args[1]);
VN_OWN Val vn_t10960 = rt_retain(args[2]);
VN_OWN Val vn_t10961 = rt_retain(args[3]);
int vn_t10962 = 0;
if (!vn_t10962) {
VN_OWN Val v_3088 = rt_retain(vn_t10958);
VN_OWN Val v_3089 = rt_retain(vn_t10959);
VN_OWN Val v_3090 = rt_retain(vn_t10960);
VN_OWN Val v_3091 = rt_retain(vn_t10961);
vn_t10962 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10963 = rt_retain(v_3090);
VN_OWN Val vn_t10964 = rt_retain(v_3091);
rt_retain(vn_bool(rt_ge(vn_t10963, vn_t10964)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t10965 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10966 = rt_int((int64_t)1LL);
rt_sub(vn_t10965, vn_t10966);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t10967 = ({
VN_OWN Val vn_t10969 = rt_retain(v_3088);
VN_OWN Val vn_t10970 = rt_retain(v_3090);
rt_array_get(vn_t10969, vn_t10970);
});
int vn_t10968 = 0;
if (!vn_t10968) {
if (rt_is_adt(vn_t10967) && rt_adt_tag(vn_t10967) == 57) {
Val vn_t10975 = rt_adt_field(vn_t10967, 0);
Val vn_t10976 = rt_adt_field(vn_t10967, 1);
VN_OWN Val v_3092 = rt_retain(vn_t10975);
vn_t10968 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10971 = rt_retain(v_3092);
VN_OWN Val vn_t10972 = rt_retain(v_3089);
rt_retain(vn_bool(rt_eq(vn_t10971, vn_t10972)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3090);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_3088);
Val vn_ta_1 = rt_retain(v_3089);
Val vn_ta_2 = ({
VN_OWN Val vn_t10973 = rt_retain(v_3090);
VN_OWN Val vn_t10974 = rt_int((int64_t)1LL);
rt_add(vn_t10973, vn_t10974);
});
Val vn_ta_3 = rt_retain(v_3091);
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
if (!vn_t10968) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t10962) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_573_checkFieldsKnown(Val *env, Val *args) {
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
VN_OWN Val vn_t10977 = rt_retain(args[0]);
VN_OWN Val vn_t10978 = rt_retain(args[1]);
VN_OWN Val vn_t10979 = rt_retain(args[2]);
VN_OWN Val vn_t10980 = rt_retain(args[3]);
VN_OWN Val vn_t10981 = rt_retain(args[4]);
int vn_t10982 = 0;
if (!vn_t10982) {
VN_OWN Val v_3093 = rt_retain(vn_t10977);
VN_OWN Val v_3094 = rt_retain(vn_t10978);
VN_OWN Val v_3095 = rt_retain(vn_t10979);
VN_OWN Val v_3096 = rt_retain(vn_t10980);
VN_OWN Val v_3097 = rt_retain(vn_t10981);
vn_t10982 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10983 = rt_retain(v_3095);
VN_OWN Val vn_t10984 = rt_retain(v_3096);
rt_retain(vn_bool(rt_ge(vn_t10983, vn_t10984)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t10985 = ({
VN_OWN Val vn_t10987 = rt_retain(v_3093);
VN_OWN Val vn_t10988 = rt_retain(v_3095);
rt_array_get(vn_t10987, vn_t10988);
});
int vn_t10986 = 0;
if (!vn_t10986) {
if (rt_is_adt(vn_t10985) && rt_adt_tag(vn_t10985) == 57) {
Val vn_t11002 = rt_adt_field(vn_t10985, 0);
Val vn_t11003 = rt_adt_field(vn_t10985, 1);
VN_OWN Val v_3098 = rt_retain(vn_t11002);
vn_t10986 = 1;
{
{ VN_OWN Val v_3099 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10989 = ({
VN_OWN Val vn_t10991 = rt_retain(v_3094);
VN_OWN Val vn_t10992 = rt_retain(v_3098);
rt_call_top(fn_116_arrayHasStr, 2, (Val[]){vn_t10991, vn_t10992});
});
VN_OWN Val vn_t10990 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10989, vn_t10990)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t10993 = ({
VN_OWN Val vn_t10994 = ({
VN_OWN Val vn_t10996 = ({
VN_OWN Val vn_t10998 = rt_retain(v_3097);
VN_OWN Val vn_t10999 = rt_str_new(" has no field '", 15);
rt_str_concat(vn_t10998, vn_t10999);
});
VN_OWN Val vn_t10997 = rt_retain(v_3098);
rt_str_concat(vn_t10996, vn_t10997);
});
VN_OWN Val vn_t10995 = rt_str_new("'", 1);
rt_str_concat(vn_t10994, vn_t10995);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t10993});
}));
});
Val vn_ta_0 = rt_retain(v_3093);
Val vn_ta_1 = rt_retain(v_3094);
Val vn_ta_2 = ({
VN_OWN Val vn_t11000 = rt_retain(v_3095);
VN_OWN Val vn_t11001 = rt_int((int64_t)1LL);
rt_add(vn_t11000, vn_t11001);
});
Val vn_ta_3 = rt_retain(v_3096);
Val vn_ta_4 = rt_retain(v_3097);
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
if (!vn_t10986) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t10982) rt_match_fail();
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
Val fn_574_resolveNamedCtorPat(Val *env, Val *args) {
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
VN_OWN Val vn_t11004 = rt_retain(args[0]);
VN_OWN Val vn_t11005 = rt_retain(args[1]);
VN_OWN Val vn_t11006 = rt_retain(args[2]);
VN_OWN Val vn_t11007 = rt_retain(args[3]);
VN_OWN Val vn_t11008 = rt_retain(args[4]);
int vn_t11009 = 0;
if (!vn_t11009) {
VN_OWN Val v_3100 = rt_retain(vn_t11004);
VN_OWN Val v_3101 = rt_retain(vn_t11005);
VN_OWN Val v_3102 = rt_retain(vn_t11006);
VN_OWN Val v_3103 = rt_retain(vn_t11007);
VN_OWN Val v_3104 = rt_retain(vn_t11008);
vn_t11009 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11010 = ({
VN_OWN Val vn_t11012 = rt_retain(v_3100);
rt_call_top(fn_221_hasCtorName, 1, (Val[]){vn_t11012});
});
VN_OWN Val vn_t11011 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11010, vn_t11011)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3105 = ({
VN_OWN Val vn_t11013 = rt_retain(v_3100);
rt_call_top(fn_220_resolveCtorName, 1, (Val[]){vn_t11013});
});
{ VN_OWN Val v_3106 = ({
VN_OWN Val vn_t11014 = rt_retain(v_3105);
rt_retain(rt_rec_get(vn_t11014, 129));
});
{ VN_OWN Val v_3107 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11015 = ({
VN_OWN Val vn_t11017 = rt_retain(v_3106);
rt_array_length(vn_t11017);
});
VN_OWN Val vn_t11016 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t11015, vn_t11016)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11018 = ({
VN_OWN Val vn_t11019 = ({
VN_OWN Val vn_t11021 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t11022 = ({
VN_OWN Val vn_t11023 = rt_retain(v_3105);
rt_retain(rt_rec_get(vn_t11023, 27));
});
rt_str_concat(vn_t11021, vn_t11022);
});
VN_OWN Val vn_t11020 = rt_str_new("' has no named fields", 21);
rt_str_concat(vn_t11019, vn_t11020);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11018});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3108 = ({
VN_OWN Val vn_t11024 = rt_retain(v_3101);
VN_OWN Val vn_t11025 = ({
VN_OWN Val vn_t11026 = rt_retain(g_ctor_0);
rt_map_new(vn_t11026);
});
VN_OWN Val vn_t11027 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11028 = ({
VN_OWN Val vn_t11029 = rt_retain(v_3101);
rt_array_length(vn_t11029);
});
rt_call_top(fn_571_checkNamedFieldUnique, 4, (Val[]){vn_t11024, vn_t11025, vn_t11027, vn_t11028});
});
{ VN_OWN Val v_3109 = ({
VN_OWN Val vn_t11030 = rt_retain(v_3101);
VN_OWN Val vn_t11031 = rt_retain(v_3106);
VN_OWN Val vn_t11032 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11033 = ({
VN_OWN Val vn_t11034 = rt_retain(v_3101);
rt_array_length(vn_t11034);
});
VN_OWN Val vn_t11035 = ({
VN_OWN Val vn_t11036 = ({
VN_OWN Val vn_t11038 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t11039 = ({
VN_OWN Val vn_t11040 = rt_retain(v_3105);
rt_retain(rt_rec_get(vn_t11040, 27));
});
rt_str_concat(vn_t11038, vn_t11039);
});
VN_OWN Val vn_t11037 = rt_str_new("'", 1);
rt_str_concat(vn_t11036, vn_t11037);
});
rt_call_top(fn_573_checkFieldsKnown, 5, (Val[]){vn_t11030, vn_t11031, vn_t11032, vn_t11033, vn_t11035});
});
{ VN_OWN Val v_3110 = ({
VN_OWN Val vn_c = rt_retain(v_3102);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11041 = ({
VN_OWN Val vn_t11043 = rt_retain(v_3101);
rt_array_length(vn_t11043);
});
VN_OWN Val vn_t11042 = ({
VN_OWN Val vn_t11044 = rt_retain(v_3106);
rt_array_length(vn_t11044);
});
rt_retain(vn_bool(rt_ne(vn_t11041, vn_t11042)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11045 = ({
VN_OWN Val vn_t11046 = ({
VN_OWN Val vn_t11048 = ({
VN_OWN Val vn_t11050 = ({
VN_OWN Val vn_t11052 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t11053 = ({
VN_OWN Val vn_t11054 = rt_retain(v_3105);
rt_retain(rt_rec_get(vn_t11054, 27));
});
rt_str_concat(vn_t11052, vn_t11053);
});
VN_OWN Val vn_t11051 = rt_str_new("' named pattern expects ", 24);
rt_str_concat(vn_t11050, vn_t11051);
});
VN_OWN Val vn_t11049 = ({
VN_OWN Val vn_t11055 = ({
VN_OWN Val vn_t11056 = rt_retain(v_3106);
rt_array_length(vn_t11056);
});
rt_str_from_int(vn_t11055);
});
rt_str_concat(vn_t11048, vn_t11049);
});
VN_OWN Val vn_t11047 = rt_str_new(" fields", 7);
rt_str_concat(vn_t11046, vn_t11047);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11045});
})) : (rt_int((int64_t)0LL));
}));
});
{ VN_OWN Val v_3111 = ({
VN_OWN Val vn_t11057 = rt_retain(g_ctor_0);
rt_array_new(vn_t11057);
});
{ VN_OWN Val v_3112 = ({
VN_OWN Val vn_c = rt_retain(v_3102);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3113 = ({
VN_OWN Val vn_t11058 = rt_retain(v_3106);
VN_OWN Val vn_t11059 = rt_retain(v_3101);
VN_OWN Val vn_t11060 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11061 = ({
VN_OWN Val vn_t11062 = rt_retain(v_3106);
rt_array_length(vn_t11062);
});
VN_OWN Val vn_t11063 = rt_retain(g_ctor_2);
VN_OWN Val vn_t11064 = rt_retain(v_3103);
VN_OWN Val vn_t11065 = rt_retain(v_3104);
VN_OWN Val vn_t11066 = rt_retain(v_3111);
rt_call_top(fn_575_resolveNamedCtorPatArgs, 8, (Val[]){vn_t11058, vn_t11059, vn_t11060, vn_t11061, vn_t11063, vn_t11064, vn_t11065, vn_t11066});
});
rt_int((int64_t)0LL);
})) : (({
VN_OWN Val vn_t11067 = rt_retain(v_3106);
VN_OWN Val vn_t11068 = rt_retain(v_3101);
VN_OWN Val vn_t11069 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11070 = ({
VN_OWN Val vn_t11071 = rt_retain(v_3106);
rt_array_length(vn_t11071);
});
VN_OWN Val vn_t11072 = rt_retain(g_ctor_1);
VN_OWN Val vn_t11073 = rt_retain(v_3103);
VN_OWN Val vn_t11074 = rt_retain(v_3104);
VN_OWN Val vn_t11075 = rt_retain(v_3111);
rt_call_top(fn_575_resolveNamedCtorPatArgs, 8, (Val[]){vn_t11067, vn_t11068, vn_t11069, vn_t11070, vn_t11072, vn_t11073, vn_t11074, vn_t11075});
}));
});
vn_result = ({
VN_OWN Val vn_t11076 = ({
VN_OWN Val vn_t11077 = rt_retain(v_3105);
rt_retain(rt_rec_get(vn_t11077, 28));
});
VN_OWN Val vn_t11078 = ({
VN_OWN Val vn_t11079 = rt_retain(v_3105);
rt_retain(rt_rec_get(vn_t11079, 27));
});
VN_OWN Val vn_t11080 = rt_retain(v_3111);
rt_alloc_adt(135, 3, (Val[]){vn_t11076, vn_t11078, vn_t11080});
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
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11081 = ({
VN_OWN Val vn_t11083 = rt_retain(v_3100);
rt_call_top(fn_413_hasTypeInfoName, 1, (Val[]){vn_t11083});
});
VN_OWN Val vn_t11082 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11081, vn_t11082)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3114 = ({
VN_OWN Val vn_t11084 = rt_retain(v_3100);
rt_call_top(fn_414_lookupTypeInfo, 1, (Val[]){vn_t11084});
});
{ VN_OWN Val v_3115 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11085 = ({
VN_OWN Val vn_t11087 = rt_retain(v_3114);
rt_retain(rt_rec_get(vn_t11087, 61));
});
VN_OWN Val vn_t11086 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t11085, vn_t11086)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11088 = ({
VN_OWN Val vn_t11089 = ({
VN_OWN Val vn_t11091 = rt_str_new("type '", 6);
VN_OWN Val vn_t11092 = ({
VN_OWN Val vn_t11093 = rt_retain(v_3114);
rt_retain(rt_rec_get(vn_t11093, 62));
});
rt_str_concat(vn_t11091, vn_t11092);
});
VN_OWN Val vn_t11090 = rt_str_new("' is not a record or constructor", 32);
rt_str_concat(vn_t11089, vn_t11090);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11088});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3116 = ({
VN_OWN Val vn_t11094 = rt_retain(v_3101);
VN_OWN Val vn_t11095 = ({
VN_OWN Val vn_t11096 = rt_retain(g_ctor_0);
rt_map_new(vn_t11096);
});
VN_OWN Val vn_t11097 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11098 = ({
VN_OWN Val vn_t11099 = rt_retain(v_3101);
rt_array_length(vn_t11099);
});
rt_call_top(fn_571_checkNamedFieldUnique, 4, (Val[]){vn_t11094, vn_t11095, vn_t11097, vn_t11098});
});
{ VN_OWN Val v_3117 = ({
VN_OWN Val vn_t11100 = rt_retain(v_3101);
VN_OWN Val vn_t11101 = ({
VN_OWN Val vn_t11102 = rt_retain(v_3114);
rt_retain(rt_rec_get(vn_t11102, 130));
});
VN_OWN Val vn_t11103 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11104 = ({
VN_OWN Val vn_t11105 = rt_retain(v_3101);
rt_array_length(vn_t11105);
});
VN_OWN Val vn_t11106 = ({
VN_OWN Val vn_t11107 = ({
VN_OWN Val vn_t11109 = rt_str_new("record '", 8);
VN_OWN Val vn_t11110 = ({
VN_OWN Val vn_t11111 = rt_retain(v_3114);
rt_retain(rt_rec_get(vn_t11111, 62));
});
rt_str_concat(vn_t11109, vn_t11110);
});
VN_OWN Val vn_t11108 = rt_str_new("'", 1);
rt_str_concat(vn_t11107, vn_t11108);
});
rt_call_top(fn_573_checkFieldsKnown, 5, (Val[]){vn_t11100, vn_t11101, vn_t11103, vn_t11104, vn_t11106});
});
{ VN_OWN Val v_3118 = ({
VN_OWN Val vn_c = rt_retain(v_3102);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11112 = ({
VN_OWN Val vn_t11114 = rt_retain(v_3101);
rt_array_length(vn_t11114);
});
VN_OWN Val vn_t11113 = ({
VN_OWN Val vn_t11115 = ({
VN_OWN Val vn_t11116 = rt_retain(v_3114);
rt_retain(rt_rec_get(vn_t11116, 130));
});
rt_array_length(vn_t11115);
});
rt_retain(vn_bool(rt_ne(vn_t11112, vn_t11113)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11117 = ({
VN_OWN Val vn_t11118 = ({
VN_OWN Val vn_t11120 = rt_str_new("record '", 8);
VN_OWN Val vn_t11121 = ({
VN_OWN Val vn_t11122 = rt_retain(v_3114);
rt_retain(rt_rec_get(vn_t11122, 62));
});
rt_str_concat(vn_t11120, vn_t11121);
});
VN_OWN Val vn_t11119 = rt_str_new("' named pattern expects all fields or '..'", 42);
rt_str_concat(vn_t11118, vn_t11119);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11117});
})) : (rt_int((int64_t)0LL));
}));
});
{ VN_OWN Val v_3119 = ({
VN_OWN Val vn_t11123 = rt_retain(g_ctor_0);
rt_array_new(vn_t11123);
});
{ VN_OWN Val v_3120 = ({
VN_OWN Val vn_t11124 = rt_retain(v_3101);
VN_OWN Val vn_t11125 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11126 = ({
VN_OWN Val vn_t11127 = rt_retain(v_3101);
rt_array_length(vn_t11127);
});
VN_OWN Val vn_t11128 = rt_retain(v_3103);
VN_OWN Val vn_t11129 = rt_retain(v_3104);
VN_OWN Val vn_t11130 = rt_retain(v_3119);
rt_call_top(fn_576_resolveNamedRecordPatFields, 6, (Val[]){vn_t11124, vn_t11125, vn_t11126, vn_t11128, vn_t11129, vn_t11130});
});
vn_result = ({
VN_OWN Val vn_t11131 = rt_retain(v_3119);
VN_OWN Val vn_t11132 = rt_retain(v_3102);
rt_alloc_adt(137, 2, (Val[]){vn_t11131, vn_t11132});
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
VN_OWN Val vn_t11133 = ({
VN_OWN Val vn_t11134 = ({
VN_OWN Val vn_t11136 = rt_str_new("unknown constructor or record type '", 36);
VN_OWN Val vn_t11137 = rt_retain(v_3100);
rt_str_concat(vn_t11136, vn_t11137);
});
VN_OWN Val vn_t11135 = rt_str_new("'", 1);
rt_str_concat(vn_t11134, vn_t11135);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t11133});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t11009) rt_match_fail();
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
Val fn_575_resolveNamedCtorPatArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t11138 = rt_retain(args[0]);
VN_OWN Val vn_t11139 = rt_retain(args[1]);
VN_OWN Val vn_t11140 = rt_retain(args[2]);
VN_OWN Val vn_t11141 = rt_retain(args[3]);
VN_OWN Val vn_t11142 = rt_retain(args[4]);
VN_OWN Val vn_t11143 = rt_retain(args[5]);
VN_OWN Val vn_t11144 = rt_retain(args[6]);
VN_OWN Val vn_t11145 = rt_retain(args[7]);
int vn_t11146 = 0;
if (!vn_t11146) {
VN_OWN Val v_3121 = rt_retain(vn_t11138);
VN_OWN Val v_3122 = rt_retain(vn_t11139);
VN_OWN Val v_3123 = rt_retain(vn_t11140);
VN_OWN Val v_3124 = rt_retain(vn_t11141);
VN_OWN Val v_3125 = rt_retain(vn_t11142);
VN_OWN Val v_3126 = rt_retain(vn_t11143);
VN_OWN Val v_3127 = rt_retain(vn_t11144);
VN_OWN Val v_3128 = rt_retain(vn_t11145);
vn_t11146 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11147 = rt_retain(v_3123);
VN_OWN Val vn_t11148 = rt_retain(v_3124);
rt_retain(vn_bool(rt_ge(vn_t11147, vn_t11148)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3129 = ({
VN_OWN Val vn_t11149 = rt_retain(v_3121);
VN_OWN Val vn_t11150 = rt_retain(v_3123);
rt_array_get(vn_t11149, vn_t11150);
});
{ VN_OWN Val v_3130 = ({
VN_OWN Val vn_t11151 = rt_retain(v_3122);
VN_OWN Val vn_t11152 = rt_retain(v_3129);
VN_OWN Val vn_t11153 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11154 = ({
VN_OWN Val vn_t11155 = rt_retain(v_3122);
rt_array_length(vn_t11155);
});
rt_call_top(fn_572_findNamedFieldIndex, 4, (Val[]){vn_t11151, vn_t11152, vn_t11153, vn_t11154});
});
{ VN_OWN Val v_3131 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11156 = rt_retain(v_3130);
VN_OWN Val vn_t11157 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t11156, vn_t11157)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3132 = ({
VN_OWN Val vn_t11158 = rt_retain(v_3122);
VN_OWN Val vn_t11159 = rt_retain(v_3130);
rt_array_get(vn_t11158, vn_t11159);
});
({
VN_OWN Val vn_t11160 = rt_retain(v_3132);
Val vn_t11161 = 0;
int vn_t11162 = 0;
if (!vn_t11162) {
if (rt_is_adt(vn_t11160) && rt_adt_tag(vn_t11160) == 57) {
Val vn_t11168 = rt_adt_field(vn_t11160, 0);
Val vn_t11169 = rt_adt_field(vn_t11160, 1);
VN_OWN Val v_3133 = rt_retain(vn_t11169);
vn_t11162 = 1;
vn_t11161 = ({
VN_OWN Val vn_t11163 = rt_retain(v_3128);
VN_OWN Val vn_t11164 = ({
VN_OWN Val vn_t11165 = rt_retain(v_3133);
VN_OWN Val vn_t11166 = rt_retain(v_3126);
VN_OWN Val vn_t11167 = rt_retain(v_3127);
rt_call_top(fn_570_resolvePat, 3, (Val[]){vn_t11165, vn_t11166, vn_t11167});
});
(rt_array_push(vn_t11163, vn_t11164), rt_retain(g_ctor_0));
});


}
}
if (!vn_t11162) rt_match_fail();
vn_t11161;
});
})) : (({
VN_OWN Val vn_c = rt_retain(v_3125);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11170 = rt_retain(v_3128);
VN_OWN Val vn_t11171 = rt_retain(g_ctor_129);
(rt_array_push(vn_t11170, vn_t11171), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t11172 = ({
VN_OWN Val vn_t11173 = ({
VN_OWN Val vn_t11175 = rt_str_new("missing named field '", 21);
VN_OWN Val vn_t11176 = rt_retain(v_3129);
rt_str_concat(vn_t11175, vn_t11176);
});
VN_OWN Val vn_t11174 = rt_str_new("'", 1);
rt_str_concat(vn_t11173, vn_t11174);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11172});
}));
}));
});
Val vn_ta_0 = rt_retain(v_3121);
Val vn_ta_1 = rt_retain(v_3122);
Val vn_ta_2 = ({
VN_OWN Val vn_t11177 = rt_retain(v_3123);
VN_OWN Val vn_t11178 = rt_int((int64_t)1LL);
rt_add(vn_t11177, vn_t11178);
});
Val vn_ta_3 = rt_retain(v_3124);
Val vn_ta_4 = rt_retain(v_3125);
Val vn_ta_5 = rt_retain(v_3126);
Val vn_ta_6 = rt_retain(v_3127);
Val vn_ta_7 = rt_retain(v_3128);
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
if (!vn_t11146) rt_match_fail();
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
Val fn_576_resolveNamedRecordPatFields(Val *env, Val *args) {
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
VN_OWN Val vn_t11179 = rt_retain(args[0]);
VN_OWN Val vn_t11180 = rt_retain(args[1]);
VN_OWN Val vn_t11181 = rt_retain(args[2]);
VN_OWN Val vn_t11182 = rt_retain(args[3]);
VN_OWN Val vn_t11183 = rt_retain(args[4]);
VN_OWN Val vn_t11184 = rt_retain(args[5]);
int vn_t11185 = 0;
if (!vn_t11185) {
VN_OWN Val v_3134 = rt_retain(vn_t11179);
VN_OWN Val v_3135 = rt_retain(vn_t11180);
VN_OWN Val v_3136 = rt_retain(vn_t11181);
VN_OWN Val v_3137 = rt_retain(vn_t11182);
VN_OWN Val v_3138 = rt_retain(vn_t11183);
VN_OWN Val v_3139 = rt_retain(vn_t11184);
vn_t11185 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11186 = rt_retain(v_3135);
VN_OWN Val vn_t11187 = rt_retain(v_3136);
rt_retain(vn_bool(rt_ge(vn_t11186, vn_t11187)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11188 = ({
VN_OWN Val vn_t11190 = rt_retain(v_3134);
VN_OWN Val vn_t11191 = rt_retain(v_3135);
rt_array_get(vn_t11190, vn_t11191);
});
int vn_t11189 = 0;
if (!vn_t11189) {
if (rt_is_adt(vn_t11188) && rt_adt_tag(vn_t11188) == 57) {
Val vn_t11203 = rt_adt_field(vn_t11188, 0);
Val vn_t11204 = rt_adt_field(vn_t11188, 1);
VN_OWN Val v_3140 = rt_retain(vn_t11203);
VN_OWN Val v_3141 = rt_retain(vn_t11204);
vn_t11189 = 1;
{
{ VN_OWN Val v_3142 = ({
VN_OWN Val vn_t11192 = rt_retain(v_3141);
VN_OWN Val vn_t11193 = rt_retain(v_3137);
VN_OWN Val vn_t11194 = rt_retain(v_3138);
rt_call_top(fn_570_resolvePat, 3, (Val[]){vn_t11192, vn_t11193, vn_t11194});
});
{ VN_OWN Val v_3143 = ({
VN_OWN Val vn_t11195 = rt_retain(v_3139);
VN_OWN Val vn_t11196 = ({
VN_OWN Val vn_t11197 = ({
VN_OWN Val vn_t11198 = rt_retain(v_3140);
rt_call_top(fn_212_fieldId, 1, (Val[]){vn_t11198});
});
VN_OWN Val vn_t11199 = rt_retain(v_3140);
VN_OWN Val vn_t11200 = rt_retain(v_3142);
rt_alloc_adt(128, 3, (Val[]){vn_t11197, vn_t11199, vn_t11200});
});
(rt_array_push(vn_t11195, vn_t11196), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3134);
Val vn_ta_1 = ({
VN_OWN Val vn_t11201 = rt_retain(v_3135);
VN_OWN Val vn_t11202 = rt_int((int64_t)1LL);
rt_add(vn_t11201, vn_t11202);
});
Val vn_ta_2 = rt_retain(v_3136);
Val vn_ta_3 = rt_retain(v_3137);
Val vn_ta_4 = rt_retain(v_3138);
Val vn_ta_5 = rt_retain(v_3139);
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
if (!vn_t11189) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11185) rt_match_fail();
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
Val fn_577_resolvePatList(Val *env, Val *args) {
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
VN_OWN Val vn_t11205 = rt_retain(args[0]);
VN_OWN Val vn_t11206 = rt_retain(args[1]);
VN_OWN Val vn_t11207 = rt_retain(args[2]);
VN_OWN Val vn_t11208 = rt_retain(args[3]);
VN_OWN Val vn_t11209 = rt_retain(args[4]);
VN_OWN Val vn_t11210 = rt_retain(args[5]);
int vn_t11211 = 0;
if (!vn_t11211) {
VN_OWN Val v_3144 = rt_retain(vn_t11205);
VN_OWN Val v_3145 = rt_retain(vn_t11206);
VN_OWN Val v_3146 = rt_retain(vn_t11207);
VN_OWN Val v_3147 = rt_retain(vn_t11208);
VN_OWN Val v_3148 = rt_retain(vn_t11209);
VN_OWN Val v_3149 = rt_retain(vn_t11210);
vn_t11211 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11212 = rt_retain(v_3145);
VN_OWN Val vn_t11213 = rt_retain(v_3146);
rt_retain(vn_bool(rt_ge(vn_t11212, vn_t11213)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3150 = ({
VN_OWN Val vn_t11214 = rt_retain(v_3149);
VN_OWN Val vn_t11215 = ({
VN_OWN Val vn_t11216 = ({
VN_OWN Val vn_t11217 = rt_retain(v_3144);
VN_OWN Val vn_t11218 = rt_retain(v_3145);
rt_array_get(vn_t11217, vn_t11218);
});
VN_OWN Val vn_t11219 = rt_retain(v_3147);
VN_OWN Val vn_t11220 = rt_retain(v_3148);
rt_call_top(fn_570_resolvePat, 3, (Val[]){vn_t11216, vn_t11219, vn_t11220});
});
(rt_array_push(vn_t11214, vn_t11215), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3144);
Val vn_ta_1 = ({
VN_OWN Val vn_t11221 = rt_retain(v_3145);
VN_OWN Val vn_t11222 = rt_int((int64_t)1LL);
rt_add(vn_t11221, vn_t11222);
});
Val vn_ta_2 = rt_retain(v_3146);
Val vn_ta_3 = rt_retain(v_3147);
Val vn_ta_4 = rt_retain(v_3148);
Val vn_ta_5 = rt_retain(v_3149);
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
if (!vn_t11211) rt_match_fail();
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
Val fn_578_buildPatList(Val *env, Val *args) {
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
VN_OWN Val vn_t11223 = rt_retain(args[0]);
VN_OWN Val vn_t11224 = rt_retain(args[1]);
VN_OWN Val vn_t11225 = rt_retain(args[2]);
VN_OWN Val vn_t11226 = rt_retain(args[3]);
int vn_t11227 = 0;
if (!vn_t11227) {
VN_OWN Val v_3151 = rt_retain(vn_t11223);
VN_OWN Val v_3152 = rt_retain(vn_t11224);
VN_OWN Val v_3153 = rt_retain(vn_t11225);
VN_OWN Val v_3154 = rt_retain(vn_t11226);
vn_t11227 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11228 = rt_retain(v_3152);
VN_OWN Val vn_t11229 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t11228, vn_t11229)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3155 = ({
VN_OWN Val vn_t11230 = rt_retain(v_3151);
VN_OWN Val vn_t11231 = rt_retain(v_3152);
rt_array_get(vn_t11230, vn_t11231);
});
{ VN_OWN Val v_3156 = ({
VN_OWN Val vn_t11232 = rt_retain(g_ctor_0);
rt_array_new(vn_t11232);
});
{ VN_OWN Val v_3157 = ({
VN_OWN Val vn_t11233 = rt_retain(v_3156);
VN_OWN Val vn_t11234 = rt_retain(v_3155);
(rt_array_push(vn_t11233, vn_t11234), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3158 = ({
VN_OWN Val vn_t11235 = rt_retain(v_3156);
VN_OWN Val vn_t11236 = ({
VN_OWN Val vn_t11237 = rt_retain(v_3154);
VN_OWN Val vn_t11238 = rt_int((int64_t)0LL);
rt_array_get(vn_t11237, vn_t11238);
});
(rt_array_push(vn_t11235, vn_t11236), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3159 = ({
VN_OWN Val vn_t11239 = rt_retain(v_3154);
VN_OWN Val vn_t11240 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11241 = ({
VN_OWN Val vn_t11242 = ({
VN_OWN Val vn_t11243 = rt_retain(v_3153);
rt_retain(rt_rec_get(vn_t11243, 28));
});
VN_OWN Val vn_t11244 = ({
VN_OWN Val vn_t11245 = rt_retain(v_3153);
rt_retain(rt_rec_get(vn_t11245, 27));
});
VN_OWN Val vn_t11246 = rt_retain(v_3156);
rt_alloc_adt(135, 3, (Val[]){vn_t11242, vn_t11244, vn_t11246});
});
(rt_array_set(vn_t11239, vn_t11240, vn_t11241), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3151);
Val vn_ta_1 = ({
VN_OWN Val vn_t11247 = rt_retain(v_3152);
VN_OWN Val vn_t11248 = rt_int((int64_t)1LL);
rt_sub(vn_t11247, vn_t11248);
});
Val vn_ta_2 = rt_retain(v_3153);
Val vn_ta_3 = rt_retain(v_3154);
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
if (!vn_t11227) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_579_resolveRecordPatFields(Val *env, Val *args) {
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
VN_OWN Val vn_t11249 = rt_retain(args[0]);
VN_OWN Val vn_t11250 = rt_retain(args[1]);
VN_OWN Val vn_t11251 = rt_retain(args[2]);
VN_OWN Val vn_t11252 = rt_retain(args[3]);
VN_OWN Val vn_t11253 = rt_retain(args[4]);
VN_OWN Val vn_t11254 = rt_retain(args[5]);
int vn_t11255 = 0;
if (!vn_t11255) {
VN_OWN Val v_3160 = rt_retain(vn_t11249);
VN_OWN Val v_3161 = rt_retain(vn_t11250);
VN_OWN Val v_3162 = rt_retain(vn_t11251);
VN_OWN Val v_3163 = rt_retain(vn_t11252);
VN_OWN Val v_3164 = rt_retain(vn_t11253);
VN_OWN Val v_3165 = rt_retain(vn_t11254);
vn_t11255 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11256 = rt_retain(v_3161);
VN_OWN Val vn_t11257 = rt_retain(v_3162);
rt_retain(vn_bool(rt_ge(vn_t11256, vn_t11257)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11258 = ({
VN_OWN Val vn_t11260 = rt_retain(v_3160);
VN_OWN Val vn_t11261 = rt_retain(v_3161);
rt_array_get(vn_t11260, vn_t11261);
});
int vn_t11259 = 0;
if (!vn_t11259) {
if (rt_is_adt(vn_t11258) && rt_adt_tag(vn_t11258) == 57) {
Val vn_t11273 = rt_adt_field(vn_t11258, 0);
Val vn_t11274 = rt_adt_field(vn_t11258, 1);
VN_OWN Val v_3166 = rt_retain(vn_t11273);
VN_OWN Val v_3167 = rt_retain(vn_t11274);
vn_t11259 = 1;
{
{ VN_OWN Val v_3168 = ({
VN_OWN Val vn_t11262 = rt_retain(v_3166);
rt_call_top(fn_212_fieldId, 1, (Val[]){vn_t11262});
});
{ VN_OWN Val v_3169 = ({
VN_OWN Val vn_t11263 = rt_retain(v_3167);
VN_OWN Val vn_t11264 = rt_retain(v_3163);
VN_OWN Val vn_t11265 = rt_retain(v_3164);
rt_call_top(fn_570_resolvePat, 3, (Val[]){vn_t11263, vn_t11264, vn_t11265});
});
{ VN_OWN Val v_3170 = ({
VN_OWN Val vn_t11266 = rt_retain(v_3165);
VN_OWN Val vn_t11267 = ({
VN_OWN Val vn_t11268 = rt_retain(v_3168);
VN_OWN Val vn_t11269 = rt_retain(v_3166);
VN_OWN Val vn_t11270 = rt_retain(v_3169);
rt_alloc_adt(128, 3, (Val[]){vn_t11268, vn_t11269, vn_t11270});
});
(rt_array_push(vn_t11266, vn_t11267), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3160);
Val vn_ta_1 = ({
VN_OWN Val vn_t11271 = rt_retain(v_3161);
VN_OWN Val vn_t11272 = rt_int((int64_t)1LL);
rt_add(vn_t11271, vn_t11272);
});
Val vn_ta_2 = rt_retain(v_3162);
Val vn_ta_3 = rt_retain(v_3163);
Val vn_ta_4 = rt_retain(v_3164);
Val vn_ta_5 = rt_retain(v_3165);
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
if (!vn_t11259) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11255) rt_match_fail();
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
Val fn_580_resolveExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11275 = rt_retain(args[0]);
VN_OWN Val vn_t11276 = rt_retain(args[1]);
int vn_t11277 = 0;
if (!vn_t11277) {
VN_OWN Val v_3171 = rt_retain(vn_t11275);
VN_OWN Val v_3172 = rt_retain(vn_t11276);
vn_t11277 = 1;
{
{
VN_OWN Val vn_t11278 = rt_retain(v_3171);
int vn_t11279 = 0;
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 79) {
Val vn_t11282 = rt_adt_field(vn_t11278, 0);
VN_OWN Val v_3173 = rt_retain(vn_t11282);
vn_t11279 = 1;
{
vn_result = ({
VN_OWN Val vn_t11280 = rt_retain(g_ctor_154);
VN_OWN Val vn_t11281 = rt_retain(v_3173);
rt_alloc_rec(2, (const uint32_t[]){41, 126}, (const Val[]){vn_t11280, vn_t11281});
});
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 80) {
Val vn_t11285 = rt_adt_field(vn_t11278, 0);
VN_OWN Val v_3174 = rt_retain(vn_t11285);
vn_t11279 = 1;
{
vn_result = ({
VN_OWN Val vn_t11283 = rt_retain(g_ctor_179);
VN_OWN Val vn_t11284 = rt_retain(v_3174);
rt_alloc_rec(2, (const uint32_t[]){41, 126}, (const Val[]){vn_t11283, vn_t11284});
});
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 81) {
Val vn_t11288 = rt_adt_field(vn_t11278, 0);
VN_OWN Val v_3175 = rt_retain(vn_t11288);
vn_t11279 = 1;
{
vn_result = ({
VN_OWN Val vn_t11286 = rt_retain(g_ctor_180);
VN_OWN Val vn_t11287 = rt_retain(v_3175);
rt_alloc_rec(2, (const uint32_t[]){41, 126}, (const Val[]){vn_t11286, vn_t11287});
});
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 82) {
Val vn_t11291 = rt_adt_field(vn_t11278, 0);
VN_OWN Val v_3176 = rt_retain(vn_t11291);
vn_t11279 = 1;
{
{
VN_OWN Val vn_t11289 = rt_retain(v_3176);
VN_OWN Val vn_t11290 = rt_retain(v_3172);
vn_result = rt_tail_make(fn_589_resolveString, 2, (Val[]){vn_t11289, vn_t11290});
}
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 93) {
vn_t11279 = 1;
{
{ VN_OWN Val v_3177 = ({
VN_OWN Val vn_t11292 = rt_retain(g_ctor_0);
rt_call_top(fn_231_lookupUnitCtor, 1, (Val[]){vn_t11292});
});
vn_result = ({
VN_OWN Val vn_t11293 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11294 = rt_retain(v_3177);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11293, vn_t11294});
});
goto vn_loop_done;

}

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 83) {
Val vn_t11297 = rt_adt_field(vn_t11278, 0);
VN_OWN Val v_3178 = rt_retain(vn_t11297);
vn_t11279 = 1;
{
{
VN_OWN Val vn_t11295 = rt_retain(v_3178);
VN_OWN Val vn_t11296 = rt_retain(v_3172);
vn_result = rt_tail_make(fn_593_resolveVar, 2, (Val[]){vn_t11295, vn_t11296});
}
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 91) {
Val vn_t11301 = rt_adt_field(vn_t11278, 0);
Val vn_t11302 = rt_adt_field(vn_t11278, 1);
VN_OWN Val v_3179 = rt_retain(vn_t11301);
VN_OWN Val v_3180 = rt_retain(vn_t11302);
vn_t11279 = 1;
{
{
VN_OWN Val vn_t11298 = rt_retain(v_3179);
VN_OWN Val vn_t11299 = rt_retain(v_3180);
VN_OWN Val vn_t11300 = rt_retain(v_3172);
vn_result = rt_tail_make(fn_601_resolveProj, 3, (Val[]){vn_t11298, vn_t11299, vn_t11300});
}
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 92) {
Val vn_t11312 = rt_adt_field(vn_t11278, 0);
VN_OWN Val v_3181 = rt_retain(vn_t11312);
vn_t11279 = 1;
{
{ VN_OWN Val v_3182 = ({
VN_OWN Val vn_t11303 = rt_retain(g_ctor_0);
rt_array_new(vn_t11303);
});
{ VN_OWN Val v_3183 = ({
VN_OWN Val vn_t11304 = rt_retain(v_3181);
VN_OWN Val vn_t11305 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11306 = ({
VN_OWN Val vn_t11307 = rt_retain(v_3181);
rt_array_length(vn_t11307);
});
VN_OWN Val vn_t11308 = rt_retain(v_3172);
VN_OWN Val vn_t11309 = rt_retain(v_3182);
rt_call_top(fn_588_resolveExprList, 5, (Val[]){vn_t11304, vn_t11305, vn_t11306, vn_t11308, vn_t11309});
});
vn_result = ({
VN_OWN Val vn_t11310 = rt_retain(g_ctor_170);
VN_OWN Val vn_t11311 = rt_retain(v_3182);
rt_alloc_rec(2, (const uint32_t[]){41, 113}, (const Val[]){vn_t11310, vn_t11311});
});
goto vn_loop_done;

}

}

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 94) {
Val vn_t11315 = rt_adt_field(vn_t11278, 0);
VN_OWN Val v_3184 = rt_retain(vn_t11315);
vn_t11279 = 1;
{
{
VN_OWN Val vn_t11313 = rt_retain(v_3184);
VN_OWN Val vn_t11314 = rt_retain(v_3172);
vn_result = rt_tail_make(fn_602_resolveList, 2, (Val[]){vn_t11313, vn_t11314});
}
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 95) {
Val vn_t11331 = rt_adt_field(vn_t11278, 0);
Val vn_t11332 = rt_adt_field(vn_t11278, 1);
VN_OWN Val v_3185 = rt_retain(vn_t11331);
VN_OWN Val v_3186 = rt_retain(vn_t11332);
vn_t11279 = 1;
{
{ VN_OWN Val v_3187 = ({
VN_OWN Val vn_t11316 = rt_retain(g_ctor_0);
rt_call_top(fn_229_lookupConsCtor, 1, (Val[]){vn_t11316});
});
{ VN_OWN Val v_3188 = ({
VN_OWN Val vn_t11317 = rt_retain(v_3185);
VN_OWN Val vn_t11318 = rt_retain(v_3172);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t11317, vn_t11318});
});
{ VN_OWN Val v_3189 = ({
VN_OWN Val vn_t11319 = rt_retain(v_3186);
VN_OWN Val vn_t11320 = rt_retain(v_3172);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t11319, vn_t11320});
});
{ VN_OWN Val v_3190 = ({
VN_OWN Val vn_t11321 = rt_retain(g_ctor_0);
rt_array_new(vn_t11321);
});
{ VN_OWN Val v_3191 = ({
VN_OWN Val vn_t11322 = rt_retain(v_3190);
VN_OWN Val vn_t11323 = rt_retain(v_3188);
(rt_array_push(vn_t11322, vn_t11323), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3192 = ({
VN_OWN Val vn_t11324 = rt_retain(v_3190);
VN_OWN Val vn_t11325 = rt_retain(v_3189);
(rt_array_push(vn_t11324, vn_t11325), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t11326 = rt_retain(g_ctor_162);
VN_OWN Val vn_t11327 = ({
VN_OWN Val vn_t11328 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11329 = rt_retain(v_3187);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11328, vn_t11329});
});
VN_OWN Val vn_t11330 = rt_retain(v_3190);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t11326, vn_t11327, vn_t11330});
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
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 89) {
Val vn_t11335 = rt_adt_field(vn_t11278, 0);
VN_OWN Val v_3193 = rt_retain(vn_t11335);
vn_t11279 = 1;
{
{
VN_OWN Val vn_t11333 = rt_retain(v_3193);
VN_OWN Val vn_t11334 = rt_retain(v_3172);
vn_result = rt_tail_make(fn_604_resolveRecord, 2, (Val[]){vn_t11333, vn_t11334});
}
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 90) {
Val vn_t11339 = rt_adt_field(vn_t11278, 0);
Val vn_t11340 = rt_adt_field(vn_t11278, 1);
VN_OWN Val v_3194 = rt_retain(vn_t11339);
VN_OWN Val v_3195 = rt_retain(vn_t11340);
vn_t11279 = 1;
{
{
VN_OWN Val vn_t11336 = rt_retain(v_3194);
VN_OWN Val vn_t11337 = rt_retain(v_3195);
VN_OWN Val vn_t11338 = rt_retain(v_3172);
vn_result = rt_tail_make(fn_606_resolveRecordUpdate, 3, (Val[]){vn_t11336, vn_t11337, vn_t11338});
}
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 84) {
Val vn_t11344 = rt_adt_field(vn_t11278, 0);
Val vn_t11345 = rt_adt_field(vn_t11278, 1);
VN_OWN Val v_3196 = rt_retain(vn_t11344);
VN_OWN Val v_3197 = rt_retain(vn_t11345);
vn_t11279 = 1;
{
{
VN_OWN Val vn_t11341 = rt_retain(v_3196);
VN_OWN Val vn_t11342 = rt_retain(v_3197);
VN_OWN Val vn_t11343 = rt_retain(v_3172);
vn_result = rt_tail_make(fn_610_resolveApp, 3, (Val[]){vn_t11341, vn_t11342, vn_t11343});
}
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 87) {
Val vn_t11356 = rt_adt_field(vn_t11278, 0);
Val vn_t11357 = rt_adt_field(vn_t11278, 1);
Val vn_t11358 = rt_adt_field(vn_t11278, 2);
VN_OWN Val v_3198 = rt_retain(vn_t11356);
VN_OWN Val v_3199 = rt_retain(vn_t11357);
VN_OWN Val v_3200 = rt_retain(vn_t11358);
vn_t11279 = 1;
{
vn_result = ({
VN_OWN Val vn_t11346 = rt_retain(g_ctor_165);
VN_OWN Val vn_t11347 = ({
VN_OWN Val vn_t11348 = rt_retain(v_3198);
VN_OWN Val vn_t11349 = rt_retain(v_3172);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t11348, vn_t11349});
});
VN_OWN Val vn_t11350 = ({
VN_OWN Val vn_t11351 = rt_retain(v_3199);
VN_OWN Val vn_t11352 = rt_retain(v_3172);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t11351, vn_t11352});
});
VN_OWN Val vn_t11353 = ({
VN_OWN Val vn_t11354 = rt_retain(v_3200);
VN_OWN Val vn_t11355 = rt_retain(v_3172);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t11354, vn_t11355});
});
rt_alloc_rec(4, (const uint32_t[]){41, 100, 101, 102}, (const Val[]){vn_t11346, vn_t11347, vn_t11350, vn_t11353});
});
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 88) {
Val vn_t11362 = rt_adt_field(vn_t11278, 0);
Val vn_t11363 = rt_adt_field(vn_t11278, 1);
VN_OWN Val v_3201 = rt_retain(vn_t11362);
VN_OWN Val v_3202 = rt_retain(vn_t11363);
vn_t11279 = 1;
{
{
VN_OWN Val vn_t11359 = rt_retain(v_3201);
VN_OWN Val vn_t11360 = rt_retain(v_3202);
VN_OWN Val vn_t11361 = rt_retain(v_3172);
vn_result = rt_tail_make(fn_619_resolveCaseEx, 3, (Val[]){vn_t11359, vn_t11360, vn_t11361});
}
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 98) {
Val vn_t11368 = rt_adt_field(vn_t11278, 0);
Val vn_t11369 = rt_adt_field(vn_t11278, 1);
Val vn_t11370 = rt_adt_field(vn_t11278, 2);
VN_OWN Val v_3203 = rt_retain(vn_t11368);
VN_OWN Val v_3204 = rt_retain(vn_t11369);
VN_OWN Val v_3205 = rt_retain(vn_t11370);
vn_t11279 = 1;
{
{
VN_OWN Val vn_t11364 = rt_retain(v_3203);
VN_OWN Val vn_t11365 = rt_retain(v_3204);
VN_OWN Val vn_t11366 = rt_retain(v_3205);
VN_OWN Val vn_t11367 = rt_retain(v_3172);
vn_result = rt_tail_make(fn_613_resolveHandle, 4, (Val[]){vn_t11364, vn_t11365, vn_t11366, vn_t11367});
}
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 86) {
Val vn_t11374 = rt_adt_field(vn_t11278, 0);
Val vn_t11375 = rt_adt_field(vn_t11278, 1);
VN_OWN Val v_3206 = rt_retain(vn_t11374);
VN_OWN Val v_3207 = rt_retain(vn_t11375);
vn_t11279 = 1;
{
{
VN_OWN Val vn_t11371 = rt_retain(v_3206);
VN_OWN Val vn_t11372 = rt_retain(v_3207);
VN_OWN Val vn_t11373 = rt_retain(v_3172);
vn_result = rt_tail_make(fn_621_resolveLetCall, 3, (Val[]){vn_t11371, vn_t11372, vn_t11373});
}
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 85) {
Val vn_t11379 = rt_adt_field(vn_t11278, 0);
Val vn_t11380 = rt_adt_field(vn_t11278, 1);
VN_OWN Val v_3208 = rt_retain(vn_t11379);
VN_OWN Val v_3209 = rt_retain(vn_t11380);
vn_t11279 = 1;
{
{
VN_OWN Val vn_t11376 = rt_retain(v_3208);
VN_OWN Val vn_t11377 = rt_retain(v_3209);
VN_OWN Val vn_t11378 = rt_retain(v_3172);
vn_result = rt_tail_make(fn_624_resolveLambda, 3, (Val[]){vn_t11376, vn_t11377, vn_t11378});
}
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 96) {
Val vn_t11424 = rt_adt_field(vn_t11278, 0);
Val vn_t11425 = rt_adt_field(vn_t11278, 1);
Val vn_t11426 = rt_adt_field(vn_t11278, 2);
VN_OWN Val v_3210 = rt_retain(vn_t11424);
VN_OWN Val v_3211 = rt_retain(vn_t11425);
VN_OWN Val v_3212 = rt_retain(vn_t11426);
vn_t11279 = 1;
{
{ VN_OWN Val v_3213 = ({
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
VN_OWN Val vn_t11381 = rt_retain(v_3210);
VN_OWN Val vn_t11382 = rt_str_new("+", 1);
rt_retain(vn_bool(rt_eq(vn_t11381, vn_t11382)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11383 = rt_retain(v_3210);
VN_OWN Val vn_t11384 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t11383, vn_t11384)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11385 = rt_retain(v_3210);
VN_OWN Val vn_t11386 = rt_str_new("*", 1);
rt_retain(vn_bool(rt_eq(vn_t11385, vn_t11386)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11387 = rt_retain(v_3210);
VN_OWN Val vn_t11388 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t11387, vn_t11388)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11389 = rt_retain(v_3210);
VN_OWN Val vn_t11390 = rt_str_new("%", 1);
rt_retain(vn_bool(rt_eq(vn_t11389, vn_t11390)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11391 = rt_retain(v_3210);
VN_OWN Val vn_t11392 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t11391, vn_t11392)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11393 = rt_retain(v_3210);
VN_OWN Val vn_t11394 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t11393, vn_t11394)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11395 = rt_retain(v_3210);
VN_OWN Val vn_t11396 = rt_str_new("<", 1);
rt_retain(vn_bool(rt_eq(vn_t11395, vn_t11396)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11397 = rt_retain(v_3210);
VN_OWN Val vn_t11398 = rt_str_new("<=", 2);
rt_retain(vn_bool(rt_eq(vn_t11397, vn_t11398)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11399 = rt_retain(v_3210);
VN_OWN Val vn_t11400 = rt_str_new(">", 1);
rt_retain(vn_bool(rt_eq(vn_t11399, vn_t11400)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11401 = rt_retain(v_3210);
VN_OWN Val vn_t11402 = rt_str_new(">=", 2);
rt_retain(vn_bool(rt_eq(vn_t11401, vn_t11402)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11403 = rt_retain(v_3210);
VN_OWN Val vn_t11404 = rt_str_new("&&", 2);
rt_retain(vn_bool(rt_eq(vn_t11403, vn_t11404)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11405 = rt_retain(v_3210);
VN_OWN Val vn_t11406 = rt_str_new("||", 2);
rt_retain(vn_bool(rt_eq(vn_t11405, vn_t11406)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11407 = rt_retain(v_3210);
VN_OWN Val vn_t11408 = rt_str_new("++", 2);
rt_retain(vn_bool(rt_eq(vn_t11407, vn_t11408)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11409 = rt_retain(v_3210);
VN_OWN Val vn_t11410 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t11409, vn_t11410)));
}));
});
{ VN_OWN Val v_3214 = ({
VN_OWN Val vn_c = rt_retain(v_3213);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t11411 = ({
VN_OWN Val vn_t11412 = ({
VN_OWN Val vn_t11414 = rt_str_new("unsupported operator '", 22);
VN_OWN Val vn_t11415 = rt_retain(v_3210);
rt_str_concat(vn_t11414, vn_t11415);
});
VN_OWN Val vn_t11413 = rt_str_new("'", 1);
rt_str_concat(vn_t11412, vn_t11413);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11411});
}));
});
vn_result = ({
VN_OWN Val vn_t11416 = rt_retain(g_ctor_171);
VN_OWN Val vn_t11417 = rt_retain(v_3210);
VN_OWN Val vn_t11418 = ({
VN_OWN Val vn_t11419 = rt_retain(v_3211);
VN_OWN Val vn_t11420 = rt_retain(v_3172);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t11419, vn_t11420});
});
VN_OWN Val vn_t11421 = ({
VN_OWN Val vn_t11422 = rt_retain(v_3212);
VN_OWN Val vn_t11423 = rt_retain(v_3172);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t11422, vn_t11423});
});
rt_alloc_rec(4, (const uint32_t[]){41, 79, 114, 99}, (const Val[]){vn_t11416, vn_t11417, vn_t11418, vn_t11421});
});
goto vn_loop_done;

}

}

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 97) {
Val vn_t11439 = rt_adt_field(vn_t11278, 0);
Val vn_t11440 = rt_adt_field(vn_t11278, 1);
VN_OWN Val v_3215 = rt_retain(vn_t11439);
VN_OWN Val v_3216 = rt_retain(vn_t11440);
vn_t11279 = 1;
{
{ VN_OWN Val v_3217 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11427 = rt_retain(v_3215);
VN_OWN Val vn_t11428 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_ne(vn_t11427, vn_t11428)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11429 = ({
VN_OWN Val vn_t11430 = ({
VN_OWN Val vn_t11432 = rt_str_new("unsupported unary operator '", 28);
VN_OWN Val vn_t11433 = rt_retain(v_3215);
rt_str_concat(vn_t11432, vn_t11433);
});
VN_OWN Val vn_t11431 = rt_str_new("'", 1);
rt_str_concat(vn_t11430, vn_t11431);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11429});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t11434 = rt_retain(g_ctor_172);
VN_OWN Val vn_t11435 = rt_retain(v_3215);
VN_OWN Val vn_t11436 = ({
VN_OWN Val vn_t11437 = rt_retain(v_3216);
VN_OWN Val vn_t11438 = rt_retain(v_3172);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t11437, vn_t11438});
});
rt_alloc_rec(3, (const uint32_t[]){41, 79, 115}, (const Val[]){vn_t11434, vn_t11435, vn_t11436});
});
goto vn_loop_done;

}

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 99) {
Val vn_t11444 = rt_adt_field(vn_t11278, 0);
Val vn_t11445 = rt_adt_field(vn_t11278, 1);
VN_OWN Val v_3218 = rt_retain(vn_t11444);
VN_OWN Val v_3219 = rt_retain(vn_t11445);
vn_t11279 = 1;
{
{
VN_OWN Val vn_t11441 = rt_retain(v_3218);
VN_OWN Val vn_t11442 = rt_retain(v_3219);
VN_OWN Val vn_t11443 = rt_retain(v_3172);
vn_result = rt_tail_make(fn_585_resolveNamedCtorExpr, 3, (Val[]){vn_t11441, vn_t11442, vn_t11443});
}
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 100) {
Val vn_t11451 = rt_adt_field(vn_t11278, 0);
Val vn_t11452 = rt_adt_field(vn_t11278, 1);
VN_OWN Val v_3220 = rt_retain(vn_t11451);
VN_OWN Val v_3221 = rt_retain(vn_t11452);
vn_t11279 = 1;
{
vn_result = ({
VN_OWN Val vn_t11446 = rt_retain(g_ctor_177);
VN_OWN Val vn_t11447 = ({
VN_OWN Val vn_t11448 = rt_retain(v_3220);
VN_OWN Val vn_t11449 = rt_retain(v_3172);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t11448, vn_t11449});
});
VN_OWN Val vn_t11450 = rt_retain(v_3221);
rt_alloc_rec(3, (const uint32_t[]){41, 84, 85}, (const Val[]){vn_t11446, vn_t11447, vn_t11450});
});
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 101) {
vn_t11279 = 1;
{
vn_result = ({
VN_OWN Val vn_t11453 = rt_retain(g_ctor_178);
rt_alloc_rec(1, (const uint32_t[]){41}, (const Val[]){vn_t11453});
});
goto vn_loop_done;

}


}
}
if (!vn_t11279) {
if (rt_is_adt(vn_t11278) && rt_adt_tag(vn_t11278) == 102) {
Val vn_t11457 = rt_adt_field(vn_t11278, 0);
Val vn_t11458 = rt_adt_field(vn_t11278, 1);
VN_OWN Val v_3222 = rt_retain(vn_t11457);
VN_OWN Val v_3223 = rt_retain(vn_t11458);
vn_t11279 = 1;
{
{
VN_OWN Val vn_t11454 = rt_retain(v_3222);
VN_OWN Val vn_t11455 = rt_retain(v_3223);
VN_OWN Val vn_t11456 = rt_retain(v_3172);
vn_result = rt_tail_make(fn_581_resolveHandlerLiteral, 3, (Val[]){vn_t11454, vn_t11455, vn_t11456});
}
goto vn_loop_done;

}


}
}
if (!vn_t11279) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t11277) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_581_resolveHandlerLiteral(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11459 = rt_retain(args[0]);
VN_OWN Val vn_t11460 = rt_retain(args[1]);
VN_OWN Val vn_t11461 = rt_retain(args[2]);
int vn_t11462 = 0;
if (!vn_t11462) {
VN_OWN Val v_3224 = rt_retain(vn_t11459);
VN_OWN Val v_3225 = rt_retain(vn_t11460);
VN_OWN Val v_3226 = rt_retain(vn_t11461);
vn_t11462 = 1;
{
{ VN_OWN Val v_3227 = ({
VN_OWN Val vn_t11463 = rt_retain(g_ctor_0);
rt_call_top(fn_164_freshVarId, 1, (Val[]){vn_t11463});
});
{ VN_OWN Val v_3228 = ({
VN_OWN Val vn_t11464 = rt_retain(v_3224);
Val vn_t11465 = 0;
int vn_t11466 = 0;
if (!vn_t11466) {
if (rt_is_adt(vn_t11464) && rt_adt_tag(vn_t11464) == 3) {
vn_t11466 = 1;
vn_t11465 = ({
VN_OWN Val v_3229 = ({
VN_OWN Val vn_t11467 = rt_retain(g_ctor_0);
rt_call_top(fn_164_freshVarId, 1, (Val[]){vn_t11467});
});
({
VN_OWN Val v_3230 = ({
VN_OWN Val vn_t11468 = rt_retain(g_ctor_157);
VN_OWN Val vn_t11469 = rt_retain(v_3229);
VN_OWN Val vn_t11470 = rt_str_new("_ret", 4);
rt_alloc_rec(3, (const uint32_t[]){41, 26, 131}, (const Val[]){vn_t11468, vn_t11469, vn_t11470});
});
({
VN_OWN Val vn_t11471 = rt_retain(g_ctor_163);
VN_OWN Val vn_t11472 = ({
VN_OWN Val vn_t11473 = rt_retain(v_3229);
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t11473});
});
VN_OWN Val vn_t11474 = rt_retain(v_3230);
VN_OWN Val vn_t11475 = ({
VN_OWN Val vn_t11476 = rt_retain(g_ctor_0);
rt_call_top(fn_165_freshLamId, 1, (Val[]){vn_t11476});
});
VN_OWN Val vn_t11477 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 93, 94, 119, 81}, (const Val[]){vn_t11471, vn_t11472, vn_t11474, vn_t11475, vn_t11477});
});
});
});


}
}
if (!vn_t11466) {
if (rt_is_adt(vn_t11464) && rt_adt_tag(vn_t11464) == 4) {
Val vn_t11480 = rt_adt_field(vn_t11464, 0);
VN_OWN Val v_3231 = rt_retain(vn_t11480);
vn_t11466 = 1;
vn_t11465 = ({
VN_OWN Val vn_t11478 = rt_retain(v_3231);
VN_OWN Val vn_t11479 = rt_retain(v_3226);
rt_call_top(fn_614_resolveHandleReturn, 2, (Val[]){vn_t11478, vn_t11479});
});


}
}
if (!vn_t11466) rt_match_fail();
vn_t11465;
});
{ VN_OWN Val v_3232 = ({
VN_OWN Val vn_t11481 = rt_retain(g_ctor_0);
rt_array_new(vn_t11481);
});
{ VN_OWN Val v_3233 = ({
VN_OWN Val vn_t11482 = rt_retain(g_ctor_0);
rt_map_new(vn_t11482);
});
{ VN_OWN Val v_3234 = ({
VN_OWN Val vn_t11483 = rt_retain(v_3225);
VN_OWN Val vn_t11484 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11485 = ({
VN_OWN Val vn_t11486 = rt_retain(v_3225);
rt_array_length(vn_t11486);
});
VN_OWN Val vn_t11487 = rt_retain(v_3226);
VN_OWN Val vn_t11488 = rt_retain(v_3232);
VN_OWN Val vn_t11489 = rt_retain(v_3233);
rt_call_top(fn_615_resolveHandleClauses, 6, (Val[]){vn_t11483, vn_t11484, vn_t11485, vn_t11487, vn_t11488, vn_t11489});
});
{ VN_OWN Val v_3235 = ({
VN_OWN Val vn_t11490 = rt_retain(g_ctor_0);
rt_call_top(fn_231_lookupUnitCtor, 1, (Val[]){vn_t11490});
});
{ VN_OWN Val v_3236 = ({
VN_OWN Val vn_t11491 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11492 = rt_retain(v_3235);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11491, vn_t11492});
});
{ VN_OWN Val v_3237 = ({
VN_OWN Val vn_t11493 = rt_retain(g_ctor_0);
rt_array_new(vn_t11493);
});
{ VN_OWN Val v_3238 = ({
VN_OWN Val vn_t11494 = rt_retain(v_3237);
VN_OWN Val vn_t11495 = rt_retain(v_3236);
(rt_array_push(vn_t11494, vn_t11495), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3239 = ({
VN_OWN Val vn_t11496 = rt_retain(g_ctor_162);
VN_OWN Val vn_t11497 = ({
VN_OWN Val vn_t11498 = rt_retain(g_ctor_157);
VN_OWN Val vn_t11499 = rt_retain(v_3227);
VN_OWN Val vn_t11500 = rt_str_new("__handler_comp", 14);
rt_alloc_rec(3, (const uint32_t[]){41, 26, 131}, (const Val[]){vn_t11498, vn_t11499, vn_t11500});
});
VN_OWN Val vn_t11501 = rt_retain(v_3237);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t11496, vn_t11497, vn_t11501});
});
{ VN_OWN Val v_3240 = ({
VN_OWN Val vn_t11502 = rt_retain(g_ctor_163);
VN_OWN Val vn_t11503 = ({
VN_OWN Val vn_t11504 = rt_retain(g_ctor_0);
rt_array_new(vn_t11504);
});
VN_OWN Val vn_t11505 = rt_retain(v_3239);
VN_OWN Val vn_t11506 = ({
VN_OWN Val vn_t11507 = rt_retain(g_ctor_0);
rt_call_top(fn_165_freshLamId, 1, (Val[]){vn_t11507});
});
VN_OWN Val vn_t11508 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 93, 94, 119, 81}, (const Val[]){vn_t11502, vn_t11503, vn_t11505, vn_t11506, vn_t11508});
});
{ VN_OWN Val v_3241 = ({
VN_OWN Val vn_t11509 = rt_retain(g_ctor_175);
VN_OWN Val vn_t11510 = rt_retain(v_3240);
VN_OWN Val vn_t11511 = rt_retain(v_3228);
VN_OWN Val vn_t11512 = rt_retain(v_3232);
rt_alloc_rec(4, (const uint32_t[]){41, 103, 104, 95}, (const Val[]){vn_t11509, vn_t11510, vn_t11511, vn_t11512});
});
vn_result = ({
VN_OWN Val vn_t11513 = rt_retain(g_ctor_163);
VN_OWN Val vn_t11514 = ({
VN_OWN Val vn_t11515 = rt_retain(v_3227);
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t11515});
});
VN_OWN Val vn_t11516 = rt_retain(v_3241);
VN_OWN Val vn_t11517 = ({
VN_OWN Val vn_t11518 = rt_retain(g_ctor_0);
rt_call_top(fn_165_freshLamId, 1, (Val[]){vn_t11518});
});
VN_OWN Val vn_t11519 = rt_int((int64_t)1LL);
rt_alloc_rec(5, (const uint32_t[]){41, 93, 94, 119, 81}, (const Val[]){vn_t11513, vn_t11514, vn_t11516, vn_t11517, vn_t11519});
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
if (!vn_t11462) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_582_namedExprFieldUnique(Val *env, Val *args) {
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
VN_OWN Val vn_t11520 = rt_retain(args[0]);
VN_OWN Val vn_t11521 = rt_retain(args[1]);
VN_OWN Val vn_t11522 = rt_retain(args[2]);
VN_OWN Val vn_t11523 = rt_retain(args[3]);
int vn_t11524 = 0;
if (!vn_t11524) {
VN_OWN Val v_3242 = rt_retain(vn_t11520);
VN_OWN Val v_3243 = rt_retain(vn_t11521);
VN_OWN Val v_3244 = rt_retain(vn_t11522);
VN_OWN Val v_3245 = rt_retain(vn_t11523);
vn_t11524 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11525 = rt_retain(v_3244);
VN_OWN Val vn_t11526 = rt_retain(v_3245);
rt_retain(vn_bool(rt_ge(vn_t11525, vn_t11526)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11527 = ({
VN_OWN Val vn_t11529 = rt_retain(v_3242);
VN_OWN Val vn_t11530 = rt_retain(v_3244);
rt_array_get(vn_t11529, vn_t11530);
});
int vn_t11528 = 0;
if (!vn_t11528) {
if (rt_is_adt(vn_t11527) && rt_adt_tag(vn_t11527) == 74) {
Val vn_t11543 = rt_adt_field(vn_t11527, 0);
Val vn_t11544 = rt_adt_field(vn_t11527, 1);
VN_OWN Val v_3246 = rt_retain(vn_t11543);
vn_t11528 = 1;
{
{ VN_OWN Val v_3247 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11531 = rt_retain(v_3243);
VN_OWN Val vn_t11532 = rt_retain(v_3246);
rt_retain(vn_bool(rt_map_has(vn_t11531, vn_t11532)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11533 = ({
VN_OWN Val vn_t11534 = ({
VN_OWN Val vn_t11536 = rt_str_new("duplicate named field '", 23);
VN_OWN Val vn_t11537 = rt_retain(v_3246);
rt_str_concat(vn_t11536, vn_t11537);
});
VN_OWN Val vn_t11535 = rt_str_new("'", 1);
rt_str_concat(vn_t11534, vn_t11535);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11533});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3248 = ({
VN_OWN Val vn_t11538 = rt_retain(v_3243);
VN_OWN Val vn_t11539 = rt_retain(v_3246);
VN_OWN Val vn_t11540 = rt_int((int64_t)1LL);
(rt_map_set(vn_t11538, vn_t11539, vn_t11540), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3242);
Val vn_ta_1 = rt_retain(v_3243);
Val vn_ta_2 = ({
VN_OWN Val vn_t11541 = rt_retain(v_3244);
VN_OWN Val vn_t11542 = rt_int((int64_t)1LL);
rt_add(vn_t11541, vn_t11542);
});
Val vn_ta_3 = rt_retain(v_3245);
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
if (!vn_t11528) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11524) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_583_namedExprFieldsKnown(Val *env, Val *args) {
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
VN_OWN Val vn_t11545 = rt_retain(args[0]);
VN_OWN Val vn_t11546 = rt_retain(args[1]);
VN_OWN Val vn_t11547 = rt_retain(args[2]);
VN_OWN Val vn_t11548 = rt_retain(args[3]);
VN_OWN Val vn_t11549 = rt_retain(args[4]);
int vn_t11550 = 0;
if (!vn_t11550) {
VN_OWN Val v_3249 = rt_retain(vn_t11545);
VN_OWN Val v_3250 = rt_retain(vn_t11546);
VN_OWN Val v_3251 = rt_retain(vn_t11547);
VN_OWN Val v_3252 = rt_retain(vn_t11548);
VN_OWN Val v_3253 = rt_retain(vn_t11549);
vn_t11550 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11551 = rt_retain(v_3251);
VN_OWN Val vn_t11552 = rt_retain(v_3252);
rt_retain(vn_bool(rt_ge(vn_t11551, vn_t11552)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11553 = ({
VN_OWN Val vn_t11555 = rt_retain(v_3249);
VN_OWN Val vn_t11556 = rt_retain(v_3251);
rt_array_get(vn_t11555, vn_t11556);
});
int vn_t11554 = 0;
if (!vn_t11554) {
if (rt_is_adt(vn_t11553) && rt_adt_tag(vn_t11553) == 74) {
Val vn_t11570 = rt_adt_field(vn_t11553, 0);
Val vn_t11571 = rt_adt_field(vn_t11553, 1);
VN_OWN Val v_3254 = rt_retain(vn_t11570);
vn_t11554 = 1;
{
{ VN_OWN Val v_3255 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11557 = ({
VN_OWN Val vn_t11559 = rt_retain(v_3250);
VN_OWN Val vn_t11560 = rt_retain(v_3254);
rt_call_top(fn_116_arrayHasStr, 2, (Val[]){vn_t11559, vn_t11560});
});
VN_OWN Val vn_t11558 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11557, vn_t11558)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t11561 = ({
VN_OWN Val vn_t11562 = ({
VN_OWN Val vn_t11564 = ({
VN_OWN Val vn_t11566 = rt_retain(v_3253);
VN_OWN Val vn_t11567 = rt_str_new(" has no field '", 15);
rt_str_concat(vn_t11566, vn_t11567);
});
VN_OWN Val vn_t11565 = rt_retain(v_3254);
rt_str_concat(vn_t11564, vn_t11565);
});
VN_OWN Val vn_t11563 = rt_str_new("'", 1);
rt_str_concat(vn_t11562, vn_t11563);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11561});
}));
});
Val vn_ta_0 = rt_retain(v_3249);
Val vn_ta_1 = rt_retain(v_3250);
Val vn_ta_2 = ({
VN_OWN Val vn_t11568 = rt_retain(v_3251);
VN_OWN Val vn_t11569 = rt_int((int64_t)1LL);
rt_add(vn_t11568, vn_t11569);
});
Val vn_ta_3 = rt_retain(v_3252);
Val vn_ta_4 = rt_retain(v_3253);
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
if (!vn_t11554) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11550) rt_match_fail();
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
Val fn_584_findNamedExprFieldIndex(Val *env, Val *args) {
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
VN_OWN Val vn_t11572 = rt_retain(args[0]);
VN_OWN Val vn_t11573 = rt_retain(args[1]);
VN_OWN Val vn_t11574 = rt_retain(args[2]);
VN_OWN Val vn_t11575 = rt_retain(args[3]);
int vn_t11576 = 0;
if (!vn_t11576) {
VN_OWN Val v_3256 = rt_retain(vn_t11572);
VN_OWN Val v_3257 = rt_retain(vn_t11573);
VN_OWN Val v_3258 = rt_retain(vn_t11574);
VN_OWN Val v_3259 = rt_retain(vn_t11575);
vn_t11576 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11577 = rt_retain(v_3258);
VN_OWN Val vn_t11578 = rt_retain(v_3259);
rt_retain(vn_bool(rt_ge(vn_t11577, vn_t11578)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11579 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11580 = rt_int((int64_t)1LL);
rt_sub(vn_t11579, vn_t11580);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11581 = ({
VN_OWN Val vn_t11583 = rt_retain(v_3256);
VN_OWN Val vn_t11584 = rt_retain(v_3258);
rt_array_get(vn_t11583, vn_t11584);
});
int vn_t11582 = 0;
if (!vn_t11582) {
if (rt_is_adt(vn_t11581) && rt_adt_tag(vn_t11581) == 74) {
Val vn_t11589 = rt_adt_field(vn_t11581, 0);
Val vn_t11590 = rt_adt_field(vn_t11581, 1);
VN_OWN Val v_3260 = rt_retain(vn_t11589);
vn_t11582 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11585 = rt_retain(v_3260);
VN_OWN Val vn_t11586 = rt_retain(v_3257);
rt_retain(vn_bool(rt_eq(vn_t11585, vn_t11586)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3258);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_3256);
Val vn_ta_1 = rt_retain(v_3257);
Val vn_ta_2 = ({
VN_OWN Val vn_t11587 = rt_retain(v_3258);
VN_OWN Val vn_t11588 = rt_int((int64_t)1LL);
rt_add(vn_t11587, vn_t11588);
});
Val vn_ta_3 = rt_retain(v_3259);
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
if (!vn_t11582) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11576) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_585_resolveNamedCtorExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11591 = rt_retain(args[0]);
VN_OWN Val vn_t11592 = rt_retain(args[1]);
VN_OWN Val vn_t11593 = rt_retain(args[2]);
int vn_t11594 = 0;
if (!vn_t11594) {
VN_OWN Val v_3261 = rt_retain(vn_t11591);
VN_OWN Val v_3262 = rt_retain(vn_t11592);
VN_OWN Val v_3263 = rt_retain(vn_t11593);
vn_t11594 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11595 = ({
VN_OWN Val vn_t11597 = rt_retain(v_3261);
rt_call_top(fn_221_hasCtorName, 1, (Val[]){vn_t11597});
});
VN_OWN Val vn_t11596 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11595, vn_t11596)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3264 = ({
VN_OWN Val vn_t11598 = rt_retain(v_3261);
rt_call_top(fn_220_resolveCtorName, 1, (Val[]){vn_t11598});
});
{ VN_OWN Val v_3265 = ({
VN_OWN Val vn_t11599 = rt_retain(v_3264);
rt_retain(rt_rec_get(vn_t11599, 129));
});
{ VN_OWN Val v_3266 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11600 = ({
VN_OWN Val vn_t11602 = rt_retain(v_3265);
rt_array_length(vn_t11602);
});
VN_OWN Val vn_t11601 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t11600, vn_t11601)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11603 = ({
VN_OWN Val vn_t11604 = ({
VN_OWN Val vn_t11606 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t11607 = ({
VN_OWN Val vn_t11608 = rt_retain(v_3264);
rt_retain(rt_rec_get(vn_t11608, 27));
});
rt_str_concat(vn_t11606, vn_t11607);
});
VN_OWN Val vn_t11605 = rt_str_new("' has no named fields", 21);
rt_str_concat(vn_t11604, vn_t11605);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11603});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3267 = ({
VN_OWN Val vn_t11609 = rt_retain(v_3262);
VN_OWN Val vn_t11610 = ({
VN_OWN Val vn_t11611 = rt_retain(g_ctor_0);
rt_map_new(vn_t11611);
});
VN_OWN Val vn_t11612 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11613 = ({
VN_OWN Val vn_t11614 = rt_retain(v_3262);
rt_array_length(vn_t11614);
});
rt_call_top(fn_582_namedExprFieldUnique, 4, (Val[]){vn_t11609, vn_t11610, vn_t11612, vn_t11613});
});
{ VN_OWN Val v_3268 = ({
VN_OWN Val vn_t11615 = rt_retain(v_3262);
VN_OWN Val vn_t11616 = rt_retain(v_3265);
VN_OWN Val vn_t11617 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11618 = ({
VN_OWN Val vn_t11619 = rt_retain(v_3262);
rt_array_length(vn_t11619);
});
VN_OWN Val vn_t11620 = ({
VN_OWN Val vn_t11621 = ({
VN_OWN Val vn_t11623 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t11624 = ({
VN_OWN Val vn_t11625 = rt_retain(v_3264);
rt_retain(rt_rec_get(vn_t11625, 27));
});
rt_str_concat(vn_t11623, vn_t11624);
});
VN_OWN Val vn_t11622 = rt_str_new("'", 1);
rt_str_concat(vn_t11621, vn_t11622);
});
rt_call_top(fn_583_namedExprFieldsKnown, 5, (Val[]){vn_t11615, vn_t11616, vn_t11617, vn_t11618, vn_t11620});
});
{ VN_OWN Val v_3269 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11626 = ({
VN_OWN Val vn_t11628 = rt_retain(v_3262);
rt_array_length(vn_t11628);
});
VN_OWN Val vn_t11627 = ({
VN_OWN Val vn_t11629 = rt_retain(v_3265);
rt_array_length(vn_t11629);
});
rt_retain(vn_bool(rt_ne(vn_t11626, vn_t11627)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11630 = ({
VN_OWN Val vn_t11631 = ({
VN_OWN Val vn_t11633 = ({
VN_OWN Val vn_t11635 = ({
VN_OWN Val vn_t11637 = ({
VN_OWN Val vn_t11639 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t11640 = ({
VN_OWN Val vn_t11641 = rt_retain(v_3264);
rt_retain(rt_rec_get(vn_t11641, 27));
});
rt_str_concat(vn_t11639, vn_t11640);
});
VN_OWN Val vn_t11638 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t11637, vn_t11638);
});
VN_OWN Val vn_t11636 = ({
VN_OWN Val vn_t11642 = ({
VN_OWN Val vn_t11643 = rt_retain(v_3265);
rt_array_length(vn_t11643);
});
rt_str_from_int(vn_t11642);
});
rt_str_concat(vn_t11635, vn_t11636);
});
VN_OWN Val vn_t11634 = rt_str_new(" named fields, got ", 19);
rt_str_concat(vn_t11633, vn_t11634);
});
VN_OWN Val vn_t11632 = ({
VN_OWN Val vn_t11644 = ({
VN_OWN Val vn_t11645 = rt_retain(v_3262);
rt_array_length(vn_t11645);
});
rt_str_from_int(vn_t11644);
});
rt_str_concat(vn_t11631, vn_t11632);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11630});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3270 = ({
VN_OWN Val vn_t11646 = rt_retain(g_ctor_0);
rt_array_new(vn_t11646);
});
{ VN_OWN Val v_3271 = ({
VN_OWN Val vn_t11647 = rt_retain(v_3265);
VN_OWN Val vn_t11648 = rt_retain(v_3262);
VN_OWN Val vn_t11649 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11650 = ({
VN_OWN Val vn_t11651 = rt_retain(v_3265);
rt_array_length(vn_t11651);
});
VN_OWN Val vn_t11652 = rt_retain(v_3263);
VN_OWN Val vn_t11653 = rt_retain(v_3270);
rt_call_top(fn_586_resolveNamedCtorArgs, 6, (Val[]){vn_t11647, vn_t11648, vn_t11649, vn_t11650, vn_t11652, vn_t11653});
});
vn_result = ({
VN_OWN Val vn_t11654 = rt_retain(g_ctor_162);
VN_OWN Val vn_t11655 = ({
VN_OWN Val vn_t11656 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11657 = rt_retain(v_3264);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11656, vn_t11657});
});
VN_OWN Val vn_t11658 = rt_retain(v_3270);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t11654, vn_t11655, vn_t11658});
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
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11659 = ({
VN_OWN Val vn_t11661 = rt_retain(v_3261);
rt_call_top(fn_413_hasTypeInfoName, 1, (Val[]){vn_t11661});
});
VN_OWN Val vn_t11660 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11659, vn_t11660)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3272 = ({
VN_OWN Val vn_t11662 = rt_retain(v_3261);
rt_call_top(fn_414_lookupTypeInfo, 1, (Val[]){vn_t11662});
});
{ VN_OWN Val v_3273 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11663 = ({
VN_OWN Val vn_t11665 = rt_retain(v_3272);
rt_retain(rt_rec_get(vn_t11665, 61));
});
VN_OWN Val vn_t11664 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t11663, vn_t11664)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11666 = ({
VN_OWN Val vn_t11667 = ({
VN_OWN Val vn_t11669 = rt_str_new("type '", 6);
VN_OWN Val vn_t11670 = ({
VN_OWN Val vn_t11671 = rt_retain(v_3272);
rt_retain(rt_rec_get(vn_t11671, 62));
});
rt_str_concat(vn_t11669, vn_t11670);
});
VN_OWN Val vn_t11668 = rt_str_new("' is not a record or constructor", 32);
rt_str_concat(vn_t11667, vn_t11668);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11666});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3274 = ({
VN_OWN Val vn_t11672 = rt_retain(v_3262);
VN_OWN Val vn_t11673 = ({
VN_OWN Val vn_t11674 = rt_retain(g_ctor_0);
rt_map_new(vn_t11674);
});
VN_OWN Val vn_t11675 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11676 = ({
VN_OWN Val vn_t11677 = rt_retain(v_3262);
rt_array_length(vn_t11677);
});
rt_call_top(fn_582_namedExprFieldUnique, 4, (Val[]){vn_t11672, vn_t11673, vn_t11675, vn_t11676});
});
{ VN_OWN Val v_3275 = ({
VN_OWN Val vn_t11678 = rt_retain(v_3262);
VN_OWN Val vn_t11679 = ({
VN_OWN Val vn_t11680 = rt_retain(v_3272);
rt_retain(rt_rec_get(vn_t11680, 130));
});
VN_OWN Val vn_t11681 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11682 = ({
VN_OWN Val vn_t11683 = rt_retain(v_3262);
rt_array_length(vn_t11683);
});
VN_OWN Val vn_t11684 = ({
VN_OWN Val vn_t11685 = ({
VN_OWN Val vn_t11687 = rt_str_new("record '", 8);
VN_OWN Val vn_t11688 = ({
VN_OWN Val vn_t11689 = rt_retain(v_3272);
rt_retain(rt_rec_get(vn_t11689, 62));
});
rt_str_concat(vn_t11687, vn_t11688);
});
VN_OWN Val vn_t11686 = rt_str_new("'", 1);
rt_str_concat(vn_t11685, vn_t11686);
});
rt_call_top(fn_583_namedExprFieldsKnown, 5, (Val[]){vn_t11678, vn_t11679, vn_t11681, vn_t11682, vn_t11684});
});
{ VN_OWN Val v_3276 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11690 = ({
VN_OWN Val vn_t11692 = rt_retain(v_3262);
rt_array_length(vn_t11692);
});
VN_OWN Val vn_t11691 = ({
VN_OWN Val vn_t11693 = ({
VN_OWN Val vn_t11694 = rt_retain(v_3272);
rt_retain(rt_rec_get(vn_t11694, 130));
});
rt_array_length(vn_t11693);
});
rt_retain(vn_bool(rt_ne(vn_t11690, vn_t11691)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11695 = ({
VN_OWN Val vn_t11696 = ({
VN_OWN Val vn_t11698 = ({
VN_OWN Val vn_t11700 = ({
VN_OWN Val vn_t11702 = rt_str_new("record constructor '", 20);
VN_OWN Val vn_t11703 = ({
VN_OWN Val vn_t11704 = rt_retain(v_3272);
rt_retain(rt_rec_get(vn_t11704, 62));
});
rt_str_concat(vn_t11702, vn_t11703);
});
VN_OWN Val vn_t11701 = rt_str_new("' expects all ", 14);
rt_str_concat(vn_t11700, vn_t11701);
});
VN_OWN Val vn_t11699 = ({
VN_OWN Val vn_t11705 = ({
VN_OWN Val vn_t11706 = ({
VN_OWN Val vn_t11707 = rt_retain(v_3272);
rt_retain(rt_rec_get(vn_t11707, 130));
});
rt_array_length(vn_t11706);
});
rt_str_from_int(vn_t11705);
});
rt_str_concat(vn_t11698, vn_t11699);
});
VN_OWN Val vn_t11697 = rt_str_new(" fields", 7);
rt_str_concat(vn_t11696, vn_t11697);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11695});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3277 = ({
VN_OWN Val vn_t11708 = rt_retain(g_ctor_0);
rt_array_new(vn_t11708);
});
{ VN_OWN Val v_3278 = ({
VN_OWN Val vn_t11709 = ({
VN_OWN Val vn_t11710 = rt_retain(v_3272);
rt_retain(rt_rec_get(vn_t11710, 130));
});
VN_OWN Val vn_t11711 = rt_retain(v_3262);
VN_OWN Val vn_t11712 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11713 = ({
VN_OWN Val vn_t11714 = ({
VN_OWN Val vn_t11715 = rt_retain(v_3272);
rt_retain(rt_rec_get(vn_t11715, 130));
});
rt_array_length(vn_t11714);
});
VN_OWN Val vn_t11716 = rt_retain(v_3263);
VN_OWN Val vn_t11717 = rt_retain(v_3277);
rt_call_top(fn_587_resolveNamedRecordExprFields, 6, (Val[]){vn_t11709, vn_t11711, vn_t11712, vn_t11713, vn_t11716, vn_t11717});
});
vn_result = ({
VN_OWN Val vn_t11718 = rt_retain(g_ctor_167);
VN_OWN Val vn_t11719 = rt_retain(v_3277);
rt_alloc_rec(2, (const uint32_t[]){41, 112}, (const Val[]){vn_t11718, vn_t11719});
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
VN_OWN Val vn_t11720 = ({
VN_OWN Val vn_t11721 = ({
VN_OWN Val vn_t11723 = rt_str_new("unknown constructor or record type '", 36);
VN_OWN Val vn_t11724 = rt_retain(v_3261);
rt_str_concat(vn_t11723, vn_t11724);
});
VN_OWN Val vn_t11722 = rt_str_new("'", 1);
rt_str_concat(vn_t11721, vn_t11722);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t11720});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t11594) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_586_resolveNamedCtorArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t11725 = rt_retain(args[0]);
VN_OWN Val vn_t11726 = rt_retain(args[1]);
VN_OWN Val vn_t11727 = rt_retain(args[2]);
VN_OWN Val vn_t11728 = rt_retain(args[3]);
VN_OWN Val vn_t11729 = rt_retain(args[4]);
VN_OWN Val vn_t11730 = rt_retain(args[5]);
int vn_t11731 = 0;
if (!vn_t11731) {
VN_OWN Val v_3279 = rt_retain(vn_t11725);
VN_OWN Val v_3280 = rt_retain(vn_t11726);
VN_OWN Val v_3281 = rt_retain(vn_t11727);
VN_OWN Val v_3282 = rt_retain(vn_t11728);
VN_OWN Val v_3283 = rt_retain(vn_t11729);
VN_OWN Val v_3284 = rt_retain(vn_t11730);
vn_t11731 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11732 = rt_retain(v_3281);
VN_OWN Val vn_t11733 = rt_retain(v_3282);
rt_retain(vn_bool(rt_ge(vn_t11732, vn_t11733)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3285 = ({
VN_OWN Val vn_t11734 = rt_retain(v_3279);
VN_OWN Val vn_t11735 = rt_retain(v_3281);
rt_array_get(vn_t11734, vn_t11735);
});
{ VN_OWN Val v_3286 = ({
VN_OWN Val vn_t11736 = rt_retain(v_3280);
VN_OWN Val vn_t11737 = rt_retain(v_3285);
VN_OWN Val vn_t11738 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11739 = ({
VN_OWN Val vn_t11740 = rt_retain(v_3280);
rt_array_length(vn_t11740);
});
rt_call_top(fn_584_findNamedExprFieldIndex, 4, (Val[]){vn_t11736, vn_t11737, vn_t11738, vn_t11739});
});
{ VN_OWN Val v_3287 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11741 = rt_retain(v_3286);
VN_OWN Val vn_t11742 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t11741, vn_t11742)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t11743 = ({
VN_OWN Val vn_t11744 = ({
VN_OWN Val vn_t11746 = rt_str_new("missing named field '", 21);
VN_OWN Val vn_t11747 = rt_retain(v_3285);
rt_str_concat(vn_t11746, vn_t11747);
});
VN_OWN Val vn_t11745 = rt_str_new("'", 1);
rt_str_concat(vn_t11744, vn_t11745);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11743});
}));
});
{
VN_OWN Val vn_t11748 = ({
VN_OWN Val vn_t11750 = rt_retain(v_3280);
VN_OWN Val vn_t11751 = rt_retain(v_3286);
rt_array_get(vn_t11750, vn_t11751);
});
int vn_t11749 = 0;
if (!vn_t11749) {
if (rt_is_adt(vn_t11748) && rt_adt_tag(vn_t11748) == 74) {
Val vn_t11758 = rt_adt_field(vn_t11748, 0);
Val vn_t11759 = rt_adt_field(vn_t11748, 1);
VN_OWN Val v_3288 = rt_retain(vn_t11759);
vn_t11749 = 1;
{
{ VN_OWN Val v_3289 = ({
VN_OWN Val vn_t11752 = rt_retain(v_3284);
VN_OWN Val vn_t11753 = ({
VN_OWN Val vn_t11754 = rt_retain(v_3288);
VN_OWN Val vn_t11755 = rt_retain(v_3283);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t11754, vn_t11755});
});
(rt_array_push(vn_t11752, vn_t11753), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3279);
Val vn_ta_1 = rt_retain(v_3280);
Val vn_ta_2 = ({
VN_OWN Val vn_t11756 = rt_retain(v_3281);
VN_OWN Val vn_t11757 = rt_int((int64_t)1LL);
rt_add(vn_t11756, vn_t11757);
});
Val vn_ta_3 = rt_retain(v_3282);
Val vn_ta_4 = rt_retain(v_3283);
Val vn_ta_5 = rt_retain(v_3284);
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
if (!vn_t11749) rt_match_fail();
goto vn_loop_done;
}

}

}

}

}
}

}

}
if (!vn_t11731) rt_match_fail();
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
Val fn_587_resolveNamedRecordExprFields(Val *env, Val *args) {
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
VN_OWN Val vn_t11760 = rt_retain(args[0]);
VN_OWN Val vn_t11761 = rt_retain(args[1]);
VN_OWN Val vn_t11762 = rt_retain(args[2]);
VN_OWN Val vn_t11763 = rt_retain(args[3]);
VN_OWN Val vn_t11764 = rt_retain(args[4]);
VN_OWN Val vn_t11765 = rt_retain(args[5]);
int vn_t11766 = 0;
if (!vn_t11766) {
VN_OWN Val v_3290 = rt_retain(vn_t11760);
VN_OWN Val v_3291 = rt_retain(vn_t11761);
VN_OWN Val v_3292 = rt_retain(vn_t11762);
VN_OWN Val v_3293 = rt_retain(vn_t11763);
VN_OWN Val v_3294 = rt_retain(vn_t11764);
VN_OWN Val v_3295 = rt_retain(vn_t11765);
vn_t11766 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11767 = rt_retain(v_3292);
VN_OWN Val vn_t11768 = rt_retain(v_3293);
rt_retain(vn_bool(rt_ge(vn_t11767, vn_t11768)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3296 = ({
VN_OWN Val vn_t11769 = rt_retain(v_3290);
VN_OWN Val vn_t11770 = rt_retain(v_3292);
rt_array_get(vn_t11769, vn_t11770);
});
{ VN_OWN Val v_3297 = ({
VN_OWN Val vn_t11771 = rt_retain(v_3291);
VN_OWN Val vn_t11772 = rt_retain(v_3296);
VN_OWN Val vn_t11773 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11774 = ({
VN_OWN Val vn_t11775 = rt_retain(v_3291);
rt_array_length(vn_t11775);
});
rt_call_top(fn_584_findNamedExprFieldIndex, 4, (Val[]){vn_t11771, vn_t11772, vn_t11773, vn_t11774});
});
{ VN_OWN Val v_3298 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11776 = rt_retain(v_3297);
VN_OWN Val vn_t11777 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t11776, vn_t11777)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t11778 = ({
VN_OWN Val vn_t11779 = ({
VN_OWN Val vn_t11781 = rt_str_new("missing record field '", 22);
VN_OWN Val vn_t11782 = rt_retain(v_3296);
rt_str_concat(vn_t11781, vn_t11782);
});
VN_OWN Val vn_t11780 = rt_str_new("'", 1);
rt_str_concat(vn_t11779, vn_t11780);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t11778});
}));
});
{
VN_OWN Val vn_t11783 = ({
VN_OWN Val vn_t11785 = rt_retain(v_3291);
VN_OWN Val vn_t11786 = rt_retain(v_3297);
rt_array_get(vn_t11785, vn_t11786);
});
int vn_t11784 = 0;
if (!vn_t11784) {
if (rt_is_adt(vn_t11783) && rt_adt_tag(vn_t11783) == 74) {
Val vn_t11797 = rt_adt_field(vn_t11783, 0);
Val vn_t11798 = rt_adt_field(vn_t11783, 1);
VN_OWN Val v_3299 = rt_retain(vn_t11798);
vn_t11784 = 1;
{
{ VN_OWN Val v_3300 = ({
VN_OWN Val vn_t11787 = rt_retain(v_3295);
VN_OWN Val vn_t11788 = ({
VN_OWN Val vn_t11789 = ({
VN_OWN Val vn_t11790 = rt_retain(v_3296);
rt_call_top(fn_212_fieldId, 1, (Val[]){vn_t11790});
});
VN_OWN Val vn_t11791 = rt_retain(v_3296);
VN_OWN Val vn_t11792 = ({
VN_OWN Val vn_t11793 = rt_retain(v_3299);
VN_OWN Val vn_t11794 = rt_retain(v_3294);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t11793, vn_t11794});
});
rt_alloc_rec(3, (const uint32_t[]){132, 83, 74}, (const Val[]){vn_t11789, vn_t11791, vn_t11792});
});
(rt_array_push(vn_t11787, vn_t11788), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3290);
Val vn_ta_1 = rt_retain(v_3291);
Val vn_ta_2 = ({
VN_OWN Val vn_t11795 = rt_retain(v_3292);
VN_OWN Val vn_t11796 = rt_int((int64_t)1LL);
rt_add(vn_t11795, vn_t11796);
});
Val vn_ta_3 = rt_retain(v_3293);
Val vn_ta_4 = rt_retain(v_3294);
Val vn_ta_5 = rt_retain(v_3295);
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
if (!vn_t11784) rt_match_fail();
goto vn_loop_done;
}

}

}

}

}
}

}

}
if (!vn_t11766) rt_match_fail();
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
Val fn_588_resolveExprList(Val *env, Val *args) {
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
VN_OWN Val vn_t11799 = rt_retain(args[0]);
VN_OWN Val vn_t11800 = rt_retain(args[1]);
VN_OWN Val vn_t11801 = rt_retain(args[2]);
VN_OWN Val vn_t11802 = rt_retain(args[3]);
VN_OWN Val vn_t11803 = rt_retain(args[4]);
int vn_t11804 = 0;
if (!vn_t11804) {
VN_OWN Val v_3301 = rt_retain(vn_t11799);
VN_OWN Val v_3302 = rt_retain(vn_t11800);
VN_OWN Val v_3303 = rt_retain(vn_t11801);
VN_OWN Val v_3304 = rt_retain(vn_t11802);
VN_OWN Val v_3305 = rt_retain(vn_t11803);
vn_t11804 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11805 = rt_retain(v_3302);
VN_OWN Val vn_t11806 = rt_retain(v_3303);
rt_retain(vn_bool(rt_ge(vn_t11805, vn_t11806)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3306 = ({
VN_OWN Val vn_t11807 = rt_retain(v_3305);
VN_OWN Val vn_t11808 = ({
VN_OWN Val vn_t11809 = ({
VN_OWN Val vn_t11810 = rt_retain(v_3301);
VN_OWN Val vn_t11811 = rt_retain(v_3302);
rt_array_get(vn_t11810, vn_t11811);
});
VN_OWN Val vn_t11812 = rt_retain(v_3304);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t11809, vn_t11812});
});
(rt_array_push(vn_t11807, vn_t11808), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3301);
Val vn_ta_1 = ({
VN_OWN Val vn_t11813 = rt_retain(v_3302);
VN_OWN Val vn_t11814 = rt_int((int64_t)1LL);
rt_add(vn_t11813, vn_t11814);
});
Val vn_ta_2 = rt_retain(v_3303);
Val vn_ta_3 = rt_retain(v_3304);
Val vn_ta_4 = rt_retain(v_3305);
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
if (!vn_t11804) rt_match_fail();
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
Val fn_589_resolveString(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11815 = rt_retain(args[0]);
VN_OWN Val vn_t11816 = rt_retain(args[1]);
int vn_t11817 = 0;
if (!vn_t11817) {
VN_OWN Val v_3307 = rt_retain(vn_t11815);
VN_OWN Val v_3308 = rt_retain(vn_t11816);
vn_t11817 = 1;
{
{ VN_OWN Val v_3309 = ({
VN_OWN Val vn_t11818 = rt_retain(g_ctor_0);
rt_array_new(vn_t11818);
});
{ VN_OWN Val v_3310 = ({
VN_OWN Val vn_t11819 = rt_retain(v_3309);
VN_OWN Val vn_t11820 = rt_int((int64_t)0LL);
(rt_array_push(vn_t11819, vn_t11820), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3311 = ({
VN_OWN Val vn_t11821 = rt_retain(v_3307);
VN_OWN Val vn_t11822 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11823 = ({
VN_OWN Val vn_t11824 = rt_retain(v_3307);
rt_array_length(vn_t11824);
});
VN_OWN Val vn_t11825 = rt_retain(v_3309);
rt_call_top(fn_590_checkInterp, 4, (Val[]){vn_t11821, vn_t11822, vn_t11823, vn_t11825});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11826 = ({
VN_OWN Val vn_t11828 = rt_retain(v_3309);
VN_OWN Val vn_t11829 = rt_int((int64_t)0LL);
rt_array_get(vn_t11828, vn_t11829);
});
VN_OWN Val vn_t11827 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t11826, vn_t11827)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3312 = ({
VN_OWN Val vn_t11830 = rt_retain(g_ctor_0);
rt_array_new(vn_t11830);
});
{ VN_OWN Val v_3313 = ({
VN_OWN Val vn_t11831 = rt_retain(v_3307);
VN_OWN Val vn_t11832 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11833 = ({
VN_OWN Val vn_t11834 = rt_retain(v_3307);
rt_array_length(vn_t11834);
});
VN_OWN Val vn_t11835 = rt_retain(v_3312);
rt_call_top(fn_591_joinParts, 4, (Val[]){vn_t11831, vn_t11832, vn_t11833, vn_t11835});
});
vn_result = ({
VN_OWN Val vn_t11836 = rt_retain(g_ctor_155);
VN_OWN Val vn_t11837 = ({
VN_OWN Val vn_t11838 = rt_retain(v_3312);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t11838});
});
rt_alloc_rec(2, (const uint32_t[]){41, 126}, (const Val[]){vn_t11836, vn_t11837});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_3314 = ({
VN_OWN Val vn_t11839 = rt_retain(g_ctor_0);
rt_array_new(vn_t11839);
});
{ VN_OWN Val v_3315 = ({
VN_OWN Val vn_t11840 = rt_retain(v_3307);
VN_OWN Val vn_t11841 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11842 = ({
VN_OWN Val vn_t11843 = rt_retain(v_3307);
rt_array_length(vn_t11843);
});
VN_OWN Val vn_t11844 = rt_retain(v_3308);
VN_OWN Val vn_t11845 = rt_retain(v_3314);
rt_call_top(fn_592_resolveStringParts, 5, (Val[]){vn_t11840, vn_t11841, vn_t11842, vn_t11844, vn_t11845});
});
vn_result = ({
VN_OWN Val vn_t11846 = rt_retain(g_ctor_156);
VN_OWN Val vn_t11847 = rt_retain(v_3314);
rt_alloc_rec(2, (const uint32_t[]){41, 71}, (const Val[]){vn_t11846, vn_t11847});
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
if (!vn_t11817) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_590_checkInterp(Val *env, Val *args) {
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
VN_OWN Val vn_t11848 = rt_retain(args[0]);
VN_OWN Val vn_t11849 = rt_retain(args[1]);
VN_OWN Val vn_t11850 = rt_retain(args[2]);
VN_OWN Val vn_t11851 = rt_retain(args[3]);
int vn_t11852 = 0;
if (!vn_t11852) {
VN_OWN Val v_3316 = rt_retain(vn_t11848);
VN_OWN Val v_3317 = rt_retain(vn_t11849);
VN_OWN Val v_3318 = rt_retain(vn_t11850);
VN_OWN Val v_3319 = rt_retain(vn_t11851);
vn_t11852 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11853 = rt_retain(v_3317);
VN_OWN Val vn_t11854 = rt_retain(v_3318);
rt_retain(vn_bool(rt_ge(vn_t11853, vn_t11854)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11855 = ({
VN_OWN Val vn_t11857 = rt_retain(v_3316);
VN_OWN Val vn_t11858 = rt_retain(v_3317);
rt_array_get(vn_t11857, vn_t11858);
});
int vn_t11856 = 0;
if (!vn_t11856) {
if (rt_is_adt(vn_t11855) && rt_adt_tag(vn_t11855) == 72) {
Val vn_t11861 = rt_adt_field(vn_t11855, 0);
vn_t11856 = 1;
{
Val vn_ta_0 = rt_retain(v_3316);
Val vn_ta_1 = ({
VN_OWN Val vn_t11859 = rt_retain(v_3317);
VN_OWN Val vn_t11860 = rt_int((int64_t)1LL);
rt_add(vn_t11859, vn_t11860);
});
Val vn_ta_2 = rt_retain(v_3318);
Val vn_ta_3 = rt_retain(v_3319);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}


}
}
if (!vn_t11856) {
if (rt_is_adt(vn_t11855) && rt_adt_tag(vn_t11855) == 73) {
Val vn_t11867 = rt_adt_field(vn_t11855, 0);
vn_t11856 = 1;
{
{ VN_OWN Val v_3320 = ({
VN_OWN Val vn_t11862 = rt_retain(v_3319);
VN_OWN Val vn_t11863 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11864 = rt_int((int64_t)1LL);
(rt_array_set(vn_t11862, vn_t11863, vn_t11864), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3316);
Val vn_ta_1 = ({
VN_OWN Val vn_t11865 = rt_retain(v_3317);
VN_OWN Val vn_t11866 = rt_int((int64_t)1LL);
rt_add(vn_t11865, vn_t11866);
});
Val vn_ta_2 = rt_retain(v_3318);
Val vn_ta_3 = rt_retain(v_3319);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}


}
}
if (!vn_t11856) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11852) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_591_joinParts(Val *env, Val *args) {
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
VN_OWN Val vn_t11868 = rt_retain(args[0]);
VN_OWN Val vn_t11869 = rt_retain(args[1]);
VN_OWN Val vn_t11870 = rt_retain(args[2]);
VN_OWN Val vn_t11871 = rt_retain(args[3]);
int vn_t11872 = 0;
if (!vn_t11872) {
VN_OWN Val v_3321 = rt_retain(vn_t11868);
VN_OWN Val v_3322 = rt_retain(vn_t11869);
VN_OWN Val v_3323 = rt_retain(vn_t11870);
VN_OWN Val v_3324 = rt_retain(vn_t11871);
vn_t11872 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11873 = rt_retain(v_3322);
VN_OWN Val vn_t11874 = rt_retain(v_3323);
rt_retain(vn_bool(rt_ge(vn_t11873, vn_t11874)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11875 = ({
VN_OWN Val vn_t11877 = rt_retain(v_3321);
VN_OWN Val vn_t11878 = rt_retain(v_3322);
rt_array_get(vn_t11877, vn_t11878);
});
int vn_t11876 = 0;
if (!vn_t11876) {
if (rt_is_adt(vn_t11875) && rt_adt_tag(vn_t11875) == 72) {
Val vn_t11883 = rt_adt_field(vn_t11875, 0);
VN_OWN Val v_3325 = rt_retain(vn_t11883);
vn_t11876 = 1;
{
{ VN_OWN Val v_3326 = ({
VN_OWN Val vn_t11879 = rt_retain(v_3324);
VN_OWN Val vn_t11880 = rt_retain(v_3325);
(rt_array_push(vn_t11879, vn_t11880), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3321);
Val vn_ta_1 = ({
VN_OWN Val vn_t11881 = rt_retain(v_3322);
VN_OWN Val vn_t11882 = rt_int((int64_t)1LL);
rt_add(vn_t11881, vn_t11882);
});
Val vn_ta_2 = rt_retain(v_3323);
Val vn_ta_3 = rt_retain(v_3324);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}


}
}
if (!vn_t11876) {
if (rt_is_adt(vn_t11875) && rt_adt_tag(vn_t11875) == 73) {
Val vn_t11886 = rt_adt_field(vn_t11875, 0);
vn_t11876 = 1;
{
Val vn_ta_0 = rt_retain(v_3321);
Val vn_ta_1 = ({
VN_OWN Val vn_t11884 = rt_retain(v_3322);
VN_OWN Val vn_t11885 = rt_int((int64_t)1LL);
rt_add(vn_t11884, vn_t11885);
});
Val vn_ta_2 = rt_retain(v_3323);
Val vn_ta_3 = rt_retain(v_3324);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}


}
}
if (!vn_t11876) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11872) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_592_resolveStringParts(Val *env, Val *args) {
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
VN_OWN Val vn_t11887 = rt_retain(args[0]);
VN_OWN Val vn_t11888 = rt_retain(args[1]);
VN_OWN Val vn_t11889 = rt_retain(args[2]);
VN_OWN Val vn_t11890 = rt_retain(args[3]);
VN_OWN Val vn_t11891 = rt_retain(args[4]);
int vn_t11892 = 0;
if (!vn_t11892) {
VN_OWN Val v_3327 = rt_retain(vn_t11887);
VN_OWN Val v_3328 = rt_retain(vn_t11888);
VN_OWN Val v_3329 = rt_retain(vn_t11889);
VN_OWN Val v_3330 = rt_retain(vn_t11890);
VN_OWN Val v_3331 = rt_retain(vn_t11891);
vn_t11892 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11893 = rt_retain(v_3328);
VN_OWN Val vn_t11894 = rt_retain(v_3329);
rt_retain(vn_bool(rt_ge(vn_t11893, vn_t11894)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11895 = ({
VN_OWN Val vn_t11897 = rt_retain(v_3327);
VN_OWN Val vn_t11898 = rt_retain(v_3328);
rt_array_get(vn_t11897, vn_t11898);
});
int vn_t11896 = 0;
if (!vn_t11896) {
if (rt_is_adt(vn_t11895) && rt_adt_tag(vn_t11895) == 72) {
Val vn_t11905 = rt_adt_field(vn_t11895, 0);
VN_OWN Val v_3332 = rt_retain(vn_t11905);
vn_t11896 = 1;
{
{ VN_OWN Val v_3333 = ({
VN_OWN Val vn_t11899 = rt_retain(v_3331);
VN_OWN Val vn_t11900 = ({
VN_OWN Val vn_t11901 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11902 = rt_retain(v_3332);
rt_alloc_rec(2, (const uint32_t[]){86, 87}, (const Val[]){vn_t11901, vn_t11902});
});
(rt_array_push(vn_t11899, vn_t11900), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3327);
Val vn_ta_1 = ({
VN_OWN Val vn_t11903 = rt_retain(v_3328);
VN_OWN Val vn_t11904 = rt_int((int64_t)1LL);
rt_add(vn_t11903, vn_t11904);
});
Val vn_ta_2 = rt_retain(v_3329);
Val vn_ta_3 = rt_retain(v_3330);
Val vn_ta_4 = rt_retain(v_3331);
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
if (!vn_t11896) {
if (rt_is_adt(vn_t11895) && rt_adt_tag(vn_t11895) == 73) {
Val vn_t11914 = rt_adt_field(vn_t11895, 0);
VN_OWN Val v_3334 = rt_retain(vn_t11914);
vn_t11896 = 1;
{
{ VN_OWN Val v_3335 = ({
VN_OWN Val vn_t11906 = rt_retain(v_3331);
VN_OWN Val vn_t11907 = ({
VN_OWN Val vn_t11908 = rt_int((int64_t)1LL);
VN_OWN Val vn_t11909 = ({
VN_OWN Val vn_t11910 = rt_retain(v_3334);
VN_OWN Val vn_t11911 = rt_retain(v_3330);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t11910, vn_t11911});
});
rt_alloc_rec(2, (const uint32_t[]){86, 87}, (const Val[]){vn_t11908, vn_t11909});
});
(rt_array_push(vn_t11906, vn_t11907), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3327);
Val vn_ta_1 = ({
VN_OWN Val vn_t11912 = rt_retain(v_3328);
VN_OWN Val vn_t11913 = rt_int((int64_t)1LL);
rt_add(vn_t11912, vn_t11913);
});
Val vn_ta_2 = rt_retain(v_3329);
Val vn_ta_3 = rt_retain(v_3330);
Val vn_ta_4 = rt_retain(v_3331);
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
if (!vn_t11896) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11892) rt_match_fail();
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
Val fn_593_resolveVar(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11915 = rt_retain(args[0]);
VN_OWN Val vn_t11916 = rt_retain(args[1]);
int vn_t11917 = 0;
if (!vn_t11917) {
VN_OWN Val v_3336 = rt_retain(vn_t11915);
VN_OWN Val v_3337 = rt_retain(vn_t11916);
vn_t11917 = 1;
{
{ VN_OWN Val v_3338 = ({
VN_OWN Val vn_t11918 = rt_retain(v_3336);
VN_OWN Val vn_t11919 = rt_retain(v_3337);
rt_call_top(fn_219_lookupScopeValue, 2, (Val[]){vn_t11918, vn_t11919});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11920 = ({
VN_OWN Val vn_t11922 = rt_retain(v_3338);
rt_retain(rt_rec_get(vn_t11922, 25));
});
VN_OWN Val vn_t11921 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11920, vn_t11921)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11923 = rt_retain(g_ctor_157);
VN_OWN Val vn_t11924 = ({
VN_OWN Val vn_t11925 = rt_retain(v_3338);
rt_retain(rt_rec_get(vn_t11925, 26));
});
VN_OWN Val vn_t11926 = rt_retain(v_3336);
rt_alloc_rec(3, (const uint32_t[]){41, 26, 131}, (const Val[]){vn_t11923, vn_t11924, vn_t11926});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11927 = ({
VN_OWN Val vn_t11928 = rt_retain(g_ctor_0);
rt_call_top(fn_177_rScopeV, 1, (Val[]){vn_t11928});
});
VN_OWN Val vn_t11929 = rt_retain(v_3336);
rt_retain(vn_bool(rt_map_has(vn_t11927, vn_t11929)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11930 = rt_retain(v_3336);
VN_OWN Val vn_t11931 = ({
VN_OWN Val vn_t11932 = ({
VN_OWN Val vn_t11933 = rt_retain(g_ctor_0);
rt_call_top(fn_177_rScopeV, 1, (Val[]){vn_t11933});
});
VN_OWN Val vn_t11934 = rt_retain(v_3336);
VN_OWN Val vn_t11935 = rt_int((int64_t)0LL);
rt_map_get(vn_t11932, vn_t11934, vn_t11935);
});
vn_result = rt_tail_make(fn_594_resolveValueWrapper, 2, (Val[]){vn_t11930, vn_t11931});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11936 = ({
VN_OWN Val vn_t11937 = rt_retain(g_ctor_0);
rt_call_top(fn_178_rScopeC, 1, (Val[]){vn_t11937});
});
VN_OWN Val vn_t11938 = rt_retain(v_3336);
rt_retain(vn_bool(rt_map_has(vn_t11936, vn_t11938)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11939 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11940 = ({
VN_OWN Val vn_t11941 = ({
VN_OWN Val vn_t11942 = rt_retain(g_ctor_0);
rt_call_top(fn_178_rScopeC, 1, (Val[]){vn_t11942});
});
VN_OWN Val vn_t11943 = rt_retain(v_3336);
VN_OWN Val vn_t11944 = rt_int((int64_t)0LL);
rt_map_get(vn_t11941, vn_t11943, vn_t11944);
});
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11939, vn_t11940});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11945 = ({
VN_OWN Val vn_t11946 = rt_retain(g_ctor_0);
rt_call_top(fn_183_rScopeOps, 1, (Val[]){vn_t11946});
});
VN_OWN Val vn_t11947 = rt_retain(v_3336);
rt_retain(vn_bool(rt_map_has(vn_t11945, vn_t11947)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11948 = rt_retain(g_ctor_174);
VN_OWN Val vn_t11949 = ({
VN_OWN Val vn_t11950 = ({
VN_OWN Val vn_t11951 = rt_retain(g_ctor_0);
rt_call_top(fn_183_rScopeOps, 1, (Val[]){vn_t11951});
});
VN_OWN Val vn_t11952 = rt_retain(v_3336);
VN_OWN Val vn_t11953 = rt_int((int64_t)0LL);
rt_map_get(vn_t11950, vn_t11952, vn_t11953);
});
rt_alloc_rec(2, (const uint32_t[]){41, 79}, (const Val[]){vn_t11948, vn_t11949});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11954 = get_24_gBuiltins();
VN_OWN Val vn_t11955 = rt_retain(v_3336);
rt_retain(vn_bool(rt_map_has(vn_t11954, vn_t11955)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3339 = ({
VN_OWN Val vn_t11956 = get_24_gBuiltins();
VN_OWN Val vn_t11957 = rt_retain(v_3336);
VN_OWN Val vn_t11958 = rt_int((int64_t)0LL);
rt_map_get(vn_t11956, vn_t11957, vn_t11958);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11959 = rt_retain(v_3336);
VN_OWN Val vn_t11960 = rt_str_new("now", 3);
rt_retain(vn_bool(rt_eq(vn_t11959, vn_t11960)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3340 = ({
VN_OWN Val vn_t11961 = rt_retain(g_ctor_0);
rt_call_top(fn_231_lookupUnitCtor, 1, (Val[]){vn_t11961});
});
{ VN_OWN Val v_3341 = ({
VN_OWN Val vn_t11962 = rt_retain(g_ctor_0);
rt_array_new(vn_t11962);
});
{ VN_OWN Val v_3342 = ({
VN_OWN Val vn_t11963 = rt_retain(v_3341);
VN_OWN Val vn_t11964 = ({
VN_OWN Val vn_t11965 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11966 = rt_retain(v_3340);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11965, vn_t11966});
});
(rt_array_push(vn_t11963, vn_t11964), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t11967 = rt_retain(g_ctor_162);
VN_OWN Val vn_t11968 = ({
VN_OWN Val vn_t11969 = rt_retain(g_ctor_161);
VN_OWN Val vn_t11970 = rt_retain(v_3339);
rt_alloc_rec(2, (const uint32_t[]){41, 77}, (const Val[]){vn_t11969, vn_t11970});
});
VN_OWN Val vn_t11971 = rt_retain(v_3341);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t11967, vn_t11968, vn_t11971});
});
goto vn_loop_done;

}

}

}

} else {
vn_result = ({
VN_OWN Val vn_t11972 = rt_retain(g_ctor_161);
VN_OWN Val vn_t11973 = rt_retain(v_3339);
rt_alloc_rec(2, (const uint32_t[]){41, 77}, (const Val[]){vn_t11972, vn_t11973});
});
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t11974 = ({
VN_OWN Val vn_t11975 = ({
VN_OWN Val vn_t11977 = rt_str_new("unbound name '", 14);
VN_OWN Val vn_t11978 = rt_retain(v_3336);
rt_str_concat(vn_t11977, vn_t11978);
});
VN_OWN Val vn_t11976 = rt_str_new("'", 1);
rt_str_concat(vn_t11975, vn_t11976);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t11974});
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
if (!vn_t11917) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_594_resolveValueWrapper(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11979 = rt_retain(args[0]);
VN_OWN Val vn_t11980 = rt_retain(args[1]);
int vn_t11981 = 0;
if (!vn_t11981) {
VN_OWN Val v_3343 = rt_retain(vn_t11979);
VN_OWN Val v_3344 = rt_retain(vn_t11980);
vn_t11981 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11982 = ({
VN_OWN Val vn_t11984 = rt_retain(v_3344);
rt_retain(rt_rec_get(vn_t11984, 11));
});
VN_OWN Val vn_t11983 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11982, vn_t11983)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11985 = rt_retain(g_ctor_158);
VN_OWN Val vn_t11986 = ({
VN_OWN Val vn_t11987 = rt_retain(v_3344);
rt_retain(rt_rec_get(vn_t11987, 12));
});
rt_alloc_rec(2, (const uint32_t[]){41, 72}, (const Val[]){vn_t11985, vn_t11986});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11988 = ({
VN_OWN Val vn_t11990 = rt_retain(v_3344);
rt_retain(rt_rec_get(vn_t11990, 11));
});
VN_OWN Val vn_t11989 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t11988, vn_t11989)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11991 = rt_retain(g_ctor_159);
VN_OWN Val vn_t11992 = ({
VN_OWN Val vn_t11993 = rt_retain(v_3344);
rt_retain(rt_rec_get(vn_t11993, 12));
});
rt_alloc_rec(2, (const uint32_t[]){41, 74}, (const Val[]){vn_t11991, vn_t11992});
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t11994 = rt_retain(g_ctor_176);
VN_OWN Val vn_t11995 = ({
VN_OWN Val vn_t11996 = rt_retain(v_3344);
rt_retain(rt_rec_get(vn_t11996, 12));
});
VN_OWN Val vn_t11997 = ({
VN_OWN Val vn_t11998 = rt_retain(g_ctor_0);
rt_array_new(vn_t11998);
});
rt_alloc_rec(3, (const uint32_t[]){41, 78, 91}, (const Val[]){vn_t11994, vn_t11995, vn_t11997});
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t11981) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_595_flattenProj(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11999 = rt_retain(args[0]);
VN_OWN Val vn_t12000 = rt_retain(args[1]);
int vn_t12001 = 0;
if (!vn_t12001) {
VN_OWN Val v_3345 = rt_retain(vn_t11999);
VN_OWN Val v_3346 = rt_retain(vn_t12000);
vn_t12001 = 1;
{
{
VN_OWN Val vn_t12002 = rt_retain(v_3345);
int vn_t12003 = 0;
if (!vn_t12003) {
if (rt_is_adt(vn_t12002) && rt_adt_tag(vn_t12002) == 91) {
Val vn_t12006 = rt_adt_field(vn_t12002, 0);
Val vn_t12007 = rt_adt_field(vn_t12002, 1);
VN_OWN Val v_3347 = rt_retain(vn_t12006);
VN_OWN Val v_3348 = rt_retain(vn_t12007);
vn_t12003 = 1;
{
{ VN_OWN Val v_3349 = ({
VN_OWN Val vn_t12004 = rt_retain(v_3346);
VN_OWN Val vn_t12005 = rt_retain(v_3348);
(rt_array_push(vn_t12004, vn_t12005), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3347);
Val vn_ta_1 = rt_retain(v_3346);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}


}
}
if (!vn_t12003) {
if (rt_is_adt(vn_t12002) && rt_adt_tag(vn_t12002) == 83) {
Val vn_t12012 = rt_adt_field(vn_t12002, 0);
VN_OWN Val v_3350 = rt_retain(vn_t12012);
vn_t12003 = 1;
{
vn_result = ({
VN_OWN Val vn_t12008 = rt_int((int64_t)1LL);
VN_OWN Val vn_t12009 = rt_retain(v_3350);
VN_OWN Val vn_t12010 = ({
VN_OWN Val vn_t12011 = rt_retain(v_3346);
rt_call_top(fn_114_arrayReverse, 1, (Val[]){vn_t12011});
});
rt_alloc_rec(3, (const uint32_t[]){25, 133, 112}, (const Val[]){vn_t12008, vn_t12009, vn_t12010});
});
goto vn_loop_done;

}


}
}
if (!vn_t12003) {
vn_t12003 = 1;
{
vn_result = ({
VN_OWN Val vn_t12013 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12014 = rt_str_new("", 0);
VN_OWN Val vn_t12015 = ({
VN_OWN Val vn_t12016 = rt_retain(g_ctor_0);
rt_array_new(vn_t12016);
});
rt_alloc_rec(3, (const uint32_t[]){25, 133, 112}, (const Val[]){vn_t12013, vn_t12014, vn_t12015});
});
goto vn_loop_done;

}

}
if (!vn_t12003) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t12001) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_596_headResolvable(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12017 = rt_retain(args[0]);
VN_OWN Val vn_t12018 = rt_retain(args[1]);
int vn_t12019 = 0;
if (!vn_t12019) {
VN_OWN Val v_3351 = rt_retain(vn_t12017);
VN_OWN Val v_3352 = rt_retain(vn_t12018);
vn_t12019 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12020 = ({
VN_OWN Val vn_t12022 = rt_retain(v_3352);
VN_OWN Val vn_t12023 = rt_retain(v_3351);
rt_retain(vn_bool(rt_map_has(vn_t12022, vn_t12023)));
});
VN_OWN Val vn_t12021 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12020, vn_t12021)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t12024 = ({
VN_OWN Val vn_t12026 = ({
VN_OWN Val vn_t12027 = rt_retain(g_ctor_0);
rt_call_top(fn_177_rScopeV, 1, (Val[]){vn_t12027});
});
VN_OWN Val vn_t12028 = rt_retain(v_3351);
rt_retain(vn_bool(rt_map_has(vn_t12026, vn_t12028)));
});
VN_OWN Val vn_t12025 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12024, vn_t12025)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t12029 = ({
VN_OWN Val vn_t12031 = ({
VN_OWN Val vn_t12032 = rt_retain(g_ctor_0);
rt_call_top(fn_178_rScopeC, 1, (Val[]){vn_t12032});
});
VN_OWN Val vn_t12033 = rt_retain(v_3351);
rt_retain(vn_bool(rt_map_has(vn_t12031, vn_t12033)));
});
VN_OWN Val vn_t12030 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12029, vn_t12030)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t12034 = ({
VN_OWN Val vn_t12036 = get_24_gBuiltins();
VN_OWN Val vn_t12037 = rt_retain(v_3351);
rt_retain(vn_bool(rt_map_has(vn_t12036, vn_t12037)));
});
VN_OWN Val vn_t12035 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12034, vn_t12035)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t12019) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_597_tryResolveQualified(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12038 = rt_retain(args[0]);
VN_OWN Val vn_t12039 = rt_retain(args[1]);
int vn_t12040 = 0;
if (!vn_t12040) {
VN_OWN Val v_3353 = rt_retain(vn_t12038);
VN_OWN Val v_3354 = rt_retain(vn_t12039);
vn_t12040 = 1;
{
{ VN_OWN Val v_3355 = ({
VN_OWN Val vn_t12041 = rt_retain(v_3353);
VN_OWN Val vn_t12042 = ({
VN_OWN Val vn_t12043 = rt_retain(g_ctor_0);
rt_array_new(vn_t12043);
});
rt_call_top(fn_595_flattenProj, 2, (Val[]){vn_t12041, vn_t12042});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12044 = ({
VN_OWN Val vn_t12046 = rt_retain(v_3355);
rt_retain(rt_rec_get(vn_t12046, 25));
});
VN_OWN Val vn_t12045 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t12044, vn_t12045)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12047 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12048 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){134, 84}, (const Val[]){vn_t12047, vn_t12048});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12049 = ({
VN_OWN Val vn_t12051 = ({
VN_OWN Val vn_t12052 = rt_retain(v_3355);
rt_retain(rt_rec_get(vn_t12052, 112));
});
rt_array_length(vn_t12051);
});
VN_OWN Val vn_t12050 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t12049, vn_t12050)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12053 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12054 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){134, 84}, (const Val[]){vn_t12053, vn_t12054});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12055 = ({
VN_OWN Val vn_t12056 = rt_retain(v_3355);
rt_retain(rt_rec_get(vn_t12056, 133));
});
VN_OWN Val vn_t12057 = rt_retain(v_3354);
rt_call_top(fn_596_headResolvable, 2, (Val[]){vn_t12055, vn_t12057});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12058 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12059 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){134, 84}, (const Val[]){vn_t12058, vn_t12059});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_3356 = ({
VN_OWN Val vn_t12060 = rt_retain(v_3355);
rt_retain(rt_rec_get(vn_t12060, 133));
});
{ VN_OWN Val v_3357 = ({
VN_OWN Val vn_t12061 = rt_retain(v_3355);
rt_retain(rt_rec_get(vn_t12061, 112));
});
{ VN_OWN Val v_3358 = ({
VN_OWN Val vn_t12062 = rt_retain(v_3357);
rt_array_length(vn_t12062);
});
{
VN_OWN Val vn_t12063 = rt_retain(v_3356);
VN_OWN Val vn_t12064 = rt_retain(v_3357);
VN_OWN Val vn_t12065 = rt_retain(v_3358);
VN_OWN Val vn_t12066 = rt_retain(v_3358);
VN_OWN Val vn_t12067 = rt_retain(v_3354);
vn_result = rt_tail_make(fn_598_tryQualifierChain, 5, (Val[]){vn_t12063, vn_t12064, vn_t12065, vn_t12066, vn_t12067});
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
if (!vn_t12040) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_598_tryQualifierChain(Val *env, Val *args) {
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
VN_OWN Val vn_t12068 = rt_retain(args[0]);
VN_OWN Val vn_t12069 = rt_retain(args[1]);
VN_OWN Val vn_t12070 = rt_retain(args[2]);
VN_OWN Val vn_t12071 = rt_retain(args[3]);
VN_OWN Val vn_t12072 = rt_retain(args[4]);
int vn_t12073 = 0;
if (!vn_t12073) {
VN_OWN Val v_3359 = rt_retain(vn_t12068);
VN_OWN Val v_3360 = rt_retain(vn_t12069);
VN_OWN Val v_3361 = rt_retain(vn_t12070);
VN_OWN Val v_3362 = rt_retain(vn_t12071);
VN_OWN Val v_3363 = rt_retain(vn_t12072);
vn_t12073 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12074 = rt_retain(v_3362);
VN_OWN Val vn_t12075 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t12074, vn_t12075)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12076 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12077 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){134, 84}, (const Val[]){vn_t12076, vn_t12077});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_3364 = ({
VN_OWN Val vn_t12078 = rt_retain(g_ctor_0);
rt_array_new(vn_t12078);
});
{ VN_OWN Val v_3365 = ({
VN_OWN Val vn_t12079 = rt_retain(v_3364);
VN_OWN Val vn_t12080 = rt_retain(v_3359);
(rt_array_push(vn_t12079, vn_t12080), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3366 = ({
VN_OWN Val vn_t12081 = rt_retain(v_3360);
VN_OWN Val vn_t12082 = ({
VN_OWN Val vn_t12083 = rt_retain(v_3362);
VN_OWN Val vn_t12084 = rt_int((int64_t)1LL);
rt_sub(vn_t12083, vn_t12084);
});
VN_OWN Val vn_t12085 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12086 = rt_retain(v_3364);
rt_call_top(fn_217_joinSegsGo, 4, (Val[]){vn_t12081, vn_t12082, vn_t12085, vn_t12086});
});
{ VN_OWN Val v_3367 = ({
VN_OWN Val vn_t12087 = ({
VN_OWN Val vn_t12088 = rt_retain(v_3364);
VN_OWN Val vn_t12089 = rt_str_new(".", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t12088, vn_t12089});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t12087});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12090 = ({
VN_OWN Val vn_t12091 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t12091});
});
VN_OWN Val vn_t12092 = rt_retain(v_3367);
rt_retain(vn_bool(rt_map_has(vn_t12090, vn_t12092)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3368 = ({
VN_OWN Val vn_t12093 = ({
VN_OWN Val vn_t12094 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t12094});
});
VN_OWN Val vn_t12095 = rt_retain(v_3367);
VN_OWN Val vn_t12096 = rt_int((int64_t)0LL);
rt_map_get(vn_t12093, vn_t12095, vn_t12096);
});
{ VN_OWN Val v_3369 = ({
VN_OWN Val vn_t12097 = rt_retain(v_3360);
VN_OWN Val vn_t12098 = ({
VN_OWN Val vn_t12099 = rt_retain(v_3362);
VN_OWN Val vn_t12100 = rt_int((int64_t)1LL);
rt_sub(vn_t12099, vn_t12100);
});
rt_array_get(vn_t12097, vn_t12098);
});
{ VN_OWN Val v_3370 = ({
VN_OWN Val vn_t12101 = rt_retain(v_3368);
VN_OWN Val vn_t12102 = rt_retain(v_3369);
rt_call_top(fn_199_lookupRuntimeExport, 2, (Val[]){vn_t12101, vn_t12102});
});
{ VN_OWN Val v_3371 = ({
VN_OWN Val vn_t12103 = rt_retain(v_3370);
rt_call_top(fn_599_entryToExpr, 1, (Val[]){vn_t12103});
});
{ VN_OWN Val v_3372 = ({
VN_OWN Val vn_t12104 = rt_retain(v_3371);
VN_OWN Val vn_t12105 = rt_retain(v_3360);
VN_OWN Val vn_t12106 = rt_retain(v_3362);
VN_OWN Val vn_t12107 = rt_retain(v_3361);
rt_call_top(fn_600_wrapRemainingProj, 4, (Val[]){vn_t12104, vn_t12105, vn_t12106, vn_t12107});
});
vn_result = ({
VN_OWN Val vn_t12108 = rt_int((int64_t)1LL);
VN_OWN Val vn_t12109 = rt_retain(v_3372);
rt_alloc_rec(2, (const uint32_t[]){134, 84}, (const Val[]){vn_t12108, vn_t12109});
});
goto vn_loop_done;

}

}

}

}

}

} else {
Val vn_ta_0 = rt_retain(v_3359);
Val vn_ta_1 = rt_retain(v_3360);
Val vn_ta_2 = rt_retain(v_3361);
Val vn_ta_3 = ({
VN_OWN Val vn_t12110 = rt_retain(v_3362);
VN_OWN Val vn_t12111 = rt_int((int64_t)1LL);
rt_sub(vn_t12110, vn_t12111);
});
Val vn_ta_4 = rt_retain(v_3363);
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
if (!vn_t12073) rt_match_fail();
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
Val fn_599_entryToExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12112 = rt_retain(args[0]);
int vn_t12113 = 0;
if (!vn_t12113) {
VN_OWN Val v_3373 = rt_retain(vn_t12112);
vn_t12113 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12114 = ({
VN_OWN Val vn_t12116 = rt_retain(v_3373);
rt_retain(rt_rec_get(vn_t12116, 13));
});
VN_OWN Val vn_t12115 = rt_retain(g_ctor_40);
rt_retain(vn_bool(rt_eq(vn_t12114, vn_t12115)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12117 = rt_str_new("", 0);
VN_OWN Val vn_t12118 = ({
VN_OWN Val vn_t12119 = rt_retain(v_3373);
rt_retain(rt_rec_get(vn_t12119, 14));
});
vn_result = rt_tail_make(fn_594_resolveValueWrapper, 2, (Val[]){vn_t12117, vn_t12118});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12120 = ({
VN_OWN Val vn_t12122 = rt_retain(v_3373);
rt_retain(rt_rec_get(vn_t12122, 13));
});
VN_OWN Val vn_t12121 = rt_retain(g_ctor_44);
rt_retain(vn_bool(rt_eq(vn_t12120, vn_t12121)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12123 = rt_retain(g_ctor_174);
VN_OWN Val vn_t12124 = ({
VN_OWN Val vn_t12125 = rt_retain(v_3373);
rt_retain(rt_rec_get(vn_t12125, 14));
});
rt_alloc_rec(2, (const uint32_t[]){41, 79}, (const Val[]){vn_t12123, vn_t12124});
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t12126 = rt_retain(g_ctor_160);
VN_OWN Val vn_t12127 = ({
VN_OWN Val vn_t12128 = rt_retain(v_3373);
rt_retain(rt_rec_get(vn_t12128, 14));
});
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t12126, vn_t12127});
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t12113) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_600_wrapRemainingProj(Val *env, Val *args) {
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
VN_OWN Val vn_t12129 = rt_retain(args[0]);
VN_OWN Val vn_t12130 = rt_retain(args[1]);
VN_OWN Val vn_t12131 = rt_retain(args[2]);
VN_OWN Val vn_t12132 = rt_retain(args[3]);
int vn_t12133 = 0;
if (!vn_t12133) {
VN_OWN Val v_3374 = rt_retain(vn_t12129);
VN_OWN Val v_3375 = rt_retain(vn_t12130);
VN_OWN Val v_3376 = rt_retain(vn_t12131);
VN_OWN Val v_3377 = rt_retain(vn_t12132);
vn_t12133 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12134 = rt_retain(v_3376);
VN_OWN Val vn_t12135 = rt_retain(v_3377);
rt_retain(vn_bool(rt_ge(vn_t12134, vn_t12135)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3374);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3378 = ({
VN_OWN Val vn_t12136 = rt_retain(v_3375);
VN_OWN Val vn_t12137 = rt_retain(v_3376);
rt_array_get(vn_t12136, vn_t12137);
});
Val vn_ta_0 = ({
VN_OWN Val vn_t12138 = rt_retain(g_ctor_169);
VN_OWN Val vn_t12139 = rt_retain(v_3374);
VN_OWN Val vn_t12140 = ({
VN_OWN Val vn_t12141 = rt_retain(v_3378);
rt_call_top(fn_212_fieldId, 1, (Val[]){vn_t12141});
});
VN_OWN Val vn_t12142 = rt_retain(v_3378);
rt_alloc_rec(4, (const uint32_t[]){41, 82, 132, 83}, (const Val[]){vn_t12138, vn_t12139, vn_t12140, vn_t12142});
});
Val vn_ta_1 = rt_retain(v_3375);
Val vn_ta_2 = ({
VN_OWN Val vn_t12143 = rt_retain(v_3376);
VN_OWN Val vn_t12144 = rt_int((int64_t)1LL);
rt_add(vn_t12143, vn_t12144);
});
Val vn_ta_3 = rt_retain(v_3377);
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
if (!vn_t12133) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_601_resolveProj(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12145 = rt_retain(args[0]);
VN_OWN Val vn_t12146 = rt_retain(args[1]);
VN_OWN Val vn_t12147 = rt_retain(args[2]);
int vn_t12148 = 0;
if (!vn_t12148) {
VN_OWN Val v_3379 = rt_retain(vn_t12145);
VN_OWN Val v_3380 = rt_retain(vn_t12146);
VN_OWN Val v_3381 = rt_retain(vn_t12147);
vn_t12148 = 1;
{
{ VN_OWN Val v_3382 = ({
VN_OWN Val vn_t12149 = rt_retain(v_3379);
VN_OWN Val vn_t12150 = rt_retain(v_3380);
rt_alloc_adt(91, 2, (Val[]){vn_t12149, vn_t12150});
});
{ VN_OWN Val v_3383 = ({
VN_OWN Val vn_t12151 = rt_retain(v_3382);
VN_OWN Val vn_t12152 = rt_retain(v_3381);
rt_call_top(fn_597_tryResolveQualified, 2, (Val[]){vn_t12151, vn_t12152});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12153 = ({
VN_OWN Val vn_t12155 = rt_retain(v_3383);
rt_retain(rt_rec_get(vn_t12155, 134));
});
VN_OWN Val vn_t12154 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12153, vn_t12154)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12156 = rt_retain(v_3383);
rt_retain(rt_rec_get(vn_t12156, 84));
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_3384 = ({
VN_OWN Val vn_t12157 = rt_retain(v_3379);
VN_OWN Val vn_t12158 = rt_retain(v_3381);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12157, vn_t12158});
});
vn_result = ({
VN_OWN Val vn_t12159 = rt_retain(g_ctor_169);
VN_OWN Val vn_t12160 = rt_retain(v_3384);
VN_OWN Val vn_t12161 = ({
VN_OWN Val vn_t12162 = rt_retain(v_3380);
rt_call_top(fn_212_fieldId, 1, (Val[]){vn_t12162});
});
VN_OWN Val vn_t12163 = rt_retain(v_3380);
rt_alloc_rec(4, (const uint32_t[]){41, 82, 132, 83}, (const Val[]){vn_t12159, vn_t12160, vn_t12161, vn_t12163});
});
goto vn_loop_done;

}

}
}

}

}

}

}
if (!vn_t12148) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_602_resolveList(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12164 = rt_retain(args[0]);
VN_OWN Val vn_t12165 = rt_retain(args[1]);
int vn_t12166 = 0;
if (!vn_t12166) {
VN_OWN Val v_3385 = rt_retain(vn_t12164);
VN_OWN Val v_3386 = rt_retain(vn_t12165);
vn_t12166 = 1;
{
{ VN_OWN Val v_3387 = ({
VN_OWN Val vn_t12167 = rt_retain(g_ctor_0);
rt_call_top(fn_230_lookupNilCtor, 1, (Val[]){vn_t12167});
});
{ VN_OWN Val v_3388 = ({
VN_OWN Val vn_t12168 = rt_retain(g_ctor_0);
rt_call_top(fn_229_lookupConsCtor, 1, (Val[]){vn_t12168});
});
{ VN_OWN Val v_3389 = ({
VN_OWN Val vn_t12169 = rt_retain(g_ctor_0);
rt_array_new(vn_t12169);
});
{ VN_OWN Val v_3390 = ({
VN_OWN Val vn_t12170 = rt_retain(v_3389);
VN_OWN Val vn_t12171 = ({
VN_OWN Val vn_t12172 = rt_retain(g_ctor_160);
VN_OWN Val vn_t12173 = rt_retain(v_3387);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t12172, vn_t12173});
});
(rt_array_push(vn_t12170, vn_t12171), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3391 = ({
VN_OWN Val vn_t12174 = rt_retain(v_3385);
VN_OWN Val vn_t12175 = ({
VN_OWN Val vn_t12176 = ({
VN_OWN Val vn_t12178 = rt_retain(v_3385);
rt_array_length(vn_t12178);
});
VN_OWN Val vn_t12177 = rt_int((int64_t)1LL);
rt_sub(vn_t12176, vn_t12177);
});
VN_OWN Val vn_t12179 = rt_retain(v_3386);
VN_OWN Val vn_t12180 = rt_retain(v_3388);
VN_OWN Val vn_t12181 = rt_retain(v_3389);
rt_call_top(fn_603_resolveListBuild, 5, (Val[]){vn_t12174, vn_t12175, vn_t12179, vn_t12180, vn_t12181});
});
vn_result = ({
VN_OWN Val vn_t12182 = rt_retain(v_3389);
VN_OWN Val vn_t12183 = rt_int((int64_t)0LL);
rt_array_get(vn_t12182, vn_t12183);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t12166) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_603_resolveListBuild(Val *env, Val *args) {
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
VN_OWN Val vn_t12184 = rt_retain(args[0]);
VN_OWN Val vn_t12185 = rt_retain(args[1]);
VN_OWN Val vn_t12186 = rt_retain(args[2]);
VN_OWN Val vn_t12187 = rt_retain(args[3]);
VN_OWN Val vn_t12188 = rt_retain(args[4]);
int vn_t12189 = 0;
if (!vn_t12189) {
VN_OWN Val v_3392 = rt_retain(vn_t12184);
VN_OWN Val v_3393 = rt_retain(vn_t12185);
VN_OWN Val v_3394 = rt_retain(vn_t12186);
VN_OWN Val v_3395 = rt_retain(vn_t12187);
VN_OWN Val v_3396 = rt_retain(vn_t12188);
vn_t12189 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12190 = rt_retain(v_3393);
VN_OWN Val vn_t12191 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t12190, vn_t12191)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3397 = ({
VN_OWN Val vn_t12192 = ({
VN_OWN Val vn_t12193 = rt_retain(v_3392);
VN_OWN Val vn_t12194 = rt_retain(v_3393);
rt_array_get(vn_t12193, vn_t12194);
});
VN_OWN Val vn_t12195 = rt_retain(v_3394);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12192, vn_t12195});
});
{ VN_OWN Val v_3398 = ({
VN_OWN Val vn_t12196 = rt_retain(g_ctor_0);
rt_array_new(vn_t12196);
});
{ VN_OWN Val v_3399 = ({
VN_OWN Val vn_t12197 = rt_retain(v_3398);
VN_OWN Val vn_t12198 = rt_retain(v_3397);
(rt_array_push(vn_t12197, vn_t12198), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3400 = ({
VN_OWN Val vn_t12199 = rt_retain(v_3398);
VN_OWN Val vn_t12200 = ({
VN_OWN Val vn_t12201 = rt_retain(v_3396);
VN_OWN Val vn_t12202 = rt_int((int64_t)0LL);
rt_array_get(vn_t12201, vn_t12202);
});
(rt_array_push(vn_t12199, vn_t12200), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3401 = ({
VN_OWN Val vn_t12203 = rt_retain(v_3396);
VN_OWN Val vn_t12204 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12205 = ({
VN_OWN Val vn_t12206 = rt_retain(g_ctor_162);
VN_OWN Val vn_t12207 = ({
VN_OWN Val vn_t12208 = rt_retain(g_ctor_160);
VN_OWN Val vn_t12209 = rt_retain(v_3395);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t12208, vn_t12209});
});
VN_OWN Val vn_t12210 = rt_retain(v_3398);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t12206, vn_t12207, vn_t12210});
});
(rt_array_set(vn_t12203, vn_t12204, vn_t12205), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3392);
Val vn_ta_1 = ({
VN_OWN Val vn_t12211 = rt_retain(v_3393);
VN_OWN Val vn_t12212 = rt_int((int64_t)1LL);
rt_sub(vn_t12211, vn_t12212);
});
Val vn_ta_2 = rt_retain(v_3394);
Val vn_ta_3 = rt_retain(v_3395);
Val vn_ta_4 = rt_retain(v_3396);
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
if (!vn_t12189) rt_match_fail();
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
Val fn_604_resolveRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12213 = rt_retain(args[0]);
VN_OWN Val vn_t12214 = rt_retain(args[1]);
int vn_t12215 = 0;
if (!vn_t12215) {
VN_OWN Val v_3402 = rt_retain(vn_t12213);
VN_OWN Val v_3403 = rt_retain(vn_t12214);
vn_t12215 = 1;
{
{ VN_OWN Val v_3404 = ({
VN_OWN Val vn_t12216 = rt_retain(g_ctor_0);
rt_array_new(vn_t12216);
});
{ VN_OWN Val v_3405 = ({
VN_OWN Val vn_t12217 = rt_retain(v_3402);
VN_OWN Val vn_t12218 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12219 = ({
VN_OWN Val vn_t12220 = rt_retain(v_3402);
rt_array_length(vn_t12220);
});
VN_OWN Val vn_t12221 = rt_retain(v_3403);
VN_OWN Val vn_t12222 = rt_retain(v_3404);
rt_call_top(fn_605_resolveRecordFields, 5, (Val[]){vn_t12217, vn_t12218, vn_t12219, vn_t12221, vn_t12222});
});
vn_result = ({
VN_OWN Val vn_t12223 = rt_retain(g_ctor_167);
VN_OWN Val vn_t12224 = rt_retain(v_3404);
rt_alloc_rec(2, (const uint32_t[]){41, 112}, (const Val[]){vn_t12223, vn_t12224});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t12215) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
